#include "Game/Online/LargeCoreManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "jsoncpp/JsonLegacyDecls.h"

#include <cstring>
#include <new>

extern "C" int32_t g4r_630bf0(int32_t g4p_a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

void FreeVecOfVecs(G4VectorRaw &vec)
{
    int *cur = static_cast<int *>(vec.m_start);
    int *end = static_cast<int *>(vec.m_finish);
    if (end != cur)
    {
        do
        {
            if (*cur != 0)
                sub_4EB870(*cur);
            cur += 3;
        }
        while (end != cur);
        cur = static_cast<int *>(vec.m_start);
    }
    if (cur != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
}

void DestroySavedProfileDescription(ProfileManager::SavedProfileDescription &desc)
{
    g4_std::string::Destroy(&desc.m_str74);
    g4_std::string::Destroy(&desc.m_str64);
    g4_std::string::Destroy(&desc.m_str60);
    g4_std::string::Destroy(&desc.m_str38);
    g4_std::string::Destroy(&desc.m_str34);
    g4_std::string::Destroy(&desc.m_str08);
    g4_std::string::Destroy(&desc.m_str04);
    g4_std::string::Destroy(&desc.m_str00);
}

} // namespace

// ============================================================================
// 1. StoryManager
// ============================================================================

void StoryManager::VerifyLayout()
{
    static_assert(sizeof(StoryManager) == 0x1f0, "StoryManager size mismatch");
    static_assert(alignof(StoryManager) == 4, "StoryManager align mismatch");
    static_assert(offsetof(StoryManager, m_map08) == 0x08, "StoryManager::m_map08");
    static_assert(offsetof(StoryManager, m_flag20) == 0x20, "StoryManager::m_flag20");
    static_assert(offsetof(StoryManager, m_arrayPtr2C) == 0x2c, "StoryManager::m_arrayPtr2C");
    static_assert(offsetof(StoryManager, m_subObj34) == 0x34, "StoryManager::m_subObj34");
    static_assert(offsetof(StoryManager, m_subObj38) == 0x38, "StoryManager::m_subObj38");
    static_assert(offsetof(StoryManager, m_vec40) == 0x40, "StoryManager::m_vec40");
    static_assert(offsetof(StoryManager, m_vec70) == 0x70, "StoryManager::m_vec70");
    static_assert(offsetof(StoryManager, m_str7C) == 0x7c, "StoryManager::m_str7C");
    static_assert(offsetof(StoryManager, m_fields19C) == 0x19c, "StoryManager::m_fields19C");
    static_assert(offsetof(StoryManager, m_missionStates) == 0x1c8, "StoryManager::m_missionStates");
    static_assert(offsetof(StoryManager, m_mainMissionCount) == 0x1d4, "StoryManager::m_mainMissionCount");
    static_assert(offsetof(StoryManager, m_sideMissionCount) == 0x1d8, "StoryManager::m_sideMissionCount");
    static_assert(offsetof(StoryManager, m_subObj1EC) == 0x1ec, "StoryManager::m_subObj1EC");
}

StoryManager *StoryManager::GetInstance()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        new (&dword_20D3C40) StoryManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return byte_20D3C44 == 0 ? reinterpret_cast<StoryManager *>(&dword_20D3C40) : nullptr;
}

// Binary VA: 0x630bf0 -> g4r_630bf0 (writes legacy vptr once at entry, never reads *this)
StoryManager::StoryManager()
{
    void *cppVptr = nullptr;
    std::memcpy(&cppVptr, this, sizeof(cppVptr));
    g4r_630bf0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    std::memcpy(this, &cppVptr, sizeof(cppVptr));
}

