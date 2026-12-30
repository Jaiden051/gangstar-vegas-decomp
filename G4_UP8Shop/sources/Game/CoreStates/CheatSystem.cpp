#include "Game/CoreStates/CheatSystem.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>
#include <new>

extern "C" char *g4r_ba0c90(int32_t);
extern "C" int32_t g4r_bc10a0(uint32_t *, int32_t);
extern "C" int32_t g4r_bc0fc0(int32_t);

namespace {

static inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline int32_t g4_ptr32_i32(const void *p) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline void destroyCheatVector(G4VectorRaw &vec) {
    uint32_t *it = reinterpret_cast<uint32_t *>(vec.m_start);
    uint32_t *end = reinterpret_cast<uint32_t *>(vec.m_finish);
    if (it != end) {
        do {
            if (*it != 0) {
                G4_VCALL<void>(*it, 4);
            }
            *it++ = 0;
        } while (it != reinterpret_cast<uint32_t *>(vec.m_finish));
        it = reinterpret_cast<uint32_t *>(vec.m_start);
    }
    vec.m_finish = it;
}

} // namespace

// ============================================================================
// 1. Cheat (off_206AA68, 7 slots, sizeof == 28)
// ============================================================================

Cheat::Cheat(const char *name, bool sorted)
    : m_sorted(sorted),
      m_items{nullptr, nullptr, nullptr},
      m_filter{reinterpret_cast<char *>(&dword_213B814)} {
    int allocDummy = 0;
    g4_std::string::construct_from_cstr(g4_ptr32(&m_name), const_cast<char *>(name), g4_ptr32(&allocDummy));
}

Cheat::~Cheat() {
    uint32_t *it = reinterpret_cast<uint32_t *>(m_items.m_start);
    uint32_t *end = reinterpret_cast<uint32_t *>(m_items.m_finish);
    if (it != end) {
        do {
            void *elem = reinterpret_cast<void *>(static_cast<uintptr_t>(*it));
            if (*it != 0) {
                g4_std::string::Destroy(*it);
                opDelete(elem);
            }
            *it++ = 0;
        } while (it != reinterpret_cast<uint32_t *>(m_items.m_finish));
        it = reinterpret_cast<uint32_t *>(m_items.m_start);
    }
    m_items.m_finish = it;
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_filter));
    if (m_items.m_start != nullptr) {
        sub_4EB870(g4_ptr32(m_items.m_start));
    }
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_name));
}

void Cheat::Sort() {
    sub_BD23C0(g4_ptr32(this));
}

int32_t Cheat::GetSubItemValue(const char *, int32_t) {
    return -1;
}

void Cheat::VerifyLayout() {
    static_assert(sizeof(Cheat::CheatItemInfo) == 12, "CheatItemInfo size mismatch");
    static_assert(offsetof(Cheat::CheatItemInfo, m_name) == 0x00, "CheatItemInfo::m_name mismatch");
    static_assert(offsetof(Cheat::CheatItemInfo, m_id) == 0x04, "CheatItemInfo::m_id mismatch");
    static_assert(offsetof(Cheat::CheatItemInfo, m_cb) == 0x08, "CheatItemInfo::m_cb mismatch");

    static_assert(sizeof(Cheat) == 28, "Cheat size mismatch");
    static_assert(alignof(Cheat) == 4, "Cheat align mismatch");
    static_assert(offsetof(Cheat, m_name) == 0x04, "Cheat::m_name offset mismatch");
    static_assert(offsetof(Cheat, m_sorted) == 0x08, "Cheat::m_sorted offset mismatch");
    static_assert(offsetof(Cheat, m_items) == 0x0c, "Cheat::m_items offset mismatch");
    static_assert(offsetof(Cheat, m_filter) == 0x18, "Cheat::m_filter offset mismatch");
}

// ============================================================================
// 2. CheatAchievement (off_206AAA8, 7 slots, sizeof == 28)
// ============================================================================

