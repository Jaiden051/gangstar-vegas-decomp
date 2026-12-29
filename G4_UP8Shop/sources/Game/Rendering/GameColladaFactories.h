#pragma once
// Phase 2 Wave 30B-2: 25 Game Collada Factory Classes
// (12 direct glitch::collada::CColladaFactory subclasses + 13 concrete CustomColladaFactory<A, B, C> subclasses).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// 100% Zero-PCH, ARM32/x86-verified (all 25 classes: sizeof == 4, alignof == 4, dsize == 4).

#include "GlitchLegacyFwd.h"
#include <cstddef>
#include <cstdint>

// ============================================================================
// 1. Direct glitch::collada::CColladaFactory Subclasses (2 Named + 10 Template)
// ============================================================================

// ModularSkinColladaFactoryBase (x86 _ZTV 0x2048700, vptr 0x2048708, 248 B, 60 slots, sizeof=4)
class ModularSkinColladaFactoryBase : public glitch::collada::CColladaFactory {
public:
    ModularSkinColladaFactoryBase() = default;
    ~ModularSkinColladaFactoryBase() override;
    G4GlitchIntrusivePtrSret v_createModularSkin4(const void *db, void *drv, void *modSkin, void *root) override; // [44]
};

// CustomColladaFactoryImpl (x86 _ZTV 0x2061500, vptr 0x2061508, 248 B, 60 slots, sizeof=4)
class CustomColladaFactoryImpl : public glitch::collada::CColladaFactory {
public:
    CustomColladaFactoryImpl() = default;
    ~CustomColladaFactoryImpl() override;
    G4GlitchIntrusivePtrSret v_createGeometry(const void *db, void *drv, void *geom) override; // [32]
    G4GlitchIntrusivePtrSret v_createNode(const void *db, void *node) override; // [34]
};

// CustomColladaFactory<A, B, C> (10 explicit instantiations, each 248 B _ZTV, 60 slots, sizeof=4)
template <unsigned int A, unsigned int B, unsigned int C>
class CustomColladaFactory : public glitch::collada::CColladaFactory {
public:
    CustomColladaFactory() = default;
    ~CustomColladaFactory() override;
    G4GlitchIntrusivePtrSret v_createImage(const void *db, void *drv, void *img) override; // [6]
    G4ColladaStringSret v_getEffectName(const void *db, const char *a, const char *b) override; // [8]
    void v_getSamplerState(const void *db, void *texPtr, void *samplerState) override; // [9]
    G4ColladaBufferConfig v_getVertexBufferConfig(const void *db, void *geom) override; // [17]
    G4ColladaBufferConfig v_getIndexBufferConfig(const void *db, void *geom) override; // [18]
    G4GlitchIntrusivePtrSret v_createGeometry(const void *db, void *drv, void *geom) override; // [32]
    G4GlitchIntrusivePtrSret v_createNode(const void *db, void *node) override; // [34]
    G4GlitchIntrusivePtrSret v_createMeshNode(const void *db, const void *meshPtr, void *extra) override; // [37]
    G4GlitchIntrusivePtrSret v_createScene(const void *db) override; // [40]
    void v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB) override; // [58]
};

