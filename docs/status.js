// ============================================================================
// PROJECT STATUS DATA  --  edit this file to update the status page.
// To refresh the source-tree numbers in docs/stats.js, run:
//   python tools/status_stats.py
//
// Milestone status values:
//   "done"     finished and verified on device
//   "progress" being worked on right now
//   "todo"     not started
//   "blocked"  waiting on something else
//
// "percent" is optional (0-100) on milestones and required on subsystems.
// Newest log entries go at the TOP of the "log" array.
// ============================================================================
window.STATUS = {
  title: "Gangstar Vegas Decomp",
  subtitle: "Decompiled libGangstar4.so (v1.8.2f) running natively on Android (armeabi-v7a)",
  updated: "2026-12-28",
  device: "Sony Xperia 1 III (Android 17)",
  repo: "https://github.com/Jaiden051/gangstar-vegas-decomp",

  // One-line headline shown in the big Metro tile at the top.
  headline: {
    phase: "Phase 1: ARM32 on-device bring-up (3D intro, UI & gameplay)",
    summary: "14,564 functions and 910 vtable thunks are recovered from the x86 binary. The ARM32 build boots cleanly with 0 crashes and 0 unmapped call targets through the main menu, Gyro popup (YES/NO), full RGB 3D Las Vegas intro cutscene, aerial GANGSTAR VEGAS title card, and survives 100s+ past Cutscene #1 with 0 fall deaths. Next blocker: clearing the post-Cutscene #1 FadeManager black screen."
  },

  // Quick-fact Metro tiles under the headline.
  stats: [
    { label: "Translation units",   value: "1,562" },
    { label: "Recovered functions", value: "14,564" },
    { label: "Loading steps",       value: "32 / 32" },
    { label: "Main loop",           value: "30 FPS" },
    { label: "Crashes / unmapped",  value: "0 / 0" },
    { label: "Target ABI",          value: "armeabi-v7a" }
  ],

  // Subsystem progress blocks (rendered as an AnyPS5-style block map + Metro tiles).
  // Update "percent" (0-100) as each subsystem is verified on hardware.
  subsystems: [
    { name: "Startup & loading",       percent: 100, note: "All 32 loading steps, OBB mount, CRM/XML" },
    { name: "Physics (Havok)",         percent: 95,  note: "Tagfile load, serialization, SIMD/layer matrix, 3-axis sweep, convex GSK, vehicles, and stepping run with 0 crashes; fixed g4r_68a2b0 +INF velocity ejection and post-cutscene fall death" },
    { name: "Profile & save data",     percent: 90,  note: "Local profile%d.gs4 save/load, 64-bit FilePosix I/O, and age gate persistence work; Gaia sync stubbed" },
    { name: "Main loop & timing",      percent: 95,  note: "Stable 30 FPS with 64-bit timers and 0 crashes / 0 unmapped targets across boot, menu, intro cutscene, and 100s+ post-cutscene run" },
    { name: "Renderer (Glitch/GLES2)", percent: 90,  note: "Full RGB 3D Las Vegas intro (lighting, shadows, traffic, Fremont St canopy, helicopter) and aerial title card render cleanly; fixing post-cutscene black fade" },
    { name: "UI (GameSWF)",            percent: 90,  note: "Main menu, Gyro popup (YES/NO), Hospital Bill (3,901 G), HUD, world map, and Video Poker render cleanly; 0 reverse REPLACE SWF errors" },
    { name: "Touch & input",           percent: 90,  note: "Menu navigation, Gyro/Hospital Bill dialogs, cutscene skip, New Game, map, minigames, and 3D camera input work" },
    { name: "Game logic & world",      percent: 75,  note: "Full Mission 1 intro cutscene, character animation, skip, and 100s+ post-cutscene survival run with 0 crashes and 0 fall deaths; tracing post-Cutscene #1 FadeManager black screen" },
    { name: "Audio (Vox)",             percent: 70,  note: "OpenSL ES output, VoxSoundPackXML, PriorityBank, volume preferences, and MPC8 SV8 music streaming work; audio distortion still under investigation" },
    { name: "Online (Gaia/WebTools)",  percent: 25,  note: "Calls return safely; Glotv3 OOM spin fixed; original servers are offline" }
  ],

  milestones: [
    { name: "Decompile & recover source", status: "done",     note: "1,562 core C/C++ translation units (1,581 with JNI) plus 14,564 x86-recovered functions and 910 thunks" },
    { name: "Build for Android ARM32",    status: "done",     note: "Clean --no-undefined link, 16 KB aligned, packages & signs APK" },
    { name: "Boot on device",             status: "done",     note: "Native library loads, mounts OBB, and runs with 0 crashes and 0 unmapped call targets" },
    { name: "Loading sequence",           status: "done",     note: "All 32 loading steps complete (CRM, XML, fonts, textures)" },
    { name: "Physics (Havok)",            status: "done",     note: "Binary .hkx tagfile loading, serialization, SIMD, character controller velocity, and world stepping run with 0 crashes" },
    { name: "Stable main loop",           status: "done",     note: "Rock-solid 30 FPS with 64-bit timers and 0 crashes from boot through Mission 1 intro and 100s+ past Cutscene #1" },
    { name: "UI rendering (GameSWF)",     status: "done",     note: "Main menu, Gyro popup (YES/NO), Hospital Bill (3,901 G), HUD, world map, and Video Poker render; 0 reverse REPLACE errors" },
    { name: "Touch input",                status: "done",     note: "Full menu/dialog touch navigation, cutscene skip, virtual keyboard, and 3D camera input work" },
    { name: "Menus & frontend",           status: "done",     note: "Age gate, main menu, Gyro popup, Continue/New Game, world map, and Hospital Bill/pause menus work" },
    { name: "3D world rendering",         status: "progress", percent: 90, note: "Full RGB 3D Las Vegas intro (cinematic_drive_scene.bdae with lighting, shadows, traffic, Fremont St canopy, helicopter) and aerial title card render; fixing post-cutscene FadeManager black screen" },
    { name: "Gameplay",                   status: "progress", percent: 70, note: "Full Mission 1 intro cutscene, character animation, skip, and 100s+ post-cutscene survival run with 0 crashes and 0 fall deaths; tracing post-Cutscene #1 FadeManager black screen" },
    { name: "Audio",                      status: "progress", percent: 70, note: "Vox + OpenSL ES + MPC8 SV8 music and volume preferences run on hardware; investigating audio distortion and gameplay SFX/radio" },
    { name: "Online services",            status: "todo",     note: "Original servers are shut down; Glotv3 OOM spin fixed and calls safely stubbed" }
  ],

  // Current blockers holding back the next milestone.
  blockers: [
    "Post-Cutscene #1 black screen: FadeManager Slot 1 stays faded to opaque black (id=8, st=2, a=255) after sub_845570 without a subsequent FadeIn.",
    "Audio distortion is still under investigation.",
    "Minor visual note: 3D GANGSTAR VEGAS aerial title logo renders vertically flipped on androidultra (original x86 Gameloft device-family check in sub_64D8C0)."
  ],

  // Newest entries first.
  log: [
    { date: "2026-12-28", text: "Eliminated the post-Cutscene #1 instant fall death (Group 11J, Phone Test 305, commit 01494eb0): fixed g4r_68a2b0 (0x68a2b0) discarding float dt from vtable +44 and dividing 1.0/0.0 (+INF) into hkpMotion::setLinearVelocity, which had been ejecting Jason past the +-5000m broadphase border to Z=+1500m for a 30.5s fatal fall. Also fixed custom hkStreamReader dropped-this and 4-byte hkResult stores, sub_666980 uninitialized heap guard, nativeGetPhoneCPUFreq JNI float return cast, hkpBoxBoxCollisionDetection::tryToAddPointOnEdge 1-byte this truncation, odd-offset int64_t AAPCS shifts in sub_9DCD00 and hkMoppObbVirtualMachine_queryObb, 7 plain-C++ _mm_loadh_ps local loads, and RelocatedDataInit overload mapping for CBatchStreamingModule::addObjects (0xcdb170). Jason now survives 100s+ past Cutscene #1 with 0 crashes and 0 unmapped call targets; next up is clearing the post-Cutscene #1 FadeManager black screen." },
    { date: "2026-12-28", text: "Completed ABI & codegen sweep (Groups 10B and 11A–11I) and verified on Xperia 1 III (Tests 303 & 304, commit 25949457): 0 crashes, 0 unmapped call targets, and 0 reverse REPLACE SWF errors. Fixed 1-arg _mm_loadh_ps low-half zeroing (restoring full RGB 3D Las Vegas intro cutscene colors, lighting, shadows, traffic, Fremont Street canopy, helicopter, and aerial GANGSTAR VEGAS title card), gameswf string formatting and findPreviousReplaceOrAddTag (restoring Gyro YES/NO labels and Hospital Bill 3,901 G fee text), ARM32 va_list extraction (g4_va_cast) and profile%d.gs4 formatters, 64 cot_helper float-to-int truncations in Recovered C and recover_emit.py, remaining 64-bit returns (Havok, Ogg/Theora, timers, FilePosix, JNI), GPR/SSE regparm drops, phantom-parameter/sret crashes, and narrow-parameter vtable hazards." },
    { date: "2026-12-27", text: "Eliminated all remaining Mission 1 intro crashes, noise artifacts, and cross-heap aborts: recovered ~790 additional functions (std_compat, vox/openssl/glotv3, AC1/AC2 dropped-arg callers & VTT destructors), fixing the Glotv3 Priority.bin OOM spin; aliased recovered new/delete to the game's slab allocator (0 Scudo aborts) and restored character animations; fixed beginEffect viewport math, setAlpha(1.0f) bits, drawQuads_recti, and glUniformMatrix3fv arity (completely removing the top-right noise square and full-screen noise fades); fixed 19 pcmpeqd -1LL SIMD fills (restoring the 32x32 physics layer matrix); fixed cutscene skip, city LOD selection, _g4sf param-local aliasing across 87 locals, 28 broken vtable thunks (Hospital Bill now dismisses cleanly and restarts Mission 1), and 56 dropped x87 st(0) returns (fixing Gyro popup sizing)." },
    { date: "2026-12-27", text: "Mission 1 intro now runs over three minutes on device with zero Havok physics crashes. Regenerated Havok serialization and zlib (batch HZ, ~750 functions), fixed hkVariantDataUtil::setInt motion-type truncation, fixed 16 truncated 64-bit return forwarders and 125 wrong-overload calls, fixed hkpContinuousSimulation::removeToiEventsOfEntities, guarded tools/recover against emitting broken variadic (...) functions (fixing hkString::snprintf, hkString::sprintf, gaia::Console::Print, and gameswf::logError), and fixed 64-bit uint64_t UID returns in hkVersionPatchManager::UidFromClassVersion::get and getUid across all 11 callers." },
    { date: "2026-12-27", text: "The physics crash in the Mission 1 intro is fixed, and the intro now continues past the car interior into the next shot. A Havok size function was typed as returning one byte, so a 512-byte contact block was allocated as 64 bytes and overwrote its neighbours; 71 functions had the same fault. Around 4,200 Havok functions are now regenerated. Calls that silently lost arguments were also scanned for and fixed: virtual calls through a saved pointer, calls to templated Havok helpers, and floats widened to double." },
    { date: "2026-12-27", text: "The Mission 1 intro now shows the driver posed at the wheel, the car interior and the Strip. Two differences between x86 and ARM were behind the memory corruption and hangs: x86 takes shift counts modulo 32 while ARM gives 0 for larger ones, so allocator bitmaps lost every slot after the 31st; and call results stored only in the low byte of a variable that was then read whole. Both are fixed across the whole tree (about 5,600 shifts and 800 calls) and in the generator. 84 scene batching functions were regenerated too." },
    { date: "2026-12-27", text: "The 3D scene is drawn again after New Game: the car with its headlights, traffic and pedestrians. The camera had a field of view of zero, because virtual calls that return a float were typed as returning nothing and their result was lost. The generator now types these calls correctly, and 254 functions with the same fault were regenerated (camera, vehicles, HUD, animation, Havok). The level now crashes a few seconds in, on corrupted memory in scene batching." },
    { date: "2026-12-27", text: "The main menu is complete again after the bulk regeneration: background, icons and all labels. The text was missing because FreeType calls between regenerated functions passed a phantom register argument that shifted the real ones; the generator now rewrites every such call. Shims that split a merged 64-bit parameter into two words and lost the last argument are fixed too, which removes a physics crash after New Game and restores arguments to two character animation functions. Still open: the New Game preview video is tinted magenta and the 3D scene is not drawn." },
    { date: "2026-12-27", text: "Switched from fixing crashes one by one to batch sweeps. About 6,900 functions are now regenerated from x86 with tools/recover (dispatch, narrowphase, gameplay, glitch, libtheora and more), signed comparisons and shifts that had become unsigned are fixed across the tree, and calls that dropped register arguments are found by a scan and regenerated. New Game runs without crashing; the 3D scene is not drawn yet after this rework." },
    { date: "2026-12-26", text: "Mission 1 enters live 3D Las Vegas gameplay (20s+ zero crashes)! Implemented hkp3AxisSweep::removeObject/removeObjectBatch and CAnimationStreamingManager::release (0xd6b0b0), wired hkpGskBaseAgent::staticGetPenetrations/staticGetClosestPoints, fixed 17 &loc_4/&loc_6 PIC address bugs in Havok, restored dropped/shifted args in hkpWorld, hkGeometryUtils::weldVertices, TU17 (sub_999B20/sub_998200/sub_9F4A70/sub_9B0EC0), and TU03 (sub_60F3A0/sub_5DB890), and fixed CAnimationFilterBase::Construct overload resolution." },
    { date: "2026-12-20", text: "Vox audio & MPC8 SV8 music playback working on hardware! Fixed 15 sret wrappers in VoxEngine, VoxSoundPackXML SFINAE pointer-overload hijack, PriorityBank signed minPriority check, ActionScript setOption (sub_7307B0) & 19 Vox volume getters so preferences persist, plus MPC8 SV8 decoder bugs (COERCE__INT64 replay gain, int16_t __Dc / uint8_t Res_bit strides, and signed int8_t Res=2 tables)." },
    { date: "2026-12-20", text: "First textured, dynamically lit 3D geometry on hardware! Fixed 17 GLES2 enum mis-relocations (VBO/IBO/FBO/GL_TEXTURE_2D), glf::App::HasContext unsigned >= 0 bug, weather/lighting curve getters (sub_81A110..81A290), commitLightParameter no-op template & CMatrix4::transformVect calls, and dropped arguments across the entire Collada .bdae createImage / constructImage texture pipeline." },
    { date: "2026-12-15", text: "Opened the 3D camera frustum (fixed float-to-uint32 truncation in CCameraSceneNode::setFOV virtual calls), recovered CRootSceneNode::onPostLoad / resolveExternals and CParticleSystemBillboardBaker::bake via tools/recover, and fixed CModularSkinnedMesh vtable wrappers. Gameplay HUD, full Las Vegas world map, and Video Poker all run with zero crashes; 3D mesh drawing is now executing." },
    { date: "2026-12-14", text: "Fixed ARM32 unmasked bitmap shifts in chunk allocator so background LOD streaming (Thread-14) completes cleanly; implemented missing CParticleSystemRenderDataModel::allocate / initRenderDataModel and CParticleSystemEmitterSceneNode::init." },
    { date: "2026-12-12", text: "Reached live gameplay HUD from New Game after fixing dropped/shifted arguments in scene manager drawAll, in-place metadata allocator, and projectile/input streaming." },
    { date: "2026-12-09", text: "Reached the interactive main menu: fixed touch hit-testing (cursor y read from the wrong struct slot, hit-test floats passed as ints) and a random boot crash in the glyph texture cache (CTextureBase::mapImpl signature), plus the profile % weights." },
    { date: "2026-12-09", text: "First GameSWF UI shapes on screen. Fixed byte-offset pointer math (~365 sites), Vox soundpack/ambience/reverb loading, and dropped arguments on the boot path; the menu flow now runs without crashing." },
    { date: "2026-12-06", text: "Fixed 1x1 SWF viewport (missing Root::setDisplayBounds) and touch/resume crashes. Traced black screen to empty SpriteInstances." },
    { date: "2026-12-06", text: "Game now runs a stable 30 FPS main loop (0 idle crashes) after fixing dropped-argument calls across menu, profile, JsonCpp, and Gaia." },
    { date: "2026-12-05", text: "All 32 loading steps complete; profile save works; Havok physics pipeline verified on hardware." }
  ]
};
