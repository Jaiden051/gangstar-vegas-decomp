#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Core/Utils/StreamBase.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/AI/TemplateData.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"

#include <new>

// recovered from x86 (sources/Recovered)
extern "C" int g4_noop_ret0();


// ----------------------------------------------------------------------------
// Function: sub_A1A070  (binary VA: 0xa1a070)
// Original: sub_A1A070
// ----------------------------------------------------------------------------
int sub_A1A070(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  G4_VCALL<void>(a2, 40, a1 + 100, 4);
  G4_VCALL<void>(a2, 40, a1 + 104, 4);
  G4_VCALL<void>(a2, 40, a1 + 108, 4);
  G4_VCALL<void>(a2, 40, a1 + 112, 4);
  G4_VCALL<void>(a2, 40, a1 + 116, 4);
  G4_VCALL<void>(a2, 40, a1 + 120, 4);
  G4_VCALL<void>(a2, 40, a1 + 124, 4);
  G4_VCALL<void>(a2, 40, a1 + 128, 4);
  G4_VCALL<void>(a2, 40, a1 + 132, 4);
  G4_VCALL<void>(a2, 40, a1 + 136, 4);
  G4_VCALL<void>(a2, 40, a1 + 140, 4);
  G4_VCALL<void>(a2, 40, a1 + 144, 4);
  G4_VCALL<void>(a2, 40, a1 + 148, 4);
  G4_VCALL<void>(a2, 40, a1 + 152, 4);
  G4_VCALL<void>(a2, 40, a1 + 156, 4);
  G4_VCALL<void>(a2, 40, a1 + 160, 4);
  G4_VCALL<void>(a2, 40, a1 + 164, 4);
  G4_VCALL<void>(a2, 40, a1 + 168, 4);
  G4_VCALL<void>(a2, 40, a1 + 172, 4);
  G4_VCALL<void>(a2, 40, a1 + 176, 4);
  G4_VCALL<void>(a2, 40, a1 + 180, 4);
  G4_VCALL<void>(a2, 40, a1 + 184, 4);
  G4_VCALL<void>(a2, 40, a1 + 188, 4);
  G4_VCALL<void>(a2, 40, a1 + 192, 4);
  G4_VCALL<void>(a2, 40, a1 + 196, 4);
  G4_VCALL<void>(a2, 40, a1 + 200, 4);
  G4_VCALL<void>(a2, 40, a1 + 204, 4);
  G4_VCALL<void>(a2, 40, a1 + 208, 4);
  G4_VCALL<void>(a2, 40, a1 + 212, 4);
  G4_VCALL<void>(a2, 40, a1 + 216, 4);
  G4_VCALL<void>(a2, 40, a1 + 220, 4);
  G4_VCALL<void>(a2, 40, a1 + 224, 4);
  G4_VCALL<void>(a2, 40, a1 + 228, 4);
  G4_VCALL<void>(a2, 40, a1 + 232, 4);
  G4_VCALL<void>(a2, 40, a1 + 236, 4);
  G4_VCALL<void>(a2, 40, a1 + 240, 4);
  G4_VCALL<void>(a2, 40, a1 + 244, 4);
  G4_VCALL<void>(a2, 40, a1 + 248, 4);
  G4_VCALL<void>(a2, 40, a1 + 252, 4);
  G4_VCALL<void>(a2, 40, a1 + 256, 4);
  G4_VCALL<void>(a2, 40, a1 + 260, 4);
  G4_VCALL<void>(a2, 40, a1 + 264, 4);
  G4_VCALL<void>(a2, 40, a1 + 268, 4);
  G4_VCALL<void>(a2, 40, a1 + 272, 4);
  G4_VCALL<void>(a2, 40, a1 + 276, 4);
  G4_VCALL<void>(a2, 40, a1 + 280, 4);
  G4_VCALL<void>(a2, 40, a1 + 284, 4);
  G4_VCALL<void>(a2, 40, a1 + 288, 4);
  G4_VCALL<void>(a2, 40, a1 + 292, 4);
  G4_VCALL<void>(a2, 40, a1 + 296, 4);
  G4_VCALL<void>(a2, 40, a1 + 300, 4);
  G4_VCALL<void>(a2, 40, a1 + 304, 4);
  G4_VCALL<void>(a2, 40, a1 + 308, 4);
  G4_VCALL<void>(a2, 40, a1 + 312, 4);
  G4_VCALL<void>(a2, 40, a1 + 316, 4);
  G4_VCALL<void>(a2, 40, a1 + 320, 4);
  G4_VCALL<void>(a2, 40, a1 + 324, 4);
  G4_VCALL<void>(a2, 40, a1 + 328, 4);
  G4_VCALL<void>(a2, 40, a1 + 332, 4);
  G4_VCALL<void>(a2, 40, a1 + 336, 4);
  G4_VCALL<void>(a2, 40, a1 + 340, 4);
  G4_VCALL<void>(a2, 40, a1 + 344, 4);
  G4_VCALL<void>(a2, 40, a1 + 348, 4);
  G4_VCALL<void>(a2, 40, a1 + 352, 4);
  G4_VCALL<void>(a2, 40, a1 + 356, 4);
  G4_VCALL<void>(a2, 40, a1 + 360, 4);
  G4_VCALL<void>(a2, 40, a1 + 364, 4);
  G4_VCALL<void>(a2, 40, a1 + 368, 4);
  G4_VCALL<void>(a2, 40, a1 + 372, 4);
  G4_VCALL<void>(a2, 40, a1 + 376, 4);
  G4_VCALL<void>(a2, 40, a1 + 380, 4);
  G4_VCALL<void>(a2, 40, a1 + 384, 4);
  G4_VCALL<void>(a2, 40, a1 + 388, 4);
  G4_VCALL<void>(a2, 40, a1 + 392, 4);
  G4_VCALL<void>(a2, 40, a1 + 396, 4);
  G4_VCALL<void>(a2, 40, a1 + 400, 4);
  G4_VCALL<void>(a2, 40, a1 + 404, 4);
  G4_VCALL<void>(a2, 40, a1 + 408, 4);
  G4_VCALL<void>(a2, 40, a1 + 412, 4);
  G4_VCALL<void>(a2, 40, a1 + 416, 4);
  G4_VCALL<void>(a2, 40, a1 + 420, 4);
  G4_VCALL<void>(a2, 40, a1 + 424, 4);
  G4_VCALL<void>(a2, 40, a1 + 428, 4);
  G4_VCALL<void>(a2, 40, a1 + 432, 4);
  G4_VCALL<void>(a2, 40, a1 + 436, 4);
  G4_VCALL<void>(a2, 40, a1 + 440, 4);
  G4_VCALL<void>(a2, 40, a1 + 444, 4);
  G4_VCALL<void>(a2, 40, a1 + 448, 4);
  G4_VCALL<void>(a2, 40, a1 + 452, 4);
  G4_VCALL<void>(a2, 40, a1 + 456, 4);
  G4_VCALL<void>(a2, 40, a1 + 460, 4);
  G4_VCALL<void>(a2, 40, a1 + 464, 4);
  G4_VCALL<void>(a2, 40, a1 + 468, 4);
  G4_VCALL<void>(a2, 40, a1 + 472, 4);
  G4_VCALL<void>(a2, 40, a1 + 476, 4);
  G4_VCALL<void>(a2, 40, a1 + 480, 4);
  G4_VCALL<void>(a2, 40, a1 + 484, 4);
  G4_VCALL<void>(a2, 40, a1 + 488, 4);
  G4_VCALL<void>(a2, 40, a1 + 492, 4);
  G4_VCALL<void>(a2, 40, a1 + 496, 4);
  G4_VCALL<void>(a2, 40, a1 + 500, 4);
  G4_VCALL<void>(a2, 40, a1 + 504, 4);
  G4_VCALL<void>(a2, 40, a1 + 508, 4);
  G4_VCALL<void>(a2, 40, a1 + 512, 4);
  G4_VCALL<void>(a2, 40, a1 + 516, 4);
  G4_VCALL<void>(a2, 40, a1 + 520, 4);
  G4_VCALL<void>(a2, 40, a1 + 524, 4);
  G4_VCALL<void>(a2, 40, a1 + 528, 4);
  G4_VCALL<void>(a2, 40, a1 + 532, 4);
  G4_VCALL<void>(a2, 40, a1 + 536, 4);
  G4_VCALL<void>(a2, 40, a1 + 540, 4);
  G4_VCALL<void>(a2, 40, a1 + 544, 4);
  G4_VCALL<void>(a2, 40, a1 + 548, 4);
  G4_VCALL<void>(a2, 40, a1 + 552, 4);
  G4_VCALL<void>(a2, 40, a1 + 556, 4);
  G4_VCALL<void>(a2, 40, a1 + 560, 4);
  G4_VCALL<void>(a2, 40, a1 + 564, 4);
  G4_VCALL<void>(a2, 40, a1 + 568, 4);
  G4_VCALL<void>(a2, 40, a1 + 572, 4);
  G4_VCALL<void>(a2, 40, a1 + 576, 4);
  G4_VCALL<void>(a2, 40, a1 + 580, 4);
  G4_VCALL<void>(a2, 40, a1 + 584, 4);
  G4_VCALL<void>(a2, 40, a1 + 588, 4);
  G4_VCALL<void>(a2, 40, a1 + 592, 4);
  G4_VCALL<void>(a2, 40, a1 + 596, 4);
  G4_VCALL<void>(a2, 40, a1 + 600, 4);
  G4_VCALL<void>(a2, 40, a1 + 604, 4);
  G4_VCALL<void>(a2, 40, a1 + 608, 4);
  G4_VCALL<void>(a2, 40, a1 + 612, 4);
  G4_VCALL<void>(a2, 40, a1 + 616, 4);
  G4_VCALL<void>(a2, 40, a1 + 620, 4);
  G4_VCALL<void>(a2, 40, a1 + 624, 4);
  G4_VCALL<void>(a2, 40, a1 + 628, 4);
  G4_VCALL<void>(a2, 40, a1 + 632, 4);
  G4_VCALL<void>(a2, 40, a1 + 636, 4);
  G4_VCALL<void>(a2, 40, a1 + 640, 4);
  G4_VCALL<void>(a2, 40, a1 + 644, 4);
  G4_VCALL<void>(a2, 40, a1 + 648, 4);
  G4_VCALL<void>(a2, 40, a1 + 652, 4);
  G4_VCALL<void>(a2, 40, a1 + 656, 4);
  G4_VCALL<void>(a2, 40, a1 + 660, 4);
  G4_VCALL<void>(a2, 40, a1 + 664, 4);
  G4_VCALL<void>(a2, 40, a1 + 668, 4);
  G4_VCALL<void>(a2, 40, a1 + 672, 4);
  G4_VCALL<void>(a2, 40, a1 + 676, 4);
  G4_VCALL<void>(a2, 40, a1 + 680, 4);
  G4_VCALL<void>(a2, 40, a1 + 684, 4);
  G4_VCALL<void>(a2, 40, a1 + 688, 4);
  G4_VCALL<void>(a2, 40, a1 + 692, 4);
  G4_VCALL<void>(a2, 40, a1 + 696, 4);
  G4_VCALL<void>(a2, 40, a1 + 700, 4);
  G4_VCALL<void>(a2, 40, a1 + 704, 4);
  G4_VCALL<void>(a2, 40, a1 + 708, 4);
  G4_VCALL<void>(a2, 40, a1 + 712, 4);
  G4_VCALL<void>(a2, 40, a1 + 716, 4);
  G4_VCALL<void>(a2, 40, a1 + 720, 4);
  G4_VCALL<void>(a2, 40, a1 + 724, 4);
  G4_VCALL<void>(a2, 40, a1 + 728, 4);
  G4_VCALL<void>(a2, 40, a1 + 732, 4);
  G4_VCALL<void>(a2, 40, a1 + 736, 4);
  G4_VCALL<void>(a2, 40, a1 + 740, 4);
  G4_VCALL<void>(a2, 40, a1 + 744, 4);
  G4_VCALL<void>(a2, 40, a1 + 748, 4);
  G4_VCALL<void>(a2, 40, a1 + 752, 4);
  G4_VCALL<void>(a2, 40, a1 + 756, 4);
  G4_VCALL<void>(a2, 40, a1 + 760, 4);
  G4_VCALL<void>(a2, 40, a1 + 764, 4);
  G4_VCALL<void>(a2, 40, a1 + 768, 4);
  G4_VCALL<void>(a2, 40, a1 + 772, 4);
  G4_VCALL<void>(a2, 40, a1 + 776, 4);
  G4_VCALL<void>(a2, 40, a1 + 780, 4);
  G4_VCALL<void>(a2, 40, a1 + 784, 4);
  G4_VCALL<void>(a2, 40, a1 + 788, 4);
  G4_VCALL<void>(a2, 40, a1 + 792, 4);
  G4_VCALL<void>(a2, 40, a1 + 796, 4);
  G4_VCALL<void>(a2, 40, a1 + 800, 4);
  G4_VCALL<void>(a2, 40, a1 + 804, 4);
  G4_VCALL<void>(a2, 40, a1 + 808, 4);
  G4_VCALL<void>(a2, 40, a1 + 812, 4);
  G4_VCALL<void>(a2, 40, a1 + 816, 4);
  G4_VCALL<void>(a2, 40, a1 + 820, 4);
  G4_VCALL<void>(a2, 40, a1 + 824, 4);
  G4_VCALL<void>(a2, 40, a1 + 828, 4);
  G4_VCALL<void>(a2, 40, a1 + 832, 4);
  G4_VCALL<void>(a2, 40, a1 + 836, 4);
  G4_VCALL<void>(a2, 40, a1 + 840, 4);
  G4_VCALL<void>(a2, 40, a1 + 844, 4);
  G4_VCALL<void>(a2, 40, a1 + 848, 4);
  G4_VCALL<void>(a2, 40, a1 + 852, 4);
  G4_VCALL<void>(a2, 40, a1 + 856, 4);
  G4_VCALL<void>(a2, 40, a1 + 860, 4);
  G4_VCALL<void>(a2, 40, a1 + 864, 4);
  G4_VCALL<void>(a2, 40, a1 + 868, 4);
  G4_VCALL<void>(a2, 40, a1 + 872, 4);
  G4_VCALL<void>(a2, 40, a1 + 876, 4);
  G4_VCALL<void>(a2, 40, a1 + 880, 4);
  G4_VCALL<void>(a2, 40, a1 + 884, 4);
  G4_VCALL<void>(a2, 40, a1 + 888, 4);
  G4_VCALL<void>(a2, 40, a1 + 892, 4);
  G4_VCALL<void>(a2, 40, a1 + 896, 4);
  G4_VCALL<void>(a2, 40, a1 + 900, 4);
  G4_VCALL<void>(a2, 40, a1 + 904, 4);
  G4_VCALL<void>(a2, 40, a1 + 908, 4);
  G4_VCALL<void>(a2, 40, a1 + 912, 4);
  G4_VCALL<void>(a2, 40, a1 + 916, 4);
  G4_VCALL<void>(a2, 40, a1 + 920, 4);
  G4_VCALL<void>(a2, 40, a1 + 924, 4);
  G4_VCALL<void>(a2, 40, a1 + 928, 4);
  G4_VCALL<void>(a2, 40, a1 + 932, 4);
  G4_VCALL<void>(a2, 40, a1 + 936, 4);
  G4_VCALL<void>(a2, 40, a1 + 940, 4);
  G4_VCALL<void>(a2, 40, a1 + 944, 4);
  G4_VCALL<void>(a2, 40, a1 + 948, 4);
  G4_VCALL<void>(a2, 40, a1 + 952, 4);
  G4_VCALL<void>(a2, 40, a1 + 956, 4);
  G4_VCALL<void>(a2, 40, a1 + 960, 4);
  G4_VCALL<void>(a2, 40, a1 + 964, 4);
  G4_VCALL<void>(a2, 40, a1 + 968, 4);
  G4_VCALL<void>(a2, 40, a1 + 972, 4);
  G4_VCALL<void>(a2, 40, a1 + 976, 4);
  G4_VCALL<void>(a2, 40, a1 + 980, 4);
  G4_VCALL<void>(a2, 40, a1 + 984, 4);
  G4_VCALL<void>(a2, 40, a1 + 988, 4);
  G4_VCALL<void>(a2, 40, a1 + 992, 4);
  G4_VCALL<void>(a2, 40, a1 + 996, 4);
  G4_VCALL<void>(a2, 40, a1 + 1000, 4);
  G4_VCALL<void>(a2, 40, a1 + 1004, 4);
  G4_VCALL<void>(a2, 40, a1 + 1008, 4);
  G4_VCALL<void>(a2, 40, a1 + 1012, 4);
  G4_VCALL<void>(a2, 40, a1 + 1016, 4);
  G4_VCALL<void>(a2, 40, a1 + 1020, 4);
  G4_VCALL<void>(a2, 40, a1 + 1024, 4);
  G4_VCALL<void>(a2, 40, a1 + 1028, 4);
  G4_VCALL<void>(a2, 40, a1 + 1032, 4);
  G4_VCALL<void>(a2, 40, a1 + 1036, 4);
  G4_VCALL<void>(a2, 40, a1 + 1040, 4);
  G4_VCALL<void>(a2, 40, a1 + 1044, 4);
  G4_VCALL<void>(a2, 40, a1 + 1048, 4);
  G4_VCALL<void>(a2, 40, a1 + 1052, 4);
  G4_VCALL<void>(a2, 40, a1 + 1056, 4);
  G4_VCALL<void>(a2, 40, a1 + 1060, 4);
  G4_VCALL<void>(a2, 40, a1 + 1064, 4);
  G4_VCALL<void>(a2, 40, a1 + 1068, 4);
  G4_VCALL<void>(a2, 40, a1 + 1072, 4);
  G4_VCALL<void>(a2, 40, a1 + 1076, 4);
  G4_VCALL<void>(a2, 40, a1 + 1080, 4);
  G4_VCALL<void>(a2, 40, a1 + 1084, 4);
  G4_VCALL<void>(a2, 40, a1 + 1088, 4);
  G4_VCALL<void>(a2, 40, a1 + 1092, 4);
  G4_VCALL<void>(a2, 40, a1 + 1096, 4);
  G4_VCALL<void>(a2, 40, a1 + 1100, 4);
  G4_VCALL<void>(a2, 40, a1 + 1104, 4);
  G4_VCALL<void>(a2, 40, a1 + 1108, 4);
  G4_VCALL<void>(a2, 40, a1 + 1112, 4);
  G4_VCALL<void>(a2, 40, a1 + 1116, 4);
  G4_VCALL<void>(a2, 40, a1 + 1120, 4);
  G4_VCALL<void>(a2, 40, a1 + 1124, 4);
  G4_VCALL<void>(a2, 40, a1 + 1128, 4);
  G4_VCALL<void>(a2, 40, a1 + 1132, 4);
  G4_VCALL<void>(a2, 40, a1 + 1136, 4);
  G4_VCALL<void>(a2, 40, a1 + 1140, 4);
  G4_VCALL<void>(a2, 40, a1 + 1144, 4);
  G4_VCALL<void>(a2, 40, a1 + 1148, 4);
  G4_VCALL<void>(a2, 40, a1 + 1152, 4);
  G4_VCALL<void>(a2, 40, a1 + 1156, 4);
  G4_VCALL<void>(a2, 40, a1 + 1160, 4);
  G4_VCALL<void>(a2, 40, a1 + 1164, 4);
  G4_VCALL<void>(a2, 40, a1 + 1168, 4);
  G4_VCALL<void>(a2, 40, a1 + 1172, 4);
  G4_VCALL<void>(a2, 40, a1 + 1176, 4);
  G4_VCALL<void>(a2, 40, a1 + 1180, 4);
  G4_VCALL<void>(a2, 40, a1 + 1184, 4);
  G4_VCALL<void>(a2, 40, a1 + 1188, 4);
  G4_VCALL<void>(a2, 40, a1 + 1192, 4);
  G4_VCALL<void>(a2, 40, a1 + 1196, 4);
  G4_VCALL<void>(a2, 40, a1 + 1200, 4);
  G4_VCALL<void>(a2, 40, a1 + 1204, 4);
  G4_VCALL<void>(a2, 40, a1 + 1208, 4);
  G4_VCALL<void>(a2, 40, a1 + 1212, 4);
  G4_VCALL<void>(a2, 40, a1 + 1216, 4);
  G4_VCALL<void>(a2, 40, a1 + 1220, 4);
  G4_VCALL<void>(a2, 40, a1 + 1224, 4);
  G4_VCALL<void>(a2, 40, a1 + 1228, 4);
  G4_VCALL<void>(a2, 40, a1 + 1232, 4);
  G4_VCALL<void>(a2, 40, a1 + 1236, 4);
  G4_VCALL<void>(a2, 40, a1 + 1240, 4);
  G4_VCALL<void>(a2, 40, a1 + 1244, 4);
  G4_VCALL<void>(a2, 40, a1 + 1248, 4);
  G4_VCALL<void>(a2, 40, a1 + 1252, 4);
  G4_VCALL<void>(a2, 40, a1 + 1256, 4);
  G4_VCALL<void>(a2, 40, a1 + 1260, 4);
  G4_VCALL<void>(a2, 40, a1 + 1264, 4);
  G4_VCALL<void>(a2, 40, a1 + 1268, 4);
  G4_VCALL<void>(a2, 40, a1 + 1272, 4);
  G4_VCALL<void>(a2, 40, a1 + 1276, 4);
  G4_VCALL<void>(a2, 40, a1 + 1280, 4);
  G4_VCALL<void>(a2, 40, a1 + 1284, 4);
  G4_VCALL<void>(a2, 40, a1 + 1288, 4);
  G4_VCALL<void>(a2, 40, a1 + 1292, 4);
  G4_VCALL<void>(a2, 40, a1 + 1296, 4);
  G4_VCALL<void>(a2, 40, a1 + 1300, 4);
  G4_VCALL<void>(a2, 40, a1 + 1304, 4);
  G4_VCALL<void>(a2, 40, a1 + 1308, 4);
  G4_VCALL<void>(a2, 40, a1 + 1312, 4);
  G4_VCALL<void>(a2, 40, a1 + 1316, 4);
  G4_VCALL<void>(a2, 40, a1 + 1320, 4);
  G4_VCALL<void>(a2, 40, a1 + 1324, 4);
  G4_VCALL<void>(a2, 40, a1 + 1328, 4);
  G4_VCALL<void>(a2, 40, a1 + 1332, 4);
  G4_VCALL<void>(a2, 40, a1 + 1336, 4);
  G4_VCALL<void>(a2, 40, a1 + 1340, 4);
  G4_VCALL<void>(a2, 40, a1 + 1344, 4);
  G4_VCALL<void>(a2, 40, a1 + 1348, 4);
  G4_VCALL<void>(a2, 40, a1 + 1352, 4);
  G4_VCALL<void>(a2, 40, a1 + 1356, 4);
  G4_VCALL<void>(a2, 40, a1 + 1360, 4);
  G4_VCALL<void>(a2, 40, a1 + 1364, 4);
  G4_VCALL<void>(a2, 40, a1 + 1368, 4);
  G4_VCALL<void>(a2, 40, a1 + 1372, 4);
  G4_VCALL<void>(a2, 40, a1 + 1376, 4);
  G4_VCALL<void>(a2, 40, a1 + 1380, 4);
  G4_VCALL<void>(a2, 40, a1 + 1384, 4);
  G4_VCALL<void>(a2, 40, a1 + 1388, 4);
  G4_VCALL<void>(a2, 40, a1 + 1392, 4);
  G4_VCALL<void>(a2, 40, a1 + 1396, 4);
  G4_VCALL<void>(a2, 40, a1 + 1400, 4);
  G4_VCALL<void>(a2, 40, a1 + 1404, 4);
  G4_VCALL<void>(a2, 40, a1 + 1408, 4);
  G4_VCALL<void>(a2, 40, a1 + 1412, 4);
  G4_VCALL<void>(a2, 40, a1 + 1416, 4);
  G4_VCALL<void>(a2, 40, a1 + 1420, 4);
  G4_VCALL<void>(a2, 40, a1 + 1424, 4);
  G4_VCALL<void>(a2, 40, a1 + 1428, 4);
  G4_VCALL<void>(a2, 40, a1 + 1432, 4);
  G4_VCALL<void>(a2, 40, a1 + 1436, 4);
  G4_VCALL<void>(a2, 40, a1 + 1440, 4);
  G4_VCALL<void>(a2, 40, a1 + 1444, 4);
  G4_VCALL<void>(a2, 40, a1 + 1448, 4);
  G4_VCALL<void>(a2, 40, a1 + 1452, 4);
  G4_VCALL<void>(a2, 40, a1 + 1456, 4);
  G4_VCALL<void>(a2, 40, a1 + 1460, 4);
  G4_VCALL<void>(a2, 40, a1 + 1464, 4);
  G4_VCALL<void>(a2, 40, a1 + 1468, 4);
  G4_VCALL<void>(a2, 40, a1 + 1472, 4);
  G4_VCALL<void>(a2, 40, a1 + 1476, 4);
  G4_VCALL<void>(a2, 40, a1 + 1480, 4);
  G4_VCALL<void>(a2, 40, a1 + 1484, 4);
  G4_VCALL<void>(a2, 40, a1 + 1488, 4);
  G4_VCALL<void>(a2, 40, a1 + 1492, 4);
  G4_VCALL<void>(a2, 40, a1 + 1496, 4);
  G4_VCALL<void>(a2, 40, a1 + 1500, 4);
  G4_VCALL<void>(a2, 40, a1 + 1504, 4);
  G4_VCALL<void>(a2, 40, a1 + 1508, 4);
  G4_VCALL<void>(a2, 40, a1 + 1512, 4);
  G4_VCALL<void>(a2, 40, a1 + 1516, 4);
  G4_VCALL<void>(a2, 40, a1 + 1520, 4);
  G4_VCALL<void>(a2, 40, a1 + 1524, 4);
  G4_VCALL<void>(a2, 40, a1 + 1528, 4);
  G4_VCALL<void>(a2, 40, a1 + 1532, 4);
  G4_VCALL<void>(a2, 40, a1 + 1536, 4);
  G4_VCALL<void>(a2, 40, a1 + 1540, 4);
  G4_VCALL<void>(a2, 40, a1 + 1544, 4);
  G4_VCALL<void>(a2, 40, a1 + 1548, 4);
  G4_VCALL<void>(a2, 40, a1 + 1552, 4);
  G4_VCALL<void>(a2, 40, a1 + 1556, 4);
  G4_VCALL<void>(a2, 40, a1 + 1560, 4);
  G4_VCALL<void>(a2, 40, a1 + 1564, 4);
  G4_VCALL<void>(a2, 40, a1 + 1568, 4);
  G4_VCALL<void>(a2, 40, a1 + 1572, 4);
  G4_VCALL<void>(a2, 40, a1 + 1576, 4);
  G4_VCALL<void>(a2, 40, a1 + 1580, 4);
  G4_VCALL<void>(a2, 40, a1 + 1584, 4);
  G4_VCALL<void>(a2, 40, a1 + 1588, 4);
  G4_VCALL<void>(a2, 40, a1 + 1592, 4);
  G4_VCALL<void>(a2, 40, a1 + 1596, 4);
  G4_VCALL<void>(a2, 40, a1 + 1600, 4);
  G4_VCALL<void>(a2, 40, a1 + 1604, 4);
  G4_VCALL<void>(a2, 40, a1 + 1608, 4);
  G4_VCALL<void>(a2, 40, a1 + 1612, 4);
  G4_VCALL<void>(a2, 40, a1 + 1616, 4);
  G4_VCALL<void>(a2, 40, a1 + 1620, 4);
  G4_VCALL<void>(a2, 40, a1 + 1624, 4);
  G4_VCALL<void>(a2, 40, a1 + 1628, 4);
  G4_VCALL<void>(a2, 40, a1 + 1632, 4);
  G4_VCALL<void>(a2, 40, a1 + 1636, 4);
  G4_VCALL<void>(a2, 40, a1 + 1640, 4);
  G4_VCALL<void>(a2, 40, a1 + 1644, 4);
  G4_VCALL<void>(a2, 40, a1 + 1648, 4);
  G4_VCALL<void>(a2, 40, a1 + 1652, 4);
  G4_VCALL<void>(a2, 40, a1 + 1656, 4);
  G4_VCALL<void>(a2, 40, a1 + 1660, 4);
  G4_VCALL<void>(a2, 40, a1 + 1664, 4);
  G4_VCALL<void>(a2, 40, a1 + 1668, 4);
  G4_VCALL<void>(a2, 40, a1 + 1672, 4);
  G4_VCALL<void>(a2, 40, a1 + 1676, 4);
  G4_VCALL<void>(a2, 40, a1 + 1680, 4);
  G4_VCALL<void>(a2, 40, a1 + 1684, 4);
  G4_VCALL<void>(a2, 40, a1 + 1688, 4);
  G4_VCALL<void>(a2, 40, a1 + 1692, 4);
  G4_VCALL<void>(a2, 40, a1 + 1696, 4);
  G4_VCALL<void>(a2, 40, a1 + 1700, 4);
  G4_VCALL<void>(a2, 40, a1 + 1704, 4);
  G4_VCALL<void>(a2, 40, a1 + 1708, 4);
  G4_VCALL<void>(a2, 40, a1 + 1712, 4);
  G4_VCALL<void>(a2, 40, a1 + 1716, 4);
  G4_VCALL<void>(a2, 40, a1 + 1720, 4);
  G4_VCALL<void>(a2, 40, a1 + 1724, 4);
  G4_VCALL<void>(a2, 40, a1 + 1728, 4);
  G4_VCALL<void>(a2, 40, a1 + 1732, 4);
  G4_VCALL<void>(a2, 40, a1 + 1736, 4);
  G4_VCALL<void>(a2, 40, a1 + 1740, 4);
  G4_VCALL<void>(a2, 40, a1 + 1744, 4);
  G4_VCALL<void>(a2, 40, a1 + 1748, 4);
  G4_VCALL<void>(a2, 40, a1 + 1752, 4);
  G4_VCALL<void>(a2, 40, a1 + 1756, 4);
  G4_VCALL<void>(a2, 40, a1 + 1760, 4);
  G4_VCALL<void>(a2, 40, a1 + 1764, 4);
  G4_VCALL<void>(a2, 40, a1 + 1768, 4);
  G4_VCALL<void>(a2, 40, a1 + 1772, 4);
  G4_VCALL<void>(a2, 40, a1 + 1776, 4);
  G4_VCALL<void>(a2, 40, a1 + 1780, 4);
  G4_VCALL<void>(a2, 40, a1 + 1784, 4);
  G4_VCALL<void>(a2, 40, a1 + 1788, 4);
  G4_VCALL<void>(a2, 40, a1 + 1792, 4);
  G4_VCALL<void>(a2, 40, a1 + 1796, 4);
  G4_VCALL<void>(a2, 40, a1 + 1800, 4);
  G4_VCALL<void>(a2, 40, a1 + 1804, 4);
  G4_VCALL<void>(a2, 40, a1 + 1808, 4);
  G4_VCALL<void>(a2, 40, a1 + 1812, 4);
  G4_VCALL<void>(a2, 40, a1 + 1816, 4);
  G4_VCALL<void>(a2, 40, a1 + 1820, 4);
  G4_VCALL<void>(a2, 40, a1 + 1824, 4);
  G4_VCALL<void>(a2, 40, a1 + 1828, 4);
  G4_VCALL<void>(a2, 40, a1 + 1832, 4);
  G4_VCALL<void>(a2, 40, a1 + 1836, 4);
  G4_VCALL<void>(a2, 40, a1 + 1840, 4);
  G4_VCALL<void>(a2, 40, a1 + 1844, 4);
  G4_VCALL<void>(a2, 40, a1 + 1848, 4);
  G4_VCALL<void>(a2, 40, a1 + 1852, 4);
  G4_VCALL<void>(a2, 40, a1 + 1856, 4);
  G4_VCALL<void>(a2, 40, a1 + 1860, 4);
  G4_VCALL<void>(a2, 40, a1 + 1864, 4);
  G4_VCALL<void>(a2, 40, a1 + 1868, 4);
  G4_VCALL<void>(a2, 40, a1 + 1872, 4);
  G4_VCALL<void>(a2, 40, a1 + 1876, 4);
  G4_VCALL<void>(a2, 40, a1 + 1880, 4);
  G4_VCALL<void>(a2, 40, a1 + 1884, 4);
  G4_VCALL<void>(a2, 40, a1 + 1888, 4);
  G4_VCALL<void>(a2, 40, a1 + 1892, 4);
  G4_VCALL<void>(a2, 40, a1 + 1896, 4);
  G4_VCALL<void>(a2, 40, a1 + 1900, 4);
  G4_VCALL<void>(a2, 40, a1 + 1904, 4);
  G4_VCALL<void>(a2, 40, a1 + 1908, 4);
  G4_VCALL<void>(a2, 40, a1 + 1912, 4);
  G4_VCALL<void>(a2, 40, a1 + 1916, 4);
  G4_VCALL<void>(a2, 40, a1 + 1920, 4);
  G4_VCALL<void>(a2, 40, a1 + 1924, 4);
  G4_VCALL<void>(a2, 40, a1 + 1928, 4);
  G4_VCALL<void>(a2, 40, a1 + 1932, 4);
  G4_VCALL<void>(a2, 40, a1 + 1936, 4);
  G4_VCALL<void>(a2, 40, a1 + 1940, 4);
  G4_VCALL<void>(a2, 40, a1 + 1944, 4);
  G4_VCALL<void>(a2, 40, a1 + 1948, 4);
  G4_VCALL<void>(a2, 40, a1 + 1952, 4);
  G4_VCALL<void>(a2, 40, a1 + 1956, 4);
  G4_VCALL<void>(a2, 40, a1 + 1960, 4);
  G4_VCALL<void>(a2, 40, a1 + 1964, 4);
  G4_VCALL<void>(a2, 40, a1 + 1968, 4);
  G4_VCALL<void>(a2, 40, a1 + 1972, 4);
  G4_VCALL<void>(a2, 40, a1 + 1976, 4);
  G4_VCALL<void>(a2, 40, a1 + 1980, 4);
  G4_VCALL<void>(a2, 40, a1 + 1984, 4);
  G4_VCALL<void>(a2, 40, a1 + 1988, 4);
  G4_VCALL<void>(a2, 40, a1 + 1992, 4);
  G4_VCALL<void>(a2, 40, a1 + 1996, 4);
  G4_VCALL<void>(a2, 40, a1 + 2000, 4);
  G4_VCALL<void>(a2, 40, a1 + 2004, 4);
  G4_VCALL<void>(a2, 40, a1 + 2008, 4);
  G4_VCALL<void>(a2, 40, a1 + 2012, 4);
  G4_VCALL<void>(a2, 40, a1 + 2016, 4);
  G4_VCALL<void>(a2, 40, a1 + 2020, 4);
  G4_VCALL<void>(a2, 40, a1 + 2024, 4);
  G4_VCALL<void>(a2, 40, a1 + 2028, 4);
  G4_VCALL<void>(a2, 40, a1 + 2032, 4);
  G4_VCALL<void>(a2, 40, a1 + 2036, 4);
  G4_VCALL<void>(a2, 40, a1 + 2040, 4);
  G4_VCALL<void>(a2, 40, a1 + 2044, 4);
  G4_VCALL<void>(a2, 40, a1 + 2048, 4);
  G4_VCALL<void>(a2, 40, a1 + 2052, 4);
  G4_VCALL<void>(a2, 40, a1 + 2056, 4);
  G4_VCALL<void>(a2, 40, a1 + 2060, 4);
  G4_VCALL<void>(a2, 40, a1 + 2064, 4);
  G4_VCALL<void>(a2, 40, a1 + 2068, 4);
  G4_VCALL<void>(a2, 40, a1 + 2072, 4);
  G4_VCALL<void>(a2, 40, a1 + 2076, 4);
  G4_VCALL<void>(a2, 40, a1 + 2080, 4);
  G4_VCALL<void>(a2, 40, a1 + 2084, 4);
  G4_VCALL<void>(a2, 40, a1 + 2088, 4);
  G4_VCALL<void>(a2, 40, a1 + 2092, 4);
  G4_VCALL<void>(a2, 40, a1 + 2096, 4);
  G4_VCALL<void>(a2, 40, a1 + 2100, 4);
  G4_VCALL<void>(a2, 40, a1 + 2104, 4);
  G4_VCALL<void>(a2, 40, a1 + 2108, 4);
  G4_VCALL<void>(a2, 40, a1 + 2112, 4);
  G4_VCALL<void>(a2, 40, a1 + 2116, 4);
  G4_VCALL<void>(a2, 40, a1 + 2120, 4);
  G4_VCALL<void>(a2, 40, a1 + 2124, 4);
  G4_VCALL<void>(a2, 40, a1 + 2128, 4);
  G4_VCALL<void>(a2, 40, a1 + 2132, 4);
  G4_VCALL<void>(a2, 40, a1 + 2136, 4);
  G4_VCALL<void>(a2, 40, a1 + 2140, 4);
  G4_VCALL<void>(a2, 40, a1 + 2144, 4);
  G4_VCALL<void>(a2, 40, a1 + 2148, 4);
  G4_VCALL<void>(a2, 40, a1 + 2152, 4);
  G4_VCALL<void>(a2, 40, a1 + 2156, 4);
  G4_VCALL<void>(a2, 40, a1 + 2160, 4);
  G4_VCALL<void>(a2, 40, a1 + 2164, 4);
  G4_VCALL<void>(a2, 40, a1 + 2168, 4);
  G4_VCALL<void>(a2, 40, a1 + 2172, 4);
  G4_VCALL<void>(a2, 40, a1 + 2176, 4);
  G4_VCALL<void>(a2, 40, a1 + 2180, 4);
  G4_VCALL<void>(a2, 40, a1 + 2184, 4);
  G4_VCALL<void>(a2, 40, a1 + 2188, 4);
  G4_VCALL<void>(a2, 40, a1 + 2192, 4);
  G4_VCALL<void>(a2, 40, a1 + 2196, 4);
  G4_VCALL<void>(a2, 40, a1 + 2200, 4);
  G4_VCALL<void>(a2, 40, a1 + 2204, 4);
  G4_VCALL<void>(a2, 40, a1 + 2208, 4);
  G4_VCALL<void>(a2, 40, a1 + 2212, 4);
  G4_VCALL<void>(a2, 40, a1 + 2216, 4);
  G4_VCALL<void>(a2, 40, a1 + 2220, 4);
  G4_VCALL<void>(a2, 40, a1 + 2224, 4);
  G4_VCALL<void>(a2, 40, a1 + 2228, 4);
  G4_VCALL<void>(a2, 40, a1 + 2232, 4);
  G4_VCALL<void>(a2, 40, a1 + 2236, 4);
  G4_VCALL<void>(a2, 40, a1 + 2240, 4);
  G4_VCALL<void>(a2, 40, a1 + 2244, 4);
  G4_VCALL<void>(a2, 40, a1 + 2248, 4);
  G4_VCALL<void>(a2, 40, a1 + 2252, 4);
  G4_VCALL<void>(a2, 40, a1 + 2256, 4);
  G4_VCALL<void>(a2, 40, a1 + 2260, 4);
  G4_VCALL<void>(a2, 40, a1 + 2264, 4);
  G4_VCALL<void>(a2, 40, a1 + 2268, 4);
  G4_VCALL<void>(a2, 40, a1 + 2272, 4);
  G4_VCALL<void>(a2, 40, a1 + 2276, 4);
  G4_VCALL<void>(a2, 40, a1 + 2280, 4);
  G4_VCALL<void>(a2, 40, a1 + 2284, 4);
  return G4_VCALL<int>(a2, 40, a1 + 2288, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1DA40  (binary VA: 0xa1da40)
// Original: sub_A1DA40
// ----------------------------------------------------------------------------
void *sub_A1DA40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DA70  (binary VA: 0xa1da70)
// Original: sub_A1DA70
// ----------------------------------------------------------------------------
int sub_A1DA70(uint8_t *a1, void *a2)
{
  uint8_t v3[13];

  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v3, 1);
  a1[16] = v3[0] != 0;
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1DB00  (binary VA: 0xa1db00)
// Original: sub_A1DB00
// ----------------------------------------------------------------------------
void *sub_A1DB00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 40) = 10000;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DB40  (binary VA: 0xa1db40)
// Original: sub_A1DB40
// ----------------------------------------------------------------------------
void *sub_A1DB40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = 10000;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DB80  (binary VA: 0xa1db80)
// Original: sub_A1DB80
// ----------------------------------------------------------------------------
void *sub_A1DB80(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 44) = 1138819072;
  *(uint32_t *)(a1 + 48) = 1138819072;
  *(uint32_t *)(a1 + 52) = 1138819072;
  *(uint32_t *)(a1 + 56) = 1120403456;
  *(uint32_t *)(a1 + 108) = 1120403456;
  *(uint32_t *)(a1 + 68) = 1112014848;
  *(uint32_t *)(a1 + 76) = 1084227584;
  *(uint32_t *)(a1 + 80) = 1084227584;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = -1046478848;
  *(uint32_t *)(a1 + 36) = 1115815936;
  *(uint32_t *)(a1 + 40) = 1116471296;
  *(uint32_t *)(a1 + 60) = 1123024896;
  *(uint32_t *)(a1 + 64) = 1140457472;
  *(uint32_t *)(a1 + 72) = 2000;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 1153138688;
  *(uint32_t *)(a1 + 96) = 1134559232;
  *(uint32_t *)(a1 + 100) = 1142292480;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 112) = 1165623296;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 1061997773;
  *(uint32_t *)(a1 + 132) = 1061997773;
  *(uint32_t *)(a1 + 144) = 1056964608;
  *(uint32_t *)(a1 + 148) = 1056964608;
  *(uint32_t *)(a1 + 152) = 1056964608;
  *(uint32_t *)(a1 + 180) = 1128792064;
  *(uint32_t *)(a1 + 228) = 1128792064;
  *(uint32_t *)(a1 + 160) = 1114636288;
  *(uint32_t *)(a1 + 168) = 1101004800;
  *(uint32_t *)(a1 + 216) = 1112014848;
  *(uint32_t *)(a1 + 220) = 1114636288;
  *(uint32_t *)(a1 + 244) = 1101004800;
  *(uint32_t *)(a1 + 124) = 1144750080;
  *(uint32_t *)(a1 + 128) = 1040187392;
  *(uint32_t *)(a1 + 136) = 1082130432;
  *(uint32_t *)(a1 + 140) = 1017370378;
  *(uint32_t *)(a1 + 156) = 1032805417;
  *(uint32_t *)(a1 + 164) = 1124204544;
  *(uint32_t *)(a1 + 172) = 1119092736;
  *(uint32_t *)(a1 + 176) = 1035489772;
  *(uint32_t *)(a1 + 184) = 1130430464;
  *(uint32_t *)(a1 + 188) = 1249125376;
  *(uint32_t *)(a1 + 192) = 1065353216;
  *(uint32_t *)(a1 + 196) = 1153957888;
  *(uint32_t *)(a1 + 200) = -1082130432;
  *(uint32_t *)(a1 + 204) = 1148846080;
  *(uint32_t *)(a1 + 208) = 1133903872;
  *(uint32_t *)(a1 + 212) = 1086324736;
  *(uint32_t *)(a1 + 224) = 1106247680;
  *(uint32_t *)(a1 + 232) = 1048576000;
  *(uint32_t *)(a1 + 236) = 1064849900;
  *(uint32_t *)(a1 + 240) = 1092616192;
  *(uint32_t *)(a1 + 248) = 1092616192;
  *(uint32_t *)(a1 + 252) = 0;
  *(uint32_t *)(a1 + 256) = 0;
  *(uint8_t *)(a1 + 260) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1DD60  (binary VA: 0xa1dd60)
