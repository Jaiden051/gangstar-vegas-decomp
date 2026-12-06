// ============================================================================
// PROJECT STATUS DATA  --  this is the ONLY file you need to edit to update
// the status page. index.html renders everything from this object.
//
// status values for milestones/components:
//   "done"     finished and verified on device
//   "progress" being worked on right now
//   "todo"     not started
//   "blocked"  waiting on something else
//
// "percent" is optional (0-100) and only shows on "progress" items.
// Newest log entries go at the TOP of the "log" array.
// ============================================================================
window.STATUS = {
  title: "Gangstar Vegas Decomp",
  subtitle: "Decompiled libGangstar4.so running natively on Android (armeabi-v7a)",
  updated: "2026-12-06",
  device: "Sony Xperia 1 III (Android 17)",
  repo: "https://github.com/Jaiden051/gangstar-vegas-decomp",

  // One-line headline shown in the big tile at the top.
  headline: {
    phase: "Step 3: On-device bring-up",
    summary: "The game boots, loads all 32 loading steps and runs a stable 30 FPS main loop. The UI layer is being fixed so it actually draws on screen."
  },

  milestones: [
    { name: "Decompile & recover source",      status: "done",     note: "Full library decompiled to a buildable C/C++ tree" },
    { name: "Build for Android ARM32",         status: "done",     note: "Builds, packages and signs a working APK" },
    { name: "Boot on device",                  status: "done",     note: "Native library loads and starts the game thread" },
    { name: "Loading sequence",                status: "done",     note: "All 32 loading steps complete" },
    { name: "Physics (Havok)",                 status: "done",     note: "Tagfile loading, world and entity stepping work" },
    { name: "Stable main loop",                status: "done",     note: "30 FPS, no crashes while idle" },
    { name: "UI rendering (GameSWF)",          status: "progress", percent: 40, note: "Viewport fixed; UI sprites not yet drawing geometry" },
    { name: "Touch input",                     status: "progress", percent: 50, note: "Taps no longer crash; UI does not respond yet" },
    { name: "Menus",                           status: "todo",     note: "Depends on UI rendering" },
    { name: "3D world rendering",              status: "todo",     note: "Shaders need review (GLSL errors in log)" },
    { name: "Gameplay",                        status: "todo",     note: "Player, vehicles, missions" },
    { name: "Audio",                           status: "todo",     note: "Not investigated yet" },
    { name: "Online services",                 status: "todo",     note: "Servers are gone; will be stubbed" }
  ],

  // Shown as small tiles. Use them for quick facts / numbers.
  stats: [
    { label: "Commits this stage", value: "20+" },
    { label: "Loading steps",      value: "32 / 32" },
    { label: "Frame rate",         value: "30 FPS" },
    { label: "Crashes at idle",    value: "0" }
  ],

  // Things currently blocking the next milestone.
  blockers: [
    "Stage display list holds only empty sprites: ActionScript 'StaticInit' calls fail ('is not a function').",
    "Garbage depth value passed to DisplayList::addDisplayObject from SpriteInstance::cloneDisplayObject.",
    "GLSL shader compile/link errors on the Adreno driver."
  ],

  log: [
    { date: "2026-12-06", text: "Fixed the 1x1 UI viewport (missing Root::setDisplayBounds). Taps no longer crash. Investigating why the SWF stage draws nothing." },
    { date: "2026-12-06", text: "Game now runs a stable 30 FPS main loop after fixing dropped-argument calls across menu, profile and Gaia code." },
    { date: "2026-12-05", text: "All 32 loading steps complete; profile save works; Havok physics pipeline verified." }
  ]
};
