#!/usr/bin/env bash
# Build the armeabi-v7a port, put it into an APK, install it over ADB, launch it and
# save logcat + a screenshot.
#
#   bash tools/deploy_arm32.sh <tag> [seconds-to-run]
#
# Outputs: $BW/_run_<tag>.txt (logcat), $BW/_screen_<tag>.png, $BW/_build_<tag>.log
#
# Settings (environment variables; defaults match the original dev machine layout):
#   BW         work dir (default: build_work)
#   BUILD_DIR  CMake build dir for armeabi-v7a (default: $BW/build_android_arm32)
#   NDK        Android NDK root (default: $BW/toolchains/android-sdk/ndk/26.3.11579264)
#   BUILD_TOOLS Android build-tools dir with zipalign + apksigner (default: $BW/toolchains/android-sdk/build-tools/34.0.0)
#   JAVA_HOME  JDK for apksigner (default: $BW/toolchains/jdk17)
#   BASE_APK   APK whose lib/armeabi-v7a/*.so get replaced (default: $BW/GangstarVegas_arm32_android17_aligned.apk)
#   KEYSTORE   signing keystore, password "android" (default: $BW/debug.keystore)
#   ROOT=1     rooted phone: overwrite the installed game's two libraries instead of reinstalling the APK
#   PY         Python launcher (default: py -3 on Windows, else python3)
set -euo pipefail
cd "$(dirname "$0")/.."

TAG=${1:-x}; SECS=${2:-40}
BW=${BW:-build_work}
BUILD_DIR=${BUILD_DIR:-$BW/build_android_arm32}
NDK=${NDK:-$BW/toolchains/android-sdk/ndk/26.3.11579264}
BUILD_TOOLS=${BUILD_TOOLS:-$BW/toolchains/android-sdk/build-tools/34.0.0}
JAVA_HOME=${JAVA_HOME:-$PWD/$BW/toolchains/jdk17}; export JAVA_HOME PATH="$JAVA_HOME/bin:$PATH"
BASE_APK=${BASE_APK:-$BW/GangstarVegas_arm32_android17_aligned.apk}
KEYSTORE=${KEYSTORE:-$BW/debug.keystore}
if [ -z "${PY:-}" ]; then command -v py >/dev/null && PY="py -3" || PY=python3; fi
PKG=com.gameloft.android.GAND.GloftGGSS
STRIP=$(ls "$NDK"/toolchains/llvm/prebuilt/*/bin/llvm-strip* | head -1)

echo "[build]"
cmake --build "$BUILD_DIR" -j 16 > "$BW/_build_$TAG.log" 2>&1 || { grep -E "error" "$BW/_build_$TAG.log" | head -30; exit 1; }
"$STRIP" --strip-unneeded -o "$BUILD_DIR/libGangstar4.stripped.so" "$BUILD_DIR/libGangstar4.so"

if [ "${ROOT:-0}" = 1 ]; then
echo "[push]"
adb shell am force-stop $PKG
MSYS_NO_PATHCONV=1 adb push "$BUILD_DIR/libGangstar4.stripped.so" /data/local/tmp/libGangstar4.so > /dev/null
MSYS_NO_PATHCONV=1 adb push "$BUILD_DIR/libgenerator.so" /data/local/tmp/libgenerator.so > /dev/null
# cat keeps the installed files' owner, mode and SELinux label
MSYS_NO_PATHCONV=1 adb shell "su -c 'set -e; D=\$(dirname \$(pm path $PKG | head -1 | cut -d: -f2))/lib/arm; for f in libGangstar4.so libgenerator.so; do cat /data/local/tmp/\$f > \$D/\$f; cmp /data/local/tmp/\$f \$D/\$f; rm /data/local/tmp/\$f; done; echo Success'"
else
echo "[package]"
STAGE=$BW/_deploy_stage; rm -rf "$STAGE"; mkdir -p "$STAGE/lib/armeabi-v7a"
cp "$BUILD_DIR/libGangstar4.stripped.so" "$STAGE/lib/armeabi-v7a/libGangstar4.so"
cp "$BUILD_DIR/libgenerator.so" "$STAGE/lib/armeabi-v7a/libgenerator.so"
cp "$BASE_APK" "$BW/_deploy_unsigned.apk"
$PY -I - "$BW/_deploy_unsigned.apk" "$STAGE" <<'PY'
import os, shutil, sys, zipfile
src, stage = sys.argv[1], sys.argv[2]
repl = {'lib/armeabi-v7a/libGangstar4.so', 'lib/armeabi-v7a/libgenerator.so'}
tmp = src + '.tmp'
with zipfile.ZipFile(src) as zi, zipfile.ZipFile(tmp, 'w') as zo:
    for it in zi.infolist():
        if it.filename in repl or it.filename.startswith('META-INF/'):
            continue
        zo.writestr(it, zi.read(it.filename))
    for name in sorted(repl):
        zo.write(os.path.join(stage, name), name, compress_type=zipfile.ZIP_STORED)
shutil.move(tmp, src)
PY
ZIPALIGN=$(ls "$BUILD_TOOLS"/zipalign* | head -1)
"$ZIPALIGN" -f -p 4 "$BW/_deploy_unsigned.apk" "$BW/_deploy_aligned.apk"
if [ -f "$BUILD_TOOLS/apksigner.bat" ]; then
  cmd //c "$(cygpath -w "$BUILD_TOOLS/apksigner.bat")" sign --ks "$(cygpath -w "$KEYSTORE")" --ks-pass pass:android \
    --out "$(cygpath -w "$BW/_deploy_signed.apk")" "$(cygpath -w "$BW/_deploy_aligned.apk")"
else
  "$BUILD_TOOLS/apksigner" sign --ks "$KEYSTORE" --ks-pass pass:android --out "$BW/_deploy_signed.apk" "$BW/_deploy_aligned.apk"
fi

adb install -r "$BW/_deploy_signed.apk" | tail -1
fi

echo "[run ${SECS}s]"
adb logcat -c
adb shell am force-stop $PKG
adb shell input keyevent KEYCODE_WAKEUP  # a sleeping screen keeps the game from starting
adb shell monkey -p $PKG -c android.intent.category.LAUNCHER 1 > /dev/null 2>&1
sleep "$SECS"
adb logcat -d > "$BW/_run_$TAG.txt"
adb exec-out screencap -p > "$BW/_screen_$TAG.png"
echo "pid: $(adb shell pidof $PKG || true)"
grep -E "Fatal signal|Cause:" "$BW/_run_$TAG.txt" | head -4 || true
echo "symbolize crash frames with:"
echo "  grep -E '#[0-9]+ pc .*libGangstar4' $BW/_run_$TAG.txt | sed -E 's/.*pc ([0-9a-f]+).*/0x\\1/' | xargs \$(ls $NDK/toolchains/llvm/prebuilt/*/bin/llvm-symbolizer* | head -1) --obj=$BUILD_DIR/libGangstar4.so -C -f"
