#include "Core/Utils/DecompTypes.h"
#include "Game/Navigation/NavMeshAndPathFinding.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

inline int g4_ptr32(const void *p)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline void initEmptyRbTree(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0u;
    tree.m_headerColor = 0u;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0u;
}

} // namespace

// ============================================================================
// 1. NavMesh (TU08, off_20586D8, sizeof=28)
// ============================================================================

// Binary VA: 0x6dedd0
NavMesh::NavMesh()
    : m_vec04{nullptr, nullptr, nullptr},
      m_array10(nullptr),
      m_nodes(nullptr),
      m_count18(0u),
      m_count1A(0u)
{
}

// Binary VA: 0x6d4c70 (D1) / 0x6d90f0 (D0)
NavMesh::~NavMesh()
{
    if (m_nodes != nullptr)
    {
        uint32_t *cookiePtr = reinterpret_cast<uint32_t *>(m_nodes) - 1;
        const uint32_t count = *cookiePtr;
        for (uint32_t i = count; i != 0u; --i)
        {
            NavMeshPathFindingNode *elem = m_nodes + (i - 1u);
            G4_VCALL<void>(elem, 0);
        }
        opDeleteArray(cookiePtr);
    }
    if (m_array10 != nullptr)
        opDeleteArray(m_array10);
    m_vec04.m_finish = m_vec04.m_start;
    if (m_vec04.m_start != nullptr)
        opDelete(static_cast<uint32_t *>(m_vec04.m_start));
}

void NavMesh::VerifyLayout()
{
    static_assert(sizeof(NavMesh) == 28, "NavMesh size mismatch");
    static_assert(alignof(NavMesh) == 4, "NavMesh align mismatch");
    static_assert(offsetof(NavMesh, m_vec04) == 0x04, "m_vec04 offset mismatch");
    static_assert(offsetof(NavMesh, m_array10) == 0x10, "m_array10 offset mismatch");
    static_assert(offsetof(NavMesh, m_nodes) == 0x14, "m_nodes offset mismatch");
    static_assert(offsetof(NavMesh, m_count18) == 0x18, "m_count18 offset mismatch");
    static_assert(offsetof(NavMesh, m_count1A) == 0x1a, "m_count1A offset mismatch");
}

// ============================================================================
// 2. PathFindingNode (TU08, off_20587A8, sizeof=16)
// ============================================================================

// Binary VA: 0x6e23b0
PathFindingNode::PathFindingNode()
    : m_nodeField04(0u),
      m_gCost(-1.0f),
      m_hCost(-1.0f)
{
}

// Binary VA: 0x6d3e40 (D1) / 0x6d4ae0 (D0)
PathFindingNode::~PathFindingNode() = default;

// Binary VA: 0x6d3e60 (xmmword_1C7C280 = {0.0f, 0.0f, 1.0f, 1.0f})
G4Line2Df PathFindingNode::GetLine2d() const
{
    return G4Line2Df{0.0f, 0.0f, 1.0f, 1.0f};
}

void PathFindingNode::VerifyLayout()
{
    static_assert(sizeof(G4Line2Df) == 16, "G4Line2Df size mismatch");
    static_assert(alignof(G4Line2Df) == 4, "G4Line2Df align mismatch");
    static_assert(sizeof(PathFindingNode) == 16, "PathFindingNode size mismatch");
    static_assert(alignof(PathFindingNode) == 4, "PathFindingNode align mismatch");
    static_assert(offsetof(PathFindingNode, m_nodeField04) == 0x04, "m_nodeField04 offset mismatch");
    static_assert(offsetof(PathFindingNode, m_gCost) == 0x08, "m_gCost offset mismatch");
    static_assert(offsetof(PathFindingNode, m_hCost) == 0x0c, "m_hCost offset mismatch");
}

// ============================================================================
// 3. NavMeshPathFindingNode (TU08, off_2058748, sizeof=64)
// ============================================================================

