#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void    g4r_890500(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_9ee8c0(int32_t g4p_arg0, char **g4p_a2);
void    g4r_a8e8f0(uint32_t *g4p_a1, uint32_t *g4p_a2);
}

namespace {

static inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline int32_t g4_ptr32_i32(const void *p) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline char *g4_empty_cow_str() {
    return reinterpret_cast<char *>(&dword_213B814);
}

static inline void zeroVector(G4VectorRaw &v) {
    v.m_start = nullptr;
    v.m_finish = nullptr;
    v.m_endOfStorage = nullptr;
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tailByte;
};

struct StrUintPair8 {
    G4CowStringSlot m_str;
    uint32_t        m_val;
};

static_assert(sizeof(StrUintPair8) == 8, "StrUintPair8 size mismatch");

} // namespace

// ============================================================================
// 1. GlfTweakableBase
// ============================================================================

GlfTweakableBase::GlfTweakableBase() {
    m_rootGroupName.data = g4_empty_cow_str();
    m_rootValues.m_keyComparePad = 0;
    m_rootValues.m_headerColor = 0;
    m_rootValues.m_parent = nullptr;
    m_rootValues.m_left = &m_rootValues.m_headerColor;
    m_rootValues.m_right = &m_rootValues.m_headerColor;
    m_rootValues.m_nodeCount = 0;
    zeroVector(m_rootValueOrder);
    zeroVector(m_rootSubGroups);
    m_rootParentGroup = nullptr;
    m_currentGroup = &m_rootGroupName;
    m_instanceName.data = g4_empty_cow_str();
    zeroVector(m_listeners);
    m_field50 = 0;
    m_isPersistent = false;
}

GlfTweakableBase::~GlfTweakableBase() {
    if (m_listeners.m_start != nullptr) {
        opDelete(m_listeners.m_start);
    }
    g4_std::string::Destroy(&m_instanceName);
    sub_7E9150(g4_ptr32(&m_rootGroupName));
    if (m_rootSubGroups.m_start != nullptr) {
        opDelete(m_rootSubGroups.m_start);
    }
    G4CowStringSlot *it = static_cast<G4CowStringSlot *>(m_rootValueOrder.m_start);
    G4CowStringSlot *end = static_cast<G4CowStringSlot *>(m_rootValueOrder.m_finish);
    for (; it != end; ++it) {
        g4_std::string::Destroy(it);
    }
    if (m_rootValueOrder.m_start != nullptr) {
        opDelete(m_rootValueOrder.m_start);
    }
    g4_std::Rb_tree_string_pair_string_const_ed633f::M_erase(
        g4_ptr32(&m_rootValues),
        reinterpret_cast<uint32_t *>(m_rootValues.m_parent));
    g4_std::string::Destroy(&m_rootGroupName);
}

const char *GlfTweakableBase::GetInstanceName() const {
    return m_instanceName.data;
}

void GlfTweakableBase::WriteValues(void * /*outStr*/) {
}

void GlfTweakableBase::OnSetValue(const void * /*nameStr*/) {
}

void GlfTweakableBase::VerifyLayout() {
    static_assert(sizeof(GlfTweakableBase) == 88, "GlfTweakableBase size mismatch");
    static_assert(alignof(GlfTweakableBase) == 4, "GlfTweakableBase align mismatch");
    static_assert(offsetof(TailProbe<GlfTweakableBase>, tailByte) == 85, "GlfTweakableBase dsize must be 85");
    static_assert(offsetof(GlfTweakableBase, m_rootGroupName) == 0x04, "m_rootGroupName offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_rootValues) == 0x08, "m_rootValues offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_rootValueOrder) == 0x20, "m_rootValueOrder offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_rootSubGroups) == 0x2c, "m_rootSubGroups offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_rootParentGroup) == 0x38, "m_rootParentGroup offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_currentGroup) == 0x3c, "m_currentGroup offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_instanceName) == 0x40, "m_instanceName offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_listeners) == 0x44, "m_listeners offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_field50) == 0x50, "m_field50 offset mismatch");
    static_assert(offsetof(GlfTweakableBase, m_isPersistent) == 0x54, "m_isPersistent offset mismatch");
}

// ============================================================================
// 2. glitch::debugger::CTweakable
// ============================================================================

