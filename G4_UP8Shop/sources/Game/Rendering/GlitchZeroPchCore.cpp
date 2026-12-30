#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "Game/Rendering/GlitchZeroPchCore.h"

#include <cstddef>
#include <cstdint>

extern "C" void g4r_dad290(uint32_t *g4p_this);
extern "C" void g4r_eb2850(uint32_t *g4p_this);
extern "C" void g4r_ed1090(uint32_t *g4p_this);
extern "C" void g4r_ede810(int32_t g4p_arg0, uint32_t **g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4, int32_t g4p_a5);
extern "C" int32_t g4r_eff310(int32_t g4p_a1, int32_t *g4p_a2, int32_t g4p_a3);
extern "C" int32_t g4r_eff790(int32_t g4p_a1, int32_t *g4p_a2, int32_t g4p_a3);
extern "C" char g4r_ea34b0(int32_t g4p_a1, uint32_t **g4p_a2, int32_t g4p_a3);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t tail;
};

} // namespace

G4GlitchIntrusivePtrSret::G4GlitchIntrusivePtrSret() : m_ptr(nullptr) {}
G4GlitchIntrusivePtrSret::~G4GlitchIntrusivePtrSret() {}
G4GlitchIntrusivePtrSret::G4GlitchIntrusivePtrSret(const G4GlitchIntrusivePtrSret &other) : m_ptr(other.m_ptr) {}

