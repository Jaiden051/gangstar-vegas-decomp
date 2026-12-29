#pragma once

// Phase 2 Slice #61 (Wave 26 W26-S2): 7 Zero-PCH `glitch::scene` Interfaces & ShadowReceiverTargets
// (7 sub-vtables, 70 total vtable slots, 0 DFD blocks, 0 `struct Self` requirements).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86), verified via ARM32 Clang
// `-fdump-vtable-layouts` and `TailProbe` `dsize` assertions.
//
// ARM32 ABI & layout invariants preserved:
//   1. `IShadowReceiverTarget` (sizeof=36, dsize=33), `CShadowReceiverTargetCubeProjection`
//      (sizeof=52, dsize=50), and `CShadowReceiverTargetCubeShadowMap` (sizeof=60, dsize=58)
//      preserve exact Itanium tail padding (no trailing pad bytes).
//   2. `IMesh::clone/getMeshBuffer/getMaterial/getMaterialVertexAttributeMap` return non-trivial
//      `G4GlitchIntrusivePtrSret` (r0=sret, r1=this matching x86 `retl $4`).
//   3. All 3 concrete `ShadowReceiverTarget` derived destructors have EMPTY `{}` bodies (base
//      `~IShadowReceiverTarget` handles base cleanup via `g4r_eba370` — zero double-destruction).
//   4. Uses PCH `::Self *` pointers for PCH-namespace types (`IVideoDriver`, `CLight`, `ITexture`,
//      `ISceneNode`, `CSceneManager`) and reuses PCH `glitch::core::{CMatrix4,triangle3d}` +
//      `GlitchZeroPchCore.h` (`IReferenceCounted`, `vector3d`, `aabbox3d`, `G4GlitchIntrusivePtrSret`).

#include "Game/Rendering/GlitchZeroPchCore.h"

#include <cstddef>
#include <cstdint>
#include "GlitchLegacyFwd.h"

namespace glitch {

namespace video {

struct SColor {
    uint32_t color;
};

} // namespace video

namespace scene {

// ============================================================================
// 1. glitch::scene::IMesh (0x2081ea0, 14 slots, 64 B _ZTV, sizeof=8, dsize=8)
// ============================================================================
class IMesh : public glitch::IReferenceCounted {
public:
    IMesh() = default;
    ~IMesh() override;                                                                                   // [0..1] D1: 0xef8200, D0: 0xefb200
    virtual G4GlitchIntrusivePtrSret clone() const = 0;                                                  // [3]  pure
    virtual uint32_t getMeshBufferCount() const = 0;                                                     // [4]  pure
    virtual G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const = 0;                               // [5]  pure
    virtual G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const = 0;                                 // [6]  pure
    virtual G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const = 0;               // [7]  pure
    virtual void setMaterial(uint32_t nr, const void *mat, const void *attrMap) = 0;                     // [8]  pure
    virtual const glitch::core::aabbox3d<float> &getBoundingBox() const = 0;                             // [9]  pure
    virtual glitch::core::aabbox3d<float> getTransformedBoundingBox(const glitch::core::CMatrix4<float> &m) const; // [10] 0xe9d610 (sret 24 B)
    virtual void setBoundingBox(const glitch::core::aabbox3d<float> &box) = 0;                           // [11] pure
    virtual void *getUserProperty() const;                                                               // [12] 0xe9d600 (ret nullptr)
    virtual void onReservedSlot13();                                                                     // [13] 0x541800 (nop)

    static void VerifyLayout();
};

// ============================================================================
// 2. glitch::scene::ITriangleSelector (0x208bb20, 7 slots, 36 B _ZTV, sizeof=8)
// ============================================================================
class ITriangleSelector : public glitch::IReferenceCounted {
public:
    ITriangleSelector() = default;
    ~ITriangleSelector() override;                                                                       // [0..1] D1: 0xf765b0, D0: 0xf769e0
    virtual int32_t getTriangleCount() const = 0;                                                        // [3]  pure
    virtual void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount,
                              const glitch::core::CMatrix4<float> *transform) const = 0;                 // [4]  pure
    virtual void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount,
                              const glitch::core::aabbox3d<float> &box,
                              const glitch::core::CMatrix4<float> *transform) const = 0;                 // [5]  pure
    virtual void getTriangles(glitch::core::triangle3d<float> *tris, int32_t arraySize, int32_t &outCount,
                              const glitch::G4GlitchLine3f &line,
                              const glitch::core::CMatrix4<float> *transform) const = 0;                 // [6]  pure
};