namespace glitch {
namespace debugger {

CTweakable::CTweakable()
    : m_debugger(nullptr) {
}

CTweakable::CTweakable(void *debugger)
    : m_debugger(debugger) {
}

CTweakable::~CTweakable() {
}

const char *CTweakable::GetInstanceName() const {
    return getInstanceName();
}

void CTweakable::OnSetValue(const void *nameStr) {
    onSetValue(nameStr);
}

const char *CTweakable::getInstanceName() const {
    return m_instanceName.data;
}

void CTweakable::onSetValue(const void * /*nameStr*/) {
}

void CTweakable::VerifyLayout() {
    static_assert(sizeof(CTweakable) == 92, "CTweakable size mismatch");
    static_assert(alignof(CTweakable) == 4, "CTweakable align mismatch");
    static_assert(offsetof(CTweakable, m_debugger) == 0x58, "CTweakable::m_debugger offset mismatch");
}

} // namespace debugger
} // namespace glitch

// ============================================================================
// 3. MenuTweak
// ============================================================================

MenuTweak::MenuTweak() {
}

MenuTweak::~MenuTweak() {
}

void MenuTweak::VerifyLayout() {
    static_assert(sizeof(MenuTweak) == 92, "MenuTweak size mismatch");
    static_assert(alignof(MenuTweak) == 4, "MenuTweak align mismatch");
}

// ============================================================================
// 4. VehicleTab
// ============================================================================

VehicleTab::VehicleTab()
    : m_vehicle(nullptr)
    , m_field64(0)
    , m_flag68(false)
    , m_flag69(false)
    , m_float6C(0.0f)
    , m_float70(0.0f) {
    m_str60.data = g4_empty_cow_str();
}

VehicleTab::~VehicleTab() {
    g4_std::string::Destroy(&m_str60);
}

void VehicleTab::onSetValue(const void *nameStr) {
    g4r_890500(g4_ptr32_i32(this), g4_ptr32_i32(nameStr));
}

void VehicleTab::VerifyLayout() {
    static_assert(sizeof(VehicleTab) == 116, "VehicleTab size mismatch");
    static_assert(alignof(VehicleTab) == 4, "VehicleTab align mismatch");
    static_assert(offsetof(VehicleTab, m_vehicle) == 0x5c, "VehicleTab::m_vehicle mismatch");
    static_assert(offsetof(VehicleTab, m_str60) == 0x60, "VehicleTab::m_str60 mismatch");
    static_assert(offsetof(VehicleTab, m_field64) == 0x64, "VehicleTab::m_field64 mismatch");
    static_assert(offsetof(VehicleTab, m_flag68) == 0x68, "VehicleTab::m_flag68 mismatch");
    static_assert(offsetof(VehicleTab, m_flag69) == 0x69, "VehicleTab::m_flag69 mismatch");
    static_assert(offsetof(VehicleTab, m_float6C) == 0x6c, "VehicleTab::m_float6C mismatch");
    static_assert(offsetof(VehicleTab, m_float70) == 0x70, "VehicleTab::m_float70 mismatch");
}

// ============================================================================
// 5. DrivingControlTab
// ============================================================================

DrivingControlTab::DrivingControlTab()
    : m_handler(nullptr) {
}

DrivingControlTab::~DrivingControlTab() {
}

void DrivingControlTab::onSetValue(const void * /*nameStr*/) {
}

void DrivingControlTab::VerifyLayout() {
    static_assert(sizeof(DrivingControlTab) == 96, "DrivingControlTab size mismatch");
    static_assert(alignof(DrivingControlTab) == 4, "DrivingControlTab align mismatch");
    static_assert(offsetof(DrivingControlTab, m_handler) == 0x5c, "DrivingControlTab::m_handler mismatch");
}

// ============================================================================
// 6. CharacterTab
// ============================================================================

CharacterTab::CharacterTab()
    : m_character(nullptr)
    , m_field6C(0)
    , m_heapArray70(nullptr) {
    zeroVector(m_modules);
    std::memset(m_state74, 0, sizeof(m_state74));
    for (int i = 0; i < 5; ++i) {
        m_str130[i].data = g4_empty_cow_str();
    }
}

CharacterTab::~CharacterTab() {
    if (m_heapArray70 != nullptr) {
        opDeleteArray(m_heapArray70);
    }
    m_heapArray70 = nullptr;
    for (int i = 4; i >= 0; --i) {
        g4_std::string::Destroy(&m_str130[i]);
    }
    ModuleInfo *it = static_cast<ModuleInfo *>(m_modules.m_start);
    ModuleInfo *end = static_cast<ModuleInfo *>(m_modules.m_finish);
    for (; it != end; ++it) {
        g4_std::string::Destroy(&it->m_name);
    }
    if (m_modules.m_start != nullptr) {
        sub_4EB870(g4_ptr32(m_modules.m_start));
    }
}