// Explicit member specialization & extern instantiation declarations (definitions in GameColladaFactories.cpp)
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<0, 0, 0>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<0, 0, 0>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 0>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 0>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 0>::v_createScene(const void *db);
template <> void CustomColladaFactory<0, 0, 0>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<0, 0, 0>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<0, 0, 24>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<0, 0, 24>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 24>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 0, 24>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 0, 24>::v_createScene(const void *db);
template <> void CustomColladaFactory<0, 0, 24>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<0, 0, 24>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<0, 1, 1>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<0, 1, 1>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 1>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 1>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 1>::v_createScene(const void *db);
template <> void CustomColladaFactory<0, 1, 1>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<0, 1, 1>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<0, 1, 24>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<0, 1, 24>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 24>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 24>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 24>::v_createScene(const void *db);
template <> void CustomColladaFactory<0, 1, 24>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<0, 1, 24>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<0, 1, 25>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<0, 1, 25>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 25>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 25>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 25>::v_createScene(const void *db);
template <> void CustomColladaFactory<0, 1, 25>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<0, 1, 25>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<0, 1, 28>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<0, 1, 28>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 28>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<0, 1, 28>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<0, 1, 28>::v_createScene(const void *db);
template <> void CustomColladaFactory<0, 1, 28>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<0, 1, 28>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<2, 0, 44>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<2, 0, 44>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<2, 0, 44>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<2, 0, 44>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 0, 44>::v_createScene(const void *db);
template <> void CustomColladaFactory<2, 0, 44>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<2, 0, 44>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<2, 1, 26>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<2, 1, 26>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<2, 1, 26>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<2, 1, 26>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<2, 1, 26>::v_createScene(const void *db);
template <> void CustomColladaFactory<2, 1, 26>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<2, 1, 26>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<3, 0, 44>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<3, 0, 44>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<3, 0, 44>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<3, 0, 44>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<3, 0, 44>::v_createScene(const void *db);
template <> void CustomColladaFactory<3, 0, 44>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<3, 0, 44>;
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createImage(const void *db, void *drv, void *img);
template <> G4ColladaStringSret CustomColladaFactory<4, 1, 9>::v_getEffectName(const void *db, const char *a, const char *b);
template <> void CustomColladaFactory<4, 1, 9>::v_getSamplerState(const void *db, void *texPtr, void *samplerState);
template <> G4ColladaBufferConfig CustomColladaFactory<4, 1, 9>::v_getVertexBufferConfig(const void *db, void *geom);
template <> G4ColladaBufferConfig CustomColladaFactory<4, 1, 9>::v_getIndexBufferConfig(const void *db, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createGeometry(const void *db, void *drv, void *geom);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createNode(const void *db, void *node);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createMeshNode(const void *db, const void *meshPtr, void *extra);
template <> G4GlitchIntrusivePtrSret CustomColladaFactory<4, 1, 9>::v_createScene(const void *db);
template <> void CustomColladaFactory<4, 1, 9>::v_getShaderCompilerOptions(const void *db, void *eff, void *tech, void *pass, void *outA, void *outB);
extern template class CustomColladaFactory<4, 1, 9>;

// ============================================================================
// 2. Concrete CustomColladaFactory<A, B, C> Subclasses (13 Classes)
// ============================================================================

// WaterFadeColladaFactory (x86 _ZTV 0x2048500, vptr 0x2048508, 248 B, 60 slots, sizeof=4)
class WaterFadeColladaFactory : public CustomColladaFactory<2, 1, 26> {
public:
    WaterFadeColladaFactory() = default;
    ~WaterFadeColladaFactory() override;
    G4GlitchIntrusivePtrSret v_createMaterialRenderer(const void *db, void *drv, void *eff, const char *name, const char *techName, void *root) override; // [13]
};

// ModularSkinColladaFactory (x86 _ZTV 0x2048600, vptr 0x2048608, 248 B, 60 slots, sizeof=4)
class ModularSkinColladaFactory : public CustomColladaFactory<4, 1, 9> {
public:
    ModularSkinColladaFactory() = default;
    ~ModularSkinColladaFactory() override;
    G4GlitchIntrusivePtrSret v_createModularSkin4(const void *db, void *drv, void *modSkin, void *root) override; // [44]
};

// VehicleColladaFactory (x86 _ZTV 0x2048800, vptr 0x2048808, 248 B, 60 slots, sizeof=4)
class VehicleColladaFactory : public CustomColladaFactory<0, 1, 25> {
public:
    VehicleColladaFactory() = default;
    ~VehicleColladaFactory() override;
    G4ColladaProcessBufferConfig v_getSourceProcessBufferConfig(const void *db, void *ctrl) override; // [20]
    G4GlitchIntrusivePtrSret v_createMorph(const void *db, void *drv, void *ctrl, void *root) override; // [33]
    G4GlitchIntrusivePtrSret v_createMeshNode(const void *db, const void *meshPtr, void *extra) override; // [37]
};

// GameObjectColladaFactory (x86 _ZTV 0x2048f60, vptr 0x2048f68, 248 B, 60 slots, sizeof=4)
class GameObjectColladaFactory : public CustomColladaFactory<0, 1, 1> {
public:
    GameObjectColladaFactory() = default;
    ~GameObjectColladaFactory() override;
};

// DefaultColladaFactoryTU01 (x86 _ZTV 0x20491a0, vptr 0x20491a8, 248 B, 60 slots, sizeof=4)
class DefaultColladaFactoryTU01 : public CustomColladaFactory<0, 0, 0> {
public:
    DefaultColladaFactoryTU01() = default;
    ~DefaultColladaFactoryTU01() override;
};

// HiResCityColladaFactory (x86 _ZTV 0x204a8a0, vptr 0x204a8a8, 248 B, 60 slots, sizeof=4)
class HiResCityColladaFactory : public CustomColladaFactory<3, 0, 44> {
public:
    HiResCityColladaFactory() = default;
    ~HiResCityColladaFactory() override;
};

// HighlightColladaFactory (x86 _ZTV 0x204be00, vptr 0x204be08, 248 B, 60 slots, sizeof=4)
class HighlightColladaFactory : public CustomColladaFactory<0, 1, 1> {
public:
    HighlightColladaFactory() = default;
    ~HighlightColladaFactory() override;
};

// SkyboxColladaFactory (x86 _ZTV 0x204c1c0, vptr 0x204c1c8, 248 B, 60 slots, sizeof=4)
class SkyboxColladaFactory : public CustomColladaFactory<0, 1, 28> {
public:
    SkyboxColladaFactory() = default;
    ~SkyboxColladaFactory() override;
};

// StreamingColladaFactoryTU04 (x86 _ZTV 0x204c400, vptr 0x204c408, 248 B, 60 slots, sizeof=4)
class StreamingColladaFactoryTU04 : public CustomColladaFactory<0, 1, 24> {
public:
    StreamingColladaFactoryTU04() = default;
    ~StreamingColladaFactoryTU04() override;
};

// CCustomResFactory (x86 _ZTV 0x205ed20, vptr 0x205ed28, 252 B, 61 slots, sizeof=4)
class CCustomResFactory : public CustomColladaFactory<0, 0, 0> {
public:
    CCustomResFactory() = default;
    ~CCustomResFactory() override;
    G4GlitchIntrusivePtrSret v_createImage(const void *db, void *drv, void *img) override; // [6]
    G4GlitchIntrusivePtrSret v_createAnimationSet(const void *db, const void *pkg) const override; // [49] (G4R_ACTIVE g4r_888fb0)
    virtual G4GlitchIntrusivePtrSret v_createAnimatorBlender(const void *db, const void *animSet, uint32_t type); // [60]
};

// StreamingColladaFactoryTU15 (x86 _ZTV 0x2062160, vptr 0x2062168, 248 B, 60 slots, sizeof=4)
class StreamingColladaFactoryTU15 : public CustomColladaFactory<2, 0, 44> {
public:
    StreamingColladaFactoryTU15() = default;
    ~StreamingColladaFactoryTU15() override;
};

// CombatColladaFactoryTU16 (x86 _ZTV 0x20667a0, vptr 0x20667a8, 248 B, 60 slots, sizeof=4)
class CombatColladaFactoryTU16 : public CustomColladaFactory<0, 0, 24> {
public:
    CombatColladaFactoryTU16() = default;
    ~CombatColladaFactoryTU16() override;
};

// CinematicColladaFactory (x86 _ZTV 0x2067940, vptr 0x2067948, 248 B, 60 slots, sizeof=4)
class CinematicColladaFactory : public CustomColladaFactory<0, 0, 0> {
public:
    CinematicColladaFactory() = default;
    ~CinematicColladaFactory() override;
};