CheatAchievement::CheatAchievement(const char *name) : Cheat(name, true) {}
CheatAchievement::~CheatAchievement() = default;

int32_t CheatAchievement::GetListCapacity() const {
    return sub_B66300();
}

void CheatAchievement::OnItemSelected(int32_t idx) {
    sub_B68000(g4_ptr32(this), idx);
}

void CheatAchievement::DoLoadItemsName() {
    sub_BA0D20(g4_ptr32(this));
}

void CheatAchievement::VerifyLayout() {
    static_assert(sizeof(CheatAchievement) == 28, "CheatAchievement size mismatch");
    static_assert(alignof(CheatAchievement) == 4, "CheatAchievement align mismatch");
}

// ============================================================================
// 3. CheatCommand (off_206AAE8, 7 slots, sizeof == 368)
// ============================================================================

CheatCommand::CheatCommand(const char *name) : Cheat(name, false) {}
CheatCommand::~CheatCommand() = default;

int32_t CheatCommand::GetListCapacity() const {
    return sub_B66320();
}

void CheatCommand::OnItemSelected(int32_t idx) {
    sub_B66330(g4_ptr32(this), idx);
}

void CheatCommand::DoLoadItemsName() {
    sub_BA1020(reinterpret_cast<uint32_t *>(this));
}

void CheatCommand::VerifyLayout() {
    static_assert(sizeof(CheatCommand) == 368, "CheatCommand size mismatch");
    static_assert(alignof(CheatCommand) == 4, "CheatCommand align mismatch");
    static_assert(offsetof(CheatCommand, m_cmdFlags) == 0x1c, "CheatCommand::m_cmdFlags offset mismatch");
}

// ============================================================================
// 4. CheatDebugSwitch (off_206AB28, 7 slots, sizeof == 28)
// ============================================================================

CheatDebugSwitch::CheatDebugSwitch(const char *name) : Cheat(name, true) {}
CheatDebugSwitch::~CheatDebugSwitch() = default;

int32_t CheatDebugSwitch::GetListCapacity() const {
    return sub_B6EC90();
}

void CheatDebugSwitch::OnItemSelected(int32_t idx) {
    sub_BA4360(g4_ptr32(this), idx);
}

void CheatDebugSwitch::DoLoadItemsName() {
    sub_BA0E00(g4_ptr32(this));
}

void CheatDebugSwitch::VerifyLayout() {
    static_assert(sizeof(CheatDebugSwitch) == 28, "CheatDebugSwitch size mismatch");
    static_assert(alignof(CheatDebugSwitch) == 4, "CheatDebugSwitch align mismatch");
}

// ============================================================================
// 5. CheatGrapher (off_206AB68, 7 slots, sizeof == 28)
// ============================================================================

CheatGrapher::CheatGrapher(const char *name) : Cheat(name, true) {}
CheatGrapher::~CheatGrapher() = default;

int32_t CheatGrapher::GetListCapacity() const {
    return sub_B92620();
}

void CheatGrapher::OnItemSelected(int32_t idx) {
    sub_B925C0(g4_ptr32(this), idx);
}

void CheatGrapher::DoLoadItemsName() {
    g4r_ba0c90(g4_ptr32_i32(this));
}

void CheatGrapher::VerifyLayout() {
    static_assert(sizeof(CheatGrapher) == 28, "CheatGrapher size mismatch");
    static_assert(alignof(CheatGrapher) == 4, "CheatGrapher align mismatch");
}

// ============================================================================
// 6. CheatScript (off_206ABA8, 7 slots, sizeof == 28)
// ============================================================================

CheatScript::CheatScript(const char *name) : Cheat(name, true) {}
CheatScript::~CheatScript() = default;

int32_t CheatScript::GetListCapacity() const {
    return sub_B66360();
}

void CheatScript::OnItemSelected(int32_t idx) {
    g4r_bc10a0(reinterpret_cast<uint32_t *>(this), idx);
}