// Original: sub_A1DD60
// ----------------------------------------------------------------------------
int sub_A1DD60(uint8_t *a1, void *a2)
{
  int result;
  uint8_t v3[13];

  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  G4_VCALL<void>(a2, 40, a1 + 100, 4);
  G4_VCALL<void>(a2, 40, a1 + 104, 4);
  G4_VCALL<void>(a2, 40, a1 + 108, 4);
  G4_VCALL<void>(a2, 40, a1 + 112, 4);
  G4_VCALL<void>(a2, 40, a1 + 116, 4);
  G4_VCALL<void>(a2, 40, a1 + 120, 4);
  G4_VCALL<void>(a2, 40, a1 + 124, 4);
  G4_VCALL<void>(a2, 40, a1 + 128, 4);
  G4_VCALL<void>(a2, 40, a1 + 132, 4);
  G4_VCALL<void>(a2, 40, a1 + 136, 4);
  G4_VCALL<void>(a2, 40, a1 + 140, 4);
  G4_VCALL<void>(a2, 40, a1 + 144, 4);
  G4_VCALL<void>(a2, 40, a1 + 148, 4);
  G4_VCALL<void>(a2, 40, a1 + 152, 4);
  G4_VCALL<void>(a2, 40, a1 + 156, 4);
  G4_VCALL<void>(a2, 40, a1 + 160, 4);
  G4_VCALL<void>(a2, 40, a1 + 164, 4);
  G4_VCALL<void>(a2, 40, a1 + 168, 4);
  G4_VCALL<void>(a2, 40, a1 + 172, 4);
  G4_VCALL<void>(a2, 40, a1 + 176, 4);
  G4_VCALL<void>(a2, 40, a1 + 180, 4);
  G4_VCALL<void>(a2, 40, a1 + 184, 4);
  G4_VCALL<void>(a2, 40, a1 + 188, 4);
  G4_VCALL<void>(a2, 40, a1 + 192, 4);
  G4_VCALL<void>(a2, 40, a1 + 196, 4);
  G4_VCALL<void>(a2, 40, a1 + 200, 4);
  G4_VCALL<void>(a2, 40, a1 + 204, 4);
  G4_VCALL<void>(a2, 40, a1 + 208, 4);
  G4_VCALL<void>(a2, 40, a1 + 212, 4);
  G4_VCALL<void>(a2, 40, a1 + 216, 4);
  G4_VCALL<void>(a2, 40, a1 + 220, 4);
  G4_VCALL<void>(a2, 40, a1 + 224, 4);
  G4_VCALL<void>(a2, 40, a1 + 228, 4);
  G4_VCALL<void>(a2, 40, a1 + 232, 4);
  G4_VCALL<void>(a2, 40, a1 + 236, 4);
  G4_VCALL<void>(a2, 40, a1 + 240, 4);
  G4_VCALL<void>(a2, 40, a1 + 244, 4);
  G4_VCALL<void>(a2, 40, a1 + 248, 4);
  G4_VCALL<void>(a2, 40, a1 + 252, 4);
  G4_VCALL<void>(a2, 40, a1 + 256, 4);
  result = G4_VCALL<int>(a2, 40, v3, 1);
  a1[260] = v3[0] != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E3C0  (binary VA: 0xa1e3c0)
// Original: sub_A1E3C0
// ----------------------------------------------------------------------------
void *sub_A1E3C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(__m128i *)(a1 + 8) = _mm_cmpeq_epi32(__m128i{}, __m128i{});
  *(__m128i *)(a1 + 24) = _mm_cmpeq_epi32(__m128i{}, __m128i{});
  *(uint8_t *)(a1 + 4) = 0;
  *(__m128i *)(a1 + 40) = _mm_cmpeq_epi32(__m128i{}, __m128i{});
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E3E0  (binary VA: 0xa1e3e0)
// Original: sub_A1E3E0
// ----------------------------------------------------------------------------
int sub_A1E3E0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  return G4_VCALL<int>(a2, 40, a1 + 52, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1E520  (binary VA: 0xa1e520)
// Original: sub_A1E520
// ----------------------------------------------------------------------------
void *sub_A1E520(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 68) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 76) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 84) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 88) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 92) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 96) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 104) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 112) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 116) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 120) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 136) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 148) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 156) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 160) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 164) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 168) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 172) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 176) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 180) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 184) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 188) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 192) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 196) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 200) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 204) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 216) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 220) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 224) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 228) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 232) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 236) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 240) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 244) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 248) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 252) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 256) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E660  (binary VA: 0xa1e660)
// Original: sub_A1E660
// ----------------------------------------------------------------------------
void *sub_A1E660(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 0xFFFFFFF;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E690  (binary VA: 0xa1e690)
// Original: sub_A1E690
// ----------------------------------------------------------------------------
void *sub_A1E690(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E6D0  (binary VA: 0xa1e6d0)
// Original: sub_A1E6D0
// ----------------------------------------------------------------------------
int sub_A1E6D0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1E720  (binary VA: 0xa1e720)
// Original: sub_A1E720
// ----------------------------------------------------------------------------
void *sub_A1E720(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E740  (binary VA: 0xa1e740)
// Original: sub_A1E740
// ----------------------------------------------------------------------------
void *sub_A1E740(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 20) = 1;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = -1;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E7A0  (binary VA: 0xa1e7a0)
// Original: sub_A1E7A0
// ----------------------------------------------------------------------------
void *sub_A1E7A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E7C0  (binary VA: 0xa1e7c0)
// Original: sub_A1E7C0
// ----------------------------------------------------------------------------
int sub_A1E7C0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1E830  (binary VA: 0xa1e830)
// Original: sub_A1E830
// ----------------------------------------------------------------------------
void *sub_A1E830(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E850  (binary VA: 0xa1e850)
// Original: sub_A1E850
// ----------------------------------------------------------------------------
int sub_A1E850(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1E8C0  (binary VA: 0xa1e8c0)
// Original: sub_A1E8C0
// ----------------------------------------------------------------------------
void *sub_A1E8C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E920  (binary VA: 0xa1e920)
// Original: sub_A1E920
// ----------------------------------------------------------------------------
void *sub_A1E920(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E950  (binary VA: 0xa1e950)
// Original: sub_A1E950
// ----------------------------------------------------------------------------
void *sub_A1E950(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E980  (binary VA: 0xa1e980)
// Original: sub_A1E980
// ----------------------------------------------------------------------------
void *sub_A1E980(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E9B0  (binary VA: 0xa1e9b0)
// Original: sub_A1E9B0
// ----------------------------------------------------------------------------
void *sub_A1E9B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1E9D0  (binary VA: 0xa1e9d0)
// Original: sub_A1E9D0
// ----------------------------------------------------------------------------
int sub_A1E9D0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1EA40  (binary VA: 0xa1ea40)
// Original: sub_A1EA40
// ----------------------------------------------------------------------------
void *sub_A1EA40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EA70  (binary VA: 0xa1ea70)
// Original: sub_A1EA70
// ----------------------------------------------------------------------------
int sub_A1EA70(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  return G4_VCALL<int>(a2, 40, a1 + 24, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1EB10  (binary VA: 0xa1eb10)
// Original: sub_A1EB10
// ----------------------------------------------------------------------------
void *sub_A1EB10(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = 4;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EB40  (binary VA: 0xa1eb40)
// Original: sub_A1EB40
// ----------------------------------------------------------------------------
void *sub_A1EB40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = -1;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)("menu_abilities_police.tga");
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = 1058642330;
  *(uint32_t *)(a1 + 48) = -25;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = -1;
  *(uint32_t *)(a1 + 64) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EBC0  (binary VA: 0xa1ebc0)
// Original: sub_A1EBC0
// ----------------------------------------------------------------------------
void *sub_A1EBC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1120403456;
  *(uint32_t *)(a1 + 12) = 1121714176;
  *(uint32_t *)(a1 + 16) = 1122369536;
  *(uint32_t *)(a1 + 20) = 1124204544;
  *(uint32_t *)(a1 + 24) = 1124859904;
  *(uint32_t *)(a1 + 28) = 1125515264;
  *(uint32_t *)(a1 + 32) = 12565;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EC00  (binary VA: 0xa1ec00)
// Original: sub_A1EC00
// ----------------------------------------------------------------------------
int sub_A1EC00(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  return G4_VCALL<int>(a2, 40, a1 + 32, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1ECD0  (binary VA: 0xa1ecd0)
// Original: sub_A1ECD0
// ----------------------------------------------------------------------------
void *sub_A1ECD0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1EDB0  (binary VA: 0xa1edb0)
// Original: sub_A1EDB0
// ----------------------------------------------------------------------------
int sub_A1EDB0(uint8_t *a1, void *a2)
{
  uint8_t v3[13];

  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, v3, 1);
  a1[60] = v3[0] != 0;
  G4_VCALL<void>(a2, 40, v3, 1);
  a1[61] = v3[0] != 0;
  G4_VCALL<void>(a2, 40, v3, 1);
  a1[62] = v3[0] != 0;
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  return G4_VCALL<int>(a2, 40, a1 + 100, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F050  (binary VA: 0xa1f050)
// Original: sub_A1F050
// ----------------------------------------------------------------------------
void *sub_A1F050(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 32) = 0x00FFFF66u;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = -1;
  *(uint32_t *)(a1 + 48) = -1;
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 56) = 500;
  *(uint32_t *)(a1 + 60) = 49;
  *(uint32_t *)(a1 + 64) = 2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F0C0  (binary VA: 0xa1f0c0)
// Original: sub_A1F0C0
// ----------------------------------------------------------------------------
void *sub_A1F0C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F0E0  (binary VA: 0xa1f0e0)
// Original: sub_A1F0E0
// ----------------------------------------------------------------------------
int sub_A1F0E0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F150  (binary VA: 0xa1f150)
// Original: sub_A1F150
// ----------------------------------------------------------------------------
void *sub_A1F150(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(g4_int128_t *)(a1 + 8) = xmmword_1C7C340;
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F180  (binary VA: 0xa1f180)
// Original: sub_A1F180
// ----------------------------------------------------------------------------
int sub_A1F180(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F210  (binary VA: 0xa1f210)
// Original: sub_A1F210
// ----------------------------------------------------------------------------
void *sub_A1F210(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F230  (binary VA: 0xa1f230)
// Original: sub_A1F230
// ----------------------------------------------------------------------------
int sub_A1F230(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F2A0  (binary VA: 0xa1f2a0)
// Original: sub_A1F2A0
// ----------------------------------------------------------------------------
void *sub_A1F2A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1;
  *(uint32_t *)(a1 + 12) = 1000;
  *(uint32_t *)(a1 + 16) = 1000;
  *(uint8_t *)(a1 + 20) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F2D0  (binary VA: 0xa1f2d0)
// Original: sub_A1F2D0
// ----------------------------------------------------------------------------
int sub_A1F2D0(uint8_t *a1, void *a2)
{
  int result;
  uint8_t v3[13];

  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  result = G4_VCALL<int>(a2, 40, v3, 1);
  a1[20] = v3[0] != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F360  (binary VA: 0xa1f360)
// Original: sub_A1F360
// ----------------------------------------------------------------------------
void *sub_A1F360(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F390  (binary VA: 0xa1f390)
// Original: sub_A1F390
// ----------------------------------------------------------------------------
void *sub_A1F390(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F3B0  (binary VA: 0xa1f3b0)
// Original: sub_A1F3B0
// ----------------------------------------------------------------------------
void *sub_A1F3B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F3D0  (binary VA: 0xa1f3d0)
// Original: sub_A1F3D0
// ----------------------------------------------------------------------------
void *sub_A1F3D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F3F0  (binary VA: 0xa1f3f0)
// Original: sub_A1F3F0
// ----------------------------------------------------------------------------
void *sub_A1F3F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F410  (binary VA: 0xa1f410)
// Original: sub_A1F410
// ----------------------------------------------------------------------------
void *sub_A1F410(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F430  (binary VA: 0xa1f430)
// Original: sub_A1F430
// ----------------------------------------------------------------------------
void *sub_A1F430(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F450  (binary VA: 0xa1f450)
// Original: sub_A1F450
// ----------------------------------------------------------------------------
void *sub_A1F450(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F470  (binary VA: 0xa1f470)
// Original: sub_A1F470
// ----------------------------------------------------------------------------
void *sub_A1F470(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F490  (binary VA: 0xa1f490)
// Original: sub_A1F490
// ----------------------------------------------------------------------------
void *sub_A1F490(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F4C0  (binary VA: 0xa1f4c0)
// Original: sub_A1F4C0
// ----------------------------------------------------------------------------
void *sub_A1F4C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F4F0  (binary VA: 0xa1f4f0)
// Original: sub_A1F4F0
// ----------------------------------------------------------------------------
void *sub_A1F4F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = -1;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 28) = -1;
  *(uint32_t *)(a1 + 32) = -1;
  *(uint32_t *)(a1 + 36) = -1;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = -1;
  *(uint32_t *)(a1 + 48) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F550  (binary VA: 0xa1f550)
// Original: sub_A1F550
// ----------------------------------------------------------------------------
int sub_A1F550(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  return G4_VCALL<int>(a2, 40, a1 + 48, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F6A0  (binary VA: 0xa1f6a0)
// Original: sub_A1F6A0
// ----------------------------------------------------------------------------
int sub_A1F6A0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F6F0  (binary VA: 0xa1f6f0)
// Original: sub_A1F6F0
// ----------------------------------------------------------------------------
void *sub_A1F6F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F720  (binary VA: 0xa1f720)
// Original: sub_A1F720
// ----------------------------------------------------------------------------
void *sub_A1F720(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 13227;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F780  (binary VA: 0xa1f780)
// Original: sub_A1F780
// ----------------------------------------------------------------------------
int sub_A1F780(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F7D0  (binary VA: 0xa1f7d0)
// Original: sub_A1F7D0
// ----------------------------------------------------------------------------
void *sub_A1F7D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F7F0  (binary VA: 0xa1f7f0)
// Original: sub_A1F7F0
// ----------------------------------------------------------------------------
void *sub_A1F7F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F810  (binary VA: 0xa1f810)
// Original: sub_A1F810
// ----------------------------------------------------------------------------
int sub_A1F810(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1F880  (binary VA: 0xa1f880)
// Original: sub_A1F880
// ----------------------------------------------------------------------------
void *sub_A1F880(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)("ev_fs_start_concrete");
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 1061997773;
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)("ev_fs_walk_concrete");
  *(uint32_t *)(a1 + 52) = 80;
  *(uint32_t *)(a1 + 56) = 130;
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)("ev_fs_run_concrete");
  *(uint32_t *)(a1 + 60) = 131;
  *(uint32_t *)(a1 + 64) = 129;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)("ev_fs_sprint_concrete");
  *(uint32_t *)(a1 + 68) = 130;
  *(uint32_t *)(a1 + 72) = 133;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)("ev_fs_end_concrete");
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)("ev_fs_jump_concrete");
  *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)("ev_fs_land_concrete");
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)("sfx_tires.vxvs");
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)("ev_burnout_loop");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F920  (binary VA: 0xa1f920)
// Original: sub_A1F920
// ----------------------------------------------------------------------------
void *sub_A1F920(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 3;
  *(uint32_t *)(a1 + 16) = 5;
  *(uint32_t *)(a1 + 20) = 8;
  *(uint32_t *)(a1 + 24) = 9;
  *(uint32_t *)(a1 + 28) = 10;
  *(uint32_t *)(a1 + 32) = 11;
  *(uint32_t *)(a1 + 36) = 13;
  *(uint32_t *)(a1 + 40) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1F970  (binary VA: 0xa1f970)
// Original: sub_A1F970
// ----------------------------------------------------------------------------
int sub_A1F970(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  return G4_VCALL<int>(a2, 40, a1 + 40, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1FA70  (binary VA: 0xa1fa70)
// Original: sub_A1FA70
// ----------------------------------------------------------------------------
void *sub_A1FA70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)("MeleeWeaponGroundAttack");
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)("MeleeWeaponAttack");
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)("MeleeWeaponComboAttack");
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 68) = (uint32_t)(uintptr_t)("MeleeWeaponFierceAttack");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FB00  (binary VA: 0xa1fb00)
// Original: sub_A1FB00
// ----------------------------------------------------------------------------
uint8_t * sub_A1FB00(uint8_t *a1)
{
  a1[4] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FB20  (binary VA: 0xa1fb20)
// Original: sub_A1FB20
// ----------------------------------------------------------------------------
int sub_A1FB20(uint8_t *a1, void *a2)
{
  int result;
  alignas(4) char v3;

  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, &v3, 1);
  a1[5] = v3 != 0;
  G4_VCALL<void>(a2, 40, &v3, 1);
  a1[6] = v3 != 0;
  G4_VCALL<void>(a2, 40, &v3, 1);
  a1[7] = v3 != 0;
  result = G4_VCALL<int>(a2, 40, &v3, 1);
  a1[8] = v3 != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FBF0  (binary VA: 0xa1fbf0)
// Original: sub_A1FBF0
// ----------------------------------------------------------------------------
int sub_A1FBF0(uint8_t *a1, void *a2)
{
  int result;
  uint8_t v3[5];

  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  result = G4_VCALL<int>(a2, 40, v3, 1);
  a1[5] = v3[0] != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FC50  (binary VA: 0xa1fc50)
// Original: sub_A1FC50
// ----------------------------------------------------------------------------
void *sub_A1FC50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 1060320051;
  *(uint32_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FC90  (binary VA: 0xa1fc90)
// Original: sub_A1FC90
// ----------------------------------------------------------------------------
void *sub_A1FC90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FCC0  (binary VA: 0xa1fcc0)
// Original: sub_A1FCC0
// ----------------------------------------------------------------------------
void *sub_A1FCC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FCE0  (binary VA: 0xa1fce0)
// Original: sub_A1FCE0
// ----------------------------------------------------------------------------
void *sub_A1FCE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)("Zyyy");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FD20  (binary VA: 0xa1fd20)
// Original: sub_A1FD20
// ----------------------------------------------------------------------------
void *sub_A1FD20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(g4_int128_t *)(a1 + 8) = xmmword_1C7C350;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FD60  (binary VA: 0xa1fd60)
// Original: sub_A1FD60
// ----------------------------------------------------------------------------
void *sub_A1FD60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = 1;
  *(uint32_t *)(a1 + 20) = 2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FDA0  (binary VA: 0xa1fda0)
// Original: sub_A1FDA0
// ----------------------------------------------------------------------------
void *sub_A1FDA0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 40970;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FDC0  (binary VA: 0xa1fdc0)
// Original: sub_A1FDC0
// ----------------------------------------------------------------------------
void *sub_A1FDC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FDE0  (binary VA: 0xa1fde0)
// Original: sub_A1FDE0
// ----------------------------------------------------------------------------
int sub_A1FDE0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1FE60  (binary VA: 0xa1fe60)
// Original: sub_A1FE60
// ----------------------------------------------------------------------------
int sub_A1FE60(uint8_t *a1)
{
  int result;

  if ( a1[4] != 0 )
    result = G4_VCALL<int>(a1, 8);
  a1[4] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FE90  (binary VA: 0xa1fe90)
// Original: sub_A1FE90
// ----------------------------------------------------------------------------
void *sub_A1FE90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 28) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FED0  (binary VA: 0xa1fed0)
// Original: sub_A1FED0
// ----------------------------------------------------------------------------
int sub_A1FED0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  return G4_VCALL<int>(a2, 40, a1 + 28, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A1FF90  (binary VA: 0xa1ff90)
// Original: sub_A1FF90
// ----------------------------------------------------------------------------
void *sub_A1FF90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A1FFC0  (binary VA: 0xa1ffc0)
// Original: sub_A1FFC0
// ----------------------------------------------------------------------------
int sub_A1FFC0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  return G4_VCALL<int>(a2, 40, a1 + 24, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20060  (binary VA: 0xa20060)
// Original: sub_A20060
// ----------------------------------------------------------------------------
void *sub_A20060(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(__m128i *)(a1 + 8) = g4_m128_from<__m128i>(0LL);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20080  (binary VA: 0xa20080)
// Original: sub_A20080
// ----------------------------------------------------------------------------
int sub_A20080(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20110  (binary VA: 0xa20110)
// Original: sub_A20110
// ----------------------------------------------------------------------------
void *sub_A20110(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 20500;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)("Idle");
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20150  (binary VA: 0xa20150)
// Original: sub_A20150
// ----------------------------------------------------------------------------
void *sub_A20150(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20170  (binary VA: 0xa20170)
// Original: sub_A20170
// ----------------------------------------------------------------------------
int sub_A20170(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A201E0  (binary VA: 0xa201e0)
// Original: sub_A201E0
// ----------------------------------------------------------------------------
void *sub_A201E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)("photo_mission1");
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 28) = -1;
  *(uint32_t *)(a1 + 32) = -1;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 1;
  *(uint32_t *)(a1 + 52) = 200;
  *(uint32_t *)(a1 + 56) = 20000;
  *(uint8_t *)(a1 + 64) = 0;
  *(uint8_t *)(a1 + 65) = 0;
  *(uint8_t *)(a1 + 66) = 1;
  *(uint8_t *)(a1 + 67) = 0;
  *(uint32_t *)(a1 + 68) = -1;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = -1;
  *(uint32_t *)(a1 + 80) = 2;
  *(uint32_t *)(a1 + 84) = 160000;
  *(uint32_t *)(a1 + 88) = 130000;
  *(uint32_t *)(a1 + 92) = 90000;
  *(uint32_t *)(a1 + 96) = -1;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 132) = 1;
  *(uint8_t *)(a1 + 133) = 0;
  *(uint8_t *)(a1 + 134) = 0;
  *(uint8_t *)(a1 + 135) = 0;
  *(uint8_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = -1;
  *(uint32_t *)(a1 + 160) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20340  (binary VA: 0xa20340)
// Original: sub_A20340
// ----------------------------------------------------------------------------
void *sub_A20340(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20360  (binary VA: 0xa20360)
// Original: sub_A20360
// ----------------------------------------------------------------------------
int sub_A20360(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A203D0  (binary VA: 0xa203d0)
// Original: sub_A203D0
// ----------------------------------------------------------------------------
void *sub_A203D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)("social_unknown_avatar");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20400  (binary VA: 0xa20400)
// Original: sub_A20400
// ----------------------------------------------------------------------------
void *sub_A20400(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20430  (binary VA: 0xa20430)
// Original: sub_A20430
// ----------------------------------------------------------------------------
void *sub_A20430(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20460  (binary VA: 0xa20460)
// Original: sub_A20460
// ----------------------------------------------------------------------------
void *sub_A20460(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20490  (binary VA: 0xa20490)
// Original: sub_A20490
// ----------------------------------------------------------------------------
void *sub_A20490(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A204B0  (binary VA: 0xa204b0)
// Original: sub_A204B0
// ----------------------------------------------------------------------------
void *sub_A204B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A204D0  (binary VA: 0xa204d0)
// Original: sub_A204D0
// ----------------------------------------------------------------------------
int sub_A204D0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20540  (binary VA: 0xa20540)
// Original: sub_A20540
// ----------------------------------------------------------------------------
void *sub_A20540(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A205A0  (binary VA: 0xa205a0)
// Original: sub_A205A0
// ----------------------------------------------------------------------------
int sub_A205A0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A205F0  (binary VA: 0xa205f0)
// Original: sub_A205F0
// ----------------------------------------------------------------------------
void *sub_A205F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20620  (binary VA: 0xa20620)
// Original: sub_A20620
// ----------------------------------------------------------------------------
void *sub_A20620(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 28) = 1080033280;
  *(uint32_t *)(a1 + 36) = 1080033280;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = 1056964608;
  *(uint32_t *)(a1 + 16) = 1084227584;
  *(uint32_t *)(a1 + 20) = 1107296256;
  *(uint32_t *)(a1 + 24) = 1101004800;
  *(uint32_t *)(a1 + 32) = 1058642330;
  *(uint32_t *)(a1 + 40) = 1077936128;
  *(uint32_t *)(a1 + 44) = 1017370378;
  *(uint32_t *)(a1 + 48) = 1028443341;
  *(uint32_t *)(a1 + 52) = 1097859072;
  *(uint32_t *)(a1 + 56) = 1077936128;
  *(uint32_t *)(a1 + 60) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A206A0  (binary VA: 0xa206a0)
// Original: sub_A206A0
// ----------------------------------------------------------------------------
void *sub_A206A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 30;
  *(uint32_t *)(a1 + 12) = 10000;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A206D0  (binary VA: 0xa206d0)
// Original: sub_A206D0
// ----------------------------------------------------------------------------
void *sub_A206D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A206F0  (binary VA: 0xa206f0)
// Original: sub_A206F0
// ----------------------------------------------------------------------------
void *sub_A206F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20720  (binary VA: 0xa20720)
// Original: sub_A20720
// ----------------------------------------------------------------------------
void *sub_A20720(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20740  (binary VA: 0xa20740)
// Original: sub_A20740
// ----------------------------------------------------------------------------
void *sub_A20740(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 44) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A207A0  (binary VA: 0xa207a0)
// Original: sub_A207A0
// ----------------------------------------------------------------------------
void *sub_A207A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = -1;
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 29;
  *(uint32_t *)(a1 + 36) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20810  (binary VA: 0xa20810)
// Original: sub_A20810
// ----------------------------------------------------------------------------
int sub_A20810(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20860  (binary VA: 0xa20860)
// Original: sub_A20860
// ----------------------------------------------------------------------------
void *sub_A20860(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)("menu_locations_photos_property_default.tga");
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 32) = 28;
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)("Respawn_Startup_StripClub");
  *(uint32_t *)(a1 + 40) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A208C0  (binary VA: 0xa208c0)
// Original: sub_A208C0
// ----------------------------------------------------------------------------
void *sub_A208C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A208E0  (binary VA: 0xa208e0)
// Original: sub_A208E0
// ----------------------------------------------------------------------------
void *sub_A208E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20900  (binary VA: 0xa20900)
// Original: sub_A20900
// ----------------------------------------------------------------------------
void *sub_A20900(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20950  (binary VA: 0xa20950)
// Original: sub_A20950
// ----------------------------------------------------------------------------
void *sub_A20950(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20970  (binary VA: 0xa20970)
// Original: sub_A20970
// ----------------------------------------------------------------------------
int sub_A20970(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20A00  (binary VA: 0xa20a00)
// Original: sub_A20A00
// ----------------------------------------------------------------------------
int sub_A20A00(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20A50  (binary VA: 0xa20a50)
// Original: sub_A20A50
// ----------------------------------------------------------------------------
void *sub_A20A50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20A70  (binary VA: 0xa20a70)
// Original: sub_A20A70
// ----------------------------------------------------------------------------
int sub_A20A70(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20AE0  (binary VA: 0xa20ae0)
// Original: sub_A20AE0
// ----------------------------------------------------------------------------
void *sub_A20AE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20B00  (binary VA: 0xa20b00)
// Original: sub_A20B00
// ----------------------------------------------------------------------------
int sub_A20B00(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20B70  (binary VA: 0xa20b70)
// Original: sub_A20B70
// ----------------------------------------------------------------------------
void *sub_A20B70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1092616192;
  *(uint32_t *)(a1 + 12) = 1107296256;
  *(uint32_t *)(a1 + 16) = 1084227584;
  *(uint32_t *)(a1 + 20) = 1056964608;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 1056964608;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20C30  (binary VA: 0xa20c30)
// Original: sub_A20C30
// ----------------------------------------------------------------------------
void *sub_A20C30(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20C50  (binary VA: 0xa20c50)
// Original: sub_A20C50
// ----------------------------------------------------------------------------
int sub_A20C50(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20CD0  (binary VA: 0xa20cd0)
// Original: sub_A20CD0
// ----------------------------------------------------------------------------
int sub_A20CD0(uint8_t *a1)
{
  int result;

  if ( a1[4] != 0 )
    result = G4_VCALL<int>(a1, 8);
  a1[4] = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A20D00  (binary VA: 0xa20d00)
// Original: sub_A20D00
// ----------------------------------------------------------------------------
void *sub_A20D00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(g4_int128_t *)(a1 + 40) = xmmword_1C7C360;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1065353216;
  *(uint32_t *)(a1 + 12) = 1082130432;
  *(uint32_t *)(a1 + 16) = 1098907648;
  *(uint32_t *)(a1 + 20) = 1056964608;
  *(uint32_t *)(a1 + 24) = 0x40000000;
  *(uint32_t *)(a1 + 28) = 1084227584;
  *(uint32_t *)(a1 + 32) = 1128792064;
  *(uint32_t *)(a1 + 36) = 1056964608;
  *(uint32_t *)(a1 + 56) = 1036831949;
  *(uint32_t *)(a1 + 60) = 1061997773;
  *(uint32_t *)(a1 + 64) = 0x40000000;
  *(uint32_t *)(a1 + 68) = 1112014848;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A20D80  (binary VA: 0xa20d80)
// Original: sub_A20D80
// ----------------------------------------------------------------------------
int sub_A20D80(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  return G4_VCALL<int>(a2, 40, a1 + 68, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A20F20  (binary VA: 0xa20f20)
// Original: sub_A20F20
// ----------------------------------------------------------------------------
void *sub_A20F20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 20) = 1065353216;
  *(uint32_t *)(a1 + 48) = 1065353216;
  *(uint32_t *)(a1 + 52) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1056964608;
  *(uint32_t *)(a1 + 84) = 1065353216;
  *(uint32_t *)(a1 + 88) = 1056964608;
  *(uint32_t *)(a1 + 16) = 0x40000000;
  *(uint32_t *)(a1 + 108) = 1101004800;
  *(uint32_t *)(a1 + 116) = 1101004800;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1025758986;
  *(uint32_t *)(a1 + 12) = 1084227584;
  *(uint32_t *)(a1 + 24) = 200;
  *(uint32_t *)(a1 + 28) = 2000;
  *(uint32_t *)(a1 + 32) = 50;
  *(uint32_t *)(a1 + 36) = 200;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 1067869798;
  *(uint32_t *)(a1 + 56) = 1041865114;
  *(uint32_t *)(a1 + 60) = -1090519040;
  *(uint32_t *)(a1 + 68) = -1091190129;
  *(uint32_t *)(a1 + 72) = 1060320051;
  *(uint32_t *)(a1 + 76) = 1048871279;
  *(uint32_t *)(a1 + 80) = 1028443341;
  *(uint32_t *)(a1 + 92) = 1061997773;
  *(uint32_t *)(a1 + 96) = 1036831949;
  *(uint32_t *)(a1 + 100) = 1075838976;
  *(uint32_t *)(a1 + 104) = 250;
  *(uint32_t *)(a1 + 112) = 1090519040;
  *(uint32_t *)(a1 + 120) = 1127481344;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 1093664768;
  *(uint32_t *)(a1 + 132) = 0x40000000;
  *(uint32_t *)(a1 + 136) = 400;
  *(uint32_t *)(a1 + 140) = 1036831949;
  *(uint32_t *)(a1 + 144) = 1060320051;
  *(uint32_t *)(a1 + 148) = 1112014848;
  *(uint32_t *)(a1 + 152) = 800;
  *(uint32_t *)(a1 + 156) = 200;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 100;
  *(uint32_t *)(a1 + 168) = 9999999u;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 4000;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21080  (binary VA: 0xa21080)
// Original: sub_A21080
// ----------------------------------------------------------------------------
int sub_A21080(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  G4_VCALL<void>(a2, 40, a1 + 100, 4);
  G4_VCALL<void>(a2, 40, a1 + 104, 4);
  G4_VCALL<void>(a2, 40, a1 + 108, 4);
  G4_VCALL<void>(a2, 40, a1 + 112, 4);
  G4_VCALL<void>(a2, 40, a1 + 116, 4);
  G4_VCALL<void>(a2, 40, a1 + 120, 4);
  G4_VCALL<void>(a2, 40, a1 + 124, 4);
  G4_VCALL<void>(a2, 40, a1 + 128, 4);
  G4_VCALL<void>(a2, 40, a1 + 132, 4);
  G4_VCALL<void>(a2, 40, a1 + 136, 4);
  G4_VCALL<void>(a2, 40, a1 + 140, 4);
  G4_VCALL<void>(a2, 40, a1 + 144, 4);
  G4_VCALL<void>(a2, 40, a1 + 148, 4);
  G4_VCALL<void>(a2, 40, a1 + 152, 4);
  G4_VCALL<void>(a2, 40, a1 + 156, 4);
  G4_VCALL<void>(a2, 40, a1 + 160, 4);
  G4_VCALL<void>(a2, 40, a1 + 164, 4);
  G4_VCALL<void>(a2, 40, a1 + 168, 4);
  G4_VCALL<void>(a2, 40, a1 + 172, 4);
  G4_VCALL<void>(a2, 40, a1 + 176, 4);
  return G4_VCALL<int>(a2, 40, a1 + 180, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A214D0  (binary VA: 0xa214d0)
// Original: sub_A214D0
// ----------------------------------------------------------------------------
void *sub_A214D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = -1;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint8_t *)(a1 + 60) = 1;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21560  (binary VA: 0xa21560)
// Original: sub_A21560
// ----------------------------------------------------------------------------
void *sub_A21560(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21590  (binary VA: 0xa21590)
// Original: sub_A21590
// ----------------------------------------------------------------------------
void *sub_A21590(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)("CoverObjectCrouch");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A215C0  (binary VA: 0xa215c0)
// Original: sub_A215C0
// ----------------------------------------------------------------------------
void *sub_A215C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A215E0  (binary VA: 0xa215e0)
// Original: sub_A215E0
// ----------------------------------------------------------------------------
void *sub_A215E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 5) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 17) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 28) = 1;
  *(uint32_t *)(a1 + 32) = 1065353216;
  *(uint32_t *)(a1 + 36) = 1;
  *(uint8_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 56) = 0;
  *(uint8_t *)(a1 + 60) = 0;
  *(uint8_t *)(a1 + 61) = 0;
  *(uint8_t *)(a1 + 62) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 4;
  *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 76) = 1;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint8_t *)(a1 + 84) = 0;
  return a1;
}


// ----------------------------------------------------------------------------
// Function: sub_A21870  (binary VA: 0xa21870)
// Original: sub_A21870
// ----------------------------------------------------------------------------
void *sub_A21870(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21890  (binary VA: 0xa21890)
// Original: sub_A21890
// ----------------------------------------------------------------------------
void *sub_A21890(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 5;
  *(uint32_t *)(a1 + 12) = 8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A218B0  (binary VA: 0xa218b0)
// Original: sub_A218B0
// ----------------------------------------------------------------------------
int sub_A218B0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A21920  (binary VA: 0xa21920)
// Original: sub_A21920
// ----------------------------------------------------------------------------
void *sub_A21920(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)("gun_barrel-node");
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21970  (binary VA: 0xa21970)
// Original: sub_A21970
// ----------------------------------------------------------------------------
void *sub_A21970(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21990  (binary VA: 0xa21990)
// Original: sub_A21990
// ----------------------------------------------------------------------------
void *sub_A21990(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 16) = 1110704128;
  *(uint32_t *)(a1 + 20) = 1110704128;
  *(uint32_t *)(a1 + 8) = 1157234688;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 120) = 1157234688;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = 10;
  *(uint32_t *)(a1 + 24) = 500;
  *(uint32_t *)(a1 + 32) = 1067030938;
  *(uint32_t *)(a1 + 36) = 1067030938;
  *(uint32_t *)(a1 + 40) = 1067030938;
  *(uint32_t *)(a1 + 48) = -1;
  *(uint8_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 96) = 88;
  *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 104) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 112) = 1198153728;
  *(uint32_t *)(a1 + 116) = 1148846080;
  *(uint32_t *)(a1 + 124) = -1;
  *(uint8_t *)(a1 + 128) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21A50  (binary VA: 0xa21a50)
// Original: sub_A21A50
// ----------------------------------------------------------------------------
void *sub_A21A50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 6;
  *(uint32_t *)(a1 + 20) = 1;
  *(uint32_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21A80  (binary VA: 0xa21a80)
// Original: sub_A21A80
// ----------------------------------------------------------------------------
int sub_A21A80(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  return G4_VCALL<int>(a2, 40, a1 + 24, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A21B20  (binary VA: 0xa21b20)
// Original: sub_A21B20
// ----------------------------------------------------------------------------
void *sub_A21B20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21B60  (binary VA: 0xa21b60)
// Original: sub_A21B60
// ----------------------------------------------------------------------------
void *sub_A21B60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 56) = -915135488;
  *(uint32_t *)(a1 + 60) = -915135488;
  *(uint32_t *)(a1 + 64) = -915135488;
  *(uint8_t *)(a1 + 5) = 1;
  *(uint8_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 29) = 0;
  *(uint32_t *)(a1 + 32) = 13;
  *(uint32_t *)(a1 + 36) = 14;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 68) = 21227;
  *(uint32_t *)(a1 + 72) = 21227;
  *(uint32_t *)(a1 + 76) = 21228;
  *(uint32_t *)(a1 + 80) = 21228;
  *(uint32_t *)(a1 + 84) = (uint32_t)(uintptr_t)("menu_locations_photos_property_default.tga");
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21C00  (binary VA: 0xa21c00)
// Original: sub_A21C00
// ----------------------------------------------------------------------------
void *sub_A21C00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21C20  (binary VA: 0xa21c20)
// Original: sub_A21C20
// ----------------------------------------------------------------------------
int sub_A21C20(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A21C90  (binary VA: 0xa21c90)
// Original: sub_A21C90
// ----------------------------------------------------------------------------
void *sub_A21C90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 5) = 1;
  *(uint8_t *)(a1 + 6) = 1;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21CE0  (binary VA: 0xa21ce0)
// Original: sub_A21CE0
// ----------------------------------------------------------------------------
void *sub_A21CE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21D00  (binary VA: 0xa21d00)
// Original: sub_A21D00
// ----------------------------------------------------------------------------
void *sub_A21D00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21D30  (binary VA: 0xa21d30)
// Original: sub_A21D30
// ----------------------------------------------------------------------------
void *sub_A21D30(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 16) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21D60  (binary VA: 0xa21d60)
// Original: sub_A21D60
// ----------------------------------------------------------------------------
void *sub_A21D60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21DA0  (binary VA: 0xa21da0)
// Original: sub_A21DA0
// ----------------------------------------------------------------------------
__m128i * sub_A21DA0(__m128i *a1)
{
  a1[1] = g4_m128_from<__m128i>(0LL);
g4_m128_lane<int8_t>(*(a1), 4) = 0;
g4_m128_lane<int32_t>(*(a1), 2) = (int32_t)(uintptr_t)(&unk_1B15112);
g4_m128_lane<int8_t>(*(a1), 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21DD0  (binary VA: 0xa21dd0)
// Original: sub_A21DD0
// ----------------------------------------------------------------------------
void *sub_A21DD0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21DF0  (binary VA: 0xa21df0)
// Original: sub_A21DF0
// ----------------------------------------------------------------------------
void *sub_A21DF0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21E10  (binary VA: 0xa21e10)
// Original: sub_A21E10
// ----------------------------------------------------------------------------
void *sub_A21E10(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 40970;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 32) = 0;
  *(uint8_t *)(a1 + 33) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21E60  (binary VA: 0xa21e60)
// Original: sub_A21E60
// ----------------------------------------------------------------------------
void *sub_A21E60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21E80  (binary VA: 0xa21e80)
// Original: sub_A21E80
// ----------------------------------------------------------------------------
int sub_A21E80(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A21EF0  (binary VA: 0xa21ef0)
// Original: sub_A21EF0
// ----------------------------------------------------------------------------
void *sub_A21EF0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 1;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 1;
  *(uint32_t *)(a1 + 52) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A21F40  (binary VA: 0xa21f40)
// Original: sub_A21F40
// ----------------------------------------------------------------------------
int sub_A21F40(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  return G4_VCALL<int>(a2, 40, a1 + 52, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A22080  (binary VA: 0xa22080)
// Original: sub_A22080
// ----------------------------------------------------------------------------
void *sub_A22080(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A220A0  (binary VA: 0xa220a0)
// Original: sub_A220A0
// ----------------------------------------------------------------------------
int sub_A220A0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A22110  (binary VA: 0xa22110)
// Original: sub_A22110
// ----------------------------------------------------------------------------
void *sub_A22110(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 981668463;
  *(uint32_t *)(a1 + 12) = 981668463;
  *(uint32_t *)(a1 + 16) = 981668463;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22130  (binary VA: 0xa22130)
// Original: sub_A22130
// ----------------------------------------------------------------------------
int sub_A22130(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A221A0  (binary VA: 0xa221a0)
// Original: sub_A221A0
// ----------------------------------------------------------------------------
void *sub_A221A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A221C0  (binary VA: 0xa221c0)
// Original: sub_A221C0
// ----------------------------------------------------------------------------
void *sub_A221C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22200  (binary VA: 0xa22200)
// Original: sub_A22200
// ----------------------------------------------------------------------------
void *sub_A22200(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(__m128i *)(a1 + 8) = g4_m128_from<__m128i>(0LL);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22220  (binary VA: 0xa22220)
// Original: sub_A22220
// ----------------------------------------------------------------------------
int sub_A22220(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A222B0  (binary VA: 0xa222b0)
// Original: sub_A222B0
// ----------------------------------------------------------------------------
void *sub_A222B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A222D0  (binary VA: 0xa222d0)
// Original: sub_A222D0
// ----------------------------------------------------------------------------
void *sub_A222D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1065353216;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A222F0  (binary VA: 0xa222f0)
// Original: sub_A222F0
// ----------------------------------------------------------------------------
int sub_A222F0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A22340  (binary VA: 0xa22340)
// Original: sub_A22340
// ----------------------------------------------------------------------------
void *sub_A22340(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 68) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 76) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 80) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 84) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 88) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 92) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 96) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 100) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 104) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 112) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 116) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 120) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 136) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 140) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 148) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 152) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 156) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 160) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 164) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A223F0  (binary VA: 0xa223f0)
// Original: sub_A223F0
// ----------------------------------------------------------------------------
void *sub_A223F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22420  (binary VA: 0xa22420)
// Original: sub_A22420
// ----------------------------------------------------------------------------
void *sub_A22420(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 84) = 1065353216;
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 12) = 3;
  *(uint32_t *)(a1 + 16) = -1;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 32) = 1;
  *(uint32_t *)(a1 + 36) = 5120;
  *(uint32_t *)(a1 + 40) = 400;
  *(uint32_t *)(a1 + 44) = 11264;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint8_t *)(a1 + 52) = 1;
  *(uint32_t *)(a1 + 56) = 5000;
  *(uint32_t *)(a1 + 60) = 10;
  *(uint32_t *)(a1 + 64) = 12000;
  *(uint32_t *)(a1 + 68) = 60000;
  *(uint32_t *)(a1 + 72) = 200000;
  *(uint32_t *)(a1 + 76) = 1069547520;
  *(uint32_t *)(a1 + 80) = 800;
  *(uint32_t *)(a1 + 88) = 1;
  *(uint32_t *)(a1 + 92) = 1;
  *(uint32_t *)(a1 + 96) = 1;
  *(uint32_t *)(a1 + 100) = 1;
  *(uint32_t *)(a1 + 104) = 1;
  *(uint32_t *)(a1 + 108) = 0;
  *(uint32_t *)(a1 + 112) = 0;
  *(uint32_t *)(a1 + 116) = 0;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 64;
  *(uint32_t *)(a1 + 140) = 250;
  *(uint8_t *)(a1 + 144) = 1;
  *(uint8_t *)(a1 + 145) = 1;
  *(uint8_t *)(a1 + 146) = 1;
  *(uint8_t *)(a1 + 147) = 0;
  *(uint8_t *)(a1 + 148) = 0;
  *(uint8_t *)(a1 + 149) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 156) = 0;
  *(uint8_t *)(a1 + 157) = 0;
  *(uint8_t *)(a1 + 158) = 0;
  *(uint8_t *)(a1 + 159) = 0;
  *(uint8_t *)(a1 + 160) = 0;
  *(uint8_t *)(a1 + 161) = 0;
  *(uint8_t *)(a1 + 162) = 0;
  *(uint8_t *)(a1 + 163) = 0;
  *(uint8_t *)(a1 + 164) = 1;
  *(uint8_t *)(a1 + 165) = 1;
  *(uint8_t *)(a1 + 166) = 1;
  *(uint8_t *)(a1 + 167) = 1;
  *(uint32_t *)(a1 + 168) = 10;
  *(uint32_t *)(a1 + 172) = 15;
  *(uint32_t *)(a1 + 176) = 10;
  *(uint32_t *)(a1 + 180) = 15;
  *(uint32_t *)(a1 + 184) = 8;
  *(uint32_t *)(a1 + 188) = 4;
  *(uint32_t *)(a1 + 192) = 5;
  *(uint32_t *)(a1 + 196) = 15;
  *(uint32_t *)(a1 + 200) = 5000;
  *(uint8_t *)(a1 + 204) = 0;
  *(uint8_t *)(a1 + 205) = 0;
  *(uint32_t *)(a1 + 208) = (uint32_t)(uintptr_t)(&off_1B1DB5C);
  *(uint32_t *)(a1 + 236) = 1065353216;
  *(uint32_t *)(a1 + 212) = 3;
  *(uint32_t *)(a1 + 216) = 3;
  *(uint32_t *)(a1 + 220) = 5000;
  *(uint8_t *)(a1 + 224) = 1;
  *(uint32_t *)(a1 + 228) = 0;
  *(uint8_t *)(a1 + 232) = 1;
  *(uint32_t *)(a1 + 240) = 18;
  *(uint32_t *)(a1 + 244) = 35;
  *(uint8_t *)(a1 + 248) = 0;
  *(uint32_t *)(a1 + 252) = 500;
  *(uint32_t *)(a1 + 256) = 1036831949;
  *(uint8_t *)(a1 + 260) = 0;
  *(uint32_t *)(a1 + 264) = 6000;
  *(uint32_t *)(a1 + 268) = 7000;
  *(uint32_t *)(a1 + 272) = 1161527296;
  *(uint32_t *)(a1 + 276) = 1167867904;
  *(uint8_t *)(a1 + 280) = 1;
  *(uint8_t *)(a1 + 281) = 0;
  *(uint32_t *)(a1 + 284) = 4;
  *(uint8_t *)(a1 + 288) = 0;
  *(uint8_t *)(a1 + 289) = 0;
  *(uint8_t *)(a1 + 290) = 0;
  *(uint32_t *)(a1 + 292) = -1;
  *(uint32_t *)(a1 + 296) = -1;
  *(uint8_t *)(a1 + 300) = 0;
  *(uint8_t *)(a1 + 301) = 0;
  *(uint32_t *)(a1 + 304) = 512;
  *(uint32_t *)(a1 + 308) = 512;
  *(uint32_t *)(a1 + 312) = 512;
  *(uint8_t *)(a1 + 316) = 0;
  *(uint8_t *)(a1 + 317) = 0;
  *(uint8_t *)(a1 + 318) = 0;
  *(uint8_t *)(a1 + 319) = 1;
  *(uint32_t *)(a1 + 340) = 1065353216;
  *(uint32_t *)(a1 + 320) = 1056964608;
  *(uint8_t *)(a1 + 324) = 0;
  *(uint8_t *)(a1 + 325) = 1;
  *(uint8_t *)(a1 + 326) = 0;
  *(uint8_t *)(a1 + 327) = 0;
  *(uint8_t *)(a1 + 328) = 0;
  *(uint32_t *)(a1 + 332) = 1068708659;
  *(uint8_t *)(a1 + 336) = 0;
  *(uint8_t *)(a1 + 337) = 0;
  *(uint8_t *)(a1 + 338) = 0;
  *(uint8_t *)(a1 + 339) = 0;
  *(uint8_t *)(a1 + 344) = 1;
  *(uint8_t *)(a1 + 345) = 0;
  *(uint32_t *)(a1 + 348) = 0;
  *(uint8_t *)(a1 + 352) = 0;
  *(uint8_t *)(a1 + 353) = 0;
  *(uint32_t *)(a1 + 356) = 10;
  *(uint32_t *)(a1 + 360) = 3;
  *(uint32_t *)(a1 + 364) = 2500;
  *(uint32_t *)(a1 + 368) = 20000;
  *(uint8_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 376) = 1053944709;
  *(uint32_t *)(a1 + 380) = 1056125747;
  *(uint32_t *)(a1 + 384) = 1020054733;
  *(uint32_t *)(a1 + 388) = 1056964608;
  *(uint32_t *)(a1 + 392) = 1072064102;
  *(uint8_t *)(a1 + 396) = 1;
  *(uint32_t *)(a1 + 400) = (uint32_t)(uintptr_t)("splash_screen.tga");
  *(uint8_t *)(a1 + 404) = 0;
  *(uint8_t *)(a1 + 405) = 0;
  *(uint8_t *)(a1 + 406) = 1;
  *(uint32_t *)(a1 + 408) = 8;
  *(uint8_t *)(a1 + 412) = 1;
  *(uint8_t *)(a1 + 413) = 0;
  *(uint8_t *)(a1 + 414) = 1;
  *(uint32_t *)(a1 + 416) = 30;
  *(uint8_t *)(a1 + 420) = 0;
  *(uint8_t *)(a1 + 421) = 1;
  *(uint32_t *)(a1 + 424) = 0;
  *(uint32_t *)(a1 + 428) = 0;
  *(uint32_t *)(a1 + 432) = 0;
  *(uint32_t *)(a1 + 436) = 0;
  *(uint32_t *)(a1 + 440) = 0;
  *(uint32_t *)(a1 + 444) = 0;
  *(uint32_t *)(a1 + 448) = 0;
  *(uint32_t *)(a1 + 452) = 0;
  *(uint32_t *)(a1 + 456) = 0;
  *(uint32_t *)(a1 + 460) = 0;
  *(uint32_t *)(a1 + 464) = 0;
  *(uint32_t *)(a1 + 468) = 0;
  *(uint8_t *)(a1 + 472) = 0;
  *(uint32_t *)(a1 + 476) = 1092616192;
  *(uint8_t *)(a1 + 480) = 1;
  *(uint32_t *)(a1 + 484) = 1;
  *(uint8_t *)(a1 + 488) = 0;
  *(uint32_t *)(a1 + 492) = 0;
  *(uint32_t *)(a1 + 496) = 0;
  *(uint32_t *)(a1 + 500) = 0;
  *(uint32_t *)(a1 + 504) = 0;
  *(uint32_t *)(a1 + 508) = 0;
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 516) = 0;
  *(uint32_t *)(a1 + 520) = 0;
  *(uint32_t *)(a1 + 524) = 0;
  *(uint32_t *)(a1 + 528) = 0;
  *(uint32_t *)(a1 + 532) = 0;
  *(uint32_t *)(a1 + 536) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A229B0  (binary VA: 0xa229b0)
// Original: sub_A229B0
// ----------------------------------------------------------------------------
void *sub_A229B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 2;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 1;
  *(uint32_t *)(a1 + 32) = 1112014848;
  *(uint32_t *)(a1 + 36) = 3000;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = -1;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 56) = 100;
  *(uint32_t *)(a1 + 60) = 1065353216;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 114;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22A60  (binary VA: 0xa22a60)
// Original: sub_A22A60
// ----------------------------------------------------------------------------
int sub_A22A60(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A22AB0  (binary VA: 0xa22ab0)
// Original: sub_A22AB0
// ----------------------------------------------------------------------------
void *sub_A22AB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 1;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22B00  (binary VA: 0xa22b00)
// Original: sub_A22B00
// ----------------------------------------------------------------------------
void *sub_A22B00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22B20  (binary VA: 0xa22b20)
// Original: sub_A22B20
// ----------------------------------------------------------------------------
void *sub_A22B20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1063675494;
  *(uint32_t *)(a1 + 12) = 1061997773;
  *(uint32_t *)(a1 + 16) = 1045220557;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22B40  (binary VA: 0xa22b40)
// Original: sub_A22B40
// ----------------------------------------------------------------------------
int sub_A22B40(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A22BB0  (binary VA: 0xa22bb0)
// Original: sub_A22BB0
// ----------------------------------------------------------------------------
void *sub_A22BB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)("TriggerZone_RaceCheckpoint");
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)("TriggerZone_RaceCheckpointNext");
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)("TriggerZone_RaceCheckpointEnd");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22BE0  (binary VA: 0xa22be0)
// Original: sub_A22BE0
// ----------------------------------------------------------------------------
void *sub_A22BE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)("./gamedata/lightzones/casino.xml");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22C10  (binary VA: 0xa22c10)
// Original: sub_A22C10
// ----------------------------------------------------------------------------
void *sub_A22C10(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 13;
  *(uint32_t *)(a1 + 12) = 1;
  *(uint32_t *)(a1 + 16) = 1;
  *(uint32_t *)(a1 + 20) = -1;
  *(uint32_t *)(a1 + 24) = -1;
  *(uint8_t *)(a1 + 28) = 1;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)("MainColorTarget");
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 4;
  *(uint32_t *)(a1 + 48) = 2;
  *(uint8_t *)(a1 + 52) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22C80  (binary VA: 0xa22c80)
// Original: sub_A22C80
// ----------------------------------------------------------------------------
void *sub_A22C80(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22CA0  (binary VA: 0xa22ca0)
// Original: sub_A22CA0
// ----------------------------------------------------------------------------
void *sub_A22CA0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22CC0  (binary VA: 0xa22cc0)
// Original: sub_A22CC0
// ----------------------------------------------------------------------------
void *sub_A22CC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D00  (binary VA: 0xa22d00)
// Original: sub_A22D00
// ----------------------------------------------------------------------------
void *sub_A22D00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 20;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D40  (binary VA: 0xa22d40)
// Original: sub_A22D40
// ----------------------------------------------------------------------------
void *sub_A22D40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D60  (binary VA: 0xa22d60)
// Original: sub_A22D60
// ----------------------------------------------------------------------------
void *sub_A22D60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(__m128i *)(a1 + 8) = g4_m128_from<__m128i>(0LL);
  *(__m128i *)(a1 + 24) = g4_m128_from<__m128i>(0LL);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A22D80  (binary VA: 0xa22d80)
// Original: sub_A22D80
// ----------------------------------------------------------------------------
int sub_A22D80(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  return G4_VCALL<int>(a2, 40, a1 + 36, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A22E60  (binary VA: 0xa22e60)
// Original: sub_A22E60
// ----------------------------------------------------------------------------
void *sub_A22E60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)("hud_placeholder");
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 5;
  *(uint32_t *)(a1 + 44) = 5;
  *(uint32_t *)(a1 + 48) = -1;
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 500;
  *(uint32_t *)(a1 + 72) = -1;
  *(uint32_t *)(a1 + 76) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 80) = 1058642330;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 112) = 4;
  *(uint32_t *)(a1 + 116) = -1;
  *(uint32_t *)(a1 + 120) = -1;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = -1;
  *(uint32_t *)(a1 + 160) = -1;
  *(uint32_t *)(a1 + 164) = 63231;
  *(uint8_t *)(a1 + 168) = 0;
  *(uint8_t *)(a1 + 169) = 1;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint8_t *)(a1 + 180) = 0;
  *(uint8_t *)(a1 + 181) = 1;
  *(uint8_t *)(a1 + 182) = 1;
  *(uint32_t *)(a1 + 184) = 1000;
  *(uint32_t *)(a1 + 188) = 0;
  *(uint32_t *)(a1 + 192) = 11;
  *(uint32_t *)(a1 + 196) = -1;
  *(uint32_t *)(a1 + 200) = -1;
  *(uint32_t *)(a1 + 204) = -1;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint8_t *)(a1 + 212) = 1;
  *(uint8_t *)(a1 + 213) = 1;
  *(uint8_t *)(a1 + 214) = 0;
  *(uint32_t *)(a1 + 216) = -1;
  *(uint32_t *)(a1 + 220) = -1;
  *(uint8_t *)(a1 + 224) = 0;
  *(uint8_t *)(a1 + 225) = 0;
  *(uint8_t *)(a1 + 226) = 0;
  *(uint32_t *)(a1 + 228) = 0;
  *(uint32_t *)(a1 + 232) = 0;
  *(uint8_t *)(a1 + 236) = 0;
  *(uint32_t *)(a1 + 240) = -1;
  *(uint32_t *)(a1 + 244) = -1;
  *(uint32_t *)(a1 + 248) = 0;
  *(uint32_t *)(a1 + 252) = -1;
  *(uint8_t *)(a1 + 256) = 0;
  *(uint32_t *)(a1 + 260) = 1056964608;
  *(uint32_t *)(a1 + 264) = 3;
  *(uint32_t *)(a1 + 268) = 1;
  *(uint32_t *)(a1 + 272) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A230C0  (binary VA: 0xa230c0)
// Original: sub_A230C0
// ----------------------------------------------------------------------------
void *sub_A230C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23100  (binary VA: 0xa23100)
// Original: sub_A23100
// ----------------------------------------------------------------------------
void *sub_A23100(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)("hud_placeholder");
  *(uint32_t *)(a1 + 28) = 210;
  *(uint32_t *)(a1 + 32) = 420;
  *(uint32_t *)(a1 + 36) = 5750;
  *(uint32_t *)(a1 + 40) = 2106;
  *(uint32_t *)(a1 + 44) = 2500;
  *(uint32_t *)(a1 + 48) = 135;
  *(uint32_t *)(a1 + 52) = 1350;
  *(uint32_t *)(a1 + 56) = -1;
  *(uint32_t *)(a1 + 60) = 459;
  *(uint32_t *)(a1 + 64) = 1100323226;
  *(uint32_t *)(a1 + 68) = 13200;
  *(uint32_t *)(a1 + 72) = -1;
  *(uint8_t *)(a1 + 76) = 0;
  *(uint8_t *)(a1 + 77) = 0;
  *(uint32_t *)(a1 + 80) = -1;
  *(uint8_t *)(a1 + 84) = 1;
  *(uint32_t *)(a1 + 88) = -1;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = -1;
  *(uint32_t *)(a1 + 100) = -1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A231E0  (binary VA: 0xa231e0)
// Original: sub_A231E0
// ----------------------------------------------------------------------------
int sub_A231E0(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  return G4_VCALL<int>(a2, 40, a1 + 8, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A23230  (binary VA: 0xa23230)
// Original: sub_A23230
// ----------------------------------------------------------------------------
void *sub_A23230(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 1200;
  *(uint32_t *)(a1 + 12) = 800;
  *(uint32_t *)(a1 + 16) = 500;
  *(uint32_t *)(a1 + 20) = 100;
  *(uint32_t *)(a1 + 24) = 500;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23260  (binary VA: 0xa23260)
// Original: sub_A23260
// ----------------------------------------------------------------------------
int sub_A23260(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  return G4_VCALL<int>(a2, 40, a1 + 24, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A23380  (binary VA: 0xa23380)
// Original: sub_A23380
// ----------------------------------------------------------------------------
int sub_A23380(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  return G4_VCALL<int>(a2, 40, a1 + 64, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A23500  (binary VA: 0xa23500)
// Original: sub_A23500
// ----------------------------------------------------------------------------
void *sub_A23500(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&unk_1B15112);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23530  (binary VA: 0xa23530)
// Original: sub_A23530
// ----------------------------------------------------------------------------
void *sub_A23530(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 126;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint8_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 29) = 0;
  *(uint32_t *)(a1 + 32) = -1;
  *(uint8_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 37) = 0;
  *(uint32_t *)(a1 + 40) = -1;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A235B0  (binary VA: 0xa235b0)
// Original: sub_A235B0
// ----------------------------------------------------------------------------
void *sub_A235B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A235E0  (binary VA: 0xa235e0)
// Original: sub_A235E0
// ----------------------------------------------------------------------------
void *sub_A235E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 32) = -1;
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23640  (binary VA: 0xa23640)
// Original: sub_A23640
// ----------------------------------------------------------------------------
void *sub_A23640(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23690  (binary VA: 0xa23690)
// Original: sub_A23690
// ----------------------------------------------------------------------------
void *sub_A23690(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)("ev_car_impact_small");
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)("ev_car_hit_body_slow");
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)("ev_car_impact_medium");
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)("ev_car_hit_body_fast");
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)("ev_car_impact_hard");
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)("sfx_car_grind");
  *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)("ev_car_explode");
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&unk_1B15112);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)("sfx_car_failing");
  *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)("sfx_npc_skid");
  *(uint32_t *)(a1 + 60) = (uint32_t)(uintptr_t)("ev_splash_vehicle");
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23720  (binary VA: 0xa23720)
// Original: sub_A23720
// ----------------------------------------------------------------------------
void *sub_A23720(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  _mm_storel_ps((double *)(a1 + 8), g4_m128_from<__m128>(0LL));
  _mm_storeh_ps((double *)(a1 + 16), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 24), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 32), g4_m128_from<__m128>(0LL));
  *(uint8_t *)(a1 + 4) = 0;
  _mm_storel_ps((double *)(a1 + 40), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 48), g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(a1 + 56), G4_BITCAST<__m128>(xmmword_1C7C370));
  _mm_storeh_ps((double *)(a1 + 64), G4_BITCAST<__m128>(xmmword_1C7C370));
  _mm_storel_ps((double *)(a1 + 72), G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps((double *)(a1 + 80), G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storel_ps((double *)(a1 + 88), G4_BITCAST<__m128>(xmmword_1C7C380));
  _mm_storeh_ps((double *)(a1 + 96), G4_BITCAST<__m128>(xmmword_1C7C380));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23780  (binary VA: 0xa23780)
// Original: sub_A23780
// ----------------------------------------------------------------------------
int sub_A23780(uint8_t *a1, void *a2)
{
  if ( a1[4] != 0 )
    G4_VCALL<void>(a1, 8);
  a1[4] = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  return G4_VCALL<int>(a2, 40, a1 + 100, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A239D0  (binary VA: 0xa239d0)
// Original: sub_A239D0
// ----------------------------------------------------------------------------
void *sub_A239D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 666;
  *(uint32_t *)(a1 + 12) = 1078523331;
  *(uint8_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = -16711936;
  *(uint32_t *)(a1 + 24) = 33;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 6;
  *(uint32_t *)(a1 + 36) = 50;
  *(uint32_t *)(a1 + 40) = 1056964608;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)("hello world");
  *(uint32_t *)(a1 + 48) = 40970;
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)(a1 + 56) = -1;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A23C20  (binary VA: 0xa23c20)
// Original: sub_A23C20
// ----------------------------------------------------------------------------
int sub_A23C20(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int result;
  uint32_t v17[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v17, 4);
  v2 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v3 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v4 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v5 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v6 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v6;
  G4_VCALL<void>(a2, 40, v6, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v7 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v7;
  G4_VCALL<void>(a2, 40, v7, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v8 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v8;
  G4_VCALL<void>(a2, 40, v8, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v9 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 36) = v9;
  G4_VCALL<void>(a2, 40, v9, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 36) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v10 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 40) = v10;
  G4_VCALL<void>(a2, 40, v10, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 40) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v11 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v11;
  G4_VCALL<void>(a2, 40, v11, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v12 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v12;
  G4_VCALL<void>(a2, 40, v12, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v13 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v13;
  G4_VCALL<void>(a2, 40, v13, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v14 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 56) = v14;
  G4_VCALL<void>(a2, 40, v14, v17[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 56) + v17[0]) = 0;
  G4_VCALL<void>(a2, 40, v17, 4);
  v15 = sub_4EBC30(v17[0] + 1, 1);
  *(uint32_t *)(a1 + 60) = v15;
  G4_VCALL<void>(a2, 40, v15, v17[0]);
  result = v17[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 60) + v17[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A24090  (binary VA: 0xa24090)
// Original: sub_A24090
// ----------------------------------------------------------------------------
int sub_A24090(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  result = v4;
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A24130  (binary VA: 0xa24130)
// Original: sub_A24130
// ----------------------------------------------------------------------------
int sub_A24130(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  result = v6[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A24260  (binary VA: 0xa24260)
// Original: sub_A24260
// ----------------------------------------------------------------------------
int sub_A24260(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  result = v4;
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A24300  (binary VA: 0xa24300)
// Original: sub_A24300
// ----------------------------------------------------------------------------
int sub_A24300(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int result;
  uint32_t v43[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v43, 4);
  v2 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v3 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v4 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v5 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v6 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v6;
  G4_VCALL<void>(a2, 40, v6, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v7 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v7;
  G4_VCALL<void>(a2, 40, v7, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v8 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v8;
  G4_VCALL<void>(a2, 40, v8, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v9 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 36) = v9;
  G4_VCALL<void>(a2, 40, v9, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 36) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v10 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 40) = v10;
  G4_VCALL<void>(a2, 40, v10, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 40) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v11 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v11;
  G4_VCALL<void>(a2, 40, v11, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v12 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v12;
  G4_VCALL<void>(a2, 40, v12, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v13 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v13;
  G4_VCALL<void>(a2, 40, v13, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v14 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 56) = v14;
  G4_VCALL<void>(a2, 40, v14, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 56) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v15 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 60) = v15;
  G4_VCALL<void>(a2, 40, v15, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 60) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v16 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 64) = v16;
  G4_VCALL<void>(a2, 40, v16, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 64) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v17 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 68) = v17;
  G4_VCALL<void>(a2, 40, v17, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 68) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v18 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 72) = v18;
  G4_VCALL<void>(a2, 40, v18, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 72) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v19 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 76) = v19;
  G4_VCALL<void>(a2, 40, v19, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 76) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v20 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 80) = v20;
  G4_VCALL<void>(a2, 40, v20, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 80) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v21 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 84) = v21;
  G4_VCALL<void>(a2, 40, v21, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 84) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v22 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 88) = v22;
  G4_VCALL<void>(a2, 40, v22, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 88) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v23 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 92) = v23;
  G4_VCALL<void>(a2, 40, v23, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 92) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v24 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 96) = v24;
  G4_VCALL<void>(a2, 40, v24, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 96) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v25 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 100) = v25;
  G4_VCALL<void>(a2, 40, v25, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 100) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v26 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 104) = v26;
  G4_VCALL<void>(a2, 40, v26, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 104) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v27 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 108) = v27;
  G4_VCALL<void>(a2, 40, v27, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 108) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v28 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 112) = v28;
  G4_VCALL<void>(a2, 40, v28, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 112) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v29 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 116) = v29;
  G4_VCALL<void>(a2, 40, v29, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 116) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v30 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 120) = v30;
  G4_VCALL<void>(a2, 40, v30, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 120) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v31 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 124) = v31;
  G4_VCALL<void>(a2, 40, v31, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 124) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v32 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 128) = v32;
  G4_VCALL<void>(a2, 40, v32, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 128) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v33 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 132) = v33;
  G4_VCALL<void>(a2, 40, v33, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 132) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v34 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 136) = v34;
  G4_VCALL<void>(a2, 40, v34, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 136) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v35 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 140) = v35;
  G4_VCALL<void>(a2, 40, v35, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 140) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v36 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 144) = v36;
  G4_VCALL<void>(a2, 40, v36, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 144) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v37 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 148) = v37;
  G4_VCALL<void>(a2, 40, v37, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 148) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v38 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 152) = v38;
  G4_VCALL<void>(a2, 40, v38, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 152) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v39 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 156) = v39;
  G4_VCALL<void>(a2, 40, v39, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 156) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v40 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 160) = v40;
  G4_VCALL<void>(a2, 40, v40, v43[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 160) + v43[0]) = 0;
  G4_VCALL<void>(a2, 40, v43, 4);
  v41 = sub_4EBC30(v43[0] + 1, 1);
  *(uint32_t *)(a1 + 164) = v41;
  G4_VCALL<void>(a2, 40, v41, v43[0]);
  result = v43[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 164) + v43[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A24F80  (binary VA: 0xa24f80)
// Original: sub_A24F80
// ----------------------------------------------------------------------------
int sub_A24F80(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25070  (binary VA: 0xa25070)
// Original: sub_A25070
// ----------------------------------------------------------------------------
int sub_A25070(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25160  (binary VA: 0xa25160)
// Original: sub_A25160
// ----------------------------------------------------------------------------
int sub_A25160(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  result = v4;
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25200  (binary VA: 0xa25200)
// Original: sub_A25200
// ----------------------------------------------------------------------------
int sub_A25200(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A252F0  (binary VA: 0xa252f0)
// Original: sub_A252F0
// ----------------------------------------------------------------------------
int sub_A252F0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A253E0  (binary VA: 0xa253e0)
// Original: sub_A253E0
// ----------------------------------------------------------------------------
int sub_A253E0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  result = v4;
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25480  (binary VA: 0xa25480)
// Original: sub_A25480
// ----------------------------------------------------------------------------
unsigned int sub_A25480(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  unsigned int result;
  bool v3;
  unsigned int v4;
  int v5;
  uint32_t *v6;
  alignas(8) unsigned int v7;
  uint32_t v8[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v7, 4);
  result = v7;
  if ( v7 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v7, 1);
    result = v7;
    v3 = v7 == 0;
    *(uint32_t *)(a1 + 12) = v7;
    if ( !v3 )
    {
      v4 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v8, 4);
        v6 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4);
        *v6 = sub_4EBC30(v8[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4), v8[0]);
        v5 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v4);
        result = v8[0];
        ++v4;
        *(uint8_t *)(v5 + v8[0]) = 0;
      }
      while ( v7 > v4 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25590  (binary VA: 0xa25590)
// Original: sub_A25590
// ----------------------------------------------------------------------------
int sub_A25590(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  result = v6[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A256C0  (binary VA: 0xa256c0)
// Original: sub_A256C0
// ----------------------------------------------------------------------------
int sub_A256C0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;
  bool v8;
  unsigned int v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  uint32_t *v13;
  int v14;
  unsigned int v15;
  uint32_t *v16;
  int v17;
  unsigned int v18;
  uint32_t *v19;
  int v20;
  unsigned int v21;
  uint32_t *v22;
  int v23;
  unsigned int v24;
  uint32_t *v25;
  int v26;
  union {
    uint32_t *v27;
    uint32_t *v28;
    uint32_t *v29;
    uint32_t *v30;
    uint32_t *v31;
  };
  alignas(8) unsigned int v32;
  uint32_t v33[8];

  v2 = (uint32_t *)a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v32, 4);
  if ( v32 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v32, 1);
    v8 = v32 == 0;
    *(uint32_t *)(a1 + 12) = v32;
    if ( !v8 )
    {
      v24 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v33, 4);
        v25 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v24);
        *v25 = sub_4EBC30(v33[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v24), v33[0]);
        v26 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v24++);
        *(uint8_t *)(v26 + v33[0]) = 0;
      }
      while ( v32 > v24 );
      v2 = (uint32_t *)a1;
    }
  }
  G4_VCALL<void>(a2, 40, &v32, 4);
  if ( v32 != 0 )
  {
    v2[4] = sub_4EBC30(4 * v32, 1);
    v8 = v32 == 0;
    v2[5] = v32;
    if ( !v8 )
    {
      v21 = 0;
      v31 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v33, 4);
        v22 = (uint32_t *)(v31[4] + 4 * v21);
        *v22 = sub_4EBC30(v33[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v31[4] + 4 * v21), v33[0]);
        v23 = *(uint32_t *)(v31[4] + 4 * v21++);
        *(uint8_t *)(v23 + v33[0]) = 0;
      }
      while ( v32 > v21 );
      v2 = v31;
    }
  }
  G4_VCALL<void>(a2, 40, &v32, 4);
  if ( v32 != 0 )
  {
    v2[6] = sub_4EBC30(4 * v32, 1);
    v8 = v32 == 0;
    v2[7] = v32;
    if ( !v8 )
    {
      v18 = 0;
      v30 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v33, 4);
        v19 = (uint32_t *)(v30[6] + 4 * v18);
        *v19 = sub_4EBC30(v33[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v30[6] + 4 * v18), v33[0]);
        v20 = *(uint32_t *)(v30[6] + 4 * v18++);
        *(uint8_t *)(v20 + v33[0]) = 0;
      }
      while ( v32 > v18 );
      v2 = v30;
    }
  }
  G4_VCALL<void>(a2, 40, &v32, 4);
  if ( v32 != 0 )
  {
    v2[8] = sub_4EBC30(4 * v32, 1);
    v8 = v32 == 0;
    v2[9] = v32;
    if ( !v8 )
    {
      v15 = 0;
      v29 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v33, 4);
        v16 = (uint32_t *)(v29[8] + 4 * v15);
        *v16 = sub_4EBC30(v33[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v29[8] + 4 * v15), v33[0]);
        v17 = *(uint32_t *)(v29[8] + 4 * v15++);
        *(uint8_t *)(v17 + v33[0]) = 0;
      }
      while ( v32 > v15 );
      v2 = v29;
    }
  }
  G4_VCALL<void>(a2, 40, &v32, 4);
  if ( v32 != 0 )
  {
    v2[10] = sub_4EBC30(4 * v32, 1);
    v8 = v32 == 0;
    v2[11] = v32;
    if ( !v8 )
    {
      v12 = 0;
      v28 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v33, 4);
        v13 = (uint32_t *)(v28[10] + 4 * v12);
        *v13 = sub_4EBC30(v33[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v28[10] + 4 * v12), v33[0]);
        v14 = *(uint32_t *)(v28[10] + 4 * v12++);
        *(uint8_t *)(v14 + v33[0]) = 0;
      }
      while ( v32 > v12 );
      v2 = v28;
    }
  }
  G4_VCALL<void>(a2, 40, &v32, 4);
  if ( v32 != 0 )
  {
    v2[12] = sub_4EBC30(4 * v32, 1);
    v8 = v32 == 0;
    v2[13] = v32;
    if ( !v8 )
    {
      v9 = 0;
      v27 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v33, 4);
        v10 = (uint32_t *)(v27[12] + 4 * v9);
        *v10 = sub_4EBC30(v33[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v27[12] + 4 * v9), v33[0]);
        v11 = *(uint32_t *)(v27[12] + 4 * v9++);
        *(uint8_t *)(v11 + v33[0]) = 0;
      }
      while ( v32 > v9 );
      v2 = v27;
    }
  }
  G4_VCALL<void>(a2, 40, v33, 4);
  v3 = sub_4EBC30(v33[0] + 1, 1);
  v2[14] = v3;
  G4_VCALL<void>(a2, 40, v3, v33[0]);
  *(uint8_t *)(v2[14] + v33[0]) = 0;
  G4_VCALL<void>(a2, 40, v33, 4);
  v4 = sub_4EBC30(v33[0] + 1, 1);
  v2[15] = v4;
  G4_VCALL<void>(a2, 40, v4, v33[0]);
  *(uint8_t *)(v2[15] + v33[0]) = 0;
  G4_VCALL<void>(a2, 40, v33, 4);
  v5 = sub_4EBC30(v33[0] + 1, 1);
  v2[16] = v5;
  G4_VCALL<void>(a2, 40, v5, v33[0]);
  *(uint8_t *)(v2[16] + v33[0]) = 0;
  G4_VCALL<void>(a2, 40, v33, 4);
  v6 = sub_4EBC30(v33[0] + 1, 1);
  v2[17] = v6;
  G4_VCALL<void>(a2, 40, v6, v33[0]);
  result = v33[0];
  *(uint8_t *)(v2[17] + v33[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25D70  (binary VA: 0xa25d70)
// Original: sub_A25D70
// ----------------------------------------------------------------------------
int sub_A25D70(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  result = v6[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25EA0  (binary VA: 0xa25ea0)
// Original: sub_A25EA0
// ----------------------------------------------------------------------------
int sub_A25EA0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  result = v6[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A25FD0  (binary VA: 0xa25fd0)
// Original: sub_A25FD0
// ----------------------------------------------------------------------------
int sub_A25FD0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;
  uint32_t v8[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v8, 4);
  v2 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v3 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v4 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v5 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v6 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v6;
  G4_VCALL<void>(a2, 40, v6, v8[0]);
  result = v8[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v8[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A26190  (binary VA: 0xa26190)
// Original: sub_A26190
// ----------------------------------------------------------------------------
int sub_A26190(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A262D0  (binary VA: 0xa262d0)
// Original: sub_A262D0
// ----------------------------------------------------------------------------
int sub_A262D0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int result;
  uint32_t v66[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v66, 4);
  v2 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v3 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v4 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v5 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v6 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v6;
  G4_VCALL<void>(a2, 40, v6, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v7 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v7;
  G4_VCALL<void>(a2, 40, v7, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v8 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v8;
  G4_VCALL<void>(a2, 40, v8, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v9 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 36) = v9;
  G4_VCALL<void>(a2, 40, v9, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 36) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v10 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 40) = v10;
  G4_VCALL<void>(a2, 40, v10, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 40) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v11 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v11;
  G4_VCALL<void>(a2, 40, v11, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v12 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v12;
  G4_VCALL<void>(a2, 40, v12, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v13 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v13;
  G4_VCALL<void>(a2, 40, v13, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v14 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 56) = v14;
  G4_VCALL<void>(a2, 40, v14, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 56) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v15 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 60) = v15;
  G4_VCALL<void>(a2, 40, v15, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 60) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v16 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 64) = v16;
  G4_VCALL<void>(a2, 40, v16, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 64) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v17 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 68) = v17;
  G4_VCALL<void>(a2, 40, v17, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 68) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v18 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 72) = v18;
  G4_VCALL<void>(a2, 40, v18, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 72) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v19 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 76) = v19;
  G4_VCALL<void>(a2, 40, v19, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 76) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v20 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 80) = v20;
  G4_VCALL<void>(a2, 40, v20, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 80) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v21 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 84) = v21;
  G4_VCALL<void>(a2, 40, v21, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 84) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v22 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 88) = v22;
  G4_VCALL<void>(a2, 40, v22, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 88) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v23 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 92) = v23;
  G4_VCALL<void>(a2, 40, v23, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 92) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v24 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 96) = v24;
  G4_VCALL<void>(a2, 40, v24, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 96) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v25 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 100) = v25;
  G4_VCALL<void>(a2, 40, v25, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 100) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v26 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 104) = v26;
  G4_VCALL<void>(a2, 40, v26, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 104) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v27 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 108) = v27;
  G4_VCALL<void>(a2, 40, v27, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 108) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v28 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 112) = v28;
  G4_VCALL<void>(a2, 40, v28, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 112) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v29 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 116) = v29;
  G4_VCALL<void>(a2, 40, v29, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 116) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v30 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 120) = v30;
  G4_VCALL<void>(a2, 40, v30, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 120) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v31 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 124) = v31;
  G4_VCALL<void>(a2, 40, v31, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 124) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v32 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 128) = v32;
  G4_VCALL<void>(a2, 40, v32, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 128) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v33 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 132) = v33;
  G4_VCALL<void>(a2, 40, v33, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 132) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v34 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 136) = v34;
  G4_VCALL<void>(a2, 40, v34, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 136) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v35 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 140) = v35;
  G4_VCALL<void>(a2, 40, v35, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 140) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v36 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 144) = v36;
  G4_VCALL<void>(a2, 40, v36, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 144) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v37 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 148) = v37;
  G4_VCALL<void>(a2, 40, v37, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 148) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v38 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 152) = v38;
  G4_VCALL<void>(a2, 40, v38, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 152) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v39 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 156) = v39;
  G4_VCALL<void>(a2, 40, v39, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 156) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v40 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 160) = v40;
  G4_VCALL<void>(a2, 40, v40, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 160) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v41 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 164) = v41;
  G4_VCALL<void>(a2, 40, v41, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 164) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v42 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 168) = v42;
  G4_VCALL<void>(a2, 40, v42, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 168) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v43 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 172) = v43;
  G4_VCALL<void>(a2, 40, v43, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 172) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v44 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 176) = v44;
  G4_VCALL<void>(a2, 40, v44, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 176) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v45 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 180) = v45;
  G4_VCALL<void>(a2, 40, v45, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 180) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v46 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 184) = v46;
  G4_VCALL<void>(a2, 40, v46, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 184) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v47 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 188) = v47;
  G4_VCALL<void>(a2, 40, v47, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 188) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v48 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 192) = v48;
  G4_VCALL<void>(a2, 40, v48, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 192) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v49 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 196) = v49;
  G4_VCALL<void>(a2, 40, v49, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 196) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v50 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 200) = v50;
  G4_VCALL<void>(a2, 40, v50, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 200) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v51 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 204) = v51;
  G4_VCALL<void>(a2, 40, v51, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 204) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v52 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 208) = v52;
  G4_VCALL<void>(a2, 40, v52, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 208) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v53 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 212) = v53;
  G4_VCALL<void>(a2, 40, v53, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 212) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v54 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 216) = v54;
  G4_VCALL<void>(a2, 40, v54, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 216) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v55 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 220) = v55;
  G4_VCALL<void>(a2, 40, v55, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 220) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v56 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 224) = v56;
  G4_VCALL<void>(a2, 40, v56, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 224) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v57 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 228) = v57;
  G4_VCALL<void>(a2, 40, v57, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 228) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v58 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 232) = v58;
  G4_VCALL<void>(a2, 40, v58, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 232) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v59 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 236) = v59;
  G4_VCALL<void>(a2, 40, v59, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 236) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v60 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 240) = v60;
  G4_VCALL<void>(a2, 40, v60, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 240) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v61 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 244) = v61;
  G4_VCALL<void>(a2, 40, v61, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 244) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v62 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 248) = v62;
  G4_VCALL<void>(a2, 40, v62, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 248) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v63 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 252) = v63;
  G4_VCALL<void>(a2, 40, v63, v66[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 252) + v66[0]) = 0;
  G4_VCALL<void>(a2, 40, v66, 4);
  v64 = sub_4EBC30(v66[0] + 1, 1);
  *(uint32_t *)(a1 + 256) = v64;
  G4_VCALL<void>(a2, 40, v64, v66[0]);
  result = v66[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 256) + v66[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A276D0  (binary VA: 0xa276d0)
// Original: sub_A276D0
// ----------------------------------------------------------------------------
int sub_A276D0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int v13;
  union { alignas(4) char v14[4]; char v15[4]; char v16[4]; char v17[4]; };
  uint32_t v18[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v18, 4);
  if ( v18[0] != 0 )
  {
    v11 = sub_4EBC30(4 * v18[0], 1);
    v12 = v18[0];
    *(uint32_t *)(a1 + 8) = v11;
    *(uint32_t *)(a1 + 12) = v12;
    if ( v12 != 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        *(uint32_t *)v17 = v11 + 4 * v13++;
        G4_VCALL<void>(a2, 40, *(char **)v17, 4);
        if ( v18[0] <= v13 )
          break;
        v11 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v18, 4);
  if ( v18[0] != 0 )
  {
    v8 = sub_4EBC30(4 * v18[0], 1);
    v9 = v18[0];
    *(uint32_t *)(a1 + 16) = v8;
    *(uint32_t *)(a1 + 20) = v9;
    if ( v9 != 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        *(uint32_t *)v16 = v8 + 4 * v10++;
        G4_VCALL<void>(a2, 40, *(char **)v16, 4);
        if ( v18[0] <= v10 )
          break;
        v8 = *(uint32_t *)(a1 + 16);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v18, 4);
  if ( v18[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v18[0], 1);
    v6 = v18[0];
    *(uint32_t *)(a1 + 24) = v5;
    *(uint32_t *)(a1 + 28) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v15 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v15, 4);
        if ( v18[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 24);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v18, 4);
  result = v18[0];
  if ( v18[0] != 0 )
  {
    result = sub_4EBC30(4 * v18[0], 1);
    v3 = v18[0];
    *(uint32_t *)(a1 + 32) = result;
    *(uint32_t *)(a1 + 36) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v14 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v14, 4);
        if ( v18[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 32);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A27900  (binary VA: 0xa27900)
// Original: sub_A27900
// ----------------------------------------------------------------------------
unsigned int sub_A27900(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  unsigned int result;
  bool v7;
  unsigned int v8;
  uint32_t *v9;
  int v10;
  unsigned int v11;
  uint32_t *v12;
  int v13;
  unsigned int v14;
  uint32_t *v15;
  int v16;
  union { uint32_t *v17; uint32_t *v18; };
  alignas(8) unsigned int v19;
  uint32_t v20[8];

  v2 = (uint32_t *)a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v19, 4);
  if ( v19 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v19, 1);
    v7 = v19 == 0;
    *(uint32_t *)(a1 + 12) = v19;
    if ( !v7 )
    {
      v14 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v20, 4);
        v15 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v14);
        *v15 = sub_4EBC30(v20[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v14), v20[0]);
        v16 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v14++);
        *(uint8_t *)(v16 + v20[0]) = 0;
      }
      while ( v19 > v14 );
      v2 = (uint32_t *)a1;
    }
  }
  G4_VCALL<void>(a2, 40, v20, 4);
  v3 = sub_4EBC30(v20[0] + 1, 1);
  v2[4] = v3;
  G4_VCALL<void>(a2, 40, v3, v20[0]);
  *(uint8_t *)(v2[4] + v20[0]) = 0;
  G4_VCALL<void>(a2, 40, &v19, 4);
  if ( v19 != 0 )
  {
    v2[5] = sub_4EBC30(4 * v19, 1);
    v7 = v19 == 0;
    v2[6] = v19;
    if ( !v7 )
    {
      v11 = 0;
      v18 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v20, 4);
        v12 = (uint32_t *)(v18[5] + 4 * v11);
        *v12 = sub_4EBC30(v20[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v18[5] + 4 * v11), v20[0]);
        v13 = *(uint32_t *)(v18[5] + 4 * v11++);
        *(uint8_t *)(v13 + v20[0]) = 0;
      }
      while ( v19 > v11 );
      v2 = v18;
    }
  }
  G4_VCALL<void>(a2, 40, v20, 4);
  v4 = sub_4EBC30(v20[0] + 1, 1);
  v2[7] = v4;
  G4_VCALL<void>(a2, 40, v4, v20[0]);
  *(uint8_t *)(v2[7] + v20[0]) = 0;
  G4_VCALL<void>(a2, 40, v2 + 8, 4);
  G4_VCALL<void>(a2, 40, v20, 4);
  v5 = sub_4EBC30(v20[0] + 1, 1);
  v2[9] = v5;
  G4_VCALL<void>(a2, 40, v5, v20[0]);
  *(uint8_t *)(v2[9] + v20[0]) = 0;
  G4_VCALL<void>(a2, 40, &v19, 4);
  result = v19;
  if ( v19 != 0 )
  {
    v2[10] = sub_4EBC30(4 * v19, 1);
    result = v19;
    v7 = v19 == 0;
    v2[11] = v19;
    if ( !v7 )
    {
      v8 = 0;
      v17 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v20, 4);
        v9 = (uint32_t *)(v17[10] + 4 * v8);
        *v9 = sub_4EBC30(v20[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(v17[10] + 4 * v8), v20[0]);
        v10 = *(uint32_t *)(v17[10] + 4 * v8);
        result = v20[0];
        ++v8;
        *(uint8_t *)(v10 + v20[0]) = 0;
      }
      while ( v19 > v8 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A27CE0  (binary VA: 0xa27ce0)
// Original: sub_A27CE0
// ----------------------------------------------------------------------------
int sub_A27CE0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  uint32_t v5[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v5[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A27DF0  (binary VA: 0xa27df0)
// Original: sub_A27DF0
// ----------------------------------------------------------------------------
int sub_A27DF0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  result = v4;
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A27EA0  (binary VA: 0xa27ea0)
// Original: sub_A27EA0
// ----------------------------------------------------------------------------
int sub_A27EA0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;
  unsigned int v5;
  bool v6;
  unsigned int v7;
  int v8;
  alignas(4) char v9[4];
  uint32_t *v10;
  alignas(8) unsigned int v11;
  uint32_t v12[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v12, 4);
  v2 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, &v11, 4);
  if ( v11 != 0 )
  {
    *(uint32_t *)(a1 + 16) = sub_4EBC30(4 * v11, 1);
    v6 = v11 == 0;
    *(uint32_t *)(a1 + 20) = v11;
    if ( !v6 )
    {
      v7 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v12, 4);
        v10 = (uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v7);
        *v10 = sub_4EBC30(v12[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v7), v12[0]);
        v8 = *(uint32_t *)(*(uint32_t *)(a1 + 16) + 4 * v7++);
        *(uint8_t *)(v8 + v12[0]) = 0;
      }
      while ( v11 > v7 );
    }
  }
  G4_VCALL<void>(a2, 40, v12, 4);
  result = v12[0];
  if ( v12[0] != 0 )
  {
    result = sub_4EBC30(4 * v12[0], 1);
    v4 = v12[0];
    *(uint32_t *)(a1 + 24) = result;
    *(uint32_t *)(a1 + 28) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v9 = result + 4 * v5++;
        result = G4_VCALL<int>(a2, 40, *(char **)v9, 4);
        if ( v12[0] <= v5 )
          break;
        result = *(uint32_t *)(a1 + 24);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28090  (binary VA: 0xa28090)
// Original: sub_A28090
// ----------------------------------------------------------------------------
int sub_A28090(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  union { alignas(4) char v10[4]; char v11[4]; };
  uint32_t v12[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v12, 4);
  if ( v12[0] != 0 )
  {
    v7 = sub_4EBC30(4 * v12[0], 1);
    v8 = v12[0];
    *(uint32_t *)(a1 + 12) = v7;
    *(uint32_t *)(a1 + 16) = v8;
    if ( v8 != 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        *(uint32_t *)v11 = v7 + 4 * v9++;
        G4_VCALL<void>(a2, 40, *(char **)v11, 4);
        if ( v12[0] <= v9 )
          break;
        v7 = *(uint32_t *)(a1 + 12);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v12, 4);
  if ( v12[0] != 0 )
  {
    v4 = sub_4EBC30(4 * v12[0], 1);
    v5 = v12[0];
    *(uint32_t *)(a1 + 20) = v4;
    *(uint32_t *)(a1 + 24) = v5;
    if ( v5 != 0 )
    {
      v6 = 0;
      while ( 1 )
      {
        *(uint32_t *)v10 = v4 + 4 * v6++;
        G4_VCALL<void>(a2, 40, *(char **)v10, 4);
        if ( v12[0] <= v6 )
          break;
        v4 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v12, 4);
  v2 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v2;
  G4_VCALL<void>(a2, 40, v2, v12[0]);
  result = v12[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v12[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28230  (binary VA: 0xa28230)
// Original: sub_A28230
// ----------------------------------------------------------------------------
int sub_A28230(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A282F0  (binary VA: 0xa282f0)
// Original: sub_A282F0
// ----------------------------------------------------------------------------
int sub_A282F0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  alignas(4) char v6[4];
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v7, 4);
  if ( v7[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v7[0], 1);
    v4 = v7[0];
    *(uint32_t *)(a1 + 8) = v3;
    *(uint32_t *)(a1 + 12) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v6 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v6, 4);
        if ( v7[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A283C0  (binary VA: 0xa283c0)
// Original: sub_A283C0
// ----------------------------------------------------------------------------
int sub_A283C0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A284D0  (binary VA: 0xa284d0)
// Original: sub_A284D0
// ----------------------------------------------------------------------------
int sub_A284D0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  bool v5;
  unsigned int v6;
  int v7;
  alignas(4) char v8[4];
  uint32_t *v9;
  alignas(8) unsigned int v10;
  uint32_t v11[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v10, 4);
  if ( v10 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v10, 1);
    v5 = v10 == 0;
    *(uint32_t *)(a1 + 12) = v10;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v11, 4);
        v9 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v6);
        *v9 = sub_4EBC30(v11[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v6), v11[0]);
        v7 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v6++);
        *(uint8_t *)(v7 + v11[0]) = 0;
      }
      while ( v10 > v6 );
    }
  }
  G4_VCALL<void>(a2, 40, v11, 4);
  result = v11[0];
  if ( v11[0] != 0 )
  {
    result = sub_4EBC30(4 * v11[0], 1);
    v3 = v11[0];
    *(uint32_t *)(a1 + 16) = result;
    *(uint32_t *)(a1 + 20) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v8 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v8, 4);
        if ( v11[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 16);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28660  (binary VA: 0xa28660)
// Original: sub_A28660
// ----------------------------------------------------------------------------
unsigned int sub_A28660(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  unsigned int result;
  bool v5;
  unsigned int v6;
  int v7;
  uint32_t *v8;
  alignas(8) unsigned int v9;
  uint32_t v10[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v10, 4);
  v2 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v3 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, &v9, 4);
  result = v9;
  if ( v9 != 0 )
  {
    *(uint32_t *)(a1 + 20) = sub_4EBC30(4 * v9, 1);
    result = v9;
    v5 = v9 == 0;
    *(uint32_t *)(a1 + 24) = v9;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v10, 4);
        v8 = (uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v6);
        *v8 = sub_4EBC30(v10[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v6), v10[0]);
        v7 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v6);
        result = v10[0];
        ++v6;
        *(uint8_t *)(v7 + v10[0]) = 0;
      }
      while ( v9 > v6 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28830  (binary VA: 0xa28830)
// Original: sub_A28830
// ----------------------------------------------------------------------------
int sub_A28830(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A288F0  (binary VA: 0xa288f0)
// Original: sub_A288F0
// ----------------------------------------------------------------------------
int sub_A288F0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A289C0  (binary VA: 0xa289c0)
// Original: sub_A289C0
// ----------------------------------------------------------------------------
int sub_A289C0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A28AD0  (binary VA: 0xa28ad0)
// Original: sub_A28AD0
// ----------------------------------------------------------------------------
int sub_A28AD0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  int v5;
  unsigned int v6;
  alignas(4) char v7[4];
  uint32_t v8[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v8, 4);
  v2 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v2;
  G4_VCALL<void>(a2, 40, v2, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v3 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v3;
  G4_VCALL<void>(a2, 40, v3, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  result = v8[0];
  if ( v8[0] != 0 )
  {
    result = sub_4EBC30(4 * v8[0], 1);
    v5 = v8[0];
    *(uint32_t *)(a1 + 24) = result;
    *(uint32_t *)(a1 + 28) = v5;
    if ( v5 != 0 )
    {
      v6 = 0;
      while ( 1 )
      {
        *(uint32_t *)v7 = result + 4 * v6++;
        result = G4_VCALL<int>(a2, 40, *(char **)v7, 4);
        if ( v8[0] <= v6 )
          break;
        result = *(uint32_t *)(a1 + 24);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28C60  (binary VA: 0xa28c60)
// Original: sub_A28C60
// ----------------------------------------------------------------------------
int sub_A28C60(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  alignas(4) char v6[4];
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v7, 4);
  if ( v7[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v7[0], 1);
    v4 = v7[0];
    *(uint32_t *)(a1 + 8) = v3;
    *(uint32_t *)(a1 + 12) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v6 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v6, 4);
        if ( v7[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A28D30  (binary VA: 0xa28d30)
// Original: sub_A28D30
// ----------------------------------------------------------------------------
int sub_A28D30(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28DF0  (binary VA: 0xa28df0)
// Original: sub_A28DF0
// ----------------------------------------------------------------------------
int sub_A28DF0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28EB0  (binary VA: 0xa28eb0)
// Original: sub_A28EB0
// ----------------------------------------------------------------------------
int sub_A28EB0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  result = v4[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v4[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A28F70  (binary VA: 0xa28f70)
// Original: sub_A28F70
// ----------------------------------------------------------------------------
int sub_A28F70(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  unsigned int v16;
  union {
    alignas(4) char v17[4];
    char v18[4];
    char v19[4];
    char v20[4];
    char v21[4];
  };
  uint32_t v22[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v14 = sub_4EBC30(4 * v22[0], 1);
    v15 = v22[0];
    *(uint32_t *)(a1 + 28) = v14;
    *(uint32_t *)(a1 + 32) = v15;
    if ( v15 != 0 )
    {
      v16 = 0;
      while ( 1 )
      {
        *(uint32_t *)v21 = v14 + 4 * v16++;
        G4_VCALL<void>(a2, 40, *(char **)v21, 4);
        if ( v22[0] <= v16 )
          break;
        v14 = *(uint32_t *)(a1 + 28);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v11 = sub_4EBC30(4 * v22[0], 1);
    v12 = v22[0];
    *(uint32_t *)(a1 + 36) = v11;
    *(uint32_t *)(a1 + 40) = v12;
    if ( v12 != 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        *(uint32_t *)v20 = v11 + 4 * v13++;
        G4_VCALL<void>(a2, 40, *(char **)v20, 4);
        if ( v22[0] <= v13 )
          break;
        v11 = *(uint32_t *)(a1 + 36);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v8 = sub_4EBC30(4 * v22[0], 1);
    v9 = v22[0];
    *(uint32_t *)(a1 + 44) = v8;
    *(uint32_t *)(a1 + 48) = v9;
    if ( v9 != 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        *(uint32_t *)v19 = v8 + 4 * v10++;
        G4_VCALL<void>(a2, 40, *(char **)v19, 4);
        if ( v22[0] <= v10 )
          break;
        v8 = *(uint32_t *)(a1 + 44);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v22[0], 1);
    v6 = v22[0];
    *(uint32_t *)(a1 + 52) = v5;
    *(uint32_t *)(a1 + 56) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v18 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v18, 4);
        if ( v22[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 52);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  result = v22[0];
  if ( v22[0] != 0 )
  {
    result = sub_4EBC30(4 * v22[0], 1);
    v3 = v22[0];
    *(uint32_t *)(a1 + 60) = result;
    *(uint32_t *)(a1 + 64) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v17 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v17, 4);
        if ( v22[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 60);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29290  (binary VA: 0xa29290)
// Original: sub_A29290
// ----------------------------------------------------------------------------
int sub_A29290(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  unsigned int v11;
  union { alignas(4) char v12[4]; char v13[4]; char v14[4]; };
  uint32_t v15[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v9 = sub_4EBC30(4 * v15[0], 1);
    v10 = v15[0];
    *(uint32_t *)(a1 + 16) = v9;
    *(uint32_t *)(a1 + 20) = v10;
    if ( v10 != 0 )
    {
      v11 = 0;
      while ( 1 )
      {
        *(uint32_t *)v14 = v9 + 4 * v11++;
        G4_VCALL<void>(a2, 40, *(char **)v14, 4);
        if ( v15[0] <= v11 )
          break;
        v9 = *(uint32_t *)(a1 + 16);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v6 = sub_4EBC30(4 * v15[0], 1);
    v7 = v15[0];
    *(uint32_t *)(a1 + 24) = v6;
    *(uint32_t *)(a1 + 28) = v7;
    if ( v7 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        *(uint32_t *)v13 = v6 + 4 * v8++;
        G4_VCALL<void>(a2, 40, *(char **)v13, 4);
        if ( v15[0] <= v8 )
          break;
        v6 = *(uint32_t *)(a1 + 24);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v15[0], 1);
    v4 = v15[0];
    *(uint32_t *)(a1 + 32) = v3;
    *(uint32_t *)(a1 + 36) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v12 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v12, 4);
        if ( v15[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 32);
      }
    }
  }
  return G4_VCALL<int>(a2, 40, a1 + 40, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A29480  (binary VA: 0xa29480)
// Original: sub_A29480
// ----------------------------------------------------------------------------
int sub_A29480(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29540  (binary VA: 0xa29540)
// Original: sub_A29540
// ----------------------------------------------------------------------------
int sub_A29540(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  uint32_t v5[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 36) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 36) + v5[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 40, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A296C0  (binary VA: 0xa296c0)
// Original: sub_A296C0
// ----------------------------------------------------------------------------
int sub_A296C0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  return G4_VCALL<int>(a2, 40, a1 + 36, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A297F0  (binary VA: 0xa297f0)
// Original: sub_A297F0
// ----------------------------------------------------------------------------
int sub_A297F0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A298A0  (binary VA: 0xa298a0)
// Original: sub_A298A0
// ----------------------------------------------------------------------------
int sub_A298A0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29960  (binary VA: 0xa29960)
// Original: sub_A29960
// ----------------------------------------------------------------------------
int sub_A29960(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  alignas(4) char v6[4];
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v7, 4);
  if ( v7[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v7[0], 1);
    v4 = v7[0];
    *(uint32_t *)(a1 + 16) = v3;
    *(uint32_t *)(a1 + 20) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v6 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v6, 4);
        if ( v7[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 16);
      }
    }
  }
  return G4_VCALL<int>(a2, 40, a1 + 24, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A29A60  (binary VA: 0xa29a60)
// Original: sub_A29A60
// ----------------------------------------------------------------------------
int sub_A29A60(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29B70  (binary VA: 0xa29b70)
// Original: sub_A29B70
// ----------------------------------------------------------------------------
int sub_A29B70(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int result;
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v7, 4);
  v2 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, v7, 4);
  v3 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, v7, 4);
  v4 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v4;
  G4_VCALL<void>(a2, 40, v4, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v7, 4);
  v5 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v5;
  G4_VCALL<void>(a2, 40, v5, v7[0]);
  result = v7[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v7[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29D10  (binary VA: 0xa29d10)
// Original: sub_A29D10
// ----------------------------------------------------------------------------
int sub_A29D10(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29DD0  (binary VA: 0xa29dd0)
// Original: sub_A29DD0
// ----------------------------------------------------------------------------
int sub_A29DD0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29EE0  (binary VA: 0xa29ee0)
// Original: sub_A29EE0
// ----------------------------------------------------------------------------
int sub_A29EE0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A29FF0  (binary VA: 0xa29ff0)
// Original: sub_A29FF0
// ----------------------------------------------------------------------------
int sub_A29FF0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2A130  (binary VA: 0xa2a130)
// Original: sub_A2A130
// ----------------------------------------------------------------------------
int sub_A2A130(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  result = v6[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v6[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A270  (binary VA: 0xa2a270)
// Original: sub_A2A270
// ----------------------------------------------------------------------------
int sub_A2A270(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  alignas(4) char v6[4];
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v7, 4);
  if ( v7[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v7[0], 1);
    v4 = v7[0];
    *(uint32_t *)(a1 + 8) = v3;
    *(uint32_t *)(a1 + 12) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v6 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v6, 4);
        if ( v7[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2A340  (binary VA: 0xa2a340)
// Original: sub_A2A340
// ----------------------------------------------------------------------------
int sub_A2A340(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  return G4_VCALL<int>(a2, 40, a1 + 20, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2A410  (binary VA: 0xa2a410)
// Original: sub_A2A410
// ----------------------------------------------------------------------------
unsigned int sub_A2A410(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  unsigned int result;
  bool v3;
  unsigned int v4;
  int v5;
  uint32_t *v6;
  alignas(8) unsigned int v7;
  uint32_t v8[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, &v7, 4);
  result = v7;
  if ( v7 != 0 )
  {
    *(uint32_t *)(a1 + 24) = sub_4EBC30(4 * v7, 1);
    result = v7;
    v3 = v7 == 0;
    *(uint32_t *)(a1 + 28) = v7;
    if ( !v3 )
    {
      v4 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v8, 4);
        v6 = (uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v4);
        *v6 = sub_4EBC30(v8[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v4), v8[0]);
        v5 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v4);
        result = v8[0];
        ++v4;
        *(uint8_t *)(v5 + v8[0]) = 0;
      }
      while ( v7 > v4 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A580  (binary VA: 0xa2a580)
// Original: sub_A2A580
// ----------------------------------------------------------------------------
int sub_A2A580(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;
  uint32_t v8[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v8, 4);
  v2 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v3 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v4 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, v8, 4);
  v5 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v8, 4);
  v6 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v6;
  G4_VCALL<void>(a2, 40, v6, v8[0]);
  result = v8[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v8[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A760  (binary VA: 0xa2a760)
// Original: sub_A2A760
// ----------------------------------------------------------------------------
int sub_A2A760(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 12) = result;
    *(uint32_t *)(a1 + 16) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 12);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A840  (binary VA: 0xa2a840)
// Original: sub_A2A840
// ----------------------------------------------------------------------------
int sub_A2A840(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2A8F0  (binary VA: 0xa2a8f0)
// Original: sub_A2A8F0
// ----------------------------------------------------------------------------
int sub_A2A8F0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2A9B0  (binary VA: 0xa2a9b0)
// Original: sub_A2A9B0
// ----------------------------------------------------------------------------
int sub_A2A9B0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2AA70  (binary VA: 0xa2aa70)
// Original: sub_A2AA70
// ----------------------------------------------------------------------------
int sub_A2AA70(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  union { alignas(4) char v8[4]; char v9[4]; };
  uint32_t v10[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v10, 4);
  if ( v10[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v10[0], 1);
    v6 = v10[0];
    *(uint32_t *)(a1 + 8) = v5;
    *(uint32_t *)(a1 + 12) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v9 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v9, 4);
        if ( v10[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v10, 4);
  result = v10[0];
  if ( v10[0] != 0 )
  {
    result = sub_4EBC30(4 * v10[0], 1);
    v3 = v10[0];
    *(uint32_t *)(a1 + 16) = result;
    *(uint32_t *)(a1 + 20) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v8 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v8, 4);
        if ( v10[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 16);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2ABB0  (binary VA: 0xa2abb0)
// Original: sub_A2ABB0
// ----------------------------------------------------------------------------
int sub_A2ABB0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  uint32_t v9[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v9, 4);
  v2 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, v9, 4);
  v3 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, v9, 4);
  v4 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, v9, 4);
  v5 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v9, 4);
  v6 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v6;
  G4_VCALL<void>(a2, 40, v6, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, v9, 4);
  v7 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v7;
  G4_VCALL<void>(a2, 40, v7, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  return G4_VCALL<int>(a2, 40, a1 + 64, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2AE90  (binary VA: 0xa2ae90)
// Original: sub_A2AE90
// ----------------------------------------------------------------------------
int sub_A2AE90(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  return G4_VCALL<int>(a2, 40, a1 + 16, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2AF50  (binary VA: 0xa2af50)
// Original: sub_A2AF50
// ----------------------------------------------------------------------------
int sub_A2AF50(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  unsigned int v16;
  union {
    alignas(4) char v17[4];
    char v18[4];
    char v19[4];
    char v20[4];
    char v21[4];
  };
  uint32_t v22[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v14 = sub_4EBC30(4 * v22[0], 1);
    v15 = v22[0];
    *(uint32_t *)(a1 + 12) = v14;
    *(uint32_t *)(a1 + 16) = v15;
    if ( v15 != 0 )
    {
      v16 = 0;
      while ( 1 )
      {
        *(uint32_t *)v21 = v14 + 4 * v16++;
        G4_VCALL<void>(a2, 40, *(char **)v21, 4);
        if ( v22[0] <= v16 )
          break;
        v14 = *(uint32_t *)(a1 + 12);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v11 = sub_4EBC30(4 * v22[0], 1);
    v12 = v22[0];
    *(uint32_t *)(a1 + 20) = v11;
    *(uint32_t *)(a1 + 24) = v12;
    if ( v12 != 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        *(uint32_t *)v20 = v11 + 4 * v13++;
        G4_VCALL<void>(a2, 40, *(char **)v20, 4);
        if ( v22[0] <= v13 )
          break;
        v11 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v8 = sub_4EBC30(4 * v22[0], 1);
    v9 = v22[0];
    *(uint32_t *)(a1 + 28) = v8;
    *(uint32_t *)(a1 + 32) = v9;
    if ( v9 != 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        *(uint32_t *)v19 = v8 + 4 * v10++;
        G4_VCALL<void>(a2, 40, *(char **)v19, 4);
        if ( v22[0] <= v10 )
          break;
        v8 = *(uint32_t *)(a1 + 28);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  if ( v22[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v22[0], 1);
    v6 = v22[0];
    *(uint32_t *)(a1 + 36) = v5;
    *(uint32_t *)(a1 + 40) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v18 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v18, 4);
        if ( v22[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 36);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v22, 4);
  result = v22[0];
  if ( v22[0] != 0 )
  {
    result = sub_4EBC30(4 * v22[0], 1);
    v3 = v22[0];
    *(uint32_t *)(a1 + 44) = result;
    *(uint32_t *)(a1 + 48) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v17 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v17, 4);
        if ( v22[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 44);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B220  (binary VA: 0xa2b220)
// Original: sub_A2B220
// ----------------------------------------------------------------------------
int sub_A2B220(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B2E0  (binary VA: 0xa2b2e0)
// Original: sub_A2B2E0
// ----------------------------------------------------------------------------
int sub_A2B2E0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2B3A0  (binary VA: 0xa2b3a0)
// Original: sub_A2B3A0
// ----------------------------------------------------------------------------
int sub_A2B3A0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t v10[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v10, 4);
  v2 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v3 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v4 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v5 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v6 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v6;
  G4_VCALL<void>(a2, 40, v6, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v7 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v7;
  G4_VCALL<void>(a2, 40, v7, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v10[0]) = 0;
  G4_VCALL<void>(a2, 40, v10, 4);
  v8 = sub_4EBC30(v10[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v8;
  G4_VCALL<void>(a2, 40, v8, v10[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v10[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 36, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2B610  (binary VA: 0xa2b610)
// Original: sub_A2B610
// ----------------------------------------------------------------------------
int sub_A2B610(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t v11[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v11, 4);
  v2 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v3 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v4 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v5 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v5;
  G4_VCALL<void>(a2, 40, v5, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v6 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v6;
  G4_VCALL<void>(a2, 40, v6, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v7 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v7;
  G4_VCALL<void>(a2, 40, v7, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v8 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v8;
  G4_VCALL<void>(a2, 40, v8, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v9 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 36) = v9;
  G4_VCALL<void>(a2, 40, v9, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 36) + v11[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 40, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2B8D0  (binary VA: 0xa2b8d0)
// Original: sub_A2B8D0
// ----------------------------------------------------------------------------
int sub_A2B8D0(void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  bool v5;
  unsigned int v6;
  uint32_t *v7;
  int v8;
  unsigned int v9;
  uint32_t *v10;
  int v11;
  int v12;
  alignas(8) unsigned int v13;
  uint32_t v14[8];

  v2 = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, v14, 4);
  v3 = sub_4EBC30(v14[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v3;
  G4_VCALL<void>(a2, 40, v3, v14[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v14[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v14, 1);
  *(uint8_t *)(a1 + 28) = LOBYTE(v14[0]) != 0;
  G4_VCALL<void>(a2, 40, v14, 1);
  *(uint8_t *)(a1 + 29) = LOBYTE(v14[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, v14, 1);
  *(uint8_t *)(a1 + 36) = LOBYTE(v14[0]) != 0;
  G4_VCALL<void>(a2, 40, v14, 1);
  *(uint8_t *)(a1 + 37) = LOBYTE(v14[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, &v13, 4);
  if ( v13 != 0 )
  {
    *(uint32_t *)(a1 + 44) = sub_4EBC30(4 * v13, 1);
    v5 = v13 == 0;
    *(uint32_t *)(a1 + 48) = v13;
    if ( !v5 )
    {
      v9 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v14, 4);
        v10 = (uint32_t *)(*(uint32_t *)(a1 + 44) + 4 * v9);
        *v10 = sub_4EBC30(v14[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 44) + 4 * v9), v14[0]);
        v11 = *(uint32_t *)(*(uint32_t *)(a1 + 44) + 4 * v9++);
        *(uint8_t *)(v11 + v14[0]) = 0;
      }
      while ( v13 > v9 );
      v2 = a1;
    }
  }
  G4_VCALL<void>(a2, 40, &v13, 4);
  if ( v13 != 0 )
  {
    *(uint32_t *)(v2 + 52) = sub_4EBC30(4 * v13, 1);
    v5 = v13 == 0;
    *(uint32_t *)(v2 + 56) = v13;
    if ( !v5 )
    {
      v6 = 0;
      v12 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v14, 4);
        v7 = (uint32_t *)(*(uint32_t *)(v12 + 52) + 4 * v6);
        *v7 = sub_4EBC30(v14[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(v12 + 52) + 4 * v6), v14[0]);
        v8 = *(uint32_t *)(*(uint32_t *)(v12 + 52) + 4 * v6++);
        *(uint8_t *)(v8 + v14[0]) = 0;
      }
      while ( v13 > v6 );
      v2 = v12;
    }
  }
  return G4_VCALL<int>(a2, 40, v2 + 60, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2BC40  (binary VA: 0xa2bc40)
// Original: sub_A2BC40
// ----------------------------------------------------------------------------
int sub_A2BC40(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  uint32_t v4[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v4, 1);
  *(uint8_t *)(a1 + 28) = LOBYTE(v4[0]) != 0;
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  result = G4_VCALL<int>(a2, 40, v4, 1);
  *(uint8_t *)(a1 + 52) = LOBYTE(v4[0]) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2BDD0  (binary VA: 0xa2bdd0)
// Original: sub_A2BDD0
// ----------------------------------------------------------------------------
int sub_A2BDD0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, v4, 1);
  *(uint8_t *)(a1 + 32) = LOBYTE(v4[0]) != 0;
  G4_VCALL<void>(a2, 40, v4, 1);
  *(uint8_t *)(a1 + 33) = LOBYTE(v4[0]) != 0;
  return G4_VCALL<int>(a2, 40, a1 + 36, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2BF20  (binary VA: 0xa2bf20)
// Original: sub_A2BF20
// ----------------------------------------------------------------------------
int sub_A2BF20(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, v4, 1);
  *(uint8_t *)(a1 + 12) = LOBYTE(v4[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  return G4_VCALL<int>(a2, 40, a1 + 28, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2C040  (binary VA: 0xa2c040)
// Original: sub_A2C040
// ----------------------------------------------------------------------------
int sub_A2C040(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  result = G4_VCALL<int>(a2, 40, v5, 1);
  *(uint8_t *)(a1 + 16) = LOBYTE(v5[0]) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C150  (binary VA: 0xa2c150)
// Original: sub_A2C150
// ----------------------------------------------------------------------------
int sub_A2C150(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  unsigned int v11;
  union { alignas(4) char v12[4]; char v13[4]; char v14[4]; };
  uint32_t v15[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v15, 4);
  v2 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v2;
  G4_VCALL<void>(a2, 40, v2, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v9 = sub_4EBC30(4 * v15[0], 1);
    v10 = v15[0];
    *(uint32_t *)(a1 + 32) = v9;
    *(uint32_t *)(a1 + 36) = v10;
    if ( v10 != 0 )
    {
      v11 = 0;
      while ( 1 )
      {
        *(uint32_t *)v14 = v9 + 4 * v11++;
        G4_VCALL<void>(a2, 40, *(char **)v14, 4);
        if ( v15[0] <= v11 )
          break;
        v9 = *(uint32_t *)(a1 + 32);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v6 = sub_4EBC30(4 * v15[0], 1);
    v7 = v15[0];
    *(uint32_t *)(a1 + 40) = v6;
    *(uint32_t *)(a1 + 44) = v7;
    if ( v7 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        *(uint32_t *)v13 = v6 + 4 * v8++;
        G4_VCALL<void>(a2, 40, *(char **)v13, 4);
        if ( v15[0] <= v8 )
          break;
        v6 = *(uint32_t *)(a1 + 40);
      }
    }
  }
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 60) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  result = v15[0];
  if ( v15[0] != 0 )
  {
    result = sub_4EBC30(4 * v15[0], 1);
    v4 = v15[0];
    *(uint32_t *)(a1 + 64) = result;
    *(uint32_t *)(a1 + 68) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v12 = result + 4 * v5++;
        result = G4_VCALL<int>(a2, 40, *(char **)v12, 4);
        if ( v15[0] <= v5 )
          break;
        result = *(uint32_t *)(a1 + 64);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C430  (binary VA: 0xa2c430)
// Original: sub_A2C430
// ----------------------------------------------------------------------------
int sub_A2C430(void *a1_ptr, void *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v2;
  int v3;
  int result;
  bool v5;
  unsigned int v6;
  uint32_t *v7;
  int v8;
  unsigned int v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  uint32_t *v13;
  int v14;
  union { int v15; int v16; };
  alignas(8) unsigned int v17;
  uint32_t v18[8];

  v2 = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v17, 4);
  if ( v17 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v17, 1);
    v5 = v17 == 0;
    *(uint32_t *)(a1 + 12) = v17;
    if ( !v5 )
    {
      v12 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v18, 4);
        v13 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v12);
        *v13 = sub_4EBC30(v18[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v12), v18[0]);
        v14 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v12++);
        *(uint8_t *)(v14 + v18[0]) = 0;
      }
      while ( v17 > v12 );
      v2 = a1;
    }
  }
  G4_VCALL<void>(a2, 40, &v17, 4);
  if ( v17 != 0 )
  {
    *(uint32_t *)(v2 + 16) = sub_4EBC30(4 * v17, 1);
    v5 = v17 == 0;
    *(uint32_t *)(v2 + 20) = v17;
    if ( !v5 )
    {
      v9 = 0;
      v16 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v18, 4);
        v10 = (uint32_t *)(*(uint32_t *)(v16 + 16) + 4 * v9);
        *v10 = sub_4EBC30(v18[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(v16 + 16) + 4 * v9), v18[0]);
        v11 = *(uint32_t *)(*(uint32_t *)(v16 + 16) + 4 * v9++);
        *(uint8_t *)(v11 + v18[0]) = 0;
      }
      while ( v17 > v9 );
      v2 = v16;
    }
  }
  G4_VCALL<void>(a2, 40, &v17, 4);
  if ( v17 != 0 )
  {
    *(uint32_t *)(v2 + 24) = sub_4EBC30(4 * v17, 1);
    v5 = v17 == 0;
    *(uint32_t *)(v2 + 28) = v17;
    if ( !v5 )
    {
      v6 = 0;
      v15 = v2;
      do
      {
        G4_VCALL<void>(a2, 40, v18, 4);
        v7 = (uint32_t *)(*(uint32_t *)(v15 + 24) + 4 * v6);
        *v7 = sub_4EBC30(v18[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(v15 + 24) + 4 * v6), v18[0]);
        v8 = *(uint32_t *)(*(uint32_t *)(v15 + 24) + 4 * v6++);
        *(uint8_t *)(v8 + v18[0]) = 0;
      }
      while ( v17 > v6 );
      v2 = v15;
    }
  }
  G4_VCALL<void>(a2, 40, v18, 4);
  v3 = sub_4EBC30(v18[0] + 1, 1);
  *(uint32_t *)(v2 + 32) = v3;
  G4_VCALL<void>(a2, 40, v3, v18[0]);
  *(uint8_t *)(*(uint32_t *)(v2 + 32) + v18[0]) = 0;
  G4_VCALL<void>(a2, 40, v2 + 36, 4);
  G4_VCALL<void>(a2, 40, v2 + 40, 4);
  result = G4_VCALL<int>(a2, 40, v18, 1);
  *(uint8_t *)(v2 + 44) = LOBYTE(v18[0]) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2C7B0  (binary VA: 0xa2c7b0)
// Original: sub_A2C7B0
// ----------------------------------------------------------------------------
int sub_A2C7B0(void *a1_ptr, void *a2_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int result;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  bool v13;
  int v14;
  unsigned int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  union { alignas(4) char v26[4]; char v27[4]; };
  union { uint32_t *v28; uint32_t *v29; uint32_t *v30; };
  union { int v31; int v32; int v33; int v34; };
  alignas(8) unsigned int v35;
  uint32_t v36[8];

  v2 = a1;
  v3 = a2;
  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, v36, 4);
  if ( v36[0] != 0 )
  {
    v23 = sub_4EBC30(4 * v36[0], 1);
    v24 = v36[0];
    *(uint32_t *)(a1 + 36) = v23;
    *(uint32_t *)(a1 + 40) = v24;
    if ( v24 != 0 )
    {
      v25 = 0;
      while ( 1 )
      {
        *(uint32_t *)v27 = v23 + 4 * v25++;
        G4_VCALL<void>(a2, 40, *(char **)v27, 4);
        if ( v36[0] <= v25 )
          break;
        v23 = *(uint32_t *)(a1 + 36);
      }
      v3 = a2;
      v2 = a1;
    }
  }
  G4_VCALL<void>(v3, 40, v2 + 44, 4);
  G4_VCALL<void>(v3, 40, v2 + 48, 4);
  G4_VCALL<void>(v3, 40, v2 + 52, 4);
  G4_VCALL<void>(v3, 40, v2 + 56, 4);
  G4_VCALL<void>(v3, 40, v36, 4);
  v4 = sub_4EBC30(v36[0] + 1, 1);
  *(uint32_t *)(v2 + 60) = v4;
  G4_VCALL<void>(v3, 40, v4, v36[0]);
  *(uint8_t *)(*(uint32_t *)(v2 + 60) + v36[0]) = 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 64) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 65) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 66) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 67) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v2 + 68, 4);
  G4_VCALL<void>(v3, 40, v2 + 72, 4);
  G4_VCALL<void>(v3, 40, v2 + 76, 4);
  G4_VCALL<void>(v3, 40, v2 + 80, 4);
  G4_VCALL<void>(v3, 40, v2 + 84, 4);
  G4_VCALL<void>(v3, 40, v2 + 88, 4);
  G4_VCALL<void>(v3, 40, v2 + 92, 4);
  G4_VCALL<void>(v3, 40, v2 + 96, 4);
  G4_VCALL<void>(v3, 40, v2 + 100, 4);
  G4_VCALL<void>(v3, 40, &v35, 4);
  if ( v35 != 0 )
  {
    *(uint32_t *)(v2 + 104) = sub_4EBC30(4 * v35, 1);
    v13 = v35 == 0;
    *(uint32_t *)(v2 + 108) = v35;
    if ( !v13 )
    {
      v34 = v2;
      v20 = v3;
      v21 = 0;
      do
      {
        G4_VCALL<void>(v20, 40, v36, 4);
        v30 = (uint32_t *)(*(uint32_t *)(v34 + 104) + 4 * v21);
        *v30 = sub_4EBC30(v36[0] + 1, 1);
        G4_VCALL<void>(v20, 40, *(uint32_t *)(*(uint32_t *)(v34 + 104) + 4 * v21), v36[0]);
        v22 = *(uint32_t *)(*(uint32_t *)(v34 + 104) + 4 * v21++);
        *(uint8_t *)(v22 + v36[0]) = 0;
      }
      while ( v35 > v21 );
      v3 = v20;
      v2 = v34;
    }
  }
  G4_VCALL<void>(v3, 40, &v35, 4);
  if ( v35 != 0 )
  {
    *(uint32_t *)(v2 + 112) = sub_4EBC30(4 * v35, 1);
    v13 = v35 == 0;
    *(uint32_t *)(v2 + 116) = v35;
    if ( !v13 )
    {
      v33 = v2;
      v17 = v3;
      v18 = 0;
      do
      {
        G4_VCALL<void>(v17, 40, v36, 4);
        v29 = (uint32_t *)(*(uint32_t *)(v33 + 112) + 4 * v18);
        *v29 = sub_4EBC30(v36[0] + 1, 1);
        G4_VCALL<void>(v17, 40, *(uint32_t *)(*(uint32_t *)(v33 + 112) + 4 * v18), v36[0]);
        v19 = *(uint32_t *)(*(uint32_t *)(v33 + 112) + 4 * v18++);
        *(uint8_t *)(v19 + v36[0]) = 0;
      }
      while ( v35 > v18 );
      v3 = v17;
      v2 = v33;
    }
  }
  G4_VCALL<void>(v3, 40, &v35, 4);
  if ( v35 != 0 )
  {
    *(uint32_t *)(v2 + 120) = sub_4EBC30(4 * v35, 1);
    v13 = v35 == 0;
    *(uint32_t *)(v2 + 124) = v35;
    if ( !v13 )
    {
      v32 = v2;
      v14 = v3;
      v15 = 0;
      do
      {
        G4_VCALL<void>(v14, 40, v36, 4);
        v28 = (uint32_t *)(*(uint32_t *)(v32 + 120) + 4 * v15);
        *v28 = sub_4EBC30(v36[0] + 1, 1);
        G4_VCALL<void>(v14, 40, *(uint32_t *)(*(uint32_t *)(v32 + 120) + 4 * v15), v36[0]);
        v16 = *(uint32_t *)(*(uint32_t *)(v32 + 120) + 4 * v15++);
        *(uint8_t *)(v16 + v36[0]) = 0;
      }
      while ( v35 > v15 );
      v3 = v14;
      v2 = v32;
    }
  }
  G4_VCALL<void>(v3, 40, v36, 4);
  v5 = sub_4EBC30(v36[0] + 1, 1);
  *(uint32_t *)(v2 + 128) = v5;
  G4_VCALL<void>(v3, 40, v5, v36[0]);
  *(uint8_t *)(*(uint32_t *)(v2 + 128) + v36[0]) = 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 132) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 133) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 134) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 135) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 136) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 4);
  v6 = sub_4EBC30(v36[0] + 1, 1);
  *(uint32_t *)(v2 + 140) = v6;
  G4_VCALL<void>(v3, 40, v6, v36[0]);
  *(uint8_t *)(*(uint32_t *)(v2 + 140) + v36[0]) = 0;
  G4_VCALL<void>(v3, 40, v36, 1);
  *(uint8_t *)(v2 + 144) = LOBYTE(v36[0]) != 0;
  G4_VCALL<void>(v3, 40, v36, 4);
  if ( v36[0] != 0 )
  {
    v9 = sub_4EBC30(4 * v36[0], 1);
    v10 = v36[0];
    *(uint32_t *)(v2 + 148) = v9;
    *(uint32_t *)(v2 + 152) = v10;
    if ( v10 != 0 )
    {
      v31 = v2;
      v11 = v3;
      v12 = 0;
      while ( 1 )
      {
        *(uint32_t *)v26 = v9 + 4 * v12++;
        G4_VCALL<void>(v11, 40, *(char **)v26, 4);
        if ( v36[0] <= v12 )
          break;
        v9 = *(uint32_t *)(v31 + 148);
      }
      v3 = v11;
      v2 = v31;
    }
  }
  G4_VCALL<void>(v3, 40, v2 + 156, 4);
  G4_VCALL<void>(v3, 40, v36, 4);
  v7 = sub_4EBC30(v36[0] + 1, 1);
  *(uint32_t *)(v2 + 160) = v7;
  G4_VCALL<void>(v3, 40, v7, v36[0]);
  result = v36[0];
  *(uint8_t *)(*(uint32_t *)(v2 + 160) + v36[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D010  (binary VA: 0xa2d010)
// Original: sub_A2D010
// ----------------------------------------------------------------------------
int sub_A2D010(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int result;
  uint32_t v5[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, v5, 1);
  *(uint8_t *)(a1 + 20) = LOBYTE(v5[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, v5, 1);
  *(uint8_t *)(a1 + 32) = LOBYTE(v5[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  result = v5[0];
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v5[0]) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D1C0  (binary VA: 0xa2d1c0)
// Original: sub_A2D1C0
// ----------------------------------------------------------------------------
int sub_A2D1C0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  int v15;
  int v16;
  unsigned int v17;
  union {
    alignas(4) char v18[4];
    char v19[4];
    char v20[4];
    char v21[4];
    char v22[4];
  };
  uint32_t v23[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v23, 1);
  *(uint8_t *)(a1 + 16) = LOBYTE(v23[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, v23, 4);
  v2 = sub_4EBC30(v23[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v2;
  G4_VCALL<void>(a2, 40, v2, v23[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v23[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, v23, 4);
  if ( v23[0] != 0 )
  {
    v15 = sub_4EBC30(4 * v23[0], 1);
    v16 = v23[0];
    *(uint32_t *)(a1 + 60) = v15;
    *(uint32_t *)(a1 + 64) = v16;
    if ( v16 != 0 )
    {
      v17 = 0;
      while ( 1 )
      {
        *(uint32_t *)v22 = v15 + 4 * v17++;
        G4_VCALL<void>(a2, 40, *(char **)v22, 4);
        if ( v23[0] <= v17 )
          break;
        v15 = *(uint32_t *)(a1 + 60);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v23, 4);
  if ( v23[0] != 0 )
  {
    v12 = sub_4EBC30(4 * v23[0], 1);
    v13 = v23[0];
    *(uint32_t *)(a1 + 68) = v12;
    *(uint32_t *)(a1 + 72) = v13;
    if ( v13 != 0 )
    {
      v14 = 0;
      while ( 1 )
      {
        *(uint32_t *)v21 = v12 + 4 * v14++;
        G4_VCALL<void>(a2, 40, *(char **)v21, 4);
        if ( v23[0] <= v14 )
          break;
        v12 = *(uint32_t *)(a1 + 68);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v23, 4);
  if ( v23[0] != 0 )
  {
    v9 = sub_4EBC30(4 * v23[0], 1);
    v10 = v23[0];
    *(uint32_t *)(a1 + 76) = v9;
    *(uint32_t *)(a1 + 80) = v10;
    if ( v10 != 0 )
    {
      v11 = 0;
      while ( 1 )
      {
        *(uint32_t *)v20 = v9 + 4 * v11++;
        G4_VCALL<void>(a2, 40, *(char **)v20, 4);
        if ( v23[0] <= v11 )
          break;
        v9 = *(uint32_t *)(a1 + 76);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v23, 4);
  if ( v23[0] != 0 )
  {
    v6 = sub_4EBC30(4 * v23[0], 1);
    v7 = v23[0];
    *(uint32_t *)(a1 + 84) = v6;
    *(uint32_t *)(a1 + 88) = v7;
    if ( v7 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        *(uint32_t *)v19 = v6 + 4 * v8++;
        G4_VCALL<void>(a2, 40, *(char **)v19, 4);
        if ( v23[0] <= v8 )
          break;
        v6 = *(uint32_t *)(a1 + 84);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v23, 4);
  result = v23[0];
  if ( v23[0] != 0 )
  {
    result = sub_4EBC30(4 * v23[0], 1);
    v4 = v23[0];
    *(uint32_t *)(a1 + 92) = result;
    *(uint32_t *)(a1 + 96) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v18 = result + 4 * v5++;
        result = G4_VCALL<int>(a2, 40, *(char **)v18, 4);
        if ( v23[0] <= v5 )
          break;
        result = *(uint32_t *)(a1 + 92);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A2D5E0  (binary VA: 0xa2d5e0)
// Original: sub_A2D5E0
// ----------------------------------------------------------------------------
int sub_A2D5E0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v4;
  int v5;
  unsigned int v6;
  alignas(4) char v7[4];
  uint32_t v8[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v8, 4);
  if ( v8[0] != 0 )
  {
    v4 = sub_4EBC30(4 * v8[0], 1);
    v5 = v8[0];
    *(uint32_t *)(a1 + 16) = v4;
    *(uint32_t *)(a1 + 20) = v5;
    if ( v5 != 0 )
    {
      v6 = 0;
      while ( 1 )
      {
        *(uint32_t *)v7 = v4 + 4 * v6++;
        G4_VCALL<void>(a2, 40, *(char **)v7, 4);
        if ( v8[0] <= v6 )
          break;
        v4 = *(uint32_t *)(a1 + 16);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v8, 4);
  v2 = sub_4EBC30(v8[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v2;
  G4_VCALL<void>(a2, 40, v2, v8[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v8[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, v8, 1);
  *(uint8_t *)(a1 + 76) = LOBYTE(v8[0]) != 0;
  G4_VCALL<void>(a2, 40, v8, 1);
  *(uint8_t *)(a1 + 77) = LOBYTE(v8[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, v8, 1);
  *(uint8_t *)(a1 + 84) = LOBYTE(v8[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  return G4_VCALL<int>(a2, 40, a1 + 100, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2D910  (binary VA: 0xa2d910)
// Original: sub_A2D910
// ----------------------------------------------------------------------------
int sub_A2D910(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v7, 4);
  v2 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, v7, 4);
  v3 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, v7, 4);
  v4 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v4;
  G4_VCALL<void>(a2, 40, v4, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, v7, 4);
  v5 = sub_4EBC30(v7[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v5;
  G4_VCALL<void>(a2, 40, v5, v7[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v7[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  return G4_VCALL<int>(a2, 40, a1 + 32, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2DAD0  (binary VA: 0xa2dad0)
// Original: sub_A2DAD0
// ----------------------------------------------------------------------------
int sub_A2DAD0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  bool v14;
  int v15;
  union { int v16; int v17; int v18; };
  uint32_t *v19;
  alignas(8) unsigned int v20;
  uint32_t v21[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, v21, 4);
  v2 = sub_4EBC30(v21[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v2;
  G4_VCALL<void>(a2, 40, v2, v21[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v21[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 28) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, v21, 4);
  v3 = sub_4EBC30(v21[0] + 1, 1);
  *(uint32_t *)(a1 + 76) = v3;
  G4_VCALL<void>(a2, 40, v3, v21[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 76) + v21[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, &v20, 4);
  if ( v20 != 0 )
  {
    *(uint32_t *)(a1 + 96) = sub_4EBC30(4 * v20, 1);
    v14 = v20 == 0;
    *(uint32_t *)(a1 + 100) = v20;
    if ( !v14 )
    {
      v15 = 0;
      do
      {
        v18 = v15;
        G4_VCALL<void>(a2, 40, v21, 4);
        v19 = (uint32_t *)(*(uint32_t *)(a1 + 96) + 4 * v18);
        *v19 = sub_4EBC30(v21[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 96) + 4 * v18), v21[0]);
        v15 = v18 + 1;
        *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 96) + 4 * v18) + v21[0]) = 0;
      }
      while ( v20 > v18 + 1 );
    }
  }
  G4_VCALL<void>(a2, 40, v21, 4);
  v4 = sub_4EBC30(v21[0] + 1, 1);
  *(uint32_t *)(a1 + 104) = v4;
  G4_VCALL<void>(a2, 40, v4, v21[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 104) + v21[0]) = 0;
  G4_VCALL<void>(a2, 40, v21, 4);
  v5 = sub_4EBC30(v21[0] + 1, 1);
  *(uint32_t *)(a1 + 108) = v5;
  G4_VCALL<void>(a2, 40, v5, v21[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 108) + v21[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 112, 4);
  G4_VCALL<void>(a2, 40, a1 + 116, 4);
  G4_VCALL<void>(a2, 40, a1 + 120, 4);
  G4_VCALL<void>(a2, 40, a1 + 124, 4);
  G4_VCALL<void>(a2, 40, a1 + 128, 4);
  G4_VCALL<void>(a2, 40, v21, 4);
  v6 = sub_4EBC30(v21[0] + 1, 1);
  *(uint32_t *)(a1 + 132) = v6;
  G4_VCALL<void>(a2, 40, v6, v21[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 132) + v21[0]) = 0;
  G4_VCALL<void>(a2, 40, v21, 4);
  if ( v21[0] != 0 )
  {
    v11 = sub_4EBC30(4 * v21[0], 1);
    v12 = v21[0];
    *(uint32_t *)(a1 + 136) = v11;
    *(uint32_t *)(a1 + 140) = v12;
    if ( v12 != 0 )
    {
      v13 = 0;
      while ( 1 )
      {
        v17 = v13;
        G4_VCALL<void>(a2, 40, v11 + 4 * v13, 4);
        v13 = v17 + 1;
        if ( v21[0] <= (unsigned int)(v17 + 1) )
          break;
        v11 = *(uint32_t *)(a1 + 136);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v21, 4);
  if ( v21[0] != 0 )
  {
    v8 = sub_4EBC30(4 * v21[0], 1);
    v9 = v21[0];
    *(uint32_t *)(a1 + 144) = v8;
    *(uint32_t *)(a1 + 148) = v9;
    if ( v9 != 0 )
    {
      v10 = 0;
      while ( 1 )
      {
        v16 = v10;
        G4_VCALL<void>(a2, 40, v8 + 4 * v10, 4);
        v10 = v16 + 1;
        if ( v21[0] <= (unsigned int)(v16 + 1) )
          break;
        v8 = *(uint32_t *)(a1 + 144);
      }
    }
  }
  G4_VCALL<void>(a2, 40, a1 + 152, 4);
  G4_VCALL<void>(a2, 40, a1 + 156, 4);
  G4_VCALL<void>(a2, 40, a1 + 160, 4);
  G4_VCALL<void>(a2, 40, a1 + 164, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 168) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 169) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 172, 4);
  G4_VCALL<void>(a2, 40, a1 + 176, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 180) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 181) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 182) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 184, 4);
  G4_VCALL<void>(a2, 40, a1 + 188, 4);
  G4_VCALL<void>(a2, 40, a1 + 192, 4);
  G4_VCALL<void>(a2, 40, a1 + 196, 4);
  G4_VCALL<void>(a2, 40, a1 + 200, 4);
  G4_VCALL<void>(a2, 40, a1 + 204, 4);
  G4_VCALL<void>(a2, 40, a1 + 208, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 212) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 213) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 214) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 216, 4);
  G4_VCALL<void>(a2, 40, a1 + 220, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 224) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 225) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 226) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 228, 4);
  G4_VCALL<void>(a2, 40, a1 + 232, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 236) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 240, 4);
  G4_VCALL<void>(a2, 40, a1 + 244, 4);
  G4_VCALL<void>(a2, 40, a1 + 248, 4);
  G4_VCALL<void>(a2, 40, a1 + 252, 4);
  G4_VCALL<void>(a2, 40, v21, 1);
  *(uint8_t *)(a1 + 256) = LOBYTE(v21[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 260, 4);
  G4_VCALL<void>(a2, 40, a1 + 264, 4);
  G4_VCALL<void>(a2, 40, a1 + 268, 4);
  return G4_VCALL<int>(a2, 40, a1 + 272, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2E500  (binary VA: 0xa2e500)
// Original: sub_A2E500
// ----------------------------------------------------------------------------
int sub_A2E500(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v7;
  int v8;
  unsigned int v9;
  alignas(4) char v10[4];
  uint32_t v11[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v11, 4);
  v2 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v3 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v3;
  G4_VCALL<void>(a2, 40, v3, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  v4 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v4;
  G4_VCALL<void>(a2, 40, v4, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v11[0]) = 0;
  G4_VCALL<void>(a2, 40, v11, 4);
  if ( v11[0] != 0 )
  {
    v7 = sub_4EBC30(4 * v11[0], 1);
    v8 = v11[0];
    *(uint32_t *)(a1 + 20) = v7;
    *(uint32_t *)(a1 + 24) = v8;
    if ( v8 != 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        *(uint32_t *)v10 = v7 + 4 * v9++;
        G4_VCALL<void>(a2, 40, *(char **)v10, 4);
        if ( v11[0] <= v9 )
          break;
        v7 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, v11, 4);
  v5 = sub_4EBC30(v11[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v5;
  G4_VCALL<void>(a2, 40, v5, v11[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v11[0]) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 36, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2E730  (binary VA: 0xa2e730)
// Original: sub_A2E730
// ----------------------------------------------------------------------------
int sub_A2E730(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  return G4_VCALL<int>(a2, 40, a1 + 68, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2E910  (binary VA: 0xa2e910)
// Original: sub_A2E910
// ----------------------------------------------------------------------------
int sub_A2E910(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  bool v24;
  int v25;
  union {
    int v26;
    int v27;
    int v28;
    int v29;
    int v30;
    int v31;
    int v32;
  };
  uint32_t *v33;
  alignas(8) unsigned int v34;
  uint32_t v35[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v35, 4);
  v2 = sub_4EBC30(v35[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v35[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v35[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, &v34, 4);
  if ( v34 != 0 )
  {
    *(uint32_t *)(a1 + 24) = sub_4EBC30(4 * v34, 1);
    v24 = v34 == 0;
    *(uint32_t *)(a1 + 28) = v34;
    if ( !v24 )
    {
      v25 = 0;
      do
      {
        v32 = v25;
        G4_VCALL<void>(a2, 40, v35, 4);
        v33 = (uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v32);
        *v33 = sub_4EBC30(v35[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v32), v35[0]);
        v25 = v32 + 1;
        *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v32) + v35[0]) = 0;
      }
      while ( v34 > v32 + 1 );
    }
  }
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 32) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 52) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, a1 + 84, 4);
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  G4_VCALL<void>(a2, 40, a1 + 100, 4);
  G4_VCALL<void>(a2, 40, a1 + 104, 4);
  G4_VCALL<void>(a2, 40, a1 + 108, 4);
  G4_VCALL<void>(a2, 40, a1 + 112, 4);
  G4_VCALL<void>(a2, 40, a1 + 116, 4);
  G4_VCALL<void>(a2, 40, a1 + 120, 4);
  G4_VCALL<void>(a2, 40, a1 + 124, 4);
  G4_VCALL<void>(a2, 40, a1 + 128, 4);
  G4_VCALL<void>(a2, 40, a1 + 132, 4);
  G4_VCALL<void>(a2, 40, a1 + 136, 4);
  G4_VCALL<void>(a2, 40, a1 + 140, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 144) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 145) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 146) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 147) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 148) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 149) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 152, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 156) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 157) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 158) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 159) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 160) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 161) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 162) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 163) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 164) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 165) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 166) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 167) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 168, 4);
  G4_VCALL<void>(a2, 40, a1 + 172, 4);
  G4_VCALL<void>(a2, 40, a1 + 176, 4);
  G4_VCALL<void>(a2, 40, a1 + 180, 4);
  G4_VCALL<void>(a2, 40, a1 + 184, 4);
  G4_VCALL<void>(a2, 40, a1 + 188, 4);
  G4_VCALL<void>(a2, 40, a1 + 192, 4);
  G4_VCALL<void>(a2, 40, a1 + 196, 4);
  G4_VCALL<void>(a2, 40, a1 + 200, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 204) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 205) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 4);
  v3 = sub_4EBC30(v35[0] + 1, 1);
  *(uint32_t *)(a1 + 208) = v3;
  G4_VCALL<void>(a2, 40, v3, v35[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 208) + v35[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 212, 4);
  G4_VCALL<void>(a2, 40, a1 + 216, 4);
  G4_VCALL<void>(a2, 40, a1 + 220, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 224) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 228, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 232) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 236, 4);
  G4_VCALL<void>(a2, 40, a1 + 240, 4);
  G4_VCALL<void>(a2, 40, a1 + 244, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 248) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 252, 4);
  G4_VCALL<void>(a2, 40, a1 + 256, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 260) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 264, 4);
  G4_VCALL<void>(a2, 40, a1 + 268, 4);
  G4_VCALL<void>(a2, 40, a1 + 272, 4);
  G4_VCALL<void>(a2, 40, a1 + 276, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 280) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 281) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 284, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 288) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 289) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 290) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 292, 4);
  G4_VCALL<void>(a2, 40, a1 + 296, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 300) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 301) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 304, 4);
  G4_VCALL<void>(a2, 40, a1 + 308, 4);
  G4_VCALL<void>(a2, 40, a1 + 312, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 316) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 317) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 318) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 319) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 320, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 324) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 325) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 326) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 327) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 328) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 332, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 336) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 337) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 338) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 339) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 340, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 344) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 345) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 348, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 352) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 353) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 356, 4);
  G4_VCALL<void>(a2, 40, a1 + 360, 4);
  G4_VCALL<void>(a2, 40, a1 + 364, 4);
  G4_VCALL<void>(a2, 40, a1 + 368, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 372) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 376, 4);
  G4_VCALL<void>(a2, 40, a1 + 380, 4);
  G4_VCALL<void>(a2, 40, a1 + 384, 4);
  G4_VCALL<void>(a2, 40, a1 + 388, 4);
  G4_VCALL<void>(a2, 40, a1 + 392, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 396) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 4);
  v4 = sub_4EBC30(v35[0] + 1, 1);
  *(uint32_t *)(a1 + 400) = v4;
  G4_VCALL<void>(a2, 40, v4, v35[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 400) + v35[0]) = 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 404) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 405) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 406) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 408, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 412) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 413) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 414) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 416, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 420) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 421) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, v35, 4);
  if ( v35[0] != 0 )
  {
    v21 = sub_4EBC30(4 * v35[0], 1);
    v22 = v35[0];
    *(uint32_t *)(a1 + 424) = v21;
    *(uint32_t *)(a1 + 428) = v22;
    if ( v22 != 0 )
    {
      v23 = 0;
      while ( 1 )
      {
        v31 = v23;
        G4_VCALL<void>(a2, 40, v21 + 4 * v23, 4);
        v23 = v31 + 1;
        if ( v35[0] <= (unsigned int)(v31 + 1) )
          break;
        v21 = *(uint32_t *)(a1 + 424);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v35, 4);
  if ( v35[0] != 0 )
  {
    v18 = sub_4EBC30(4 * v35[0], 1);
    v19 = v35[0];
    *(uint32_t *)(a1 + 432) = v18;
    *(uint32_t *)(a1 + 436) = v19;
    if ( v19 != 0 )
    {
      v20 = 0;
      while ( 1 )
      {
        v30 = v20;
        G4_VCALL<void>(a2, 40, v18 + 4 * v20, 4);
        v20 = v30 + 1;
        if ( v35[0] <= (unsigned int)(v30 + 1) )
          break;
        v18 = *(uint32_t *)(a1 + 432);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v35, 4);
  if ( v35[0] != 0 )
  {
    v15 = sub_4EBC30(4 * v35[0], 1);
    v16 = v35[0];
    *(uint32_t *)(a1 + 440) = v15;
    *(uint32_t *)(a1 + 444) = v16;
    if ( v16 != 0 )
    {
      v17 = 0;
      while ( 1 )
      {
        v29 = v17;
        G4_VCALL<void>(a2, 40, v15 + 4 * v17, 4);
        v17 = v29 + 1;
        if ( v35[0] <= (unsigned int)(v29 + 1) )
          break;
        v15 = *(uint32_t *)(a1 + 440);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v35, 4);
  if ( v35[0] != 0 )
  {
    v12 = sub_4EBC30(4 * v35[0], 1);
    v13 = v35[0];
    *(uint32_t *)(a1 + 448) = v12;
    *(uint32_t *)(a1 + 452) = v13;
    if ( v13 != 0 )
    {
      v14 = 0;
      while ( 1 )
      {
        v28 = v14;
        G4_VCALL<void>(a2, 40, v12 + 4 * v14, 4);
        v14 = v28 + 1;
        if ( v35[0] <= (unsigned int)(v28 + 1) )
          break;
        v12 = *(uint32_t *)(a1 + 448);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v35, 4);
  if ( v35[0] != 0 )
  {
    v9 = sub_4EBC30(4 * v35[0], 1);
    v10 = v35[0];
    *(uint32_t *)(a1 + 456) = v9;
    *(uint32_t *)(a1 + 460) = v10;
    if ( v10 != 0 )
    {
      v11 = 0;
      while ( 1 )
      {
        v27 = v11;
        G4_VCALL<void>(a2, 40, v9 + 4 * v11, 4);
        v11 = v27 + 1;
        if ( v35[0] <= (unsigned int)(v27 + 1) )
          break;
        v9 = *(uint32_t *)(a1 + 456);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v35, 4);
  if ( v35[0] != 0 )
  {
    v6 = sub_4EBC30(4 * v35[0], 1);
    v7 = v35[0];
    *(uint32_t *)(a1 + 464) = v6;
    *(uint32_t *)(a1 + 468) = v7;
    if ( v7 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        v26 = v8;
        G4_VCALL<void>(a2, 40, v6 + 4 * v8, 4);
        v8 = v26 + 1;
        if ( v35[0] <= (unsigned int)(v26 + 1) )
          break;
        v6 = *(uint32_t *)(a1 + 464);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 472) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 476, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 480) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 484, 4);
  G4_VCALL<void>(a2, 40, v35, 1);
  *(uint8_t *)(a1 + 488) = LOBYTE(v35[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 492, 4);
  G4_VCALL<void>(a2, 40, a1 + 496, 4);
  G4_VCALL<void>(a2, 40, a1 + 500, 4);
  G4_VCALL<void>(a2, 40, a1 + 504, 4);
  G4_VCALL<void>(a2, 40, a1 + 508, 4);
  G4_VCALL<void>(a2, 40, a1 + 512, 4);
  G4_VCALL<void>(a2, 40, a1 + 516, 4);
  G4_VCALL<void>(a2, 40, a1 + 520, 4);
  G4_VCALL<void>(a2, 40, a1 + 524, 4);
  G4_VCALL<void>(a2, 40, a1 + 528, 4);
  G4_VCALL<void>(a2, 40, a1 + 532, 4);
  return G4_VCALL<int>(a2, 40, a1 + 536, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A2FEC0  (binary VA: 0xa2fec0)
// Original: sub_A2FEC0
// ----------------------------------------------------------------------------
int sub_A2FEC0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int result;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  unsigned int v11;
  union { alignas(4) char v12[4]; char v13[4]; char v14[4]; };
  uint32_t v15[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 5) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 6) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v9 = sub_4EBC30(4 * v15[0], 1);
    v10 = v15[0];
    *(uint32_t *)(a1 + 8) = v9;
    *(uint32_t *)(a1 + 12) = v10;
    if ( v10 != 0 )
    {
      v11 = 0;
      while ( 1 )
      {
        *(uint32_t *)v14 = v9 + 4 * v11++;
        G4_VCALL<void>(a2, 40, *(char **)v14, 4);
        if ( v15[0] <= v11 )
          break;
        v9 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v15, 4);
  v2 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v2;
  G4_VCALL<void>(a2, 40, v2, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  if ( v15[0] != 0 )
  {
    v6 = sub_4EBC30(4 * v15[0], 1);
    v7 = v15[0];
    *(uint32_t *)(a1 + 20) = v6;
    *(uint32_t *)(a1 + 24) = v7;
    if ( v7 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        *(uint32_t *)v13 = v6 + 4 * v8++;
        G4_VCALL<void>(a2, 40, *(char **)v13, 4);
        if ( v15[0] <= v8 )
          break;
        v6 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v15, 4);
  result = v15[0];
  if ( v15[0] != 0 )
  {
    result = sub_4EBC30(4 * v15[0], 1);
    v4 = v15[0];
    *(uint32_t *)(a1 + 28) = result;
    *(uint32_t *)(a1 + 32) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v12 = result + 4 * v5++;
        result = G4_VCALL<int>(a2, 40, *(char **)v12, 4);
        if ( v15[0] <= v5 )
          break;
        result = *(uint32_t *)(a1 + 28);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A30110  (binary VA: 0xa30110)
// Original: sub_A30110
// ----------------------------------------------------------------------------
unsigned int sub_A30110(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int result;
  bool v10;
  unsigned int v11;
  int v12;
  uint32_t *v13;
  alignas(8) unsigned int v14;
  uint32_t v15[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 5) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  v2 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 12) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  v3 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  v4 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v4;
  G4_VCALL<void>(a2, 40, v4, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  v5 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v5;
  G4_VCALL<void>(a2, 40, v5, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 28) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, v15, 1);
  *(uint8_t *)(a1 + 29) = LOBYTE(v15[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, v15, 4);
  v6 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v6;
  G4_VCALL<void>(a2, 40, v6, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, v15, 4);
  v7 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v7;
  G4_VCALL<void>(a2, 40, v7, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, v15, 4);
  v8 = sub_4EBC30(v15[0] + 1, 1);
  *(uint32_t *)(a1 + 84) = v8;
  G4_VCALL<void>(a2, 40, v8, v15[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 84) + v15[0]) = 0;
  G4_VCALL<void>(a2, 40, &v14, 4);
  result = v14;
  if ( v14 != 0 )
  {
    *(uint32_t *)(a1 + 88) = sub_4EBC30(4 * v14, 1);
    result = v14;
    v10 = v14 == 0;
    *(uint32_t *)(a1 + 92) = v14;
    if ( !v10 )
    {
      v11 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v15, 4);
        v13 = (uint32_t *)(*(uint32_t *)(a1 + 88) + 4 * v11);
        *v13 = sub_4EBC30(v15[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 88) + 4 * v11), v15[0]);
        v12 = *(uint32_t *)(*(uint32_t *)(a1 + 88) + 4 * v11);
        result = v15[0];
        ++v11;
        *(uint8_t *)(v12 + v15[0]) = 0;
      }
      while ( v14 > v11 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A305E0  (binary VA: 0xa305e0)
// Original: sub_A305E0
// ----------------------------------------------------------------------------
int sub_A305E0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int result;
  uint32_t v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, v6, 1);
  *(uint8_t *)(a1 + 52) = LOBYTE(v6[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, a1 + 72, 4);
  G4_VCALL<void>(a2, 40, a1 + 76, 4);
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  G4_VCALL<void>(a2, 40, v6, 1);
  *(uint8_t *)(a1 + 84) = LOBYTE(v6[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 88, 4);
  G4_VCALL<void>(a2, 40, a1 + 92, 4);
  G4_VCALL<void>(a2, 40, a1 + 96, 4);
  G4_VCALL<void>(a2, 40, v6, 4);
  v2 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 100) = v2;
  G4_VCALL<void>(a2, 40, v2, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 100) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v3 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 104) = v3;
  G4_VCALL<void>(a2, 40, v3, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 104) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, v6, 4);
  v4 = sub_4EBC30(v6[0] + 1, 1);
  *(uint32_t *)(a1 + 108) = v4;
  G4_VCALL<void>(a2, 40, v4, v6[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 108) + v6[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 112, 4);
  G4_VCALL<void>(a2, 40, a1 + 116, 4);
  G4_VCALL<void>(a2, 40, a1 + 120, 4);
  G4_VCALL<void>(a2, 40, a1 + 124, 4);
  result = G4_VCALL<int>(a2, 40, v6, 1);
  *(uint8_t *)(a1 + 128) = LOBYTE(v6[0]) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A309A0  (binary VA: 0xa309a0)
// Original: sub_A309A0
// ----------------------------------------------------------------------------
int sub_A309A0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  bool v4;
  unsigned int v5;
  int v6;
  uint32_t *v7;
  alignas(8) unsigned int v8;
  uint32_t v9[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v8, 4);
  if ( v8 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v8, 1);
    v4 = v8 == 0;
    *(uint32_t *)(a1 + 12) = v8;
    if ( !v4 )
    {
      v5 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v9, 4);
        v7 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v5);
        *v7 = sub_4EBC30(v9[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v5), v9[0]);
        v6 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v5++);
        *(uint8_t *)(v6 + v9[0]) = 0;
      }
      while ( v8 > v5 );
    }
  }
  G4_VCALL<void>(a2, 40, v9, 4);
  v2 = sub_4EBC30(v9[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v2;
  G4_VCALL<void>(a2, 40, v2, v9[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v9[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  return G4_VCALL<int>(a2, 40, a1 + 56, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A30BF0  (binary VA: 0xa30bf0)
// Original: sub_A30BF0
// ----------------------------------------------------------------------------
int sub_A30BF0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  int v9;
  bool v10;
  int v11;
  union { int v12; int v13; };
  uint32_t *v14;
  alignas(8) unsigned int v15;
  uint32_t v16[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 5) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, &v15, 4);
  if ( v15 != 0 )
  {
    *(uint32_t *)(a1 + 8) = sub_4EBC30(4 * v15, 1);
    v10 = v15 == 0;
    *(uint32_t *)(a1 + 12) = v15;
    if ( !v10 )
    {
      v11 = 0;
      do
      {
        v13 = v11;
        G4_VCALL<void>(a2, 40, v16, 4);
        v14 = (uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v13);
        *v14 = sub_4EBC30(v16[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v13), v16[0]);
        v11 = v13 + 1;
        *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v13) + v16[0]) = 0;
      }
      while ( v15 > v13 + 1 );
    }
  }
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 16) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 17) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, v16, 4);
  if ( v16[0] != 0 )
  {
    v7 = sub_4EBC30(4 * v16[0], 1);
    v8 = v16[0];
    *(uint32_t *)(a1 + 20) = v7;
    *(uint32_t *)(a1 + 24) = v8;
    if ( v8 != 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        v12 = v9;
        G4_VCALL<void>(a2, 40, v7 + 4 * v9, 4);
        v9 = v12 + 1;
        if ( v16[0] <= (unsigned int)(v12 + 1) )
          break;
        v7 = *(uint32_t *)(a1 + 20);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 28) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 40) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, v16, 4);
  v2 = sub_4EBC30(v16[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v2;
  G4_VCALL<void>(a2, 40, v2, v16[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v16[0]) = 0;
  G4_VCALL<void>(a2, 40, v16, 4);
  v3 = sub_4EBC30(v16[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v3;
  G4_VCALL<void>(a2, 40, v3, v16[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v16[0]) = 0;
  G4_VCALL<void>(a2, 40, v16, 4);
  v4 = sub_4EBC30(v16[0] + 1, 1);
  *(uint32_t *)(a1 + 52) = v4;
  G4_VCALL<void>(a2, 40, v4, v16[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 52) + v16[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 60) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 61) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 62) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  G4_VCALL<void>(a2, 40, v16, 4);
  v5 = sub_4EBC30(v16[0] + 1, 1);
  *(uint32_t *)(a1 + 72) = v5;
  G4_VCALL<void>(a2, 40, v5, v16[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 72) + v16[0]) = 0;
  G4_VCALL<void>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 76) = LOBYTE(v16[0]) != 0;
  G4_VCALL<void>(a2, 40, a1 + 80, 4);
  result = G4_VCALL<int>(a2, 40, v16, 1);
  *(uint8_t *)(a1 + 84) = LOBYTE(v16[0]) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31070  (binary VA: 0xa31070)
// Original: sub_A31070
// ----------------------------------------------------------------------------
int sub_A31070(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  alignas(4) char v6[4];
  uint32_t v7[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, v7, 4);
  if ( v7[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v7[0], 1);
    v4 = v7[0];
    *(uint32_t *)(a1 + 24) = v3;
    *(uint32_t *)(a1 + 28) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v6 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v6, 4);
        if ( v7[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 24);
      }
    }
  }
  return G4_VCALL<int>(a2, 40, a1 + 32, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A311A0  (binary VA: 0xa311a0)
// Original: sub_A311A0
// ----------------------------------------------------------------------------
int sub_A311A0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  uint32_t v4[4];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v4, 4);
  v2 = sub_4EBC30(v4[0] + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  G4_VCALL<void>(a2, 40, a1 + 32, 4);
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  return G4_VCALL<int>(a2, 40, a1 + 60, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A31350  (binary VA: 0xa31350)
// Original: sub_A31350
// ----------------------------------------------------------------------------
int sub_A31350(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  uint32_t v5[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v5, 4);
  v2 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 12) = v2;
  G4_VCALL<void>(a2, 40, v2, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 12) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, v5, 4);
  v3 = sub_4EBC30(v5[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v3;
  G4_VCALL<void>(a2, 40, v3, v5[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v5[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  return G4_VCALL<int>(a2, 40, a1 + 24, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A31470  (binary VA: 0xa31470)
// Original: sub_A31470
// ----------------------------------------------------------------------------
int sub_A31470(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t v12[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, v12, 4);
  v2 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 16) = v2;
  G4_VCALL<void>(a2, 40, v2, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 16) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v3 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 20) = v3;
  G4_VCALL<void>(a2, 40, v3, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 20) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v4 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 24) = v4;
  G4_VCALL<void>(a2, 40, v4, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 24) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v5 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 28) = v5;
  G4_VCALL<void>(a2, 40, v5, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 28) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v6 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v6;
  G4_VCALL<void>(a2, 40, v6, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v7 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 36) = v7;
  G4_VCALL<void>(a2, 40, v7, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 36) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v8 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 40) = v8;
  G4_VCALL<void>(a2, 40, v8, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 40) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v9 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 44) = v9;
  G4_VCALL<void>(a2, 40, v9, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 44) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, v12, 4);
  v10 = sub_4EBC30(v12[0] + 1, 1);
  *(uint32_t *)(a1 + 48) = v10;
  G4_VCALL<void>(a2, 40, v10, v12[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 48) + v12[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 52, 4);
  G4_VCALL<void>(a2, 40, a1 + 56, 4);
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  G4_VCALL<void>(a2, 40, a1 + 64, 4);
  G4_VCALL<void>(a2, 40, a1 + 68, 4);
  return G4_VCALL<int>(a2, 40, a1 + 72, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A31820  (binary VA: 0xa31820)
// Original: sub_A31820
// ----------------------------------------------------------------------------
int sub_A31820(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  union { alignas(4) char v9[4]; char v10[4]; };
  uint32_t v11[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v11, 4);
  if ( v11[0] != 0 )
  {
    v6 = sub_4EBC30(4 * v11[0], 1);
    v7 = v11[0];
    *(uint32_t *)(a1 + 8) = v6;
    *(uint32_t *)(a1 + 12) = v7;
    if ( v7 != 0 )
    {
      v8 = 0;
      while ( 1 )
      {
        *(uint32_t *)v10 = v6 + 4 * v8++;
        G4_VCALL<void>(a2, 40, *(char **)v10, 4);
        if ( v11[0] <= v8 )
          break;
        v6 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v11, 4);
  if ( v11[0] != 0 )
  {
    v3 = sub_4EBC30(4 * v11[0], 1);
    v4 = v11[0];
    *(uint32_t *)(a1 + 16) = v3;
    *(uint32_t *)(a1 + 20) = v4;
    if ( v4 != 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        *(uint32_t *)v9 = v3 + 4 * v5++;
        G4_VCALL<void>(a2, 40, *(char **)v9, 4);
        if ( v11[0] <= v5 )
          break;
        v3 = *(uint32_t *)(a1 + 16);
      }
    }
  }
  G4_VCALL<void>(a2, 40, a1 + 24, 4);
  G4_VCALL<void>(a2, 40, a1 + 28, 4);
  return G4_VCALL<int>(a2, 40, a1 + 32, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A319A0  (binary VA: 0xa319a0)
// Original: sub_A319A0
// ----------------------------------------------------------------------------
int sub_A319A0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  union { alignas(4) char v8[4]; char v9[4]; };
  uint32_t v10[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, v10, 4);
  if ( v10[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v10[0], 1);
    v6 = v10[0];
    *(uint32_t *)(a1 + 12) = v5;
    *(uint32_t *)(a1 + 16) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v9 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v9, 4);
        if ( v10[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 12);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v10, 4);
  result = v10[0];
  if ( v10[0] != 0 )
  {
    result = sub_4EBC30(4 * v10[0], 1);
    v3 = v10[0];
    *(uint32_t *)(a1 + 20) = result;
    *(uint32_t *)(a1 + 24) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v8 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v8, 4);
        if ( v10[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31AF0  (binary VA: 0xa31af0)
// Original: sub_A31AF0
// ----------------------------------------------------------------------------
int sub_A31AF0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  union { alignas(4) char v8[4]; char v9[4]; };
  uint32_t v10[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v10, 4);
  if ( v10[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v10[0], 1);
    v6 = v10[0];
    *(uint32_t *)(a1 + 8) = v5;
    *(uint32_t *)(a1 + 12) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v9 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v9, 4);
        if ( v10[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v10, 4);
  result = v10[0];
  if ( v10[0] != 0 )
  {
    result = sub_4EBC30(4 * v10[0], 1);
    v3 = v10[0];
    *(uint32_t *)(a1 + 16) = result;
    *(uint32_t *)(a1 + 20) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v8 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v8, 4);
        if ( v10[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 16);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31C30  (binary VA: 0xa31c30)
// Original: sub_A31C30
// ----------------------------------------------------------------------------
int sub_A31C30(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  union { alignas(4) char v8[4]; char v9[4]; };
  uint32_t v10[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v10, 4);
  if ( v10[0] != 0 )
  {
    v5 = sub_4EBC30(4 * v10[0], 1);
    v6 = v10[0];
    *(uint32_t *)(a1 + 8) = v5;
    *(uint32_t *)(a1 + 12) = v6;
    if ( v6 != 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        *(uint32_t *)v9 = v5 + 4 * v7++;
        G4_VCALL<void>(a2, 40, *(char **)v9, 4);
        if ( v10[0] <= v7 )
          break;
        v5 = *(uint32_t *)(a1 + 8);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v10, 4);
  result = v10[0];
  if ( v10[0] != 0 )
  {
    result = sub_4EBC30(4 * v10[0], 1);
    v3 = v10[0];
    *(uint32_t *)(a1 + 16) = result;
    *(uint32_t *)(a1 + 20) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v8 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v8, 4);
        if ( v10[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 16);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31D70  (binary VA: 0xa31d70)
// Original: sub_A31D70
// ----------------------------------------------------------------------------
int sub_A31D70(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31E30  (binary VA: 0xa31e30)
// Original: sub_A31E30
// ----------------------------------------------------------------------------
int sub_A31E30(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31EF0  (binary VA: 0xa31ef0)
// Original: sub_A31EF0
// ----------------------------------------------------------------------------
int sub_A31EF0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A31FB0  (binary VA: 0xa31fb0)
// Original: sub_A31FB0
// ----------------------------------------------------------------------------
int sub_A31FB0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A32070  (binary VA: 0xa32070)
// Original: sub_A32070
// ----------------------------------------------------------------------------
int sub_A32070(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A32130  (binary VA: 0xa32130)
// Original: sub_A32130
// ----------------------------------------------------------------------------
int sub_A32130(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A321F0  (binary VA: 0xa321f0)
// Original: sub_A321F0
// ----------------------------------------------------------------------------
int sub_A321F0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  unsigned int v3;
  unsigned int v4;
  alignas(4) char v5[4];
  unsigned int v6[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, v6, 4);
  result = v6[0];
  if ( v6[0] != 0 )
  {
    result = sub_4EBC30(4 * v6[0], 1);
    v3 = v6[0];
    *(uint32_t *)(a1 + 8) = result;
    *(uint32_t *)(a1 + 12) = v3;
    if ( v3 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        *(uint32_t *)v5 = result + 4 * v4++;
        result = G4_VCALL<int>(a2, 40, *(char **)v5, 4);
        if ( v6[0] <= v4 )
          break;
        result = *(uint32_t *)(a1 + 8);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A322B0  (binary VA: 0xa322b0)
// Original: sub_A322B0
// ----------------------------------------------------------------------------
int sub_A322B0(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  int v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, &v4, 4);
  v2 = sub_4EBC30(v4 + 1, 1);
  *(uint32_t *)(a1 + 8) = v2;
  G4_VCALL<void>(a2, 40, v2, v4);
  *(uint8_t *)(*(uint32_t *)(a1 + 8) + v4) = 0;
  return G4_VCALL<int>(a2, 40, a1 + 12, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A32360  (binary VA: 0xa32360)
// Original: sub_A32360
// ----------------------------------------------------------------------------
int sub_A32360(void *a1_raw, void *a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v2;
  bool v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  alignas(4) char v10[4];
  uint32_t *v11;
  alignas(8) unsigned int v12;
  uint32_t v13[8];

  if ( *(uint8_t *)(a1 + 4) != 0 )
    G4_VCALL<void>(a1, 8);
  *(uint8_t *)(a1 + 4) = 1;
  G4_VCALL<void>(a2, 40, a1 + 8, 4);
  G4_VCALL<void>(a2, 40, a1 + 12, 4);
  G4_VCALL<void>(a2, 40, a1 + 16, 4);
  G4_VCALL<void>(a2, 40, a1 + 20, 4);
  G4_VCALL<void>(a2, 40, v13, 4);
  if ( v13[0] != 0 )
  {
    v7 = sub_4EBC30(4 * v13[0], 1);
    v8 = v13[0];
    *(uint32_t *)(a1 + 24) = v7;
    *(uint32_t *)(a1 + 28) = v8;
    if ( v8 != 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        *(uint32_t *)v10 = v7 + 4 * v9++;
        G4_VCALL<void>(a2, 40, *(char **)v10, 4);
        if ( v13[0] <= v9 )
          break;
        v7 = *(uint32_t *)(a1 + 24);
      }
    }
  }
  G4_VCALL<void>(a2, 40, v13, 4);
  v2 = sub_4EBC30(v13[0] + 1, 1);
  *(uint32_t *)(a1 + 32) = v2;
  G4_VCALL<void>(a2, 40, v2, v13[0]);
  *(uint8_t *)(*(uint32_t *)(a1 + 32) + v13[0]) = 0;
  G4_VCALL<void>(a2, 40, a1 + 36, 4);
  G4_VCALL<void>(a2, 40, a1 + 40, 4);
  G4_VCALL<void>(a2, 40, a1 + 44, 4);
  G4_VCALL<void>(a2, 40, a1 + 48, 4);
  G4_VCALL<void>(a2, 40, &v12, 4);
  if ( v12 != 0 )
  {
    *(uint32_t *)(a1 + 52) = sub_4EBC30(4 * v12, 1);
    v4 = v12 == 0;
    *(uint32_t *)(a1 + 56) = v12;
    if ( !v4 )
    {
      v5 = 0;
      do
      {
        G4_VCALL<void>(a2, 40, v13, 4);
        v11 = (uint32_t *)(*(uint32_t *)(a1 + 52) + 4 * v5);
        *v11 = sub_4EBC30(v13[0] + 1, 1);
        G4_VCALL<void>(a2, 40, *(uint32_t *)(*(uint32_t *)(a1 + 52) + 4 * v5), v13[0]);
        v6 = *(uint32_t *)(*(uint32_t *)(a1 + 52) + 4 * v5++);
        *(uint8_t *)(v6 + v13[0]) = 0;
      }
      while ( v12 > v5 );
    }
  }
  G4_VCALL<void>(a2, 40, a1 + 60, 4);
  return G4_VCALL<int>(a2, 40, a1 + 64, 4);
}

// ----------------------------------------------------------------------------
// Function: sub_A32850  (binary VA: 0xa32850)
// Original: sub_A32850
// ----------------------------------------------------------------------------
void sub_A32850(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 44);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 60);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v2 != nullptr )
    {
      opDeleteArray(v2);
      *(uint32_t *)(a1 + 60) = 0;
      *(uint32_t *)(a1 + 64) = 0;
    }
    if ( *(uint32_t *)(a1 + 68) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 68));
      *(uint32_t *)(a1 + 68) = 0;
      *(uint32_t *)(a1 + 72) = 0;
    }
    if ( *(uint32_t *)(a1 + 76) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 76));
      *(uint32_t *)(a1 + 76) = 0;
      *(uint32_t *)(a1 + 80) = 0;
    }
    if ( *(uint32_t *)(a1 + 84) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 84));
      *(uint32_t *)(a1 + 84) = 0;
      *(uint32_t *)(a1 + 88) = 0;
    }
    if ( *(uint32_t *)(a1 + 92) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 92));
      *(uint32_t *)(a1 + 92) = 0;
      *(uint32_t *)(a1 + 96) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32930  (binary VA: 0xa32930)
// Original: sub_A32930
// ----------------------------------------------------------------------------
void *sub_A32930(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A32950  (binary VA: 0xa32950)
// Original: sub_A32950
// ----------------------------------------------------------------------------
void sub_A32950(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void (**v15)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 32) = 0;
    if ( v8 != nullptr )
      opDeleteArray(v8);
    v9 = *(void **)(a1 + 40);
    *(uint32_t *)(a1 + 36) = 0;
    if ( v9 != nullptr )
      opDeleteArray(v9);
    v10 = *(void **)(a1 + 44);
    *(uint32_t *)(a1 + 40) = 0;
    if ( v10 != nullptr )
      opDeleteArray(v10);
    v11 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v11 != nullptr )
      opDeleteArray(v11);
    v12 = *(void **)(a1 + 52);
    *(uint32_t *)(a1 + 48) = 0;
    if ( v12 != nullptr )
      opDeleteArray(v12);
    v13 = *(void **)(a1 + 56);
    *(uint32_t *)(a1 + 52) = 0;
    if ( v13 != nullptr )
      opDeleteArray(v13);
    v14 = *(void **)(a1 + 60);
    *(uint32_t *)(a1 + 56) = 0;
    if ( v14 != nullptr )
      opDeleteArray(v14);
    v15 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 60) = 0;
    (*v15)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32AC0  (binary VA: 0xa32ac0)
// Original: sub_A32AC0
// ----------------------------------------------------------------------------
void sub_A32AC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 16));
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    if ( *(uint32_t *)(a1 + 24) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 24));
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    if ( *(uint32_t *)(a1 + 32) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 32));
      *(uint32_t *)(a1 + 32) = 0;
      *(uint32_t *)(a1 + 36) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32B70  (binary VA: 0xa32b70)
// Original: sub_A32B70
// ----------------------------------------------------------------------------
void sub_A32B70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;
  char *v4;
  unsigned int v5;
  void **v6;
  void *v7;
  char *v8;
  unsigned int v9;
  void **v10;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
      opDeleteArray(*(void **)(a1 + 16));
    v4 = *(char **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 24) == 0 )
        goto LABEL_20;
      v5 = 0;
      do
      {
        v6 = (void **)&v4[4 * v5];
        if ( *v6 != nullptr )
        {
          opDeleteArray(*v6);
          v6 = (void **)(4 * v5 + *(uint32_t *)(a1 + 20));
        }
        *v6 = nullptr;
        ++v5;
        v4 = *(char **)(a1 + 20);
      }
      while ( v5 < *(uint32_t *)(a1 + 24) );
      if ( v4 != nullptr )
LABEL_20:
        opDeleteArray(v4);
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    if ( *(uint32_t *)(a1 + 28) != 0 )
      opDeleteArray(*(void **)(a1 + 28));
    v7 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(char **)(a1 + 40);
    *(uint32_t *)(a1 + 36) = 0;
    if ( v8 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 44) == 0 )
        goto LABEL_33;
      v9 = 0;
      do
      {
        v10 = (void **)&v8[4 * v9];
        if ( *v10 != nullptr )
        {
          opDeleteArray(*v10);
          v10 = (void **)(4 * v9 + *(uint32_t *)(a1 + 40));
        }
        *v10 = nullptr;
        ++v9;
        v8 = *(char **)(a1 + 40);
      }
      while ( v9 < *(uint32_t *)(a1 + 44) );
      if ( v8 != nullptr )
LABEL_33:
        opDeleteArray(v8);
      *(uint32_t *)(a1 + 40) = 0;
      *(uint32_t *)(a1 + 44) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32D00  (binary VA: 0xa32d00)
// Original: sub_A32D00
// ----------------------------------------------------------------------------
void sub_A32D00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32D70  (binary VA: 0xa32d70)
// Original: sub_A32D70
// ----------------------------------------------------------------------------
void sub_A32D70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  char *v2;
  unsigned int v3;
  void **v4;
  char *v5;
  unsigned int v6;
  void **v7;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 20);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(char **)(a1 + 44);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v2 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 48) == 0 )
        goto LABEL_11;
      v3 = 0;
      do
      {
        v4 = (void **)&v2[4 * v3];
        if ( *v4 != nullptr )
        {
          opDeleteArray(*v4);
          v4 = (void **)(4 * v3 + *(uint32_t *)(a1 + 44));
        }
        *v4 = nullptr;
        ++v3;
        v2 = *(char **)(a1 + 44);
      }
      while ( v3 < *(uint32_t *)(a1 + 48) );
      if ( v2 != nullptr )
LABEL_11:
        opDeleteArray(v2);
      *(uint32_t *)(a1 + 44) = 0;
      *(uint32_t *)(a1 + 48) = 0;
    }
    v5 = *(char **)(a1 + 52);
    if ( v5 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 56) == 0 )
        goto LABEL_20;
      v6 = 0;
      do
      {
        v7 = (void **)&v5[4 * v6];
        if ( *v7 != nullptr )
        {
          opDeleteArray(*v7);
          v7 = (void **)(4 * v6 + *(uint32_t *)(a1 + 52));
        }
        *v7 = nullptr;
        ++v6;
        v5 = *(char **)(a1 + 52);
      }
      while ( v6 < *(uint32_t *)(a1 + 56) );
      if ( v5 != nullptr )
LABEL_20:
        opDeleteArray(v5);
      *(uint32_t *)(a1 + 52) = 0;
      *(uint32_t *)(a1 + 56) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32E70  (binary VA: 0xa32e70)
// Original: sub_A32E70
// ----------------------------------------------------------------------------
void sub_A32E70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32EC0  (binary VA: 0xa32ec0)
// Original: sub_A32EC0
// ----------------------------------------------------------------------------
void *sub_A32EC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A32EE0  (binary VA: 0xa32ee0)
// Original: sub_A32EE0
// ----------------------------------------------------------------------------
void *sub_A32EE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A32F00  (binary VA: 0xa32f00)
// Original: sub_A32F00
// ----------------------------------------------------------------------------
void *sub_A32F00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A32F20  (binary VA: 0xa32f20)
// Original: sub_A32F20
// ----------------------------------------------------------------------------
void sub_A32F20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    if ( *(uint32_t *)(a1 + 24) != 0 )
      opDeleteArray(*(void **)(a1 + 24));
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 24) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A32F90  (binary VA: 0xa32f90)
// Original: sub_A32F90
// ----------------------------------------------------------------------------
void sub_A32F90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void (**v5)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 24) = 0;
    (*v5)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33030  (binary VA: 0xa33030)
// Original: sub_A33030
// ----------------------------------------------------------------------------
void sub_A33030(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  char *v3;
  unsigned int v4;
  void **v5;
  void *v6;
  void *v7;
  void *v8;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 20);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 76);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(char **)(a1 + 96);
    *(uint32_t *)(a1 + 76) = 0;
    if ( v3 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 100) == 0 )
        goto LABEL_13;
      v4 = 0;
      do
      {
        v5 = (void **)&v3[4 * v4];
        if ( *v5 != nullptr )
        {
          opDeleteArray(*v5);
          v5 = (void **)(4 * v4 + *(uint32_t *)(a1 + 96));
        }
        *v5 = nullptr;
        ++v4;
        v3 = *(char **)(a1 + 96);
      }
      while ( v4 < *(uint32_t *)(a1 + 100) );
      if ( v3 != nullptr )
LABEL_13:
        opDeleteArray(v3);
      *(uint32_t *)(a1 + 96) = 0;
      *(uint32_t *)(a1 + 100) = 0;
    }
    if ( *(uint32_t *)(a1 + 104) != 0 )
      opDeleteArray(*(void **)(a1 + 104));
    v6 = *(void **)(a1 + 108);
    *(uint32_t *)(a1 + 104) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 132);
    *(uint32_t *)(a1 + 108) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void **)(a1 + 136);
    *(uint32_t *)(a1 + 132) = 0;
    if ( v8 != nullptr )
    {
      opDeleteArray(v8);
      *(uint32_t *)(a1 + 136) = 0;
      *(uint32_t *)(a1 + 140) = 0;
    }
    if ( *(uint32_t *)(a1 + 144) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 144));
      *(uint32_t *)(a1 + 144) = 0;
      *(uint32_t *)(a1 + 148) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33190  (binary VA: 0xa33190)
// Original: sub_A33190
// ----------------------------------------------------------------------------
void *sub_A33190(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A331B0  (binary VA: 0xa331b0)
// Original: sub_A331B0
// ----------------------------------------------------------------------------
void sub_A331B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33200  (binary VA: 0xa33200)
// Original: sub_A33200
// ----------------------------------------------------------------------------
void sub_A33200(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  char *v2;
  unsigned int v3;
  void **v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(char **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 20) == 0 )
        goto LABEL_11;
      v3 = 0;
      do
      {
        v4 = (void **)&v2[4 * v3];
        if ( *v4 != nullptr )
        {
          opDeleteArray(*v4);
          v4 = (void **)(4 * v3 + *(uint32_t *)(a1 + 16));
        }
        *v4 = nullptr;
        ++v3;
        v2 = *(char **)(a1 + 16);
      }
      while ( v3 < *(uint32_t *)(a1 + 20) );
      if ( v2 != nullptr )
LABEL_11:
        opDeleteArray(v2);
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    if ( *(uint32_t *)(a1 + 24) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 24));
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A332D0  (binary VA: 0xa332d0)
// Original: sub_A332D0
// ----------------------------------------------------------------------------
void sub_A332D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 16) = 0;
    }
    if ( *(uint32_t *)(a1 + 20) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 20));
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    if ( *(uint32_t *)(a1 + 28) != 0 )
      opDeleteArray(*(void **)(a1 + 28));
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 28) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33360  (binary VA: 0xa33360)
// Original: sub_A33360
// ----------------------------------------------------------------------------
void sub_A33360(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A333C0  (binary VA: 0xa333c0)
// Original: sub_A333C0
// ----------------------------------------------------------------------------
void sub_A333C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33420  (binary VA: 0xa33420)
// Original: sub_A33420
// ----------------------------------------------------------------------------
void sub_A33420(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 32);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 32) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33470  (binary VA: 0xa33470)
// Original: sub_A33470
// ----------------------------------------------------------------------------
void sub_A33470(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A334E0  (binary VA: 0xa334e0)
// Original: sub_A334E0
// ----------------------------------------------------------------------------
void sub_A334E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33560  (binary VA: 0xa33560)
// Original: sub_A33560
// ----------------------------------------------------------------------------
void *sub_A33560(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33580  (binary VA: 0xa33580)
// Original: sub_A33580
// ----------------------------------------------------------------------------
void sub_A33580(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A335D0  (binary VA: 0xa335d0)
// Original: sub_A335D0
// ----------------------------------------------------------------------------
void sub_A335D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void (**v5)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    if ( *(uint32_t *)(a1 + 32) != 0 )
      opDeleteArray(*(void **)(a1 + 32));
    v5 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 32) = 0;
    (*v5)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33680  (binary VA: 0xa33680)
// Original: sub_A33680
// ----------------------------------------------------------------------------
void *sub_A33680(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A336A0  (binary VA: 0xa336a0)
// Original: sub_A336A0
// ----------------------------------------------------------------------------
void sub_A336A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 52);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 52) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A336F0  (binary VA: 0xa336f0)
// Original: sub_A336F0
// ----------------------------------------------------------------------------
void sub_A336F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  char *v2;
  unsigned int v3;
  void **v4;
  void *v5;
  void *v6;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(char **)(a1 + 24);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 28) == 0 )
        goto LABEL_11;
      v3 = 0;
      do
      {
        v4 = (void **)&v2[4 * v3];
        if ( *v4 != nullptr )
        {
          opDeleteArray(*v4);
          v4 = (void **)(4 * v3 + *(uint32_t *)(a1 + 24));
        }
        *v4 = nullptr;
        ++v3;
        v2 = *(char **)(a1 + 24);
      }
      while ( v3 < *(uint32_t *)(a1 + 28) );
      if ( v2 != nullptr )
LABEL_11:
        opDeleteArray(v2);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    if ( *(uint32_t *)(a1 + 208) != 0 )
      opDeleteArray(*(void **)(a1 + 208));
    v5 = *(void **)(a1 + 400);
    *(uint32_t *)(a1 + 208) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 424);
    *(uint32_t *)(a1 + 400) = 0;
    if ( v6 != nullptr )
    {
      opDeleteArray(v6);
      *(uint32_t *)(a1 + 424) = 0;
      *(uint32_t *)(a1 + 428) = 0;
    }
    if ( *(uint32_t *)(a1 + 432) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 432));
      *(uint32_t *)(a1 + 432) = 0;
      *(uint32_t *)(a1 + 436) = 0;
    }
    if ( *(uint32_t *)(a1 + 440) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 440));
      *(uint32_t *)(a1 + 440) = 0;
      *(uint32_t *)(a1 + 444) = 0;
    }
    if ( *(uint32_t *)(a1 + 448) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 448));
      *(uint32_t *)(a1 + 448) = 0;
      *(uint32_t *)(a1 + 452) = 0;
    }
    if ( *(uint32_t *)(a1 + 456) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 456));
      *(uint32_t *)(a1 + 456) = 0;
      *(uint32_t *)(a1 + 460) = 0;
    }
    if ( *(uint32_t *)(a1 + 464) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 464));
      *(uint32_t *)(a1 + 464) = 0;
      *(uint32_t *)(a1 + 468) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A338C0  (binary VA: 0xa338c0)
// Original: sub_A338C0
// ----------------------------------------------------------------------------
void sub_A338C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 16));
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33970  (binary VA: 0xa33970)
// Original: sub_A33970
// ----------------------------------------------------------------------------
void sub_A33970(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  void *v31;
  void *v32;
  void *v33;
  void *v34;
  void *v35;
  void *v36;
  void *v37;
  void *v38;
  void *v39;
  void *v40;
  void (**v41)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 32) = 0;
    if ( v8 != nullptr )
      opDeleteArray(v8);
    v9 = *(void **)(a1 + 40);
    *(uint32_t *)(a1 + 36) = 0;
    if ( v9 != nullptr )
      opDeleteArray(v9);
    v10 = *(void **)(a1 + 44);
    *(uint32_t *)(a1 + 40) = 0;
    if ( v10 != nullptr )
      opDeleteArray(v10);
    v11 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v11 != nullptr )
      opDeleteArray(v11);
    v12 = *(void **)(a1 + 52);
    *(uint32_t *)(a1 + 48) = 0;
    if ( v12 != nullptr )
      opDeleteArray(v12);
    v13 = *(void **)(a1 + 56);
    *(uint32_t *)(a1 + 52) = 0;
    if ( v13 != nullptr )
      opDeleteArray(v13);
    v14 = *(void **)(a1 + 60);
    *(uint32_t *)(a1 + 56) = 0;
    if ( v14 != nullptr )
      opDeleteArray(v14);
    v15 = *(void **)(a1 + 64);
    *(uint32_t *)(a1 + 60) = 0;
    if ( v15 != nullptr )
      opDeleteArray(v15);
    v16 = *(void **)(a1 + 68);
    *(uint32_t *)(a1 + 64) = 0;
    if ( v16 != nullptr )
      opDeleteArray(v16);
    v17 = *(void **)(a1 + 72);
    *(uint32_t *)(a1 + 68) = 0;
    if ( v17 != nullptr )
      opDeleteArray(v17);
    v18 = *(void **)(a1 + 76);
    *(uint32_t *)(a1 + 72) = 0;
    if ( v18 != nullptr )
      opDeleteArray(v18);
    v19 = *(void **)(a1 + 80);
    *(uint32_t *)(a1 + 76) = 0;
    if ( v19 != nullptr )
      opDeleteArray(v19);
    v20 = *(void **)(a1 + 84);
    *(uint32_t *)(a1 + 80) = 0;
    if ( v20 != nullptr )
      opDeleteArray(v20);
    v21 = *(void **)(a1 + 88);
    *(uint32_t *)(a1 + 84) = 0;
    if ( v21 != nullptr )
      opDeleteArray(v21);
    v22 = *(void **)(a1 + 92);
    *(uint32_t *)(a1 + 88) = 0;
    if ( v22 != nullptr )
      opDeleteArray(v22);
    v23 = *(void **)(a1 + 96);
    *(uint32_t *)(a1 + 92) = 0;
    if ( v23 != nullptr )
      opDeleteArray(v23);
    v24 = *(void **)(a1 + 100);
    *(uint32_t *)(a1 + 96) = 0;
    if ( v24 != nullptr )
      opDeleteArray(v24);
    v25 = *(void **)(a1 + 104);
    *(uint32_t *)(a1 + 100) = 0;
    if ( v25 != nullptr )
      opDeleteArray(v25);
    v26 = *(void **)(a1 + 108);
    *(uint32_t *)(a1 + 104) = 0;
    if ( v26 != nullptr )
      opDeleteArray(v26);
    v27 = *(void **)(a1 + 112);
    *(uint32_t *)(a1 + 108) = 0;
    if ( v27 != nullptr )
      opDeleteArray(v27);
    v28 = *(void **)(a1 + 116);
    *(uint32_t *)(a1 + 112) = 0;
    if ( v28 != nullptr )
      opDeleteArray(v28);
    v29 = *(void **)(a1 + 120);
    *(uint32_t *)(a1 + 116) = 0;
    if ( v29 != nullptr )
      opDeleteArray(v29);
    v30 = *(void **)(a1 + 124);
    *(uint32_t *)(a1 + 120) = 0;
    if ( v30 != nullptr )
      opDeleteArray(v30);
    v31 = *(void **)(a1 + 128);
    *(uint32_t *)(a1 + 124) = 0;
    if ( v31 != nullptr )
      opDeleteArray(v31);
    v32 = *(void **)(a1 + 132);
    *(uint32_t *)(a1 + 128) = 0;
    if ( v32 != nullptr )
      opDeleteArray(v32);
    v33 = *(void **)(a1 + 136);
    *(uint32_t *)(a1 + 132) = 0;
    if ( v33 != nullptr )
      opDeleteArray(v33);
    v34 = *(void **)(a1 + 140);
    *(uint32_t *)(a1 + 136) = 0;
    if ( v34 != nullptr )
      opDeleteArray(v34);
    v35 = *(void **)(a1 + 144);
    *(uint32_t *)(a1 + 140) = 0;
    if ( v35 != nullptr )
      opDeleteArray(v35);
    v36 = *(void **)(a1 + 148);
    *(uint32_t *)(a1 + 144) = 0;
    if ( v36 != nullptr )
      opDeleteArray(v36);
    v37 = *(void **)(a1 + 152);
    *(uint32_t *)(a1 + 148) = 0;
    if ( v37 != nullptr )
      opDeleteArray(v37);
    v38 = *(void **)(a1 + 156);
    *(uint32_t *)(a1 + 152) = 0;
    if ( v38 != nullptr )
      opDeleteArray(v38);
    v39 = *(void **)(a1 + 160);
    *(uint32_t *)(a1 + 156) = 0;
    if ( v39 != nullptr )
      opDeleteArray(v39);
    v40 = *(void **)(a1 + 164);
    *(uint32_t *)(a1 + 160) = 0;
    if ( v40 != nullptr )
      opDeleteArray(v40);
    v41 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 164) = 0;
    (*v41)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33D50  (binary VA: 0xa33d50)
// Original: sub_A33D50
// ----------------------------------------------------------------------------
void *sub_A33D50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33D70  (binary VA: 0xa33d70)
// Original: sub_A33D70
// ----------------------------------------------------------------------------
void sub_A33D70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33DE0  (binary VA: 0xa33de0)
// Original: sub_A33DE0
// ----------------------------------------------------------------------------
void *sub_A33DE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33E00  (binary VA: 0xa33e00)
// Original: sub_A33E00
// ----------------------------------------------------------------------------
void sub_A33E00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  char *v3;
  unsigned int v4;
  void **v5;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(char **)(a1 + 20);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 24) == 0 )
        goto LABEL_13;
      v4 = 0;
      do
      {
        v5 = (void **)&v3[4 * v4];
        if ( *v5 != nullptr )
        {
          opDeleteArray(*v5);
          v5 = (void **)(4 * v4 + *(uint32_t *)(a1 + 20));
        }
        *v5 = nullptr;
        ++v4;
        v3 = *(char **)(a1 + 20);
      }
      while ( v4 < *(uint32_t *)(a1 + 24) );
      if ( v3 != nullptr )
LABEL_13:
        opDeleteArray(v3);
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33EC0  (binary VA: 0xa33ec0)
// Original: sub_A33EC0
// ----------------------------------------------------------------------------
void sub_A33EC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A33F30  (binary VA: 0xa33f30)
// Original: sub_A33F30
// ----------------------------------------------------------------------------
void *sub_A33F30(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33F50  (binary VA: 0xa33f50)
// Original: sub_A33F50
// ----------------------------------------------------------------------------
void *sub_A33F50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33F70  (binary VA: 0xa33f70)
// Original: sub_A33F70
// ----------------------------------------------------------------------------
void *sub_A33F70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33F90  (binary VA: 0xa33f90)
// Original: sub_A33F90
// ----------------------------------------------------------------------------
void *sub_A33F90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A33FB0  (binary VA: 0xa33fb0)
// Original: sub_A33FB0
// ----------------------------------------------------------------------------
void sub_A33FB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 28);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 28) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34000  (binary VA: 0xa34000)
// Original: sub_A34000
// ----------------------------------------------------------------------------
void sub_A34000(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34060  (binary VA: 0xa34060)
// Original: sub_A34060
// ----------------------------------------------------------------------------
void sub_A34060(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A340B0  (binary VA: 0xa340b0)
// Original: sub_A340B0
// ----------------------------------------------------------------------------
void sub_A340B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34100  (binary VA: 0xa34100)
// Original: sub_A34100
// ----------------------------------------------------------------------------
void sub_A34100(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34150  (binary VA: 0xa34150)
// Original: sub_A34150
// ----------------------------------------------------------------------------
void sub_A34150(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A341C0  (binary VA: 0xa341c0)
// Original: sub_A341C0
// ----------------------------------------------------------------------------
void sub_A341C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34230  (binary VA: 0xa34230)
// Original: sub_A34230
// ----------------------------------------------------------------------------
void sub_A34230(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A342A0  (binary VA: 0xa342a0)
// Original: sub_A342A0
// ----------------------------------------------------------------------------
void sub_A342A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
      opDeleteArray(*(void **)(a1 + 16));
    v2 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v2 != nullptr )
    {
      opDeleteArray(v2);
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    if ( *(uint32_t *)(a1 + 28) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 28));
      *(uint32_t *)(a1 + 28) = 0;
      *(uint32_t *)(a1 + 32) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34350  (binary VA: 0xa34350)
// Original: sub_A34350
// ----------------------------------------------------------------------------
void *sub_A34350(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34370  (binary VA: 0xa34370)
// Original: sub_A34370
// ----------------------------------------------------------------------------
void sub_A34370(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  char *v8;
  unsigned int v9;
  void **v10;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 52);
    *(uint32_t *)(a1 + 48) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 84);
    *(uint32_t *)(a1 + 52) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(char **)(a1 + 88);
    *(uint32_t *)(a1 + 84) = 0;
    if ( v8 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 92) == 0 )
        goto LABEL_23;
      v9 = 0;
      do
      {
        v10 = (void **)&v8[4 * v9];
        if ( *v10 != nullptr )
        {
          opDeleteArray(*v10);
          v10 = (void **)(4 * v9 + *(uint32_t *)(a1 + 88));
        }
        *v10 = nullptr;
        ++v9;
        v8 = *(char **)(a1 + 88);
      }
      while ( v9 < *(uint32_t *)(a1 + 92) );
      if ( v8 != nullptr )
LABEL_23:
        opDeleteArray(v8);
      *(uint32_t *)(a1 + 88) = 0;
      *(uint32_t *)(a1 + 92) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A344A0  (binary VA: 0xa344a0)
// Original: sub_A344A0
// ----------------------------------------------------------------------------
void sub_A344A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v3 != nullptr )
    {
      opDeleteArray(v3);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34530  (binary VA: 0xa34530)
// Original: sub_A34530
// ----------------------------------------------------------------------------
void *sub_A34530(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34550  (binary VA: 0xa34550)
// Original: sub_A34550
// ----------------------------------------------------------------------------
void sub_A34550(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 100);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 104);
    *(uint32_t *)(a1 + 100) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 108);
    *(uint32_t *)(a1 + 104) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 108) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A345D0  (binary VA: 0xa345d0)
// Original: sub_A345D0
// ----------------------------------------------------------------------------
void sub_A345D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34630  (binary VA: 0xa34630)
// Original: sub_A34630
// ----------------------------------------------------------------------------
void sub_A34630(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
      opDeleteArray(*(void **)(a1 + 16));
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A346E0  (binary VA: 0xa346e0)
// Original: sub_A346E0
// ----------------------------------------------------------------------------
void *sub_A346E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34700  (binary VA: 0xa34700)
// Original: sub_A34700
// ----------------------------------------------------------------------------
void sub_A34700(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}


// ----------------------------------------------------------------------------
// Function: sub_A34780  (binary VA: 0xa34780)
// Original: sub_A34780
// ----------------------------------------------------------------------------
void sub_A34780(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;
  void *v4;
  void *v5;
  void *v6;
  void (**v7)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 20) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 20));
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    if ( *(uint32_t *)(a1 + 44) != 0 )
      opDeleteArray(*(void **)(a1 + 44));
    v4 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 52);
    *(uint32_t *)(a1 + 48) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 72);
    *(uint32_t *)(a1 + 52) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 72) = 0;
    (*v7)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34890  (binary VA: 0xa34890)