// ============================================================================
// 3. glitch::scene::ISceneNodeFactory (0x208bba0, 9 slots, 44 B _ZTV, sizeof=8)
// ============================================================================
class ISceneNodeFactory : public glitch::IReferenceCounted {
public:
    ISceneNodeFactory() = default;
    ~ISceneNodeFactory() override;                                                                       // [0..1] D1: 0xf76630, D0: 0xf76920
    virtual G4GlitchIntrusivePtrSret addSceneNode(int32_t type,
                                                  glitch::scene::ISceneNode::Self *parent) = 0;  // [3]  pure (sret 4 B non-trivial)
    virtual G4GlitchIntrusivePtrSret addSceneNode(const char *typeName,
                                                  glitch::scene::ISceneNode::Self *parent) = 0;  // [4]  pure (sret 4 B non-trivial)
    virtual uint32_t getCreatableSceneNodeTypeCount() const = 0;                                         // [5]  pure
    virtual int32_t getCreateableSceneNodeType(uint32_t idx) const = 0;                                  // [6]  pure
    virtual const char *getCreateableSceneNodeTypeName(uint32_t idx) const = 0;                          // [7]  pure
    virtual const char *getCreateableSceneNodeTypeName(int32_t type) const = 0;                          // [8]  pure
};

// ============================================================================
// 4. glitch::scene::IShadowReceiverTarget (0x2081840, 10 slots, 48 B _ZTV, sizeof=36, dsize=33)
// ============================================================================
class IShadowReceiverTarget : public glitch::IReferenceCounted {
public:
    IShadowReceiverTarget() = default;
    ~IShadowReceiverTarget() override;                                                                   // [0..1] D1: 0xeba370, D0: 0xeba450
    virtual uint32_t getShadowMapCount() const;                                                          // [3]  0xe9d330
    virtual void setCurrentShadowMap(uint32_t index);                                                    // [4]  0xe9d340
    virtual void initFrame(glitch::video::IVideoDriver::Self *driver) = 0;                               // [5]  pure
    virtual void bind(glitch::video::IVideoDriver::Self *driver);                                        // [6]  0xea58d0
    virtual void unbind(glitch::video::IVideoDriver::Self *driver);                                      // [7]  0xea56b0
    virtual void setShadowOpacity(float opacity);                                                        // [8]  0xef8860
    virtual int32_t getShadowingAlgorithm() const = 0;                                                   // [9]  pure

    glitch::video::CLight::Self   *m_light;         // +0x08
    glitch::video::ITexture::Self *m_shadowTexture; // +0x0c
    void                          *m_renderTarget;  // +0x10
    void                          *m_camera;        // +0x14
    float                          m_shadowOpacity; // +0x18
    glitch::video::SColor          m_shadowColor;   // +0x1c
    bool                           m_isBound;       // +0x20 -> dsize=33, sizeof=36
};

// ============================================================================
// 5. glitch::scene::CCascadedShadowReceiverTarget (0x2081740, 10 slots, 48 B _ZTV, sizeof=208)
// ============================================================================
class CCascadedShadowReceiverTarget : public IShadowReceiverTarget {
public:
    CCascadedShadowReceiverTarget() = default;
    ~CCascadedShadowReceiverTarget() override;                                                           // [0..1] D1: 0xeba520, D0: 0xeba550 (EMPTY derived dtor)
    uint32_t getShadowMapCount() const override;                                                         // [3]  0xe9d2f0
    void setCurrentShadowMap(uint32_t index) override;                                                   // [4]  0xec26f0
    void initFrame(glitch::video::IVideoDriver::Self *driver) override;                                  // [5]  0xeca6e0
    void bind(glitch::video::IVideoDriver::Self *driver) override;                                       // [6]  0xea5a40
    void unbind(glitch::video::IVideoDriver::Self *driver) override;                                     // [7]  0xea57b0
    int32_t getShadowingAlgorithm() const override;                                                      // [9]  0xef88f0

