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
  updated: "2026-12-15",
  device: "Sony Xperia 1 III (Android 17)",
  repo: "https://github.com/Jaiden051/gangstar-vegas-decomp",

  // One-line headline shown in the big Metro tile at the top.
  headline: {
    phase: "Phase 3: On-device bring-up (3D gameplay)",
    summary: "New Game loads into gameplay with zero crashes: full gameplay HUD, Las Vegas world map, Video Poker minigame, background LOD streaming, particle systems, and 3D scene culling/registration all run natively on ARM32. Currently fixing remaining 3D mesh render calls to bring up live 3D Las Vegas."
  },

  // Quick-fact Metro tiles under the headline.
  stats: [
    { label: "Translation units", value: "1,569" },
    { label: "Loading steps",     value: "32 / 32" },
    { label: "Main loop",         value: "30 FPS" },
    { label: "Menu boot crashes", value: "0" },
    { label: "Stubs remaining",   value: "~100" },
    { label: "Target ABI",        value: "armeabi-v7a" }
  ],

  // Subsystem progress blocks (rendered as an AnyPS5-style block map + Metro tiles).
  // Update "percent" (0-100) as each subsystem is verified on hardware.
  subsystems: [
    { name: "Startup & loading",       percent: 100, note: "All 32 loading steps, OBB mount, CRM/XML" },
    { name: "Physics (Havok)",         percent: 90,  note: "Tagfile load, world, shapes, stepping verified" },
    { name: "Profile & save data",     percent: 85,  note: "Local save/load and age gate persistence work; Gaia sync stubbed" },
    { name: "Main loop & timing",      percent: 90,  note: "Stable 30 FPS in menus and gameplay loop" },
    { name: "Renderer (Glitch/GLES2)", percent: 70,  note: "Camera frustum, Collada scene graph, particles, and 3D mesh registration active" },
    { name: "UI (GameSWF)",            percent: 85,  note: "Main menu, gameplay HUD, world map, and Video Poker render cleanly" },
    { name: "Touch & input",           percent: 85,  note: "Full menu navigation, New Game/Continue, map, and minigame taps work" },
    { name: "Game logic & world",      percent: 55,  note: "Background LOD streaming completes cleanly; Grapher actors and scene updates run" },
    { name: "Audio (Vox)",             percent: 25,  note: "Soundpack XML, ambiences and reverb banks load; playback unverified" },
    { name: "Online (Gaia/WebTools)",  percent: 25,  note: "Calls return safely; original servers are offline" }
  ],

  milestones: [
    { name: "Decompile & recover source", status: "done",     note: "Full library decompiled to 1,569 buildable C/C++ translation units" },
    { name: "Build for Android ARM32",    status: "done",     note: "Clean --no-undefined link, 16 KB aligned, packages & signs APK" },
    { name: "Boot on device",             status: "done",     note: "Native library loads, mounts OBB, starts game thread" },
    { name: "Loading sequence",           status: "done",     note: "All 32 loading steps complete (CRM, XML, fonts, textures)" },
    { name: "Physics (Havok)",            status: "done",     note: "Binary .hkx tagfile loading, world and entity stepping work" },
    { name: "Stable main loop",           status: "done",     note: "Rock-solid 30 FPS with zero idle crashes" },
    { name: "UI rendering (GameSWF)",     status: "done",     note: "Menus, gameplay HUD, full world map, and Video Poker minigame render" },
    { name: "Touch input",                status: "done",     note: "Full menu/HUD/map touch navigation and virtual keyboard input work" },
    { name: "Menus & frontend",           status: "done",     note: "Age gate, main menu, Continue/New Game, world map, and pause menu work" },
    { name: "3D world rendering",         status: "progress", percent: 70, note: "LOD streaming, Collada scenes, particles, and camera frustum working; fixing mesh draw path" },
    { name: "Gameplay",                   status: "progress", percent: 45, note: "Gameplay loop, HUD, and Grapher actors running live; bringing up 3D city view" },
    { name: "Audio",                      status: "progress", percent: 25, note: "Vox data loads at boot; playback not verified" },
    { name: "Online services",            status: "todo",     note: "Original servers are shut down; will be cleanly stubbed" }
  ],

  // Current blockers holding back the next milestone.
  blockers: [
    "Fixing remaining dropped-argument and phantom-parameter virtual calls along the 3D mesh rendering path.",
    "Some lifted functions still carry phantom x87/SSE leading parameters when called via vtables.",
    "Placeholder '???' glyph strings in some HUD/minigame text fields need investigation."
  ],

  // Newest entries first.
  log: [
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