// Binary VA: 0x6e0b30
NavMeshPathFindingNode::NavMeshPathFindingNode()
    : PathFindingNode(),
      m_neighborIds{0xFFFFu, 0xFFFFu, 0xFFFFu, 0xFFFFu, 0xFFFFu,
                    0xFFFFu, 0xFFFFu, 0xFFFFu, 0xFFFFu},
      m_neighborCount24(0u),
      m_position{0.0f, 0.0f, 0.0f},
      m_center{0.0f, 0.0f, 0.0f}
{
    m_flags22 &= 0x8000u;
}

NavMeshPathFindingNode::~NavMeshPathFindingNode() = default;

const G4Vec3f &NavMeshPathFindingNode::GetPosition() const { return m_position; }
int32_t NavMeshPathFindingNode::GetNumNeighbors(bool) const { return m_neighborCount24; }

PathFindingNode *NavMeshPathFindingNode::GetNeighbor(int32_t idx, bool) const
{
    return reinterpret_cast<PathFindingNode *>(
        static_cast<uintptr_t>(sub_6DDDF0(g4_ptr32(this), idx))); // G4_PTR32
}

double NavMeshPathFindingNode::GetCostToNeighbor(Character *ch, int32_t idx, int32_t flags)
{
    return static_cast<double>(sub_6E1980(g4_ptr32(this), g4_ptr32(ch), idx, flags));
}

double NavMeshPathFindingNode::GetCostToGoal() const
{
    return static_cast<double>(sub_6DDC80(g4_ptr32(this)));
}

int32_t NavMeshPathFindingNode::GetFlags() const { return static_cast<int32_t>(m_flags22 & 0x7FFFu); }

bool NavMeshPathFindingNode::GetFlag(int32_t flag) const
{
    return ((m_flags22 & 0x7FFFu) & static_cast<uint16_t>(flag)) != 0u;
}

void NavMeshPathFindingNode::SetFlag(int32_t flag, bool value)
{
    const uint16_t highBit = static_cast<uint16_t>(m_flags22 & 0x8000u);
    uint16_t lowBits = static_cast<uint16_t>(m_flags22 & 0x7FFFu);
    if (value)
        lowBits = static_cast<uint16_t>((lowBits | static_cast<uint16_t>(flag)) & 0x7FFFu);
    else
        lowBits = static_cast<uint16_t>(lowBits & ~static_cast<uint16_t>(flag));
    m_flags22 = static_cast<uint16_t>(lowBits | highBit);
}

void NavMeshPathFindingNode::SetFlags(int32_t flags, int32_t mask)
{
    const uint16_t highBit = static_cast<uint16_t>(m_flags22 & 0x8000u);
    const uint16_t f = static_cast<uint16_t>(flags);
    const uint16_t m = static_cast<uint16_t>(mask);
    const uint16_t lowBits = static_cast<uint16_t>(((m_flags22 & 0x7FFFu) & ~f) | (f & m & 0x7FFFu));
    m_flags22 = static_cast<uint16_t>(lowBits | highBit);
}

void NavMeshPathFindingNode::SetFlags(int32_t flags)
{
    m_flags22 = static_cast<uint16_t>((m_flags22 & 0x8000u) | (static_cast<uint32_t>(flags) & 0x7FFFu));
}

void NavMeshPathFindingNode::AddNeighbor(uint16_t neighborId)
{
    sub_6D5120(g4_ptr32(this), static_cast<int16_t>(neighborId));
}

int32_t NavMeshPathFindingNode::GetNeighborId(int32_t idx, bool) const
{
    return m_neighborIds[idx];
}

bool NavMeshPathFindingNode::IsObstacle() const { return (m_flags22 & 0xFu) != 0u; }
bool NavMeshPathFindingNode::IsObstructed() const { return GetFlag(16); }

