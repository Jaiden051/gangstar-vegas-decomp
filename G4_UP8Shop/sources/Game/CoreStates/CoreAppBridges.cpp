#include "Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/CoreAppBridges.h"

#include <cstddef>
#include <cstdint>

extern "C" int32_t g4r_5eca40(int32_t g4p_a1);
extern "C" int32_t g4r_6020a0(int32_t g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3);
extern "C" int32_t g4r_7b6610(int32_t g4p_a1);
extern "C" void g4r_812060(uint32_t *g4p_a1, uint32_t g4p_a2);

namespace {

void destroyDequeMap(G4DequeRaw &dq)
{
    if (dq.m_map != nullptr)
    {
        void **node = dq.m_start.m_node;
        const uintptr_t endAddr = reinterpret_cast<uintptr_t>(dq.m_finish.m_node) + sizeof(void *);
        while (reinterpret_cast<uintptr_t>(node) < endAddr)
        {
            opDelete(*node++);
        }
        opDelete(dq.m_map);
    }
}

void registerXmlStringProp(WorldPart *self, const char *name, G4CowStringSlot &field)
{
    uint32_t *emptyStr = &dword_213B814;
    sub_5A9A00(
        static_cast<int>(reinterpret_cast<uintptr_t>(self)), // G4_PTR32
        const_cast<char *>(name),
        static_cast<int>(reinterpret_cast<uintptr_t>(&field)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&emptyStr))); // G4_PTR32
    g4_std::string::Destroy(&emptyStr);
}

void destroySwfMinimapEntries(G4VectorRaw &vec)
{
    char *cur = static_cast<char *>(vec.m_start);
    char *const end = static_cast<char *>(vec.m_finish);
    while (cur != end)
    {
        sub_5F76C0(reinterpret_cast<uint32_t *>(cur + 40), 0);
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(cur));
        cur += 52;
    }
}

void freeSwfMinimapVector(G4VectorRaw &vec)
{
    destroySwfMinimapEntries(vec);
    if (vec.m_start != nullptr)
    {
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(vec.m_start))); // G4_PTR32
    }
}

} // namespace

// ============================================================================
// glitch::scene::ILodChangeCallback
// ============================================================================

void glitch::scene::ILodChangeCallback::VerifyLayout()
{
    static_assert(sizeof(ILodChangeCallback) == 0x04, "ILodChangeCallback size mismatch");
    static_assert(alignof(ILodChangeCallback) == 4, "ILodChangeCallback align mismatch");
}

// Binary VA: 0x5e6ab0 (D1) / 0x5e7540 (D0)
glitch::scene::ILodChangeCallback::~ILodChangeCallback()
{
}

// ============================================================================
// glitch::scene::IOnBatchEventCallback
// ============================================================================

void glitch::scene::IOnBatchEventCallback::VerifyLayout()
{
    static_assert(sizeof(IOnBatchEventCallback) == 0x04, "IOnBatchEventCallback size mismatch");
    static_assert(alignof(IOnBatchEventCallback) == 4, "IOnBatchEventCallback align mismatch");
}

// Binary VA: 0x5e6050 (D1) / 0x5e76c0 (D0)
glitch::scene::IOnBatchEventCallback::~IOnBatchEventCallback()
{
}

// ============================================================================
// OnBatchEventCallback
// ============================================================================

void OnBatchEventCallback::VerifyLayout()
{
    static_assert(sizeof(OnBatchEventCallback) == 0x0c, "OnBatchEventCallback size mismatch");
    static_assert(alignof(OnBatchEventCallback) == 4, "OnBatchEventCallback align mismatch");
    static_assert(offsetof(OnBatchEventCallback, m_eventType) == 0x04, "OnBatchEventCallback::m_eventType offset mismatch");
    static_assert(offsetof(OnBatchEventCallback, m_owner) == 0x08, "OnBatchEventCallback::m_owner offset mismatch");
}

// Binary VA: 0x5e6af0 (D1) / 0x5e7510 (D0)
OnBatchEventCallback::~OnBatchEventCallback()
{
}

// Binary VA: 0x6020a0 [g4r]
void OnBatchEventCallback::operator()(uint32_t eventId, const void *matPtr)
{
    g4r_6020a0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t>(eventId),
        reinterpret_cast<uint32_t *>(const_cast<void *>(matPtr)));
}

// ============================================================================
// WorldPart
// ============================================================================