void CharacterTab::onSetValue(const void *nameStr) {
    g4r_9ee8c0(g4_ptr32_i32(this), reinterpret_cast<char **>(const_cast<void *>(nameStr)));
}

void CharacterTab::VerifyLayout() {
    static_assert(sizeof(ModuleInfo) == 8, "CharacterTab::ModuleInfo size mismatch");
    static_assert(sizeof(CharacterTab) == 324, "CharacterTab size mismatch");
    static_assert(alignof(CharacterTab) == 4, "CharacterTab align mismatch");
    static_assert(offsetof(CharacterTab, m_modules) == 0x5c, "CharacterTab::m_modules mismatch");
    static_assert(offsetof(CharacterTab, m_character) == 0x68, "CharacterTab::m_character mismatch");
    static_assert(offsetof(CharacterTab, m_field6C) == 0x6c, "CharacterTab::m_field6C mismatch");
    static_assert(offsetof(CharacterTab, m_heapArray70) == 0x70, "CharacterTab::m_heapArray70 mismatch");
    static_assert(offsetof(CharacterTab, m_state74) == 0x74, "CharacterTab::m_state74 mismatch");
    static_assert(offsetof(CharacterTab, m_str130) == 0x130, "CharacterTab::m_str130 mismatch");
}

// ============================================================================
// 7. SpawnManagerTweaks
// ============================================================================

SpawnManagerTweaks::SpawnManagerTweaks()
    : m_addToDebugger(false) {
    m_buttonStr.data = g4_empty_cow_str();
}

SpawnManagerTweaks::~SpawnManagerTweaks() {
    g4_std::string::Destroy(&m_buttonStr);
}

void SpawnManagerTweaks::onSetValue(const void *nameStr) {
    sub_A87B30(g4_ptr32(this), g4_ptr32(nameStr));
}

void SpawnManagerTweaks::VerifyLayout() {
    static_assert(sizeof(SpawnManagerTweaks) == 100, "SpawnManagerTweaks size mismatch");
    static_assert(alignof(SpawnManagerTweaks) == 4, "SpawnManagerTweaks align mismatch");
    static_assert(offsetof(TailProbe<SpawnManagerTweaks>, tailByte) == 97, "SpawnManagerTweaks dsize must be 97");
    static_assert(offsetof(SpawnManagerTweaks, m_buttonStr) == 0x5c, "SpawnManagerTweaks::m_buttonStr mismatch");
    static_assert(offsetof(SpawnManagerTweaks, m_addToDebugger) == 0x60, "SpawnManagerTweaks::m_addToDebugger mismatch");
}

// ============================================================================
// 8. PathFindingTweaks
// ============================================================================

PathFindingTweaks::PathFindingTweaks()
    : m_nodeFlagShift(5) {
    m_buttonStr.data = g4_empty_cow_str();
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 4; ++j) {
            m_drawNavMeshNodes[i][j] = true;
        }
        m_drawQuadtree[i] = false;
    }
}

PathFindingTweaks::~PathFindingTweaks() {
    g4_std::string::Destroy(&m_buttonStr);
}

void PathFindingTweaks::onSetValue(const void * /*nameStr*/) {
    sub_A86790(g4_ptr32(this));
}

void PathFindingTweaks::VerifyLayout() {
    static_assert(sizeof(PathFindingTweaks) == 112, "PathFindingTweaks size mismatch");
    static_assert(alignof(PathFindingTweaks) == 4, "PathFindingTweaks align mismatch");
    static_assert(offsetof(PathFindingTweaks, m_buttonStr) == 0x5c, "PathFindingTweaks::m_buttonStr mismatch");
    static_assert(offsetof(PathFindingTweaks, m_drawNavMeshNodes) == 0x60, "PathFindingTweaks::m_drawNavMeshNodes mismatch");
    static_assert(offsetof(PathFindingTweaks, m_drawQuadtree) == 0x68, "PathFindingTweaks::m_drawQuadtree mismatch");
    static_assert(offsetof(PathFindingTweaks, m_nodeFlagShift) == 0x6c, "PathFindingTweaks::m_nodeFlagShift mismatch");
}

// ============================================================================
// 9. DebuggingTweaks
// ============================================================================

DebuggingTweaks::DebuggingTweaks() {
    m_buttonStr.data = g4_empty_cow_str();
}

DebuggingTweaks::~DebuggingTweaks() {
    g4_std::string::Destroy(&m_buttonStr);
}

void DebuggingTweaks::onSetValue(const void * /*nameStr*/) {
}