// Original: sub_A34890
// ----------------------------------------------------------------------------
void sub_A34890(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A348F0  (binary VA: 0xa348f0)
// Original: sub_A348F0
// ----------------------------------------------------------------------------
void sub_A348F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34960  (binary VA: 0xa34960)
// Original: sub_A34960
// ----------------------------------------------------------------------------
void sub_A34960(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A349B0  (binary VA: 0xa349b0)
// Original: sub_A349B0
// ----------------------------------------------------------------------------
void sub_A349B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v2 != nullptr )
    {
      opDeleteArray(v2);
      *(uint32_t *)(a1 + 32) = 0;
      *(uint32_t *)(a1 + 36) = 0;
    }
    if ( *(uint32_t *)(a1 + 40) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 40));
      *(uint32_t *)(a1 + 40) = 0;
      *(uint32_t *)(a1 + 44) = 0;
    }
    if ( *(uint32_t *)(a1 + 64) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 64));
      *(uint32_t *)(a1 + 64) = 0;
      *(uint32_t *)(a1 + 68) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34A60  (binary VA: 0xa34a60)
// Original: sub_A34A60
// ----------------------------------------------------------------------------
void *sub_A34A60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34A80  (binary VA: 0xa34a80)
// Original: sub_A34A80
// ----------------------------------------------------------------------------
void *sub_A34A80(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34AA0  (binary VA: 0xa34aa0)
// Original: sub_A34AA0
// ----------------------------------------------------------------------------
void *sub_A34AA0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34AC0  (binary VA: 0xa34ac0)
// Original: sub_A34AC0
// ----------------------------------------------------------------------------
void *sub_A34AC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34AE0  (binary VA: 0xa34ae0)
// Original: sub_A34AE0
// ----------------------------------------------------------------------------
void sub_A34AE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 28);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 28) = 0;
      *(uint32_t *)(a1 + 32) = 0;
    }
    if ( *(uint32_t *)(a1 + 36) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 36));
      *(uint32_t *)(a1 + 36) = 0;
      *(uint32_t *)(a1 + 40) = 0;
    }
    if ( *(uint32_t *)(a1 + 44) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 44));
      *(uint32_t *)(a1 + 44) = 0;
      *(uint32_t *)(a1 + 48) = 0;
    }
    if ( *(uint32_t *)(a1 + 52) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 52));
      *(uint32_t *)(a1 + 52) = 0;
      *(uint32_t *)(a1 + 56) = 0;
    }
    if ( *(uint32_t *)(a1 + 60) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 60));
      *(uint32_t *)(a1 + 60) = 0;
      *(uint32_t *)(a1 + 64) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34BB0  (binary VA: 0xa34bb0)