void WorldPart::VerifyLayout()
{
    static_assert(sizeof(WorldPart) == 0x1c4, "WorldPart size mismatch");
    static_assert(alignof(WorldPart) == 4, "WorldPart align mismatch");
    static_assert(offsetof(WorldPart, m_partId) == 0x10, "WorldPart::m_partId offset mismatch");
    static_assert(offsetof(WorldPart, m_ref14) == 0x14, "WorldPart::m_ref14 offset mismatch");
    static_assert(offsetof(WorldPart, m_pvsDatabase) == 0x20, "WorldPart::m_pvsDatabase offset mismatch");
    static_assert(offsetof(WorldPart, m_vbaseRef34) == 0x34, "WorldPart::m_vbaseRef34 offset mismatch");
    static_assert(offsetof(WorldPart, m_colladaFactoryVptr) == 0x38, "WorldPart::m_colladaFactoryVptr offset mismatch");
    static_assert(offsetof(WorldPart, m_colladaFactoryVec) == 0x3c, "WorldPart::m_colladaFactoryVec offset mismatch");
    static_assert(offsetof(WorldPart, m_batchCallback0) == 0x48, "WorldPart::m_batchCallback0 offset mismatch");
    static_assert(offsetof(WorldPart, m_batchCallback1) == 0x54, "WorldPart::m_batchCallback1 offset mismatch");
    static_assert(offsetof(WorldPart, m_partName) == 0x60, "WorldPart::m_partName offset mismatch");
    static_assert(offsetof(WorldPart, m_segmentMaps) == 0x64, "WorldPart::m_segmentMaps offset mismatch");
    static_assert(offsetof(WorldPart, m_uintMapF4) == 0xf4, "WorldPart::m_uintMapF4 offset mismatch");
    static_assert(offsetof(WorldPart, m_deque10C) == 0x10c, "WorldPart::m_deque10C offset mismatch");
    static_assert(offsetof(WorldPart, m_deque134) == 0x134, "WorldPart::m_deque134 offset mismatch");
    static_assert(offsetof(WorldPart, m_runtimeData15C) == 0x15c, "WorldPart::m_runtimeData15C offset mismatch");
    static_assert(offsetof(WorldPart, m_uintPairMap18C) == 0x18c, "WorldPart::m_uintPairMap18C offset mismatch");
    static_assert(offsetof(WorldPart, m_physicsFile) == 0x1a4, "WorldPart::m_physicsFile offset mismatch");
    static_assert(offsetof(WorldPart, m_leveldesign) == 0x1a8, "WorldPart::m_leveldesign offset mismatch");
    static_assert(offsetof(WorldPart, m_graphicalMap) == 0x1ac, "WorldPart::m_graphicalMap offset mismatch");
    static_assert(offsetof(WorldPart, m_physicalMap) == 0x1b0, "WorldPart::m_physicalMap offset mismatch");
    static_assert(offsetof(WorldPart, m_dlcId) == 0x1b4, "WorldPart::m_dlcId offset mismatch");
    static_assert(offsetof(WorldPart, m_roadMap) == 0x1b8, "WorldPart::m_roadMap offset mismatch");
    static_assert(offsetof(WorldPart, m_roadMapInfo) == 0x1bc, "WorldPart::m_roadMapInfo offset mismatch");
    static_assert(offsetof(WorldPart, m_flags1C0) == 0x1c0, "WorldPart::m_flags1C0 offset mismatch");
}

// Binary VA: 0x5eca40 [g4r]
WorldPart::WorldPart()
    : XmlMap("WorldPart")
{
    uint32_t *const baseWords = reinterpret_cast<uint32_t *>(this);
    const uint32_t primaryVptr = baseWords[0];
    const uint32_t lodVptr = baseWords[3];
    const uint32_t cb0Vptr = *reinterpret_cast<uint32_t *>(&m_batchCallback0);
    const uint32_t cb1Vptr = *reinterpret_cast<uint32_t *>(&m_batchCallback1);

    g4r_5eca40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    baseWords[0] = primaryVptr;
    baseWords[3] = lodVptr;
    *reinterpret_cast<uint32_t *>(&m_batchCallback0) = cb0Vptr;
    *reinterpret_cast<uint32_t *>(&m_batchCallback1) = cb1Vptr;
}

