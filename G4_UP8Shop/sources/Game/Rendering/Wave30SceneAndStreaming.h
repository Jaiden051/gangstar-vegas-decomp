#pragma once

// Phase 2 Wave 30B-1 / 30B-3 / 30B-4: Unblocked Game Glitch Scene & Streaming
// Subclasses (31 polymorphic classes: 4 30B-1 + 14 30B-3 + 13 30B-4) + 2 pure
// non-ZTV helper interfaces (IHiResStreamingMeshExt, glitch::streaming::IStreamingFactory).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.

#include <cstddef>
#include <cstdint>

#include "Game/Rendering/GlitchZeroPchCore.h"
#include "GlitchLegacyFwd.h"
#include "GlitchSceneTypes.h"
#include "GlitchColladaTypes.h"
#include "GlitchColladaAnimTypes.h"

struct G4StreamingSret8 {
    uint32_t m_words[2];
    G4StreamingSret8();
    ~G4StreamingSret8();
    G4StreamingSret8(const G4StreamingSret8 &other);
};

struct G4StreamingSret24 {
    uint32_t m_words[6];
    G4StreamingSret24();
    ~G4StreamingSret24();
    G4StreamingSret24(const G4StreamingSret24 &other);
};

struct CustomNoStreamingFactoryConfig {
};

