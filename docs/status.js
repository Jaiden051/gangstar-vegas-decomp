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
  updated: "2026-12-27",
  device: "Sony Xperia 1 III (Android 17)",
  repo: "https://github.com/Jaiden051/gangstar-vegas-decomp",

  // One-line headline shown in the big Metro tile at the top.
  headline: {
    phase: "Phase 3: On-device bring-up (3D gameplay & audio)",
    summary: "About 13,750 functions have been regenerated from the x86 binary in bulk, including Havok physics, serialization and zlib. The main menu is complete and the Mission 1 intro now runs past three minutes without physics crashes; the next crash is a Glotv3 background tracking thread abort."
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
    { name: "Physics (Havok)",         percent: 95,  note: "Tagfile load, world, 3-axis sweep add/remove, convex GSK penetrations/closestPoints, vehicles, and stepping verified" },
    { name: "Profile & save data",     percent: 85,  note: "Local save/load and age gate persistence work; Gaia sync stubbed" },
    { name: "Main loop & timing",      percent: 90,  note: "Stable 30 FPS in menus and gameplay loop" },
    { name: "Renderer (Glitch/GLES2)", percent: 85,  note: "Night skybox, Fremont Street canopy, Las Vegas skyline, neon signs, and character meshes render; fixing 10s FBO/HUD tiling and ground streaming" },
    { name: "UI (GameSWF)",            percent: 85,  note: "Main menu, gameplay HUD, world map, and Video Poker render cleanly" },
    { name: "Touch & input",           percent: 85,  note: "Menu navigation, New Game/Continue, map, minigames, and 3D camera swipe rotation work" },
    { name: "Game logic & world",      percent: 70,  note: "Mission 1 loads into live 3D Las Vegas gameplay with player spawned and HUD active (20s+ zero crashes); fixing character animation/A-pose" },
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
    { name: "3D world rendering",         status: "progress", percent: 85, note: "Night skybox, Fremont Street canopy, skyline, neon signs, and Jason Malone render on device; fixing 10s FBO/HUD tiling and ground streaming" },
    { name: "Gameplay",                   status: "progress", percent: 65, note: "Mission 1 enters live 3D gameplay + HUD and runs 20s+ with zero crashes; fixing character animation (A-pose) and interactive controls" },
    { name: "Audio",                      status: "progress", percent: 75, note: "Vox + OpenSL ES + MPC8 SV8 main menu music and volume preferences work cleanly on hardware; verifying gameplay SFX & radio" },
    { name: "Online services",            status: "todo",     note: "Original servers are shut down; will be cleanly stubbed" }
  ],

  // Current blockers holding back the next milestone.
  blockers: [
    "After ~3 minutes of the Mission 1 intro, the Glotv3 background thread aborts in EventOfError::s_OfType (and uses a full CPU core retrying failed log writes).",
    "A noise-filled quad covers the top right corner of the car scene, and cutscene transitions flash full-screen noise.",
    "The New Game preview video in the main menu is blocky and has wrong colours in places.",
    "Jason Malone spawns in A-pose and immediate ground mesh under player is missing/flat.",
    "After ~10s of Mission 1 gameplay, left/bottom-right quads show tiled HUD/FBO artifacts.",
    "Intermittent sub_867A90 (pass 4) CMaterial::Destroy crash (fault addr 0x20011) on a corrupted render-queue entry."
  ],

  // Newest entries first.
  log: [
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
