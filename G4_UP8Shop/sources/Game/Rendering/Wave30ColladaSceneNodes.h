#pragma once

// Phase 2 Wave 30B-4 (Final 3 Collada SceneNode Subclasses — completes 100% of Wave 30B):
//   1. CGameColladaMeshSceneNodeA  (x86 _ZTV @ 0x20604f0, 376 B, VTT 56 B, nv=280, sizeof=292)
//   2. CGameColladaMeshSceneNodeB  (x86 _ZTV @ 0x2060b70, 376 B, VTT 56 B, nv=280, sizeof=292)
//   3. CustomRootSceneNode         (x86 _ZTV @ 0x2061390, 372 B, VTT 68 B, nv=440, sizeof=452)
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.

#include <cstddef>
#include <cstdint>

#include "GlitchLegacyFwd.h"

// 1. CGameColladaMeshSceneNodeA (x86 0x20604f0; 376 B _ZTV, 56 B _ZTT, nv=280, sizeof=292)
//    Overrides onRegisterSceneNodeInternal (0x868820) & getCullingData (0x85bba0).
class CGameColladaMeshSceneNodeA : public glitch::collada::CMeshSceneNode {
public:
    CGameColladaMeshSceneNodeA() = default;
    ~CGameColladaMeshSceneNodeA() override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;

    float m_cachedBoundingDiameter; // +0x114 (+276) -> nvsize == 280, sizeof == 292
};

// 2. CGameColladaMeshSceneNodeB (x86 0x2060b70; 376 B _ZTV, 56 B _ZTT, nv=280, sizeof=292)
//    Overrides renderInternal (0x8689a0 / g4r_8689a0).
class CGameColladaMeshSceneNodeB : public glitch::collada::CMeshSceneNode {
public:
    CGameColladaMeshSceneNodeB() = default;
    ~CGameColladaMeshSceneNodeB() override;
    void renderInternal(void *ctx) override;

    uint32_t m_renderMode; // +0x114 (+276) -> nvsize == 280, sizeof == 292
};

// 3. CustomRootSceneNode (x86 0x2061390; 372 B _ZTV, 68 B _ZTT, nv=440, sizeof=452)
//    Overrides renderInternal (0x85bd00), onRegisterSceneNodeInternal (0x8686a0),
//    onAnimate (0x85bd30), & getCullingData (0x85bbe0).
class CustomRootSceneNode : public glitch::collada::CRootSceneNode {
public:
    CustomRootSceneNode() = default;
    ~CustomRootSceneNode() override;
    void renderInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    void onAnimate(float dt) override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;

    float m_cachedBoundingDiameter; // +0x1b4 (+436) -> nvsize == 440, sizeof == 452
};