void NavMeshPathFindingNode::VerifyLayout()
{
    static_assert(sizeof(NavMeshPathFindingNode) == 64, "NavMeshPathFindingNode size mismatch");
    static_assert(alignof(NavMeshPathFindingNode) == 4, "NavMeshPathFindingNode align mismatch");
    static_assert(offsetof(NavMeshPathFindingNode, m_neighborIds) == 0x10, "m_neighborIds offset mismatch");
    static_assert(offsetof(NavMeshPathFindingNode, m_flags22) == 0x22, "m_flags22 offset mismatch");
    static_assert(offsetof(NavMeshPathFindingNode, m_neighborCount24) == 0x24, "m_neighborCount24 offset mismatch");
    static_assert(offsetof(NavMeshPathFindingNode, m_position) == 0x28, "m_position offset mismatch");
    static_assert(offsetof(NavMeshPathFindingNode, m_center) == 0x34, "m_center offset mismatch");
}

// ============================================================================
// 4. WaypointPathFindingEdge (TU08, off_2058808, sizeof=56)
// ============================================================================

// Binary VA: 0x6e35f0
WaypointPathFindingEdge::WaypointPathFindingEdge()
    : PathFindingNode(),
      m_neighbors{nullptr, nullptr, nullptr},
      m_startPos(nullptr),
      m_endPos(nullptr),
      m_flags24(0u),
      m_edgeData28(nullptr),
      m_length2C(0.0f),
      m_length30(0.0f),
      m_cost34(0.0f)
{
}

// Binary VA: 0x6e3660
WaypointPathFindingEdge::WaypointPathFindingEdge(G4Vec3f *startPos, G4Vec3f *endPos,
                                                 void *edgeData, bool flagA, bool flagB)
    : PathFindingNode(),
      m_neighbors{nullptr, nullptr, nullptr},
      m_startPos(startPos),
      m_endPos(endPos),
      m_flags24(0u),
      m_edgeData28(edgeData),
      m_length2C(0.0f),
      m_length30(0.0f),
      m_cost34(0.0f)
{
    const float dx = endPos->x - startPos->x;
    const float dy = endPos->y - startPos->y;
    const float dz = endPos->z - startPos->z;
    m_length2C = std::sqrt((dy * dy + dx * dx) + dz * dz);
    m_length30 = std::sqrt(dy * dy + dx * dx);

    const uint8_t *raw = static_cast<const uint8_t *>(edgeData);
    const uint16_t word2 = *reinterpret_cast<const uint16_t *>(raw + 2u);
    const uint8_t byte0 = raw[0];
    const int32_t laneTerm = static_cast<int32_t>((word2 >> 2) & 0xFFFu) *
                             static_cast<int32_t>((byte0 >> 4) + (byte0 & 0xFu) - 1u);
    m_cost34 = static_cast<float>(static_cast<double>(static_cast<float>(laneTerm)) * 0.5);

    if (flagB)
    {
        m_flags24 = 32u;
        uint32_t nextFlags = 33u;
        if (*reinterpret_cast<const uint16_t *>(raw + 6u) == 0u)
        {
            m_flags24 = 40u;
            nextFlags = 41u;
        }
        if (flagA && static_cast<int8_t>(raw[3]) < 0)
            m_flags24 = nextFlags;
    }
    else
    {
        uint32_t nextFlags = 1u;
        if (*reinterpret_cast<const uint16_t *>(raw + 4u) == 0u)
        {
            m_flags24 = 8u;
            nextFlags = 9u;
        }
        if (flagA && (raw[3] & 0x40u) != 0u)
            m_flags24 = nextFlags;
    }
}

// Binary VA: 0x6d4b40 (D1) / 0x6d6070 (D0)
WaypointPathFindingEdge::~WaypointPathFindingEdge()
{
    if (m_neighbors.m_start != nullptr)
        opDelete(static_cast<uint32_t *>(m_neighbors.m_start));
}

const G4Vec3f &WaypointPathFindingEdge::GetPosition() const { return *m_startPos; }

int32_t WaypointPathFindingEdge::GetNumNeighbors(bool) const
{
    return static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(m_neighbors.m_finish) -
        reinterpret_cast<uintptr_t>(m_neighbors.m_start)) >> 3;
}

