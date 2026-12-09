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
  updated: "2026-12-09",
  device: "Sony Xperia 1 III (Android 17)",
  repo: "https://github.com/Jaiden051/gangstar-vegas-decomp",

  // One-line headline shown in the big Metro tile at the top.
  headline: {
    phase: "Phase 3: On-device bring-up",
    summary: "The game boots, loads all of its data (including the Vox soundpack, ambiences and reverb banks), and runs the GameSWF menus with text on screen. Touch input works: the first-run age and controls popups can be completed and the interactive main menu is on screen. Next: entering the game from New Game / Quick Play."
  },

  // Quick-fact Metro tiles under the headline.
  stats: [
    { label: "Translation units", value: "1,567" },
    { label: "Loading steps",     value: "32 / 32" },
    { label: "Main loop",         value: "30 FPS" },
    { label: "Menu boot crashes", value: "0" },
    { label: "Stubs remaining",   value: "~110" },
    { label: "Target ABI",        value: "armeabi-v7a" }
  ],

  // Subsystem progress blocks (rendered as an AnyPS5-style block map + Metro tiles).
  // Update "percent" (0-100) as each subsystem is verified on hardware.
  subsystems: [
    { name: "Startup & loading",       percent: 100, note: "All 32 loading steps, OBB mount, CRM/XML" },
    { name: "Physics (Havok)",         percent: 90,  note: "Tagfile load, world, shapes, stepping verified" },
    { name: "Profile & save data",     percent: 80,  note: "Local save/load works; Gaia sync stubbed" },
    { name: "Main loop & timing",      percent: 85,  note: "Stable 30 FPS, 0 idle crashes (88s+ soak)" },
    { name: "Renderer (Glitch/GLES2)", percent: 45,  note: "Textures upload; first UI shapes draw on screen" },
    { name: "UI (GameSWF)",            percent: 65,  note: "Menus, text and buttons draw; edit-text backgrounds missing" },
    { name: "Touch & input",           percent: 70,  note: "Taps hit-test correctly; on-screen keyboard input works" },
    { name: "Game logic & world",      percent: 10,  note: "207 Grapher actors compiled; in-game loop not reached" },
    { name: "Audio (Vox)",             percent: 25,  note: "Soundpack XML, ambiences and reverb banks load; playback unverified" },
    { name: "Online (Gaia/WebTools)",  percent: 25,  note: "Calls return safely; original servers are offline" }
  ],

  milestones: [
    { name: "Decompile & recover source", status: "done",     note: "Full library decompiled to 1,567 buildable C/C++ translation units" },
    { name: "Build for Android ARM32",    status: "done",     note: "Clean --no-undefined link, 16 KB aligned, packages & signs APK" },
    { name: "Boot on device",             status: "done",     note: "Native library loads, mounts OBB, starts game thread" },
    { name: "Loading sequence",           status: "done",     note: "All 32 loading steps complete (CRM, XML, fonts, textures)" },
    { name: "Physics (Havok)",            status: "done",     note: "Binary .hkx tagfile loading, world and entity stepping work" },
    { name: "Stable main loop",           status: "done",     note: "Rock-solid 30 FPS with zero idle crashes" },
    { name: "UI rendering (GameSWF)",     status: "progress", percent: 75, note: "Shapes, bitmaps and text draw; edit-text backgrounds missing" },
    { name: "Touch input",                status: "progress", percent: 80, note: "Buttons respond; virtual keyboard text reaches AS3" },
    { name: "Menus & frontend",           status: "progress", percent: 45, note: "First-run popups pass; main menu tiles and profile % show" },
    { name: "3D world rendering",         status: "todo",     note: "GLSL shader compile/link errors on Adreno need review" },
    { name: "Gameplay",                   status: "todo",     note: "Player control, vehicles, missions, spawning" },
    { name: "Audio",                      status: "progress", percent: 25, note: "Vox data loads at boot; playback not verified" },
    { name: "Online services",            status: "todo",     note: "Original servers are shut down; will be cleanly stubbed" }
  ],

  // Current blockers holding back the next milestone.
  blockers: [
    "Input text fields draw without their white background, so typed text is not visible.",
    "About 270 lifted functions still carry a phantom x87 long double first parameter that some callers shift into.",
    "GLSL shader compile/link errors logged on the Adreno GPU driver."
  ],

  // Newest entries first.
  log: [
    { date: "2026-12-09", text: "Reached the interactive main menu: fixed touch hit-testing (cursor y read from the wrong struct slot, hit-test floats passed as ints) and a random boot crash in the glyph texture cache (CTextureBase::mapImpl signature), plus the profile % weights." },
    { date: "2026-12-09", text: "First GameSWF UI shapes on screen. Fixed byte-offset pointer math (~365 sites), Vox soundpack/ambience/reverb loading, and dropped arguments on the boot path; the menu flow now runs without crashing." },
    { date: "2026-12-06", text: "Fixed 1x1 SWF viewport (missing Root::setDisplayBounds) and touch/resume crashes. Traced black screen to empty SpriteInstances." },
    { date: "2026-12-06", text: "Game now runs a stable 30 FPS main loop (0 idle crashes) after fixing dropped-argument calls across menu, profile, JsonCpp, and Gaia." },
    { date: "2026-12-05", text: "All 32 loading steps complete; profile save works; Havok physics pipeline verified on hardware." }
  ]
};