namespace glitch {
namespace scene {

// 1. glitch::scene::ISegmentedMesh (x86 0x204a9a8, 140 B, 33 slots [0..32], sizeof == 8)
class ISegmentedMesh : public IMesh {
public:
    ISegmentedMesh() = default;
    ~ISegmentedMesh() override;
    virtual int32_t getSegmentCount(int32_t a2) = 0;
    virtual int32_t getSegmentSlot15(int32_t a2, uint16_t *a3, uint16_t *a4) = 0;
    virtual int32_t getSegmentSlot16(int32_t a2, uint16_t *a3, uint16_t *a4) = 0;
    virtual int32_t getSegmentSlot17(int32_t a2, uint32_t *a3, uint32_t *a4) = 0;
    virtual int32_t getSegmentSlot18(int32_t a2, uint32_t *a3, uint32_t *a4) = 0;
    virtual int32_t getSegmentSlot19(int32_t a2, int32_t a3) = 0;
    virtual bool    getSegmentSlot20(int32_t a2) = 0;
    virtual G4GlitchIntrusivePtrSret getSegmentMeshBuffer(int32_t a2) = 0;
    virtual G4GlitchIntrusivePtrSret getSegmentMaterial(int32_t a2) = 0;
    virtual int32_t setSegmentEnabled(int32_t a2, char enable) = 0;
    virtual int32_t getSegmentSlot24(int32_t a2) = 0;
    virtual int32_t getSegmentSlot25(int32_t a2) = 0;
    virtual int32_t getSegmentSlot26() = 0;
    virtual int32_t getSegmentSlot27() = 0;
    virtual int32_t getSegmentSlot28() = 0;
    virtual int32_t getSegmentSlot29() = 0;
    virtual int32_t getSegmentSlot30(int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                                     uint32_t *a6, uint32_t *a7, int32_t a8) = 0;
    virtual int32_t getSegmentSlot31(uint32_t **a2, uint32_t a3, int32_t a4, int32_t a5) = 0;
    virtual int32_t getSegmentSlot32(int32_t a2) = 0;
};

// 2. glitch::scene::ISegmentedMeshV2 (x86 0x2062e48, 144 B, 34 slots [0..33], sizeof == 8)
// x86 PROVEN direct child of glitch::scene::IMesh (NOT ISegmentedMesh!).
class ISegmentedMeshV2 : public IMesh {
public:
    ISegmentedMeshV2() = default;
    ~ISegmentedMeshV2() override;
    virtual int32_t  getSegmentV2Slot14(int32_t a2) = 0;
    virtual int32_t  getSegmentV2Slot15(int32_t a2, int32_t a3) = 0;
    virtual bool     getSegmentV2Slot16(int32_t a2) = 0;
    virtual G4GlitchIntrusivePtrSret getSegmentV2MeshBuffer(int32_t a2) = 0;
    virtual G4GlitchIntrusivePtrSret getSegmentV2Material(int32_t a2) = 0;
    virtual int32_t  setSegmentV2Enabled(int32_t a2, char enable) = 0;
    virtual int32_t  getSegmentV2Slot20(int32_t a2) = 0;
    virtual int32_t  getSegmentV2Slot21(int32_t a2) = 0;
    virtual void     getSegmentV2Slot22() = 0;
    virtual void     getSegmentV2Slot23() = 0;
    virtual bool     getSegmentV2Slot24(int32_t a2) = 0;
    virtual int32_t  addSegment(int32_t *a2) = 0;
    virtual int32_t  hasSegment(int32_t a2) = 0;
    virtual void     postProcessSegments() = 0;
    virtual int32_t  getSegmentV2Slot28() = 0;
    virtual int32_t *updateSegments() = 0;
    virtual int32_t  getSegmentV2Slot30(int32_t *a2) = 0;
    virtual int32_t  removeSegment(int32_t a2) = 0;
    virtual int32_t  getSegmentV2Slot32(int32_t a2) = 0;
    virtual int32_t  getSegmentV2Slot33(int32_t a2) = 0;
};

// 3. Emit missing _ZTV for GlitchSceneTypes.h's CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>.
extern template class CSceneGraphTraversalBasedCuller<SSceneGraphCuller, SCameraContext>;

} // namespace scene

namespace collada {
namespace detail {

// 4. glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>> (20 B, sizeof == 16)
template <> CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>::~CAnimationFilter();
extern template struct CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;

} // namespace detail
} // namespace collada

namespace streaming {

class IStreamingFactory {
public:
    IStreamingFactory() = default;
    virtual ~IStreamingFactory() = default;
    virtual G4GlitchIntrusivePtrSret v_createSlot02(int32_t a3, int32_t a4) = 0;
    virtual void     v_slot03(uint32_t *a2, uint32_t *a3) = 0;
    virtual int32_t  v_slot04(int32_t *a2) = 0;
    virtual void     v_slot05() = 0;
    virtual void     v_slot06(char *a2, uint32_t *a3, char *a4, char *a5) = 0;
    virtual void     v_slot07(int32_t a2, uint32_t *a3, uint32_t *a4) = 0;
    virtual int32_t  v_slot08(int32_t a2, int32_t a3, uint32_t *a4) = 0;
    virtual int32_t *v_slot09(int32_t a2, uint32_t *a3, int32_t a4, int32_t a5) = 0;
    virtual int32_t  v_slot10(int32_t a2, uint32_t *a3, int32_t a4) = 0;
    virtual void     v_slot11() = 0;
    virtual G4StreamingSret24 v_createSlot12() = 0;
    virtual G4StreamingSret8  v_createSlot13(int32_t a3, int32_t a4, int32_t a5) = 0;
    virtual int32_t  v_slot14(int32_t a2) = 0;
    virtual int32_t  v_slot15() = 0;
};

// 5. CDefaultStreamingFactory<CustomNoStreamingFactoryConfig> (72 B, 16 slots, sizeof == 12)
template <typename Config>
class CDefaultStreamingFactory : public IStreamingFactory {
public:
    CDefaultStreamingFactory() = default;
    ~CDefaultStreamingFactory() override;
    G4GlitchIntrusivePtrSret v_createSlot02(int32_t a3, int32_t a4) override;
    void     v_slot03(uint32_t *a2, uint32_t *a3) override;
    int32_t  v_slot04(int32_t *a2) override;
    void     v_slot05() override;
    void     v_slot06(char *a2, uint32_t *a3, char *a4, char *a5) override;
    void     v_slot07(int32_t a2, uint32_t *a3, uint32_t *a4) override;
    int32_t  v_slot08(int32_t a2, int32_t a3, uint32_t *a4) override;
    int32_t *v_slot09(int32_t a2, uint32_t *a3, int32_t a4, int32_t a5) override;
    int32_t  v_slot10(int32_t a2, uint32_t *a3, int32_t a4) override;
    void     v_slot11() override;
    G4StreamingSret24 v_createSlot12() override;
    G4StreamingSret8  v_createSlot13(int32_t a3, int32_t a4, int32_t a5) override;
    int32_t  v_slot14(int32_t a2) override;
    int32_t  v_slot15() override;