PathFindingNode *WaypointPathFindingEdge::GetNeighbor(int32_t idx, bool) const
{
    if (idx >= 0 && idx < GetNumNeighbors(true))
    {
        const uint8_t *base = static_cast<const uint8_t *>(m_neighbors.m_start);
        return *reinterpret_cast<PathFindingNode *const *>(base + 8u * static_cast<uint32_t>(idx));
    }
    return nullptr;
}

double WaypointPathFindingEdge::GetCostToNeighbor(Character *ch, int32_t idx, int32_t flags)
{
    return static_cast<double>(sub_6D4000(g4_ptr32(this), g4_ptr32(ch), idx, flags));
}

double WaypointPathFindingEdge::GetCostToGoal() const
{
    return static_cast<double>(sub_6D3F90(g4_ptr32(this)));
}

G4Line2Df WaypointPathFindingEdge::GetLine2d() const
{
    return G4Line2Df{m_startPos->x, m_startPos->y, m_endPos->x, m_endPos->y};
}

int32_t WaypointPathFindingEdge::GetFlags() const { return static_cast<int32_t>(m_flags24); }

bool WaypointPathFindingEdge::GetFlag(int32_t flag) const
{
    return (static_cast<uint32_t>(flag) & m_flags24) != 0u;
}

// Binary VA: 0x709280 (un-merged clean (r0, r1, r2) ARM32 ABI)
void WaypointPathFindingEdge::SetFlag(int32_t flag, bool value)
{
    if (value)
        m_flags24 |= static_cast<uint32_t>(flag);
    else
        m_flags24 &= ~static_cast<uint32_t>(flag);
}

// Binary VA: 0x7092a0
void WaypointPathFindingEdge::SetFlags(int32_t flags, int32_t mask)
{
    const uint32_t f = static_cast<uint32_t>(flags);
    const uint32_t m = static_cast<uint32_t>(mask);
    m_flags24 = (m_flags24 & ~f) | (f & m);
}

// Binary VA: 0x6d3ee0
int32_t WaypointPathFindingEdge::GetNeighborIdx(const WaypointPathFindingEdge *edge) const
{
    const int32_t count = GetNumNeighbors(true);
    const uint8_t *base = static_cast<const uint8_t *>(m_neighbors.m_start);
    for (int32_t i = 0; i < count; ++i)
    {
        if (*reinterpret_cast<const WaypointPathFindingEdge *const *>(base + 8u * static_cast<uint32_t>(i)) == edge)
            return i;
    }
    return -1;
}

void WaypointPathFindingEdge::GetNeighbors(G4VectorRaw &outNeighbors, bool) const
{
    sub_6FD170(reinterpret_cast<uint32_t *>(const_cast<WaypointPathFindingEdge *>(this)), g4_ptr32(&outNeighbors));
}

void WaypointPathFindingEdge::SortNeighbors()
{
    sub_7078D0(g4_ptr32(this));
}

void WaypointPathFindingEdge::VerifyLayout()
{
    static_assert(sizeof(WaypointPathFindingEdge) == 56, "WaypointPathFindingEdge size mismatch");
    static_assert(alignof(WaypointPathFindingEdge) == 4, "WaypointPathFindingEdge align mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_neighbors) == 0x10, "m_neighbors offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_startPos) == 0x1c, "m_startPos offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_endPos) == 0x20, "m_endPos offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_flags24) == 0x24, "m_flags24 offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_edgeData28) == 0x28, "m_edgeData28 offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_length2C) == 0x2c, "m_length2C offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_length30) == 0x30, "m_length30 offset mismatch");
    static_assert(offsetof(WaypointPathFindingEdge, m_cost34) == 0x34, "m_cost34 offset mismatch");
}

// ============================================================================
// 5. PathFinding<NodePtr> Template (TU08, off_2059088 / off_20590A0, sizeof=76)
// ============================================================================