void CheatScript::DoLoadItemsName() {
    g4r_bc0fc0(g4_ptr32_i32(this));
}

void CheatScript::VerifyLayout() {
    static_assert(sizeof(CheatScript) == 28, "CheatScript size mismatch");
    static_assert(alignof(CheatScript) == 4, "CheatScript align mismatch");
}

// ============================================================================
// 7. CheatSpawn (off_206ABE8, 7 slots, sizeof == 32)
// ============================================================================

CheatSpawn::CheatSpawn(const char *category, const char *name) : Cheat(name, true) {
    int allocDummy = 0;
    g4_std::string::construct_from_cstr(g4_ptr32(&m_category), const_cast<char *>(category), g4_ptr32(&allocDummy));
}

CheatSpawn::~CheatSpawn() {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_category));
}

int32_t CheatSpawn::GetListCapacity() const {
    return sub_B6ABE0();
}

void CheatSpawn::OnItemSelected(int32_t idx) {
    sub_B73510(reinterpret_cast<uint32_t *>(this), idx);
}

void CheatSpawn::DoLoadItemsName() {
    sub_BA0B50(g4_ptr32(this));
}

void CheatSpawn::VerifyLayout() {
    static_assert(sizeof(CheatSpawn) == 32, "CheatSpawn size mismatch");
    static_assert(alignof(CheatSpawn) == 4, "CheatSpawn align mismatch");
    static_assert(offsetof(CheatSpawn, m_category) == 0x1c, "CheatSpawn::m_category offset mismatch");
}

// ============================================================================
// 8. CheatStat (off_206AC28, 7 slots, sizeof == 28)
// ============================================================================

CheatStat::CheatStat(const char *name) : Cheat(name, false) {}
CheatStat::~CheatStat() = default;

int32_t CheatStat::GetListCapacity() const {
    return sub_B6EE70();
}

void CheatStat::OnItemSelected(int32_t idx) {
    sub_B6ED20(g4_ptr32(this), static_cast<unsigned int>(idx));
}

void CheatStat::DoLoadItemsName() {
    sub_BA0A40(g4_ptr32(this));
}

void CheatStat::VerifyLayout() {
    static_assert(sizeof(CheatStat) == 28, "CheatStat size mismatch");
    static_assert(alignof(CheatStat) == 4, "CheatStat align mismatch");
}

// ============================================================================
// 9. CheatTrace (off_206AC68, 7 slots, sizeof == 28)
// ============================================================================

CheatTrace::CheatTrace(const char *name) : Cheat(name, true) {}
CheatTrace::~CheatTrace() = default;

int32_t CheatTrace::GetListCapacity() const {
    return sub_B6F930();
}

void CheatTrace::OnItemSelected(int32_t idx) {
    sub_B6F7D0(g4_ptr32(this), idx);
}

int32_t CheatTrace::GetSubItemValue(const char *s, int32_t i) {
    return sub_B6F280(g4_ptr32(this), const_cast<char *>(s), i);
}

void CheatTrace::DoLoadItemsName() {
    sub_BA0970(g4_ptr32(this));
}

void CheatTrace::VerifyLayout() {
    static_assert(sizeof(CheatTrace) == 28, "CheatTrace size mismatch");
    static_assert(alignof(CheatTrace) == 4, "CheatTrace align mismatch");
}

// ============================================================================
// 10. CheatMenu (off_206AB90, 2 slots, sizeof == 40, dsize == 37)
// ============================================================================