// Original: sub_A34BB0
// ----------------------------------------------------------------------------
void sub_A34BB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 24);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34C10  (binary VA: 0xa34c10)
// Original: sub_A34C10
// ----------------------------------------------------------------------------
void *sub_A34C10(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C30  (binary VA: 0xa34c30)
// Original: sub_A34C30
// ----------------------------------------------------------------------------
void *sub_A34C30(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C50  (binary VA: 0xa34c50)
// Original: sub_A34C50
// ----------------------------------------------------------------------------
void *sub_A34C50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C70  (binary VA: 0xa34c70)
// Original: sub_A34C70
// ----------------------------------------------------------------------------
void *sub_A34C70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34C90  (binary VA: 0xa34c90)
// Original: sub_A34C90
// ----------------------------------------------------------------------------
void sub_A34C90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    if ( *(uint32_t *)(a1 + 24) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 24));
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    if ( *(uint32_t *)(a1 + 32) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 32));
      *(uint32_t *)(a1 + 32) = 0;
      *(uint32_t *)(a1 + 36) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34D20  (binary VA: 0xa34d20)
// Original: sub_A34D20
// ----------------------------------------------------------------------------
void sub_A34D20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34D80  (binary VA: 0xa34d80)
// Original: sub_A34D80
// ----------------------------------------------------------------------------
void sub_A34D80(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34DD0  (binary VA: 0xa34dd0)
// Original: sub_A34DD0
// ----------------------------------------------------------------------------
void sub_A34DD0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 28);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 36) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34E40  (binary VA: 0xa34e40)
// Original: sub_A34E40
// ----------------------------------------------------------------------------
void *sub_A34E40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A34E60  (binary VA: 0xa34e60)
// Original: sub_A34E60
// ----------------------------------------------------------------------------
void sub_A34E60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 20);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 20) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A34EB0  (binary VA: 0xa34eb0)
// Original: sub_A34EB0
// ----------------------------------------------------------------------------
void sub_A34EB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;
  char *v4;
  unsigned int v5;
  void **v6;
  char *v7;
  unsigned int v8;
  void **v9;
  void (**v10)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    v4 = *(char **)(a1 + 16);
    if ( v4 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 20) == 0 )
        goto LABEL_18;
      v5 = 0;
      do
      {
        v6 = (void **)&v4[4 * v5];
        if ( *v6 != nullptr )
        {
          opDeleteArray(*v6);
          v6 = (void **)(4 * v5 + *(uint32_t *)(a1 + 16));
        }
        *v6 = nullptr;
        ++v5;
        v4 = *(char **)(a1 + 16);
      }
      while ( v5 < *(uint32_t *)(a1 + 20) );
      if ( v4 != nullptr )