template <typename NodePtr>
PathFinding<NodePtr>::PathFinding()
    : m_astarSolver(nullptr),
      m_nodes{nullptr, nullptr, nullptr},
      m_pfField14(0u),
      m_pfField18(0u)
{
    initEmptyRbTree(m_map1C);
    initEmptyRbTree(m_map34);
}

template <typename NodePtr>
void PathFinding<NodePtr>::VerifyLayout()
{
    static_assert(sizeof(PathFinding<NodePtr>) == 76, "PathFinding size mismatch");
    static_assert(alignof(PathFinding<NodePtr>) == 4, "PathFinding align mismatch");
    static_assert(offsetof(PathFinding<NodePtr>, m_astarSolver) == 0x04, "m_astarSolver offset mismatch");
    static_assert(offsetof(PathFinding<NodePtr>, m_nodes) == 0x08, "m_nodes offset mismatch");
    static_assert(offsetof(PathFinding<NodePtr>, m_map1C) == 0x1c, "m_map1C offset mismatch");
    static_assert(offsetof(PathFinding<NodePtr>, m_map34) == 0x34, "m_map34 offset mismatch");
}

// Binary VA: 0x70ec70 (D1) / 0x70f340 (D0)
template <>
PathFinding<NavMeshPathFindingNode *>::~PathFinding()
{
    m_nodes.m_finish = m_nodes.m_start;
    if (m_astarSolver != nullptr)
    {
        sub_70DAB0(static_cast<uint32_t *>(m_astarSolver));
        opDelete(static_cast<uint32_t *>(m_astarSolver));
    }
    g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        g4_ptr32(&m_map34),
        static_cast<uint32_t *>(m_map34.m_parent));
    g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        g4_ptr32(&m_map1C),
        static_cast<uint32_t *>(m_map1C.m_parent));
    if (m_nodes.m_start != nullptr)
        opDelete(static_cast<uint32_t *>(m_nodes.m_start));
}

// Binary VA: 0x7110d0 (D1) / 0x7117a0 (D0)
template <>
PathFinding<WaypointPathFindingEdge *>::~PathFinding()
{
    m_nodes.m_finish = m_nodes.m_start;
    if (m_astarSolver != nullptr)
    {
        sub_70F3D0(static_cast<uint32_t *>(m_astarSolver));
        opDelete(static_cast<uint32_t *>(m_astarSolver));
    }
    g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase(
        g4_ptr32(&m_map34),
        static_cast<uint32_t *>(m_map34.m_parent));
    g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase(
        g4_ptr32(&m_map1C),
        static_cast<uint32_t *>(m_map1C.m_parent));
    if (m_nodes.m_start != nullptr)
        opDelete(static_cast<uint32_t *>(m_nodes.m_start));
}

template class PathFinding<NavMeshPathFindingNode *>;
template class PathFinding<WaypointPathFindingEdge *>;

// ============================================================================
// 6. NavMeshPathFinding (TU08, off_2058708 / off_2058720 [-76], sizeof=160)
// ============================================================================

// Binary VA: 0x6dff60
NavMeshPathFinding::NavMeshPathFinding()
    : PathFinding<NavMeshPathFindingNode *>(),
      Gangstar::Handleable(),
      m_navField68(-1),
      m_navFlag6C(false),
      m_navFields70{0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u},
      m_navOwnedPtr94(nullptr),
      m_navFields98{0u, 0u}
{
}

// Binary VA: 0x6fcf20 (D1) / 0x6fd050 (D0); Thn76: 0x6fcf10 / 0x6fd040
NavMeshPathFinding::~NavMeshPathFinding()
{
    if (m_astarSolver != nullptr)
    {
        sub_70DAB0(static_cast<uint32_t *>(m_astarSolver));
        opDelete(static_cast<uint32_t *>(m_astarSolver));
        m_astarSolver = nullptr;
    }
    if (m_navOwnedPtr94 != nullptr)
        opDelete(static_cast<uint32_t *>(m_navOwnedPtr94));
}