// Binary VA: 0x6467f0 (D1) / 0x646980 (D0)
StoryManager::~StoryManager()
{
    if (m_subObj34 != nullptr)
    {
        uint32_t p = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_subObj34)); // G4_PTR32
        (*reinterpret_cast<void (**)(uint32_t)>(*reinterpret_cast<uint32_t *>(m_subObj34) + 12))(p);
    }
    if (m_subObj38 != nullptr)
    {
        uint32_t p = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_subObj38)); // G4_PTR32
        (*reinterpret_cast<void (**)(uint32_t)>(*reinterpret_cast<uint32_t *>(m_subObj38) + 4))(p);
    }
    if (m_arrayPtr2C != nullptr)
        opDeleteArray(m_arrayPtr2C);
    m_arrayPtr2C = nullptr;

    if (m_subObj1EC != nullptr)
    {
        sub_8EA3E0(m_subObj1EC);
        opDelete(m_subObj1EC);
    }
    m_subObj1EC = nullptr;

    if (m_missionStates.m_start != nullptr)
        opDelete(m_missionStates.m_start);

    g4_std::string::Destroy(&m_str7C);
    FreeVecOfVecs(m_vec70);
    FreeVecOfVecs(m_vec64);
    FreeVecOfVecs(m_vec58);
    FreeVecOfVecs(m_vec4C);

    if (m_vec40.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_vec40.m_start))); // G4_PTR32

    g4_std::Rb_tree_string_pair_string_const_352644::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map08)), // G4_PTR32
        m_map08.m_parent);
}

// ============================================================================
// 2. ProfileManager
// ============================================================================

void ProfileManager::VerifyLayout()
{
    static_assert(sizeof(G4JsonValueRaw) == 0x10, "G4JsonValueRaw size mismatch");
    static_assert(alignof(G4JsonValueRaw) == 4, "G4JsonValueRaw align mismatch");
    static_assert(sizeof(SavedProfileDescription) == 0x90, "SavedProfileDescription size mismatch");
    static_assert(alignof(SavedProfileDescription) == 4, "SavedProfileDescription align mismatch");
    static_assert(offsetof(SavedProfileDescription, m_qword2C) == 0x2c, "SavedProfileDescription::m_qword2C");
    static_assert(offsetof(SavedProfileDescription, m_str74) == 0x74, "SavedProfileDescription::m_str74");
    static_assert(sizeof(ProfileManager) == 0x370, "ProfileManager size mismatch");
    static_assert(alignof(ProfileManager) == 4, "ProfileManager align mismatch");
    static_assert(offsetof(ProfileManager, m_vec0C) == 0x0c, "ProfileManager::m_vec0C");
    static_assert(offsetof(ProfileManager, m_json28) == 0x28, "ProfileManager::m_json28");
    static_assert(offsetof(ProfileManager, m_profiles) == 0x40, "ProfileManager::m_profiles");
    static_assert(offsetof(ProfileManager, m_tempProfiles) == 0x204, "ProfileManager::m_tempProfiles");
    static_assert(offsetof(ProfileManager, m_str33C) == 0x33c, "ProfileManager::m_str33C");
    static_assert(offsetof(ProfileManager, m_mutexes350) == 0x350, "ProfileManager::m_mutexes350");
    static_assert(offsetof(ProfileManager, m_str36C) == 0x36c, "ProfileManager::m_str36C");
}

ProfileManager *ProfileManager::GetInstance()
{
    if (byte_20D2800 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800)) != 0)
    {
        new (&dword_20D2820) ProfileManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2800));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_542BE0), &dword_20D2820, &unk_20D1280);
    }
    return byte_20D2824 == 0 ? reinterpret_cast<ProfileManager *>(&dword_20D2820) : nullptr;
}

// Binary VA: 0xaabc00
ProfileManager::ProfileManager()
{
    g4_ProfileManager_InitOwnFields(this);
}