namespace glitch {

// ============================================================================
// 1. glitch::IReferenceCounted
// ============================================================================

// Binary VA: 0x4dda20 (D1) / 0x4ddd10 (D0)
IReferenceCounted::~IReferenceCounted()
{
}

// Binary VA: 0x4dda40
void IReferenceCounted::onReferenceCountZero()
{
}

void IReferenceCounted::VerifyLayout()
{
    static_assert(sizeof(IReferenceCounted) == 8, "IReferenceCounted size");
    static_assert(alignof(IReferenceCounted) == 4, "IReferenceCounted align");
    static_assert(offsetof(IReferenceCounted, m_refCount) == 4, "IReferenceCounted::m_refCount");
    static_assert(offsetof(TailProbe<IReferenceCounted>, tail) == 8, "IReferenceCounted dsize");

    static_assert(sizeof(io::IXMLBase) == 1, "IXMLBase size");
    static_assert(sizeof(io::IAttributeExchangingObject) == 12, "IAttributeExchangingObject size");
    static_assert(alignof(io::IAttributeExchangingObject) == 4, "IAttributeExchangingObject align");

    static_assert(sizeof(collada::IBlendingBuffer) == 16, "IBlendingBuffer size");
    static_assert(sizeof(collada::detail::CBlendingBuffer<core::SProcessBufferAllocator<uint8_t, 0>>) == 16, "CBlendingBuffer<Proc> size");
    static_assert(sizeof(collada::detail::CBlendingBuffer<core::SAllocator<uint8_t, 0>>) == 16, "CBlendingBuffer<Alloc> size");
    static_assert(sizeof(collada::CResFile) == 72, "CResFile size");
    static_assert(offsetof(collada::CResFile, m_sharedStrings) == 0x24, "CResFile::m_sharedStrings");
    static_assert(offsetof(collada::CResFile, m_deps) == 0x3c, "CResFile::m_deps");

    static_assert(sizeof(streaming::IStreamingChannelCodec) == 4, "IStreamingChannelCodec size");
    static_assert(sizeof(streaming::IStreamingEmitter) == 4, "IStreamingEmitter size");

    static_assert(sizeof(scene::IIKTarget) == 8, "IIKTarget size");
    static_assert(sizeof(scene::CIKTarget<core::vector3d<float>>) == 20, "CIKTarget<vec3> size");
    static_assert(offsetof(scene::CIKTarget<core::vector3d<float>>, m_target) == 8, "CIKTarget::m_target");
    static_assert(sizeof(scene::IAtlasRules) == 4, "IAtlasRules size");
    static_assert(sizeof(scene::CDefaultAtlasRules) == 12, "CDefaultAtlasRules size");
    static_assert(offsetof(scene::CDefaultAtlasRules, m_ptr08) == 8, "CDefaultAtlasRules::m_ptr08");
    static_assert(sizeof(scene::CGroupDatabase) == 20, "CGroupDatabase size");
    static_assert(sizeof(scene::CGroupSorter) == 12, "CGroupSorter size");
    static_assert(sizeof(scene::IDrawCompilationPass) == 4, "IDrawCompilationPass size");
    static_assert(sizeof(scene::ILODSelector) == 8, "ILODSelector size");
    static_assert(sizeof(scene::ISceneCollisionManager) == 8, "ISceneCollisionManager size");
    static_assert(sizeof(scene::ICullingDataConsumer) == 4, "ICullingDataConsumer size");
    static_assert(sizeof(scene::SSceneGraphCullingTraversalTraits_SProcess_SceneGraph) == 8, "SProcess[0] size");
    static_assert(sizeof(scene::SSceneGraphCullingTraversalTraits_SProcess_Flatten) == 8, "SProcess[1] size");
    static_assert(sizeof(scene::INodeRegisterer) == 4, "INodeRegisterer size");
    static_assert(sizeof(scene::detail::SPartCuller) == 20, "SPartCuller size");
    static_assert(offsetof(scene::detail::SPartCuller, m_visible) == 16, "SPartCuller::m_visible");

    static_assert(sizeof(core::detail::SCycle) == 28, "SCycle size");
    static_assert(offsetof(TailProbe<core::detail::SCycle>, tail) == 25, "SCycle dsize == 25 tailpad");

    static_assert(sizeof(video::detail::ITextureOutputDataPolicy) == 8, "ITextureOutputDataPolicy size");
    static_assert(sizeof(video::detail::SPredicate) == 4, "SPredicate size");
    static_assert(sizeof(video::detail::SCompareType) == 12, "SCompareType size");
    static_assert(offsetof(TailProbe<video::detail::SCompareType>, tail) == 9, "SCompareType dsize == 9 tailpad");
    static_assert(sizeof(video::detail::SCompareName) == 8, "SCompareName size");
}

// ============================================================================
// 2. glitch::io::IAttributeExchangingObject
// ============================================================================

// Binary VA: 0x4dda50
void io::IAttributeExchangingObject::serializeAttributes(void *, SAttributeReadWriteOptions *) const
{
}

// Binary VA: 0x4dda60
void io::IAttributeExchangingObject::deserializeAttributes(void *, SAttributeReadWriteOptions *)
{
}

// Binary VA: 0x4dda90 (D1) / 0x4ddcd0 (D0) / 0x4dda80 & 0x4ddcc0 (_ZTv0_n12)
io::IAttributeExchangingObject::~IAttributeExchangingObject()
{
}

// ============================================================================
// 3. glitch::collada:: IBlendingBuffer, CBlendingBuffer<Alloc>, CResFile
// ============================================================================

// Binary VA: 0x4de5c0 (D1) / 0x4de630 (D0)
collada::IBlendingBuffer::~IBlendingBuffer()
{
    volatile int32_t *const cookie = static_cast<volatile int32_t *>(m_cookie);
    if (cookie != nullptr && __sync_fetch_and_add(cookie + 1, -1) == 1)
    {
        G4_VCALL<void>(cookie, 8);
        G4_VCALL<void>(cookie, 4);
    }
}

namespace collada {
namespace detail {

// Binary VA: 0xd81f30 (D1) / 0xd82060 (D0)
template <>
CBlendingBuffer<core::SProcessBufferAllocator<uint8_t, 0>>::~CBlendingBuffer()
{
    if (m_buffer != nullptr)
    {
        glitch::core::releaseProcessBuffer(reinterpret_cast<glitch::core::Self *>(m_buffer), nullptr);
    }
}

// Binary VA: 0xd81f90 (D1) / 0xd81ff0 (D0)
template <>
CBlendingBuffer<core::SAllocator<uint8_t, 0>>::~CBlendingBuffer()
{
    if (m_buffer != nullptr)
    {
        gll_operator_delete_arr(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_buffer))); // G4_PTR32
    }
}

template struct CBlendingBuffer<core::SProcessBufferAllocator<uint8_t, 0>>;
template struct CBlendingBuffer<core::SAllocator<uint8_t, 0>>;

} // namespace detail

// Binary VA: 0xdad290 (D1) / 0xdad3f0 (D0)
CResFile::~CResFile()
{
    g4r_dad290(reinterpret_cast<uint32_t *>(this));
}

} // namespace collada

// ============================================================================
// 4. glitch::streaming::
// ============================================================================

namespace streaming {

// Binary VA: 0xcef180 (D1) / 0xcef300 (D0)
IStreamingChannelCodec::~IStreamingChannelCodec()
{
}

// Binary VA: 0xcef160 (D1) / 0xcef330 (D0)
IStreamingEmitter::~IStreamingEmitter()
{
}

} // namespace streaming