    void *m_ptr04;
    void *m_ptr08;
};

template <> CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::~CDefaultStreamingFactory();
template <> G4GlitchIntrusivePtrSret CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_createSlot02(int32_t a3, int32_t a4);
template <> void     CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot03(uint32_t *a2, uint32_t *a3);
template <> int32_t  CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot04(int32_t *a2);
template <> void     CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot05();
template <> void     CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot06(char *a2, uint32_t *a3, char *a4, char *a5);
template <> void     CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot07(int32_t a2, uint32_t *a3, uint32_t *a4);
template <> int32_t  CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot08(int32_t a2, int32_t a3, uint32_t *a4);
template <> int32_t *CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot09(int32_t a2, uint32_t *a3, int32_t a4, int32_t a5);
template <> int32_t  CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot10(int32_t a2, uint32_t *a3, int32_t a4);
template <> void     CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot11();
template <> G4StreamingSret24 CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_createSlot12();
template <> G4StreamingSret8  CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_createSlot13(int32_t a3, int32_t a4, int32_t a5);
template <> int32_t  CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot14(int32_t a2);
template <> int32_t  CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>::v_slot15();
extern template class CDefaultStreamingFactory<CustomNoStreamingFactoryConfig>;

// 6. CGridStreamingCuller<CustomNoStreamingFactoryConfig> (128 B, 3 subs, sizeof == 124)
template <typename Config>
class CGridStreamingCuller
    : public glitch::scene::ICullerBase
    , public glitch::streaming::IFrameSwappable
    , public glitch::streaming::ICameraSettable {
public:
    CGridStreamingCuller() = default;
    ~CGridStreamingCuller() override;
    void start(glitch::scene::CSceneManager *smgr, const void *rootNode) override;
    void start(glitch::scene::CSceneManager *smgr, const void *nodeList, int32_t overloadTag) override;
    void swapFrame() override;
    void setCamera(const void *camera) override;
    const void *getCamera() const override;
    virtual int32_t addGridItem(uint32_t gridId, void *node, uint32_t id,
                                int32_t **weakPtr, int32_t status, int32_t flags);
    virtual int32_t removeGridItem(void *node, uint32_t id, uint32_t gridId, int32_t flags);

    uint32_t m_gridFields[24];
};

template <> CGridStreamingCuller<CustomNoStreamingFactoryConfig>::~CGridStreamingCuller();
template <> void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::start(glitch::scene::CSceneManager *smgr, const void *rootNode);
template <> void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::start(glitch::scene::CSceneManager *smgr, const void *nodeList, int32_t overloadTag);
template <> void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::swapFrame();
template <> void CGridStreamingCuller<CustomNoStreamingFactoryConfig>::setCamera(const void *camera);
template <> const void *CGridStreamingCuller<CustomNoStreamingFactoryConfig>::getCamera() const;
template <> int32_t CGridStreamingCuller<CustomNoStreamingFactoryConfig>::addGridItem(uint32_t gridId, void *node, uint32_t id, int32_t **weakPtr, int32_t status, int32_t flags);
template <> int32_t CGridStreamingCuller<CustomNoStreamingFactoryConfig>::removeGridItem(void *node, uint32_t id, uint32_t gridId, int32_t flags);
extern template class CGridStreamingCuller<CustomNoStreamingFactoryConfig>;

} // namespace streaming
} // namespace glitch

class IHiResStreamingMeshExt {
public:
    IHiResStreamingMeshExt() = default;
    virtual ~IHiResStreamingMeshExt() = default;
    virtual int32_t v_extSlot02() = 0;
    virtual void    v_extSlot03() = 0;
    virtual int32_t v_extSlot04(int32_t a2) = 0;
    virtual int32_t v_extSlot05() = 0;
    virtual int32_t v_extSlot06(int32_t *a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6) = 0;
    virtual int32_t v_extSlot07(int32_t a2, int16_t a3) = 0;
    virtual int32_t v_extSlot08(int32_t a2, int32_t a3) = 0;
    virtual int32_t v_extSlot09() = 0;
    virtual void    v_extSlot10() = 0;
    virtual int32_t v_extSlot11() = 0;
    virtual void    v_extSlot12(char a2) = 0;
};

