#pragma once

// Phase 2 Wave 22 Slice C (Cluster 2): TU08 NavMesh & PathFinding Hierarchy
// (8 classes, 9 sub-vtables, 64 slots, 2 non-virtual thunks; v1.8.2f x86 ground truth).
// Zero-PCH: 0 namespace collisions in DecompForwardDecls.h.
//
// Exact tag matches:
//   struct NavMeshPathFindingNode  (DecompForwardDecls.h:13301, Game/Character/Character.h:14)
//   struct WaypointPathFindingEdge (DecompForwardDecls.h:13528, Game/Character/Character.h:15)
//
// CRITICAL ARM32 LAYOUT & ABI NOTES:
//   1. `PathFindingNode::GetCostToNeighbor` & `GetCostToGoal` return `double` (ARM32 softfp compat).
//   2. `PathFindingNode::GetLine2d` returns 16-byte `G4Line2Df` via hidden `sret` (`0.0, 0.0, 1.0, 1.0`).
//   3. `WaypointPathFindingEdge::SetFlag` (slot [10], 0x709280) un-merges TU08's `int64_t a1` into
//      clean `(this, int32_t flag, bool value)` keeping exact `(r0, r1, r2)` ARM32 ABI.
//   4. `NavMeshPathFinding` uses multiple inheritance:
//      `PathFinding<NavMeshPathFindingNode *>` (+0, 76 B) + `Gangstar::Handleable` (+76, 28 B),
//      emitting `_ZThn76_N18NavMeshPathFindingD1Ev` / `D0Ev` (`-76` non-virtual thunks).

#include "Game/Camera/Camera.h"
#include "Game/Entity/Handleable.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

struct NavMeshPathFindingNode;
struct WaypointPathFindingEdge;

// 16-byte 2D line segment (glitch::core::line2d<float>), returned via hidden `sret` on ARM32.
struct G4Line2Df {
    float m_startX; // +0x00
    float m_startY; // +0x04
    float m_endX;   // +0x08
    float m_endY;   // +0x0c
};

// NavMesh polygon/node mesh container (TU08, off_20586D8 [2 slots], C1: 0x6dedd0,
// D1: 0x6d4c70, D0: 0x6d90f0, alloc 0x1C in 0x704a60, sizeof=28, dsize=28, align=4)
class NavMesh {
public:
    NavMesh();                                                          // C1: 0x6dedd0
    virtual ~NavMesh();                                                 // [0..1] D1 (0x6d4c70), D0 (0x6d90f0)

    static void VerifyLayout();

    G4VectorRaw             m_vec04;                                    // +0x04..+0x0f (12 B)
    void                   *m_array10;                                  // +0x10 (opDeleteArray in D1)
    NavMeshPathFindingNode *m_nodes;                                    // +0x14 (delete[] 64-byte array in D1)
    uint16_t                m_count18;                                  // +0x18
    uint16_t                m_count1A;                                  // +0x1a (ends 28)
};

// Abstract A* graph node (TU08, off_20587A8 [12 slots; pure [2..6, 8..11]],
// D1: 0x6d3e40, D0: 0x6d4ae0, sizeof=16, dsize=16, align=4)
class PathFindingNode {
public:
    PathFindingNode();                                                  // C2: 0x6e23b0
    virtual ~PathFindingNode();                                         // [0..1] D1 (0x6d3e40), D0 (0x6d4ae0)
    virtual const G4Vec3f &GetPosition() const = 0;                     // [2]  +0x08
    virtual int32_t GetNumNeighbors(bool flag) const = 0;               // [3]  +0x0c
    virtual PathFindingNode *GetNeighbor(int32_t idx, bool flag) const = 0; // [4] +0x10
    virtual double GetCostToNeighbor(Character *ch, int32_t idx, int32_t flags) = 0; // [5] +0x14 (softfp double)
    virtual double GetCostToGoal() const = 0;                           // [6]  +0x18 (softfp double)
    virtual G4Line2Df GetLine2d() const;                                // [7]  +0x1c (0x6d3e60, 16B sret)
    virtual int32_t GetFlags() const = 0;                               // [8]  +0x20
    virtual bool GetFlag(int32_t flag) const = 0;                       // [9]  +0x24
    virtual void SetFlag(int32_t flag, bool value) = 0;                 // [10] +0x28
    virtual void SetFlags(int32_t flags, int32_t mask) = 0;             // [11] +0x2c

    static void VerifyLayout();