// Binary VA: 0x542be0 (D1) / 0x542ed0 (D0)
ProfileManager::~ProfileManager()
{
    g4_std::string::Destroy(&m_str36C);
    for (int i = 3; i >= 0; --i)
        glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexes350[i]));
    g4_std::string::Destroy(&m_str34C);
    g4_std::string::Destroy(&m_str348);
    g4_std::string::Destroy(&m_str340);
    g4_std::string::Destroy(&m_str33C);
    DestroySavedProfileDescription(m_tempProfiles[1]);
    DestroySavedProfileDescription(m_tempProfiles[0]);
    DestroySavedProfileDescription(m_profiles[2]);
    DestroySavedProfileDescription(m_profiles[1]);
    DestroySavedProfileDescription(m_profiles[0]);
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(&m_json28));
    if (m_vec0C.m_start != nullptr)
        opDelete(m_vec0C.m_start);
}

// ============================================================================
// 3. MenuMgr
// ============================================================================

void MenuMgr::VerifyLayout()
{
    static_assert(sizeof(MenuPopup) == 0x1c, "MenuMgr::MenuPopup size mismatch");
    static_assert(sizeof(MenuMgr) == 0x46c, "MenuMgr size mismatch");
    static_assert(alignof(MenuMgr) == 4, "MenuMgr align mismatch");
    static_assert(offsetof(MenuMgr, m_vec08) == 0x08, "MenuMgr::m_vec08");
    static_assert(offsetof(MenuMgr, m_slotIndices) == 0x24, "MenuMgr::m_slotIndices");
    static_assert(offsetof(MenuMgr, m_material34) == 0x34, "MenuMgr::m_material34");
    static_assert(offsetof(MenuMgr, m_arrayPtr60) == 0x60, "MenuMgr::m_arrayPtr60");
    static_assert(offsetof(MenuMgr, m_subObj6C) == 0x6c, "MenuMgr::m_subObj6C");
    static_assert(offsetof(MenuMgr, m_str84) == 0x84, "MenuMgr::m_str84");
    static_assert(offsetof(MenuMgr, m_subObj9C) == 0x9c, "MenuMgr::m_subObj9C");
    static_assert(offsetof(MenuMgr, m_popups) == 0xa4, "MenuMgr::m_popups");
    static_assert(offsetof(MenuMgr, m_flag45C) == 0x45c, "MenuMgr::m_flag45C");
    static_assert(offsetof(MenuMgr, m_flag468) == 0x468, "MenuMgr::m_flag468");
    static_assert(offsetof(TailProbe<MenuMgr>, m_probe) == 0x469, "MenuMgr dsize must be 1129");
}

MenuMgr *MenuMgr::GetInstance()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        new (&unk_20D2D60) MenuMgr();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    return byte_20D2D64 == 0 ? reinterpret_cast<MenuMgr *>(&unk_20D2D60) : nullptr;
}

// Binary VA: 0x7d7730
MenuMgr::MenuMgr()
{
    g4_MenuMgr_InitOwnFields(this);
}