// ============================================================================
// 5. glitch::scene::
// ============================================================================

namespace scene {

// Binary VA: 0x4ddae0 (D1) / 0x4ddc90 (D0)
IIKTarget::~IIKTarget()
{
}

// Binary VA: 0x4dde30
core::vector3d<float> IIKTarget::getPosition() const
{
    if (LOBYTE(dword_20D1370) == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&dword_20D1370)) != 0)
    {
        *reinterpret_cast<uint32_t *>(unk_20D1378) = 0;
        *reinterpret_cast<uint32_t *>(unk_20D137C) = 0;
        *reinterpret_cast<uint32_t *>(unk_20D1380) = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&dword_20D1370));
    }
    core::vector3d<float> out;
    out.X = *reinterpret_cast<const float *>(unk_20D1378);
    out.Y = *reinterpret_cast<const float *>(unk_20D137C);
    out.Z = *reinterpret_cast<const float *>(unk_20D1380);
    return out;
}

// Binary VA: 0x4ddd90
G4GlitchQuat IIKTarget::getRotation() const
{
    if (LOBYTE(dword_20D1390) == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&dword_20D1390)) != 0)
    {
        *reinterpret_cast<uint32_t *>(unk_20D1398) = 0;
        *reinterpret_cast<uint32_t *>(unk_20D139C) = 0;
        *reinterpret_cast<uint32_t *>(unk_20D13A0) = 0;
        *reinterpret_cast<uint32_t *>(unk_20D13A4) = 1065353216u;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&dword_20D1390));
    }
    G4GlitchQuat out;
    out.X = *reinterpret_cast<const float *>(unk_20D1398);
    out.Y = *reinterpret_cast<const float *>(unk_20D139C);
    out.Z = *reinterpret_cast<const float *>(unk_20D13A0);
    out.W = *reinterpret_cast<const float *>(unk_20D13A4);
    return out;
}

// Binary VA: 0x4ddac0
bool IIKTarget::hasPosition() const
{
    return false;
}

// Binary VA: 0x4ddad0
bool IIKTarget::hasRotation() const
{
    return false;
}

// Binary VA: 0x4ddc40 (D1) / 0x4ddc60 (D0)
CIKTarget<core::vector3d<float>>::~CIKTarget()
{
}

// Binary VA: 0x4ddb00
core::vector3d<float> CIKTarget<core::vector3d<float>>::getPosition() const
{
    return m_target;
}

// Binary VA: 0x4ddb20
bool CIKTarget<core::vector3d<float>>::hasPosition() const
{
    return true;
}

// Binary VA: 0xe9d3f0 (D1) / 0xe9ed20 (D0)
IAtlasRules::~IAtlasRules()
{
}

// Binary VA: 0xefaa20 (D1) / 0xefb860 (D0)
CDefaultAtlasRules::~CDefaultAtlasRules()
{
}

// Binary VA: 0xede810
void CDefaultAtlasRules::getTextureArrays(void *a, void *b, void *c, int32_t d)
{
    g4r_ede810(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t **>(a),
        static_cast<uint32_t *>(b),
        static_cast<uint32_t *>(c),
        d);
}