// Binary VA: 0x5e9680
void WorldPart::DeclareProperties()
{
    registerXmlStringProp(this, "graphicalMap", m_graphicalMap);
    registerXmlStringProp(this, "physicalMap", m_physicalMap);
    registerXmlStringProp(this, "dlcId", m_dlcId);
    registerXmlStringProp(this, "physicsFile", m_physicsFile);
    registerXmlStringProp(this, "leveldesign", m_leveldesign);
    registerXmlStringProp(this, "roadMap", m_roadMap);
    registerXmlStringProp(this, "roadMapInfo", m_roadMapInfo);
}

// Binary VA: 0x5e6b10 (nop)
void WorldPart::PostLoadProperties()
{
}

// Binary VA: 0x5fb1d0 (D1) / 0x5fb4b0 (D0)
WorldPart::~WorldPart()
{
    sub_5FB060(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    g4_std::string::Destroy(&m_roadMapInfo);
    g4_std::string::Destroy(&m_roadMap);
    g4_std::string::Destroy(&m_dlcId);
    g4_std::string::Destroy(&m_physicalMap);
    g4_std::string::Destroy(&m_graphicalMap);
    g4_std::string::Destroy(&m_leveldesign);
    g4_std::string::Destroy(&m_physicsFile);

    g4_std::Rb_tree_unsigned_int_pair_unsign_4f95e8::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_uintPairMap18C)), // G4_PTR32
        static_cast<uint32_t *>(m_uintPairMap18C.m_parent));

    destroyDequeMap(m_deque134);
    destroyDequeMap(m_deque10C);

    g4_std::Rb_tree_unsigned_int_unsigned_in_755f32::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_uintMapF4)), // G4_PTR32
        static_cast<uint32_t *>(m_uintMapF4.m_parent));

    for (int i = 5; i >= 0; --i)
    {
        g4_std::Rb_tree_SSegmentExt_SSegmentExt_adb83d::M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_segmentMaps[i])), // G4_PTR32
            static_cast<uint32_t *>(m_segmentMaps[i].m_parent));
    }

    g4_std::string::Destroy(&m_partName);

    uint32_t **cur = static_cast<uint32_t **>(m_colladaFactoryVec.m_start);
    uint32_t **const end = static_cast<uint32_t **>(m_colladaFactoryVec.m_finish);
    while (cur != end)
    {
        sub_5EDFE0(cur);
        ++cur;
    }
    if (m_colladaFactoryVec.m_start != nullptr)
    {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(m_colladaFactoryVec.m_start))); // G4_PTR32
    }

    m_colladaFactoryVptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20490A8)); // G4_PTR32
    glitch::collada::CColladaFactory::Destroy(
        reinterpret_cast<glitch::collada::CColladaFactory::Self *>(&m_colladaFactoryVptr));

    if (m_vbaseRef34 != nullptr)
    {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(m_vbaseRef34) +
            *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*m_vbaseRef34) - 16)));
    }
    if (m_vcall30 != nullptr)
    {
        G4_VCALL<void>(m_vcall30, 4);
    }
    if (m_vcall2C != nullptr)
    {
        G4_VCALL<void>(m_vcall2C, 4);
    }
    if (m_ref28 != nullptr)
    {
        sub_5459C0(m_ref28);
    }
    if (m_ref24 != nullptr)
    {
        sub_5459C0(m_ref24);
    }
    if (m_pvsDatabase != nullptr)
    {
        glitch::scene::CPVSDatabase::drop(reinterpret_cast<glitch::scene::CPVSDatabase *>(m_pvsDatabase));
    }
    if (m_vbaseRef1C != nullptr)
    {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(m_vbaseRef1C) +
            *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*m_vbaseRef1C) - 16)));
    }
    if (m_ref18 != nullptr)
    {
        sub_5459C0(m_ref18);
    }
    if (m_ref14 != nullptr)
    {
        sub_5459C0(m_ref14);
    }
}

// Binary VA: 0x5e6b30 (nop), Thn12: 0x5e6b20
void WorldPart::operator()(uint32_t /*a*/, uint32_t /*b*/, uint32_t /*c*/)
{
}

// ============================================================================
// IMediaPlayer / MediaPlayerAndroid
// ============================================================================

void IMediaPlayer::VerifyLayout()
{
    static_assert(sizeof(IMediaPlayer) == 0x04, "IMediaPlayer size mismatch");
    static_assert(alignof(IMediaPlayer) == 4, "IMediaPlayer align mismatch");
}