// 7. CGameStatic3DTree (52 B, 2 subs [top=0: 6, top=-52: 3], sizeof == 84)
class CGameStatic3DTree
    : public glitch::core::IStatic3DTree
    , public glitch::IReferenceCounted {
public:
    CGameStatic3DTree() = default;
    ~CGameStatic3DTree() override;
    void getClippedBounds(glitch::core::aabbox3d<float> &out,
                          const glitch::core::aabbox3d<float> &clip, uint32_t idx) override;
    bool intersectWithLeaf(uint32_t leafIdx, uint32_t count,
                           const glitch::core::vector3d<float> &orig,
                           const glitch::core::vector3d<float> &dir,
                           float tMin, float tMax, void *info) const override;
    uint32_t makeLeafData(const uint32_t *begin, const uint32_t *end) override;

    G4GlitchVecRaw m_vec3c;
    G4GlitchVecRaw m_vec48;
};

// 8. CCarMorphingMesh (100 B, 23 slots, sizeof == 92)
class CCarMorphingMesh : public glitch::collada::CMorphingMesh {
public:
    CCarMorphingMesh() = default;
    ~CCarMorphingMesh() override;

    uint32_t m_carMorphFields[2];
};

// 9. CHiResStreamingMesh (248 B, 2 subs [top=0: 45, top=-8: 13], sizeof == 780)
class CHiResStreamingMesh
    : public glitch::scene::ISegmentedMesh
    , public IHiResStreamingMeshExt {
public:
    CHiResStreamingMesh() = default;
    ~CHiResStreamingMesh() override;
    G4GlitchIntrusivePtrSret clone() const override;
    uint32_t getMeshBufferCount() const override;
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override;
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override;
    int32_t getSegmentCount(int32_t a2) override;
    int32_t getSegmentSlot15(int32_t a2, uint16_t *a3, uint16_t *a4) override;
    int32_t getSegmentSlot16(int32_t a2, uint16_t *a3, uint16_t *a4) override;
    int32_t getSegmentSlot17(int32_t a2, uint32_t *a3, uint32_t *a4) override;
    int32_t getSegmentSlot18(int32_t a2, uint32_t *a3, uint32_t *a4) override;
    int32_t getSegmentSlot19(int32_t a2, int32_t a3) override;
    bool    getSegmentSlot20(int32_t a2) override;
    G4GlitchIntrusivePtrSret getSegmentMeshBuffer(int32_t a2) override;
    G4GlitchIntrusivePtrSret getSegmentMaterial(int32_t a2) override;
    int32_t setSegmentEnabled(int32_t a2, char enable) override;
    int32_t getSegmentSlot24(int32_t a2) override;
    int32_t getSegmentSlot25(int32_t a2) override;
    int32_t getSegmentSlot26() override;
    int32_t getSegmentSlot27() override;
    int32_t getSegmentSlot28() override;
    int32_t getSegmentSlot29() override;
    int32_t getSegmentSlot30(int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                             uint32_t *a6, uint32_t *a7, int32_t a8) override;
    int32_t getSegmentSlot31(uint32_t **a2, uint32_t a3, int32_t a4, int32_t a5) override;
    int32_t getSegmentSlot32(int32_t a2) override;
    virtual int32_t v_hiresSlot33(int32_t a2, char a3);
    int32_t v_extSlot02() override;
    void    v_extSlot03() override;
    int32_t v_extSlot04(int32_t a2) override;
    int32_t v_extSlot05() override;
    int32_t v_extSlot06(int32_t *a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6) override;
    int32_t v_extSlot07(int32_t a2, int16_t a3) override;
    int32_t v_extSlot08(int32_t a2, int32_t a3) override;
    int32_t v_extSlot09() override;
    void    v_extSlot10() override;
    int32_t v_extSlot11() override;
    void    v_extSlot12(char a2) override;

    uint32_t m_hiresFields[192];
};