CheatMenu::CheatMenu()
    : m_cheats{nullptr, nullptr, nullptr},
      m_scriptCheats{nullptr, nullptr, nullptr},
      m_field1C(false),
      m_filter{reinterpret_cast<char *>(&dword_213B814)},
      m_isOpen(false) {
    uint32_t nullSlot = 0;
    g4_std::vector_Cheat_GameAllocator_Chea_10c78e::M_fill_insert(
        g4_ptr32(&m_cheats), nullptr, 8, g4_ptr32(&nullSlot));
    g4_std::vector_Cheat_GameAllocator_Chea_10c78e::M_fill_insert(
        g4_ptr32(&m_scriptCheats), nullptr, 1, g4_ptr32(&nullSlot));

    Cheat **cheats = reinterpret_cast<Cheat **>(m_cheats.m_start);
    cheats[0] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatGrapher), 1))))
                    CheatGrapher("Grapher");
    cheats[1] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatDebugSwitch), 1))))
                    CheatDebugSwitch("Debug Switches");
    cheats[2] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatScript), 1))))
                    CheatScript("Scripts");
    cheats[3] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatStat), 1))))
                    CheatStat("Stats");
    cheats[4] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatTrace), 1))))
                    CheatTrace("Traces");
    cheats[5] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatCommand), 1))))
                    CheatCommand("Commands");
    cheats[6] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatSpawn), 1))))
                    CheatSpawn("Primitive", "Spawn");
    cheats[7] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatAchievement), 1))))
                    CheatAchievement("Achievements");

    Cheat **scripts = reinterpret_cast<Cheat **>(m_scriptCheats.m_start);
    scripts[0] = new (reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CheatScript), 1))))
                     CheatScript("Scripts");
}

CheatMenu::~CheatMenu() {
    destroyCheatVector(m_cheats);
    destroyCheatVector(m_scriptCheats);
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&m_filter));
    if (m_scriptCheats.m_start != nullptr) {
        sub_4EB870(g4_ptr32(m_scriptCheats.m_start));
    }
    if (m_cheats.m_start != nullptr) {
        sub_4EB870(g4_ptr32(m_cheats.m_start));
    }
}

void CheatMenu::VerifyLayout() {
    static_assert(sizeof(CheatMenu) == 40, "CheatMenu size mismatch");
    static_assert(alignof(CheatMenu) == 4, "CheatMenu align mismatch");
    static_assert(offsetof(CheatMenu, m_cheats) == 0x04, "CheatMenu::m_cheats offset mismatch");
    static_assert(offsetof(CheatMenu, m_scriptCheats) == 0x10, "CheatMenu::m_scriptCheats offset mismatch");
    static_assert(offsetof(CheatMenu, m_field1C) == 0x1c, "CheatMenu::m_field1C offset mismatch");
    static_assert(offsetof(CheatMenu, m_filter) == 0x20, "CheatMenu::m_filter offset mismatch");
    static_assert(offsetof(CheatMenu, m_isOpen) == 0x24, "CheatMenu::m_isOpen offset mismatch");
    struct TailProbe : CheatMenu { uint8_t tail; };
    static_assert(offsetof(TailProbe, tail) == 37, "CheatMenu dsize mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206AA68, _ZTV5Cheat, 8); // [ZTV] 0x206aa68
G4_BIND_VTABLE(off_206AAA8, _ZTV16CheatAchievement, 8); // [ZTV] 0x206aaa8
G4_BIND_VTABLE(off_206AAE8, _ZTV12CheatCommand, 8); // [ZTV] 0x206aae8
G4_BIND_VTABLE(off_206AB28, _ZTV16CheatDebugSwitch, 8); // [ZTV] 0x206ab28
G4_BIND_VTABLE(off_206AB68, _ZTV12CheatGrapher, 8); // [ZTV] 0x206ab68
G4_BIND_VTABLE(off_206AB90, _ZTV9CheatMenu, 8); // [ZTV] 0x206ab90
G4_BIND_VTABLE(off_206ABA8, _ZTV11CheatScript, 8); // [ZTV] 0x206aba8
G4_BIND_VTABLE(off_206ABE8, _ZTV10CheatSpawn, 8); // [ZTV] 0x206abe8
G4_BIND_VTABLE(off_206AC28, _ZTV9CheatStat, 8); // [ZTV] 0x206ac28
G4_BIND_VTABLE(off_206AC68, _ZTV10CheatTrace, 8); // [ZTV] 0x206ac68
// Bound 10 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