LABEL_18:
        opDeleteArray(v4);
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    v7 = *(char **)(a1 + 24);
    if ( v7 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 28) == 0 )
        goto LABEL_27;
      v8 = 0;
      do
      {
        v9 = (void **)&v7[4 * v8];
        if ( *v9 != nullptr )
        {
          opDeleteArray(*v9);
          v9 = (void **)(4 * v8 + *(uint32_t *)(a1 + 24));
        }
        *v9 = nullptr;
        ++v8;
        v7 = *(char **)(a1 + 24);
      }
      while ( v8 < *(uint32_t *)(a1 + 28) );
      if ( v7 != nullptr )
LABEL_27:
        opDeleteArray(v7);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    if ( *(uint32_t *)(a1 + 32) != 0 )
      opDeleteArray(*(void **)(a1 + 32));
    v10 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 32) = 0;
    (*v10)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35010  (binary VA: 0xa35010)
// Original: sub_A35010
// ----------------------------------------------------------------------------
void sub_A35010(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A350A0  (binary VA: 0xa350a0)
// Original: sub_A350A0
// ----------------------------------------------------------------------------
void sub_A350A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A350F0  (binary VA: 0xa350f0)
// Original: sub_A350F0
// ----------------------------------------------------------------------------
void sub_A350F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35150  (binary VA: 0xa35150)
// Original: sub_A35150
// ----------------------------------------------------------------------------
void sub_A35150(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A351B0  (binary VA: 0xa351b0)
// Original: sub_A351B0
// ----------------------------------------------------------------------------
void sub_A351B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35200  (binary VA: 0xa35200)
// Original: sub_A35200
// ----------------------------------------------------------------------------
void sub_A35200(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35270  (binary VA: 0xa35270)
// Original: sub_A35270
// ----------------------------------------------------------------------------
void *sub_A35270(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35290  (binary VA: 0xa35290)
// Original: sub_A35290
// ----------------------------------------------------------------------------
void sub_A35290(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void (**v5)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 28) = 0;
    (*v5)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35330  (binary VA: 0xa35330)
// Original: sub_A35330
// ----------------------------------------------------------------------------
void *sub_A35330(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35350  (binary VA: 0xa35350)
// Original: sub_A35350
// ----------------------------------------------------------------------------
void sub_A35350(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A353B0  (binary VA: 0xa353b0)
// Original: sub_A353B0
// ----------------------------------------------------------------------------
void sub_A353B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35430  (binary VA: 0xa35430)
// Original: sub_A35430
// ----------------------------------------------------------------------------
void sub_A35430(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A354A0  (binary VA: 0xa354a0)
// Original: sub_A354A0
// ----------------------------------------------------------------------------
void sub_A354A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35510  (binary VA: 0xa35510)
// Original: sub_A35510
// ----------------------------------------------------------------------------
void sub_A35510(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35590  (binary VA: 0xa35590)
// Original: sub_A35590
// ----------------------------------------------------------------------------
void *sub_A35590(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A355B0  (binary VA: 0xa355b0)
// Original: sub_A355B0
// ----------------------------------------------------------------------------
void sub_A355B0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  char *v2;
  unsigned int v3;
  void **v4;
  char *v5;
  unsigned int v6;
  void **v7;
  char *v8;
  unsigned int v9;
  void **v10;
  void *v11;
  void *v12;
  void (**v13)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 36);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 36) = 0;
      *(uint32_t *)(a1 + 40) = 0;
    }
    if ( *(uint32_t *)(a1 + 60) != 0 )
      opDeleteArray(*(void **)(a1 + 60));
    v2 = *(char **)(a1 + 104);
    *(uint32_t *)(a1 + 60) = 0;
    if ( v2 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 108) == 0 )
        goto LABEL_13;
      v3 = 0;
      do
      {
        v4 = (void **)&v2[4 * v3];
        if ( *v4 != nullptr )
        {
          opDeleteArray(*v4);
          v4 = (void **)(4 * v3 + *(uint32_t *)(a1 + 104));
        }
        *v4 = nullptr;
        ++v3;
        v2 = *(char **)(a1 + 104);
      }
      while ( v3 < *(uint32_t *)(a1 + 108) );
      if ( v2 != nullptr )
LABEL_13:
        opDeleteArray(v2);
      *(uint32_t *)(a1 + 104) = 0;
      *(uint32_t *)(a1 + 108) = 0;
    }
    v5 = *(char **)(a1 + 112);
    if ( v5 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 116) == 0 )
        goto LABEL_22;
      v6 = 0;
      do
      {
        v7 = (void **)&v5[4 * v6];
        if ( *v7 != nullptr )
        {
          opDeleteArray(*v7);
          v7 = (void **)(4 * v6 + *(uint32_t *)(a1 + 112));
        }
        *v7 = nullptr;
        ++v6;
        v5 = *(char **)(a1 + 112);
      }
      while ( v6 < *(uint32_t *)(a1 + 116) );
      if ( v5 != nullptr )
LABEL_22:
        opDeleteArray(v5);
      *(uint32_t *)(a1 + 112) = 0;
      *(uint32_t *)(a1 + 116) = 0;
    }
    v8 = *(char **)(a1 + 120);
    if ( v8 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 124) == 0 )
        goto LABEL_31;
      v9 = 0;
      do
      {
        v10 = (void **)&v8[4 * v9];
        if ( *v10 != nullptr )
        {
          opDeleteArray(*v10);
          v10 = (void **)(4 * v9 + *(uint32_t *)(a1 + 120));
        }
        *v10 = nullptr;
        ++v9;
        v8 = *(char **)(a1 + 120);
      }
      while ( v9 < *(uint32_t *)(a1 + 124) );
      if ( v8 != nullptr )
LABEL_31:
        opDeleteArray(v8);
      *(uint32_t *)(a1 + 120) = 0;
      *(uint32_t *)(a1 + 124) = 0;
    }
    if ( *(uint32_t *)(a1 + 128) != 0 )
      opDeleteArray(*(void **)(a1 + 128));
    v11 = *(void **)(a1 + 140);
    *(uint32_t *)(a1 + 128) = 0;
    if ( v11 != nullptr )
      opDeleteArray(v11);
    v12 = *(void **)(a1 + 148);
    *(uint32_t *)(a1 + 140) = 0;
    if ( v12 != nullptr )
    {
      opDeleteArray(v12);
      *(uint32_t *)(a1 + 148) = 0;
      *(uint32_t *)(a1 + 152) = 0;
    }
    if ( *(uint32_t *)(a1 + 160) != 0 )
      opDeleteArray(*(void **)(a1 + 160));
    v13 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 160) = 0;
    (*v13)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A357A0  (binary VA: 0xa357a0)