// 10. CCustomSceneCuller (64 B, 14 slots, sizeof == 116)
class CCustomSceneCuller : public glitch::scene::ICullerBase {
public:
    CCustomSceneCuller() = default;
    ~CCustomSceneCuller() override;
    bool update(glitch::scene::CSceneManager *smgr, bool force) override;
    void start(glitch::scene::CSceneManager *smgr, const void *rootNode) override;
    void start(glitch::scene::CSceneManager *smgr, const void *nodeList, int32_t overloadTag) override;
    void notifyHierarchyChanged(glitch::scene::ISceneNode *node, glitch::scene::ISceneNode *parent) override;
    void notifyCameraChanged(glitch::scene::CSceneManager *smgr) override;

    uint32_t m_cullerFields[24];
};

// 11. CustomTexturePolicy (68 B, 15 slots, sizeof == 12)
class CustomTexturePolicy : public glitch::video::CDefaultTexturePolicy {
public:
    CustomTexturePolicy() = default;
    ~CustomTexturePolicy() override;
    uint8_t v_getMipmapCountToSkip(const void *tex) const override;
    bool    v_useOnlySmallSubstitute(const void *tex) const override;
    bool    v_useTextureStreaming(const void *tex) const override;
    uint8_t v_getMipmapCountForSubstitute(const void *tex) const override;
    G4GlitchIntrusivePtrSret v_customSubstitute(const void *tex) const override;
};

// 12. CGameStreamingFactoryBase (80 B, 18 slots, sizeof == 24)
class CGameStreamingFactoryBase
    : public glitch::streaming::CDefaultStreamingFactory<CustomNoStreamingFactoryConfig> {
public:
    CGameStreamingFactoryBase() = default;
    ~CGameStreamingFactoryBase() override;
    void    v_slot06(char *a2, uint32_t *a3, char *a4, char *a5) override;
    void    v_slot07(int32_t a2, uint32_t *a3, uint32_t *a4) override;
    int32_t v_slot15() override;
    virtual G4StreamingSret8 v_createSlot16();
    virtual int32_t v_slot17(int32_t a2);

    uint32_t m_baseFactoryFields[3];
};

// 13. CGameStreamingFactory (80 B, 18 slots, sizeof == 28)
class CGameStreamingFactory : public CGameStreamingFactoryBase {
public:
    CGameStreamingFactory() = default;
    ~CGameStreamingFactory() override;
    G4StreamingSret8 v_createSlot16() override;

    void *m_ptr18;
};

// 14. CSegmentedMeshV2Impl (188 B, 45 slots, sizeof == 96; direct child of ISegmentedMesh!)
class CSegmentedMeshV2Impl : public glitch::scene::ISegmentedMesh {
public:
    CSegmentedMeshV2Impl() = default;
    ~CSegmentedMeshV2Impl() override;
    G4GlitchIntrusivePtrSret clone() const override;
    uint32_t getMeshBufferCount() const override;
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override;
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override;
    int32_t getSegmentCount(int32_t a2) override;
    int32_t getSegmentSlot15(int32_t a2, uint16_t *a3, uint16_t *a4) override;
    int32_t getSegmentSlot16(int32_t a2, uint16_t *a3, uint16_t *a4) override;
    int32_t getSegmentSlot17(int32_t a2, uint32_t *a3, uint32_t *a4) override;
    int32_t getSegmentSlot18(int32_t a2, uint32_t *a3, uint32_t *a4) override;
    int32_t getSegmentSlot19(int32_t a2, int32_t a3) override;
    bool    getSegmentSlot20(int32_t a2) override;
    G4GlitchIntrusivePtrSret getSegmentMeshBuffer(int32_t a2) override;
    G4GlitchIntrusivePtrSret getSegmentMaterial(int32_t a2) override;
    int32_t setSegmentEnabled(int32_t a2, char enable) override;
    int32_t getSegmentSlot24(int32_t a2) override;
    int32_t getSegmentSlot25(int32_t a2) override;
    int32_t getSegmentSlot26() override;
    int32_t getSegmentSlot27() override;
    int32_t getSegmentSlot28() override;
    int32_t getSegmentSlot29() override;
    int32_t getSegmentSlot30(int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                             uint32_t *a6, uint32_t *a7, int32_t a8) override;
    int32_t getSegmentSlot31(uint32_t **a2, uint32_t a3, int32_t a4, int32_t a5) override;
    int32_t getSegmentSlot32(int32_t a2) override;
    virtual int32_t v_implSlot33();
    virtual int32_t v_implSlot34();
    virtual void    v_implSlot35();
    virtual int32_t v_implSlot36();
    virtual int32_t v_implSlot37();
    virtual void    v_implSlot38();
    virtual int32_t v_implSlot39(int32_t a2);
    virtual int32_t v_implSlot40(int32_t a2);
    virtual int32_t v_implSlot41(int32_t a2, int32_t a3);
    virtual int32_t v_implSlot42(int32_t a2, int32_t a3);
    virtual G4GlitchIntrusivePtrSret v_implSlot43(int32_t a2);
    virtual G4GlitchIntrusivePtrSret v_implSlot44(int32_t a2);