// Binary VA: 0xeb2850 (D1) / 0xeb2910 (D0)
CGroupDatabase::~CGroupDatabase()
{
    g4r_eb2850(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0xed1090 (D1) / 0xed1170 (D0)
CGroupSorter::~CGroupSorter()
{
    g4r_ed1090(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0xef8910 (D1) / 0xefb0e0 (D0)
IDrawCompilationPass::~IDrawCompilationPass()
{
}

// Binary VA: 0xef8930
void IDrawCompilationPass::postProcess(void *, void *, void *)
{
}

// Binary VA: 0xef8940
void IDrawCompilationPass::freeData()
{
}

// Binary VA: 0xef8a00 (D1) / 0xefb010 (D0)
ILODSelector::~ILODSelector()
{
}

// Binary VA: 0xef88d0
const char *ILODSelector::getName() const
{
    return nullptr;
}

// Binary VA: 0xef88e0
void ILODSelector::setName(const char *)
{
}

// Binary VA: 0xef87e0 (D1) / 0xefb1a0 (D0)
ISceneCollisionManager::~ISceneCollisionManager()
{
}

// Binary VA: 0xef8220 (D1) / 0xefb1d0 (D0)
ICullingDataConsumer::~ICullingDataConsumer()
{
}

// Binary VA: 0xefa7e0 (D1) / 0xefaf20 (D0)
SSceneGraphCullingTraversalTraits_SProcess_SceneGraph::~SSceneGraphCullingTraversalTraits_SProcess_SceneGraph()
{
}

// Binary VA: 0xeff310
void SSceneGraphCullingTraversalTraits_SProcess_SceneGraph::consume(void *node, const void *ctx)
{
    g4r_eff310(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t *>(node),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}

// Binary VA: 0xefa960 (D1) / 0xefae90 (D0)
SSceneGraphCullingTraversalTraits_SProcess_Flatten::~SSceneGraphCullingTraversalTraits_SProcess_Flatten()
{
}

// Binary VA: 0xeff790
void SSceneGraphCullingTraversalTraits_SProcess_Flatten::consume(void *node, const void *ctx)
{
    g4r_eff790(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t *>(node),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}

// Binary VA: 0xf765d0 (D1) / 0xf769b0 (D0)
INodeRegisterer::~INodeRegisterer()
{
}

namespace detail {

// Binary VA: 0xe9d9a0 (D1) / 0xe9ecf0 (D0)
SPartCuller::~SPartCuller()
{
}

// Binary VA: 0xea34b0
void SPartCuller::consume(void *node, const void *ctx)
{
    g4r_ea34b0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t **>(node),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(ctx))); // G4_PTR32
}

} // namespace detail
} // namespace scene

// ============================================================================
// 6. Anonymous-ns SCycle & glitch::video::detail::*
// ============================================================================

namespace core {
namespace detail {

// Binary VA: 0xf2eda0 (D1) / 0xf2e370 (D0)
SCycle::~SCycle()
{
    if (m_parent != nullptr)
    {
        sub_5459C0(static_cast<volatile int32_t *>(m_parent));
    }
    if (m_vec.m_start != nullptr)
    {
        gll_operator_delete_arr(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_vec.m_start))); // G4_PTR32
    }
}

} // namespace detail
} // namespace core

namespace video {
namespace detail {

// Binary VA: 0xe334f0 (D1) / 0xe33970 (D0)
ITextureOutputDataPolicy::~ITextureOutputDataPolicy()
{
    glitch::video::ITexture::Self *const tex = static_cast<glitch::video::ITexture::Self *>(m_texture);
    const uintptr_t info = *reinterpret_cast<const uintptr_t *>(reinterpret_cast<const uint32_t *>(tex) + 4);
    if (*reinterpret_cast<const uint8_t *>(info + 45u) != 0)
    {
        glf::App::Self *app = nullptr;
        if ((*reinterpret_cast<const uint8_t *>(info + 44u) & 8u) == 0u
            || G4_VCALL<int>(tex, 60) != 0
            || ((app = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance())),
                static_cast<uint8_t>(glf::App::HasContext(app)) != 0))
        {
            glitch::video::ITexture::unmap(tex);
        }
        else
        {
            sub_E025B0(static_cast<int>(reinterpret_cast<uintptr_t>(tex))); // G4_PTR32
        }
    }
}

// Binary VA: 0xdfbae0 (D1) / 0xdfd2b0 (D0)
SPredicate::~SPredicate()
{
}

// Binary VA: 0xdfbb30 (D1) / 0xdfd2e0 (D0)
SCompareType::~SCompareType()
{
}

// Binary VA: 0xdfef50
bool SCompareType::operator()(const void *item) const
{
    const uint8_t itemType = *reinterpret_cast<const uint8_t *>(reinterpret_cast<const uint8_t *>(item) + 8u);
    if (!m_allowImplicit)
    {
        return static_cast<int32_t>(itemType) == m_type;
    }
    if (m_type == static_cast<int32_t>(itemType))
    {
        return true;
    }
    if (static_cast<uint32_t>(static_cast<int32_t>(itemType) - 53) <= 1u)
    {
        return m_type == 2 || static_cast<uint32_t>(m_type - 53) <= 1u;
    }
    if (itemType == 2u)
    {
        return m_type == 2 || static_cast<uint32_t>(m_type - 53) <= 1u;
    }
    return false;
}

// Binary VA: 0xe1d050 (D1) / 0xe1d7a0 (D0)
SCompareName::~SCompareName()
{
    glitch::core::detail::SSharedStringHeapEntry::SData::Self *const data =
        static_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(m_nameData);
    if (data != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(data), -1) == 1)
    {
        glitch::core::detail::SSharedStringHeapEntry::SData::release(data, nullptr);
    }
}

// Binary VA: 0xdfbb00
bool SCompareName::operator()(const void *item) const
{
    const uint32_t itemPtr = *static_cast<const uint32_t *>(item);
    const uintptr_t lhs = (itemPtr != 0u) ? (static_cast<uintptr_t>(itemPtr) + 4u) : 0u;
    const uintptr_t rhs = (m_nameData != nullptr) ? (reinterpret_cast<uintptr_t>(m_nameData) + 4u) : 0u;
    return lhs == rhs;
}

} // namespace detail
} // namespace video

} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2032020, _ZTVN6glitch5video6detail12SCompareTypeE, 8); // [ZTV_PRIMARY] 0x2032020
G4_BIND_VTABLE(off_2032038, _ZTVN6glitch5video6detail12SCompareNameE, 8); // [ZTV_PRIMARY] 0x2032038
G4_BIND_VTABLE(off_2033BB8, _ZTVN6glitch5scene6detail11SPartCullerE, 8); // [ZTV_PRIMARY] 0x2033bb8
G4_BIND_VTABLE(off_2047EB8, _ZTVN6glitch7collada15IBlendingBufferE, 8); // [ZTV_PRIMARY] 0x2047eb8
G4_BIND_VTABLE(off_2047F08, _ZTVN6glitch5scene9CIKTargetINS_4core8vector3dIfEEEE, 8); // [ZTV_PRIMARY] 0x2047f08
G4_BIND_VTABLE(off_204838C, _ZTVN6glitch2io26IAttributeExchangingObjectE, 12); // [ZTV_PRIMARY] 0x204838c
G4_BIND_VTABLE(off_20483C0, _ZTVN6glitch17IReferenceCountedE, 8); // [ZTV_PRIMARY] 0x20483c0
G4_BIND_VTABLE(off_206F2E8, _ZTVN6glitch9streaming22IStreamingChannelCodecE, 8); // [ZTV_PRIMARY] 0x206f2e8
G4_BIND_VTABLE(off_206F308, _ZTVN6glitch9streaming17IStreamingEmitterE, 8); // [ZTV_PRIMARY] 0x206f308
G4_BIND_VTABLE(off_207B928, _ZTVN6glitch7collada8CResFileE, 8); // [ZTV_PRIMARY] 0x207b928
G4_BIND_VTABLE(off_20809A8, _ZTVN6glitch5video6detail10SPredicateE, 8); // [ZTV_PRIMARY] 0x20809a8
G4_BIND_VTABLE(off_20809C0, _ZTVN6glitch5video6detail24ITextureOutputDataPolicyE, 8); // [ZTV_PRIMARY] 0x20809c0
G4_BIND_VTABLE(off_2081878, _ZTVN6glitch5scene11IAtlasRulesE, 8); // [ZTV_PRIMARY] 0x2081878
G4_BIND_VTABLE(off_2081890, _ZTVN6glitch5scene18CDefaultAtlasRulesE, 8); // [ZTV_PRIMARY] 0x2081890
G4_BIND_VTABLE(off_2082048, _ZTVN6glitch5scene14CGroupDatabaseE, 8); // [ZTV_PRIMARY] 0x2082048
G4_BIND_VTABLE(off_2082060, _ZTVN6glitch5scene12CGroupSorterE, 8); // [ZTV_PRIMARY] 0x2082060
G4_BIND_VTABLE(off_2082808, _ZTVN6glitch5scene20IDrawCompilationPassE, 8); // [ZTV_PRIMARY] 0x2082808
G4_BIND_VTABLE(off_20829E0, _ZTVN6glitch5scene20ICullingDataConsumerE, 8); // [ZTV_PRIMARY] 0x20829e0
G4_BIND_VTABLE(off_20829F8, _ZTVN6glitch5scene53SSceneGraphCullingTraversalTraits_SProcess_SceneGraphE, 8); // [ZTV_PRIMARY] 0x20829f8
G4_BIND_VTABLE(off_2085778, _ZTVN6glitch5scene50SSceneGraphCullingTraversalTraits_SProcess_FlattenE, 8); // [ZTV_PRIMARY] 0x2085778
G4_BIND_VTABLE(off_208BB58, _ZTVN6glitch5scene15INodeRegistererE, 8); // [ZTV_PRIMARY] 0x208bb58
G4_BIND_VTABLE(off_208BC48, _ZTVN6glitch4core6detail6SCycleE, 8); // [ZTV_PRIMARY] 0x208bc48
// Bound 22 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
