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
  updated: "2026-12-20",
  device: "Sony Xperia 1 III (Android 17)",
  repo: "https://github.com/Jaiden051/gangstar-vegas-decomp",

  // One-line headline shown in the big Metro tile at the top.
  headline: {
    phase: "Phase 3: On-device bring-up (3D gameplay & audio)",
    summary: "Vox audio playback and MPC8 SV8 music streaming now work cleanly on hardware through OpenSL ES alongside textured, dynamically lit 3D geometry, HUD, world map, and Video Poker. Next up: fixing player/camera spawn position, resolving the white skybox, and auditing gameplay SFX/radio."
  },

  // Quick-fact Metro tiles under the headline.
  stats: [
    { label: "Translation units", value: "1,562" },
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
    { name: "Renderer (Glitch/GLES2)", percent: 80,  note: "Textured, dynamically lit 3D meshes render with valid GLES2 shaders, VBOs, fog, and camera; fixing white skybox" },
    { name: "UI (GameSWF)",            percent: 85,  note: "Main menu, gameplay HUD, world map, and Video Poker render cleanly" },
    { name: "Touch & input",           percent: 85,  note: "Menu navigation, New Game/Continue, map, minigames, and 3D camera swipe rotation work" },
    { name: "Game logic & world",      percent: 60,  note: "Background LOD streaming, weather/lighting curves, and world shaders run; fixing player/camera stuck at origin" },
    { name: "Audio (Vox)",             percent: 75,  note: "OpenSL ES output, VoxSoundPackXML, PriorityBank, volume preferences, and MPC8 SV8 music streaming verified on hardware" },
    { name: "Online (Gaia/WebTools)",  percent: 25,  note: "Calls return safely; original servers are offline" }
  ],

  milestones: [
    { name: "Decompile & recover source", status: "done",     note: "Full library decompiled to 1,562 buildable C/C++ translation units" },
    { name: "Build for Android ARM32",    status: "done",     note: "Clean --no-undefined link, 16 KB aligned, packages & signs APK" },
    { name: "Boot on device",             status: "done",     note: "Native library loads, mounts OBB, starts game thread" },
    { name: "Loading sequence",           status: "done",     note: "All 32 loading steps complete (CRM, XML, fonts, textures)" },
    { name: "Physics (Havok)",            status: "done",     note: "Binary .hkx tagfile loading, world and entity stepping work" },
    { name: "Stable main loop",           status: "done",     note: "Rock-solid 30 FPS with zero idle crashes" },
    { name: "UI rendering (GameSWF)",     status: "done",     note: "Menus, gameplay HUD, full world map, and Video Poker minigame render" },
    { name: "Touch input",                status: "done",     note: "Full menu/HUD/map touch navigation, virtual keyboard, and 3D camera orbit work" },
    { name: "Menus & frontend",           status: "done",     note: "Age gate, main menu, Continue/New Game, world map, and pause menu work" },
    { name: "3D world rendering",         status: "progress", percent: 80, note: "Textured, lit 3D geometry renders on device; fixing white skybox and async texture streaming" },
    { name: "Gameplay",                   status: "progress", percent: 50, note: "Gameplay loop, HUD, 3D scene, and camera swipe work; fixing player/camera stuck at (0,0,0)" },
    { name: "Audio",                      status: "progress", percent: 75, note: "Vox + OpenSL ES + MPC8 SV8 main menu music and volume preferences work cleanly on hardware; verifying gameplay SFX & radio" },
    { name: "Online services",            status: "todo",     note: "Original servers are shut down; will be cleanly stubbed" }
  ],

  // Current blockers holding back the next milestone.
  blockers: [
    "Player and camera currently remain at map origin (0, 0, 0) in New Game; SkyMaterial-fx draws white placeholder.",
    "Intermittent sub_867A90 (pass 9) CMaterial::Destroy crash on a corrupted render-queue entry.",
    "Verify gameplay SFX, radio streams, and 3D spatialized emitters in live gameplay."
  ],

  // Newest entries first.
  log: [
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