    uint32_t m_implFields[22];
};

// 15. CCustomGridStreamingManager (72 B, 16 slots, sizeof == 236)
class CCustomGridStreamingManager : public glitch::streaming::CBaseGridStreamingManager {
public:
    CCustomGridStreamingManager() = default;
    ~CCustomGridStreamingManager() override;
    void slot02_pure() override;
    void slot03_pure() override;
    void slot04_pure() override;
    void slot09_pure(const void *cfg) override;

    uint32_t m_customGridFields[16];
};

// 16. CStreamingRegistererItem (28 B, 5 slots, sizeof == 16; custom SpinLock pool opDelete!)
class CStreamingRegistererItem : public glitch::streaming::IStreamingRegisterer {
public:
    static void operator delete(void *p) noexcept;

    CStreamingRegistererItem() = default;
    ~CStreamingRegistererItem() override;
    void add(void *node, uint32_t id, void *weakPtr, uint32_t status, uint32_t flags) override;
    void remove(void *node, uint32_t id, void *weakPtr, uint32_t flags) override;

    uint32_t m_gridId;
    void    *m_culler;
};

// 17. CBatchStreamingSegmentedMesh (144 B, 34 slots, sizeof == 332)
class CBatchStreamingSegmentedMesh : public glitch::scene::ISegmentedMeshV2 {
public:
    CBatchStreamingSegmentedMesh() = default;
    ~CBatchStreamingSegmentedMesh() override;
    G4GlitchIntrusivePtrSret clone() const override;
    uint32_t getMeshBufferCount() const override;
    G4GlitchIntrusivePtrSret getMeshBuffer(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t nr) const override;
    G4GlitchIntrusivePtrSret getMaterialVertexAttributeMap(uint32_t nr) const override;
    void setMaterial(uint32_t nr, const void *mat, const void *attrMap) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void setBoundingBox(const glitch::core::aabbox3d<float> &box) override;
    int32_t  getSegmentV2Slot14(int32_t a2) override;
    int32_t  getSegmentV2Slot15(int32_t a2, int32_t a3) override;
    bool     getSegmentV2Slot16(int32_t a2) override;
    G4GlitchIntrusivePtrSret getSegmentV2MeshBuffer(int32_t a2) override;
    G4GlitchIntrusivePtrSret getSegmentV2Material(int32_t a2) override;
    int32_t  setSegmentV2Enabled(int32_t a2, char enable) override;
    int32_t  getSegmentV2Slot20(int32_t a2) override;
    int32_t  getSegmentV2Slot21(int32_t a2) override;
    void     getSegmentV2Slot22() override;
    void     getSegmentV2Slot23() override;
    bool     getSegmentV2Slot24(int32_t a2) override;
    int32_t  addSegment(int32_t *a2) override;
    int32_t  hasSegment(int32_t a2) override;
    void     postProcessSegments() override;
    int32_t  getSegmentV2Slot28() override;
    int32_t *updateSegments() override;
    int32_t  getSegmentV2Slot30(int32_t *a2) override;
    int32_t  removeSegment(int32_t a2) override;
    int32_t  getSegmentV2Slot32(int32_t a2) override;
    int32_t  getSegmentV2Slot33(int32_t a2) override;