// Original: sub_A357A0
// ----------------------------------------------------------------------------
void *sub_A357A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A357C0  (binary VA: 0xa357c0)
// Original: sub_A357C0
// ----------------------------------------------------------------------------
void sub_A357C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 20) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35840  (binary VA: 0xa35840)
// Original: sub_A35840
// ----------------------------------------------------------------------------
void *sub_A35840(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35860  (binary VA: 0xa35860)
// Original: sub_A35860
// ----------------------------------------------------------------------------
void *sub_A35860(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35880  (binary VA: 0xa35880)
// Original: sub_A35880
// ----------------------------------------------------------------------------
void *sub_A35880(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A358A0  (binary VA: 0xa358a0)
// Original: sub_A358A0
// ----------------------------------------------------------------------------
void *sub_A358A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A358C0  (binary VA: 0xa358c0)
// Original: sub_A358C0
// ----------------------------------------------------------------------------
void *sub_A358C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A358E0  (binary VA: 0xa358e0)
// Original: sub_A358E0
// ----------------------------------------------------------------------------
void sub_A358E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35940  (binary VA: 0xa35940)
// Original: sub_A35940
// ----------------------------------------------------------------------------
void sub_A35940(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 12) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35990  (binary VA: 0xa35990)
// Original: sub_A35990
// ----------------------------------------------------------------------------
void sub_A35990(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 24);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 28) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 24));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 24);
      }
      while ( v2 < *(uint32_t *)(a1 + 28) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35A20  (binary VA: 0xa35a20)
// Original: sub_A35A20
// ----------------------------------------------------------------------------
void sub_A35A20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void (**v6)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 28) = 0;
    (*v6)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35AC0  (binary VA: 0xa35ac0)