    uint32_t m_nodeField04;                                             // +0x04
    float    m_gCost;                                                   // +0x08 (-1.0f)
    float    m_hCost;                                                   // +0x0c (-1.0f, ends 16)
};

// NavMesh polygon node (TU08, off_2058748 [17 slots], C1: 0x6e0b30, array stride 64 B,
// sizeof=64, dsize=64, align=4). Tag MUST be `struct` (DFD:13301, Character.h:14).
struct NavMeshPathFindingNode : public PathFindingNode {
    NavMeshPathFindingNode();                                           // C1: 0x6e0b30
    ~NavMeshPathFindingNode() override;                                 // [0..1] 0x6d3d20 / 0x6d4b10
    const G4Vec3f &GetPosition() const override;                        // [2]  0x6d3d40 (returns m_position)
    int32_t GetNumNeighbors(bool flag) const override;                  // [3]  0x6d3e20
    PathFindingNode *GetNeighbor(int32_t idx, bool flag) const override;// [4]  0x6dddf0
    double GetCostToNeighbor(Character *ch, int32_t idx, int32_t flags) override; // [5] 0x6e1980
    double GetCostToGoal() const override;                              // [6]  0x6ddc80
    int32_t GetFlags() const override;                                  // [8]  0x6d3d50
    bool GetFlag(int32_t flag) const override;                          // [9]  0x6d3d60
    void SetFlag(int32_t flag, bool value) override;                    // [10] 0x6d3d80
    void SetFlags(int32_t flags, int32_t mask) override;                // [11] 0x6d3dd0
    virtual void SetFlags(int32_t flags);                               // [12] +0x30 (0x7091b0)
    virtual void AddNeighbor(uint16_t neighborId);                      // [13] +0x34 (0x6d5120)
    virtual int32_t GetNeighborId(int32_t idx, bool flag) const;        // [14] +0x38 (0x6d3e30)
    virtual bool IsObstacle() const;                                    // [15] +0x3c (0x7091d0)
    virtual bool IsObstructed() const;                                  // [16] +0x40 (0x7091e0)

    static void VerifyLayout();

    uint16_t m_neighborIds[9];                                          // +0x10..+0x21 (init 0xFFFF)
    uint16_t m_flags22;                                                 // +0x22
    uint8_t  m_neighborCount24;                                         // +0x24 (+3 pad)
    G4Vec3f  m_position;                                                // +0x28..+0x33 (+40)
    G4Vec3f  m_center;                                                  // +0x34..+0x3f (+52, ends 64)
};

// Waypoint road/path edge node (TU08, off_2058808 [15 slots], C1: 0x6e35f0 / 0x6e3660, alloc 0x38,
// sizeof=56, dsize=56, align=4). Tag MUST be `struct` (DFD:13528, Character.h:15).
struct WaypointPathFindingEdge : public PathFindingNode {
    WaypointPathFindingEdge();                                          // C1: 0x6e35f0
    WaypointPathFindingEdge(G4Vec3f *startPos, G4Vec3f *endPos,
                            void *edgeData, bool flagA, bool flagB);    // C1: 0x6e3660
    ~WaypointPathFindingEdge() override;                                // [0..1] 0x6d4b40 / 0x6d6070
    const G4Vec3f &GetPosition() const override;                        // [2]  0x709250 (returns *m_startPos)
    int32_t GetNumNeighbors(bool flag) const override;                  // [3]  0x6d3f30
    PathFindingNode *GetNeighbor(int32_t idx, bool flag) const override;// [4]  0x6d3f40
    double GetCostToNeighbor(Character *ch, int32_t idx, int32_t flags) override; // [5] 0x6d4000
    double GetCostToGoal() const override;                              // [6]  0x6d3f90
    G4Line2Df GetLine2d() const override;                               // [7]  0x6d3ea0 (16B sret)
    int32_t GetFlags() const override;                                  // [8]  0x709260
    bool GetFlag(int32_t flag) const override;                          // [9]  0x709270
    void SetFlag(int32_t flag, bool value) override;                    // [10] 0x709280
    void SetFlags(int32_t flags, int32_t mask) override;                // [11] 0x7092a0
    virtual int32_t GetNeighborIdx(const WaypointPathFindingEdge *edge) const; // [12] +0x30 (0x6d3ee0)
    virtual void GetNeighbors(G4VectorRaw &outNeighbors, bool flag) const;     // [13] +0x34 (0x6fd170)
    virtual void SortNeighbors();                                       // [14] +0x38 (0x7078d0)