    uint32_t m_batchFields[81];
};

// 18. CGridStreamingManagerSimple (72 B, 16 slots, sizeof == 172)
class CGridStreamingManagerSimple : public glitch::streaming::CBaseGridStreamingManager {
public:
    CGridStreamingManagerSimple() = default;
    ~CGridStreamingManagerSimple() override;
    void slot02_pure() override;
    void slot03_pure() override;
    void slot04_pure() override;
    void slot09_pure(const void *cfg) override;
    void setStreamingPackage(void *pkg) override;
};

// ============================================================================
// Wave 30B-4: 13 Concrete VTT Game SceneNodes, SceneManagers & Animators
// ============================================================================

// 19. CHiResBatchMeshSceneNode (380 B, VTT 44 B, nv=384, sizeof=396)
class CHiResBatchMeshSceneNode : public glitch::scene::IMeshSceneNode {
public:
    CHiResBatchMeshSceneNode() = default;
    ~CHiResBatchMeshSceneNode() override;
    void renderInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override;
    void getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;
    int  getMaterialCount() override;
    void setAutomaticCulling(const void *ctx, int32_t state) override;
    int32_t getAutomaticCulling(const void *ctx) const override;
    int  getType() override;
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override;
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;
    G4GlitchIntrusivePtrSret clone() const override;
    void setMesh(const void *meshPtr) override;
    G4GlitchIntrusivePtrSret getMesh() const override;
    virtual void v_batchSlot73();

    uint32_t m_hiresNodeFields[31];
};

// 20. CGameBillboardSceneNodeBase (460 B, VTT 68 B, nv=484, sizeof=496)
class CGameBillboardSceneNodeBase : public glitch::scene::CBillboardSceneNode {
public:
    CGameBillboardSceneNodeBase() = default;
    ~CGameBillboardSceneNodeBase() override;
    void renderInternal(void *ctx) override;

    uint32_t m_bbBaseFields[8];
};

// 21. CGameBillboardSceneNodeSubA (460 B, VTT 84 B, nv=488, sizeof=500)
class CGameBillboardSceneNodeSubA : public CGameBillboardSceneNodeBase {
public:
    CGameBillboardSceneNodeSubA() = default;
    ~CGameBillboardSceneNodeSubA() override;
    void onRegisterSceneNodeInternal(const void *ctx) override;

    void *m_extraMaterial;
};

// 22. CGameBillboardSceneNodeSubB (460 B, VTT 84 B, nv=504, sizeof=516)
class CGameBillboardSceneNodeSubB : public CGameBillboardSceneNodeBase {
public:
    CGameBillboardSceneNodeSubB() = default;
    ~CGameBillboardSceneNodeSubB() override;

    uint32_t m_bbSubBFields[5];
};

// 23. CGameSceneManagerMain (200 B, VTT 32 B, nv=544, sizeof=556)
class CGameSceneManagerMain : public glitch::scene::CSceneManager {
public:
    CGameSceneManagerMain() = default;
    ~CGameSceneManagerMain() override;
    uint32_t registerNode(void *node, const void *geometry, const void *material, void *meshBuffer,
                          int32_t pass, const void *pos, int32_t param) override;
    void drawAll(const void *rootNode, bool a, bool b, int32_t overloadTag) override;

    uint32_t m_mainMgrFields[53];
};

// 24. CGameSceneManagerMini (200 B, VTT 32 B, nv=344, sizeof=356)
class CGameSceneManagerMini : public glitch::scene::CSceneManager {
public:
    CGameSceneManagerMini() = default;
    ~CGameSceneManagerMini() override;
    void drawAll(const void *rootNode, bool a, bool b, int32_t overloadTag) override;

    uint32_t m_miniMgrFields[3];
};

// 25. CGameNamedEmptySceneNode (368 B, VTT 44 B, nv=288, sizeof=300)
class CGameNamedEmptySceneNode : public glitch::scene::CEmptySceneNode {
public:
    CGameNamedEmptySceneNode() = default;
    ~CGameNamedEmptySceneNode() override;
    void *getUID() override;

    void *m_uidString;
};