// Original: sub_A35AC0
// ----------------------------------------------------------------------------
void sub_A35AC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 16) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35B20  (binary VA: 0xa35b20)
// Original: sub_A35B20
// ----------------------------------------------------------------------------
void sub_A35B20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35B70  (binary VA: 0xa35b70)
// Original: sub_A35B70
// ----------------------------------------------------------------------------
void sub_A35B70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35BE0  (binary VA: 0xa35be0)
// Original: sub_A35BE0
// ----------------------------------------------------------------------------
void *sub_A35BE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35C00  (binary VA: 0xa35c00)
// Original: sub_A35C00
// ----------------------------------------------------------------------------
void *sub_A35C00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35C20  (binary VA: 0xa35c20)
// Original: sub_A35C20
// ----------------------------------------------------------------------------
void sub_A35C20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  char *v1;
  unsigned int v2;
  void **v3;
  char *v4;
  unsigned int v5;
  void **v6;
  char *v7;
  unsigned int v8;
  void **v9;
  char *v10;
  unsigned int v11;
  void **v12;
  char *v13;
  unsigned int v14;
  void **v15;
  char *v16;
  unsigned int v17;
  void **v18;
  void *v19;
  void *v20;
  void *v21;
  void (**v22)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(char **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 12) == 0 )
        goto LABEL_9;
      v2 = 0;
      do
      {
        v3 = (void **)&v1[4 * v2];
        if ( *v3 != nullptr )
        {
          opDeleteArray(*v3);
          v3 = (void **)(4 * v2 + *(uint32_t *)(a1 + 8));
        }
        *v3 = nullptr;
        ++v2;
        v1 = *(char **)(a1 + 8);
      }
      while ( v2 < *(uint32_t *)(a1 + 12) );
      if ( v1 != nullptr )