void MediaPlayerAndroid::VerifyLayout()
{
    static_assert(sizeof(MediaPlayerAndroid) == 0x04, "MediaPlayerAndroid size mismatch");
    static_assert(alignof(MediaPlayerAndroid) == 4, "MediaPlayerAndroid align mismatch");
}

// Binary VA: 0xbc19a0 (nop)
void MediaPlayerAndroid::playMovie(const char * /*path*/)
{
}

// Binary VA: 0xbc19b0 (nop)
void MediaPlayerAndroid::playMovie()
{
}

// Binary VA: 0xbc19c0 (nop)
void MediaPlayerAndroid::stopMovie()
{
}

// Binary VA: 0xbc19d0 (nop)
void MediaPlayerAndroid::pauseMovie()
{
}

// Binary VA: 0xbc19e0
bool MediaPlayerAndroid::isFinish()
{
    return true;
}

// ============================================================================
// IGraphicHUD / GraphicHUD / SwfMinimapHud
// ============================================================================

void IGraphicHUD::VerifyLayout()
{
    static_assert(sizeof(G4Rectf) == 0x10, "G4Rectf size mismatch");
    static_assert(alignof(G4Rectf) == 4, "G4Rectf align mismatch");
    static_assert(sizeof(IGraphicHUD) == 0x04, "IGraphicHUD size mismatch");
    static_assert(alignof(IGraphicHUD) == 4, "IGraphicHUD align mismatch");
}

// Binary VA: 0x818810 (D1) / 0x818b00 (D0)
IGraphicHUD::~IGraphicHUD()
{
}

void GraphicHUD::VerifyLayout()
{
    static_assert(sizeof(GraphicHUD) == 0x08, "GraphicHUD size mismatch");
    static_assert(alignof(GraphicHUD) == 4, "GraphicHUD align mismatch");
    static_assert(offsetof(GraphicHUD, m_impl) == 0x04, "GraphicHUD::m_impl offset mismatch");
}

// Binary VA: 0x801ba0
GraphicHUD::GraphicHUD(IGraphicHUD *impl)
    : m_impl(impl)
{
}

// Binary VA: 0x7f3fe0 (D1) / 0x7f4190 (D0)
GraphicHUD::~GraphicHUD()
{
}

void SwfMinimapHud::VerifyLayout()
{
    static_assert(sizeof(G4SwfCharHandleRaw) == 0x24, "G4SwfCharHandleRaw size mismatch");
    static_assert(alignof(G4SwfCharHandleRaw) == 4, "G4SwfCharHandleRaw align mismatch");
    static_assert(sizeof(G4SwfMinimapPool) == 0x34, "G4SwfMinimapPool size mismatch");
    static_assert(alignof(G4SwfMinimapPool) == 4, "G4SwfMinimapPool align mismatch");
    static_assert(sizeof(SwfMinimapHud) == 0x94, "SwfMinimapHud size mismatch");
    static_assert(alignof(SwfMinimapHud) == 4, "SwfMinimapHud align mismatch");
    static_assert(offsetof(SwfMinimapHud, m_iconPool0) == 0x04, "SwfMinimapHud::m_iconPool0 offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_iconPool1) == 0x38, "SwfMinimapHud::m_iconPool1 offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_graphicHud) == 0x6c, "SwfMinimapHud::m_graphicHud offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_rootHandle) == 0x70, "SwfMinimapHud::m_rootHandle offset mismatch");
}

// Binary VA: 0x812060 [g4r]
SwfMinimapHud::SwfMinimapHud(IGraphicHUD *hud)
{
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    const uint32_t savedVptr = words[0];

    g4r_812060(words, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hud))); // G4_PTR32

    words[0] = savedVptr;
}

// Binary VA: 0x80e610 (D1) / 0x80e760 (D0)
SwfMinimapHud::~SwfMinimapHud()
{
    destroySwfMinimapEntries(m_iconPool0.m_entries);
    m_iconPool0.m_entries.m_finish = m_iconPool0.m_entries.m_start;

    destroySwfMinimapEntries(m_iconPool1.m_entries);
    m_iconPool1.m_entries.m_finish = m_iconPool1.m_entries.m_start;

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_rootHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_iconPool1.m_container));
    freeSwfMinimapVector(m_iconPool1.m_entries);

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_iconPool0.m_container));
    freeSwfMinimapVector(m_iconPool0.m_entries);
}

// ============================================================================
// VFX
// ============================================================================