// Binary VA: 0x77e4c0 (D1) / 0x77e620 (D0)
MenuMgr::~MenuMgr()
{
    if (m_subObj6C != nullptr)
    {
        uint32_t p = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_subObj6C)); // G4_PTR32
        (*reinterpret_cast<void (**)(uint32_t)>(*reinterpret_cast<uint32_t *>(m_subObj6C) + 4))(p);
    }
    m_subObj6C = nullptr;

    if (m_subObj9C != nullptr)
        G4_VCALL<void>(static_cast<int>(reinterpret_cast<uintptr_t>(m_subObj9C)), 4); // G4_PTR32
    m_subObj9C = nullptr;

    for (int i = 33; i >= 0; --i)
    {
        g4_std::string::Destroy(&m_popups[i].m_str18);
        g4_std::string::Destroy(&m_popups[i].m_str08);
        g4_std::string::Destroy(&m_popups[i].m_str04);
        g4_std::string::Destroy(&m_popups[i].m_str00);
    }

    g4_std::string::Destroy(&m_str84);

    auto *mat = static_cast<glitch::video::CMaterial::Self *>(m_material34);
    if (mat != nullptr)
    {
        bool isTwo = (*reinterpret_cast<uint32_t *>(mat) == 2u);
        _mm_mfence();
        if (isTwo)
            glitch::video::CMaterial::removeFromRootSceneNode(mat);
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), 0xFFFFFFFF) == 1)
        {
            glitch::video::CMaterial::Destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
        }
    }

    if (m_slotIndices != nullptr)
        opDeleteArray(m_slotIndices);
    m_slotIndices = nullptr;

    if (m_vec14.m_start != nullptr)
        opDelete(m_vec14.m_start);

    auto *cur = static_cast<uint8_t *>(m_vec08.m_start);
    auto *end = static_cast<uint8_t *>(m_vec08.m_finish);
    if (end != cur)
    {
        do
        {
            g4_std::string::Destroy(cur);
            cur += 12;
        }
        while (end != cur);
        cur = static_cast<uint8_t *>(m_vec08.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
}

// ============================================================================
// 4. MenuDebug
// ============================================================================

void MenuDebug::VerifyLayout()
{
    static_assert(sizeof(G4CharacterHandleRaw) == 0x24, "G4CharacterHandleRaw size mismatch");
    static_assert(sizeof(G4SaveableTweakerBoolRaw) == 0x18, "G4SaveableTweakerBoolRaw size mismatch");
    static_assert(sizeof(DebugCategoryRaw) == 0x4c, "MenuDebug::DebugCategoryRaw size mismatch");
    static_assert(sizeof(MenuDebug) == 0x654, "MenuDebug size mismatch");
    static_assert(alignof(MenuDebug) == 4, "MenuDebug align mismatch");
    static_assert(offsetof(MenuDebug, m_tweakers) == 0x0c, "MenuDebug::m_tweakers");
    static_assert(offsetof(MenuDebug, m_fields3FC) == 0x3fc, "MenuDebug::m_fields3FC");
    static_assert(offsetof(MenuDebug, m_charHandles) == 0x40c, "MenuDebug::m_charHandles");
    static_assert(offsetof(MenuDebug, m_str4C4) == 0x4c4, "MenuDebug::m_str4C4");
    static_assert(offsetof(MenuDebug, m_ownedPtr4C8) == 0x4c8, "MenuDebug::m_ownedPtr4C8");
    static_assert(offsetof(MenuDebug, m_charHandle4CC) == 0x4cc, "MenuDebug::m_charHandle4CC");
    static_assert(offsetof(MenuDebug, m_ownedPtr4F0) == 0x4f0, "MenuDebug::m_ownedPtr4F0");
    static_assert(offsetof(MenuDebug, m_categories) == 0x500, "MenuDebug::m_categories");
    static_assert(offsetof(MenuDebug, m_logBuf) == 0x630, "MenuDebug::m_logBuf");
    static_assert(offsetof(MenuDebug, m_isLogLoaded) == 0x650, "MenuDebug::m_isLogLoaded");
    static_assert(offsetof(TailProbe<MenuDebug>, m_probe) == 0x651, "MenuDebug dsize must be 1617");
}

MenuDebug *MenuDebug::GetInstance()
{
    if (byte_20D3530 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3530)) != 0)
    {
        new (&unk_20D3540) MenuDebug();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3530));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_ACDC20), &unk_20D3540, &unk_20D1280);
    }
    return byte_20D3544 == 0 ? reinterpret_cast<MenuDebug *>(&unk_20D3540) : nullptr;
}

// Binary VA: 0xaccc60
MenuDebug::MenuDebug()
{
    g4_MenuDebug_InitOwnFields(this);
}

// Binary VA: 0xacdc20 (D1) / 0xace010 (D0)
MenuDebug::~MenuDebug()
{
    g4_MenuDebug_DestroyOwnFields(this);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048CC0, _ZTV14ProfileManager, 8); // [ZTV] 0x2048cc0