    static void VerifyLayout();

    G4VectorRaw m_neighbors;                                            // +0x10..+0x1b (12 B, opDelete in D1)
    G4Vec3f    *m_startPos;                                             // +0x1c (+28)
    G4Vec3f    *m_endPos;                                               // +0x20 (+32)
    uint32_t    m_flags24;                                              // +0x24 (+36)
    void       *m_edgeData28;                                           // +0x28 (+40)
    float       m_length2C;                                             // +0x2c (+44)
    float       m_length30;                                             // +0x30 (+48)
    float       m_cost34;                                               // +0x34 (+52, ends 56)
};

// Generic A* graph solver base (TU08:
//   PathFinding<NavMeshPathFindingNode *>  off_2059088 [4 slots, pure [2..3]]
//   PathFinding<WaypointPathFindingEdge *> off_20590A0 [4 slots, pure [2..3]]
// sizeof=76, dsize=76, align=4)
template <typename NodePtr>
class PathFinding {
public:
    PathFinding();
    virtual ~PathFinding();                                             // [0..1] D1, D0
    virtual void Update(int32_t dt) = 0;                                // [2] +0x08
    virtual void ConstructGraph() = 0;                                  // [3] +0x0c

    static void VerifyLayout();

    void       *m_astarSolver;                                          // +0x04
    G4VectorRaw m_nodes;                                                // +0x08..+0x13 (12 B)
    uint32_t    m_pfField14;                                            // +0x14
    uint32_t    m_pfField18;                                            // +0x18
    G4RbTreeRaw m_map1C;                                                // +0x1c..+0x33 (24 B)
    G4RbTreeRaw m_map34;                                                // +0x34..+0x4b (24 B, ends 76)
};

template <> PathFinding<NavMeshPathFindingNode *>::~PathFinding();
template <> PathFinding<WaypointPathFindingEdge *>::~PathFinding();

extern template class PathFinding<NavMeshPathFindingNode *>;
extern template class PathFinding<WaypointPathFindingEdge *>;

// NavMesh pathfinding solver (TU08, off_2058708 [+0, 4 slots] / off_2058720 [+76, 2 slots, top=-76],
// C++ bases: PathFinding<NavMeshPathFindingNode*> (+0, 76 B), Gangstar::Handleable (+76, 28 B),
// C1: 0x6dff60, D1: 0x6fcf20, D0: 0x6fd050, alloc 0xA0 in 0x704a60, sizeof=160, dsize=160, align=4)
class NavMeshPathFinding : public PathFinding<NavMeshPathFindingNode *>, public Gangstar::Handleable {
public:
    NavMeshPathFinding();                                               // C1: 0x6dff60
    ~NavMeshPathFinding() override;                                     // [0..1] 0x6fcf20 / 0x6fd050; Thn76: 0x6fcf10 / 0x6fd040
    void Update(int32_t dt) override;                                   // [2] 0x6d60c0
    void ConstructGraph() override;                                     // [3] 0x6fcd50

    static void VerifyLayout();

    int32_t  m_navField68;                                              // +0x68 (+104, -1)
    bool     m_navFlag6C;                                               // +0x6c (+108; +3 pad)
    uint32_t m_navFields70[9];                                          // +0x70..+0x93 (+112..+147)
    void    *m_navOwnedPtr94;                                           // +0x94 (+148, opDelete in D1)
    uint32_t m_navFields98[2];                                          // +0x98..+0x9f (+152..+159, ends 160)
};

// Waypoint road pathfinding solver (TU08, off_20587E0 [4 slots],
// C1: 0x6e2ee0, D1: 0x7051b0, D0: 0x705270, alloc 0x5C, sizeof=92, dsize=92, align=4)
class WaypointPathFinding : public PathFinding<WaypointPathFindingEdge *> {
public:
    WaypointPathFinding();                                              // C1: 0x6e2ee0
    ~WaypointPathFinding() override;                                    // [0..1] 0x7051b0 / 0x705270
    void Update(int32_t dt) override;                                   // [2] 0x6d3e90 (nop)
    void ConstructGraph() override;                                     // [3] 0x7062e0

    static void VerifyLayout();

    void   *m_owner4C;                                                  // +0x4c (+76)
    G4Vec3f m_goalPos;                                                  // +0x50..+0x5b (+80..+91, ends 92)
};