void DebuggingTweaks::VerifyLayout() {
    static_assert(sizeof(DebuggingTweaks) == 96, "DebuggingTweaks size mismatch");
    static_assert(alignof(DebuggingTweaks) == 4, "DebuggingTweaks align mismatch");
    static_assert(offsetof(DebuggingTweaks, m_buttonStr) == 0x5c, "DebuggingTweaks::m_buttonStr mismatch");
}

// ============================================================================
// 10. CubeMapTweaks
// ============================================================================

CubeMapTweaks::CubeMapTweaks() {
}

CubeMapTweaks::CubeMapTweaks(void *debugger)
    : CTweakable(debugger) {
    g4_std_compat::string_assign(g4_ptr32(&m_instanceName), "Cube Map", 8u);
}

CubeMapTweaks::~CubeMapTweaks() {
}

void CubeMapTweaks::VerifyLayout() {
    static_assert(sizeof(CubeMapTweaks) == 92, "CubeMapTweaks size mismatch");
    static_assert(alignof(CubeMapTweaks) == 4, "CubeMapTweaks align mismatch");
}

// ============================================================================
// 11. TreeTweaks
// ============================================================================

TreeTweaks::TreeTweaks() {
}

TreeTweaks::~TreeTweaks() {
}

void TreeTweaks::onSetValue(const void * /*nameStr*/) {
    sub_A86A50();
}

void TreeTweaks::VerifyLayout() {
    static_assert(sizeof(TreeTweaks) == 92, "TreeTweaks size mismatch");
    static_assert(alignof(TreeTweaks) == 4, "TreeTweaks align mismatch");
}

// ============================================================================
// 12. WaterTweaks
// ============================================================================

WaterTweaks::WaterTweaks() {
}

WaterTweaks::~WaterTweaks() {
}

void WaterTweaks::VerifyLayout() {
    static_assert(sizeof(WaterTweaks) == 92, "WaterTweaks size mismatch");
    static_assert(alignof(WaterTweaks) == 4, "WaterTweaks align mismatch");
}

// ============================================================================
// 13. PhysicTweaks
// ============================================================================

PhysicTweaks::PhysicTweaks() {
}

PhysicTweaks::~PhysicTweaks() {
}

void PhysicTweaks::VerifyLayout() {
    static_assert(sizeof(PhysicTweaks) == 92, "PhysicTweaks size mismatch");
    static_assert(alignof(PhysicTweaks) == 4, "PhysicTweaks align mismatch");
}

// ============================================================================
// 14. HUDDebugs
// ============================================================================

HUDDebugs::HUDDebugs() {
    m_toggleHudBtn.data = g4_empty_cow_str();
    m_toggleScreenBtn.data = g4_empty_cow_str();
}

HUDDebugs::~HUDDebugs() {
    g4_std::string::Destroy(&m_toggleScreenBtn);
    g4_std::string::Destroy(&m_toggleHudBtn);
}

void HUDDebugs::onSetValue(const void *nameStr) {
    sub_A877A0(g4_ptr32(this), g4_ptr32(nameStr));
}

void HUDDebugs::VerifyLayout() {
    static_assert(sizeof(HUDDebugs) == 100, "HUDDebugs size mismatch");
    static_assert(alignof(HUDDebugs) == 4, "HUDDebugs align mismatch");
    static_assert(offsetof(HUDDebugs, m_toggleHudBtn) == 0x5c, "HUDDebugs::m_toggleHudBtn mismatch");
    static_assert(offsetof(HUDDebugs, m_toggleScreenBtn) == 0x60, "HUDDebugs::m_toggleScreenBtn mismatch");
}

// ============================================================================
// 15. CameraDebugs
// ============================================================================

CameraDebugs::CameraDebugs() {
}

CameraDebugs::~CameraDebugs() {
}

void CameraDebugs::VerifyLayout() {
    static_assert(sizeof(CameraDebugs) == 92, "CameraDebugs size mismatch");
    static_assert(alignof(CameraDebugs) == 4, "CameraDebugs align mismatch");
}

// ============================================================================
// 16. OptimTweaks
// ============================================================================

OptimTweaks::OptimTweaks() {
}

OptimTweaks::~OptimTweaks() {
}

void OptimTweaks::onSetValue(const void * /*nameStr*/) {
}

void OptimTweaks::VerifyLayout() {
    static_assert(sizeof(OptimTweaks) == 92, "OptimTweaks size mismatch");
    static_assert(alignof(OptimTweaks) == 4, "OptimTweaks align mismatch");
}

