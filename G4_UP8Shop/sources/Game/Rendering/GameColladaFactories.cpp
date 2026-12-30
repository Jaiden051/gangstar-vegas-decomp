// Phase 2 Wave 30B-2: 25 Game Collada Factory Classes
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// 100% Zero-PCH, ARM32/x86-verified.

#include "Game/Rendering/GameColladaFactories.h"

// ============================================================================
// Active G4R_ACTIVE Recovered Functions (11 VAs — Exact C Prototypes from Recovered/*.c)
// Note: CColladaFactory::v_createModularSkin4 [44] already binds to g4r_d32a10 in GlitchColladaTypes.cpp.
// ============================================================================
extern "C" {
char *g4r_654c80(int32_t g4p_a1, int32_t g4p_a2, void **g4p_a3, char **g4p_a4, int32_t g4p_a5, uint32_t *g4p_a6, uint32_t *g4p_a7);
int32_t *g4r_654d40(int32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
int32_t g4r_654db0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t g4r_654df0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
int32_t g4r_654e40(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t g4r_654ea0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t g4r_654f00(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, uint32_t *g4p_a4);
uint32_t *g4r_654f50(uint32_t *g4p_a1, int32_t g4p_a2, char *g4p_a3, char *g4p_a4, int32_t g4p_a5);
uint32_t *g4r_654fc0(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
char *g4r_655030(int32_t g4p_a1, int32_t g4p_a2, void **g4p_a3, char **g4p_a4, int32_t g4p_a5, uint32_t *g4p_a6, uint32_t *g4p_a7);
uint32_t *g4r_888fb0(uint32_t *g4p_a2, int32_t g4p_a3, uint32_t *g4p_a4, int32_t g4p_a5);
}

// ============================================================================
// Active RDI_KFN Slot Targets (100 VAs — Exact Linked Mangled Symbols)
// ============================================================================
extern "C" void g4cf_4eead0(uintptr_t) __asm__("_Z10sub_4EEAD0i");
extern "C" void g4cf_4efef0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_4EFEF0PPViiiiii");
extern "C" void g4cf_4effd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_4EFFD0PPViiiiii");
extern "C" void g4cf_4f1300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_4F1300PPN6glitch7IObject4SelfEiiii");
extern "C" void g4cf_4f4d70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_4F4D70PiiiiiPj");
extern "C" void g4cf_4f87d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_4F87D0iiiiiPKcS0_i");
extern "C" void g4cf_5425a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5425A0iiiii");
extern "C" void g4cf_5430d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5430D0iiiiiPNSt6__ndk112basic_stringIcNS_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES8_");
extern "C" void g4cf_5431a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5431A0iiiii");
extern "C" void g4cf_543270(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543270iiiiiPNSt6__ndk112basic_stringIcNS_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES8_");
extern "C" void g4cf_543340(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543340PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_543400(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543400iiiii");
extern "C" void g4cf_5434d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5434D0iiiii");
extern "C" void g4cf_5435a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5435A0iiiii");
extern "C" void g4cf_543670(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543670iiii");
extern "C" void g4cf_543740(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543740iiii");
extern "C" void g4cf_543810(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543810iiii");
extern "C" void g4cf_5438d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5438D0PN6glitch7collada15CColladaFactory4SelfEiPNS0_16CColladaDatabase4SelfEPcS7_");
extern "C" void g4cf_5439a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5439A0iiiii");
extern "C" void g4cf_543a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543A70iiiiiPNSt6__ndk112basic_stringIcNS_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES8_");
extern "C" void g4cf_543b40(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543B40PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_543c00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543C00iiiii");
extern "C" void g4cf_543cd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543CD0iiiii");
extern "C" void g4cf_543da0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543DA0iiiii");
extern "C" void g4cf_543e70(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543E70iiii");
extern "C" void g4cf_543f40(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_543F40iiii");
extern "C" void g4cf_544010(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544010iiii");
extern "C" void g4cf_5440d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5440D0PN6glitch7collada15CColladaFactory4SelfEiPNS0_16CColladaDatabase4SelfEPcS7_");
extern "C" void g4cf_5441a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5441A0iiiii");
extern "C" void g4cf_544270(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544270PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_544330(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544330iiiii");
extern "C" void g4cf_544400(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544400iiiii");
extern "C" void g4cf_5444d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5444D0iiiii");
extern "C" void g4cf_5445a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5445A0iiii");
extern "C" void g4cf_544670(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544670iiii");
extern "C" void g4cf_544740(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544740iiii");
extern "C" void g4cf_544800(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544800PN6glitch7collada15CColladaFactory4SelfEiPNS0_16CColladaDatabase4SelfEPcS7_");
extern "C" void g4cf_5448d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5448D0iiiii");
extern "C" void g4cf_5449a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5449A0iiiiiPNSt6__ndk112basic_stringIcNS_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES8_");
extern "C" void g4cf_544a70(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544A70PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_544b30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544B30iiiii");
extern "C" void g4cf_544c00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544C00iiiii");
extern "C" void g4cf_544cd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544CD0iiiii");
extern "C" void g4cf_544da0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544DA0iiii");
extern "C" void g4cf_544e70(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544E70iiii");
extern "C" void g4cf_544f40(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_544F40iiii");
extern "C" void g4cf_545000(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_545000PN6glitch7collada15CColladaFactory4SelfEiPNS0_16CColladaDatabase4SelfEPcS7_");
extern "C" void g4cf_5450d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5450D0iiiii");
extern "C" void g4cf_5451a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5451A0iiiiiPNSt6__ndk112basic_stringIcNS_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES8_");
extern "C" void g4cf_545270(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_545270PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_545330(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_545330iiiii");
extern "C" void g4cf_545400(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_545400iiiii");
extern "C" void g4cf_5454d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5454D0iiii");
extern "C" void g4cf_5455a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5455A0iiii");
extern "C" void g4cf_545670(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_545670iiii");
extern "C" void g4cf_545730(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_545730PN6glitch7collada15CColladaFactory4SelfEiPNS0_16CColladaDatabase4SelfEPcS7_");
extern "C" void g4cf_5ec600(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC600iiiiiPNSt6__ndk112basic_stringIcNS_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES8_");
extern "C" void g4cf_5ec660(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC660PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_5ec6c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC6C0iiiii");
extern "C" void g4cf_5ec730(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC730iiii");
extern "C" void g4cf_5ec770(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC770iiiii");
extern "C" void g4cf_5ec7c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC7C0iiii");
extern "C" void g4cf_5ec820(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC820iiii");
extern "C" void g4cf_5ec880(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC880iiii");
extern "C" void g4cf_5ec8d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC8D0PN6glitch7collada15CColladaFactory4SelfEiPNS0_16CColladaDatabase4SelfEPcS7_");
extern "C" void g4cf_5ec940(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_5EC940iiiii");
extern "C" void g4cf_654ce0(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_654CE0PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_655090(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_655090PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_6550f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_6550F0iiiii");
extern "C" void g4cf_655160(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_655160iiii");
extern "C" void g4cf_6551a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_6551A0iiiii");
extern "C" void g4cf_6551f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_6551F0iiii");
extern "C" void g4cf_655250(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_655250iiii");
extern "C" void g4cf_6552b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_6552B0iiii");
extern "C" void g4cf_655300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_655300iiiii");
extern "C" void g4cf_655370(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_655370iiiii");
extern "C" void g4cf_85bfe0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_85BFE0iiiii");
extern "C" void g4cf_866f20(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_866F20Pjiii");
extern "C" void g4cf_8678f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8678F0PPN6glitch7collada25CSceneNodeAnimatorBlender4SelfEiiii");
extern "C" void g4cf_88c1b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_88C1B0Piiiii");
extern "C" void g4cf_8b3f60(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B3F60iiii");
extern "C" void g4cf_8b3fa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B3FA0iiiii");
extern "C" void g4cf_8b3ff0(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B3FF0PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_8b4040(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B4040iiiii");
extern "C" void g4cf_8b40a0(uintptr_t) __asm__("_Z10sub_8B40A0i");
extern "C" void g4cf_8b40d0(uintptr_t) __asm__("_Z10sub_8B40D0i");
extern "C" void g4cf_8b4100(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B4100iiii");
extern "C" void g4cf_8b5820(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B5820PN6glitch7collada15CColladaFactory4SelfEiPcS4_i");
extern "C" void g4cf_8b80d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B80D0Piiiii");
extern "C" void g4cf_8b87d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_8B87D0iiPPKvPPKciPNSt6__ndk112basic_stringIcNS5_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEESE_");
extern "C" void g4cf_95fba0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FBA0iiPPKvPPKciPNSt6__ndk112basic_stringIcNS5_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEESE_");
extern "C" void g4cf_95fc00(uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FC00PN6glitch7collada15CColladaFactory4SelfEii");
extern "C" void g4cf_95fc60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FC60PPN6glitch7IObject4SelfEiiii");
extern "C" void g4cf_95fcd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FCD0iiii");
extern "C" void g4cf_95fd10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FD10iiiii");
extern "C" void g4cf_95fd60(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FD60iiii");
extern "C" void g4cf_95fdc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FDC0iiii");
extern "C" void g4cf_95fe20(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FE20iiiPj");
extern "C" void g4cf_95fe70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FE70PN6glitch7collada15CColladaFactory4SelfEiPcS4_i");
extern "C" void g4cf_95fee0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("_Z10sub_95FEE0Piiiii");

// ============================================================================
// 1. Direct CColladaFactory Subclasses: ModularSkinColladaFactoryBase & CustomColladaFactoryImpl
// ============================================================================

ModularSkinColladaFactoryBase::~ModularSkinColladaFactoryBase() = default;

G4GlitchIntrusivePtrSret ModularSkinColladaFactoryBase::v_createModularSkin4(const void *db, void *drv, void *modSkin, void *root) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_4efef0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(modSkin), reinterpret_cast<uintptr_t>(root));
    return ret;
}

CustomColladaFactoryImpl::~CustomColladaFactoryImpl() = default;

G4GlitchIntrusivePtrSret CustomColladaFactoryImpl::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_85bfe0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

G4GlitchIntrusivePtrSret CustomColladaFactoryImpl::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_866f20(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node));
    return ret;
}

// ============================================================================
// 2. CustomColladaFactory<A, B, C> (10 Explicit Template Instantiations)
// ============================================================================

template <unsigned int A, unsigned int B, unsigned int C>
CustomColladaFactory<A, B, C>::~CustomColladaFactory() = default;

// --- CustomColladaFactory<0, 0, 0> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5439a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<0, 0, 0>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_5438d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<0, 0, 0>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_543810(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 0>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_543740(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 0>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_543670(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5435a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5434d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node), 0u);
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_543400(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_543340(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<0, 0, 0>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_543270(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<0, 0, 0>;

// --- CustomColladaFactory<0, 0, 24> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_95fee0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<0, 0, 24>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_95fe70(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<0, 0, 24>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_95fe20(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 24>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_95fdc0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 24>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_95fd60(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_95fd10(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_95fcd0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_95fc60(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_95fc00(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<0, 0, 24>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_95fba0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<0, 0, 24>;

// --- CustomColladaFactory<0, 1, 1> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5441a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<0, 1, 1>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_5440d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 1>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_544010(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 1>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_543f40(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 1>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_543e70(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_543da0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_543cd0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node), 0u);
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_543c00(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_543b40(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 1>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_543a70(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<0, 1, 1>;

// --- CustomColladaFactory<0, 1, 24> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4r_654fc0(reinterpret_cast<uint32_t *>(&ret), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(drv)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(img)));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<0, 1, 24>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4r_654f50(reinterpret_cast<uint32_t *>(&ret), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<char *>(const_cast<void *>(db)), const_cast<char *>(a), static_cast<int32_t>(reinterpret_cast<uintptr_t>(b)));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 24>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4r_654f00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(texPtr)), reinterpret_cast<uint32_t *>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 24>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4r_654ea0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(geom)));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 24>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4r_654e40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(geom)));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4r_654df0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(drv)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(geom)));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4r_654db0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4r_654d40(reinterpret_cast<int32_t *>(&ret), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(meshPtr)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(extra)));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_654ce0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 24>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4r_654c80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), reinterpret_cast<void **>(eff), reinterpret_cast<char **>(tech), static_cast<int32_t>(reinterpret_cast<uintptr_t>(pass)), reinterpret_cast<uint32_t *>(outA), reinterpret_cast<uint32_t *>(outB));
}

template class CustomColladaFactory<0, 1, 24>;

// --- CustomColladaFactory<0, 1, 25> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5425a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<0, 1, 25>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_545730(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 25>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_545670(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 25>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_5455a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 25>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_5454d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_545400(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_545330(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node), 0u);
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5431a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_545270(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 25>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_5451a0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<0, 1, 25>;

// --- CustomColladaFactory<0, 1, 28> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_655370(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<0, 1, 28>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_655300(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 28>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_6552b0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 28>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_655250(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 28>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_6551f0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_6551a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_655160(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_6550f0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_655090(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<0, 1, 28>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4r_655030(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(db)), reinterpret_cast<void **>(eff), reinterpret_cast<char **>(tech), static_cast<int32_t>(reinterpret_cast<uintptr_t>(pass)), reinterpret_cast<uint32_t *>(outA), reinterpret_cast<uint32_t *>(outB));
}

template class CustomColladaFactory<0, 1, 28>;

// --- CustomColladaFactory<2, 0, 44> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_8b80d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<2, 0, 44>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_8b5820(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<2, 0, 44>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_8b4100(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<2, 0, 44>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    (void)db; (void)geom;
    g4cf_8b40a0(reinterpret_cast<uintptr_t>(&ret));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<2, 0, 44>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    (void)db; (void)geom;
    g4cf_8b40d0(reinterpret_cast<uintptr_t>(&ret));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_8b3fa0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_8b3f60(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_8b4040(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_8b3ff0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<2, 0, 44>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_8b87d0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<2, 0, 44>;

// --- CustomColladaFactory<2, 1, 26> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5448d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<2, 1, 26>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_544800(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<2, 1, 26>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_544740(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<2, 1, 26>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_544670(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<2, 1, 26>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_5445a0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5444d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544400(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node), 0u);
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544330(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544270(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<2, 1, 26>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_5430d0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<2, 1, 26>;

// --- CustomColladaFactory<3, 0, 44> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5ec940(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<3, 0, 44>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_5ec8d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<3, 0, 44>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_5ec880(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<3, 0, 44>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_5ec820(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<3, 0, 44>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_5ec7c0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5ec770(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5ec730(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5ec6c0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5ec660(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<3, 0, 44>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_5ec600(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<3, 0, 44>;

// --- CustomColladaFactory<4, 1, 9> ---
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_5450d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}

template <> G4ColladaStringSret CustomColladaFactory<4, 1, 9>::v_getEffectName(const void *db, const char *a, const char *b) {
    G4ColladaStringSret ret{};
    g4cf_545000(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(a), reinterpret_cast<uintptr_t>(b));
    return ret;
}

template <> void CustomColladaFactory<4, 1, 9>::v_getSamplerState(const void *db, void *texPtr, void *samplerState) {
    g4cf_544f40(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(texPtr), reinterpret_cast<uintptr_t>(samplerState));
}

template <> G4ColladaBufferConfig CustomColladaFactory<4, 1, 9>::v_getVertexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_544e70(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4ColladaBufferConfig CustomColladaFactory<4, 1, 9>::v_getIndexBufferConfig(const void *db, void *geom) {
    G4ColladaBufferConfig ret{};
    g4cf_544da0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createGeometry(const void *db, void *drv, void *geom) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544cd0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(geom));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createNode(const void *db, void *node) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544c00(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(node), 0u);
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544b30(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createScene(const void *db) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_544a70(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db));
    return ret;
}

template <> void CustomColladaFactory<4, 1, 9>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) {
    g4cf_5449a0(reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(tech), reinterpret_cast<uintptr_t>(pass), reinterpret_cast<uintptr_t>(outA), reinterpret_cast<uintptr_t>(outB));
}

template class CustomColladaFactory<4, 1, 9>;

// ============================================================================
// 3. Concrete CustomColladaFactory<A, B, C> Subclasses (13 Classes)
// ============================================================================

WaterFadeColladaFactory::~WaterFadeColladaFactory() = default;
G4GlitchIntrusivePtrSret WaterFadeColladaFactory::v_createMaterialRenderer(const void *db, void *drv, void *eff, const char *name, const char *techName, void *root) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_4f87d0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(eff), reinterpret_cast<uintptr_t>(name), reinterpret_cast<uintptr_t>(techName), reinterpret_cast<uintptr_t>(root));
    return ret;
}

ModularSkinColladaFactory::~ModularSkinColladaFactory() = default;
G4GlitchIntrusivePtrSret ModularSkinColladaFactory::v_createModularSkin4(const void *db, void *drv, void *modSkin, void *root) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_4effd0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(modSkin), reinterpret_cast<uintptr_t>(root));
    return ret;
}

VehicleColladaFactory::~VehicleColladaFactory() = default;
G4ColladaProcessBufferConfig VehicleColladaFactory::v_getSourceProcessBufferConfig(const void *db, void *ctrl) {
    (void)db; (void)ctrl;
    G4ColladaProcessBufferConfig ret{};
    g4cf_4eead0(reinterpret_cast<uintptr_t>(&ret));
    return ret;
}
G4GlitchIntrusivePtrSret VehicleColladaFactory::v_createMorph(const void *db, void *drv, void *ctrl, void *root) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_4f4d70(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(ctrl), reinterpret_cast<uintptr_t>(root));
    return ret;
}
G4GlitchIntrusivePtrSret VehicleColladaFactory::v_createMeshNode(const void *db, const void *meshPtr, void *extra) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_4f1300(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(meshPtr), reinterpret_cast<uintptr_t>(extra));
    return ret;
}

GameObjectColladaFactory::~GameObjectColladaFactory() = default;
DefaultColladaFactoryTU01::~DefaultColladaFactoryTU01() = default;
HiResCityColladaFactory::~HiResCityColladaFactory() = default;
HighlightColladaFactory::~HighlightColladaFactory() = default;
SkyboxColladaFactory::~SkyboxColladaFactory() = default;
StreamingColladaFactoryTU04::~StreamingColladaFactoryTU04() = default;

CCustomResFactory::~CCustomResFactory() = default;
G4GlitchIntrusivePtrSret CCustomResFactory::v_createImage(const void *db, void *drv, void *img) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_88c1b0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(drv), reinterpret_cast<uintptr_t>(img));
    return ret;
}
G4GlitchIntrusivePtrSret CCustomResFactory::v_createAnimationSet(const void *db, const void *pkg) const {
    G4GlitchIntrusivePtrSret ret{};
    g4r_888fb0(reinterpret_cast<uint32_t *>(&ret), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(const_cast<void *>(db)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(pkg)));
    return ret;
}
G4GlitchIntrusivePtrSret CCustomResFactory::v_createAnimatorBlender(const void *db, const void *animSet, uint32_t type) {
    G4GlitchIntrusivePtrSret ret{};
    g4cf_8678f0(reinterpret_cast<uintptr_t>(&ret), reinterpret_cast<uintptr_t>(this), reinterpret_cast<uintptr_t>(db), reinterpret_cast<uintptr_t>(animSet), static_cast<uintptr_t>(type));
    return ret;
}

StreamingColladaFactoryTU15::~StreamingColladaFactoryTU15() = default;
CombatColladaFactoryTU16::~CombatColladaFactoryTU16() = default;
CinematicColladaFactory::~CinematicColladaFactory() = default;

// ============================================================================
// 4. Compile-Time Layout Verification (All 25 Classes: sizeof==4, alignof==4, dsize==4)
// ============================================================================
namespace {
template <typename T> struct G4ColladaFactoryTailProbe : public T { uint8_t m_probe; };
static_assert(sizeof(ModularSkinColladaFactoryBase) == 4u, "sizeof mismatch: ModularSkinColladaFactoryBase");
static_assert(alignof(ModularSkinColladaFactoryBase) == 4u, "alignof mismatch: ModularSkinColladaFactoryBase");
static_assert(sizeof(G4ColladaFactoryTailProbe<ModularSkinColladaFactoryBase>) == 8u, "dsize mismatch: ModularSkinColladaFactoryBase");
static_assert(sizeof(CustomColladaFactoryImpl) == 4u, "sizeof mismatch: CustomColladaFactoryImpl");
static_assert(alignof(CustomColladaFactoryImpl) == 4u, "alignof mismatch: CustomColladaFactoryImpl");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactoryImpl>) == 8u, "dsize mismatch: CustomColladaFactoryImpl");
static_assert(sizeof(CustomColladaFactory<0, 0, 0>) == 4u, "sizeof mismatch: CustomColladaFactory<0, 0, 0>");
static_assert(alignof(CustomColladaFactory<0, 0, 0>) == 4u, "alignof mismatch: CustomColladaFactory<0, 0, 0>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<0, 0, 0>>) == 8u, "dsize mismatch: CustomColladaFactory<0, 0, 0>");
static_assert(sizeof(CustomColladaFactory<0, 0, 24>) == 4u, "sizeof mismatch: CustomColladaFactory<0, 0, 24>");
static_assert(alignof(CustomColladaFactory<0, 0, 24>) == 4u, "alignof mismatch: CustomColladaFactory<0, 0, 24>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<0, 0, 24>>) == 8u, "dsize mismatch: CustomColladaFactory<0, 0, 24>");
static_assert(sizeof(CustomColladaFactory<0, 1, 1>) == 4u, "sizeof mismatch: CustomColladaFactory<0, 1, 1>");
static_assert(alignof(CustomColladaFactory<0, 1, 1>) == 4u, "alignof mismatch: CustomColladaFactory<0, 1, 1>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<0, 1, 1>>) == 8u, "dsize mismatch: CustomColladaFactory<0, 1, 1>");
static_assert(sizeof(CustomColladaFactory<0, 1, 24>) == 4u, "sizeof mismatch: CustomColladaFactory<0, 1, 24>");
static_assert(alignof(CustomColladaFactory<0, 1, 24>) == 4u, "alignof mismatch: CustomColladaFactory<0, 1, 24>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<0, 1, 24>>) == 8u, "dsize mismatch: CustomColladaFactory<0, 1, 24>");
static_assert(sizeof(CustomColladaFactory<0, 1, 25>) == 4u, "sizeof mismatch: CustomColladaFactory<0, 1, 25>");
static_assert(alignof(CustomColladaFactory<0, 1, 25>) == 4u, "alignof mismatch: CustomColladaFactory<0, 1, 25>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<0, 1, 25>>) == 8u, "dsize mismatch: CustomColladaFactory<0, 1, 25>");
static_assert(sizeof(CustomColladaFactory<0, 1, 28>) == 4u, "sizeof mismatch: CustomColladaFactory<0, 1, 28>");
static_assert(alignof(CustomColladaFactory<0, 1, 28>) == 4u, "alignof mismatch: CustomColladaFactory<0, 1, 28>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<0, 1, 28>>) == 8u, "dsize mismatch: CustomColladaFactory<0, 1, 28>");
static_assert(sizeof(CustomColladaFactory<2, 0, 44>) == 4u, "sizeof mismatch: CustomColladaFactory<2, 0, 44>");
static_assert(alignof(CustomColladaFactory<2, 0, 44>) == 4u, "alignof mismatch: CustomColladaFactory<2, 0, 44>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<2, 0, 44>>) == 8u, "dsize mismatch: CustomColladaFactory<2, 0, 44>");
static_assert(sizeof(CustomColladaFactory<2, 1, 26>) == 4u, "sizeof mismatch: CustomColladaFactory<2, 1, 26>");
static_assert(alignof(CustomColladaFactory<2, 1, 26>) == 4u, "alignof mismatch: CustomColladaFactory<2, 1, 26>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<2, 1, 26>>) == 8u, "dsize mismatch: CustomColladaFactory<2, 1, 26>");
static_assert(sizeof(CustomColladaFactory<3, 0, 44>) == 4u, "sizeof mismatch: CustomColladaFactory<3, 0, 44>");
static_assert(alignof(CustomColladaFactory<3, 0, 44>) == 4u, "alignof mismatch: CustomColladaFactory<3, 0, 44>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<3, 0, 44>>) == 8u, "dsize mismatch: CustomColladaFactory<3, 0, 44>");
static_assert(sizeof(CustomColladaFactory<4, 1, 9>) == 4u, "sizeof mismatch: CustomColladaFactory<4, 1, 9>");
static_assert(alignof(CustomColladaFactory<4, 1, 9>) == 4u, "alignof mismatch: CustomColladaFactory<4, 1, 9>");
static_assert(sizeof(G4ColladaFactoryTailProbe<CustomColladaFactory<4, 1, 9>>) == 8u, "dsize mismatch: CustomColladaFactory<4, 1, 9>");
static_assert(sizeof(WaterFadeColladaFactory) == 4u, "sizeof mismatch: WaterFadeColladaFactory");
static_assert(alignof(WaterFadeColladaFactory) == 4u, "alignof mismatch: WaterFadeColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<WaterFadeColladaFactory>) == 8u, "dsize mismatch: WaterFadeColladaFactory");
static_assert(sizeof(ModularSkinColladaFactory) == 4u, "sizeof mismatch: ModularSkinColladaFactory");
static_assert(alignof(ModularSkinColladaFactory) == 4u, "alignof mismatch: ModularSkinColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<ModularSkinColladaFactory>) == 8u, "dsize mismatch: ModularSkinColladaFactory");
static_assert(sizeof(VehicleColladaFactory) == 4u, "sizeof mismatch: VehicleColladaFactory");
static_assert(alignof(VehicleColladaFactory) == 4u, "alignof mismatch: VehicleColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<VehicleColladaFactory>) == 8u, "dsize mismatch: VehicleColladaFactory");
static_assert(sizeof(GameObjectColladaFactory) == 4u, "sizeof mismatch: GameObjectColladaFactory");
static_assert(alignof(GameObjectColladaFactory) == 4u, "alignof mismatch: GameObjectColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<GameObjectColladaFactory>) == 8u, "dsize mismatch: GameObjectColladaFactory");
static_assert(sizeof(DefaultColladaFactoryTU01) == 4u, "sizeof mismatch: DefaultColladaFactoryTU01");
static_assert(alignof(DefaultColladaFactoryTU01) == 4u, "alignof mismatch: DefaultColladaFactoryTU01");
static_assert(sizeof(G4ColladaFactoryTailProbe<DefaultColladaFactoryTU01>) == 8u, "dsize mismatch: DefaultColladaFactoryTU01");
static_assert(sizeof(HiResCityColladaFactory) == 4u, "sizeof mismatch: HiResCityColladaFactory");
static_assert(alignof(HiResCityColladaFactory) == 4u, "alignof mismatch: HiResCityColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<HiResCityColladaFactory>) == 8u, "dsize mismatch: HiResCityColladaFactory");
static_assert(sizeof(HighlightColladaFactory) == 4u, "sizeof mismatch: HighlightColladaFactory");
static_assert(alignof(HighlightColladaFactory) == 4u, "alignof mismatch: HighlightColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<HighlightColladaFactory>) == 8u, "dsize mismatch: HighlightColladaFactory");
static_assert(sizeof(SkyboxColladaFactory) == 4u, "sizeof mismatch: SkyboxColladaFactory");
static_assert(alignof(SkyboxColladaFactory) == 4u, "alignof mismatch: SkyboxColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<SkyboxColladaFactory>) == 8u, "dsize mismatch: SkyboxColladaFactory");
static_assert(sizeof(StreamingColladaFactoryTU04) == 4u, "sizeof mismatch: StreamingColladaFactoryTU04");
static_assert(alignof(StreamingColladaFactoryTU04) == 4u, "alignof mismatch: StreamingColladaFactoryTU04");
static_assert(sizeof(G4ColladaFactoryTailProbe<StreamingColladaFactoryTU04>) == 8u, "dsize mismatch: StreamingColladaFactoryTU04");
static_assert(sizeof(CCustomResFactory) == 4u, "sizeof mismatch: CCustomResFactory");
static_assert(alignof(CCustomResFactory) == 4u, "alignof mismatch: CCustomResFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<CCustomResFactory>) == 8u, "dsize mismatch: CCustomResFactory");
static_assert(sizeof(StreamingColladaFactoryTU15) == 4u, "sizeof mismatch: StreamingColladaFactoryTU15");
static_assert(alignof(StreamingColladaFactoryTU15) == 4u, "alignof mismatch: StreamingColladaFactoryTU15");
static_assert(sizeof(G4ColladaFactoryTailProbe<StreamingColladaFactoryTU15>) == 8u, "dsize mismatch: StreamingColladaFactoryTU15");
static_assert(sizeof(CombatColladaFactoryTU16) == 4u, "sizeof mismatch: CombatColladaFactoryTU16");
static_assert(alignof(CombatColladaFactoryTU16) == 4u, "alignof mismatch: CombatColladaFactoryTU16");
static_assert(sizeof(G4ColladaFactoryTailProbe<CombatColladaFactoryTU16>) == 8u, "dsize mismatch: CombatColladaFactoryTU16");
static_assert(sizeof(CinematicColladaFactory) == 4u, "sizeof mismatch: CinematicColladaFactory");
static_assert(alignof(CinematicColladaFactory) == 4u, "alignof mismatch: CinematicColladaFactory");
static_assert(sizeof(G4ColladaFactoryTailProbe<CinematicColladaFactory>) == 8u, "dsize mismatch: CinematicColladaFactory");
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048508, _ZTV23WaterFadeColladaFactory, 8); // [ZTV_PRIMARY] 0x2048508
G4_BIND_VTABLE(off_2048608, _ZTV25ModularSkinColladaFactory, 8); // [ZTV_PRIMARY] 0x2048608
G4_BIND_VTABLE(off_2048708, _ZTV29ModularSkinColladaFactoryBase, 8); // [ZTV_PRIMARY] 0x2048708
G4_BIND_VTABLE(off_2048808, _ZTV21VehicleColladaFactory, 8); // [ZTV_PRIMARY] 0x2048808
G4_BIND_VTABLE(off_2048F68, _ZTV24GameObjectColladaFactory, 8); // [ZTV_PRIMARY] 0x2048f68
G4_BIND_VTABLE(off_204A8A8, _ZTV23HiResCityColladaFactory, 8); // [ZTV_PRIMARY] 0x204a8a8
G4_BIND_VTABLE(off_204BE08, _ZTV23HighlightColladaFactory, 8); // [ZTV_PRIMARY] 0x204be08
G4_BIND_VTABLE(off_204C1C8, _ZTV20SkyboxColladaFactory, 8); // [ZTV_PRIMARY] 0x204c1c8
G4_BIND_VTABLE(off_204C408, _ZTV27StreamingColladaFactoryTU04, 8); // [ZTV_PRIMARY] 0x204c408
G4_BIND_VTABLE(off_205ED28, _ZTV17CCustomResFactory, 8); // [ZTV_PRIMARY] 0x205ed28
G4_BIND_VTABLE(off_2061508, _ZTV24CustomColladaFactoryImpl, 8); // [ZTV_PRIMARY] 0x2061508
G4_BIND_VTABLE(off_2062168, _ZTV27StreamingColladaFactoryTU15, 8); // [ZTV_PRIMARY] 0x2062168
G4_BIND_VTABLE(off_20667A8, _ZTV24CombatColladaFactoryTU16, 8); // [ZTV_PRIMARY] 0x20667a8
G4_BIND_VTABLE(off_2067948, _ZTV23CinematicColladaFactory, 8); // [ZTV_PRIMARY] 0x2067948
// Bound 14 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