void VFX::VerifyLayout()
{
    static_assert(sizeof(VFX) == 0x14c, "VFX size mismatch");
    static_assert(alignof(VFX) == 4, "VFX align mismatch");
    static_assert(offsetof(VFX, m_vfxHeader1C) == 0x1c, "VFX::m_vfxHeader1C offset mismatch");
    static_assert(offsetof(VFX, m_vfxDeque2C) == 0x2c, "VFX::m_vfxDeque2C offset mismatch");
    static_assert(offsetof(VFX, m_str54) == 0x54, "VFX::m_str54 offset mismatch");
    static_assert(offsetof(VFX, m_transform) == 0xa4, "VFX::m_transform offset mismatch");
    static_assert(offsetof(VFX, m_strF4) == 0xf4, "VFX::m_strF4 offset mismatch");
    static_assert(offsetof(VFX, m_handle100) == 0x100, "VFX::m_handle100 offset mismatch");
    static_assert(offsetof(VFX, m_handle104) == 0x104, "VFX::m_handle104 offset mismatch");
    static_assert(offsetof(VFX, m_ptr108) == 0x108, "VFX::m_ptr108 offset mismatch");
    static_assert(offsetof(VFX, m_ptr11C) == 0x11c, "VFX::m_ptr11C offset mismatch");
    static_assert(offsetof(VFX, m_refObj120) == 0x120, "VFX::m_refObj120 offset mismatch");
    static_assert(offsetof(VFX, m_emitter) == 0x12c, "VFX::m_emitter offset mismatch");
}

// Binary VA: 0x7ac2b0
VFX::VFX()
    : Gangstar::Handleable()
{
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    const uint32_t savedVptr = words[0];

    sub_7AC2B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    words[0] = savedVptr;
}

// Binary VA: 0x7b76e0 (D1) / 0x7b7870 (D0)
// Matches g4r_7b76e0 lines 209521..209560 ONLY; C++ runs Gangstar::Handleable::~Handleable() once on exit.
VFX::~VFX()
{
    if (m_ptr11C != nullptr)
    {
        sub_7A98F0(reinterpret_cast<uint32_t *>(this));
        if (m_ptr11C != nullptr)
        {
            g4r_7b6610(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
        }
    }

    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_emitter));

    if (m_refObj120 != nullptr)
    {
        int32_t *const ctrl = reinterpret_cast<int32_t *>(
            reinterpret_cast<char *>(m_refObj120) +
            *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*m_refObj120) - 12));
        if (__sync_fetch_and_add(ctrl + 1, -1) == 1)
        {
            G4_VCALL<void>(ctrl, 8);
            G4_VCALL<void>(ctrl, 4);
        }
    }

    sub_5EDFE0(&m_ptr11C);
    sub_5EDFE0(&m_ptr108);
    sub_5F76C0(&m_handle104, 0);
    sub_5F76C0(&m_handle100, 0);
    g4_std::string::Destroy(&m_strF4);
    g4_std::string::Destroy(&m_str54);
    destroyDequeMap(m_vfxDeque2C);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204A6F0, _ZTVN6glitch5scene18ILodChangeCallbackE, 8); // [ZTV] 0x204a6f0
G4_BIND_VTABLE(off_204A708, _ZTV9WorldPart, 8); // [ZTV] 0x204a708
G4_BIND_VTABLE(off_204A724, _ZTV9WorldPart, 36); // [ZTV] 0x204a724
G4_BIND_VTABLE(off_204A738, _ZTVN6glitch5scene21IOnBatchEventCallbackE, 8); // [ZTV] 0x204a738
G4_BIND_VTABLE(off_204A750, _ZTV20OnBatchEventCallback, 8); // [ZTV] 0x204a750
G4_BIND_VTABLE(off_205A260, _ZTV3VFX, 8); // [ZTV] 0x205a260
G4_BIND_VTABLE(off_205B208, _ZTV13SwfMinimapHud, 8); // [ZTV] 0x205b208
G4_BIND_VTABLE(off_205B428, _ZTV10GraphicHUD, 8); // [ZTV] 0x205b428
G4_BIND_VTABLE(off_205B6A8, _ZTV11IGraphicHUD, 8); // [ZTV] 0x205b6a8
G4_BIND_VTABLE(off_206B1D8, _ZTV18MediaPlayerAndroid, 8); // [ZTV] 0x206b1d8
// Bound 10 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