// ============================================================================
// 17. Cinematic
// ============================================================================

Cinematic::Cinematic() {
    for (int i = 0; i < 3; ++i) {
        m_sources[i].m_selectedIdx = 0;
        m_sources[i].m_buttonLabel.data = g4_empty_cow_str();
        m_sources[i].m_directory = nullptr;
        zeroVector(m_sources[i].m_entries);
        m_sources[i].m_groupName = nullptr;
        m_sources[i].m_playLabel = nullptr;
    }
    m_stopButton.data = g4_empty_cow_str();
}

Cinematic::~Cinematic() {
    g4_std::string::Destroy(&m_stopButton);
    for (int i = 2; i >= 0; --i) {
        StrUintPair8 *it = static_cast<StrUintPair8 *>(m_sources[i].m_entries.m_start);
        StrUintPair8 *end = static_cast<StrUintPair8 *>(m_sources[i].m_entries.m_finish);
        for (; it != end; ++it) {
            g4_std::string::Destroy(&it->m_str);
        }
        if (m_sources[i].m_entries.m_start != nullptr) {
            sub_4EB870(g4_ptr32(m_sources[i].m_entries.m_start));
        }
        g4_std::string::Destroy(&m_sources[i].m_buttonLabel);
    }
}

void Cinematic::onSetValue(const void *nameStr) {
    g4r_a8e8f0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(nameStr)));
}

void Cinematic::VerifyLayout() {
    static_assert(sizeof(SourceSlot) == 32, "Cinematic::SourceSlot size mismatch");
    static_assert(offsetof(SourceSlot, m_selectedIdx) == 0x00, "SourceSlot::m_selectedIdx mismatch");
    static_assert(offsetof(SourceSlot, m_buttonLabel) == 0x04, "SourceSlot::m_buttonLabel mismatch");
    static_assert(offsetof(SourceSlot, m_directory) == 0x08, "SourceSlot::m_directory mismatch");
    static_assert(offsetof(SourceSlot, m_entries) == 0x0c, "SourceSlot::m_entries mismatch");
    static_assert(offsetof(SourceSlot, m_groupName) == 0x18, "SourceSlot::m_groupName mismatch");
    static_assert(offsetof(SourceSlot, m_playLabel) == 0x1c, "SourceSlot::m_playLabel mismatch");
    static_assert(sizeof(Cinematic) == 192, "Cinematic size mismatch");
    static_assert(alignof(Cinematic) == 4, "Cinematic align mismatch");
    static_assert(offsetof(Cinematic, m_sources) == 0x5c, "Cinematic::m_sources mismatch");
    static_assert(offsetof(Cinematic, m_stopButton) == 0xbc, "Cinematic::m_stopButton mismatch");
}

// ============================================================================
// 18. GlobalTweaks
// ============================================================================

GlobalTweaks::GlobalTweaks()
    : m_field5C(0)
    , m_field60(0)
    , m_flag64(false) {
    m_str68.data = g4_empty_cow_str();
    m_str6C.data = g4_empty_cow_str();
    m_str70.data = g4_empty_cow_str();
}

GlobalTweaks::~GlobalTweaks() {
    g4_std::string::Destroy(&m_str70);
    g4_std::string::Destroy(&m_str6C);
    g4_std::string::Destroy(&m_str68);
}

void GlobalTweaks::onSetValue(const void *nameStr) {
    sub_A89810(g4_ptr32(this), reinterpret_cast<const void **>(const_cast<void *>(nameStr)));
}

void GlobalTweaks::VerifyLayout() {
    static_assert(sizeof(GlobalTweaks) == 116, "GlobalTweaks size mismatch");
    static_assert(alignof(GlobalTweaks) == 4, "GlobalTweaks align mismatch");
    static_assert(offsetof(GlobalTweaks, m_field5C) == 0x5c, "GlobalTweaks::m_field5C mismatch");
    static_assert(offsetof(GlobalTweaks, m_field60) == 0x60, "GlobalTweaks::m_field60 mismatch");
    static_assert(offsetof(GlobalTweaks, m_flag64) == 0x64, "GlobalTweaks::m_flag64 mismatch");
    static_assert(offsetof(GlobalTweaks, m_str68) == 0x68, "GlobalTweaks::m_str68 mismatch");
    static_assert(offsetof(GlobalTweaks, m_str6C) == 0x6c, "GlobalTweaks::m_str6C mismatch");
    static_assert(offsetof(GlobalTweaks, m_str70) == 0x70, "GlobalTweaks::m_str70 mismatch");
}