G4_BIND_VTABLE(off_204B608, _ZTV12StoryManager, 8); // [ZTV] 0x204b608
G4_BIND_VTABLE(off_205A3B0, _ZTV7MenuMgr, 8); // [ZTV] 0x205a3b0
G4_BIND_VTABLE(off_20692B0, _ZTV9MenuDebug, 8); // [ZTV] 0x20692b0
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: StoryManager sub-objects 0x204df08 & 0x204df20) ===
#include "Game/Entity/TriggerZone.h"
extern "C" void g4r_6778d0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3);

// 144-byte StoryManager::m_subObj34 polymorphic sub-object (TU05, off_204DF08 [4 slots],
// C++ base: menu::menuEventMgr::MenuEventHandler [NO virtual dtor -> D1/D0 at slots 2/3], sizeof == 144, align == 4).
class StoryManagerMenuEventSubObj : public menu::menuEventMgr::MenuEventHandler {
public:
    void OnMenuEvent(int32_t eventId, int32_t param) override; // [0] +0x00 (0x6778d0 -> g4r_6778d0)
    // [1] +0x04 inherited MenuEventHandler::WillHandleDialogClose() (0x653120 -> false)
    virtual ~StoryManagerMenuEventSubObj();                    // [2] +0x08 D1 (0x6788a0), [3] +0x0c D0 (0x6788e0)

    uint8_t     m_data04[0x70]; // +0x04..+0x73
    G4RbTreeRaw m_map74;        // +0x74..+0x8b (24 B, erased in D1/D0)
    int32_t     m_field8C;      // +0x8c (-1) -> sizeof == 0x90 (144 B)
};
static_assert(sizeof(StoryManagerMenuEventSubObj) == 0x90 && alignof(StoryManagerMenuEventSubObj) == 4, "StoryManagerMenuEventSubObj layout mismatch");
// Binary VA: 0x6778d0 -> g4r_6778d0(this, eventId, param) [void; exact x86 stack args]
void StoryManagerMenuEventSubObj::OnMenuEvent(int32_t eventId, int32_t param)
{
    g4r_6778d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), eventId, param); // G4_PTR32
}
// Binary VA: 0x6788a0 (D1) / 0x6788e0 (D0, standard operator delete)
StoryManagerMenuEventSubObj::~StoryManagerMenuEventSubObj()
{
    sub_6788A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// 52-byte StoryManager::m_subObj38 polymorphic sub-object (TU05, off_204DF20 [2 slots: D1/D0], sizeof == 52, align == 4).
class StoryManagerSubObj38 {
public:
    virtual ~StoryManagerSubObj38(); // [0] +0x00 D1 (0x674da0), [1] +0x04 D0 (0x674ea0)

    void       *m_handle04;    // +0x04
    void       *m_handle08;    // +0x08
    uint32_t    m_words0C[4];  // +0x0c..+0x1b
    G4VectorRaw m_handles1C;   // +0x1c..+0x27
    uint32_t    m_words28[2];  // +0x28..+0x2f
    uint8_t     m_flag30;      // +0x30 (+3 pad -> sizeof == 0x34 [52 B])
};
static_assert(sizeof(StoryManagerSubObj38) == 0x34 && alignof(StoryManagerSubObj38) == 4, "StoryManagerSubObj38 layout mismatch");
// Binary VA: 0x674da0 (D1) / 0x674ea0 (D0, standard operator delete)
StoryManagerSubObj38::~StoryManagerSubObj38()
{
    sub_674DA0(reinterpret_cast<uint32_t *>(this));
}

#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204DF08, _ZTV27StoryManagerMenuEventSubObj, 8); // [ZTV_PRIMARY] 0x204df08
G4_BIND_VTABLE(off_204DF20, _ZTV20StoryManagerSubObj38, 8); // [ZTV_PRIMARY] 0x204df20
// === P3A14_TAIL_END ===