LABEL_9:
        opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    v4 = *(char **)(a1 + 16);
    if ( v4 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 20) == 0 )
        goto LABEL_18;
      v5 = 0;
      do
      {
        v6 = (void **)&v4[4 * v5];
        if ( *v6 != nullptr )
        {
          opDeleteArray(*v6);
          v6 = (void **)(4 * v5 + *(uint32_t *)(a1 + 16));
        }
        *v6 = nullptr;
        ++v5;
        v4 = *(char **)(a1 + 16);
      }
      while ( v5 < *(uint32_t *)(a1 + 20) );
      if ( v4 != nullptr )
LABEL_18:
        opDeleteArray(v4);
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    v7 = *(char **)(a1 + 24);
    if ( v7 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 28) == 0 )
        goto LABEL_27;
      v8 = 0;
      do
      {
        v9 = (void **)&v7[4 * v8];
        if ( *v9 != nullptr )
        {
          opDeleteArray(*v9);
          v9 = (void **)(4 * v8 + *(uint32_t *)(a1 + 24));
        }
        *v9 = nullptr;
        ++v8;
        v7 = *(char **)(a1 + 24);
      }
      while ( v8 < *(uint32_t *)(a1 + 28) );
      if ( v7 != nullptr )
LABEL_27:
        opDeleteArray(v7);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    v10 = *(char **)(a1 + 32);
    if ( v10 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 36) == 0 )
        goto LABEL_36;
      v11 = 0;
      do
      {
        v12 = (void **)&v10[4 * v11];
        if ( *v12 != nullptr )
        {
          opDeleteArray(*v12);
          v12 = (void **)(4 * v11 + *(uint32_t *)(a1 + 32));
        }
        *v12 = nullptr;
        ++v11;
        v10 = *(char **)(a1 + 32);
      }
      while ( v11 < *(uint32_t *)(a1 + 36) );
      if ( v10 != nullptr )
LABEL_36:
        opDeleteArray(v10);
      *(uint32_t *)(a1 + 32) = 0;
      *(uint32_t *)(a1 + 36) = 0;
    }
    v13 = *(char **)(a1 + 40);
    if ( v13 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 44) == 0 )
        goto LABEL_45;
      v14 = 0;
      do
      {
        v15 = (void **)&v13[4 * v14];
        if ( *v15 != nullptr )
        {
          opDeleteArray(*v15);
          v15 = (void **)(4 * v14 + *(uint32_t *)(a1 + 40));
        }
        *v15 = nullptr;
        ++v14;
        v13 = *(char **)(a1 + 40);
      }
      while ( v14 < *(uint32_t *)(a1 + 44) );
      if ( v13 != nullptr )
LABEL_45:
        opDeleteArray(v13);
      *(uint32_t *)(a1 + 40) = 0;
      *(uint32_t *)(a1 + 44) = 0;
    }
    v16 = *(char **)(a1 + 48);
    if ( v16 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 52) == 0 )
        goto LABEL_54;
      v17 = 0;
      do
      {
        v18 = (void **)&v16[4 * v17];
        if ( *v18 != nullptr )
        {
          opDeleteArray(*v18);
          v18 = (void **)(4 * v17 + *(uint32_t *)(a1 + 48));
        }
        *v18 = nullptr;
        ++v17;
        v16 = *(char **)(a1 + 48);
      }
      while ( v17 < *(uint32_t *)(a1 + 52) );
      if ( v16 != nullptr )
LABEL_54:
        opDeleteArray(v16);
      *(uint32_t *)(a1 + 48) = 0;
      *(uint32_t *)(a1 + 52) = 0;
    }
    if ( *(uint32_t *)(a1 + 56) != 0 )
      opDeleteArray(*(void **)(a1 + 56));
    v19 = *(void **)(a1 + 60);
    *(uint32_t *)(a1 + 56) = 0;
    if ( v19 != nullptr )
      opDeleteArray(v19);
    v20 = *(void **)(a1 + 64);
    *(uint32_t *)(a1 + 60) = 0;
    if ( v20 != nullptr )
      opDeleteArray(v20);
    v21 = *(void **)(a1 + 68);
    *(uint32_t *)(a1 + 64) = 0;
    if ( v21 != nullptr )
      opDeleteArray(v21);
    v22 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 68) = 0;
    (*v22)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35EC0  (binary VA: 0xa35ec0)
// Original: sub_A35EC0
// ----------------------------------------------------------------------------
void *sub_A35EC0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A35EE0  (binary VA: 0xa35ee0)
// Original: sub_A35EE0
// ----------------------------------------------------------------------------
void sub_A35EE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void (**v10)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 16);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 32) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 40);
    *(uint32_t *)(a1 + 36) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void **)(a1 + 44);
    *(uint32_t *)(a1 + 40) = 0;
    if ( v8 != nullptr )
      opDeleteArray(v8);
    v9 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v9 != nullptr )
      opDeleteArray(v9);
    v10 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 48) = 0;
    (*v10)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A35FE0  (binary VA: 0xa35fe0)
// Original: sub_A35FE0
// ----------------------------------------------------------------------------
void *sub_A35FE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36000  (binary VA: 0xa36000)
// Original: sub_A36000
// ----------------------------------------------------------------------------
void sub_A36000(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36060  (binary VA: 0xa36060)
// Original: sub_A36060
// ----------------------------------------------------------------------------
void *sub_A36060(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36080  (binary VA: 0xa36080)
// Original: sub_A36080
// ----------------------------------------------------------------------------
void sub_A36080(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 16));
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36100  (binary VA: 0xa36100)
// Original: sub_A36100
// ----------------------------------------------------------------------------
void sub_A36100(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 16) = 0;
    }
    if ( *(uint32_t *)(a1 + 20) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 20));
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36180  (binary VA: 0xa36180)
// Original: sub_A36180
// ----------------------------------------------------------------------------
void *sub_A36180(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A361A0  (binary VA: 0xa361a0)
// Original: sub_A361A0
// ----------------------------------------------------------------------------
void *sub_A361A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A361C0  (binary VA: 0xa361c0)
// Original: sub_A361C0
// ----------------------------------------------------------------------------
void sub_A361C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 16));
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36240  (binary VA: 0xa36240)
// Original: sub_A36240
// ----------------------------------------------------------------------------
void sub_A36240(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 16));
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A362C0  (binary VA: 0xa362c0)
// Original: sub_A362C0
// ----------------------------------------------------------------------------
void sub_A362C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36320  (binary VA: 0xa36320)
// Original: sub_A36320
// ----------------------------------------------------------------------------
void sub_A36320(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36380  (binary VA: 0xa36380)
// Original: sub_A36380
// ----------------------------------------------------------------------------
void sub_A36380(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A363E0  (binary VA: 0xa363e0)
// Original: sub_A363E0
// ----------------------------------------------------------------------------
void sub_A363E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36440  (binary VA: 0xa36440)
// Original: sub_A36440
// ----------------------------------------------------------------------------
void sub_A36440(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A364A0  (binary VA: 0xa364a0)
// Original: sub_A364A0
// ----------------------------------------------------------------------------
void sub_A364A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36500  (binary VA: 0xa36500)
// Original: sub_A36500
// ----------------------------------------------------------------------------
void sub_A36500(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36560  (binary VA: 0xa36560)
// Original: sub_A36560
// ----------------------------------------------------------------------------
void sub_A36560(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A365C0  (binary VA: 0xa365c0)
// Original: sub_A365C0
// ----------------------------------------------------------------------------
void sub_A365C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    if ( *(uint32_t *)(a1 + 16) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 16));
      *(uint32_t *)(a1 + 16) = 0;
      *(uint32_t *)(a1 + 20) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36640  (binary VA: 0xa36640)
// Original: sub_A36640
// ----------------------------------------------------------------------------
void *sub_A36640(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36660  (binary VA: 0xa36660)
// Original: sub_A36660
// ----------------------------------------------------------------------------
void *sub_A36660(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36680  (binary VA: 0xa36680)
// Original: sub_A36680
// ----------------------------------------------------------------------------
void *sub_A36680(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A366A0  (binary VA: 0xa366a0)
// Original: sub_A366A0
// ----------------------------------------------------------------------------
void *sub_A366A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A366C0  (binary VA: 0xa366c0)
// Original: sub_A366C0
// ----------------------------------------------------------------------------
void sub_A366C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void (**v7)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 52);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 52) = 0;
    (*v7)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36780  (binary VA: 0xa36780)
// Original: sub_A36780
// ----------------------------------------------------------------------------
void *sub_A36780(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A367A0  (binary VA: 0xa367a0)
// Original: sub_A367A0
// ----------------------------------------------------------------------------
void sub_A367A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A367F0  (binary VA: 0xa367f0)
// Original: sub_A367F0
// ----------------------------------------------------------------------------
void *sub_A367F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36810  (binary VA: 0xa36810)
// Original: sub_A36810
// ----------------------------------------------------------------------------
void sub_A36810(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  char *v2;
  unsigned int v3;
  void **v4;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 24);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 24) = 0;
      *(uint32_t *)(a1 + 28) = 0;
    }
    if ( *(uint32_t *)(a1 + 32) != 0 )
      opDeleteArray(*(void **)(a1 + 32));
    v2 = *(char **)(a1 + 52);
    *(uint32_t *)(a1 + 32) = 0;
    if ( v2 != nullptr )
    {
      if ( *(uint32_t *)(a1 + 56) == 0 )
        goto LABEL_13;
      v3 = 0;
      do
      {
        v4 = (void **)&v2[4 * v3];
        if ( *v4 != nullptr )
        {
          opDeleteArray(*v4);
          v4 = (void **)(4 * v3 + *(uint32_t *)(a1 + 52));
        }
        *v4 = nullptr;
        ++v3;
        v2 = *(char **)(a1 + 52);
      }
      while ( v3 < *(uint32_t *)(a1 + 56) );
      if ( v2 != nullptr )
LABEL_13:
        opDeleteArray(v2);
      *(uint32_t *)(a1 + 52) = 0;
      *(uint32_t *)(a1 + 56) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A368D0  (binary VA: 0xa368d0)
// Original: sub_A368D0
// ----------------------------------------------------------------------------
void sub_A368D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void (**v2)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 8) = 0;
    (*v2)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36920  (binary VA: 0xa36920)
// Original: sub_A36920
// ----------------------------------------------------------------------------
void *sub_A36920(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36940  (binary VA: 0xa36940)
// Original: sub_A36940
// ----------------------------------------------------------------------------
void *sub_A36940(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36960  (binary VA: 0xa36960)
// Original: sub_A36960
// ----------------------------------------------------------------------------
void sub_A36960(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A369E0  (binary VA: 0xa369e0)
// Original: sub_A369E0
// ----------------------------------------------------------------------------
void sub_A369E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36A60  (binary VA: 0xa36a60)
// Original: sub_A36A60
// ----------------------------------------------------------------------------
void sub_A36A60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void (**v6)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 24) = 0;
    (*v6)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36B00  (binary VA: 0xa36b00)
// Original: sub_A36B00
// ----------------------------------------------------------------------------
void sub_A36B00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 12);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 12) = 0;
      *(uint32_t *)(a1 + 16) = 0;
    }
    if ( *(uint32_t *)(a1 + 20) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 20));
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 24) = 0;
    }
    if ( *(uint32_t *)(a1 + 28) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 28));
      *(uint32_t *)(a1 + 28) = 0;
      *(uint32_t *)(a1 + 32) = 0;
    }
    if ( *(uint32_t *)(a1 + 36) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 36));
      *(uint32_t *)(a1 + 36) = 0;
      *(uint32_t *)(a1 + 40) = 0;
    }
    if ( *(uint32_t *)(a1 + 44) != 0 )
    {
      opDeleteArray(*(void **)(a1 + 44));
      *(uint32_t *)(a1 + 44) = 0;
      *(uint32_t *)(a1 + 48) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36BD0  (binary VA: 0xa36bd0)
// Original: sub_A36BD0
// ----------------------------------------------------------------------------
void *sub_A36BD0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36BF0  (binary VA: 0xa36bf0)
// Original: sub_A36BF0
// ----------------------------------------------------------------------------
void *sub_A36BF0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36C10  (binary VA: 0xa36c10)
// Original: sub_A36C10
// ----------------------------------------------------------------------------
void sub_A36C10(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void (**v3)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 44);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 48) = 0;
    (*v3)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36C80  (binary VA: 0xa36c80)
// Original: sub_A36C80
// ----------------------------------------------------------------------------
void sub_A36C80(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36CE0  (binary VA: 0xa36ce0)
// Original: sub_A36CE0
// ----------------------------------------------------------------------------
void *sub_A36CE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A36D00  (binary VA: 0xa36d00)
// Original: sub_A36D00
// ----------------------------------------------------------------------------
void sub_A36D00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
    {
      opDeleteArray(v1);
      *(uint32_t *)(a1 + 8) = 0;
      *(uint32_t *)(a1 + 12) = 0;
    }
    (**(void (***)(void *))a1)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36D60  (binary VA: 0xa36d60)
// Original: sub_A36D60
// ----------------------------------------------------------------------------
void sub_A36D60(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void (**v4)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 16) = 0;
    (*v4)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A36DE0  (binary VA: 0xa36de0)
// Original: sub_A36DE0
// ----------------------------------------------------------------------------
void sub_A36DE0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  void *v31;
  void *v32;
  void *v33;
  void *v34;
  void *v35;
  void *v36;
  void *v37;
  void *v38;
  void *v39;
  void *v40;
  void *v41;
  void *v42;
  void *v43;
  void *v44;
  void *v45;
  void *v46;
  void *v47;
  void *v48;
  void *v49;
  void *v50;
  void *v51;
  void *v52;
  void *v53;
  void *v54;
  void *v55;
  void *v56;
  void *v57;
  void *v58;
  void *v59;
  void *v60;
  void *v61;
  void *v62;
  void *v63;
  void (**v64)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 32) = 0;
    if ( v8 != nullptr )
      opDeleteArray(v8);
    v9 = *(void **)(a1 + 40);
    *(uint32_t *)(a1 + 36) = 0;
    if ( v9 != nullptr )
      opDeleteArray(v9);
    v10 = *(void **)(a1 + 44);
    *(uint32_t *)(a1 + 40) = 0;
    if ( v10 != nullptr )
      opDeleteArray(v10);
    v11 = *(void **)(a1 + 48);
    *(uint32_t *)(a1 + 44) = 0;
    if ( v11 != nullptr )
      opDeleteArray(v11);
    v12 = *(void **)(a1 + 52);
    *(uint32_t *)(a1 + 48) = 0;
    if ( v12 != nullptr )
      opDeleteArray(v12);
    v13 = *(void **)(a1 + 56);
    *(uint32_t *)(a1 + 52) = 0;
    if ( v13 != nullptr )
      opDeleteArray(v13);
    v14 = *(void **)(a1 + 60);
    *(uint32_t *)(a1 + 56) = 0;
    if ( v14 != nullptr )
      opDeleteArray(v14);
    v15 = *(void **)(a1 + 64);
    *(uint32_t *)(a1 + 60) = 0;
    if ( v15 != nullptr )
      opDeleteArray(v15);
    v16 = *(void **)(a1 + 68);
    *(uint32_t *)(a1 + 64) = 0;
    if ( v16 != nullptr )
      opDeleteArray(v16);
    v17 = *(void **)(a1 + 72);
    *(uint32_t *)(a1 + 68) = 0;
    if ( v17 != nullptr )
      opDeleteArray(v17);
    v18 = *(void **)(a1 + 76);
    *(uint32_t *)(a1 + 72) = 0;
    if ( v18 != nullptr )
      opDeleteArray(v18);
    v19 = *(void **)(a1 + 80);
    *(uint32_t *)(a1 + 76) = 0;
    if ( v19 != nullptr )
      opDeleteArray(v19);
    v20 = *(void **)(a1 + 84);
    *(uint32_t *)(a1 + 80) = 0;
    if ( v20 != nullptr )
      opDeleteArray(v20);
    v21 = *(void **)(a1 + 88);
    *(uint32_t *)(a1 + 84) = 0;
    if ( v21 != nullptr )
      opDeleteArray(v21);
    v22 = *(void **)(a1 + 92);
    *(uint32_t *)(a1 + 88) = 0;
    if ( v22 != nullptr )
      opDeleteArray(v22);
    v23 = *(void **)(a1 + 96);
    *(uint32_t *)(a1 + 92) = 0;
    if ( v23 != nullptr )
      opDeleteArray(v23);
    v24 = *(void **)(a1 + 100);
    *(uint32_t *)(a1 + 96) = 0;
    if ( v24 != nullptr )
      opDeleteArray(v24);
    v25 = *(void **)(a1 + 104);
    *(uint32_t *)(a1 + 100) = 0;
    if ( v25 != nullptr )
      opDeleteArray(v25);
    v26 = *(void **)(a1 + 108);
    *(uint32_t *)(a1 + 104) = 0;
    if ( v26 != nullptr )
      opDeleteArray(v26);
    v27 = *(void **)(a1 + 112);
    *(uint32_t *)(a1 + 108) = 0;
    if ( v27 != nullptr )
      opDeleteArray(v27);
    v28 = *(void **)(a1 + 116);
    *(uint32_t *)(a1 + 112) = 0;
    if ( v28 != nullptr )
      opDeleteArray(v28);
    v29 = *(void **)(a1 + 120);
    *(uint32_t *)(a1 + 116) = 0;
    if ( v29 != nullptr )
      opDeleteArray(v29);
    v30 = *(void **)(a1 + 124);
    *(uint32_t *)(a1 + 120) = 0;
    if ( v30 != nullptr )
      opDeleteArray(v30);
    v31 = *(void **)(a1 + 128);
    *(uint32_t *)(a1 + 124) = 0;
    if ( v31 != nullptr )
      opDeleteArray(v31);
    v32 = *(void **)(a1 + 132);
    *(uint32_t *)(a1 + 128) = 0;
    if ( v32 != nullptr )
      opDeleteArray(v32);
    v33 = *(void **)(a1 + 136);
    *(uint32_t *)(a1 + 132) = 0;
    if ( v33 != nullptr )
      opDeleteArray(v33);
    v34 = *(void **)(a1 + 140);
    *(uint32_t *)(a1 + 136) = 0;
    if ( v34 != nullptr )
      opDeleteArray(v34);
    v35 = *(void **)(a1 + 144);
    *(uint32_t *)(a1 + 140) = 0;
    if ( v35 != nullptr )
      opDeleteArray(v35);
    v36 = *(void **)(a1 + 148);
    *(uint32_t *)(a1 + 144) = 0;
    if ( v36 != nullptr )
      opDeleteArray(v36);
    v37 = *(void **)(a1 + 152);
    *(uint32_t *)(a1 + 148) = 0;
    if ( v37 != nullptr )
      opDeleteArray(v37);
    v38 = *(void **)(a1 + 156);
    *(uint32_t *)(a1 + 152) = 0;
    if ( v38 != nullptr )
      opDeleteArray(v38);
    v39 = *(void **)(a1 + 160);
    *(uint32_t *)(a1 + 156) = 0;
    if ( v39 != nullptr )
      opDeleteArray(v39);
    v40 = *(void **)(a1 + 164);
    *(uint32_t *)(a1 + 160) = 0;
    if ( v40 != nullptr )
      opDeleteArray(v40);
    v41 = *(void **)(a1 + 168);
    *(uint32_t *)(a1 + 164) = 0;
    if ( v41 != nullptr )
      opDeleteArray(v41);
    v42 = *(void **)(a1 + 172);
    *(uint32_t *)(a1 + 168) = 0;
    if ( v42 != nullptr )
      opDeleteArray(v42);
    v43 = *(void **)(a1 + 176);
    *(uint32_t *)(a1 + 172) = 0;
    if ( v43 != nullptr )
      opDeleteArray(v43);
    v44 = *(void **)(a1 + 180);
    *(uint32_t *)(a1 + 176) = 0;
    if ( v44 != nullptr )
      opDeleteArray(v44);
    v45 = *(void **)(a1 + 184);
    *(uint32_t *)(a1 + 180) = 0;
    if ( v45 != nullptr )
      opDeleteArray(v45);
    v46 = *(void **)(a1 + 188);
    *(uint32_t *)(a1 + 184) = 0;
    if ( v46 != nullptr )
      opDeleteArray(v46);
    v47 = *(void **)(a1 + 192);
    *(uint32_t *)(a1 + 188) = 0;
    if ( v47 != nullptr )
      opDeleteArray(v47);
    v48 = *(void **)(a1 + 196);
    *(uint32_t *)(a1 + 192) = 0;
    if ( v48 != nullptr )
      opDeleteArray(v48);
    v49 = *(void **)(a1 + 200);
    *(uint32_t *)(a1 + 196) = 0;
    if ( v49 != nullptr )
      opDeleteArray(v49);
    v50 = *(void **)(a1 + 204);
    *(uint32_t *)(a1 + 200) = 0;
    if ( v50 != nullptr )
      opDeleteArray(v50);
    v51 = *(void **)(a1 + 208);
    *(uint32_t *)(a1 + 204) = 0;
    if ( v51 != nullptr )
      opDeleteArray(v51);
    v52 = *(void **)(a1 + 212);
    *(uint32_t *)(a1 + 208) = 0;
    if ( v52 != nullptr )
      opDeleteArray(v52);
    v53 = *(void **)(a1 + 216);
    *(uint32_t *)(a1 + 212) = 0;
    if ( v53 != nullptr )
      opDeleteArray(v53);
    v54 = *(void **)(a1 + 220);
    *(uint32_t *)(a1 + 216) = 0;
    if ( v54 != nullptr )
      opDeleteArray(v54);
    v55 = *(void **)(a1 + 224);
    *(uint32_t *)(a1 + 220) = 0;
    if ( v55 != nullptr )
      opDeleteArray(v55);
    v56 = *(void **)(a1 + 228);
    *(uint32_t *)(a1 + 224) = 0;
    if ( v56 != nullptr )
      opDeleteArray(v56);
    v57 = *(void **)(a1 + 232);
    *(uint32_t *)(a1 + 228) = 0;
    if ( v57 != nullptr )
      opDeleteArray(v57);
    v58 = *(void **)(a1 + 236);
    *(uint32_t *)(a1 + 232) = 0;
    if ( v58 != nullptr )
      opDeleteArray(v58);
    v59 = *(void **)(a1 + 240);
    *(uint32_t *)(a1 + 236) = 0;
    if ( v59 != nullptr )
      opDeleteArray(v59);
    v60 = *(void **)(a1 + 244);
    *(uint32_t *)(a1 + 240) = 0;
    if ( v60 != nullptr )
      opDeleteArray(v60);
    v61 = *(void **)(a1 + 248);
    *(uint32_t *)(a1 + 244) = 0;
    if ( v61 != nullptr )
      opDeleteArray(v61);
    v62 = *(void **)(a1 + 252);
    *(uint32_t *)(a1 + 248) = 0;
    if ( v62 != nullptr )
      opDeleteArray(v62);
    v63 = *(void **)(a1 + 256);
    *(uint32_t *)(a1 + 252) = 0;
    if ( v63 != nullptr )
      opDeleteArray(v63);
    v64 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 256) = 0;
    (*v64)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A37450  (binary VA: 0xa37450)
// Original: sub_A37450
// ----------------------------------------------------------------------------
void *sub_A37450(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A37470  (binary VA: 0xa37470)
// Original: sub_A37470
// ----------------------------------------------------------------------------
void *sub_A37470(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A37490  (binary VA: 0xa37490)
// Original: sub_A37490
// ----------------------------------------------------------------------------
void sub_A37490(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void (**v8)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 32) = 0;
    (*v8)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A37560  (binary VA: 0xa37560)
// Original: sub_A37560
// ----------------------------------------------------------------------------
void sub_A37560(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void (**v9)(void *);

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(void **)(a1 + 8);
    *(uint8_t *)(a1 + 4) = 0;
    if ( v1 != nullptr )
      opDeleteArray(v1);
    v2 = *(void **)(a1 + 12);
    *(uint32_t *)(a1 + 8) = 0;
    if ( v2 != nullptr )
      opDeleteArray(v2);
    v3 = *(void **)(a1 + 16);
    *(uint32_t *)(a1 + 12) = 0;
    if ( v3 != nullptr )
      opDeleteArray(v3);
    v4 = *(void **)(a1 + 20);
    *(uint32_t *)(a1 + 16) = 0;
    if ( v4 != nullptr )
      opDeleteArray(v4);
    v5 = *(void **)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    if ( v5 != nullptr )
      opDeleteArray(v5);
    v6 = *(void **)(a1 + 28);
    *(uint32_t *)(a1 + 24) = 0;
    if ( v6 != nullptr )
      opDeleteArray(v6);
    v7 = *(void **)(a1 + 32);
    *(uint32_t *)(a1 + 28) = 0;
    if ( v7 != nullptr )
      opDeleteArray(v7);
    v8 = *(void **)(a1 + 36);
    *(uint32_t *)(a1 + 32) = 0;
    if ( v8 != nullptr )
      opDeleteArray(v8);
    v9 = *(void (***)(void *))a1;
    *(uint32_t *)(a1 + 36) = 0;
    (*v9)(a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A37650  (binary VA: 0xa37650)
// Original: sub_A37650
// ----------------------------------------------------------------------------
void *sub_A37650(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A37670  (binary VA: 0xa37670)
// Original: sub_A37670
// ----------------------------------------------------------------------------
void *sub_A37670(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  void *result;
  void *(**v2)(void *);

  result = a1;
  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v2 = *(void *(***)(void *))a1;
    *(uint8_t *)(a1 + 4) = 0;
    return (*v2)(a1);
  }
  return result;
}