void NavMeshPathFinding::Update(int32_t dt) { sub_6D60C0(g4_ptr32(this), dt); }
void NavMeshPathFinding::ConstructGraph() { sub_6FCD50(reinterpret_cast<int *>(this)); }

void NavMeshPathFinding::VerifyLayout()
{
    static_assert(sizeof(NavMeshPathFinding) == 160, "NavMeshPathFinding size mismatch");
    static_assert(alignof(NavMeshPathFinding) == 4, "NavMeshPathFinding align mismatch");
    static_assert(offsetof(NavMeshPathFinding, m_navField68) == 0x68, "m_navField68 offset mismatch");
    static_assert(offsetof(NavMeshPathFinding, m_navFlag6C) == 0x6c, "m_navFlag6C offset mismatch");
    static_assert(offsetof(NavMeshPathFinding, m_navFields70) == 0x70, "m_navFields70 offset mismatch");
    static_assert(offsetof(NavMeshPathFinding, m_navOwnedPtr94) == 0x94, "m_navOwnedPtr94 offset mismatch");
    static_assert(offsetof(NavMeshPathFinding, m_navFields98) == 0x98, "m_navFields98 offset mismatch");
}

// ============================================================================
// 7. WaypointPathFinding (TU08, off_20587E0, sizeof=92)
// ============================================================================

// Binary VA: 0x6e2ee0
WaypointPathFinding::WaypointPathFinding()
    : PathFinding<WaypointPathFindingEdge *>(),
      m_owner4C(nullptr),
      m_goalPos{0.0f, 0.0f, 0.0f}
{
}

// Binary VA: 0x7051b0 (D1) / 0x705270 (D0)
WaypointPathFinding::~WaypointPathFinding()
{
    uint32_t i = 0u;
    for (;;)
    {
        const uintptr_t startAddr = reinterpret_cast<uintptr_t>(m_nodes.m_start);
        const uintptr_t endAddr = reinterpret_cast<uintptr_t>(m_nodes.m_finish);
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(endAddr - startAddr) >> 2);
        if (i >= count)
            break;
        uint32_t *slot = reinterpret_cast<uint32_t *>(startAddr + 4u * i);
        if (*slot != 0u)
            G4_VCALL<void>(*slot, 4);
        *slot = 0u;
        ++i;
    }
}

void WaypointPathFinding::Update(int32_t) {}
void WaypointPathFinding::ConstructGraph() { sub_7062E0(g4_ptr32(this)); }

void WaypointPathFinding::VerifyLayout()
{
    static_assert(sizeof(WaypointPathFinding) == 92, "WaypointPathFinding size mismatch");
    static_assert(alignof(WaypointPathFinding) == 4, "WaypointPathFinding align mismatch");
    static_assert(offsetof(WaypointPathFinding, m_owner4C) == 0x4c, "m_owner4C offset mismatch");
    static_assert(offsetof(WaypointPathFinding, m_goalPos) == 0x50, "m_goalPos offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20586D8, _ZTV7NavMesh, 8); // [ZTV] 0x20586d8
G4_BIND_VTABLE(off_2058708, _ZTV18NavMeshPathFinding, 8); // [ZTV] 0x2058708
G4_BIND_VTABLE(off_2058720, _ZTV18NavMeshPathFinding, 32); // [ZTV] 0x2058720
G4_BIND_VTABLE(off_2058748, _ZTV22NavMeshPathFindingNode, 8); // [ZTV] 0x2058748
G4_BIND_VTABLE(off_20587A8, _ZTV15PathFindingNode, 8); // [ZTV] 0x20587a8
G4_BIND_VTABLE(off_20587E0, _ZTV19WaypointPathFinding, 8); // [ZTV] 0x20587e0
G4_BIND_VTABLE(off_2058808, _ZTV23WaypointPathFindingEdge, 8); // [ZTV] 0x2058808
// Bound 7 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