    glitch::video::IVideoDriver::Self *m_driver;           // +0x24
    glitch::scene::CSceneManager::Self *m_sceneManager;    // +0x28
    uint32_t                           m_width;            // +0x2c
    uint32_t                           m_height;           // +0x30
    float                              m_splitWeight;      // +0x34
    float                              m_zSplits[5];       // +0x38..+0x4b
    glitch::core::aabbox3d<float>      m_frustumBBoxes[4]; // +0x4c..+0xab
    int32_t                            m_techIds[3];       // +0xac..+0xb7
    uint16_t                           m_paramIdsA[4];     // +0xb8..+0xbf
    uint16_t                           m_paramIdsB[4];     // +0xc0..+0xc7
    uint16_t                           m_paramIdsC[4];     // +0xc8..+0xcf -> sizeof=208, dsize=208
};

// ============================================================================
// 6. glitch::scene::CShadowReceiverTargetCubeProjection (0x20817c0, 10 slots, 48 B _ZTV, sizeof=52, dsize=50)
// ============================================================================
class CShadowReceiverTargetCubeProjection : public IShadowReceiverTarget {
public:
    CShadowReceiverTargetCubeProjection() = default;
    ~CShadowReceiverTargetCubeProjection() override;                                                     // [0..1] D1: 0xf05f80, D0: 0xf06030 (EMPTY derived dtor)
    uint32_t getShadowMapCount() const override;                                                         // [3]  0xe9d310
    void setCurrentShadowMap(uint32_t index) override;                                                   // [4]  0xe9f6c0
    void initFrame(glitch::video::IVideoDriver::Self *driver) override;                                  // [5]  0xe9f260
    void bind(glitch::video::IVideoDriver::Self *driver) override;                                       // [6]  0xea59b0
    void unbind(glitch::video::IVideoDriver::Self *driver) override;                                     // [7]  0xea5760
    int32_t getShadowingAlgorithm() const override;                                                      // [9]  0xef8870

    int32_t  m_techId0;  // +0x24
    int32_t  m_techId1;  // +0x28
    uint16_t m_paramId0; // +0x2c
    uint16_t m_paramId1; // +0x2e
    uint16_t m_paramId2; // +0x30 -> dsize=50, sizeof=52
};

// ============================================================================
// 7. glitch::scene::CShadowReceiverTargetCubeShadowMap (0x2081800, 10 slots, 48 B _ZTV, sizeof=60, dsize=58)
// ============================================================================
class CShadowReceiverTargetCubeShadowMap : public IShadowReceiverTarget {
public:
    CShadowReceiverTargetCubeShadowMap() = default;
    ~CShadowReceiverTargetCubeShadowMap() override;                                                      // [0..1] D1: 0xf05fb0, D0: 0xf05fe0 (EMPTY derived dtor)
    uint32_t getShadowMapCount() const override;                                                         // [3]  0xe9d320
    void setCurrentShadowMap(uint32_t index) override;                                                   // [4]  0xe9f3e0
    void initFrame(glitch::video::IVideoDriver::Self *driver) override;                                  // [5]  0xe9f300
    void bind(glitch::video::IVideoDriver::Self *driver) override;                                       // [6]  0xea5950
    void unbind(glitch::video::IVideoDriver::Self *driver) override;                                     // [7]  0xea5710
    int32_t getShadowingAlgorithm() const override;                                                      // [9]  0xef8880 (ret 0)

    uint32_t m_currentFace; // +0x24
    int32_t  m_techId0;     // +0x28
    int32_t  m_techId1;     // +0x2c
    bool     m_flag30;      // +0x30
    uint16_t m_paramId0;    // +0x32
    uint16_t m_paramId1;    // +0x34
    uint16_t m_paramId2;    // +0x36
    uint16_t m_paramId3;    // +0x38 -> dsize=58, sizeof=60
};

} // namespace scene
} // namespace glitch