// 26. CSkySceneNode (384 B, VTT 32 B, nv=440, sizeof=452)
class CSkySceneNode : public glitch::scene::ISceneNode {
public:
    CSkySceneNode() = default;
    ~CSkySceneNode() override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;
    int  getMaterialCount() override;
    int  getType() override;
    G4GlitchIntrusivePtrSret clone() const override;
    virtual int32_t *v_skySlot71();
    virtual int32_t  v_skySlot72();
    virtual int32_t  v_skySlot73();
    virtual int32_t  v_skySlot74(int32_t a2);

    uint32_t m_skyFields[45];
};

// 27. CGameSynchronizedBlenderAnimator (224 B, VTT 40 B, nv=104, sizeof=112)
class CGameSynchronizedBlenderAnimator
    : public glitch::collada::CSceneNodeAnimatorSynchronizedBlender {
public:
    CGameSynchronizedBlenderAnimator() = default;
    ~CGameSynchronizedBlenderAnimator() override;
};

// 28. CStreamingGridSceneNode (368 B, VTT 32 B, nv=336, sizeof=348)
class CStreamingGridSceneNode : public glitch::scene::ISceneNode {
public:
    CStreamingGridSceneNode() = default;
    ~CStreamingGridSceneNode() override;
    void renderInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;
    int  getType() override;
    G4GlitchIntrusivePtrSret clone() const override;

    uint32_t m_gridNodeFields[19];
};

// 29. CStreamingBatchMeshSceneNodeA (380 B, VTT 44 B, nv=372, sizeof=384)
class CStreamingBatchMeshSceneNodeA : public glitch::scene::IMeshSceneNode {
public:
    CStreamingBatchMeshSceneNodeA() = default;
    ~CStreamingBatchMeshSceneNodeA() override;
    void renderInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override;
    void getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;
    int  getMaterialCount() override;
    void setAutomaticCulling(const void *ctx, int32_t state) override;
    int32_t getAutomaticCulling(const void *ctx) const override;
    int  getType() override;
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override;
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;
    G4GlitchIntrusivePtrSret clone() const override;
    void setMesh(const void *meshPtr) override;
    G4GlitchIntrusivePtrSret getMesh() const override;
    virtual void v_batchSlot73();

    uint32_t m_batchAFields[28];
};

// 30. CStreamingBatchMeshSceneNodeB (380 B, VTT 44 B, nv=384, sizeof=396)
class CStreamingBatchMeshSceneNodeB : public glitch::scene::IMeshSceneNode {
public:
    CStreamingBatchMeshSceneNodeB() = default;
    ~CStreamingBatchMeshSceneNodeB() override;
    void renderInternal(void *ctx) override;
    void onRegisterSceneNodeInternal(const void *ctx) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    const glitch::core::aabbox3d<float> &getTransformedBoundingBox() const override;
    void getTransformedBoundingBox(const void *ctx, glitch::core::aabbox3d<float> &out) const override;
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override;
    G4GlitchIntrusivePtrSret getMaterial(uint32_t num) const override;
    int  getMaterialCount() override;
    void setAutomaticCulling(const void *ctx, int32_t state) override;
    int32_t getAutomaticCulling(const void *ctx) const override;
    int  getType() override;
    void serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options = nullptr) const override;
    void deserializeAttributes(void *in, glitch::io::SAttributeReadWriteOptions *options = nullptr) override;
    G4GlitchIntrusivePtrSret clone() const override;
    void setMesh(const void *meshPtr) override;
    G4GlitchIntrusivePtrSret getMesh() const override;
    virtual void v_batchSlot73();

    uint32_t m_batchBFields[31];
};

// 31. CGameCustomSceneNodeTU17 (376 B, VTT 32 B, nv=288, sizeof=300)
class CGameCustomSceneNodeTU17 : public glitch::scene::ISceneNode {
public:
    CGameCustomSceneNodeTU17() = default;
    ~CGameCustomSceneNodeTU17() override;
    void onAnimate(float dt) override;
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;
    G4GlitchIntrusivePtrSret clone() const override;
    virtual int32_t v_tu17Slot71();
    virtual int32_t v_tu17Slot72();

    uint32_t m_tu17Fields[7];
};
