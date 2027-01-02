#include "GrapherLegacyDecls.h"
#include "Game/IO/FileStream.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/Navigation/NavMeshManager.h"
#include "Game/Navigation/NavMeshAndPathFinding.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Persistence/Preferences.h"
#include "Game/Persistence/SaveGame.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Navigation/TU08_NavMeshAndPlayerProfile.h"
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <new>

int sub_4EBE40(int a1);
extern const uint8_t g4_ro_1cab058[7] __asm__("_ZN6glitch5video6detail30SVertexAttributeTypeInspection13ValueTypeSizeE");

namespace {

inline void *W3eNavToObjPtr(void *p) { return p; }
inline void *W3eNavToObjPtr(const void *p) { return const_cast<void *>(p); }
inline void *W3eNavToObjPtr(uintptr_t p) { return reinterpret_cast<void *>(p); }
inline void *W3eNavToObjPtr(int32_t p) { return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(p))); }

template <typename OutT, typename ObjT, typename... Args>
inline void VCallSret(OutT *out, ObjT obj, size_t byteOffset, Args... args)
{
    void *objPtr = W3eNavToObjPtr(obj);
    void **vtable = *reinterpret_cast<void ***>(objPtr);
    auto fn = reinterpret_cast<void (*)(OutT *, void *, Args...)>(
        reinterpret_cast<uintptr_t>(vtable[byteOffset / sizeof(void *)]));
    fn(out, objPtr, args...);
}

struct W3eNavW3Edge {
    G4Vec3f  midpoint; // +0x00..+0x0b
    uint16_t triA;     // +0x0c
    uint16_t triB;     // +0x0e
    uint16_t vertA;    // +0x10
    uint16_t vertB;    // +0x12
};
static_assert(sizeof(W3eNavW3Edge) == 20, "W3eNavW3Edge size mismatch");

struct W3eNavW3MemoryStreamRaw {
    void    *vtable;      // +0x00
    uint32_t words04[5];  // +0x04..+0x17
    uint8_t  filePos[12]; // +0x18..+0x23 (glf::IOStream::FilePosition)
    void    *buffer;      // +0x24
};
static_assert(offsetof(W3eNavW3MemoryStreamRaw, filePos) == 0x18, "W3eNavW3MemoryStreamRaw::filePos");
static_assert(offsetof(W3eNavW3MemoryStreamRaw, buffer) == 0x24, "W3eNavW3MemoryStreamRaw::buffer");

inline void ReleaseGlitchDirectRef(uint32_t *ptr)
{
    if (ptr != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(ptr) + 1, -1) == 1)
    {
        G4_VCALL<void>(ptr, 8);
        G4_VCALL<void>(ptr, 4);
    }
}

inline void ReleaseGlitchVbaseRef(uint32_t *ptr)
{
    if (ptr == nullptr)
        return;
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*ptr) - 16u);
    auto *refBase = reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(ptr) + vbaseOffset);
    if (__sync_fetch_and_add(refBase + 1, -1) == 1)
    {
        G4_VCALL<void>(const_cast<int32_t *>(refBase), 8);
        G4_VCALL<void>(const_cast<int32_t *>(refBase), 4);
    }
}

inline void AddRefGlitchVbaseRef(uint32_t *ptr)
{
    if (ptr == nullptr)
        return;
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*ptr) - 16u);
    auto *refBase = reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(ptr) + vbaseOffset);
    __sync_add_and_fetch(refBase + 1, 1);
}

inline uint32_t *GetSpawnManagerNav()
{
    if (byte_20D5C00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
    {
        sub_76C650(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5C20)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    return (byte_20D5C24 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D5C20) : nullptr;
}

inline bool ReconstructNavPath(
    NavMeshPathFindingNode *goalNode,
    G4VectorRaw &outPath,
    uint32_t *outTotalCost)
{
    *outTotalCost = *reinterpret_cast<const uint32_t *>(&goalNode->m_hCost);

    NavMeshPathFindingNode *cur = goalNode;
    while (cur != nullptr)
    {
        auto *finish = static_cast<NavMeshPathFindingNode **>(outPath.m_finish);
        if (finish == static_cast<NavMeshPathFindingNode **>(outPath.m_endOfStorage))
        {
            g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux(
                static_cast<int>(reinterpret_cast<uintptr_t>(&outPath)),
                reinterpret_cast<char *>(finish),
                reinterpret_cast<int *>(&cur));
        }
        else
        {
            if (finish != nullptr)
            {
                *finish = cur;
                finish = static_cast<NavMeshPathFindingNode **>(outPath.m_finish);
            }
            outPath.m_finish = finish + 1;
        }
        cur = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(cur->m_nodeField04));
    }

    auto *begin = static_cast<NavMeshPathFindingNode **>(outPath.m_start);
    auto *end = static_cast<NavMeshPathFindingNode **>(outPath.m_finish);
    if (begin != end)
    {
        auto *lo = begin;
        auto *hi = end - 1;
        while (lo < hi)
        {
            NavMeshPathFindingNode *tmp = *lo;
            *lo = *hi;
            *hi = tmp;
            ++lo;
            --hi;
        }
    }
    return begin != end;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_6D3D20  (binary VA: 0x6d3d20)
// Original: sub_6D3D20
// ----------------------------------------------------------------------------
uint32_t * sub_6D3D20(uint32_t *a1)
{
  reinterpret_cast<NavMeshPathFindingNode *>(a1)->NavMeshPathFindingNode::~NavMeshPathFindingNode();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D40  (binary VA: 0x6d3d40)
// Original: NavMeshPathFindingNode::GetPosition
// ----------------------------------------------------------------------------
int sub_6D3D40(int a1)
{
  auto *node = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  return static_cast<int>(reinterpret_cast<uintptr_t>(&node->m_position));
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D50  (binary VA: 0x6d3d50)
// Original: NavMeshPathFindingNode::GetFlags
// ----------------------------------------------------------------------------
int sub_6D3D50(int a1)
{
  auto *node = reinterpret_cast<const NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  return node->m_flags22 & 0x7FFFu;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D60  (binary VA: 0x6d3d60)
// Original: NavMeshPathFindingNode::GetFlag
// ----------------------------------------------------------------------------
bool sub_6D3D60(int a1, uint16_t a2)
{
  auto *node = reinterpret_cast<const NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  return (node->m_flags22 & 0x7FFFu & a2) != 0u;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3D80  (binary VA: 0x6d3d80)
// Original: NavMeshPathFindingNode::SetFlag
// ----------------------------------------------------------------------------
int sub_6D3D80(int a1, int16_t a2, char a3)
{
  auto *node = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  const uint16_t prevFlags = node->m_flags22;
  const uint16_t highBit = prevFlags & 0x8000u;
  const uint16_t mask = static_cast<uint16_t>(a2);
  const uint16_t lowBits = (a3 != 0)
      ? static_cast<uint16_t>((prevFlags | mask) & 0x7FFFu)
      : static_cast<uint16_t>(prevFlags & 0x7FFFu & ~mask);
  node->m_flags22 = static_cast<uint16_t>(lowBits | highBit);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3DD0  (binary VA: 0x6d3dd0)
// Original: NavMeshPathFindingNode::SetFlags
// ----------------------------------------------------------------------------
int16_t sub_6D3DD0(int a1, int16_t a2, int16_t a3)
{
  auto *node = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  const uint16_t prevFlags = node->m_flags22;
  const uint16_t mask = static_cast<uint16_t>(a2);
  const uint16_t value = static_cast<uint16_t>(a3);
  const uint16_t updatedLow = static_cast<uint16_t>((prevFlags & 0x7FFFu & ~mask) | (mask & value & 0x7FFFu));
  node->m_flags22 = static_cast<uint16_t>(updatedLow | (prevFlags & 0x8000u));
  return static_cast<int16_t>(updatedLow);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E20  (binary VA: 0x6d3e20)
// Original: NavMeshPathFindingNode::GetNumNeighbors
// ----------------------------------------------------------------------------
int sub_6D3E20(int a1)
{
  auto *node = reinterpret_cast<const NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  return node->m_neighborCount24;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E30  (binary VA: 0x6d3e30)
// Original: NavMeshPathFindingNode::GetNeighborId
// ----------------------------------------------------------------------------
int sub_6D3E30(int a1, int a2)
{
  auto *node = reinterpret_cast<const NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  return node->m_neighborIds[a2];
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E40  (binary VA: 0x6d3e40)
// Original: sub_6D3E40
// ----------------------------------------------------------------------------
uint32_t * sub_6D3E40(uint32_t *a1)
{
  reinterpret_cast<PathFindingNode *>(a1)->PathFindingNode::~PathFindingNode();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3E60  (binary VA: 0x6d3e60)
// Original: sub_6D3E60
// ----------------------------------------------------------------------------
double * sub_6D3E60(double *a1)
{
  _mm_storel_ps(a1, G4_BITCAST<__m128>(xmmword_1C7C280));
  _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C280));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3EA0  (binary VA: 0x6d3ea0)
// Original: WaypointPathFindingEdge::GetLine2d
// ----------------------------------------------------------------------------
uint32_t * sub_6D3EA0(uint32_t *a1, int a2)
{
  auto *edge = reinterpret_cast<const WaypointPathFindingEdge *>(static_cast<uintptr_t>(a2));
  auto *outLine = reinterpret_cast<G4Line2Df *>(a1);
  outLine->m_startX = edge->m_startPos->x;
  outLine->m_startY = edge->m_startPos->y;
  outLine->m_endX = edge->m_endPos->x;
  outLine->m_endY = edge->m_endPos->y;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3EE0  (binary VA: 0x6d3ee0)
// Original: WaypointPathFindingEdge::GetNeighborIdx
// ----------------------------------------------------------------------------
int sub_6D3EE0(uint32_t *a1, int a2)
{
  auto *edge = reinterpret_cast<const WaypointPathFindingEdge *>(a1);
  auto *entries = static_cast<const uint32_t *>(edge->m_neighbors.m_start);
  const int count = G4_VCALL<int>(a1, 12, 1);
  for (int i = 0; i < count; ++i)
  {
    if (entries[2 * i] == static_cast<uint32_t>(a2))
      return i;
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3F30  (binary VA: 0x6d3f30)
// Original: WaypointPathFindingEdge::GetNumNeighbors
// ----------------------------------------------------------------------------
int sub_6D3F30(int a1)
{
  auto *edge = reinterpret_cast<const WaypointPathFindingEdge *>(static_cast<uintptr_t>(a1));
  const uintptr_t beginAddr = reinterpret_cast<uintptr_t>(edge->m_neighbors.m_start);
  const uintptr_t endAddr = reinterpret_cast<uintptr_t>(edge->m_neighbors.m_finish);
  return static_cast<int32_t>(endAddr - beginAddr) >> 3;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3F40  (binary VA: 0x6d3f40)
// Original: WaypointPathFindingEdge::GetNeighbor
// ----------------------------------------------------------------------------
int sub_6D3F40(uint32_t *a1, int a2)
{
  if (a2 >= 0 && a2 < G4_VCALL<int>(a1, 12, 1))
  {
    auto *edge = reinterpret_cast<const WaypointPathFindingEdge *>(a1);
    auto *entries = static_cast<const uint32_t *>(edge->m_neighbors.m_start);
    return static_cast<int>(entries[2 * a2]);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3F90  (binary VA: 0x6d3f90)
// Original: sub_6D3F90
// ----------------------------------------------------------------------------
long double sub_6D3F90(const void *a1)
{
  float *v1;
  int v2;
  __m128i v3;
  v1 = (float *)dword_20D6094;
  v2 = G4_VCALL<int>(a1, 8);
g4_m128_raw(v3) = *(unsigned int *)(v2 + 4);
  *(float *)g4_m128_ptr<int32_t>(v3) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v3) - v1[21])
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v3) - v1[21]))
                                 + (float)((float)(*(float *)v2 - v1[20]) * (float)(*(float *)v2 - v1[20])))
                         + (float)((float)(*(float *)(v2 + 8) - v1[22]) * (float)(*(float *)(v2 + 8) - v1[22]));
  return COERCE_FLOAT((_mm_cvtsi128_si32(v3) >> 1) + 532676608);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4000  (binary VA: 0x6d4000)
// Original: sub_6D4000
// ----------------------------------------------------------------------------
long double sub_6D4000(void *a1, void *a2, int a3, int a4)
{
  long double result; // fst7
  float v5;

  result = *(float *)(G4_VCALL<int>(a1, 16, a3, 1) + 44);
  if ( a2 != 0 )
  {
    v5 = result;
    result = G4_VCALL<long double>(a2, 500, a1, a3, LODWORD(v5), a4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4AE0  (binary VA: 0x6d4ae0)
// Original: sub_6D4AE0
// ----------------------------------------------------------------------------
void sub_6D4AE0(uint32_t *a1)
{
  reinterpret_cast<PathFindingNode *>(a1)->PathFindingNode::~PathFindingNode();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4B10  (binary VA: 0x6d4b10)
// Original: sub_6D4B10
// ----------------------------------------------------------------------------
void sub_6D4B10(uint32_t *a1)
{
  reinterpret_cast<NavMeshPathFindingNode *>(a1)->NavMeshPathFindingNode::~NavMeshPathFindingNode();
  opDelete(a1);
}



// ----------------------------------------------------------------------------
// Function: sub_6D4C70  (binary VA: 0x6d4c70)
// Original: sub_6D4C70
// ----------------------------------------------------------------------------
void sub_6D4C70(int a1)
{
  reinterpret_cast<NavMesh *>(static_cast<uintptr_t>(a1))->NavMesh::~NavMesh();
}

// ----------------------------------------------------------------------------
// Function: sub_6D5120  (binary VA: 0x6d5120)
// Original: NavMeshPathFindingNode::AddNeighbor
// ----------------------------------------------------------------------------
int sub_6D5120(void *a1_raw, int16_t a2)
{
  auto *node = static_cast<NavMeshPathFindingNode *>(a1_raw);
  const uint8_t count = node->m_neighborCount24;
  if (count <= 2u)
  {
    node->m_neighborIds[count] = static_cast<uint16_t>(a2);
    node->m_neighborCount24 = static_cast<uint8_t>(count + 1u);
    return 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6070  (binary VA: 0x6d6070)
// Original: sub_6D6070
// ----------------------------------------------------------------------------
void sub_6D6070(void **a1)
{
  reinterpret_cast<WaypointPathFindingEdge *>(a1)->WaypointPathFindingEdge::~WaypointPathFindingEdge();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D60C0  (binary VA: 0x6d60c0)
// Original: sub_6D60C0
// ----------------------------------------------------------------------------
char sub_6D60C0(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float v2; // xmm3_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm4_4
  unsigned int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;

  v2 = *(float *)(a1 + 128);
  *(float *)(a1 + 132) = v2;
  v3 = v2 - (float)((float)a2 * 0.001f);
  *(float *)(a1 + 128) = v3;
  if ( v3 < 0.0 )
  {
    *(uint32_t *)(a1 + 128) = 0;
    v3 = 0.0;
  }
  v4 = *(float *)(a1 + 140);
  if ( v4 == 0.0 )
  {
LABEL_6:
    if ( v3 > 0.0 )
      return v6;
    goto LABEL_9;
  }
  v5 = *(float *)(a1 + 144);
  v3 = v3 + v4;
  LOBYTE(v6) = v4 >= 0.0;
  *(float *)(a1 + 128) = v3;
  if ( v5 >= 0.0 == v4 >= 0.0 )
  {
    *(float *)(a1 + 144) = v5 - v4;
    goto LABEL_6;
  }
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  if ( v3 > 0.0 )
    return v6;
LABEL_9:
  if ( v2 > 0.0 )
  {
    v7 = *(uint32_t *)(a1 + 148);
    v6 = (unsigned int)(*(uint32_t *)(a1 + 152) - v7) >> 2;
    if ( v6 != 0 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        ++v9;
        (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(v7 + 4 * v8) + 40))(*(uint32_t *)(v7 + 4 * v8), 16, 0);
        v7 = *(uint32_t *)(a1 + 148);
        v8 = v9;
        v6 = ((int32_t)(*(uint32_t *)(a1 + 152) - v7)) >> 2;
      }
      while ( v9 < v6 );
    }
    *(uint32_t *)(a1 + 152) = v7;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_6D90F0  (binary VA: 0x6d90f0)
// Original: sub_6D90F0
// ----------------------------------------------------------------------------
void sub_6D90F0(void *a1)
{
  reinterpret_cast<NavMesh *>(a1)->NavMesh::~NavMesh();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6DDC80  (binary VA: 0x6ddc80)
// Original: sub_6DDC80
// ----------------------------------------------------------------------------
long double sub_6DDC80(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int v1;
  int *v2;
  int v3;
  __m128i v4;
  float *v5;

  v1 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    byte_20D5184 = 0;
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    dword_20D518C = 0;
    dword_20D5190 = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D519C = 0;
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
  }
  v2 = nullptr;
  v3 = v1 + 4;
  if ( byte_20D5184 == 0 )
    v2 = (int *)(&dword_20D5180);
g4_m128_raw(v4) = *(unsigned int *)(a1 + 56);
  v5 = (float *)v2[2 * v3 + 2];
  *(float *)g4_m128_ptr<int32_t>(v4) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v4) - v5[30])
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v4) - v5[30]))
                                 + (float)((float)(*(float *)(a1 + 52) - v5[29]) * (float)(*(float *)(a1 + 52) - v5[29])))
                         + (float)((float)(*(float *)(a1 + 60) - v5[31]) * (float)(*(float *)(a1 + 60) - v5[31]));
  return COERCE_FLOAT((_mm_cvtsi128_si32(v4) >> 1) + 532676608);
}

// ----------------------------------------------------------------------------
// Function: sub_6DDDF0  (binary VA: 0x6dddf0)
// Original: sub_6DDDF0
// ----------------------------------------------------------------------------
void *sub_6DDDF0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint16_t v2; // si
  int v3;
  int *v4;
  int v5;

  v2 = *(uint16_t *)(a1 + 2 * a2 + 16);
  v3 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    byte_20D5184 = 0;
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    dword_20D518C = 0;
    dword_20D5190 = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D519C = 0;
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
  }
  v4 = nullptr;
  v5 = v3 + 4;
  if ( byte_20D5184 == 0 )
    v4 = (int *)(&dword_20D5180);
  return reinterpret_cast<uint8_t *>(*reinterpret_cast<uintptr_t *>(*(uint32_t *)(v4[2 * v5 + 2] + 112) + 20)) + (v2 << 6);
}

// ----------------------------------------------------------------------------
// Function: sub_6DDF30  (binary VA: 0x6ddf30)
// Original: sub_6DDF30
// ----------------------------------------------------------------------------
uint16_t * sub_6DDF30(int a1, float *a2, int *a3)
{
  int v5;
  int *v6;
  int v7;
  float *v8;
  float v9; // xmm1_4
  float v10; // xmm0_4
  int v11;
  float v12; // xmm2_4
  float v13; // xmm1_4
  float *v14;
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  int v21;
  float v22; // xmm2_4
  float v23; // xmm1_4
  float *v24;
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm1_4
  int v30;
  float v31; // xmm2_4
  float *v32;
  float *v33;
  float v34; // xmm5_4
  float v35; // xmm4_4
  float v36; // xmm1_4
  float v37; // xmm2_4
  float v38; // xmm3_4
  float v39; // xmm1_4
  int v41;
  union { void *lpdso_handle; void *lpdso_handlea; };
  union { float *v44; float *v45; };
  union { int v46; int v47; };
  float v48[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v49 = _g4_u0._m0;
  float &v50 = _g4_u0._s1._m;
  float &v51 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v52 = _g4_u1._m0;
  float &v53 = _g4_u1._s1._m;
  float &v54 = _g4_u1._s2._m;

  v5 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v47 = *(uint8_t *)(a1 + 35) >> 7;
    v41 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v5 = v47;
    if ( v41 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v5 = v47;
    }
  }
  v6 = nullptr;
  v7 = v5 + 4;
  if ( byte_20D5184 == 0 )
    v6 = (int *)(&dword_20D5180);
  v46 = *(uint32_t *)(v6[2 * v7 + 2] + 112);
  v8 = (float *)G4_VCALL<int>(a1, 8);
  v9 = v8[1] + a2[1];
  v10 = v8[2] + a2[2];
  v48[0] = *a2 + *v8;
  v48[1] = v9;
  v48[2] = v10;
  sub_62B340((int)(uintptr_t)(v48), 25.0, 6u, a3);
  v49 = 0.0;
  v11 = *(uint16_t *)(a1 + 24);
  v50 = 0.0;
  v51 = 0.0;
  v52 = 1.0;
  v53 = 1.0;
  v54 = 1.0;
  v12 = a2[1];
  v44 = (float *)(*(uint32_t *)(v46 + 4) + 12 * v11);
  v13 = a2[2];
  v14 = (float *)(*(uint32_t *)(v46 + 4) + 12 * *(uint16_t *)(a1 + 22));
  v15 = v44[1] + v12;
  v16 = *a2 + *v14;
  v17 = *a2 + *v44;
  v18 = v12 + v14[1];
  v19 = v44[2] + v13;
  v20 = v13 + v14[2];
  v21 = *a3;
  v49 = v16;
  v50 = v18;
  v52 = v17;
  v51 = v20;
  v53 = v15;
  v54 = v19;
  sub_62AB50((int *)&v49, (int *)&v52, v21);
  v22 = a2[1];
  v23 = a2[2];
  v45 = (float *)(*(uint32_t *)(v46 + 4) + 12 * *(uint16_t *)(a1 + 26));
  v24 = (float *)(*(uint32_t *)(v46 + 4) + 12 * *(uint16_t *)(a1 + 24));
  v25 = v45[1] + v22;
  v26 = *a2 + *v45;
  v27 = v22 + v24[1];
  v28 = v45[2] + v23;
  v29 = v23 + v24[2];
  lpdso_handle = (void *)*a3;
  v49 = *a2 + *v24;
  v50 = v27;
  v52 = v26;
  v51 = v29;
  v53 = v25;
  v54 = v28;
  sub_62AB50((int *)&v49, (int *)&v52, (int)(uintptr_t)(lpdso_handle));
  v30 = *(uint32_t *)(v46 + 4);
  v31 = a2[1];
  v32 = (float *)(v30 + 12 * *(uint16_t *)(a1 + 22));
  v33 = (float *)(v30 + 12 * *(uint16_t *)(a1 + 26));
  v34 = *v32 + *a2;
  v35 = v32[1] + v31;
  v36 = a2[2];
  v37 = v31 + v33[1];
  v38 = v32[2] + v36;
  v39 = v36 + v33[2];
  lpdso_handlea = (void *)*a3;
  v49 = *a2 + *v33;
  v50 = v37;
  v51 = v39;
  v52 = v34;
  v53 = v35;
  v54 = v38;
  return sub_62AB50((int *)&v49, (int *)&v52, (int)(uintptr_t)(lpdso_handlea));
}

// ----------------------------------------------------------------------------
// Function: sub_6DEDD0  (binary VA: 0x6dedd0)
// Original: sub_6DEDD0
// ----------------------------------------------------------------------------
int sub_6DEDD0(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMesh();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DEE80  (binary VA: 0x6dee80)
// Original: NavMesh::AddSubMeshTriangles(const PrimitiveStream *, int32_t surfaceFlags, int32_t baseVertex)
// ----------------------------------------------------------------------------
int sub_6DEE80(int a1, uint32_t *a2, int a3, int a4)
{
  auto *navMesh = reinterpret_cast<NavMesh *>(static_cast<uintptr_t>(a1));
  const uint32_t indexCount = a2[2];
  const auto *indexBuf = reinterpret_cast<const uint8_t *>(
      static_cast<uintptr_t>(a2[1] + *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(a2[0] + 12u))));
  if (indexCount == 0u)
    return 1;

  for (uint32_t triBase = 0u; triBase < indexCount; triBase += 3u)
  {
    auto *verts = static_cast<G4Vec3f *>(navMesh->m_vec04.m_start);
    const uint32_t vertCount =
        static_cast<uint32_t>(static_cast<G4Vec3f *>(navMesh->m_vec04.m_finish) - verts);

    int32_t triVerts[3];
    for (int corner = 0; corner < 3; ++corner)
    {
      const uint16_t rawIdx = *reinterpret_cast<const uint16_t *>(indexBuf + 2u * (triBase + static_cast<uint32_t>(corner)));
      int32_t vIdx = a4 + static_cast<int32_t>(rawIdx);
      triVerts[corner] = vIdx;
      if (static_cast<uint32_t>(vIdx) >= vertCount)
        return 0;

      if (vIdx > 0)
      {
        const G4Vec3f &target = verts[vIdx];
        for (int32_t prev = 0; prev < vIdx; ++prev)
        {
          const G4Vec3f &cand = verts[prev];
          if (cand.x <= target.x + 0.0001f && cand.x >= target.x - 0.0001f
              && cand.y <= target.y + 0.0001f && cand.y >= target.y - 0.0001f
              && cand.z <= target.z + 0.0001f && cand.z >= target.z - 0.0001f)
          {
            triVerts[corner] = prev;
            break;
          }
        }
      }
    }

    const G4Vec3f &p0 = verts[triVerts[0]];
    const G4Vec3f &p1 = verts[triVerts[1]];
    const G4Vec3f &p2 = verts[triVerts[2]];
    if (&p0 == &p1 || &p0 == &p2 || &p1 == &p2)
      continue;

    const uint16_t i0 = static_cast<uint16_t>(triVerts[0]);
    const uint16_t i1 = static_cast<uint16_t>(triVerts[1]);
    const uint16_t i2 = static_cast<uint16_t>(triVerts[2]);

    W3eNavW3Edge triEdges[3] = {
      { { 0.0f, 0.0f, 0.0f }, 0xFFFFu, 0xFFFFu, 0u, 0u },
      { { 0.0f, 0.0f, 0.0f }, 0xFFFFu, 0xFFFFu, 0u, 0u },
      { { 0.0f, 0.0f, 0.0f }, 0xFFFFu, 0xFFFFu, 0u, 0u },
    };

    if (p1.x > p0.x && p1.y > p0.y && p1.z > p0.z)
    {
      triEdges[0].vertA = i0;
      triEdges[0].vertB = i1;
    }
    else
    {
      triEdges[0].vertA = i1;
      triEdges[0].vertB = i0;
    }

    if (p2.x > p1.x && p2.y > p1.y && p2.z > p1.z)
    {
      triEdges[1].vertA = i1;
      triEdges[1].vertB = i2;
    }
    else
    {
      triEdges[1].vertA = i2;
      triEdges[1].vertB = i1;
    }

    if (p0.x > p2.x && p0.y > p2.y && p0.z > p2.z)
    {
      triEdges[2].vertA = i2;
      triEdges[2].vertB = i0;
    }
    else
    {
      triEdges[2].vertA = i0;
      triEdges[2].vertB = i2;
    }

    const uint16_t triIdx = navMesh->m_count18;
    if (triIdx == 0xFFFFu)
      return 0;

    NavMeshPathFindingNode *node = &navMesh->m_nodes[triIdx];
    navMesh->m_count18 = static_cast<uint16_t>(triIdx + 1u);
    node->SetFlag(a3, true);

    const float e2x = p2.x - p0.x;
    const float e2y = p2.y - p0.y;
    const float e2z = p2.z - p0.z;
    const float e1x = p1.x - p0.x;
    const float e1y = p1.y - p0.y;
    const float e1z = p1.z - p0.z;
    const int32_t crossZScaled = 4 * std::abs(static_cast<int32_t>(e1x * e2y - e1y * e2x));
    if (crossZScaled < std::abs(static_cast<int32_t>(e1y * e2z - e2y * e1z))
        || crossZScaled < std::abs(static_cast<int32_t>(e2x * e1z - e1x * e2z)))
    {
      const float maxZ = std::fmax(std::fmax(p0.z, p1.z), p2.z);
      const float minZ = std::fmin(std::fmin(p1.z, p0.z), p2.z);
      const float heightDelta = static_cast<float>(std::abs(static_cast<int32_t>(maxZ - minZ)));
      if (heightDelta >= 180.0f)
        node->SetFlag(1, true);
      else if (heightDelta >= 90.0f)
        node->SetFlag(2, true);
      else if (heightDelta < 45.0f)
        node->SetFlag(8, true);
      else
        node->SetFlag(4, true);
    }

    node->m_neighborIds[3] = i0;
    node->m_neighborIds[4] = i1;
    node->m_neighborIds[5] = i2;

    node->m_position.x = (node->m_position.x + p0.x + p1.x + p2.x) * 0.33333334f;
    node->m_position.y = (node->m_position.y + p0.y + p1.y + p2.y) * 0.33333334f;
    node->m_position.z = (node->m_position.z + p0.z + p1.z + p2.z) * 0.33333334f;

    auto *edgeTable = static_cast<W3eNavW3Edge *>(navMesh->m_array10);
    for (int edgeIdx = 0; edgeIdx < 3; ++edgeIdx)
    {
      W3eNavW3Edge &edge = triEdges[edgeIdx];
      const G4Vec3f &va = verts[edge.vertA];
      const G4Vec3f &vb = verts[edge.vertB];
      edge.midpoint.x = (vb.x + va.x) * 0.5f;
      edge.midpoint.y = (vb.y + va.y) * 0.5f;
      edge.midpoint.z = (vb.z + va.z) * 0.5f;

      bool matchedExisting = false;
      for (uint16_t k = 0u; k < navMesh->m_count1A; ++k)
      {
        if (edgeTable[k].midpoint.x == edge.midpoint.x
            && edgeTable[k].midpoint.y == edge.midpoint.y
            && edgeTable[k].midpoint.z == edge.midpoint.z)
        {
          edgeTable[k].triB = triIdx;
          matchedExisting = true;
          break;
        }
      }

      if (!matchedExisting)
      {
        edge.triA = triIdx;
        const uint16_t slot = navMesh->m_count1A;
        if (slot == 0xFFFFu)
          return 0;
        navMesh->m_count1A = static_cast<uint16_t>(slot + 1u);
        edgeTable[slot] = edge;
      }
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DF6D0  (binary VA: 0x6df6d0)
// Original: sub_6DF6D0
// ----------------------------------------------------------------------------
int sub_6DF6D0(int a1, int a2)
{
  int v3;
  int result;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  int16_t v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  int16_t v16;
  int16_t v17;
  int16_t v18;
  int16_t v19;
  int16_t v20;
  int16_t v21;
  alignas(4) int16_t v22[7];

  G4_VCALL<void>(a2, 20, a1 + 24, 2);
  G4_VCALL<void>(a2, 20, a1 + 26, 2);
  v16 = -21845 * (((int32_t)(*(uint32_t *)(a1 + 8) - *(uint32_t *)(a1 + 4))) >> 2);
  G4_VCALL<void>(a2, 20, &v16, 2);
  v3 = *(uint32_t *)(a1 + 4);
  result = -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2);
  if ( result != 0 )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      ++v6;
      v12 = 12 * v5;
      G4_VCALL<void>(a2, 20, 12 * v5 + v3, 4);
      G4_VCALL<void>(a2, 20, *(uint32_t *)(a1 + 4) + v12 + 4, 4);
      G4_VCALL<void>(a2, 20, *(uint32_t *)(a1 + 4) + v12 + 8, 4);
      v3 = *(uint32_t *)(a1 + 4);
      v5 = v6;
      result = -1431655765 * (((int32_t)(*(uint32_t *)(a1 + 8) - v3)) >> 2);
    }
    while ( v6 < result );
  }
  if ( *(uint16_t *)(a1 + 26) != 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      v11 = v8;
      G4_VCALL<void>(a2, 20, v7 + *(uint32_t *)(a1 + 16) + 12, 2);
      G4_VCALL<void>(a2, 20, v7 + *(uint32_t *)(a1 + 16) + 14, 2);
      v17 = *(uint16_t *)(*(uint32_t *)(a1 + 16) + v7 + 16);
      G4_VCALL<void>(a2, 20, &v17, 2);
      v9 = *(uint16_t *)(*(uint32_t *)(a1 + 16) + v7 + 18);
      v7 += 20;
      v18 = v9;
      G4_VCALL<void>(a2, 20, &v18, 2);
      v8 = v11 + 1;
      result = *(uint16_t *)(a1 + 26);
    }
    while ( result > v11 + 1 );
  }
  if ( *(uint16_t *)(a1 + 24) != 0 )
  {
    v14 = 0;
    do
    {
      v13 = v14 << 6;
      v10 = 0;
      v19 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 22);
      G4_VCALL<void>(a2, 20, &v19, 2);
      v19 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 24);
      G4_VCALL<void>(a2, 20, &v19, 2);
      v19 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 26);
      G4_VCALL<void>(a2, 20, &v19, 2);
      v20 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 28);
      G4_VCALL<void>(a2, 20, &v20, 2);
      v20 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 30);
      G4_VCALL<void>(a2, 20, &v20, 2);
      v20 = *(uint16_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6) + 32);
      G4_VCALL<void>(a2, 20, &v20, 2);
      v21 = G4_VCALL<int>(*(uint32_t *)(a1 + 20) + v13, 32);
      G4_VCALL<void>(a2, 20, &v21, 2);
      v15 = G4_VCALL<int>(*(uint32_t *)(a1 + 20) + v13, 12, 1);
      G4_VCALL<void>(a2, 20, &v15, 1);
      if ( v15 > 0 )
      {
        do
        {
          v22[0] = (*(int (**)(int, int, int))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + (v14 << 6)) + 56))(
                     *(uint32_t *)(a1 + 20) + (v14 << 6),
                     v10++,
                     1);
          G4_VCALL<void>(a2, 20, v22, 2);
        }
        while ( v15 > v10 );
      }
      ++v14;
      result = *(uint16_t *)(a1 + 24);
    }
    while ( result > v14 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFAA0  (binary VA: 0x6dfaa0)
// Original: sub_6DFAA0
// ----------------------------------------------------------------------------
int sub_6DFAA0(int a1)
{
  new (reinterpret_cast<NavMeshManager *>(static_cast<uintptr_t>(a1))) NavMeshManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6DFF60  (binary VA: 0x6dff60)
// Original: sub_6DFF60
// ----------------------------------------------------------------------------
int sub_6DFF60(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMeshPathFinding();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E00E0  (binary VA: 0x6e00e0)
// Original: sub_6E00E0
// ----------------------------------------------------------------------------
int sub_6E00E0(int a1, int a2, int a3)
{
  char v3;
  int v4;
  float v5; // xmm0_4
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u0;
  uint32_t (&v7)[2] = _g4_u0._m0;
  float &v8 = _g4_u0._s1._m;
  uint32_t v9[5];

  v7[0] = 0;
  v7[1] = 0;
  v8 = 0.0;
  v9[0] = 0;
  v9[1] = 0;
  v9[2] = -1082130432;
  v3 = sub_70A700(a2, a3, v9, v7);
  v4 = 0;
  if ( v3 != 0 )
  {
    v5 = *(float *)(a3 + 8);
    v4 = (int)(float)(v5 - v8) >> 31;
    LOBYTE(v4) = (float)(int)__builtin_abs((int)(float)(v5 - v8)) < 100.0;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0180  (binary VA: 0x6e0180)
// Original: sub_6E0180
// ----------------------------------------------------------------------------
int sub_6E0180(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v6;
  int v7;
  uint32_t v8[3];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u0;
  uint32_t (&v9)[2] = _g4_u0._m0;
  float &v10 = _g4_u0._s1._m;
  uint32_t v11[6];

  v3 = a2;
  if ( a2 == 0 )
    return v3;
  v9[0] = 0;
  v9[1] = 0;
  v10 = 0.0;
  v8[0] = 0;
  v8[1] = 0;
  v8[2] = -1082130432;
  if ( (uint8_t)sub_70A700(a2, a3, v8, v9) != 0
    && (float)(int)__builtin_abs((int)(float)(*(float *)(a3 + 8) - v10)) < 100.0 )
  {
    return a2;
  }
  v4 = 0;
  v7 = G4_VCALL<int>(a2, 12, 1);
  if ( v7 <= 0 )
    return 0;
  while ( 1 )
  {
    v6 = G4_VCALL<int>(a2, 16, v4, 1);
    v9[0] = 0;
    v9[1] = 0;
    v10 = 0.0;
    v11[0] = 0;
    v11[1] = 0;
    v11[2] = -1082130432;
    if ( (uint8_t)sub_70A700(v6, a3, v11, v9) != 0
      && (float)(int)__builtin_abs((int)(float)(*(float *)(a3 + 8) - v10)) < 100.0 )
    {
      break;
    }
    if ( ++v4 == v7 )
      return 0;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0320  (binary VA: 0x6e0320)
// Original: sub_6E0320
// ----------------------------------------------------------------------------
int sub_6E0320(int a1, int a2, uint8_t *a3, int a4, uint32_t *a5, uint32_t *a6, int *a7, float *a8, float a9, int a10)
{
  int v9;
  uint16_t v10; // si
  int v11;
  int *v12;
  int v13;
  uint16_t *v14;
  uint16_t v15; // si
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float *v21;
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm5_4
  float *v25;
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm7_4
  float v29; // xmm4_4
  float v30; // xmm6_4
  float v31; // xmm5_4
  float v32; // xmm4_4
  float v33; // xmm4_4
  int v34;
  uint16_t v36; // si
  int v37;
  int v38;
  char v39; // di
  float v40; // xmm7_4
  float v41; // xmm0_4
  float v42; // xmm2_4
  float v43; // xmm1_4
  float v44; // xmm3_4
  float v45; // xmm1_4
  float v46; // xmm0_4
  float v47; // xmm2_4
  float v48;
  int v49;
  float v50;
  float v51;
  unsigned int v52;
  alignas(8) unsigned int v53;
  float v54;
  uint8_t v55;
  float v56;
  int v57;
  float v58;
  uint8_t *v59;
  uint32_t v60[6];

  v55 = 0;
  v9 = *a7;
  v57 = *(uint32_t *)(a1 + 112);
  v59 = a3;
  a6[v9] = (uint32_t)(uintptr_t)(a3);
  *a7 = v9 + 1;
  v56 = *(float *)(a2 + 4);
  v54 = *(float *)a2;
  do
  {
    v10 = *((uint16_t *)v59 + 14);
    v11 = a3[35] >> 7;
    if ( byte_20D5160 == 0 )
    {
      v49 = a3[35] >> 7;
      v37 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
      v11 = v49;
      if ( v37 != 0 )
      {
        dword_20D518C = 0;
        dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
        dword_20D5190 = 0;
        dword_20D519C = 0;
        dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
        byte_20D5184 = 0;
        dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
        dword_20D51A0 = 0;
        dword_20D51A4 = 0;
        dword_20D51A8 = 0;
        dword_20D51AC = 0;
        dword_20D51B0 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
        __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
        v11 = v49;
      }
    }
    v12 = nullptr;
    v13 = v11 + 4;
    if ( byte_20D5184 == 0 )
      v12 = (int *)(&dword_20D5180);
    v14 = (uint16_t *)(*(uint32_t *)(v12[2 * v13 + 1] + 16) + 20 * v10);
    v15 = v14[6];
    v16 = *(uint32_t *)(a1 + 112);
    if ( v15 == 0xFFFF || (v17 = *(uint32_t *)(v16 + 20) + (v15 << 6), a3 == (uint8_t *)v17) )
    {
      v36 = v14[7];
      if ( v36 == 0xFFFF )
      {
        v17 = 0;
      }
      else
      {
        v17 = *(uint32_t *)(v16 + 20) + (v36 << 6);
        if ( a3 == (uint8_t *)v17 )
          v17 = 0;
      }
    }
    v18 = *a7;
    if ( *a7 > 0 )
    {
      v19 = 0;
      if ( *a6 == v17 )
        goto LABEL_22;
      while ( ++v19 != v18 )
      {
        if ( a6[v19] == v17 )
          goto LABEL_22;
      }
    }
    v20 = *(uint32_t *)(v57 + 4);
    v21 = (float *)(v20 + 12 * (uint16_t)v14[8]);
    v22 = *v21;
    v23 = v21[1];
    v24 = *v21;
    v25 = (float *)(v20 + 12 * (uint16_t)v14[9]);
    v26 = v25[1];
    v27 = *v25;
    if ( (float)((float)((float)(v26 - v23) * (float)(v26 - v23)) + (float)((float)(v24 - v27) * (float)(v24 - v27))) < 1.0 )
    {
      a6[v18] = v17;
      *a7 = v18 + 1;
    }
    else
    {
      *(float *)&v52 = -v26;
      v28 = v27 - v22;
      *(float *)&v53 = -v23;
      v29 = v23 - v26;
      v30 = fsqrt((float)(v29 * v29) + (float)(v28 * v28));
      if ( v30 == 0.0 )
      {
        v31 = v54 - v27;
        v48 = -v26;
        v58 = *v25;
      }
      else
      {
        v31 = v54 - v22;
        v58 = v22;
        v51 = v29 / v30;
        v32 = (float)((float)(v23 - v56) * (float)(v29 / v30)) + (float)((float)(v28 / v30) * (float)(v54 - v22));
        v48 = -v23;
        if ( v32 >= 0.0 )
        {
          if ( v32 > v30 )
          {
            v31 = v54 - v27;
            v48 = -v26;
            v58 = *v25;
          }
          else
          {
            v58 = (float)((float)(v28 / v30) * v32) + v22;
            v31 = v54 - v58;
            v48 = (float)(v32 * v51) - v23;
          }
        }
      }
      v33 = fsqrt((float)((float)(v56 + v48) * (float)(v56 + v48)) + (float)(v31 * v31));
      if ( a9 > v33 )
      {
        if ( v17 == 0
          || (v39 = G4_VCALL<int>(v17, 32),
              G4_VCALL<uint8_t>(v17, 64) != 0)
          || (v50 = *(float *)(G4_VCALL<int>(v17, 8) + 8)) > *(float *)(G4_VCALL<int>(a3, 8) + 8)
          && (v39 & 3) != 0
          && (v39 & 3 & (uint8_t)a10) == 0 )
        {
          if ( (float)((float)((float)(v23 + v48) * (float)(v23 + v48))
                     + (float)((float)(v58 - v22) * (float)(v58 - v22))) < 0.01f )
          {
            v38 = a4 + 16 * (*a5)++;
            *(float *)v38 = v27;
            *(uint32_t *)(v38 + 4) = v52;
            *(float *)(v38 + 8) = v22;
            *(uint32_t *)(v38 + 12) = v53;
          }
          else if ( (float)((float)((float)(v26 + v48) * (float)(v26 + v48))
                          + (float)((float)(v58 - v27) * (float)(v58 - v27))) >= 0.01f )
          {
            v40 = v48 + *(float *)(a2 + 4);
            v41 = v58 - *(float *)a2;
            v42 = 100.0 - v33;
            v43 = (float)(v40 * v40) + (float)(v41 * v41);
            if ( v43 != 0.0 )
            {
              v44 = 1.0 / fsqrt(v43);
              v45 = (float)((float)((float)(v43 * v44) * v44) + -3.0) * (float)(v44 * -0.5);
              v41 = v41 * v45;
              v40 = v40 * v45;
            }
            v55 = 1;
            v46 = (float)(v41 * v42) + *a8;
            v47 = (float)(v42 * v40) + a8[2];
            *a8 = v46;
            a8[2] = v47;
          }
          else
          {
            v34 = a4 + 16 * (*a5)++;
            *(float *)v34 = v22;
            *(uint32_t *)(v34 + 4) = v53;
            *(float *)(v34 + 8) = v27;
            *(uint32_t *)(v34 + 12) = v52;
          }
        }
        else
        {
          v60[0] = *(uint32_t *)a2;
          v60[1] = *(uint32_t *)(a2 + 4);
          v60[2] = *(uint32_t *)(a2 + 8);
          v55 |= sub_6E0320(a1, (int)(uintptr_t)v60, (uint8_t *)v17, a4, a5, a6, a7, a8, a9, a10);
        }
      }
    }
LABEL_22:
    v59 += 2;
  }
  while ( v59 != a3 + 6 );
  return v55;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0B30  (binary VA: 0x6e0b30)
// Original: sub_6E0B30
// ----------------------------------------------------------------------------
int sub_6E0B30(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) NavMeshPathFindingNode();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E0BC0  (binary VA: 0x6e0bc0)
// Original: sub_6E0BC0
// ----------------------------------------------------------------------------
float * sub_6E0BC0(float *a1, int a2)
{
  int v2;
  float v3; // xmm1_4
  int v4;
  float v5; // xmm0_4
  char v6;
  float v7; // xmm3_4
  int *v8;
  int v9;
  int v10;
  float *v11;
  int v12;
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  int *v16;
  uint16_t v17; // si
  float *v18;
  float v19; // xmm6_4
  float v20; // xmm7_4
  float v21; // xmm0_4
  int *v22;
  float *v23;
  float v24; // xmm2_4
  float v25; // xmm7_4
  float v26; // xmm1_4
  float v28;
  char v29;
  uint16_t v30;
  uint16_t v31;
  int v32;

  v28 = (float)lrand48() * 4.656613e-10f;
  v2 = lrand48();
  v3 = v28;
  v30 = *(uint16_t *)(a2 + 26);
  v4 = *(uint8_t *)(a2 + 35) >> 7;
  v5 = (float)((float)v2 * 4.656613e-10f) * (float)(1.0 - v28);
  v32 = v4;
  v6 = byte_20D5160;
  v7 = (float)(1.0 - v28) - v5;
  if ( byte_20D5160 == 0 )
  {
    v3 = v28;
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v32 = *(uint8_t *)(a2 + 35) >> 7;
      v6 = byte_20D5160;
      v3 = v28;
    }
    else
    {
      v32 = *(uint8_t *)(a2 + 35) >> 7;
      v6 = byte_20D5160;
    }
  }
  v29 = byte_20D5184;
  v8 = nullptr;
  v9 = v4 + 4;
  if ( byte_20D5184 == 0 )
    v8 = (int *)(&dword_20D5180);
  v10 = 3 * v30;
  v31 = *(uint16_t *)(a2 + 24);
  v11 = (float *)(*(uint32_t *)(v8[2 * v9 + 1] + 4) + 4 * v10);
  v12 = v32;
  v13 = *v11 * v7;
  v14 = v11[1] * v7;
  v15 = v7 * v11[2];
  if ( v6 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v12 = *(uint8_t *)(a2 + 35) >> 7;
    v29 = byte_20D5184;
    v6 = byte_20D5160;
  }
  v16 = nullptr;
  v17 = *(uint16_t *)(a2 + 22);
  if ( v29 == 0 )
    v16 = (int *)(&dword_20D5180);
  v18 = (float *)(*(uint32_t *)(v16[2 * v32 + 9] + 4) + 12 * v31);
  v19 = *v18 * v5;
  v20 = v18[1] * v5;
  v21 = v5 * v18[2];
  if ( v6 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v29 = byte_20D5184;
  }
  v22 = nullptr;
  if ( v29 == 0 )
    v22 = (int *)(&dword_20D5180);
  v23 = (float *)(*(uint32_t *)(v22[2 * v12 + 9] + 4) + 12 * v17);
  v24 = (float)(v23[1] * v3) + v20;
  v25 = v23[2] * v3;
  v26 = v3 * *v23;
  a1[1] = v24 + v14;
  a1[2] = (float)(v25 + v21) + v15;
  *a1 = (float)(v26 + v19) + v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E1210  (binary VA: 0x6e1210)
// Original: sub_6E1210
// ----------------------------------------------------------------------------
float * sub_6E1210(float *a1, int a2, int a3)
{
  uint8_t v3;
  int *v4;
  int v5;
  float v6; // xmm4_4
  __m128i v7;
  __m128i v8;
  float v9; // xmm5_4
  int v10;
  float v11; // xmm3_4
  int *v12;
  float *v13;
  float v14; // xmm3_4
  int v15;
  float v16; // xmm5_4
  __m128i v17;
  __m128i v18;
  float v19; // xmm6_4
  float v20; // xmm4_4
  int *v21;
  float *v22;
  float v23; // xmm5_4
  __m128i v24;
  __m128i v25;
  float v26; // xmm6_4
  float v27; // xmm4_4
  int v28;
  int *v29;
  int v30;
  float *v31;
  int v33;
  int v34;
  g4_cxa_guard_t *v35;
  g4_cxa_guard_t *v36;
  float v37;
  char v38;
  int v39;
  int v40;
  int v41;
  int v42;

  *a1 = 0.0;
  a1[1] = 0.0;
  a1[2] = 0.0;
  v3 = *(uint8_t *)(a2 + 35) >> 7;
  v40 = v3;
  v38 = byte_20D5160;
  if ( byte_20D5160 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v3 = *(uint8_t *)(a2 + 35) >> 7;
    v38 = byte_20D5160;
  }
  v4 = nullptr;
  if ( byte_20D5184 == 0 )
    v4 = (int *)(&dword_20D5180);
  v42 = v3;
  v41 = v4[2 * v40 + 9];
  v5 = *(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 16);
  v6 = *(float *)v5;
g4_m128_raw(v7) = *(unsigned int *)(v5 + 4);
  v8 = v7;
  v9 = *(float *)(v5 + 8);
  *(float *)g4_m128_ptr<int32_t>(v8) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v8) - *(float *)(a2 + 56))
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v8) - *(float *)(a2 + 56)))
                                 + (float)((float)(*(float *)v5 - *(float *)(a2 + 52))
                                         * (float)(*(float *)v5 - *(float *)(a2 + 52))))
                         + (float)((float)(v9 - *(float *)(a2 + 60)) * (float)(v9 - *(float *)(a2 + 60)));
  v10 = (_mm_cvtsi128_si32(v8) >> 1) + 532676608;
  v11 = *(float *)&v10;
  if ( v38 == 0 )
  {
    v36 = (g4_cxa_guard_t *)(*(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 16));
    v37 = *(float *)&v10;
    v34 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v5 = (int)(uintptr_t)(v36);
    v11 = v37;
    if ( v34 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v5 = (int)(uintptr_t)(v36);
      v6 = *(float *)v36;
g4_m128_raw(v7) = (unsigned int)v36[1];
      v9 = *((float *)v36 + 2);
      v11 = v37;
    }
    else
    {
      v6 = *(float *)v36;
g4_m128_raw(v7) = (unsigned int)v36[1];
      v9 = *((float *)v36 + 2);
    }
  }
  v12 = nullptr;
  if ( byte_20D5184 == 0 )
    v12 = (int *)(&dword_20D5180);
  v13 = (float *)v12[2 * v42 + 10];
  *(float *)g4_m128_ptr<int32_t>(v7) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v7) - v13[30])
                                         * (float)(*(float *)g4_m128_ptr<int32_t>(v7) - v13[30]))
                                 + (float)((float)(v6 - v13[29]) * (float)(v6 - v13[29])))
                         + (float)((float)(v9 - v13[31]) * (float)(v9 - v13[31]));
  v14 = v11 + COERCE_FLOAT((_mm_cvtsi128_si32(v7) >> 1) + 532676608);
  if ( v14 >= 9999999.0 )
  {
    v14 = 9999999.0;
  }
  else
  {
    *a1 = v6;
    a1[1] = *(float *)(v5 + 4);
    a1[2] = *(float *)(v5 + 8);
  }
  v15 = *(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 18);
  v16 = *(float *)v15;
g4_m128_raw(v17) = *(unsigned int *)(v15 + 4);
  v18 = v17;
  v19 = *(float *)(v15 + 8);
  *(float *)g4_m128_ptr<int32_t>(v18) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v18) - *(float *)(a2 + 56))
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v18) - *(float *)(a2 + 56)))
                                  + (float)((float)(*(float *)v15 - *(float *)(a2 + 52))
                                          * (float)(*(float *)v15 - *(float *)(a2 + 52))))
                          + (float)((float)(v19 - *(float *)(a2 + 60)) * (float)(v19 - *(float *)(a2 + 60)));
  LODWORD(v20) = (_mm_cvtsi128_si32(v18) >> 1) + 532676608;
  v39 = *(uint8_t *)(a2 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v35 = (g4_cxa_guard_t *)(*(uint32_t *)(v41 + 4) + 12 * *(uint16_t *)(a3 + 18));
    v33 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v15 = (int)(uintptr_t)(v35);
    if ( v33 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v15 = (int)(uintptr_t)(v35);
    }
    v16 = *(float *)v35;
g4_m128_raw(v17) = (unsigned int)v35[1];
    v19 = *((float *)v35 + 2);
  }
  v21 = nullptr;
  if ( byte_20D5184 == 0 )
    v21 = (int *)(&dword_20D5180);
  v22 = (float *)v21[2 * v39 + 10];
  *(float *)g4_m128_ptr<int32_t>(v17) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v17) - v22[30])
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v17) - v22[30]))
                                  + (float)((float)(v16 - v22[29]) * (float)(v16 - v22[29])))
                          + (float)((float)(v19 - v22[31]) * (float)(v19 - v22[31]));
  *(float *)g4_m128_ptr<int32_t>(v17) = COERCE_FLOAT((_mm_cvtsi128_si32(v17) >> 1) + 532676608) + v20;
  if ( v14 > *(float *)g4_m128_ptr<int32_t>(v17) )
  {
    *a1 = v16;
    a1[1] = *(float *)(v15 + 4);
    a1[2] = *(float *)(v15 + 8);
    v14 = *(float *)g4_m128_ptr<int32_t>(v17);
  }
  v23 = *(float *)a3;
g4_m128_raw(v24) = *(unsigned int *)(a3 + 4);
  v25 = v24;
  v26 = *(float *)(a3 + 8);
  *(float *)g4_m128_ptr<int32_t>(v25) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v25) - *(float *)(a2 + 56))
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v25) - *(float *)(a2 + 56)))
                                  + (float)((float)(*(float *)a3 - *(float *)(a2 + 52))
                                          * (float)(*(float *)a3 - *(float *)(a2 + 52))))
                          + (float)((float)(v26 - *(float *)(a2 + 60)) * (float)(v26 - *(float *)(a2 + 60)));
  LODWORD(v27) = (_mm_cvtsi128_si32(v25) >> 1) + 532676608;
  v28 = *(uint8_t *)(a2 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D518C = 0;
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v23 = *(float *)a3;
g4_m128_raw(v24) = *(unsigned int *)(a3 + 4);
    v26 = *(float *)(a3 + 8);
  }
  v29 = nullptr;
  v30 = v28 + 4;
  if ( byte_20D5184 == 0 )
    v29 = (int *)(&dword_20D5180);
  v31 = (float *)v29[2 * v30 + 2];
  *(float *)g4_m128_ptr<int32_t>(v24) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v24) - v31[30])
                                          * (float)(*(float *)g4_m128_ptr<int32_t>(v24) - v31[30]))
                                  + (float)((float)(v23 - v31[29]) * (float)(v23 - v31[29])))
                          + (float)((float)(v26 - v31[31]) * (float)(v26 - v31[31]));
  if ( v14 > (float)(COERCE_FLOAT((_mm_cvtsi128_si32(v24) >> 1) + 532676608) + v27) )
  {
    *a1 = v23;
    a1[1] = *(float *)(a3 + 4);
    a1[2] = *(float *)(a3 + 8);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E1980  (binary VA: 0x6e1980)
// Original: sub_6E1980
// ----------------------------------------------------------------------------
long double sub_6E1980(void *a1_ptr, void *a2_ptr, int a3, int a4)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a2 = (int)(uintptr_t)a2_ptr;
  float *v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint16_t v11;
  uint16_t v12;
  int v13;
  uint16_t v14;
  uint16_t v15;
  int v16;
  uint16_t v17;
  uint16_t v18;
  int v19;
  uint16_t v20; // bp
  int *v21;
  long double result; // fst7
  int v23;
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  __m128i v28;
  float v29; // xmm1_4
  float v30;
  char v31;
  char v32;
  int v33;
  float v34[10];

  v4 = (float *)G4_VCALL<int>(a1, 16, a3, 1);
  v5 = *(uint8_t *)(a1 + 35) >> 7;
  v33 = v5;
  v31 = byte_20D5160;
  if ( byte_20D5160 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v33 = *(uint8_t *)(a1 + 35) >> 7;
    v31 = byte_20D5160;
  }
  v6 = nullptr;
  v32 = byte_20D5184;
  v7 = v5 + 4;
  if ( byte_20D5184 == 0 )
    v6 = (int *)(&dword_20D5180);
  v8 = *(uint32_t *)(v6[2 * v7 + 2] + 112);
  v9 = *(uint32_t *)(v8 + 16);
  v10 = v9 + 20 * *(uint16_t *)(a1 + 28);
  v11 = *(uint16_t *)(v10 + 12);
  if ( v11 != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v11 << 6))
    || (v12 = *(uint16_t *)(v10 + 14)) != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v12 << 6)) )
  {
    v19 = 0;
  }
  else
  {
    v13 = v9 + 20 * *(uint16_t *)(a1 + 30);
    v14 = *(uint16_t *)(v13 + 12);
    if ( v14 != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v14 << 6))
      || (v15 = *(uint16_t *)(v13 + 14)) != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v15 << 6)) )
    {
      v19 = 1;
    }
    else
    {
      v16 = v9 + 20 * *(uint16_t *)(a1 + 32);
      v17 = *(uint16_t *)(v16 + 12);
      if ( v17 != 0xFFFF && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v17 << 6))
        || (v18 = *(uint16_t *)(v16 + 14), v19 = -1, v18 != 0xFFFF) && v4 == (float *)(*(uint32_t *)(v8 + 20) + (v18 << 6)) )
      {
        v19 = 2;
      }
    }
  }
  v20 = *(uint16_t *)(a1 + 2 * v19 + 28);
  if ( v31 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
    }
    v32 = byte_20D5184;
  }
  v21 = nullptr;
  result = 100000000.0;
  if ( v32 == 0 )
    v21 = (int *)(&dword_20D5180);
  v23 = *(uint32_t *)(v21[2 * v33 + 9] + 16) + 20 * v20;
  if ( v23 != 0 )
  {
    sub_6E1210(v34, a1, v23);
    v24 = v34[0];
    v25 = v34[1];
    v26 = v34[2];
    v4[13] = v34[0];
    v4[14] = v25;
    v4[15] = v26;
    v27 = *(float *)(a1 + 52);
g4_m128_raw(v28) = *(unsigned int *)(a1 + 56);
    v29 = *(float *)(a1 + 60);
    if ( v24 != v27 || v25 != *(float *)g4_m128_ptr<int32_t>(v28) || (result = 0.0, v26 != v29) )
    {
      *(float *)g4_m128_ptr<int32_t>(v28) = (float)((float)((float)(*(float *)g4_m128_ptr<int32_t>(v28) - v25)
                                              * (float)(*(float *)g4_m128_ptr<int32_t>(v28) - v25))
                                      + (float)((float)(v27 - v24) * (float)(v27 - v24)))
                              + (float)((float)(v29 - v26) * (float)(v29 - v26));
      LODWORD(v30) = (_mm_cvtsi128_si32(v28) >> 1) + 532676608;
      result = v30;
      if ( a2 != 0 )
        result = G4_VCALL<long double>(a2, 496, a1, a3, COERCE_FLOAT(LODWORD(v30)), a4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E1E00  (binary VA: 0x6e1e00)
// Original: sub_6E1E00
// ----------------------------------------------------------------------------
int sub_6E1E00(int a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  uint16_t v8;
  uint16_t v9;
  int v10;
  uint16_t v11;
  uint16_t v12;
  int v13;
  uint16_t v14;
  uint16_t v15;
  int result;

  v2 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    byte_20D5184 = 0;
    dword_20D518C = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5190 = 0;
    dword_20D519C = 0;
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
  }
  v3 = nullptr;
  v4 = v2 + 4;
  if ( byte_20D5184 == 0 )
    v3 = (int *)(&dword_20D5180);
  v5 = *(uint32_t *)(v3[2 * v4 + 2] + 112);
  v6 = *(uint32_t *)(v5 + 16);
  v7 = v6 + 20 * *(uint16_t *)(a1 + 28);
  v8 = *(uint16_t *)(v7 + 12);
  if ( v8 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v8 << 6) )
    return 0;
  v9 = *(uint16_t *)(v7 + 14);
  if ( v9 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v9 << 6) )
    return 0;
  v10 = v6 + 20 * *(uint16_t *)(a1 + 30);
  v11 = *(uint16_t *)(v10 + 12);
  if ( v11 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v11 << 6) )
    return 1;
  v12 = *(uint16_t *)(v10 + 14);
  if ( v12 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v12 << 6) )
    return 1;
  v13 = v6 + 20 * *(uint16_t *)(a1 + 32);
  v14 = *(uint16_t *)(v13 + 12);
  if ( v14 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v14 << 6) )
    return 2;
  v15 = *(uint16_t *)(v13 + 14);
  result = -1;
  if ( v15 != 0xFFFF && a2 == *(uint32_t *)(v5 + 20) + (v15 << 6) )
    return 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2020  (binary VA: 0x6e2020)
// Original: sub_6E2020
// ----------------------------------------------------------------------------
uint16_t * sub_6E2020(int a1, float *a2, int *a3)
{
  int v3;
  int *v4;
  int v5;
  float *v6;
  float v7; // xmm1_4
  float v8; // xmm0_4
  int v9;
  float v10; // xmm2_4
  float v11; // xmm1_4
  float *v12;
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm5_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  int v19;
  float v20; // xmm2_4
  float v21; // xmm1_4
  float *v22;
  float v23; // xmm4_4
  float v24; // xmm5_4
  float v25; // xmm2_4
  float v26; // xmm3_4
  float v27; // xmm1_4
  int v28;
  float v29; // xmm2_4
  float *v30;
  float *v31;
  float v32; // xmm5_4
  float v33; // xmm4_4
  float v34; // xmm1_4
  float v35; // xmm2_4
  float v36; // xmm3_4
  float v37; // xmm1_4
  int v39;
  union { void *lpdso_handle; void *lpdso_handlea; };
  union { float *v42; float *v43; };
  union { int v44; int v45; };
  float v46[3];
  union {
    alignas(8) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v47 = _g4_u0._m0;
  float &v48 = _g4_u0._s1._m;
  float &v49 = _g4_u0._s2._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u1;
  float &v50 = _g4_u1._m0;
  float &v51 = _g4_u1._s1._m;
  float &v52 = _g4_u1._s2._m;

  v3 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v45 = *(uint8_t *)(a1 + 35) >> 7;
    v39 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v3 = v45;
    if ( v39 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
      v3 = v45;
    }
  }
  v4 = nullptr;
  v5 = v3 + 4;
  if ( byte_20D5184 == 0 )
    v4 = (int *)(&dword_20D5180);
  v44 = *(uint32_t *)(v4[2 * v5 + 2] + 112);
  v6 = (float *)G4_VCALL<int>(a1, 8);
  v7 = v6[1] + a2[1];
  v8 = v6[2] + a2[2];
  v46[0] = *a2 + *v6;
  v46[1] = v7;
  v46[2] = v8;
  sub_62B340((int)(uintptr_t)(v46), 25.0, 6u, a3);
  v47 = 0.0;
  v9 = *(uint16_t *)(a1 + 24);
  v48 = 0.0;
  v49 = 0.0;
  v50 = 1.0;
  v51 = 1.0;
  v52 = 1.0;
  v10 = a2[1];
  v42 = (float *)(*(uint32_t *)(v44 + 4) + 12 * v9);
  v11 = a2[2];
  v12 = (float *)(*(uint32_t *)(v44 + 4) + 12 * *(uint16_t *)(a1 + 22));
  v13 = v42[1] + v10;
  v14 = *a2 + *v12;
  v15 = *a2 + *v42;
  v16 = v10 + v12[1];
  v17 = v42[2] + v11;
  v18 = v11 + v12[2];
  v19 = *a3;
  v47 = v14;
  v48 = v16;
  v50 = v15;
  v49 = v18;
  v51 = v13;
  v52 = v17;
  sub_62AB50((int *)&v47, (int *)&v50, v19);
  v20 = a2[1];
  v21 = a2[2];
  v43 = (float *)(*(uint32_t *)(v44 + 4) + 12 * *(uint16_t *)(a1 + 26));
  v22 = (float *)(*(uint32_t *)(v44 + 4) + 12 * *(uint16_t *)(a1 + 24));
  v23 = v43[1] + v20;
  v24 = *a2 + *v43;
  v25 = v20 + v22[1];
  v26 = v43[2] + v21;
  v27 = v21 + v22[2];
  lpdso_handle = (void *)*a3;
  v47 = *a2 + *v22;
  v48 = v25;
  v50 = v24;
  v49 = v27;
  v51 = v23;
  v52 = v26;
  sub_62AB50((int *)&v47, (int *)&v50, (int)(uintptr_t)(lpdso_handle));
  v28 = *(uint32_t *)(v44 + 4);
  v29 = a2[1];
  v30 = (float *)(v28 + 12 * *(uint16_t *)(a1 + 22));
  v31 = (float *)(v28 + 12 * *(uint16_t *)(a1 + 26));
  v32 = *v30 + *a2;
  v33 = v30[1] + v29;
  v34 = a2[2];
  v35 = v29 + v31[1];
  v36 = v30[2] + v34;
  v37 = v34 + v31[2];
  lpdso_handlea = (void *)*a3;
  v47 = *a2 + *v31;
  v48 = v35;
  v49 = v37;
  v50 = v32;
  v51 = v33;
  v52 = v36;
  return sub_62AB50((int *)&v47, (int *)&v50, (int)(uintptr_t)(lpdso_handlea));
}

// ----------------------------------------------------------------------------
// Function: sub_6E23B0  (binary VA: 0x6e23b0)
// Original: sub_6E23B0
// ----------------------------------------------------------------------------
uint32_t * sub_6E23B0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20587A8);
  a1[1] = 0;
  a1[3] = -1082130432;
  a1[2] = -1082130432;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E2EE0  (binary VA: 0x6e2ee0)
// Original: sub_6E2EE0
// ----------------------------------------------------------------------------
uint32_t * sub_6E2EE0(uint32_t *a1)
{
  new (a1) WaypointPathFinding();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E35F0  (binary VA: 0x6e35f0)
// Original: sub_6E35F0
// ----------------------------------------------------------------------------
uint32_t * sub_6E35F0(uint32_t *a1)
{
  new (a1) WaypointPathFindingEdge();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3660  (binary VA: 0x6e3660)
// Original: sub_6E3660
// ----------------------------------------------------------------------------
int sub_6E3660(int a1, float *a2, float *a3, int a4, char a5, char a6)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) WaypointPathFindingEdge(
      reinterpret_cast<G4Vec3f *>(a2),
      reinterpret_cast<G4Vec3f *>(a3),
      reinterpret_cast<void *>(static_cast<uintptr_t>(a4)),
      a5 != 0,
      a6 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6E3D10  (binary VA: 0x6e3d10)
// Original: sub_6E3D10
// ----------------------------------------------------------------------------
long double sub_6E3D10(int a1, int a2)
{
  float v2; // xmm0_4
  float v3; // xmm4_4
  float *v4;
  float *v5;
  float *v6;
  float *v7;
  float v8; // xmm2_4
  float v9; // xmm3_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm5_4
  float v14; // xmm4_4
  float v16;

  v2 = 1.0 / *(float *)(a2 + 48);
  v3 = 1.0 / *(float *)(a1 + 48);
  v4 = *(float **)(a1 + 28);
  v5 = *(float **)(a1 + 32);
  v6 = *(float **)(a2 + 28);
  v7 = *(float **)(a2 + 32);
  v8 = (float)(*v7 - *v6) * v2;
  v9 = (float)(v7[1] - v6[1]) * v2;
  v10 = (float)((float)(v5[1] - v4[1]) * v3) + v9;
  v11 = -(float)((float)((float)(*v5 - *v4) * v3) + v8);
  v12 = (float)(v11 * v11) + (float)(v10 * v10);
  if ( v12 != 0.0 )
  {
    v13 = 1.0 / fsqrt(v12);
    v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
    v10 = v10 * v14;
    v11 = v11 * v14;
  }
  v16 = acosf((float)(v11 * v9) + (float)(v10 * v8));
  return (float)(v16 + v16);
}

// ----------------------------------------------------------------------------
// Function: sub_6F1470  (binary VA: 0x6f1470)
// Original: NavMeshPathFindingNode::DebugDraw(int32_t flagMask, float zOffset)
// ----------------------------------------------------------------------------
int sub_6F1470(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  (void)a4; (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10;
  auto *node = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(a1));
  const int32_t flags = node->GetFlags();
  if ((a2 & flags) == 0)
    return flags;

  float zOffset = 0.0f;
  std::memcpy(&zOffset, &a3, sizeof(float));
  float offsetVec[3] = { 0.0f, 0.0f, zOffset };
  int32_t color = node->IsObstructed() ? -2130771968 : -2130739072; // 0x80FF0000 : 0x80FF8080
  return static_cast<int>(reinterpret_cast<uintptr_t>(sub_6DDF30(a1, offsetVec, &color)));
}

// ----------------------------------------------------------------------------
// Function: sub_6F1510  (binary VA: 0x6f1510)
// Original: sub_6F1510
// ----------------------------------------------------------------------------
unsigned int sub_6F1510(uint32_t *a1, float a2, float *a3)
{
  int v3;
  unsigned int result;
  unsigned int i;
  float v6; // xmm1_4
  float v7;
  int v8;
  int v9;
  alignas(16) int v10;
  float v11[6];

  v3 = a1[2];
  result = (unsigned int)(a1[3] - v3) >> 2;
  if ( result != 0 )
  {
    for ( i = 0; i < result; ++i )
    {
      v7 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * i) + 8))(*(uint32_t *)(v3 + 4 * i)) + 4);
      v6 = *(float *)(*(int (**)(uint32_t))(**(uint32_t **)(a1[2] + 4 * i) + 8))(*(uint32_t *)(a1[2] + 4 * i));
      if ( (float)((float)((float)(v7 - a3[1]) * (float)(v7 - a3[1])) + (float)((float)(v6 - *a3) * (float)(v6 - *a3))) < 400000000.0 )
      {
        v9 = a1[26];
        v8 = *(uint32_t *)(a1[2] + 4 * i);
        if ( (G4_VCALL<int>(v8, 32) & v9) != 0 )
        {
          v11[0] = 0.0;
          v11[1] = 0.0;
          v11[2] = a2;
          v10 = -2130739072;
          if ( G4_VCALL<uint8_t>(v8, 64) != 0 )
            v10 = -2130771968;
          sub_6DDF30(v8, v11, &v10);
        }
      }
      v3 = a1[2];
      result = ((int32_t)(a1[3] - v3)) >> 2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6F1650  (binary VA: 0x6f1650)
// Original: NavMeshPathFindingNode::DebugDrawWithNeighbors(float zOffset, bool drawNeighbors, int32_t flagMask)
// ----------------------------------------------------------------------------
int sub_6F1650(uint8_t *a1, int a2, char a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19)
{
  (void)a5; (void)a6; (void)a7; (void)a8; (void)a9; (void)a10; (void)a11;
  (void)a12; (void)a13; (void)a14; (void)a15; (void)a16; (void)a17; (void)a18; (void)a19;

  auto *node = reinterpret_cast<NavMeshPathFindingNode *>(a1);
  int result = node->GetFlags();
  if ((result & a4) == 0)
    return result;

  float zOffset = 0.0f;
  std::memcpy(&zOffset, &a2, sizeof(float));
  float offsetVec[3] = { 0.0f, 0.0f, zOffset };
  int32_t color = (a3 != 0) ? 0x00FFFF00 : static_cast<int32_t>(0x80FF8080u);
  if (node->IsObstructed())
    color = static_cast<int32_t>(0x80FF0000u);

  result = static_cast<int>(reinterpret_cast<uintptr_t>(
      sub_6DDF30(static_cast<int>(reinterpret_cast<uintptr_t>(node)), offsetVec, &color)));

  if (a3 != 0)
  {
    const uint32_t meshSlot = static_cast<uint32_t>(a1[35] >> 7);
    NavMeshManager *mgr = NavMeshManager::GetInstance();
    auto *pfObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(mgr->m_field20[2u * meshSlot + 2u]));
    auto *navMesh = *reinterpret_cast<NavMesh **>(pfObj + 112u);
    result = static_cast<int>(reinterpret_cast<uintptr_t>(navMesh));

    const uint8_t neighborCount = node->m_neighborCount24;
    for (int i = 0; i < static_cast<int>(neighborCount); ++i)
    {
      NavMeshPathFindingNode *neighbor = &navMesh->m_nodes[node->m_neighborIds[i]];
      if ((neighbor->GetFlags() & a4) != 0)
      {
        float nbrOffset[3] = { 0.0f, 0.0f, zOffset };
        int32_t nbrColor = neighbor->IsObstructed()
            ? static_cast<int32_t>(0x80FF0000u)
            : static_cast<int32_t>(0x80FF8080u);
        sub_6DDF30(static_cast<int>(reinterpret_cast<uintptr_t>(neighbor)), nbrOffset, &nbrColor);
      }
      result = static_cast<int>(node->m_neighborCount24);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6F98F0  (binary VA: 0x6f98f0)
// Original: sub_6F98F0
// ----------------------------------------------------------------------------
int sub_6F98F0(int a1, int a2)
{
  int v2;
  uint32_t *v3;
  char *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint16_t v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  float *v19;
  float *v20;
  float v21; // xmm0_4
  float v22; // xmm2_4
  int v23;
  float *v24;
  float *v25;
  int v26;
  int v28;
  int v29;
  uint16_t *v30;
  int v31;
  float *v32;
  float *v33;
  float *v34;
  float v35; // xmm2_4
  float v36; // xmm1_4
  float v37; // xmm0_4
  float v38; // xmm2_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm2_4
  float v42; // xmm1_4
  float v43; // xmm0_4
  uint16_t *v44;
  int v45;
  uint16_t *v46;
  int v47;
  uint16_t *v48;
  int v49;
  int i;
  int v51;
  int v52;
  int v53;
  int v54;
  uint32_t *v55;
  uint32_t *v56;
  int v58;
  int v59;
  size_t v60;
  int16_t v61;
  float *v62;
  int v63;
  int16_t v64;
  int v65;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  char v72;
  uint16_t v73;
  uint16_t v74;
  uint16_t v75;
  uint16_t v76;
  int16_t v77;
  uint16_t v78;
  int v79;
  struct alignas(4) {
    int v80;
    int v81;
    int v82;
  } s_v80;
  uint32_t v83[10];
  int v84[16];

  v2 = a1;
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v84, a2, 1);
  v84[0] = (int)((uint32_t)(uintptr_t)&off_2048D28);
  if ( a1 != 0 && (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)v84) != 0 )
  {
    glf::MemoryStream::Construct((glf::IOStream::Self *)v83, (int)(uintptr_t)(v84));
    glf::FileStreamImpl::Close((glf::FileStreamImpl::Self *)v84);
    (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &v79, 4);
    (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, a1 + 24, 2);
    v52 = *(uint16_t *)(a1 + 24);
    v3 = (uint32_t *)sub_4EBC30((v52 << 6) + 4, 1);
    *v3 = v52;
    v4 = (char *)(v3 + 1);
    if ( v52 != 0 )
    {
      v69 = v52 - 2;
      do
      {
        new (v4) NavMeshPathFindingNode();
        --v69;
        v4 += 64;
      }
      while ( v69 != -2 );
      v2 = a1;
      v4 = (char *)(v3 + 1);
    }
    *(uint32_t *)(v2 + 20) = (uint32_t)(uintptr_t)(v4);
    (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, v2 + 26, 2);
    v53 = *(uint16_t *)(v2 + 26);
    v7 = sub_4EBC30(20 * v53, 1);
    if ( v53 != 0 )
    {
      v8 = v53 - 2;
      v9 = v7;
      do
      {
        --v8;
        *(uint32_t *)v9 = 0;
        *(uint32_t *)(v9 + 4) = 0;
        *(uint32_t *)(v9 + 8) = 0;
        *(uint16_t *)(v9 + 12) = -1;
        *(uint16_t *)(v9 + 14) = -1;
        v9 += 20;
      }
      while ( v8 != -2 );
    }
    *(uint32_t *)(v2 + 16) = v7;
    (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v73, 2);
    v10 = v73;
    v11 = *(uint32_t **)(v2 + 4);
    if ( v73 > (unsigned int)(-1431655765 * (((int32_t)(*(uint32_t *)(v2 + 12) - (int)(uintptr_t)(v11))) >> 2)) )
    {
      v12 = *(uint32_t **)(v2 + 8);
      v60 = 0;
      v70 = 0;
      v63 = -1431655765 * (v12 - v11);
      if ( v73 != 0 )
      {
        v55 = *(uint32_t **)(v2 + 4);
        v56 = *(uint32_t **)(v2 + 8);
        v60 = 12 * v73;
        v70 = opNew(v60);
        v12 = v56;
        v11 = v55;
      }
      if ( v11 != v12 )
      {
        v13 = (uint32_t *)v70;
        do
        {
          if ( v13 != nullptr )
          {
            *v13 = *v11;
            v13[1] = v11[1];
            v13[2] = v11[2];
          }
          v11 += 3;
          v13 += 3;
        }
        while ( v12 != v11 );
      }
      if ( *(uint32_t *)(v2 + 4) != 0 )
        opDelete(*(void **)(v2 + 4));
      *(uint32_t *)(v2 + 4) = v70;
      *(uint32_t *)(v2 + 8) = v70 + 12 * v63;
      v10 = v73;
      *(uint32_t *)(v2 + 12) = v70 + v60;
    }
    if ( v10 != 0 )
    {
      v14 = 0;
      do
      {
        v54 = v14;
        s_v80.v80 = 0;
        s_v80.v81 = 0;
        s_v80.v82 = 0;
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &s_v80.v80, 4);
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &s_v80.v81, 4);
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &s_v80.v82, 4);
        v15 = *(uint32_t **)(v2 + 8);
        v16 = v54;
        if ( v15 == *(uint32_t **)(v2 + 12) )
        {
          g4_std::vector_vector3d_float_e112fa::M_insert_aux(v2 + 4, v15, &s_v80.v80);
          v16 = v54;
        }
        else
        {
          v17 = 0;
          if ( v15 != nullptr )
          {
            *v15 = s_v80.v80;
            v15[1] = s_v80.v81;
            v15[2] = s_v80.v82;
            v17 = *(uint32_t *)(v2 + 8);
          }
          *(uint32_t *)(v2 + 8) = v17 + 12;
        }
        v14 = v16 + 1;
      }
      while ( v14 < v73 );
    }
    if ( *(uint16_t *)(v2 + 26) != 0 )
    {
      v67 = 0;
      v51 = 0;
      do
      {
        (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, *(uint32_t *)(v2 + 16) + v51 + 12, 2);
        (*(void (**)(uint32_t *, int, int))(v83[0] + 12))(v83, *(uint32_t *)(v2 + 16) + v51 + 14, 2);
        (*(void (**)(uint32_t *, int *, int))(v83[0] + 12))(v83, &s_v80.v80, 2);
        (*(void (**)(uint32_t *, char *, int))(v83[0] + 12))(v83, (char *)&s_v80.v80 + 2, 2);
        v61 = s_v80.v80;
        v58 = *(uint32_t *)(v2 + 16) + v51;
        v64 = HIWORD(s_v80.v80);
        v23 = *(uint32_t *)(v2 + 4);
        v24 = (float *)(v23 + 12 * HIWORD(s_v80.v80));
        v25 = (float *)(v23 + 12 * (uint16_t)s_v80.v80);
        if ( *v24 <= *v25 || v24[1] <= v25[1] || v24[2] <= v25[2] )
        {
          *(uint16_t *)(v58 + 16) = HIWORD(s_v80.v80);
          *(uint16_t *)(v58 + 18) = v61;
        }
        else
        {
          *(uint16_t *)(v58 + 16) = s_v80.v80;
          *(uint16_t *)(v58 + 18) = v64;
        }
        v18 = *(uint32_t *)(v2 + 16) + v51;
        ++v67;
        v51 += 20;
        v19 = (float *)(*(uint32_t *)(v2 + 4) + 12 * *(uint16_t *)(v18 + 16));
        v20 = (float *)(*(uint32_t *)(v2 + 4) + 12 * *(uint16_t *)(v18 + 18));
        v21 = (float)(v20[2] + v19[2]) * 0.5;
        v22 = (float)(*v20 + *v19) * 0.5;
        *(float *)(v18 + 4) = (float)(v20[1] + v19[1]) * 0.5;
        *(float *)(v18 + 8) = v21;
        *(float *)v18 = v22;
      }
      while ( v67 < *(uint16_t *)(v2 + 26) );
    }
    if ( *(uint16_t *)(v2 + 24) != 0 )
    {
      v65 = 0;
      v71 = v2;
      do
      {
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v74, 2);
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v75, 2);
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v76, 2);
        v59 = v74;
        v68 = v65 << 6;
        v28 = v76;
        v29 = v75;
        v30 = (uint16_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6));
        v30[11] = v74;
        v30[12] = v29;
        v30[13] = v28;
        v31 = *(uint32_t *)(v71 + 4);
        v62 = (float *)(v31 + 12 * v28);
        v32 = (float *)(v31 + 12 * v29);
        v33 = (float *)(v31 + 12 * v59);
        v34 = (float *)(*(uint32_t *)(v71 + 20) + (v65 << 6));
        v35 = *v33 + v34[10];
        v34[10] = v35;
        v36 = v33[1] + v34[11];
        v34[11] = v36;
        v37 = v33[2] + v34[12];
        v34[12] = v37;
        v38 = v35 + *v32;
        v34[10] = v38;
        v39 = v36 + v32[1];
        v34[11] = v39;
        v40 = v37 + v32[2];
        v34[12] = v40;
        v41 = v38 + *v62;
        v34[10] = v41;
        v42 = v39 + v62[1];
        v34[11] = v42;
        v43 = v40 + v62[2];
        v34[10] = v41 * 0.33333334f;
        v34[11] = v42 * 0.33333334f;
        v34[12] = v43 * 0.33333334f;
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
        v44 = (uint16_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6));
        if ( v44[14] == 0xFFFF )
        {
          v44[14] = v78;
        }
        else
        {
          if ( v44[15] == 0xFFFF )
          {
            v45 = 1;
          }
          else
          {
            v45 = 2;
            if ( v44[16] != 0xFFFF )
              goto LABEL_43;
          }
          v44[v45 + 14] = v78;
        }
LABEL_43:
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
        v46 = (uint16_t *)(*(uint32_t *)(v71 + 20) + v68);
        if ( v46[14] == 0xFFFF )
        {
          v46[14] = v78;
        }
        else
        {
          if ( v46[15] == 0xFFFF )
          {
            v47 = 1;
          }
          else
          {
            v47 = 2;
            if ( v46[16] != 0xFFFF )
              goto LABEL_46;
          }
          v46[v47 + 14] = v78;
        }
LABEL_46:
        (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
        v48 = (uint16_t *)(*(uint32_t *)(v71 + 20) + v68);
        if ( v48[14] == 0xFFFF )
        {
          v48[14] = v78;
          goto LABEL_49;
        }
        if ( v48[15] == 0xFFFF )
        {
          v49 = 1;
LABEL_59:
          v48[v49 + 14] = v78;
          goto LABEL_49;
        }
        v49 = 2;
        if ( v48[16] == 0xFFFF )
          goto LABEL_59;
LABEL_49:
        (*(void (**)(uint32_t *, int16_t *, int))(v83[0] + 12))(v83, &v77, 2);
        (*(void (**)(int, uint32_t))(*(uint32_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6)) + 48))(
          *(uint32_t *)(v71 + 20) + (v65 << 6),
          v77);
        (*(void (**)(uint32_t *, char *, int))(v83[0] + 12))(v83, &v72, 1);
        if ( v72 > 0 )
        {
          for ( i = 0; i < v72; ++i )
          {
            (*(void (**)(uint32_t *, uint16_t *, int))(v83[0] + 12))(v83, &v78, 2);
            (*(void (**)(int, uint32_t))(*(uint32_t *)(*(uint32_t *)(v71 + 20) + (v65 << 6)) + 52))(
              *(uint32_t *)(v71 + 20) + (v65 << 6),
              v78);
          }
        }
        ++v65;
      }
      while ( v65 < *(uint16_t *)(v71 + 24) );
    }
    v26 = 1;
    glf::MemoryStream::Destroy((glf::MemoryStream::Self *)v83);
  }
  else
  {
    v26 = 0;
  }
  v84[0] = (int)((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v84);
  return v26;
}

// ----------------------------------------------------------------------------
// Function: sub_6FABE0  (binary VA: 0x6fabe0)
// Original: NavMesh::LoadFromSceneNode(glitch::scene::ISceneNode **)
// ----------------------------------------------------------------------------
int sub_6FABE0(int a1, glitch::scene::ISceneNode::Self **a2)
{
  auto *navMesh = reinterpret_cast<NavMesh *>(static_cast<uintptr_t>(a1));

  G4VectorRaw meshNodes = { nullptr, nullptr, nullptr };
  glitch::scene::ISceneNode::getSceneNodesFromType(
      *a2,
      reinterpret_cast<uint32_t *>(0x6D656164u),
      static_cast<int>(reinterpret_cast<uintptr_t>(&meshNodes)));

  constexpr uint32_t kMaxNavEntries = 0xFFFFu;
  auto *edgeArray = reinterpret_cast<W3eNavW3Edge *>(
      static_cast<uintptr_t>(sub_4EBC30(kMaxNavEntries * sizeof(W3eNavW3Edge), 1)));
  for (uint32_t i = 0u; i < kMaxNavEntries; ++i)
  {
    edgeArray[i].midpoint = { 0.0f, 0.0f, 0.0f };
    edgeArray[i].triA = 0xFFFFu;
    edgeArray[i].triB = 0xFFFFu;
  }
  navMesh->m_array10 = edgeArray;

  auto *nodeBlock = reinterpret_cast<uint32_t *>(
      static_cast<uintptr_t>(sub_4EBC30(sizeof(uint32_t) + kMaxNavEntries * sizeof(NavMeshPathFindingNode), 1)));
  *nodeBlock = kMaxNavEntries;
  auto *nodes = reinterpret_cast<NavMeshPathFindingNode *>(nodeBlock + 1);
  for (uint32_t i = 0u; i < kMaxNavEntries; ++i)
    ::new (&nodes[i]) NavMeshPathFindingNode();
  navMesh->m_nodes = nodes;

  auto **nodeBegin = static_cast<uint32_t **>(meshNodes.m_start);
  auto **nodeEnd = static_cast<uint32_t **>(meshNodes.m_finish);
  uint8_t loadedOk = 0u;

  if (nodeBegin != nodeEnd)
  {
    uint32_t *sceneNode = *nodeBegin;
    float offsetX = 0.0f;
    float offsetY = 0.0f;
    float offsetZ = 0.0f;
    if ((reinterpret_cast<const uint8_t *>(sceneNode)[245] & 8u) != 0u)
    {
      const float *bbox = G4_VCALL<const float *>(sceneNode, 64);
      offsetX = (bbox[3] + bbox[0]) * 0.5f;
      offsetY = (bbox[4] + bbox[1]) * 0.5f;
      offsetZ = (bbox[5] + bbox[2]) * 0.5f;
    }
    else
    {
      const float *mat = G4_VCALL<const float *>(sceneNode, 72);
      offsetX = mat[12];
      offsetY = mat[13];
      offsetZ = mat[14];
    }

    uint32_t *meshObj = nullptr;
    VCallSret(&meshObj, sceneNode, 288);
    uint32_t *subMesh0 = nullptr;
    VCallSret(&subMesh0, meshObj, 20, 0);
    ReleaseGlitchDirectRef(meshObj);

    const uint8_t *vstream = *reinterpret_cast<const uint8_t *const *>(subMesh0 + 2);
    const uint8_t elemSize = g4_ro_1cab058[*reinterpret_cast<const uint16_t *>(vstream + 30u)];
    const uint32_t stride = *reinterpret_cast<const uint16_t *>(vstream + 34u);
    auto *vbuf = *reinterpret_cast<uint32_t *const *>(vstream + 20u);
    const uint32_t vertCount = vbuf[5] / stride;

    __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(vbuf) + 1, 1);
    __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(vbuf) + 1, 1);
    const int mappedPtr = glitch::video::IBuffer::mapInternal(
        reinterpret_cast<glitch::video::IBuffer::Self *>(vbuf), 0u, 0u, vbuf[5], 0u);
    ReleaseGlitchDirectRef(vbuf);

    if (vertCount > 0x15555555u)
      sub_1900180(const_cast<char *>("vector::reserve"));

    auto *vecStart = static_cast<G4Vec3f *>(navMesh->m_vec04.m_start);
    auto *vecFinish = static_cast<G4Vec3f *>(navMesh->m_vec04.m_finish);
    auto *vecCap = static_cast<G4Vec3f *>(navMesh->m_vec04.m_endOfStorage);
    if (vertCount > static_cast<uint32_t>(vecCap - vecStart))
    {
      const uint32_t curCount = static_cast<uint32_t>(vecFinish - vecStart);
      G4Vec3f *newBuf = (vertCount != 0u)
          ? static_cast<G4Vec3f *>(operator new(vertCount * sizeof(G4Vec3f)))
          : nullptr;
      for (uint32_t i = 0u; i < curCount; ++i)
        newBuf[i] = vecStart[i];
      if (vecStart != nullptr)
        opDelete(vecStart);
      navMesh->m_vec04.m_start = newBuf;
      navMesh->m_vec04.m_finish = newBuf + curCount;
      navMesh->m_vec04.m_endOfStorage = newBuf + vertCount;
    }

    const uint32_t floatsPerVert = stride / elemSize;
    const uint32_t totalFloats = floatsPerVert * vertCount;
    if (totalFloats != 0u)
    {
      const auto *srcFloat = reinterpret_cast<const float *>(static_cast<uintptr_t>(mappedPtr));
      for (uint32_t pos = floatsPerVert; ; pos += floatsPerVert)
      {
        G4Vec3f v = { srcFloat[0] + offsetX, srcFloat[1] + offsetY, srcFloat[2] + offsetZ };
        auto *curEnd = static_cast<G4Vec3f *>(navMesh->m_vec04.m_finish);
        if (curEnd == static_cast<G4Vec3f *>(navMesh->m_vec04.m_endOfStorage))
        {
          g4_std::vector_vector3d_float_e112fa::M_insert_aux(
              static_cast<int>(reinterpret_cast<uintptr_t>(&navMesh->m_vec04)),
              reinterpret_cast<char *>(curEnd),
              reinterpret_cast<int *>(&v));
        }
        else
        {
          if (curEnd != nullptr)
          {
            *curEnd = v;
            curEnd = static_cast<G4Vec3f *>(navMesh->m_vec04.m_finish);
          }
          navMesh->m_vec04.m_finish = curEnd + 1;
        }
        srcFloat += floatsPerVert;
        if (pos >= totalFloats)
          break;
      }
    }

    if (mappedPtr != 0)
      glitch::video::IBuffer::unmap(reinterpret_cast<glitch::video::IBuffer::Self *>(vbuf));
    ReleaseGlitchDirectRef(vbuf);
    ReleaseGlitchDirectRef(subMesh0);

    G4CowStringSlot strStreet = { nullptr };
    G4CowStringSlot strFreeRoam = { nullptr };
    G4CowStringSlot strSidewalks = { nullptr };
    G4CowStringSlot strCrosswalk = { nullptr };
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&strStreet), const_cast<char *>("street"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&strFreeRoam), const_cast<char *>("free_roam"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&strSidewalks), const_cast<char *>("sidewalks"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&strCrosswalk), const_cast<char *>("crosswalk"));

    for (uint32_t subIdx = 0u; ; ++subIdx)
    {
      uint32_t *meshForCount = nullptr;
      VCallSret(&meshForCount, sceneNode, 288);
      const uint32_t subMeshCount = G4_VCALL<uint32_t>(meshForCount, 16);
      ReleaseGlitchDirectRef(meshForCount);
      if (subIdx >= subMeshCount)
        break;

      uint32_t *meshForSub = nullptr;
      VCallSret(&meshForSub, sceneNode, 288);
      uint32_t *subMesh = nullptr;
      VCallSret(&subMesh, meshForSub, 20, subIdx);
      ReleaseGlitchDirectRef(meshForSub);

      auto *primStream = subMesh + 3;
      const uint8_t *subVStream = *reinterpret_cast<const uint8_t *const *>(subMesh + 2);
      const uint32_t baseVertex =
          *reinterpret_cast<const uint32_t *>(subVStream + 24u)
          / static_cast<uint32_t>(*reinterpret_cast<const uint16_t *>(subVStream + 34u));

      uint32_t *matObj = nullptr;
      VCallSret(&matObj, sceneNode, 156, subIdx);
      const char *matNameRaw = (matObj[9] != 0u)
          ? reinterpret_cast<const char *>(static_cast<uintptr_t>(matObj[9] + 4u))
          : nullptr;

      G4CowStringSlot matName = { nullptr };
      g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&matName), const_cast<char *>(matNameRaw));

      if (matObj != nullptr)
      {
        const bool isLastShared = (*matObj == 2u);
        __sync_synchronize();
        if (isLastShared)
          glitch::video::CMaterial::removeFromRootSceneNode(
              reinterpret_cast<glitch::video::CMaterial::Self *>(matObj));
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(matObj), -1) == 1)
        {
          glitch::video::CMaterial::Destroy(reinterpret_cast<glitch::video::CMaterial::Self *>(matObj));
          sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(matObj)));
        }
      }

      const uint32_t matLen = *reinterpret_cast<const uint32_t *>(matName.data - 12);
      int32_t surfaceFlags = 32;
      if (matLen == *reinterpret_cast<const uint32_t *>(strStreet.data - 12)
          && std::memcmp(matName.data, strStreet.data, matLen) == 0)
      {
        surfaceFlags = 32;
      }
      else if (matLen == *reinterpret_cast<const uint32_t *>(strFreeRoam.data - 12)
          && std::memcmp(matName.data, strFreeRoam.data, matLen) == 0)
      {
        surfaceFlags = 64;
      }
      else if (matLen == *reinterpret_cast<const uint32_t *>(strSidewalks.data - 12)
          && std::memcmp(matName.data, strSidewalks.data, matLen) == 0)
      {
        surfaceFlags = 128;
      }
      else if (matLen == *reinterpret_cast<const uint32_t *>(strCrosswalk.data - 12)
          && std::memcmp(matName.data, strCrosswalk.data, matLen) == 0)
      {
        surfaceFlags = 256;
      }

      sub_6DEE80(a1, primStream, surfaceFlags, static_cast<int>(baseVertex));
      g4_std::string::Destroy(&matName);
      ReleaseGlitchDirectRef(subMesh);
    }

    g4_std::string::Destroy(&strCrosswalk);
    g4_std::string::Destroy(&strSidewalks);
    g4_std::string::Destroy(&strFreeRoam);
    g4_std::string::Destroy(&strStreet);

    auto *edges = static_cast<W3eNavW3Edge *>(navMesh->m_array10);
    for (uint16_t edgeIdx = 0u; edgeIdx < navMesh->m_count1A; ++edgeIdx)
    {
      const uint16_t triCount = navMesh->m_count18;
      const uint16_t triA = edges[edgeIdx].triA;
      if (triA < triCount)
      {
        NavMeshPathFindingNode &nodeA = navMesh->m_nodes[triA];
        for (int slot = 6; slot < 9; ++slot)
        {
          if (nodeA.m_neighborIds[slot] == 0xFFFFu)
          {
            nodeA.m_neighborIds[slot] = edgeIdx;
            break;
          }
        }
      }

      const uint16_t triB = edges[edgeIdx].triB;
      if (triB < triCount)
      {
        NavMeshPathFindingNode &nodeB = navMesh->m_nodes[triB];
        for (int slot = 6; slot < 9; ++slot)
        {
          if (nodeB.m_neighborIds[slot] == 0xFFFFu)
          {
            nodeB.m_neighborIds[slot] = edgeIdx;
            break;
          }
        }
      }

      if (triA < triCount && triB < triCount)
      {
        navMesh->m_nodes[triA].AddNeighbor(triB);
        navMesh->m_nodes[triB].AddNeighbor(triA);
      }
    }
    loadedOk = 1u;
  }

  for (auto **cur = nodeBegin; cur != nodeEnd; ++cur)
    ReleaseGlitchVbaseRef(*cur);
  if (nodeBegin != nullptr)
    sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(nodeBegin)));

  return loadedOk;
}

// ----------------------------------------------------------------------------
// Function: sub_6FB870  (binary VA: 0x6fb870)
// Original: NavMeshBaker::BakeColladaToBinFile(const char *daePath, const char *binPath)
// ----------------------------------------------------------------------------
void sub_6FB870(int *a1, const char *a2, int a3)
{
  uint32_t colladaDb[5] = {};
  glitch::collada::CColladaDatabase::Construct(
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(colladaDb),
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(const_cast<char *>(a2)),
      nullptr);
  if (colladaDb[0] == 0u)
  {
    glitch::collada::CColladaDatabase::Destroy(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(colladaDb));
    return;
  }

  uint32_t *sceneTmp = nullptr;
  auto *engineRoot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*a1));
  glitch::collada::CColladaDatabase::constructScene(
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&sceneTmp),
      reinterpret_cast<glitch::video::IVideoDriver::Self *>(colladaDb),
      reinterpret_cast<glitch::video::IVideoDriver::Self *>(static_cast<uintptr_t>(engineRoot[2])),
      0u);

  uint32_t *sceneRoot = sceneTmp;
  if (sceneTmp != nullptr)
  {
    AddRefGlitchVbaseRef(sceneTmp);
    ReleaseGlitchVbaseRef(sceneTmp);
  }

  G4VectorRaw daeNodes = { nullptr, nullptr, nullptr };
  const uint32_t sceneMgr = engineRoot[4];
  G4_VCALL<void>(sceneMgr, 36, 0x6D656164, &daeNodes, &sceneRoot);

  auto **daeStart = static_cast<uint32_t **>(daeNodes.m_start);
  auto **daeFinish = static_cast<uint32_t **>(daeNodes.m_finish);
  const uint32_t daeCount = static_cast<uint32_t>(daeFinish - daeStart);

  NavMesh **meshesBegin = nullptr;
  NavMesh **meshesEnd = nullptr;
  NavMesh **meshesCap = nullptr;
  bool bakeFailed = false;

  for (uint32_t idx = 0u; idx < daeCount; ++idx)
  {
    auto *meshMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(NavMesh), 1)));
    NavMesh *mesh = ::new (meshMem) NavMesh();

    uint32_t *nodeRef = daeStart[idx];
    AddRefGlitchVbaseRef(nodeRef);
    const int ok = sub_6FABE0(
        static_cast<int>(reinterpret_cast<uintptr_t>(mesh)),
        reinterpret_cast<glitch::scene::ISceneNode::Self **>(&nodeRef));
    ReleaseGlitchVbaseRef(nodeRef);

    if (static_cast<uint8_t>(ok) == 0u)
    {
      bakeFailed = true;
      break;
    }

    if (meshesEnd == meshesCap)
    {
      const uint32_t oldCount = static_cast<uint32_t>(meshesCap - meshesBegin);
      uint32_t newBytes = 4u;
      if (oldCount != 0u)
        newBytes = (oldCount <= 2u * oldCount && 2u * oldCount <= 0x3FFFFFFFu) ? (8u * oldCount) : 0xFFFFFFFCu;
      auto **newBuf = static_cast<NavMesh **>(operator new(newBytes));
      newBuf[oldCount] = mesh;
      if (oldCount != 0u)
        std::memmove(newBuf, meshesBegin, oldCount * sizeof(NavMesh *));
      if (meshesBegin != nullptr)
        opDelete(meshesBegin);
      meshesBegin = newBuf;
      meshesEnd = newBuf + oldCount + 1u;
      meshesCap = reinterpret_cast<NavMesh **>(reinterpret_cast<uint8_t *>(newBuf) + newBytes);
    }
    else
    {
      if (meshesEnd != nullptr)
        *meshesEnd = mesh;
      ++meshesEnd;
    }
  }

  if (!bakeFailed)
  {
    W3eNavW3MemoryStreamRaw memStream{};
    glf::MemoryStream::Construct(reinterpret_cast<glf::MemoryStream::Self *>(&memStream));
    memStream.vtable = &off_2059028;

    uint32_t fileStream[19] = {};
    glf::FileStreamImpl::Construct(
        reinterpret_cast<glf::IOStream::Self *>(fileStream),
        reinterpret_cast<char *>(static_cast<uintptr_t>(a3)),
        reinterpret_cast<char *>(static_cast<uintptr_t>(26)));

    void *scratchBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBC30(0x100000u, 1)));
    glf::MemoryStream::Open(reinterpret_cast<void **>(&memStream), scratchBuf, 0x100000u, true);

    if (glf::Stream::IsOpened(reinterpret_cast<glf::Stream::Self *>(&memStream)) != 0)
    {
      int32_t meshCount = static_cast<int32_t>(meshesEnd - meshesBegin);
      G4_VCALL<void>(&memStream, 20, &meshCount, 4);
      for (int32_t i = 0; i < meshCount; ++i)
        sub_6DF6D0(
            static_cast<int>(reinterpret_cast<uintptr_t>(meshesBegin[i])),
            static_cast<int>(reinterpret_cast<uintptr_t>(&memStream)));
      for (int32_t i = 0; i < meshCount; ++i)
      {
        if (meshesBegin[i] != nullptr)
          G4_VCALL<void>(meshesBegin[i], 4);
        meshesBegin[i] = nullptr;
      }
    }

    const uint32_t writtenBytes = static_cast<uint32_t>(
        glf::IOStream::FilePosition::Tell(reinterpret_cast<glf::IOStream::FilePosition::Self *>(memStream.filePos)));
    glf::FileStreamImpl::Write(
        reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream),
        memStream.buffer,
        writtenBytes);
    glf::IOStream::FilePosition::Seek(
        reinterpret_cast<glf::IOStream::FilePosition::Self *>(memStream.filePos), 0, 0);
    glf::MemoryStream::Close(reinterpret_cast<void **>(&memStream));
    glf::FileStreamImpl::Close(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));
    memStream.vtable = &off_2059028;
    glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));
    glf::MemoryStream::Destroy(reinterpret_cast<void **>(&memStream));
  }

  if (meshesBegin != nullptr)
    opDelete(meshesBegin);
  g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy(
      reinterpret_cast<std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *>(&daeNodes));
  ReleaseGlitchVbaseRef(sceneRoot);
  glitch::collada::CColladaDatabase::Destroy(
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(colladaDb));
}

// ----------------------------------------------------------------------------
// Function: sub_6FBE60  (binary VA: 0x6fbe60)
// Original: sub_6FBE60
// ----------------------------------------------------------------------------
int sub_6FBE60(int a1, float *a2, float *a3, int *a4, int a5, int a6)
{
  int v6;
  float *v7;
  float v8;
  float v9;
  float *v10;
  bool v11;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  float *v16;
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm6_4
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  unsigned int v23;
  uint32_t *v24;
  int v25;
  float *v27;
  int v28;
  int v29;
  int v30;
  int *v31;
  int v32;
  uint16_t v33;
  uint16_t v34;
  uint16_t v35;
  uint16_t v36;
  uint16_t v37;
  uint16_t v38;
  int *v39;
  int v40;
  int v41;
  float *v42;
  float *v43;
  float *v44;
  float *v45;
  float *v46;
  int v47;
  int v48;
  float v49; // xmm7_4
  float v50;
  float v51;
  int v52;
  float v53;
  int v54;
  int v55;
  char v56;
  char v57;
  int v58;
  int v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  int v74;
  float v75;
  float v76;
  union { float v77; int v78; float v79; };
  union { int v80; float v81; float v82; };
  union { float v83; int v84; };
  union { int v85; float v86; };
  union {
    alignas(16) uint8_t _g4_raw[12];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
    struct { uint8_t _p[8]; float _m; } _s2;
  } _g4_u0;
  float &v87 = _g4_u0._m0;
  float &v88 = _g4_u0._s1._m;
  float &v89 = _g4_u0._s2._m;

  v6 = a6;
  v7 = a3;
  v8 = a2[1];
  v54 = *(uint32_t *)(a1 + 112);
  v9 = *a2;
  v89 = a2[2];
  v10 = *(float **)(a6 + 4);
  v11 = v10 == *(float **)(a6 + 8);
  v87 = v9;
  v88 = v8;
  if ( v11 )
  {
    g4_std::vector_vector3d_float_e112fa::M_insert_aux(a6, v10, &v87);
    v7 = a3;
  }
  else
  {
    v12 = 0;
    if ( v10 != nullptr )
    {
      *v10 = v9;
      v10[1] = v88;
      v10[2] = v89;
      v12 = *(uint32_t *)(a6 + 4);
    }
    *(uint32_t *)(a6 + 4) = v12 + 12;
  }
  v59 = 0;
  v58 = 0;
  v13 = *a4;
  v14 = (a4[1] - *a4) >> 2;
  if ( v14 <= 1 )
  {
    if ( v14 == 0 )
    {
LABEL_22:
      v24 = *(uint32_t **)(v6 + 4);
      if ( v24 == *(uint32_t **)(v6 + 8) )
      {
        g4_std::vector_vector3d_float_e112fa::M_insert_aux(v6, *(uint32_t *)(v6 + 4), v7);
        return 1;
      }
      else
      {
        v25 = 0;
        if ( v24 != nullptr )
        {
          *v24 = *(uint32_t *)v7;
          v24[1] = *((uint32_t *)v7 + 1);
          v24[2] = *((uint32_t *)v7 + 2);
          v25 = *(uint32_t *)(v6 + 4);
        }
        *(uint32_t *)(v6 + 4) = v25 + 12;
        return 1;
      }
    }
    v59 = -1;
    v58 = -1;
  }
  v15 = 0;
  v74 = 1000;
  v72 = 0.0;
  v68 = 0.0;
  v63 = 0.0;
  v73 = 0.0;
  v69 = 0.0;
  v64 = 0.0;
  v62 = 0.0;
  v60 = 0.0;
  v61 = 0.0;
  v67 = 0.0;
  v66 = 0.0;
  v65 = 0.0;
  v70 = 0.0;
  v71 = 0.0;
  v76 = 0.0;
  v75 = 0.0;
  v16 = v7;
  if ( v14 != 1 )
    goto LABEL_7;
LABEL_11:
  v17 = *v16;
  v18 = v16[1];
  v19 = *v16;
  v83 = v16[2];
  v20 = *v16 - v87;
  v21 = v18 - v88;
  v77 = v83;
  v81 = v18;
  v86 = v20;
  v22 = v18 - v88;
  while ( 2 )
  {
    if ( v19 == v73 && v81 == v69 && v77 == v64 )
    {
      v59 = v15;
      v64 = v77;
      v69 = v81;
      v73 = v19;
    }
    else if ( (float)((float)(v76 * v22) - (float)(v86 * v75)) >= 0.0 )
    {
      if ( (float)((float)(v86 * v71) - (float)(v70 * v22)) < 0.0 )
      {
        v46 = *(float **)(a6 + 4);
        v11 = v46 == *(float **)(a6 + 8);
        v87 = v62;
        v88 = v60;
        v89 = v61;
        if ( v11 )
        {
          g4_std::vector_vector3d_float_e112fa::M_insert_aux(a6, v46, &v87);
          v29 = v58;
        }
        else
        {
          v47 = 0;
          if ( v46 != nullptr )
          {
            *v46 = v62;
            v46[1] = v88;
            v46[2] = v89;
            v47 = *(uint32_t *)(a6 + 4);
          }
          *(uint32_t *)(a6 + 4) = v47 + 12;
          v29 = v58;
        }
LABEL_36:
        v15 = v29 + 1;
        v75 = 0.0;
        v76 = 0.0;
        v71 = 0.0;
        v70 = 0.0;
        v64 = 0.0;
        v69 = 0.0;
        v73 = 0.0;
        v63 = 0.0;
        v68 = 0.0;
        v72 = 0.0;
        goto LABEL_20;
      }
      v59 = v15;
      v75 = v22;
      v76 = v86;
      v65 = v77;
      v66 = v81;
      v67 = v19;
      v64 = v77;
      v69 = v81;
      v73 = v19;
      if ( v17 != v72 )
        goto LABEL_29;
LABEL_17:
      if ( v18 != v68 || v83 != v63 )
        goto LABEL_29;
      v58 = v15++;
      v63 = v83;
      v68 = v18;
      v72 = v17;
      while ( 1 )
      {
LABEL_20:
        v13 = *a4;
        v23 = (a4[1] - *a4) >> 2;
        if ( v23 <= v15 || (--v74, v74 == 0) )
        {
          v7 = v16;
          v6 = a6;
          goto LABEL_22;
        }
        if ( v23 - 1 <= v15 )
          goto LABEL_11;
LABEL_7:
        v85 = *(uint32_t *)(v13 + 4 * v15);
        v80 = *(uint32_t *)(v13 + 4 * (v15 + 1));
        if ( G4_VCALL<uint8_t>(v85, 60) == 0
          && (*(uint8_t (**)(uint32_t))(**(uint32_t **)(*a4 + 4 * (v15 + 1)) + 60))(*(uint32_t *)(*a4 + 4 * (v15 + 1))) == 0 )
        {
          break;
        }
        ++v15;
      }
      v30 = *(uint8_t *)(v85 + 35) >> 7;
      v56 = byte_20D5160;
      if ( byte_20D5160 != 0 )
      {
        v55 = *(uint8_t *)(v85 + 35) >> 7;
      }
      else
      {
        v52 = *(uint8_t *)(v85 + 35) >> 7;
        v48 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
        v30 = v52;
        if ( v48 != 0 )
        {
          byte_20D5184 = 0;
          dword_20D518C = 0;
          dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
          dword_20D5190 = 0;
          dword_20D519C = 0;
          dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
          dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
          dword_20D51A0 = 0;
          dword_20D51A4 = 0;
          dword_20D51A8 = 0;
          dword_20D51AC = 0;
          dword_20D51B0 = 0;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
          __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
          v30 = v52;
        }
        v55 = *(uint8_t *)(v85 + 35) >> 7;
        v56 = byte_20D5160;
      }
      v57 = byte_20D5184;
      v31 = nullptr;
      if ( v57 == 0 )
        v31 = (int *)(&dword_20D5180);
      v32 = *(uint32_t *)(v31[2 * v30 + 10] + 112);
      v78 = *(uint32_t *)(v32 + 16);
      v84 = 20 * *(uint16_t *)(v85 + 28);
      v33 = *(uint16_t *)(v84 + v78 + 12);
      if ( v33 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v33 << 6) )
      {
        v34 = *(uint16_t *)(v84 + v78 + 14);
        if ( v34 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v34 << 6) )
        {
          v84 = 20 * *(uint16_t *)(v85 + 30);
          v35 = *(uint16_t *)(v84 + v78 + 12);
          if ( v35 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v35 << 6) )
          {
            v36 = *(uint16_t *)(v84 + v78 + 14);
            if ( v36 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v36 << 6) )
            {
              v84 = 20 * *(uint16_t *)(v85 + 32);
              v37 = *(uint16_t *)(v84 + v78 + 12);
              if ( v37 == 0xFFFF || v80 != *(uint32_t *)(v32 + 20) + (v37 << 6) )
              {
                v38 = *(uint16_t *)(v84 + v78 + 14);
                if ( v38 == 0xFFFF )
                {
                  v84 = 20 * *(uint16_t *)(v85 + 26);
                }
                else if ( v80 != *(uint32_t *)(v32 + 20) + (v38 << 6) )
                {
                  v84 = 20 * *(uint16_t *)(v85 + 26);
                }
              }
            }
          }
        }
      }
      if ( v56 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
        {
          dword_20D518C = 0;
          dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
          dword_20D5190 = 0;
          dword_20D519C = 0;
          dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
          byte_20D5184 = 0;
          dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
          dword_20D51A0 = 0;
          dword_20D51A4 = 0;
          dword_20D51A8 = 0;
          dword_20D51AC = 0;
          dword_20D51B0 = 0;
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
          __cxa_atexit((void (*)(void *))sub_6FCB10, &dword_20D518C - 3, &unk_20D1280);
        }
        v57 = byte_20D5184;
      }
      v39 = nullptr;
      if ( v57 == 0 )
        v39 = (int *)(&dword_20D5180);
      v40 = *(uint32_t *)(v39[2 * v55 + 9] + 16) + v84;
      if ( v40 != 0 )
      {
        v41 = *(uint32_t *)(v54 + 4);
        v42 = (float *)(v41 + 12 * *(uint16_t *)(v40 + 16));
        v17 = *v42;
        v18 = v42[1];
        v83 = v42[2];
        v43 = (float *)(v41 + 12 * *(uint16_t *)(v40 + 18));
        v53 = v43[2];
        v50 = v43[1];
        v51 = *v43;
        v44 = (float *)G4_VCALL<int>(v85, 8);
        v82 = v17 - *v44;
        v79 = v18 - v44[1];
        v45 = (float *)G4_VCALL<int>(v85, 8);
        if ( (float)((float)((float)(v51 - *v45) * v79) - (float)((float)(v50 - v45[1]) * v82)) < 0.0 )
        {
          v49 = v83;
          v19 = v17;
          v81 = v18;
          v83 = v53;
          v77 = v49;
          v18 = v50;
          v17 = v51;
        }
        else
        {
          v77 = v53;
          v19 = v51;
          v81 = v50;
        }
        v20 = v17 - v87;
        v21 = v18 - v88;
        v86 = v19 - v87;
        v22 = v81 - v88;
        continue;
      }
      return 0;
    }
    break;
  }
  if ( v17 == v72 )
    goto LABEL_17;
LABEL_29:
  if ( (float)((float)(v76 * v21) - (float)(v75 * v20)) >= 0.0 )
  {
    if ( (float)((float)(v71 * v20) - (float)(v70 * v21)) < 0.0 )
    {
      ++v15;
    }
    else
    {
      v58 = v15;
      v71 = v21;
      ++v15;
      v70 = v20;
      v61 = v83;
      v60 = v18;
      v62 = v17;
      v63 = v83;
      v68 = v18;
      v72 = v17;
    }
    goto LABEL_20;
  }
  v27 = *(float **)(a6 + 4);
  v11 = v27 == *(float **)(a6 + 8);
  v87 = v67;
  v88 = v66;
  v89 = v65;
  if ( v11 )
  {
    g4_std::vector_vector3d_float_e112fa::M_insert_aux(a6, v27, &v87);
    v29 = v59;
  }
  else
  {
    v28 = 0;
    if ( v27 != nullptr )
    {
      *v27 = v67;
      v27[1] = v88;
      v27[2] = v89;
      v28 = *(uint32_t *)(a6 + 4);
    }
    *(uint32_t *)(a6 + 4) = v28 + 12;
    v29 = v59;
  }
  goto LABEL_36;
}



// ----------------------------------------------------------------------------
// Function: sub_6FCBD0  (binary VA: 0x6fcbd0)
// Original: sub_6FCBD0
// ----------------------------------------------------------------------------
void sub_6FCBD0(char *a1)
{
  auto *self = reinterpret_cast<NavMeshManager *>(a1);
  self->NavMeshManager::~NavMeshManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_6FCC90  (binary VA: 0x6fcc90)
// Original: sub_6FCC90
// ----------------------------------------------------------------------------
int * sub_6FCC90(int a1, int a2)
{
  int *result;
  int v3;

  G4_VCALL<void>(a2, 40, 16, 1);
  result = *(int **)(a1 + 152);
  if ( result == *(int **)(a1 + 156) )
  {
    result = (g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux(a1 + 148, *(void **)(a1 + 152), (int)(uintptr_t)(&a2)), (int *)0);
  }
  else
  {
    v3 = 0;
    if ( result != nullptr )
    {
      *result = a2;
      v3 = *(uint32_t *)(a1 + 152);
    }
    *(uint32_t *)(a1 + 152) = v3 + 4;
  }
  *(uint32_t *)(a1 + 136) = 1101004800;
  *(uint32_t *)(a1 + 132) = 1101004800;
  *(uint32_t *)(a1 + 128) = 1101004800;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6FCD50  (binary VA: 0x6fcd50)
// Original: sub_6FCD50
// ----------------------------------------------------------------------------
int sub_6FCD50(int *a1)
{
  int v1;
  float *v2;
  int v3;
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  int v8;
  int v9;
  uint16_t v10;
  float *v11;
  float v12; // xmm0_4
  int result;
  int v14;
  int v15;
  union { uint16_t v16; int v17; };
  alignas(16) int v18[4];

  v1 = a1[28];
  v2 = *(float **)(v1 + 4);
  v16 = *(uint16_t *)(v1 + 24);
  v3 = -1431655765 * (((int32_t)(*(uint32_t *)(v1 + 8) - (int)(uintptr_t)(v2))) >> 2);
  v4 = -v2[1];
  v5 = *v2;
  v6 = v4;
  v7 = *v2;
  if ( (uint16_t)v3 != 0 )
  {
    v8 = 1;
    v9 = (uint16_t)v3 + 1;
    do
    {
      v10 = v8++ - 1;
      v11 = &v2[3 * v10];
      v12 = -v11[1];
      v4 = fmaxf(v4, v12);
      v5 = fmaxf(v5, *v11);
      v7 = fminf(v7, *v11);
      v6 = fminf(v6, v12);
    }
    while ( v8 != v9 );
  }
  result = sub_4EBBF0(0x24u, 1);
  *(float *)result = v7 - 1.0;
  *(float *)(result + 4) = v6 - 1.0;
  *(float *)(result + 8) = v5 + 1.0;
  *(uint32_t *)(result + 16) = 0;
  *(uint32_t *)(result + 20) = 0;
  *(uint32_t *)(result + 24) = 0;
  *(uint32_t *)(result + 28) = 0;
  *(uint32_t *)(result + 32) = 0;
  *(float *)(result + 12) = v4 + 1.0;
  a1[1] = result;
  if ( v16 != 0 )
  {
    v14 = 0;
    v17 = v16 - 1;
    while ( 1 )
    {
      v18[0] = *(uint32_t *)(a1[28] + 20) + ((uint16_t)v14 << 6);
      sub_70E400(result, v18[0], 0);
      result = a1[3];
      if ( result == a1[4] )
      {
        g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux((int)(uintptr_t)(a1 + 2), (void *)a1[3], (int)(uintptr_t)(v18));
      }
      else
      {
        v15 = 0;
        if ( result != 0 )
        {
          *(uint32_t *)result = v18[0];
          v15 = a1[3];
        }
        a1[3] = v15 + 4;
      }
      if ( v14 == v17 )
        break;
      result = a1[1];
      ++v14;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6FCF10  (binary VA: 0x6fcf10)
// Original: sub_6FCF10
// ----------------------------------------------------------------------------
int sub_6FCF10(int a1)
{
  reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(a1 - 76))->NavMeshPathFinding::~NavMeshPathFinding();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6FCF20  (binary VA: 0x6fcf20)
// Original: sub_6FCF20
// ----------------------------------------------------------------------------
void sub_6FCF20(int a1)
{
  reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(a1))->NavMeshPathFinding::~NavMeshPathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_6FD040  (binary VA: 0x6fd040)
// Original: sub_6FD040
// ----------------------------------------------------------------------------
int sub_6FD040(int a1)
{
  NavMeshPathFinding *obj = reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(a1 - 76));
  obj->NavMeshPathFinding::~NavMeshPathFinding();
  opDelete(obj);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6FD050  (binary VA: 0x6fd050)
// Original: sub_6FD050
// ----------------------------------------------------------------------------
void sub_6FD050(void *a1)
{
  reinterpret_cast<NavMeshPathFinding *>(a1)->NavMeshPathFinding::~NavMeshPathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FD170  (binary VA: 0x6fd170)
// Original: sub_6FD170
// ----------------------------------------------------------------------------
int sub_6FD170(uint32_t *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int i;
  uint32_t *v3;
  int v4;

  for ( i = 0; i < G4_VCALL<int>(a1, 12, 1); ++i )
  {
    v3 = *(uint32_t **)(a2 + 4);
    if ( v3 == *(uint32_t **)(a2 + 8) )
    {
      g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a2, v3, a1[4] + 8 * i);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *v3 = *(uint32_t *)(a1[4] + 8 * i);
        v4 = *(uint32_t *)(a2 + 4);
      }
      *(uint32_t *)(a2 + 4) = v4 + 4;
    }
  }
  return G4_VCALL<int>(a1, 12, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6FD560  (binary VA: 0x6fd560)
// Original: sub_6FD560
// ----------------------------------------------------------------------------
int sub_6FD560(int a1, int a2)
{
  long double v2; // fst7
  int result;
  bool v4;
  int v5;
  int v6;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  int &v7 = _g4_u0._m0;
  float &v8 = _g4_u0._s1._m;

  v2 = sub_6E3D10(a1, a2);
  result = *(uint32_t *)(a1 + 20);
  v4 = result == *(uint32_t *)(a1 + 24);
  v7 = a2;
  v8 = v2;
  if ( v4 )
    return (int)(uintptr_t)(g4_std::vector_WaypointPathFindingNeigh_d3f749::M_insert_aux(a1 + 16, result, &v7));
  v5 = 0;
  if ( result != 0 )
  {
    v6 = v7;
    *(float *)(result + 4) = v8;
    *(uint32_t *)result = v6;
    v5 = *(uint32_t *)(a1 + 20);
  }
  *(uint32_t *)(a1 + 20) = v5 + 8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_704440  (binary VA: 0x704440)
// Original: NavMeshManager::LoadNavMesh(const std::string &path)
// ----------------------------------------------------------------------------
int sub_704440(uint32_t *a1, const char **a2)
{
  auto *mgr = reinterpret_cast<NavMeshManager *>(a1);
  const char *path = *a2;
  if (*reinterpret_cast<const uint32_t *>(path - 12) == 0u)
    return 0;

  uint32_t hash = 0u;
  const char *end = path + std::strlen(path);
  for (const char *p = path; p != end; ++p)
    hash ^= (hash << 6) + (hash >> 2) - 1640531527u + static_cast<uint32_t>(static_cast<int32_t>(*p));

  int32_t slotIdx = 0;
  if (mgr->m_navMeshes.m_nodeCount != 0u)
  {
    if (mgr->m_field20[0] == hash)
    {
      slotIdx = 0;
      hash = 0u;
    }
    else
    {
      slotIdx = (hash != 0u) ? 1 : 0;
    }
  }
  else
  {
    mgr->m_field20[0] = hash;
    slotIdx = 0;
    hash = 0u;
  }

  auto *sentinel = reinterpret_cast<uint32_t *>(&mgr->m_navMeshes.m_headerColor);
  uint32_t *foundNode = sentinel;
  auto *cur = static_cast<uint32_t *>(mgr->m_navMeshes.m_parent);
  while (cur != nullptr)
  {
    if (hash <= cur[4])
    {
      foundNode = cur;
      cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[2]));
    }
    else
    {
      cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur[3]));
    }
  }
  if (foundNode != sentinel && hash < foundNode[4])
    foundNode = sentinel;

  glf::Mutex::Lock(reinterpret_cast<glf::Mutex::Self *>(GetSpawnManagerNav() + 3));

  NavMeshPathFinding *resultPF = nullptr;
  if (foundNode == sentinel)
  {
    G4CowStringSlot binPath = { nullptr };
    g4_std::string::construct_copy(&binPath, a2);
    g4_std::string::append(reinterpret_cast<size_t **>(&binPath), const_cast<char *>(".bin"), 4u);

    auto *meshMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(NavMesh), 1)));
    NavMesh *navMesh = ::new (meshMem) NavMesh();

    auto *pfMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(NavMeshPathFinding), 1)));
    resultPF = ::new (pfMem) NavMeshPathFinding();

    mgr->m_field20[2 * slotIdx + 1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(navMesh));
    mgr->m_field20[2 * slotIdx + 2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resultPF));

    if (static_cast<uint8_t>(sub_6F98F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(navMesh)),
            static_cast<int>(reinterpret_cast<uintptr_t>(binPath.data)))) == 0u)
    {
      glitch::scene::ISceneNode::Self *loadedScene = nullptr;
      sub_87F170(
          &loadedScene,
          reinterpret_cast<glf::Self *>(const_cast<char *>(*a2)),
          nullptr,
          1,
          0);
      if (loadedScene == nullptr)
      {
        G4_VCALL<void>(navMesh, 4);
        G4_VCALL<void>(resultPF, 4);
        auto *spawnMgr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_655EA0()));
        glf::Mutex::Unlock(reinterpret_cast<glf::Mutex::Self *>(spawnMgr + 3));
        sub_5EDFE0(reinterpret_cast<uint32_t **>(&loadedScene));
        g4_std::string::Destroy(&binPath);
        return 0;
      }

      G4VectorRaw daeNodes = { nullptr, nullptr, nullptr };
      uint8_t *engineCtx = sub_B97E00();
      const uint32_t sceneMgr = *reinterpret_cast<const uint32_t *>(engineCtx + 16u);
      G4_VCALL<void>(sceneMgr, 36, 0x6D656164, &daeNodes, &loadedScene);

      auto **daeArr = static_cast<uint32_t **>(daeNodes.m_start);
      uint32_t *firstNode = daeArr[0];
      AddRefGlitchVbaseRef(firstNode);
      sub_6FABE0(
          static_cast<int>(reinterpret_cast<uintptr_t>(navMesh)),
          reinterpret_cast<glitch::scene::ISceneNode::Self **>(&firstNode));
      ReleaseGlitchVbaseRef(firstNode);
      g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy(
          reinterpret_cast<std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *>(&daeNodes));
      ReleaseGlitchVbaseRef(reinterpret_cast<uint32_t *>(loadedScene));
    }

    resultPF->m_navFields70[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(navMesh));
    resultPF->ConstructGraph();

    auto **pfNodesBegin = static_cast<uint8_t **>(resultPF->m_nodes.m_start);
    auto **pfNodesEnd = static_cast<uint8_t **>(resultPF->m_nodes.m_finish);
    const uint8_t slotHighBit = static_cast<uint8_t>(slotIdx << 7);
    const int32_t nodeCount = static_cast<int32_t>(pfNodesEnd - pfNodesBegin);
    for (int32_t i = 0; i < nodeCount; ++i)
    {
      uint8_t *nodeBytes = static_cast<uint8_t **>(resultPF->m_nodes.m_start)[i];
      nodeBytes[35] = static_cast<uint8_t>(slotHighBit | (nodeBytes[35] & 0x7Fu));
    }

    uint32_t mapEntry[3] = {
      hash,
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(navMesh)),
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resultPF))
    };
    int32_t insertedIter[4] = {};
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(
        insertedIter,
        reinterpret_cast<uint32_t *>(&mgr->m_navMeshes),
        static_cast<int>(reinterpret_cast<uintptr_t>(foundNode)),
        mapEntry);
    g4_std::string::Destroy(&binPath);
  }
  else
  {
    resultPF = reinterpret_cast<NavMeshPathFinding *>(static_cast<uintptr_t>(foundNode[6]));
    mgr->m_field20[2 * slotIdx + 1] = foundNode[5];
    mgr->m_field20[2 * slotIdx + 2] = foundNode[6];
  }

  glf::Mutex::Unlock(reinterpret_cast<glf::Mutex::Self *>(GetSpawnManagerNav() + 3));
  return static_cast<int>(reinterpret_cast<uintptr_t>(resultPF));
}

// ----------------------------------------------------------------------------
// Function: sub_704A60  (binary VA: 0x704a60)
// Original: sub_704A60
// ----------------------------------------------------------------------------
uint32_t * sub_704A60(uint32_t *a1, const char **a2)
{
  const char *v3;
  int v4;
  unsigned int v5;
  const char *i;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int *v11;
  uint32_t *v12;
  uint32_t *v13;
  int *v14;
  int v16;
  int v17;
  int v18;
  uint32_t *v19;
  char v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  volatile int32_t *v24;
  volatile int32_t *v25;
  int v26;
  uint8_t v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  int *v31;
  char *s;
  char *obj;
  uint32_t *v34;
  uint32_t *v35;
  uint32_t *v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  volatile int32_t *v40;
  volatile int32_t *v41;
  bool v43;
  unsigned int v44;
  g4_cxa_guard_t *v45;
  alignas(4) char v46[16];
  int v47;
  uint32_t *v48;
  glitch::scene::ISceneNode::Self *v49;
  uint32_t v50[13];

  v3 = *a2;
  v4 = 0;
  if ( *((uint32_t *)v3 - 3) != 0 )
  {
    v5 = 0;
    for ( i = &v3[strlen(v3)]; v3 != i; v5 ^= (v5 << 6) + ((unsigned int)(v5) >> 2) - 1640531527 + v7 )
      v7 = *v3++;
    if ( a1[7] != 0 )
    {
      if ( a1[8] == v5 )
      {
        v43 = false;
        v5 = 0;
      }
      else
      {
        v43 = v5 != 0;
      }
    }
    else
    {
      a1[8] = v5;
      v43 = false;
      v5 = 0;
    }
    v8 = (uint32_t *)a1[4];
    v9 = a1 + 3;
    v10 = a1 + 3;
    if ( v8 != nullptr )
    {
      do
      {
        while ( v8[4] >= v5 )
        {
          v10 = v8;
          v8 = (uint32_t *)v8[2];
          if ( v8 == nullptr )
            goto LABEL_12;
        }
        v8 = (uint32_t *)v8[3];
      }
      while ( v8 != nullptr );
LABEL_12:
      if ( v9 == v10 )
      {
        v10 = a1 + 3;
      }
      else if ( v5 < v10[4] )
      {
        v10 = a1 + 3;
      }
    }
    if ( byte_20D5C00 == 0 )
    {
      v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
      v9 = a1 + 3;
      if ( v17 != 0 )
      {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
        __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        v9 = a1 + 3;
      }
    }
    v11 = nullptr;
    v34 = v9;
    if ( byte_20D5C24 == 0 )
      v11 = (int *)(&dword_20D5C20);
    glf::Mutex::Lock((glf::Mutex::Self *)(v11 + 3));
    if ( v34 == v10 )
    {
      g4_std::string::construct_copy(&v47, a2);
      g4_std::string::append((int)(uintptr_t)(&v47), ".bin", 4u);
      v45 = (g4_cxa_guard_t *)sub_4EBBF0(0x1Cu, 1);
      new (v45) NavMesh();
      v18 = sub_4EBBF0(0xA0u, 1);
      new (reinterpret_cast<void *>(static_cast<uintptr_t>(v18))) NavMeshPathFinding();
      v19 = &a1[2 * v43 + 8];
      v19[2] = v18;
      v19[1] = (uint32_t)(uintptr_t)(v45);
      v37 = (uint32_t *)v18;
      v20 = sub_6F98F0((int)(uintptr_t)(v45), v47);
      v21 = v37;
      if ( v20 == 0 )
      {
        obj = (char *)*a2;
        sub_87F170((glitch::scene::ISceneNode::Self **)(uintptr_t)(&v48), (glf::Self *)(uintptr_t)(*((uint32_t *)(uintptr_t)a2)), nullptr, 1, 0);
        if ( v48 == nullptr )
        {
          G4_VCALL<void>(v45, 4, obj, 0, 1, 0);
          G4_VCALL<void>(v37, 4);
          v31 = (int *)(uintptr_t)(sub_655EA0());
          glf::Mutex::Unlock((glf::Mutex::Self *)(v31 + 3));
          sub_5EDFE0(&v48);
          g4_std::string::Destroy(&v47);
          return nullptr;
        }
        memset(v50, 0, 12);
        s = *(char **)(sub_B97E00() + 16);
        G4_VCALL<void>(s, 36, 1835360612, v50, &v48, 0);
        v22 = *(uint32_t **)v50[0];
        v49 = *(glitch::scene::ISceneNode::Self **)v50[0];
        if ( v49 != nullptr )
          __sync_add_and_fetch((uint32_t *)((char *)v22 + *(uint32_t *)(*v22 - 16) + 4), 1u);
        sub_6FABE0((int)(uintptr_t)(v45), &v49);
        v23 = v37;
        if ( v49 != nullptr )
        {
          v24 = (volatile int32_t *)((char *)v49 + *(uint32_t *)(*(uint32_t *)v49 - 16));
          if ( __sync_fetch_and_add(v24 + 1, 0xFFFFFFFF) == 1 )
          {
            v40 = v24;
            G4_VCALL<void>(v24, 8);
            G4_VCALL<void>(v40, 4);
            v23 = v37;
          }
        }
        v38 = v23;
        g4_std::vector_intrusive_ptr_scene_ISce_5cc57c::Destroy((std::vector<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, glitch::core::SAllocator<boost::intrusive_ptr<glitch::scene::ISceneNode::Self>, (glitch::memory::E_MEMORY_HINT)0>> *)v50);
        v21 = v38;
        if ( v48 != nullptr )
        {
          v25 = (volatile int32_t *)((uint32_t *)((char *)v48 + *(uint32_t *)(*v48 - 16)));
          if ( __sync_fetch_and_add(v25 + 1, 0xFFFFFFFF) == 1 )
          {
            v41 = v25;
            G4_VCALL<void>(v25, 8);
            G4_VCALL<void>(v41, 4);
            v21 = v38;
          }
        }
      }
      v21[28] = (uint32_t)(uintptr_t)(v45);
      v39 = v21;
      G4_VCALL<void>(v21, 12);
      v26 = v39[2];
      if ( (unsigned int)(v39[3] - v26) >> 2 != 0 )
      {
        v27 = v43 << 7;
        v44 = v5;
        v28 = 0;
        v29 = 0;
        do
        {
          v30 = *(uint32_t *)(v26 + 4 * v29);
          v29 = ++v28;
          *(uint8_t *)(v30 + 35) = v27 | *(uint8_t *)(v30 + 35) & 0x7F;
          v26 = v39[2];
        }
        while ( v28 < ((int32_t)(v39[3] - v26)) >> 2 );
        v5 = v44;
      }
      v50[5] = (uint32_t)(uintptr_t)(v39);
      v50[4] = (uint32_t)(uintptr_t)(v45);
      v50[3] = v5;
      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique((int *)v46, a1 + 2, (int)(uintptr_t)(a1 + 3), (unsigned int *)&v50[3]);
      g4_std::string::Destroy(&v47);
      v12 = v39;
    }
    else
    {
      v12 = (uint32_t *)v10[6];
      v13 = &a1[2 * v43 + 8];
      v13[1] = v10[5];
      v13[2] = (uint32_t)(uintptr_t)(v12);
    }
    if ( byte_20D5C00 == 0 )
    {
      v36 = v12;
      v16 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5C00);
      v12 = v36;
      if ( v16 != 0 )
      {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5C00);
        __cxa_atexit((void (*)(void *))sub_76F420, &dword_20D5C20, &unk_20D1280);
        v12 = v36;
      }
    }
    v14 = nullptr;
    v35 = v12;
    if ( byte_20D5C24 == 0 )
      v14 = (int *)(&dword_20D5C20);
    glf::Mutex::Unlock((glf::Mutex::Self *)(v14 + 3));
    return v35;
  }
  return (uint32_t *)v4;
}

// ----------------------------------------------------------------------------
// Function: sub_705140  (binary VA: 0x705140)
// Original: sub_705140
// ----------------------------------------------------------------------------
uint32_t * sub_705140(uint32_t *a1, int a2)
{
  uint32_t *v2;
  uint8_t v4[5];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4[1]), *(char **)(dword_20D9390 + 96 * a2 + 24), (int)(uintptr_t)(v4));
  v2 = sub_704A60(a1, (const char **)&v4[1]);
  g4_std::string::Destroy(&v4[1]);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7051B0  (binary VA: 0x7051b0)
// Original: sub_7051B0
// ----------------------------------------------------------------------------
void sub_7051B0(int a1)
{
  reinterpret_cast<WaypointPathFinding *>(static_cast<uintptr_t>(a1))->WaypointPathFinding::~WaypointPathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_705270  (binary VA: 0x705270)
// Original: sub_705270
// ----------------------------------------------------------------------------
void sub_705270(void *a1)
{
  reinterpret_cast<WaypointPathFinding *>(a1)->WaypointPathFinding::~WaypointPathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7061A0  (binary VA: 0x7061a0)
// Original: sub_7061A0
// ----------------------------------------------------------------------------
float * sub_7061A0(int a1, float *a2, int a3, int a4, int a5)
{
  float *result;
  int v7;
  float v8; // xmm0_4
  uint32_t *v9;
  int v10;
  int v11;
  float v12;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v14 = _g4_u0._m0;
  int &v15 = _g4_u0._s1._m;

  result = *(float **)(a1 + 28);
  if ( (int)(uintptr_t)(result) > 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      result = (float *)(a4
                       & (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v7) + 32))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7)));
      if ( (float *)(a5 & a4) != result )
        goto LABEL_3;
      v12 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v7) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7))
                     + 4);
      result = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v7) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7));
      v8 = *result;
      if ( *result <= *a2 )
        goto LABEL_3;
      result = (float *)&dword_1C7C1B0;
      if ( (float)-v12 <= a2[1] || v8 >= a2[2] || (float)-v12 >= a2[3] )
        goto LABEL_3;
      v14 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v7);
      v15 = 0;
      v9 = *(uint32_t **)(a3 + 4);
      if ( v9 == *(uint32_t **)(a3 + 8) )
      {
        result = (float *)g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux(
                            a3,
                            *(uint32_t *)(a3 + 4),
                            &v14);
LABEL_3:
        if ( ++v7 >= (int32_t)*(uint32_t *)(a1 + 28) )
          return result;
      }
      else
      {
        v10 = 0;
        if ( v9 != nullptr )
        {
          v11 = v14;
          v9[1] = v15;
          *v9 = v11;
          v10 = *(uint32_t *)(a3 + 4);
        }
        result = (float *)(v10 + 8);
        ++v7;
        *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(result);
        if ( v7 >= (int32_t)*(uint32_t *)(a1 + 28) )
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7062E0  (binary VA: 0x7062e0)
// Original: sub_7062E0
// ----------------------------------------------------------------------------
int sub_7062E0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  int v2;
  float *v3;
  float v4; // xmm3_4
  float v5; // xmm2_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  float v14; // xmm2_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float *v18;
  float v19; // xmm1_4
  float v20; // xmm0_4
  int v21;
  int v22;
  int *v23;
  int v24;
  int v25;
  uint8_t v26;
  float *v27;
  int v28;
  float v29; // xmm0_4
  float v30; // xmm1_4
  int v31;
  uint32_t *v32;
  int v33;
  int v34;
  long double v35; // fst7
  int v36;
  int v37;
  float *v38;
  int v39;
  float v40; // xmm0_4
  float v41; // xmm1_4
  uint16_t v42;
  int v43;
  int v44;
  float v45; // xmm0_4
  int v46;
  uint32_t *v47;
  int v48;
  float v49; // xmm0_4
  float v50; // xmm4_4
  float *v51;
  float *v52;
  float *v53;
  float v54; // xmm2_4
  float v55; // xmm3_4
  float *v56;
  float v57; // xmm2_4
  float v58; // xmm3_4
  float v59; // xmm1_4
  float v60; // xmm0_4
  float v61; // xmm4_4
  float v62; // xmm5_4
  float v63; // xmm4_4
  float v64; // xmm0_4
  int v65;
  int v66;
  int v67;
  unsigned int v68;
  unsigned int v69;
  int v70;
  int v71;
  int v72;
  int *v73;
  uint32_t *v74;
  int v75;
  int *v76;
  int *v77;
  uint32_t *v78;
  int v79;
  int result;
  unsigned int v81;
  int v82;
  float v83; // xmm2_4
  float v84; // xmm4_4
  float v85; // xmm3_4
  float v86; // xmm5_4
  int v87;
  float v88; // xmm2_4
  float v89; // xmm1_4
  float v90; // xmm0_4
  bool v91;
  bool v92; // di
  bool v93;
  bool v94;
  float *v95;
  float *v96;
  float *v97;
  float *v98;
  float v99; // xmm4_4
  float v100; // xmm3_4
  float v101; // xmm1_4
  float *v102;
  char *v103;
  int v104;
  int v105;
  unsigned int v106;
  unsigned int v107;
  int v108;
  float v109;
  float *v110;
  float *v111;
  float v112; // xmm3_4
  float v113; // xmm4_4
  float v114; // xmm6_4
  float v115; // xmm5_4
  float *v116;
  float v117; // xmm1_4
  float v118; // xmm2_4
  float v119; // xmm0_4
  float v120; // xmm6_4
  float *v121;
  float v122; // xmm0_4
  float v123; // xmm6_4
  float v124; // xmm4_4
  float v125; // xmm3_4
  float v126; // xmm1_4
  float v127; // xmm2_4
  float v128; // xmm1_4
  int v129;
  float v130; // xmm0_4
  int v131;
  float *v132;
  unsigned int v133;
  unsigned int v134;
  unsigned int v135;
  unsigned int v136;
  int v137;
  int v138;
  char *v139;
  char *v140;
  uint32_t *v141;
  int v142;
  char *v143;
  char *v144;
  uint32_t *v145;
  int v146;
  int v147;
  unsigned int v148;
  int v149;
  char *v150;
  uint32_t *v151;
  int v152;
  char *v153;
  uint32_t *v154;
  int v155;
  void *v156;
  float v157;
  float v158;
  float *v159;
  float *v160;
  int v161;
  float v162;
  unsigned int v163;
  char *v164;
  int v165;
  float v166;
  bool v167;
  bool v168;
  int v169;
  unsigned int v170;
  size_t v171;
  int v172;
  int v173;
  int v174;
  int *v175;
  int v176;
  size_t v177;
  int *v178;
  unsigned int v179;
  int v180;
  int v181;
  bool v182;
  unsigned int v183;
  int v184;
  int v185;
  int v186;
  int *v187;
  unsigned int v188;
  float v189;
  int v190;
  int v191;
  float v192;
  int v193;
  float v194;
  float *v195;
  size_t v196;
  float v197;
  unsigned int v198;
  int v199;
  float *v200;
  float *v201;
  int v202;
  int *v203;
  int v204;
  float *v205;
  char *v206;
  int v207;
  int *v208;
  float v209;
  unsigned int v210;
  bool v211;
  float v212;
  float *v213;
  unsigned int v214;
  char *v215;
  char *v216;
  int v217[4];
  struct alignas(4) {
    float *v218;
    float *v219;
    int v220;
  } s_v218;
  float v221[7];

  v185 = sub_5B96A0(*(uint32_t *)(a1 + 76));
  v1 = *(uint32_t *)(v185 + 12);
  if ( *(uint32_t *)(v185 + 20) == 0
    || (v2 = *(uint32_t *)(v1 + 20), v3 = *(float **)v2, *(uint32_t *)(v2 + 4) == *(uint32_t *)v2) )
  {
    v5 = 0.0;
    v4 = 0.0;
  }
  else
  {
    v4 = *v3;
    v5 = -v3[1];
  }
  v6 = v5;
  v7 = v4;
  v172 = v185 + 4;
  if ( v185 + 4 != v1 )
  {
    v8 = *(uint32_t *)(v185 + 12);
    v209 = v5;
    v192 = v4;
    v189 = v5;
    v197 = v4;
    do
    {
      v9 = *(int **)(v8 + 20);
      v10 = *v9;
      v11 = -1431655765 * ((v9[1] - *v9) >> 2);
      if ( v11 != 0 )
      {
        v12 = 0;
        v13 = 0;
        v14 = v209;
        v15 = v192;
        v16 = v189;
        v17 = v197;
        do
        {
          ++v13;
          v18 = (float *)(v10 + 12 * v12);
          v19 = *v18;
          v20 = -v18[1];
          v15 = fmaxf(v15, *v18);
          v12 = v13;
          v16 = fmaxf(v16, v20);
          v17 = fminf(v17, v19);
          v14 = fminf(v14, v20);
        }
        while ( v13 != v11 );
        v209 = v14;
        v192 = v15;
        v189 = v16;
        v197 = v17;
      }
      v8 = sub_19048E0(v8);
    }
    while ( v8 != v172 );
    v5 = v209;
    v7 = v192;
    v6 = v189;
    v4 = v197;
  }
  v21 = sub_4EBBF0(0x24u, 1);
  *(float *)v21 = v4 - 1.0;
  *(float *)(v21 + 4) = v5 - 1.0;
  *(float *)(v21 + 8) = v7 + 1.0;
  *(float *)(v21 + 12) = v6 + 1.0f;
  *(uint32_t *)(v21 + 16) = 0;
  *(uint32_t *)(v21 + 20) = 0;
  *(uint32_t *)(v21 + 24) = 0;
  *(uint32_t *)(v21 + 28) = 0;
  *(uint32_t *)(v21 + 32) = 0;
  *(uint32_t *)(a1 + 4) = v21;
  *(float *)(a1 + 20) = (float)((float)(v7 + 1.0) - (float)(v4 - 1.0)) * 0.00390625;
  *(float *)(a1 + 24) = (float)((float)(v6 + 1.0) - (float)(v5 - 1.0)) * 0.00390625;
  v22 = *(uint32_t *)(v185 + 12);
  v173 = v22;
  if ( v22 != v172 )
  {
    while ( 1 )
    {
      v23 = *(int **)(v22 + 20);
      v24 = *v23;
      v25 = -1431655765 * ((v23[1] - *v23) >> 2);
      if ( v25 != 1 )
        break;
LABEL_76:
      v23[1] = v24;
      v22 = sub_19048E0(v173);
      v173 = v22;
      if ( v22 == v172 )
        goto LABEL_77;
    }
    v193 = 12;
    v210 = 1;
    v198 = 0;
    v186 = 0;
    v190 = 0;
    v26 = *((uint8_t *)v23 + 12);
    if ( (v26 & 0xF) != 0 )
    {
LABEL_16:
      v174 = v25 - 2;
      v176 = 12 * v198;
      v27 = (float *)(v24 + 12 * v198);
      v159 = (float *)(v193 + v24);
      v28 = sub_4EBBF0(0x38u, 1);
      *(uint32_t *)(v28 + 28) = (uint32_t)(uintptr_t)(v27);
      *(uint32_t *)(v28 + 4) = 0;
      *(uint32_t *)(v28 + 12) = -1082130432;
      *(uint32_t *)(v28 + 8) = -1082130432;
      *(uint32_t *)(v28 + 16) = 0;
      *(uint32_t *)(v28 + 20) = 0;
      *(uint32_t *)(v28 + 24) = 0;
      *(uint32_t *)(v28 + 36) = 0;
      *(uint32_t *)v28 = (uint32_t)(uintptr_t)(&off_2058808);
      *(uint32_t *)(v28 + 40) = (uint32_t)(uintptr_t)(v23 + 3);
      *(uint32_t *)(v28 + 32) = (uint32_t)(uintptr_t)(v159);
      v178 = v23 + 3;
      v29 = v159[1] - v27[1];
      v30 = v159[2] - v27[2];
      *(float *)(v28 + 44) = fsqrt(
                               (float)((float)(v29 * v29) + (float)((float)(*v159 - *v27) * (float)(*v159 - *v27)))
                             + (float)(v30 * v30));
      *(float *)(v28 + 48) = fsqrt(
                               (float)((float)(v159[1] - v27[1]) * (float)(v159[1] - v27[1]))
                             + (float)((float)(*v159 - *v27) * (float)(*v159 - *v27)));
      v31 = 1;
      *(float *)(v28 + 52) = (float)(((*((uint8_t *)v23 + 12) >> 4) + (v23[3] & 0xF) - 1)
                                   * ((*((uint16_t *)v23 + 7) >> 2) & 0xFFF))
                           * 0.5;
      if ( *((uint16_t *)v23 + 8) == 0 )
      {
        *(uint32_t *)(v28 + 36) = 8;
        LOBYTE(v31) = 9;
      }
      if ( v198 == v174 && (*((uint8_t *)v23 + 15) & 0x40) != 0 )
        *(uint32_t *)(v28 + 36) = v31;
      v217[0] = v28;
      sub_70B990(*(uint32_t *)(a1 + 4), v28, 0);
      sub_70B4D0(*(uint32_t *)(a1 + 4), v217[0]);
      v32 = *(uint32_t **)(a1 + 12);
      if ( v32 == *(uint32_t **)(a1 + 16) )
      {
        g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a1 + 8, *(void **)(a1 + 12), (int)(uintptr_t)(v217));
      }
      else
      {
        v33 = 0;
        if ( v32 != nullptr )
        {
          *v32 = v217[0];
          v33 = *(uint32_t *)(a1 + 12);
        }
        *(uint32_t *)(a1 + 12) = v33 + 4;
      }
      v34 = v217[0];
      if ( v190 != 0 )
      {
        v35 = sub_6E3D10(v190, v217[0]);
        v36 = *(uint32_t *)(v190 + 20);
        if ( v36 == *(uint32_t *)(v190 + 24) )
        {
          v171 = 8;
          v136 = ((int32_t)(v36 - *(uint32_t *)(v190 + 16))) >> 3;
          if ( v136 != 0 )
          {
            if ( v136 > 2 * v136 || 2 * v136 > 0x1FFFFFFF )
              v171 = 0xFFFFFFF8;
            else
              v171 = 16 * v136;
          }
          v164 = *(char **)(v190 + 20);
          v165 = ((int32_t)(v36 - *(uint32_t *)(v190 + 16))) >> 3;
          v169 = opNew(v171);
          v170 = v169 + 8;
          v137 = v169 + 8 * v165;
          if ( v137 != 0 )
          {
            *(uint32_t *)v137 = v34;
            v166 = v35;
            *(float *)(v137 + 4) = v166;
          }
          v138 = v190;
          v139 = *(char **)(v190 + 16);
          if ( v164 != v139 )
          {
            v140 = *(char **)(v190 + 16);
            v141 = (uint32_t *)v169;
            v175 = v23;
            do
            {
              if ( v141 != nullptr )
              {
                v142 = *(uint32_t *)v140;
                v141[1] = *((uint32_t *)v140 + 1);
                *v141 = v142;
              }
              v140 += 8;
              v141 += 2;
            }
            while ( v164 != v140 );
            v23 = v175;
            v138 = v190;
            v170 = v169 + 8 * ((unsigned int)(v164 - (v139 + 8)) >> 3) + 16;
          }
          v143 = *(char **)(v138 + 20);
          if ( v164 != v143 )
          {
            v144 = v164;
            v145 = (uint32_t *)v170;
            v208 = v23;
            do
            {
              if ( v145 != nullptr )
              {
                v146 = *(uint32_t *)v144;
                v145[1] = *((uint32_t *)v144 + 1);
                *v145 = v146;
              }
              v144 += 8;
              v145 += 2;
            }
            while ( v143 != v144 );
            v23 = v208;
            v170 += 8 * ((unsigned int)(v143 - (v164 + 8)) >> 3) + 8;
          }
          if ( *(uint32_t *)(v190 + 16) != 0 )
            opDelete(*(void **)(v190 + 16));
          *(uint32_t *)(v190 + 16) = v169;
          *(uint32_t *)(v190 + 20) = v170;
          *(uint32_t *)(v190 + 24) = v171 + v169;
          v34 = v217[0];
        }
        else
        {
          v37 = 0;
          if ( v36 != 0 )
          {
            *(uint32_t *)v36 = v34;
            *(float *)(v36 + 4) = v35;
            v37 = *(uint32_t *)(v190 + 20);
            v34 = v217[0];
          }
          *(uint32_t *)(v190 + 20) = v37 + 8;
        }
      }
      if ( *((uint8_t *)v23 + 12) >> 4 != 0 )
      {
        v24 = *v23;
        v190 = v34;
        goto LABEL_32;
      }
      G4_VCALL<void>(v34, 40, 4, 1);
      v190 = v34;
      v24 = *v23;
      if ( *((uint8_t *)v23 + 12) >> 4 == 0 )
        goto LABEL_51;
    }
    else
    {
      while ( v26 >> 4 == 0 )
      {
LABEL_51:
        v193 += 12;
        v25 = -1431655765 * ((v23[1] - v24) >> 2);
        if ( v25 - 1 <= v210 )
          goto LABEL_76;
        v68 = v210++;
        v198 = v68;
        v26 = *((uint8_t *)v23 + 12);
        if ( (v26 & 0xF) != 0 )
          goto LABEL_16;
      }
    }
    v178 = v23 + 3;
    v176 = 12 * v198;
LABEL_32:
    v38 = (float *)(v24 + v193);
    v160 = (float *)(v176 + v24);
    v39 = sub_4EBBF0(0x38u, 1);
    *(uint32_t *)(v39 + 36) = 0;
    *(uint32_t *)v39 = (uint32_t)(uintptr_t)(&off_2058808);
    *(uint32_t *)(v39 + 28) = (uint32_t)(uintptr_t)(v38);
    *(uint32_t *)(v39 + 4) = 0;
    *(uint32_t *)(v39 + 12) = -1082130432;
    *(uint32_t *)(v39 + 8) = -1082130432;
    *(uint32_t *)(v39 + 16) = 0;
    *(uint32_t *)(v39 + 20) = 0;
    *(uint32_t *)(v39 + 24) = 0;
    *(uint32_t *)(v39 + 40) = (uint32_t)(uintptr_t)(v178);
    *(uint32_t *)(v39 + 32) = (uint32_t)(uintptr_t)(v160);
    v40 = v160[1] - v38[1];
    v41 = v160[2] - v38[2];
    *(float *)(v39 + 44) = fsqrt(
                             (float)((float)(v40 * v40) + (float)((float)(*v160 - *v38) * (float)(*v160 - *v38)))
                           + (float)(v41 * v41));
    *(float *)(v39 + 48) = fsqrt(
                             (float)((float)(v160[1] - v38[1]) * (float)(v160[1] - v38[1]))
                           + (float)((float)(*v160 - *v38) * (float)(*v160 - *v38)));
    v42 = *((uint16_t *)v23 + 7);
    v43 = *((uint8_t *)v23 + 12) >> 4;
    v44 = v23[3] & 0xF;
    *(uint32_t *)(v39 + 36) = 32;
    v45 = (float)((v43 + v44 - 1) * ((v42 >> 2) & 0xFFF)) * 0.5;
    v46 = 33;
    *(float *)(v39 + 52) = v45;
    if ( *((uint16_t *)v23 + 9) == 0 )
    {
      *(uint32_t *)(v39 + 36) = 40;
      LOBYTE(v46) = 41;
    }
    if ( v210 == 1 && *((char *)v23 + 15) < 0 )
      *(uint32_t *)(v39 + 36) = v46;
    v217[0] = v39;
    sub_70B990(*(uint32_t *)(a1 + 4), v39, 0);
    sub_70B4D0(*(uint32_t *)(a1 + 4), v217[0]);
    v47 = *(uint32_t **)(a1 + 12);
    if ( v47 == *(uint32_t **)(a1 + 16) )
    {
      g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(a1 + 8, *(void **)(a1 + 12), (int)(uintptr_t)(v217));
    }
    else
    {
      v48 = 0;
      if ( v47 != nullptr )
      {
        *v47 = v217[0];
        v48 = *(uint32_t *)(a1 + 12);
      }
      *(uint32_t *)(a1 + 12) = v48 + 4;
    }
    if ( v186 != 0 )
    {
      v49 = 1.0 / *(float *)(v186 + 48);
      v199 = v217[0];
      v50 = 1.0 / *(float *)(v217[0] + 48);
      v51 = *(float **)(v217[0] + 32);
      v52 = *(float **)(v186 + 28);
      v53 = *(float **)(v186 + 32);
      v54 = *v53 - *v52;
      v55 = v53[1] - v52[1];
      v56 = *(float **)(v217[0] + 28);
      v57 = v54 * v49;
      v58 = v55 * v49;
      v59 = (float)((float)(v51[1] - v56[1]) * v50) + v58;
      v60 = -(float)((float)((float)(*v51 - *v56) * v50) + v57);
      v61 = (float)(v60 * v60) + (float)(v59 * v59);
      if ( v61 != 0.0 )
      {
        v62 = 1.0 / fsqrt(v61);
        v63 = (float)((float)((float)(v61 * v62) * v62) + -3.0) * (float)(v62 * -0.5);
        v59 = v59 * v63;
        v60 = v60 * v63;
      }
      v157 = acosf((float)(v60 * v58) + (float)(v59 * v57));
      v64 = v157 + v157;
      v65 = *(uint32_t *)(v199 + 20);
      if ( v65 != *(uint32_t *)(v199 + 24) )
      {
        if ( v65 != 0 )
        {
          *(uint32_t *)v65 = v186;
          v66 = v199;
          *(float *)(v65 + 4) = v64;
          v67 = *(uint32_t *)(v199 + 20);
          v186 = v217[0];
        }
        else
        {
          v67 = 0;
          v186 = v199;
          v66 = v199;
        }
        *(uint32_t *)(v66 + 20) = v67 + 8;
        goto LABEL_48;
      }
      v177 = 8;
      v69 = ((int32_t)(v65 - *(uint32_t *)(v199 + 16))) >> 3;
      if ( v69 != 0 )
      {
        if ( v69 > 2 * v69 || 2 * v69 > 0x1FFFFFFF )
          v177 = 0xFFFFFFF8;
        else
          v177 = 16 * v69;
      }
      v161 = ((int32_t)(v65 - *(uint32_t *)(v199 + 16))) >> 3;
      v181 = opNew(v177);
      v179 = v181 + 8;
      v70 = v181 + 8 * v161;
      if ( v70 != 0 )
      {
        *(uint32_t *)v70 = v186;
        *(float *)(v70 + 4) = v64;
      }
      v71 = v199;
      v72 = *(uint32_t *)(v199 + 16);
      if ( v65 != v72 )
      {
        v73 = *(int **)(v199 + 16);
        v74 = (uint32_t *)v181;
        v203 = v23;
        do
        {
          if ( v74 != nullptr )
          {
            v75 = *v73;
            v74[1] = v73[1];
            *v74 = v75;
          }
          v73 += 2;
          v74 += 2;
        }
        while ( (int *)v65 != v73 );
        v23 = v203;
        v71 = v199;
        v179 = v181 + 8 * ((unsigned int)(v65 - (v72 + 8)) >> 3) + 16;
      }
      v76 = *(int **)(v71 + 20);
      if ( (int *)v65 != v76 )
      {
        v77 = (int *)v65;
        v78 = (uint32_t *)v179;
        v187 = v23;
        do
        {
          if ( v78 != nullptr )
          {
            v79 = *v77;
            v78[1] = v77[1];
            *v78 = v79;
          }
          v77 += 2;
          v78 += 2;
        }
        while ( v76 != v77 );
        v23 = v187;
        v179 += 8 * (((unsigned int)(uintptr_t)(v76) - v65 - 8) >> 3) + 8;
      }
      if ( *(uint32_t *)(v199 + 16) != 0 )
        opDelete(*(void **)(v199 + 16));
      *(uint32_t *)(v199 + 16) = v181;
      *(uint32_t *)(v199 + 20) = v179;
      *(uint32_t *)(v199 + 24) = v177 + v181;
    }
    v186 = v217[0];
LABEL_48:
    if ( (v23[3] & 0xF) == 0 )
      G4_VCALL<void>(v186, 40, 4, 1);
    v24 = *v23;
    goto LABEL_51;
  }
LABEL_77:
  result = *(uint32_t *)(a1 + 8);
  if ( (unsigned int)(*(uint32_t *)(a1 + 12) - result) >> 2 == 0 )
    return result;
  v81 = 0;
  v188 = 0;
  do
  {
    s_v218.v219 = nullptr;
    s_v218.v220 = 0;
    s_v218.v218 = nullptr;
    v191 = 4 * v81;
    v200 = *(float **)(*(uint32_t *)(result + 4 * v81) + 32);
    v82 = *(uint32_t *)(a1 + 4);
    v83 = v200[1];
    v84 = 50.0 - v83;
    v85 = *v200 + 50.0;
    v86 = *v200 - 50.0;
    v87 = *(uint32_t *)(v82 + 16);
    v204 = v87;
    v88 = -(float)(v83 + 50.0);
    v221[1] = v88;
    v221[0] = v86;
    v221[2] = v85;
    v221[3] = v84;
    if ( v87 != 0 )
    {
      v89 = (float)(*(float *)(v82 + 12) + *(float *)(v82 + 4)) * 0.5;
      v90 = (float)(*(float *)(v82 + 8) + *(float *)v82) * 0.5;
      v91 = v90 > v86;
      v92 = v85 >= v90;
      v93 = false;
      if ( v89 > v88 )
        v93 = v90 > v86;
      v182 = v93;
      if ( v84 < v89 )
        v91 = false;
      v94 = false;
      if ( v89 > v88 )
        v94 = v85 >= v90;
      if ( v84 < v89 )
        v92 = false;
      v211 = v94;
      if ( v182 )
      {
        v168 = v91;
        sub_712340(v204, v221, &s_v218.v218, 0, 0);
        v91 = v168;
      }
      if ( v211 )
      {
        v167 = v91;
        sub_712340(*(uint32_t *)(v82 + 16) + 36, v221, &s_v218.v218, 0, 0);
        if ( !v167 )
          goto LABEL_92;
      }
      else if ( !v91 )
      {
        goto LABEL_92;
      }
      sub_712340(*(uint32_t *)(v82 + 16) + 72, v221, &s_v218.v218, 0, 0);
LABEL_92:
      if ( v92 )
        sub_712340(*(uint32_t *)(v82 + 16) + 108, v221, &s_v218.v218, 0, 0);
      goto LABEL_94;
    }
    sub_7061A0(v82, v221, (int)(uintptr_t)(&s_v218.v218), 0, 0);
LABEL_94:
    v95 = s_v218.v219;
    v96 = v200;
    v212 = *v200;
    v97 = s_v218.v218;
    v194 = v200[1];
    while ( v97 != v95 )
    {
      while ( 1 )
      {
        v98 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v97 + 8))(*(uint32_t *)v97);
        v99 = *v98;
        v100 = v98[1];
        v101 = v96[2] - v98[2];
        v97[1] = (float)((float)((float)(v96[1] - v100) * (float)(v96[1] - v100))
                       + (float)((float)(*v96 - *v98) * (float)(*v96 - *v98)))
               + (float)(v101 * v101);
        if ( (float)((float)((float)(v194 - v100) * (float)(v194 - v100))
                   + (float)((float)(v212 - v99) * (float)(v212 - v99))) <= 2500.0 )
          break;
        v102 = s_v218.v219;
        v103 = (char *)(v97 + 2);
        if ( s_v218.v219 != v97 + 2 )
        {
          v104 = ((char *)s_v218.v219 - v103) >> 3;
          if ( v104 > 0 )
          {
            v201 = v96;
            do
            {
              v105 = *((uint32_t *)v103 + 1);
              --v104;
              *((uint32_t *)v103 - 2) = *(uint32_t *)v103;
              *((uint32_t *)v103 - 1) = v105;
              v103 += 8;
            }
            while ( v104 != 0 );
            v96 = v201;
            v102 = s_v218.v219;
          }
        }
        v95 = v102 - 2;
        s_v218.v219 = v95;
        if ( v97 == v95 )
          goto LABEL_103;
      }
      v97 += 2;
      v95 = s_v218.v219;
    }
LABEL_103:
    v213 = s_v218.v218;
    if ( (unsigned int)((char *)v95 - (char *)s_v218.v218) >> 3 != 0 )
    {
      v106 = 0;
      v107 = 0;
      v205 = s_v218.v218;
      v195 = v95;
      while ( 1 )
      {
        v108 = *(uint32_t *)(*(uint32_t *)(a1 + 8) + v191);
        v109 = v205[2 * v106];
        if ( *(uint32_t *)(v108 + 40) != *(uint32_t *)(LODWORD(v109) + 40) )
        {
          v110 = *(float **)(v108 + 32);
          v111 = *(float **)(LODWORD(v109) + 28);
          v112 = *v110;
          v113 = v110[1];
          v114 = *v111;
          v115 = v111[1];
          if ( (float)((float)((float)((float)(v113 - v115) * (float)(v113 - v115))
                             + (float)((float)(*v110 - v114) * (float)(*v110 - v114)))
                     + (float)((float)(v110[2] - v111[2]) * (float)(v110[2] - v111[2]))) < 2500.0 )
          {
            v116 = *(float **)(LODWORD(v109) + 32);
            v117 = 1.0 / *(float *)(v108 + 48);
            v118 = 1.0 / *(float *)(LODWORD(v109) + 48);
            v119 = *v116 - v114;
            v120 = v116[1];
            v121 = *(float **)(v108 + 28);
            v122 = v119 * v118;
            v123 = (float)(v120 - v115) * v118;
            v124 = (float)((float)(v113 - v121[1]) * v117) + v123;
            v125 = -(float)((float)((float)(v112 - *v121) * v117) + v122);
            v126 = (float)(v125 * v125) + (float)(v124 * v124);
            if ( v126 != 0.0 )
            {
              v127 = 1.0 / fsqrt(v126);
              v128 = (float)((float)((float)(v126 * v127) * v127) + -3.0) * (float)(v127 * -0.5);
              v124 = v124 * v128;
              v125 = v125 * v128;
            }
            v162 = v109;
            v158 = acosf((float)(v125 * v123) + (float)(v124 * v122));
            v129 = *(uint32_t *)(v108 + 20);
            v130 = v158 + v158;
            v206 = (char *)v129;
            if ( v129 == *(uint32_t *)(v108 + 24) )
            {
              v147 = ((int32_t)(v129 - *(uint32_t *)(v108 + 16))) >> 3;
              v196 = 8;
              v214 = v147;
              if ( v147 != 0 )
              {
                v148 = 2 * v147;
                if ( v214 > v148 || v148 > 0x1FFFFFFF )
                  v196 = 0xFFFFFFF8;
                else
                  v196 = 16 * v214;
              }
              v202 = opNew(v196);
              v183 = v202 + 8;
              v149 = v202 + 8 * v214;
              if ( v149 != 0 )
              {
                *(float *)v149 = v162;
                *(float *)(v149 + 4) = v130;
              }
              v150 = *(char **)(v108 + 16);
              v215 = v150;
              if ( v206 != v150 )
              {
                v151 = (uint32_t *)v202;
                v184 = v108;
                do
                {
                  if ( v151 != nullptr )
                  {
                    v152 = *(uint32_t *)v150;
                    v151[1] = *((uint32_t *)v150 + 1);
                    *v151 = v152;
                  }
                  v150 += 8;
                  v151 += 2;
                }
                while ( v206 != v150 );
                v108 = v184;
                v183 = v202 + 8 * ((unsigned int)(v206 - (v215 + 8)) >> 3) + 16;
              }
              v216 = *(char **)(v108 + 20);
              if ( v206 != v216 )
              {
                v153 = v206;
                v154 = (uint32_t *)v183;
                v180 = v108;
                do
                {
                  if ( v154 != nullptr )
                  {
                    v155 = *(uint32_t *)v153;
                    v154[1] = *((uint32_t *)v153 + 1);
                    *v154 = v155;
                  }
                  v153 += 8;
                  v154 += 2;
                }
                while ( v216 != v153 );
                v108 = v180;
                v183 += 8 * ((unsigned int)(v216 - (v206 + 8)) >> 3) + 8;
              }
              v156 = *(void **)(v108 + 16);
              if ( v156 != nullptr )
                opDelete(v156);
              *(uint32_t *)(v108 + 16) = v202;
              *(uint32_t *)(v108 + 20) = v183;
              *(uint32_t *)(v108 + 24) = v196 + v202;
              v213 = s_v218.v218;
              v195 = s_v218.v219;
            }
            else
            {
              v131 = 0;
              if ( v129 != 0 )
              {
                *(float *)v129 = v162;
                v132 = s_v218.v218;
                *(float *)(v129 + 4) = v130;
                v131 = *(uint32_t *)(v108 + 20);
                v213 = v132;
                v195 = s_v218.v219;
              }
              *(uint32_t *)(v108 + 20) = v131 + 8;
            }
          }
        }
        v106 = ++v107;
        if ( v107 >= ((char *)v195 - (char *)v213) >> 3 )
          break;
        v205 = v213;
      }
    }
    if ( v213 != nullptr )
      opDelete(v213);
    v81 = ++v188;
    result = *(uint32_t *)(a1 + 8);
    v133 = ((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2;
  }
  while ( v188 < v133 );
  if ( v133 != 0 )
  {
    v134 = 0;
    v135 = 0;
    do
    {
      v207 = 4 * v135;
      v163 = v135;
      if ( (*(int (**)(uint32_t, int))(**(uint32_t **)(result + 4 * v135) + 12))(*(uint32_t *)(result + 4 * v135), 1) > 1 )
        (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + 4 * v163) + 40))(
          *(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * v163),
          2,
          1);
      ++v134;
      (*(void (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + v207) + 12))(
        *(uint32_t *)(*(uint32_t *)(a1 + 8) + v207),
        1);
      (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 8) + v207) + 56))(*(uint32_t *)(*(uint32_t *)(a1 + 8)
                                                                                               + v207));
      result = *(uint32_t *)(a1 + 8);
      v135 = v134;
    }
    while ( v134 < ((int32_t)(*(uint32_t *)(a1 + 12) - result)) >> 2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7078D0  (binary VA: 0x7078d0)
// Original: sub_7078D0
// ----------------------------------------------------------------------------
float * sub_7078D0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float *result;
  float *v2;
  float *v3;
  int v4;
  float *v5;
  float v6; // xmm4_4
  float *v7;
  float v8; // xmm1_4
  int v9;
  float *v10;
  float *v11;
  float *v12;
  float *v13;

  result = (float *)a1;
  v2 = *(float **)(a1 + 20);
  v3 = *(float **)(a1 + 16);
  v12 = v2;
  if ( v2 != v3 )
  {
    v4 = (char *)v2 - (char *)v3;
    _BitScanReverse((unsigned int *)&v2, ((char *)v2 - (char *)v3) >> 3);
    g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d(
      (int)(uintptr_t)(v3),
      (unsigned int)(uintptr_t)(v12),
      2 * (31 - ((unsigned int)(uintptr_t)(v2) ^ 0x1F)));
    if ( v4 <= 135 )
    {
      return g4_std::insertion_sort_gnu_cxx_normal_iterator_506047(
               v3,
               v12);
    }
    else
    {
      result = g4_std::insertion_sort_gnu_cxx_normal_iterator_506047(
                 v3,
                 v3 + 32);
      if ( v12 != v3 + 32 )
      {
        v13 = v3 + 32;
        do
        {
          v5 = v13;
          v6 = v13[1];
          v7 = v13 - 2;
          v11 = *(float **)v13;
          v8 = fabs(v6 - 3.1415927f);
          if ( fabs(*(v13 - 1) - 3.1415927f) > v8 )
          {
            while ( 1 )
            {
              v9 = *((uint32_t *)v7 + 1);
              v10 = v7;
              *v5 = *v7;
              *((uint32_t *)v5 + 1) = v9;
              v7 -= 2;
              if ( fabs(*(v10 - 1) - 3.1415927f) <= v8 )
                break;
              v5 = v10;
            }
          }
          else
          {
            v10 = v13;
          }
          result = v11;
          v13 += 2;
          *(uint32_t *)v10 = (uint32_t)(uintptr_t)(v11);
          v10[1] = v6;
        }
        while ( v12 != v13 );
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_707A10  (binary VA: 0x707a10)
// Original: sub_707A10
// ----------------------------------------------------------------------------
int sub_707A10(int a1, float *a2, float *a3, int a4, int a5)
{
  int v5;
  float v6; // xmm0_4
  bool v7;
  char *v8;
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  char *v12;
  unsigned int v13;
  char *v14;
  float *v15;
  unsigned int v16;
  char *v17;
  float *v18;
  float v19; // xmm0_4
  float *v20;
  int v21;
  int v22;
  int v23;
  float *v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  int v30;
  char v31;
  float v32;
  char *v33;
  char *v34;
  uint32_t v35[4];
  struct alignas(4) {
    char *v36;
    char *v37;
    int v38;
  } s_v36;
  struct alignas(4) {
    uint32_t v39[2];
    float v40;
  } s_v39;
  float v41[7];

  v5 = *(uint32_t *)(a1 + 4);
  if ( v5 != 0 )
  {
    v35[0] = 0;
    v6 = *a2;
    v35[1] = 0;
    v7 = v6 < a2[1];
    v32 = v6;
    v35[2] = -1082130432;
    s_v36.v36 = nullptr;
    s_v36.v38 = 0;
    s_v39.v39[0] = 0;
    s_v39.v39[1] = 0;
    s_v39.v40 = 0.0;
    if ( v7 )
    {
      v8 = nullptr;
      v31 = 0;
      while ( 1 )
      {
        v9 = *a3;
        v10 = *a3;
        s_v36.v37 = v8;
        v11 = a3[1];
        v41[0] = v10 - v32;
        v41[2] = v9 + v32;
        v41[1] = -(float)(v32 + v11);
        v41[3] = v32 - v11;
        sub_711D80(v5, v41, &s_v36.v36, a4, a5);
        v12 = s_v36.v37;
        v8 = s_v36.v36;
        if ( (unsigned int)(s_v36.v37 - s_v36.v36) >> 3 != 0 )
        {
          v13 = 0;
          do
          {
            v14 = &v8[8 * v13++];
            v26 = v14;
            v15 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v14 + 8))(*(uint32_t *)v14);
            v8 = s_v36.v36;
            *((float *)v26 + 1) = (float)((float)((float)(a3[1] - v15[1]) * (float)(a3[1] - v15[1]))
                                        + (float)((float)(*a3 - *v15) * (float)(*a3 - *v15)))
                                + (float)((float)(a3[2] - v15[2]) * (float)(a3[2] - v15[2]));
            v33 = (char *)(s_v36.v37 - v8);
            v16 = (s_v36.v37 - v8) >> 3;
          }
          while ( v13 < v16 );
          v12 = s_v36.v37;
          if ( v16 > 1 && v8 != s_v36.v37 )
          {
            _BitScanReverse(&v16, v16);
            v27 = v8;
            g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969(
              v8,
              s_v36.v37,
              2 * (31 - (v16 ^ 0x1F)));
            v17 = v27;
            if ( (int)(uintptr_t)(v33) <= 135 )
            {
              g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19(
                v27,
                v12);
LABEL_29:
              v12 = s_v36.v37;
              v8 = s_v36.v36;
              goto LABEL_18;
            }
            v28 = v27 + 128;
            g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19(
              v17,
              v28);
            v34 = v28;
            if ( v28 == v12 )
              goto LABEL_29;
            v29 = v12;
            do
            {
              v18 = (float *)v34;
              v19 = *((float *)v34 + 1);
              v20 = (float *)(v34 - 8);
              v30 = *(uint32_t *)v34;
              if ( v19 < *((float *)v34 - 1) )
              {
                while ( 1 )
                {
                  v21 = *((uint32_t *)v20 + 1);
                  v25 = v20;
                  *v18 = *v20;
                  *((uint32_t *)v18 + 1) = v21;
                  v20 -= 2;
                  if ( v19 >= v20[1] )
                    break;
                  v18 = v25;
                }
              }
              else
              {
                v25 = (float *)v34;
              }
              v34 += 8;
              *(uint32_t *)v25 = v30;
              v25[1] = v19;
            }
            while ( v29 != v34 );
            v12 = s_v36.v37;
            v8 = s_v36.v36;
          }
        }
LABEL_18:
        if ( v12 != v8 && (unsigned int)(v12 - v8) >> 3 != 0 )
        {
          v22 = 0;
          while ( 1 )
          {
            if ( (uint8_t)sub_70A700(*(uint32_t *)&v8[8 * v22], a3, v35, s_v39.v39) != 0 )
            {
              if ( (float)(int)__builtin_abs((int)(float)(a3[2] - s_v39.v40)) < a2[2] )
              {
                v8 = s_v36.v36;
                v23 = *(uint32_t *)&s_v36.v36[8 * v22];
                goto LABEL_31;
              }
              v31 = 1;
            }
            v8 = s_v36.v36;
            if ( ++v22 >= (unsigned int)((s_v36.v37 - s_v36.v36) >> 3) )
            {
              v12 = s_v36.v37;
              break;
            }
          }
        }
        v32 = v32 + v32;
        if ( v32 >= a2[1] )
          break;
        v5 = *(uint32_t *)(a1 + 4);
      }
      v23 = 0;
      if ( v12 != v8 && v31 == 0 )
        v23 = *(uint32_t *)v8;
LABEL_31:
      if ( v8 != nullptr )
        opDelete(v8);
      return v23;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_707D80  (binary VA: 0x707d80)
// Original: sub_707D80
// ----------------------------------------------------------------------------
int sub_707D80(int a1, char *filename)
{
  FILE *s;
  float *v3;
  float v4; // xmm0_4
  float i;
  float v7[3];
  alignas(16) float v8[11];

  s = fopen(filename, "w");
  v8[3] = 0.004723787f;
  v8[2] = 200.0;
  v8[1] = 6400.0;
  v3 = *(float **)(a1 + 4);
  v8[0] = 400.0;
  for ( i = v3[1]; i < v3[3]; i = i + 100.0 )
  {
    v4 = *v3;
    if ( *v3 < v3[2] )
    {
      do
      {
        v7[0] = v4;
        v7[1] = -405.0;
        v7[2] = i;
        if ( sub_707A10(a1, v8, v7, 0, 0) != 0 )
          fwrite("[xxx]", 1u, 5u, s);
        else
          fwrite("[   ]", 1u, 5u, s);
        v4 = v4 + 100.0;
      }
      while ( v4 < *(float *)(*(uint32_t *)(a1 + 4) + 8) );
    }
    fputc(10, s);
    v3 = *(float **)(a1 + 4);
  }
  return fclose(s);
}

// ----------------------------------------------------------------------------
// Function: sub_707F10  (binary VA: 0x707f10)
// Original: sub_707F10
// ----------------------------------------------------------------------------
int sub_707F10(int a1, float *a2, int a3, float *a4, char a5, int a6, int a7)
{
  int v7;
  char v8;
  int v9;
  int v11;
  int v12;
  uint32_t v13[3];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint32_t _m0[2];
    struct { uint8_t _p[8]; float _m; } _s1;
  } _g4_u0;
  uint32_t (&v14)[2] = _g4_u0._m0;
  float &v15 = _g4_u0._s1._m;
  uint32_t v16[6];

  if ( a3 == 0 )
  {
LABEL_7:
    v9 = sub_707A10(a1, a2, a4, a6, a7);
    if ( v9 == 0 && a5 != 0 )
      return a3;
    return v9;
  }
  v14[0] = 0;
  v14[1] = 0;
  v15 = 0.0;
  v13[0] = 0;
  v13[1] = 0;
  v13[2] = -1082130432;
  if ( (uint8_t)sub_70A700(a3, a4, v13, v14) == 0
    || (float)(int)__builtin_abs((int)(float)(a4[2] - v15)) >= 100.0 )
  {
    v7 = 0;
    v12 = G4_VCALL<int>(a3, 12, 1);
    if ( v12 > 0 )
    {
      while ( 1 )
      {
        v11 = G4_VCALL<int>(a3, 16, v7, 1);
        v14[0] = 0;
        v14[1] = 0;
        v15 = 0.0;
        v16[0] = 0;
        v16[1] = 0;
        v16[2] = -1082130432;
        v8 = sub_70A700(v11, a4, v16, v14);
        v9 = v11;
        if ( v8 != 0 && (float)(int)__builtin_abs((int)(float)(a4[2] - v15)) < 100.0 )
          break;
        if ( ++v7 == v12 )
          goto LABEL_7;
      }
      if ( v11 != 0 )
        return v9;
    }
    goto LABEL_7;
  }
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_7080F0  (binary VA: 0x7080f0)
// Original: sub_7080F0
// ----------------------------------------------------------------------------
int sub_7080F0(int a1, uint32_t *a2, float *a3, uint32_t *a4, int *a5, int a6, uint32_t *a7, int a8, uint8_t a9, int *a10, int a11, int a12)
{
  uint32_t *v12;
  int v13;
  float *v14;
  void **v15;
  void **v16;
  uint32_t *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int i;
  float *v27;
  float *v28;
  uint32_t *v29;
  int v30;
  float *v31;
  uint8_t v32;

  v12 = a2;
  v32 = 0;
  if ( *(uint32_t *)(a1 + 112) == 0 )
    return v32;
  *a7 = 0;
  *(uint32_t *)(a1 + 116) = *a4;
  *(uint32_t *)(a1 + 120) = a4[1];
  *(uint32_t *)(a1 + 124) = a4[2];
  if ( a2 != nullptr )
  {
    v31 = (float *)(a1 + 116);
    v13 = sub_707A10(a1, (float *)a8, (float *)(a1 + 116), a11, a12);
    v14 = a3;
  }
  else
  {
    v31 = (float *)(a1 + 116);
    v12 = (uint32_t *)sub_707A10(a1, (float *)a8, a3, a11, a12);
    v13 = sub_707A10(a1, (float *)a8, (float *)(a1 + 116), a11, a12);
    v14 = a3;
    if ( v12 == nullptr )
      goto LABEL_5;
  }
  v12[13] = *(uint32_t *)v14;
  v12[14] = *((uint32_t *)v14 + 1);
  v12[15] = *((uint32_t *)v14 + 2);
LABEL_5:
  if ( a10 != nullptr )
  {
    v27 = v14;
    v30 = v13;
    G4_VCALL<void>(a10, 488);
    v13 = v30;
    v14 = v27;
  }
  v28 = v14;
  v32 = sub_70ED00(a1, v12, v13, a5, a7, a9, a10, *(uint32_t *)(a8 + 12), a11);
  if ( v32 != 0 )
    sub_6FBE60(a1, v28, v31, a5, 0, a6);
  if ( a10 != nullptr && (uint8_t)sub_9815E0(a10) != 0 )
  {
    v15 = (void **)a10[934];
    if ( v15 != nullptr )
    {
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        a10[934],
        v15[2]);
      opDelete(v15);
    }
    v16 = (void **)a10[935];
    if ( v16 != nullptr )
    {
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        a10[935],
        v16[2]);
      opDelete(v16);
    }
    v17 = (uint32_t *)sub_4EBBF0(0x18u, 1);
    v17[1] = 0;
    v17[2] = 0;
    v17[5] = 0;
    v17[3] = (uint32_t)(uintptr_t)(v17 + 1);
    v17[4] = (uint32_t)(uintptr_t)(v17 + 1);
    a10[934] = (int)(uintptr_t)(v17);
    v18 = sub_4EBBF0(0x18u, 1);
    *(uint32_t *)(v18 + 4) = 0;
    *(uint32_t *)(v18 + 8) = 0;
    *(uint32_t *)(v18 + 20) = 0;
    *(uint32_t *)(v18 + 12) = v18 + 4;
    *(uint32_t *)(v18 + 16) = v18 + 4;
    v19 = a10[934];
    a10[935] = v18;
    if ( v19 != a1 + 52 )
    {
      v29 = (uint32_t *)v19;
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        v19,
        *(void **)(v19 + 8));
      v29[2] = 0;
      v29[3] = (uint32_t)(uintptr_t)(v29 + 1);
      v29[4] = (uint32_t)(uintptr_t)(v29 + 1);
      v29[5] = 0;
      v20 = *(uint32_t *)(a1 + 60);
      if ( v20 != 0 )
      {
        v21 = (int)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                v29,
                v20,
                v29 + 1));
        v22 = v21;
        v29[2] = v21;
        while ( *(uint32_t *)(v22 + 8) != 0 )
          v22 = *(uint32_t *)(v22 + 8);
        v29[3] = v22;
        while ( *(uint32_t *)(v21 + 12) != 0 )
          v21 = *(uint32_t *)(v21 + 12);
        v29[4] = v21;
        v29[5] = *(uint32_t *)(a1 + 72);
      }
      v18 = a10[935];
    }
    if ( v18 != a1 + 28 )
    {
      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
        v18,
        *(void **)(v18 + 8));
      *(uint32_t *)(v18 + 8) = 0;
      *(uint32_t *)(v18 + 12) = v18 + 4;
      *(uint32_t *)(v18 + 16) = v18 + 4;
      *(uint32_t *)(v18 + 20) = 0;
      v23 = *(uint32_t *)(a1 + 36);
      if ( v23 != 0 )
      {
        v24 = (int)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                v18,
                v23,
                v18 + 4));
        *(uint32_t *)(v18 + 8) = v24;
        for ( i = v24; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
          ;
        *(uint32_t *)(v18 + 12) = i;
        while ( *(uint32_t *)(v24 + 12) != 0 )
          v24 = *(uint32_t *)(v24 + 12);
        *(uint32_t *)(v18 + 16) = v24;
        *(uint32_t *)(v18 + 20) = *(uint32_t *)(a1 + 48);
      }
    }
  }
  return v32;
}

// ----------------------------------------------------------------------------
// Function: sub_7084B0  (binary VA: 0x7084b0)
// Original: sub_7084B0
// ----------------------------------------------------------------------------
int sub_7084B0(int a1, int a2, float a3, uint8_t *a4, unsigned int a5)
{
  int *v5;
  uint8_t *v6;
  char v7;
  int v8;
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  int v12;
  float v13; // xmm4_4
  float v14; // xmm7_4
  float v15; // xmm2_4
  float v16; // xmm7_4
  float *v17;
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float *v21;
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm2_4
  float *v30;
  float v31; // xmm1_4
  int v32;
  float *v33;
  float v34; // xmm1_4
  float v35; // xmm2_4
  float v36; // xmm7_4
  float v37; // xmm6_4
  float v38; // xmm3_4
  float v39; // xmm5_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  float v42; // xmm6_4
  float v43; // xmm4_4
  float v44; // xmm4_4
  float v45; // xmm2_4
  float v46; // xmm1_4
  float v47; // xmm3_4
  float v48; // xmm5_4
  float v49; // xmm3_4
  int result;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  int v67;
  int v68;
  struct alignas(4) {
    float v69;
    float v70;
    float v71;
  } s_v69;
  uint32_t v72[3];
  float v73[36];
  uint32_t v74[32];
  alignas(16) uint64_t v75[64];

  s_v69.v69 = 0.0;
  s_v69.v70 = 0.0;
  s_v69.v71 = 0.0;
  for ( int _i75 = 0; _i75 < 32; ++_i75 )
    reinterpret_cast<g4_int128_t *>(v75)[_i75] = xmmword_1C7C280;
  v6 = a4;
  v67 = 0;
  v68 = 0;
  if ( a4 == nullptr )
  {
    v73[0] = 400.0;
    v73[3] = 0.004723787f;
    v73[2] = 200.0;
    v73[1] = 6400.0;
    v6 = (uint8_t *)sub_707A10(a1, v73, (float *)a2, 0, 0);
    if ( v6 == nullptr )
      return 0;
  }
  v72[0] = *(uint32_t *)a2;
  v72[1] = *(uint32_t *)(a2 + 4);
  v72[2] = *(uint32_t *)(a2 + 8);
  v7 = sub_6E0320(a1, (int)(uintptr_t)(v72), v6, (int)(uintptr_t)(v75), (uint32_t *)&v67, v74, (int *)&v68, (float *)&s_v69.v69, a3, a5);
  v8 = v67;
  if ( v7 != 0 || (result = 0, v67 > 0) )
  {
    v9 = *(float *)(a2 + 4) - s_v69.v70;
    v10 = *(float *)(a2 + 8) - s_v69.v71;
    v61 = *(float *)a2 - s_v69.v69;
    *(float *)a2 = v61;
    v52 = v9;
    *(float *)(a2 + 4) = v9;
    v11 = 0.0;
    v51 = v10;
    *(float *)(a2 + 8) = v10;
    s_v69.v69 = 0.0;
    s_v69.v70 = 0.0;
    s_v69.v71 = 0.0;
    v58 = 0.0;
    if ( v8 <= 0 )
      goto LABEL_19;
    v12 = 0;
    v59 = -v52;
    v56 = 0.0;
    while ( 1 )
    {
      v17 = (float *)&v75[2 * v12];
      v18 = v17[3] - v17[1];
      v19 = v17[2] - *v17;
      v65 = v17[1];
      v20 = fsqrt((float)(v18 * v18) + (float)(v19 * v19));
      if ( v20 == 0.0 )
        break;
      v13 = v61 - *v17;
      v14 = v59 - v65;
      v63 = v18 / v20;
      v15 = (float)((float)(v18 / v20) * (float)(v59 - v65)) + (float)((float)(v19 / v20) * v13);
      if ( v15 >= 0.0 )
      {
        if ( v15 > v20 )
          break;
        v13 = v13 - (float)((float)(v19 / v20) * v15);
        v14 = v14 - (float)(v15 * v63);
      }
LABEL_10:
      v16 = fsqrt((float)(v14 * v14) + (float)(v13 * v13));
      v73[v12 + 4] = v16;
      if ( v16 == 0.0 )
      {
        v21 = (float *)&v75[2 * v12];
        v22 = v21[1] - v21[3];
        v23 = v21[2] - *v21;
        v24 = (float)(v22 * v22) + (float)(v23 * v23);
        if ( v24 != 0.0 )
        {
          v25 = 1.0 / fsqrt(v24);
          v26 = (float)((float)((float)(v24 * v25) * v25) + -3.0) * (float)(v25 * -0.5);
          v23 = v23 * v26;
          v22 = v22 * v26;
        }
        ++v12;
        v56 = v56 - (float)(v23 * a3);
        v58 = v58 - (float)(v22 * a3);
        if ( v12 == v8 )
        {
LABEL_17:
          v11 = v56;
          v27 = (float)(v58 * v58) + (float)(v11 * v11);
          if ( v27 > 0.0 )
          {
            v28 = 1.0 / fsqrt(v27);
            v29 = (float)((float)((float)(v27 * v28) * v28) + -3.0) * (float)(v28 * -0.5);
            v11 = (float)(v56 * v29) * a3;
            v58 = (float)(v29 * v58) * a3;
          }
LABEL_19:
          v30 = (float *)a2;
          s_v69.v69 = 0.0;
          s_v69.v70 = 0.0;
          v62 = v61 - v11;
          *(float *)a2 = v62;
          v53 = v52 - v58;
          *(float *)(a2 + 4) = v53;
          v31 = 0.0;
          *(float *)(a2 + 8) = v51;
          s_v69.v71 = 0.0;
          v55 = 0.0;
          if ( v8 <= 0 )
            goto LABEL_34;
          v32 = 0;
          v54 = 0.0;
          v60 = -v53;
          while ( 1 )
          {
            if ( v73[v32 + 4] <= 0.0 )
            {
LABEL_21:
              if ( ++v32 == v8 )
                goto LABEL_33;
              continue;
            }
            v33 = (float *)&v75[2 * v32];
            v66 = *v33;
            v64 = v33[1];
            v34 = v33[2];
            v35 = v33[3];
            v36 = v34 - *v33;
            v37 = v35 - v64;
            v38 = v62;
            v39 = fsqrt((float)(v37 * v37) + (float)(v36 * v36));
            if ( v39 == 0.0 )
              goto LABEL_28;
            v40 = v62 - v66;
            v41 = v60 - v64;
            v57 = v37 / v39;
            v42 = (float)((float)(v37 / v39) * (float)(v60 - v64)) + (float)((float)(v36 / v39) * (float)(v62 - v66));
            if ( v42 >= 0.0 )
              break;
            v35 = v33[1];
            v34 = *v33;
LABEL_29:
            v43 = fsqrt((float)(v41 * v41) + (float)(v40 * v40));
            v73[v32 + 4] = v43;
            if ( a3 <= v43 )
              goto LABEL_21;
            v44 = a3 - v43;
            v45 = -(float)(v35 + *(float *)(a2 + 4));
            v46 = v34 - *(float *)a2;
            v47 = (float)(v45 * v45) + (float)(v46 * v46);
            if ( v47 != 0.0 )
            {
              v48 = 1.0 / fsqrt(v47);
              v49 = (float)((float)((float)(v47 * v48) * v48) + -3.0) * (float)(v48 * -0.5);
              v46 = v46 * v49;
              v45 = v45 * v49;
            }
            ++v32;
            v54 = (float)(v46 * v44) + v54;
            v55 = (float)(v45 * v44) + v55;
            if ( v32 == v8 )
            {
LABEL_33:
              v31 = v54;
              v30 = (float *)a2;
LABEL_34:
              *v30 = v62 - v31;
              v30[1] = v53 - v55;
              v30[2] = v51;
              return 1;
            }
          }
          if ( v42 <= v39 )
          {
            v34 = (float)((float)(v36 / v39) * v42) + v66;
            v35 = (float)(v57 * v42) + v64;
          }
          v38 = v62;
LABEL_28:
          v40 = v38 - v34;
          v41 = v60 - v35;
          goto LABEL_29;
        }
      }
      else if ( ++v12 == v8 )
      {
        goto LABEL_17;
      }
    }
    v13 = v61 - v17[2];
    v14 = v59 - v17[3];
    goto LABEL_10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_708B50  (binary VA: 0x708b50)
// Original: sub_708B50
// ----------------------------------------------------------------------------
int sub_708B50(int a1, float *a2, float *a3, int a4, int a5)
{
  int v5;
  float v6; // xmm0_4
  float v7; // xmm2_4
  int v8;
  float v9; // xmm0_4
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  bool v16;
  bool v17; // di
  bool v18;
  bool v19;
  char *v20;
  char *v21;
  unsigned int v22;
  char *v23;
  float *v24;
  unsigned int v25;
  float *v26;
  float v27; // xmm0_4
  char *v28;
  int v29;
  char *v30;
  int v31;
  float *v32;
  float v33; // xmm0_4
  float *v34;
  int v35;
  float *v36;
  int v37;
  float *v38;
  float *v39;
  float v40; // xmm0_4
  char *v41;
  int v42;
  char *v43;
  int v44;
  float v45;
  float *v47;
  int v48;
  float *v49;
  float *v50;
  char *v51;
  char *v52;
  bool v53;
  bool v54;
  int v55;
  int v56;
  float v57;
  bool v58;
  float *v59;
  int v60;
  char *v61;
  int v62;
  int v63;
  char *v64;
  char *v65;
  bool v66;
  char *v67;
  float *v68;
  struct alignas(4) {
    char *v69;
    char *v70;
    int v71;
  } s_v69;
  float v72[7];

  v5 = *(uint32_t *)(a1 + 4);
  if ( v5 == 0 || (s_v69.v69 = nullptr, v6 = *a2, s_v69.v71 = 0, v57 = v6, v6 >= a2[1]) )
  {
    v45 = 0.0;
    return LODWORD(v45);
  }
  v65 = nullptr;
  while ( 1 )
  {
    v7 = a3[1];
    v8 = *(uint32_t *)(v5 + 16);
    v9 = *a3;
    s_v69.v70 = v65;
    v10 = v57 - v7;
    v11 = v57 + v9;
    v12 = v9 - v57;
    v72[3] = v57 - v7;
    v13 = -(float)(v7 + v57);
    v72[1] = v13;
    v72[0] = v9 - v57;
    v72[2] = v57 + v9;
    if ( v8 != 0 )
    {
      v14 = (float)(*(float *)(v5 + 12) + *(float *)(v5 + 4)) * 0.5;
      v15 = (float)(*(float *)(v5 + 8) + *(float *)v5) * 0.5;
      v16 = v15 > v12;
      v17 = v11 >= v15;
      v18 = false;
      if ( v14 > v13 )
        v18 = v15 > v12;
      v58 = v18;
      if ( v10 < v14 )
        v16 = false;
      v19 = false;
      if ( v14 > v13 )
        v19 = v11 >= v15;
      if ( v10 < v14 )
        v17 = false;
      v66 = v19;
      if ( v58 )
      {
        v54 = v16;
        sub_712340(v8, v72, &s_v69.v69, a4, a5);
        v16 = v54;
      }
      if ( v66 )
      {
        v53 = v16;
        sub_712340(*(uint32_t *)(v5 + 16) + 36, v72, &s_v69.v69, a4, a5);
        v16 = v53;
      }
      if ( v16 )
        sub_712340(*(uint32_t *)(v5 + 16) + 72, v72, &s_v69.v69, a4, a5);
      if ( v17 )
        sub_712340(*(uint32_t *)(v5 + 16) + 108, v72, &s_v69.v69, a4, a5);
    }
    else
    {
      sub_7061A0(v5, v72, (int)(uintptr_t)(&s_v69.v69), a4, a5);
    }
    v20 = s_v69.v69;
    v65 = s_v69.v70;
    if ( (unsigned int)(s_v69.v70 - s_v69.v69) >> 3 == 0 )
      goto LABEL_41;
    v21 = s_v69.v69;
    v22 = 0;
    do
    {
      v23 = &v21[8 * v22++];
      v51 = v23;
      v24 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)v23 + 8))(*(uint32_t *)v23);
      v21 = s_v69.v69;
      *((float *)v51 + 1) = (float)((float)((float)(a3[1] - v24[1]) * (float)(a3[1] - v24[1]))
                                  + (float)((float)(*a3 - *v24) * (float)(*a3 - *v24)))
                          + (float)((float)(a3[2] - v24[2]) * (float)(a3[2] - v24[2]));
      v65 = s_v69.v70;
      v25 = (s_v69.v70 - v21) >> 3;
    }
    while ( v22 < v25 );
    v20 = v21;
    if ( v25 <= 1 || s_v69.v70 == v21 )
      goto LABEL_41;
    _BitScanReverse(&v25, v25);
    v52 = (char *)(s_v69.v70 - v21);
    g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7(
      v21,
      s_v69.v70,
      2 * (31 - (v25 ^ 0x1F)));
    if ( (int)(uintptr_t)(v52) > 135 )
    {
      v67 = v20 + 128;
      v64 = v20 + 16;
      v59 = (float *)(v20 + 8);
      do
      {
        v26 = v59;
        v27 = v59[1];
        if ( v27 >= *((float *)v20 + 1) )
        {
          v36 = v59 - 2;
          v56 = *(uint32_t *)v59;
          if ( v27 < *(v59 - 1) )
          {
            while ( 1 )
            {
              v37 = *((uint32_t *)v36 + 1);
              v38 = v36;
              *v26 = *v36;
              *((uint32_t *)v26 + 1) = v37;
              v36 -= 2;
              if ( v27 >= v36[1] )
                break;
              v26 = v38;
            }
            *(uint32_t *)v38 = v56;
            v28 = v64;
            v38[1] = v27;
          }
          else
          {
            v59[1] = v27;
            *(uint32_t *)v59 = v56;
            v28 = v64;
          }
        }
        else
        {
          v28 = v64;
          v55 = *(uint32_t *)v59;
          v29 = ((char *)v59 - v20) >> 3;
          if ( v29 > 0 )
          {
            v30 = (char *)&v59[-2 * v29];
            do
            {
              v31 = *(uint32_t *)&v30[8 * v29 - 4];
              *(uint32_t *)&v30[8 * v29] = *(uint32_t *)&v30[8 * v29 - 8];
              *(uint32_t *)&v30[8 * v29-- + 4] = v31;
            }
            while ( v29 != 0 );
          }
          *((float *)v20 + 1) = v27;
          *(uint32_t *)v20 = v55;
        }
        v64 += 8;
        v59 += 2;
      }
      while ( v67 != v28 );
      if ( v67 == v65 )
      {
        v20 = s_v69.v69;
        v65 = s_v69.v70;
      }
      else
      {
        do
        {
          v32 = (float *)v67;
          v33 = *((float *)v67 + 1);
          v34 = (float *)(v67 - 8);
          v60 = *(uint32_t *)v67;
          if ( v33 < *((float *)v67 - 1) )
          {
            while ( 1 )
            {
              v35 = *((uint32_t *)v34 + 1);
              v50 = v34;
              *v32 = *v34;
              *((uint32_t *)v32 + 1) = v35;
              v34 -= 2;
              if ( v33 >= v34[1] )
                break;
              v32 = v50;
            }
          }
          else
          {
            v50 = (float *)v67;
          }
          v67 += 8;
          *(uint32_t *)v50 = v60;
          v50[1] = v33;
        }
        while ( v65 != v67 );
        v20 = s_v69.v69;
        v65 = s_v69.v70;
      }
LABEL_41:
      if ( v65 != v20 )
        goto LABEL_58;
      goto LABEL_42;
    }
    v61 = v20 + 16;
    if ( v20 + 8 == v65 )
    {
      v20 = s_v69.v69;
      v65 = s_v69.v70;
      goto LABEL_41;
    }
    v68 = (float *)(v20 + 8);
    do
    {
      v39 = v68;
      v40 = v68[1];
      if ( v40 >= *((float *)v20 + 1) )
      {
        v47 = v68 - 2;
        v63 = *(uint32_t *)v68;
        if ( v40 < *(v68 - 1) )
        {
          while ( 1 )
          {
            v48 = *((uint32_t *)v47 + 1);
            v49 = v47;
            *v39 = *v47;
            *((uint32_t *)v39 + 1) = v48;
            v47 -= 2;
            if ( v40 >= v47[1] )
              break;
            v39 = v49;
          }
          *(uint32_t *)v49 = v63;
          v41 = v61;
          v49[1] = v40;
        }
        else
        {
          v68[1] = v40;
          *(uint32_t *)v68 = v63;
          v41 = v61;
        }
      }
      else
      {
        v41 = v61;
        v62 = *(uint32_t *)v68;
        v42 = ((char *)v68 - v20) >> 3;
        if ( v42 > 0 )
        {
          v43 = (char *)&v68[-2 * v42];
          do
          {
            v44 = *(uint32_t *)&v43[8 * v42 - 4];
            *(uint32_t *)&v43[8 * v42] = *(uint32_t *)&v43[8 * v42 - 8];
            *(uint32_t *)&v43[8 * v42-- + 4] = v44;
          }
          while ( v42 != 0 );
        }
        *((float *)v20 + 1) = v40;
        *(uint32_t *)v20 = v62;
      }
      v61 += 8;
      v68 += 2;
    }
    while ( v65 != v41 );
    v65 = s_v69.v70;
    v20 = s_v69.v69;
    if ( s_v69.v70 != s_v69.v69 )
    {
LABEL_58:
      v45 = *(float *)v20;
      goto LABEL_59;
    }
LABEL_42:
    v57 = v57 + v57;
    if ( v57 >= a2[1] )
      break;
    v5 = *(uint32_t *)(a1 + 4);
  }
  v45 = 0.0;
LABEL_59:
  if ( v20 != nullptr )
    opDelete(v20);
  return LODWORD(v45);
}

// ----------------------------------------------------------------------------
// Function: sub_7091B0  (binary VA: 0x7091b0)
// Original: sub_7091B0
// ----------------------------------------------------------------------------
unsigned int sub_7091B0(int a1, int a2)
{
  int v2;
  unsigned int result;

  v2 = *(uint16_t *)(a1 + 34);
  LOWORD(v2) = v2 & 0x8000;
  result = a2 & 0xFFFF7FFF | v2;
  *(uint16_t *)(a1 + 34) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7091D0  (binary VA: 0x7091d0)
// Original: sub_7091D0
// ----------------------------------------------------------------------------
bool sub_7091D0(int a1)
{
  return (*(uint8_t *)(a1 + 34) & 0xF) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7091E0  (binary VA: 0x7091e0)
// Original: sub_7091E0
// ----------------------------------------------------------------------------
int sub_7091E0(int a1)
{
  return G4_VCALL<int>(a1, 36, 16);
}

// ----------------------------------------------------------------------------
// Function: sub_709250  (binary VA: 0x709250)
// Original: sub_709250
// ----------------------------------------------------------------------------
int sub_709250(int a1)
{
  return *(uint32_t *)(a1 + 28);
}

// ----------------------------------------------------------------------------
// Function: sub_709260  (binary VA: 0x709260)
// Original: sub_709260
// ----------------------------------------------------------------------------
int sub_709260(int a1)
{
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_709270  (binary VA: 0x709270)
// Original: sub_709270
// ----------------------------------------------------------------------------
bool sub_709270(int a1, int a2)
{
  return (a2 & *(uint32_t *)(a1 + 36)) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_709280  (binary VA: 0x709280)
// Original: sub_709280
// ----------------------------------------------------------------------------
int sub_709280(int64_t a1, char a2)
{
  int result;

  result = a1;
  if ( a2 != 0 )
    *(uint32_t *)(a1 + 36) |= HIDWORD(a1);
  else
    *(uint32_t *)(a1 + 36) &= ~HIDWORD(a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7092A0  (binary VA: 0x7092a0)
// Original: sub_7092A0
// ----------------------------------------------------------------------------
int sub_7092A0(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 36) & ~a2 | a2 & a3;
  *(uint32_t *)(a1 + 36) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70A700  (binary VA: 0x70a700)
// Original: sub_70A700
// ----------------------------------------------------------------------------
bool sub_70A700(int a1, float *a2, float *a3, float *a4)
{
  int v4;
  int *v5;
  int v6;
  int v7;
  float *v8;
  float *v9;
  float *v10;
  float v11; // xmm4_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm6_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm5_4
  bool result;
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm5_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm1_4
  int v28;
  int v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;

  v4 = *(uint8_t *)(a1 + 35) >> 7;
  if ( byte_20D5160 == 0 )
  {
    v29 = *(uint8_t *)(a1 + 35) >> 7;
    v28 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160);
    v4 = v29;
    if ( v28 != 0 )
    {
      dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
      byte_20D5184 = 0;
      dword_20D518C = 0;
      dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
      dword_20D5190 = 0;
      dword_20D519C = 0;
      dword_20D51A0 = 0;
      dword_20D51A4 = 0;
      dword_20D51A8 = 0;
      dword_20D51AC = 0;
      dword_20D51B0 = 0;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_6FCB10), &dword_20D518C - 3, &unk_20D1280);
      v4 = v29;
    }
  }
  v5 = nullptr;
  v6 = v4 + 4;
  if ( byte_20D5184 == 0 )
    v5 = (int *)(&dword_20D5180);
  v7 = *(uint32_t *)(v5[2 * v6 + 1] + 4);
  v8 = (float *)(v7 + 12 * *(uint16_t *)(a1 + 24));
  v9 = (float *)(v7 + 12 * *(uint16_t *)(a1 + 26));
  v10 = (float *)(v7 + 12 * *(uint16_t *)(a1 + 22));
  v49 = *v10;
  v11 = *v8;
  v43 = *v9;
  v51 = v9[1];
  v48 = v10[1];
  v47 = v10[2];
  v12 = v8[2];
  v13 = v8[1];
  v36 = v51 - v48;
  v37 = *v9 - *v10;
  v42 = v9[2];
  v35 = *v8 - *v10;
  v34 = v35 * (float)(v51 - v48);
  v33 = (float)(v12 - v47) * v37;
  v46 = v34 - (float)((float)(v13 - v48) * v37);
  v32 = (float)(v13 - v48) * (float)(v42 - v47);
  v45 = v33 - (float)(v35 * (float)(v42 - v47));
  v14 = v32 - (float)((float)(v12 - v47) * (float)(v51 - v48));
  v31 = (float)(v12 - v47) * (float)(v51 - v48);
  v44 = v14;
  v15 = (float)((float)(v45 * v45) + (float)(v14 * v14)) + (float)(v46 * v46);
  if ( v15 == 0.0 )
  {
    v50 = v34 - (float)((float)(v13 - v48) * (float)(*v9 - *v10));
    v18 = v33 - (float)((float)(*v8 - *v10) * (float)(v42 - v47));
  }
  else
  {
    v16 = 1.0 / fsqrt(v15);
    v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
    v14 = v14 * v17;
    v18 = v45 * v17;
    v50 = v17 * v46;
  }
  result = false;
  v40 = a3[2];
  v41 = a3[1];
  v20 = (float)((float)(v41 * v18) + (float)(*a3 * v14)) + (float)(v50 * v40);
  if ( fabs(v20) > 0.000001f )
  {
    v38 = a2[2];
    v30 = a2[1];
    v52 = v51 - v13;
    v21 = (float)((float)((float)((float)((float)((float)(v48 * v18) + (float)(v49 * v14)) + (float)(v50 * v47))
                                - (float)(v14 * *a2))
                        - (float)(v18 * v30))
                - (float)(v50 * v38))
        / v20;
    v22 = (float)(*a3 * v21) + *a2;
    v23 = (float)(v41 * v21) + v30;
    v24 = (float)(v21 * v40) + v38;
    v39 = v43 - v11;
    *a4 = v22;
    a4[1] = v23;
    a4[2] = v24;
    if ( (float)((float)((float)((float)((float)((float)(v22 - v11) * (float)(v42 - v12))
                                       - (float)((float)(v24 - v12) * v39))
                               * (float)((float)((float)(v49 - v11) * (float)(v42 - v12))
                                       - (float)((float)(v47 - v12) * v39)))
                       + (float)((float)((float)((float)(v24 - v12) * v52)
                                       - (float)((float)(v23 - v13) * (float)(v42 - v12)))
                               * (float)((float)((float)(v47 - v12) * v52)
                                       - (float)((float)(v42 - v12) * (float)(v48 - v13)))))
               + (float)((float)((float)((float)(v23 - v13) * v39) - (float)((float)(v22 - v11) * v52))
                       * (float)((float)((float)(v48 - v13) * v39) - (float)((float)(v49 - v11) * v52)))) >= 0.0 )
    {
      v25 = v22 - v49;
      v26 = v24 - v47;
      v27 = v23 - v48;
      if ( (float)((float)((float)((float)((float)((float)(v42 - v47) * v25) - (float)(v37 * v26))
                                 * (float)((float)(v35 * (float)(v42 - v47)) - v33))
                         + (float)((float)((float)(v36 * v26) - (float)((float)(v42 - v47) * v27)) * (float)(v31 - v32)))
                 + (float)((float)((float)(v37 * v27) - (float)(v36 * v25))
                         * (float)((float)((float)(v13 - v48) * v37) - v34))) >= 0.0 )
        return (float)((float)((float)((float)((float)((float)(v12 - v47) * v25) - (float)(v35 * v26)) * v45)
                             + (float)((float)((float)(v26 * (float)(v13 - v48)) - (float)((float)(v12 - v47) * v27))
                                     * v44))
                     + (float)((float)((float)(v27 * v35) - (float)(v25 * (float)(v13 - v48))) * v46)) >= 0.0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70B360  (binary VA: 0x70b360)
// Original: sub_70B360
// ----------------------------------------------------------------------------
int * sub_70B360()
{
  int *result;

  if ( byte_20D5160 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5160) != 0 )
  {
    dword_20D5180 = (int)(uintptr_t)(&off_20586E8);
    byte_20D5184 = 0;
    dword_20D518C = 0;
    dword_20D5190 = 0;
    dword_20D519C = 0;
    dword_20D5194 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D5198 = (int)(uintptr_t)(&dword_20D518C);
    dword_20D51A0 = 0;
    dword_20D51A4 = 0;
    dword_20D51A8 = 0;
    dword_20D51AC = 0;
    dword_20D51B0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5160);
    __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_6FCB10), &dword_20D518C - 3, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5184 == 0 )
    return (int *)(&dword_20D5180);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70B4D0  (binary VA: 0x70b4d0)
// Original: sub_70B4D0
// ----------------------------------------------------------------------------
int sub_70B4D0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  unsigned int v4;
  float v5; // xmm3_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  int v9;
  bool v10;
  int v11;
  char v12;
  char v13;
  float v14; // xmm7_4
  int result;
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm7_4
  float v19; // xmm7_4
  float v20; // xmm7_4
  int v21;
  int i;
  void *v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  int v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  char v34;
  float v35;
  struct alignas(4) {
    float v36;
    float v37;
    float v38;
    float v39;
  } s_v36;

  v2 = (uint32_t *)a1;
  v3 = a2;
  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v29 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v28 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    (*(void (**)(float *, int))(*(uint32_t *)a2 + 28))(&s_v36.v36, (int)(uintptr_t)((uint32_t *)a2));
    v4 = 0;
    v5 = s_v36.v37;
    v6 = s_v36.v39;
    v7 = -s_v36.v37;
    v8 = -s_v36.v39;
    s_v36.v37 = -s_v36.v37;
    s_v36.v39 = -s_v36.v39;
    if ( v29 > s_v36.v36 )
      v9 = 2 * (v28 <= v7);
    else
      v9 = 2 * (v28 <= v7) + 1;
    v10 = v28 <= v8;
    if ( v29 <= s_v36.v38 )
      v11 = 2 * v10 + 1;
    else
      v11 = 2 * v10;
    if ( v9 == v11 )
    {
      return sub_70B4D0(v2[4] + 36 * v9, v3);
    }
    else
    {
      v12 = v11 ^ v9;
      if ( (v12 & 2) != 0 && ((v35 = -(float)((float)(v5 - v6) * -19999998.0)) <= -0.000001f || v35 >= 0.000001f) )
      {
        v18 = 1.0 / v35;
        v34 = 0;
        v30 = v18;
        v19 = (float)-(float)((float)(v28 + v5) * -19999998.0) * v18;
        v31 = 0.0;
        if ( v19 >= 0.0 && v19 <= 1.0 )
        {
          v31 = 0.0;
          v20 = (float)((float)((float)(v28 + v5) * (float)(s_v36.v38 - s_v36.v36))
                      - (float)((float)(-9999999.0 - s_v36.v36) * (float)(v5 - v6)))
              * v30;
          if ( v20 >= 0.0 && v20 <= 1.0 )
          {
            v34 = 1;
            v31 = -9999999.0 - (float)(v20 * -19999998.0);
          }
        }
      }
      else
      {
        v34 = 0;
        v31 = 0.0;
      }
      v13 = 0;
      v14 = 0.0;
      if ( (v12 & 1) != 0 )
      {
        v32 = (float)(s_v36.v38 - s_v36.v36) * -19999998.0;
        if ( v32 <= -0.000001f || (v14 = 0.0, v32 >= 0.000001f) )
        {
          v13 = 0;
          v33 = 1.0 / v32;
          v16 = (float)(v33 * -19999998.0) * (float)(v29 - s_v36.v36);
          v14 = 0.0;
          if ( v16 >= 0.0 && v16 <= 1.0 )
          {
            v17 = (float)((float)((float)(v5 - 9999999.0) * (float)(s_v36.v38 - s_v36.v36))
                        - (float)((float)(v5 - v6) * (float)(v29 - s_v36.v36)))
                * v33;
            if ( v17 >= 0.0 && v17 <= 1.0 )
            {
              v13 = 1;
              v14 = -9999999.0 - (float)(v17 * -19999998.0);
            }
          }
        }
      }
      if ( v34 != 0 )
      {
        if ( v29 <= v31 )
          v4 = 16777472;
        else
          v4 = 65537;
      }
      if ( v13 != 0 )
      {
        if ( v28 <= v14 )
          v4 = (uint16_t)v4 | 0x1010000;
        else
          LOWORD(v4) = 257;
      }
      if ( (uint8_t)v4 != 0 )
      {
        v26 = v4;
        sub_70B4D0(v2[4], v3);
        v4 = v26;
      }
      if ( BYTE1(v4) != 0 )
      {
        v25 = v4;
        sub_70B4D0(v2[4] + 36, v3);
        v4 = v25;
      }
      if ( BYTE2(v4) != 0 )
      {
        v24 = v4;
        sub_70B4D0(v2[4] + 72, v3);
        v4 = v24;
      }
      result = HIBYTE(v4);
      if ( result != 0 )
        return sub_70B4D0(v2[4] + 108, v3);
    }
  }
  else
  {
    result = sub_4EBC30(4 * *(uint32_t *)(a1 + 32) + 4, 1);
    v21 = v2[8];
    if ( v21 > 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        *(uint32_t *)(result + 4 * i) = *(uint32_t *)(v2[6] + 4 * i);
        v21 = v2[8];
      }
    }
    *(uint32_t *)(result + 4 * v21) = v3;
    v23 = (void *)v2[6];
    if ( v23 != nullptr )
    {
      v27 = result;
      opDeleteArray(v23);
      result = v27;
    }
    v2[6] = result;
    ++v2[8];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70B990  (binary VA: 0x70b990)
// Original: sub_70B990
// ----------------------------------------------------------------------------
void sub_70B990(int a1, int a2, int a3)
{
  float v4; // xmm2_4
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm4_4
  int v10;
  int v11;
  int i;
  void *v13;
  uint32_t *v14;
  int v15;
  int v16;
  float v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  float v31;
  float v32;
  float v33;
  int v34;
  int v35;
  float v36;

  while ( 1 )
  {
    v32 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v31 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v36 = *(float *)G4_VCALL<int>(a2, 8);
    v4 = -*(float *)(G4_VCALL<int>(a2, 8) + 4);
    v5 = *(uint32_t *)(a1 + 16);
    if ( v5 == 0 )
      break;
    ++a3;
    if ( v32 <= v36 )
    {
      v7 = 108;
      if ( v31 > v4 )
        v7 = 36;
      a1 = v5 + v7;
    }
    else
    {
      v6 = 72;
      if ( v31 > v4 )
        v6 = 0;
      a1 = v5 + v6;
    }
  }
  v8 = *(uint32_t *)(a1 + 28);
  if ( v8 <= 0 )
    goto LABEL_14;
  v35 = 0;
  while ( 1 )
  {
    v33 = *(float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35));
    v9 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35))
                  + 4);
    if ( v33 != v36 || (float)-v9 != v4 )
      break;
    ++v35;
    v8 = *(uint32_t *)(a1 + 28);
    if ( v8 <= v35 )
      goto LABEL_14;
  }
  if ( a3 > 7 )
  {
    v8 = *(uint32_t *)(a1 + 28);
LABEL_14:
    v10 = sub_4EBC30(4 * v8 + 4, 1);
    v11 = *(uint32_t *)(a1 + 28);
    if ( v11 > 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        *(uint32_t *)(v10 + 4 * i) = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * i);
        v11 = *(uint32_t *)(a1 + 28);
      }
    }
    *(uint32_t *)(v10 + 4 * v11) = a2;
    v13 = *(void **)(a1 + 20);
    if ( v13 != nullptr )
    {
      v34 = v10;
      opDeleteArray(v13);
      v10 = v34;
    }
    *(uint32_t *)(a1 + 20) = v10;
    ++*(uint32_t *)(a1 + 28);
    return;
  }
  v14 = (uint32_t *)sub_4EBC30(0x94u, 1);
  *v14 = 4;
  v14[1] = 0;
  v14[2] = 0;
  v14[3] = 0;
  v14[4] = 0;
  v14[5] = 0;
  v14[6] = 0;
  v14[7] = 0;
  v14[8] = 0;
  v14[9] = 0;
  v14[10] = 0;
  v14[11] = 0;
  v14[12] = 0;
  v14[13] = 0;
  v14[14] = 0;
  v14[15] = 0;
  v14[16] = 0;
  v14[17] = 0;
  v14[18] = 0;
  v14[19] = 0;
  v14[20] = 0;
  v14[21] = 0;
  v14[22] = 0;
  v14[23] = 0;
  v14[24] = 0;
  v14[25] = 0;
  v14[26] = 0;
  v14[27] = 0;
  v14[28] = 0;
  v14[29] = 0;
  v14[30] = 0;
  v14[31] = 0;
  v14[32] = 0;
  v14[33] = 0;
  v14[34] = 0;
  v14[35] = 0;
  v14[36] = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v14 + 1);
  v14[1] = *(uint32_t *)a1;
  v14[2] = *(uint32_t *)(a1 + 4);
  v15 = *(uint32_t *)(a1 + 16);
  *(float *)(v15 + 8) = v32;
  *(float *)(v15 + 12) = v31;
  v16 = *(uint32_t *)(a1 + 16);
  v17 = *(float *)a1;
  *(float *)(v16 + 76) = v31;
  *(float *)(v16 + 72) = v17;
  v18 = *(uint32_t *)(a1 + 16);
  v19 = *(uint32_t *)(a1 + 12);
  *(float *)(v18 + 80) = v32;
  *(uint32_t *)(v18 + 84) = v19;
  v20 = *(uint32_t *)(a1 + 16);
  v21 = *(uint32_t *)(a1 + 4);
  *(float *)(v20 + 36) = v32;
  *(uint32_t *)(v20 + 40) = v21;
  v22 = *(uint32_t *)(a1 + 16);
  v23 = *(uint32_t *)(a1 + 8);
  *(float *)(v22 + 48) = v31;
  *(uint32_t *)(v22 + 44) = v23;
  v24 = *(uint32_t *)(a1 + 16);
  *(float *)(v24 + 108) = v32;
  *(float *)(v24 + 112) = v31;
  v25 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(v25 + 116) = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(v25 + 120) = *(uint32_t *)(a1 + 12);
  sub_70B990(a1, a2, a3);
  if ( *(int *)(a1 + 28) > 0 )
  {
    v26 = 0;
    do
    {
      v29 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v26++);
      sub_70B990(a1, v29, a3);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 28) > v26 );
  }
  if ( *(uint32_t *)(a1 + 20) != 0 )
    opDeleteArray(*(void **)(a1 + 20));
  v27 = *(uint32_t *)(a1 + 32);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  if ( v27 > 0 )
  {
    v28 = 0;
    do
    {
      v30 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v28++);
      sub_70B4D0(a1, v30);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 32) > v28 );
  }
  if ( *(uint32_t *)(a1 + 24) != 0 )
    opDeleteArray(*(void **)(a1 + 24));
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = 0;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase  (binary VA: 0x70d900)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_70DAB0  (binary VA: 0x70dab0)
// Original: sub_70DAB0
// ----------------------------------------------------------------------------
uint32_t * sub_70DAB0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *jj;
  uint32_t *v9;
  uint32_t *kk;
  int v11;
  int mm;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  uint32_t *ii;
  uint32_t *n;
  uint32_t *i;
  uint32_t *j;
  uint32_t *k;
  uint32_t *m;

  v1 = (uint32_t *)a1[4];
  if ( v1 != nullptr )
  {
    for ( i = &v1[9 * *(v1 - 1)]; v1 != i; v1 = (uint32_t *)a1[4] )
    {
      i -= 9;
      v2 = (uint32_t *)i[4];
      if ( v2 != nullptr )
      {
        for ( j = &v2[9 * *(v2 - 1)]; v2 != j; v2 = (uint32_t *)i[4] )
        {
          j -= 9;
          v3 = (uint32_t *)j[4];
          if ( v3 != nullptr )
          {
            for ( k = &v3[9 * *(v3 - 1)]; v3 != k; v3 = (uint32_t *)j[4] )
            {
              k -= 9;
              v4 = (uint32_t *)k[4];
              if ( v4 != nullptr )
              {
                for ( m = &v4[9 * *(v4 - 1)]; v4 != m; v4 = (uint32_t *)k[4] )
                {
                  m -= 9;
                  v5 = (uint32_t *)m[4];
                  if ( v5 != nullptr )
                  {
                    for ( n = &v5[9 * *(v5 - 1)]; v5 != n; v5 = (uint32_t *)m[4] )
                    {
                      n -= 9;
                      v6 = (uint32_t *)n[4];
                      if ( v6 != nullptr )
                      {
                        for ( ii = &v6[9 * *(v6 - 1)]; v6 != ii; v6 = (uint32_t *)n[4] )
                        {
                          ii -= 9;
                          v7 = (uint32_t *)ii[4];
                          if ( v7 != nullptr )
                          {
                            for ( jj = &v7[9 * *(v7 - 1)]; v7 != jj; v7 = (uint32_t *)ii[4] )
                            {
                              jj -= 9;
                              v9 = (uint32_t *)jj[4];
                              if ( v9 != nullptr )
                              {
                                for ( kk = &v9[9 * *(v9 - 1)]; v9 != kk; v9 = (uint32_t *)jj[4] )
                                {
                                  kk -= 9;
                                  v11 = kk[4];
                                  if ( v11 != 0 )
                                  {
                                    for ( mm = v11 + 36 * *(uint32_t *)(v11 - 4); v11 != mm; v11 = kk[4] )
                                    {
                                      mm -= 36;
                                      sub_70DAB0(mm);
                                    }
                                    opDeleteArray((void *)(v11 - 4));
                                  }
                                  v13 = (void *)kk[5];
                                  kk[4] = 0;
                                  if ( v13 != nullptr )
                                    opDeleteArray(v13);
                                  v14 = (void *)kk[6];
                                  kk[5] = 0;
                                  if ( v14 != nullptr )
                                    opDeleteArray(v14);
                                  kk[6] = 0;
                                }
                                opDeleteArray(v9 - 1);
                              }
                              v15 = (void *)jj[5];
                              jj[4] = 0;
                              if ( v15 != nullptr )
                                opDeleteArray(v15);
                              v16 = (void *)jj[6];
                              jj[5] = 0;
                              if ( v16 != nullptr )
                                opDeleteArray(v16);
                              jj[6] = 0;
                            }
                            opDeleteArray(v7 - 1);
                          }
                          ii[4] = 0;
                          v17 = (void *)ii[5];
                          if ( v17 != nullptr )
                            opDeleteArray(v17);
                          ii[5] = 0;
                          v18 = (void *)ii[6];
                          if ( v18 != nullptr )
                            opDeleteArray(v18);
                          ii[6] = 0;
                        }
                        opDeleteArray(v6 - 1);
                      }
                      n[4] = 0;
                      v19 = (void *)n[5];
                      if ( v19 != nullptr )
                        opDeleteArray(v19);
                      n[5] = 0;
                      v20 = (void *)n[6];
                      if ( v20 != nullptr )
                        opDeleteArray(v20);
                      n[6] = 0;
                    }
                    opDeleteArray(v5 - 1);
                  }
                  m[4] = 0;
                  v21 = (void *)m[5];
                  if ( v21 != nullptr )
                    opDeleteArray(v21);
                  m[5] = 0;
                  v22 = (void *)m[6];
                  if ( v22 != nullptr )
                    opDeleteArray(v22);
                  m[6] = 0;
                }
                opDeleteArray(v4 - 1);
              }
              k[4] = 0;
              v23 = (void *)k[5];
              if ( v23 != nullptr )
                opDeleteArray(v23);
              k[5] = 0;
              v24 = (void *)k[6];
              if ( v24 != nullptr )
                opDeleteArray(v24);
              k[6] = 0;
            }
            opDeleteArray(v3 - 1);
          }
          j[4] = 0;
          v25 = (void *)j[5];
          if ( v25 != nullptr )
            opDeleteArray(v25);
          j[5] = 0;
          v26 = (void *)j[6];
          if ( v26 != nullptr )
            opDeleteArray(v26);
          j[6] = 0;
        }
        opDeleteArray(v2 - 1);
      }
      i[4] = 0;
      v27 = (void *)i[5];
      if ( v27 != nullptr )
        opDeleteArray(v27);
      i[5] = 0;
      v28 = (void *)i[6];
      if ( v28 != nullptr )
        opDeleteArray(v28);
      i[6] = 0;
    }
    opDeleteArray(v1 - 1);
  }
  a1[4] = 0;
  v29 = (void *)a1[5];
  if ( v29 != nullptr )
    opDeleteArray(v29);
  a1[5] = 0;
  v30 = (void *)a1[6];
  if ( v30 != nullptr )
    opDeleteArray(v30);
  a1[6] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70DF40  (binary VA: 0x70df40)
// Original: sub_70DF40
// ----------------------------------------------------------------------------
int sub_70DF40(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  unsigned int v4;
  float v5; // xmm3_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  int v9;
  bool v10;
  int v11;
  char v12;
  char v13;
  float v14; // xmm7_4
  int result;
  float v16; // xmm4_4
  float v17; // xmm2_4
  float v18; // xmm7_4
  float v19; // xmm7_4
  float v20; // xmm7_4
  int v21;
  int i;
  void *v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  int v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  char v34;
  float v35;
  struct alignas(4) {
    float v36;
    float v37;
    float v38;
    float v39;
  } s_v36;

  v2 = (uint32_t *)a1;
  v3 = a2;
  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v29 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v28 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    (*(void (**)(float *, int))(*(uint32_t *)a2 + 28))(&s_v36.v36, (int)(uintptr_t)((uint32_t *)a2));
    v4 = 0;
    v5 = s_v36.v37;
    v6 = s_v36.v39;
    v7 = -s_v36.v37;
    v8 = -s_v36.v39;
    s_v36.v37 = -s_v36.v37;
    s_v36.v39 = -s_v36.v39;
    if ( v29 > s_v36.v36 )
      v9 = 2 * (v28 <= v7);
    else
      v9 = 2 * (v28 <= v7) + 1;
    v10 = v28 <= v8;
    if ( v29 <= s_v36.v38 )
      v11 = 2 * v10 + 1;
    else
      v11 = 2 * v10;
    if ( v9 == v11 )
    {
      return sub_70DF40(v2[4] + 36 * v9, v3);
    }
    else
    {
      v12 = v11 ^ v9;
      if ( (v12 & 2) != 0 && ((v35 = -(float)((float)(v5 - v6) * -19999998.0)) <= -0.000001f || v35 >= 0.000001f) )
      {
        v18 = 1.0 / v35;
        v34 = 0;
        v30 = v18;
        v19 = (float)-(float)((float)(v28 + v5) * -19999998.0) * v18;
        v31 = 0.0;
        if ( v19 >= 0.0 && v19 <= 1.0 )
        {
          v31 = 0.0;
          v20 = (float)((float)((float)(v28 + v5) * (float)(s_v36.v38 - s_v36.v36))
                      - (float)((float)(-9999999.0 - s_v36.v36) * (float)(v5 - v6)))
              * v30;
          if ( v20 >= 0.0 && v20 <= 1.0 )
          {
            v34 = 1;
            v31 = -9999999.0 - (float)(v20 * -19999998.0);
          }
        }
      }
      else
      {
        v34 = 0;
        v31 = 0.0;
      }
      v13 = 0;
      v14 = 0.0;
      if ( (v12 & 1) != 0 )
      {
        v32 = (float)(s_v36.v38 - s_v36.v36) * -19999998.0;
        if ( v32 <= -0.000001f || (v14 = 0.0, v32 >= 0.000001f) )
        {
          v13 = 0;
          v33 = 1.0 / v32;
          v16 = (float)(v33 * -19999998.0) * (float)(v29 - s_v36.v36);
          v14 = 0.0;
          if ( v16 >= 0.0 && v16 <= 1.0 )
          {
            v17 = (float)((float)((float)(v5 - 9999999.0) * (float)(s_v36.v38 - s_v36.v36))
                        - (float)((float)(v5 - v6) * (float)(v29 - s_v36.v36)))
                * v33;
            if ( v17 >= 0.0 && v17 <= 1.0 )
            {
              v13 = 1;
              v14 = -9999999.0 - (float)(v17 * -19999998.0);
            }
          }
        }
      }
      if ( v34 != 0 )
      {
        if ( v29 <= v31 )
          v4 = 16777472;
        else
          v4 = 65537;
      }
      if ( v13 != 0 )
      {
        if ( v28 <= v14 )
          v4 = (uint16_t)v4 | 0x1010000;
        else
          LOWORD(v4) = 257;
      }
      if ( (uint8_t)v4 != 0 )
      {
        v26 = v4;
        sub_70DF40(v2[4], v3);
        v4 = v26;
      }
      if ( BYTE1(v4) != 0 )
      {
        v25 = v4;
        sub_70DF40(v2[4] + 36, v3);
        v4 = v25;
      }
      if ( BYTE2(v4) != 0 )
      {
        v24 = v4;
        sub_70DF40(v2[4] + 72, v3);
        v4 = v24;
      }
      result = HIBYTE(v4);
      if ( result != 0 )
        return sub_70DF40(v2[4] + 108, v3);
    }
  }
  else
  {
    result = sub_4EBC30(4 * *(uint32_t *)(a1 + 32) + 4, 1);
    v21 = v2[8];
    if ( v21 > 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        *(uint32_t *)(result + 4 * i) = *(uint32_t *)(v2[6] + 4 * i);
        v21 = v2[8];
      }
    }
    *(uint32_t *)(result + 4 * v21) = v3;
    v23 = (void *)v2[6];
    if ( v23 != nullptr )
    {
      v27 = result;
      opDeleteArray(v23);
      result = v27;
    }
    v2[6] = result;
    ++v2[8];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_70E400  (binary VA: 0x70e400)
// Original: sub_70E400
// ----------------------------------------------------------------------------
void sub_70E400(int a1, int a2, int a3)
{
  float v4; // xmm2_4
  int v5;
  int v6;
  int v7;
  int v8;
  float v9; // xmm4_4
  int v10;
  int v11;
  int i;
  void *v13;
  uint32_t *v14;
  int v15;
  int v16;
  float v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  float v31;
  float v32;
  float v33;
  int v34;
  int v35;
  float v36;

  while ( 1 )
  {
    v32 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v31 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v36 = *(float *)G4_VCALL<int>(a2, 8);
    v4 = -*(float *)(G4_VCALL<int>(a2, 8) + 4);
    v5 = *(uint32_t *)(a1 + 16);
    if ( v5 == 0 )
      break;
    ++a3;
    if ( v32 <= v36 )
    {
      v7 = 108;
      if ( v31 > v4 )
        v7 = 36;
      a1 = v5 + v7;
    }
    else
    {
      v6 = 72;
      if ( v31 > v4 )
        v6 = 0;
      a1 = v5 + v6;
    }
  }
  v8 = *(uint32_t *)(a1 + 28);
  if ( v8 <= 0 )
    goto LABEL_14;
  v35 = 0;
  while ( 1 )
  {
    v33 = *(float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35));
    v9 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v35) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v35))
                  + 4);
    if ( v33 != v36 || (float)-v9 != v4 )
      break;
    ++v35;
    v8 = *(uint32_t *)(a1 + 28);
    if ( v8 <= v35 )
      goto LABEL_14;
  }
  if ( a3 > 7 )
  {
    v8 = *(uint32_t *)(a1 + 28);
LABEL_14:
    v10 = sub_4EBC30(4 * v8 + 4, 1);
    v11 = *(uint32_t *)(a1 + 28);
    if ( v11 > 0 )
    {
      for ( i = 0; i < v11; ++i )
      {
        *(uint32_t *)(v10 + 4 * i) = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * i);
        v11 = *(uint32_t *)(a1 + 28);
      }
    }
    *(uint32_t *)(v10 + 4 * v11) = a2;
    v13 = *(void **)(a1 + 20);
    if ( v13 != nullptr )
    {
      v34 = v10;
      opDeleteArray(v13);
      v10 = v34;
    }
    *(uint32_t *)(a1 + 20) = v10;
    ++*(uint32_t *)(a1 + 28);
    return;
  }
  v14 = (uint32_t *)sub_4EBC30(0x94u, 1);
  *v14 = 4;
  v14[1] = 0;
  v14[2] = 0;
  v14[3] = 0;
  v14[4] = 0;
  v14[5] = 0;
  v14[6] = 0;
  v14[7] = 0;
  v14[8] = 0;
  v14[9] = 0;
  v14[10] = 0;
  v14[11] = 0;
  v14[12] = 0;
  v14[13] = 0;
  v14[14] = 0;
  v14[15] = 0;
  v14[16] = 0;
  v14[17] = 0;
  v14[18] = 0;
  v14[19] = 0;
  v14[20] = 0;
  v14[21] = 0;
  v14[22] = 0;
  v14[23] = 0;
  v14[24] = 0;
  v14[25] = 0;
  v14[26] = 0;
  v14[27] = 0;
  v14[28] = 0;
  v14[29] = 0;
  v14[30] = 0;
  v14[31] = 0;
  v14[32] = 0;
  v14[33] = 0;
  v14[34] = 0;
  v14[35] = 0;
  v14[36] = 0;
  *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v14 + 1);
  v14[1] = *(uint32_t *)a1;
  v14[2] = *(uint32_t *)(a1 + 4);
  v15 = *(uint32_t *)(a1 + 16);
  *(float *)(v15 + 8) = v32;
  *(float *)(v15 + 12) = v31;
  v16 = *(uint32_t *)(a1 + 16);
  v17 = *(float *)a1;
  *(float *)(v16 + 76) = v31;
  *(float *)(v16 + 72) = v17;
  v18 = *(uint32_t *)(a1 + 16);
  v19 = *(uint32_t *)(a1 + 12);
  *(float *)(v18 + 80) = v32;
  *(uint32_t *)(v18 + 84) = v19;
  v20 = *(uint32_t *)(a1 + 16);
  v21 = *(uint32_t *)(a1 + 4);
  *(float *)(v20 + 36) = v32;
  *(uint32_t *)(v20 + 40) = v21;
  v22 = *(uint32_t *)(a1 + 16);
  v23 = *(uint32_t *)(a1 + 8);
  *(float *)(v22 + 48) = v31;
  *(uint32_t *)(v22 + 44) = v23;
  v24 = *(uint32_t *)(a1 + 16);
  *(float *)(v24 + 108) = v32;
  *(float *)(v24 + 112) = v31;
  v25 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(v25 + 116) = *(uint32_t *)(a1 + 8);
  *(uint32_t *)(v25 + 120) = *(uint32_t *)(a1 + 12);
  sub_70E400(a1, a2, a3);
  if ( *(int *)(a1 + 28) > 0 )
  {
    v26 = 0;
    do
    {
      v29 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v26++);
      sub_70E400(a1, v29, a3);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 28) > v26 );
  }
  if ( *(uint32_t *)(a1 + 20) != 0 )
    opDeleteArray(*(void **)(a1 + 20));
  v27 = *(uint32_t *)(a1 + 32);
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  if ( v27 > 0 )
  {
    v28 = 0;
    do
    {
      v30 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4 * v28++);
      sub_70DF40(a1, v30);
    }
    while ( (int32_t)*(uint32_t *)(a1 + 32) > v28 );
  }
  if ( *(uint32_t *)(a1 + 24) != 0 )
    opDeleteArray(*(void **)(a1 + 24));
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = 0;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux  (binary VA: 0x70e830)
// Original: std::vector<NavMeshPathFindingNode *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::multiset_NavMeshPathFindingNode_P_80d1db::insert  (binary VA: 0x70e9f0)
// Original: std::multiset<NavMeshPathFindingNode *,PathFindingNodeLt<NavMeshPathFindingNode *>,std::allocator<NavMeshPathFindingNode *>>::insert
// ----------------------------------------------------------------------------
int * g4_std::multiset_NavMeshPathFindingNode_P_80d1db::insert(int *a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  float v5; // xmm1_4
  uint32_t *v6;
  float v7; // xmm0_4
  bool v8;
  int v9;
  char v10;
  char v12;
  int v13;

  v3 = (uint32_t *)a2[2];
  v4 = a2 + 1;
  if ( v3 == nullptr )
  {
    v3 = a2 + 1;
    v8 = true;
    goto LABEL_9;
  }
  v5 = *(float *)(*(uint32_t *)a3 + 8);
  while ( 1 )
  {
    v7 = *(float *)(v3[4] + 8);
    if ( v7 <= v5 )
      break;
    v6 = (uint32_t *)v3[2];
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v6;
  }
  v6 = (uint32_t *)v3[3];
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v8 = true;
  if ( v4 != v3 )
    v8 = v7 > v5;
LABEL_9:
  v12 = v8;
  v9 = opNew(0x14u);
  v10 = v12;
  if ( v9 != -16 )
    *(uint32_t *)(v9 + 16) = *(uint32_t *)a3;
  v13 = v9;
  sub_1904970(v10, v9, v3, v4);
  ++a2[5];
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase  (binary VA: 0x70eac0)
// Original: std::_Rb_tree<NavMeshPathFindingNode *,NavMeshPathFindingNode *,std::_Identity<NavMeshPathFindingNode *>,PathFindingNodeLt<NavMeshPathFindingNode *>,std::allocator<NavMeshPathFindingNode *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_70EC70  (binary VA: 0x70ec70)
// Original: sub_70EC70
// ----------------------------------------------------------------------------
void sub_70EC70(int a1)
{
  reinterpret_cast<PathFinding<NavMeshPathFindingNode *> *>(static_cast<uintptr_t>(a1))->PathFinding<NavMeshPathFindingNode *>::~PathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_70ED00  (binary VA: 0x70ed00)
// Original: PathFinding<NavMeshPathFindingNode *>::FindPath(...)
// ----------------------------------------------------------------------------
bool sub_70ED00(int a1, int a2, float *a3, char **a4, uint32_t *a5, char a6, int a7, int a8, int a9)
{
  auto *pf = reinterpret_cast<PathFinding<NavMeshPathFindingNode *> *>(static_cast<uintptr_t>(a1));
  auto *startNode = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(a2));
  auto *goalNode = reinterpret_cast<NavMeshPathFindingNode *>(a3);
  auto *outPath = reinterpret_cast<G4VectorRaw *>(a4);
  auto *character = reinterpret_cast<Character *>(static_cast<uintptr_t>(a7));
  const int32_t maxIterations = a8;
  const int32_t edgeFlags = a9;

  outPath->m_finish = outPath->m_start;
  if (goalNode == nullptr || startNode == nullptr)
    return false;

  if (startNode == goalNode)
  {
    auto *finish = static_cast<NavMeshPathFindingNode **>(outPath->m_finish);
    if (finish == static_cast<NavMeshPathFindingNode **>(outPath->m_endOfStorage))
    {
      g4_std::vector_NavMeshPathFindingNode_d304ec::M_insert_aux(
          static_cast<int>(reinterpret_cast<uintptr_t>(outPath)),
          reinterpret_cast<char *>(finish),
          reinterpret_cast<int *>(&startNode));
    }
    else
    {
      if (finish != nullptr)
      {
        *finish = startNode;
        finish = static_cast<NavMeshPathFindingNode **>(outPath->m_finish);
      }
      outPath->m_finish = finish + 1;
    }
    return true;
  }

  // Reset f-score (m_gCost) and g-score (m_hCost) on all nodes left in closed/open sets.
  auto *closedHeader = reinterpret_cast<uint32_t *>(&pf->m_map1C.m_headerColor);
  for (uint32_t *it = static_cast<uint32_t *>(pf->m_map1C.m_left); it != closedHeader;
       it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(it))))))
  {
    auto *n = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(it[4]));
    n->m_hCost = -1.0f;
    n->m_gCost = -1.0f;
  }

  auto *openHeader = reinterpret_cast<uint32_t *>(&pf->m_map34.m_headerColor);
  for (uint32_t *it = static_cast<uint32_t *>(pf->m_map34.m_left); it != openHeader;
       it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(it))))))
  {
    auto *n = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(it[4]));
    n->m_hCost = -1.0f;
    n->m_gCost = -1.0f;
  }

  g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
      &pf->m_map1C, static_cast<uint32_t *>(pf->m_map1C.m_parent));
  pf->m_map1C.m_left = closedHeader;
  pf->m_map1C.m_right = closedHeader;
  pf->m_map1C.m_parent = nullptr;
  pf->m_map1C.m_nodeCount = 0u;

  g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_erase(
      &pf->m_map34, static_cast<uint32_t *>(pf->m_map34.m_parent));
  pf->m_map34.m_left = openHeader;
  pf->m_map34.m_right = openHeader;
  pf->m_map34.m_parent = nullptr;
  pf->m_map34.m_nodeCount = 0u;

  // Insert start node into open set.
  startNode->m_nodeField04 = 0u;
  startNode->m_hCost = 0.0f;
  startNode->m_gCost = static_cast<float>(startNode->GetCostToGoal());

  {
    uint32_t *parent = openHeader;
    bool insertLeft = true;
    auto *walk = static_cast<uint32_t *>(pf->m_map34.m_parent);
    if (walk != nullptr)
    {
      const float startF = startNode->m_gCost;
      for (;;)
      {
        const float curF = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(walk[4]))->m_gCost;
        uint32_t *child = (curF > startF)
            ? reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(walk[2]))
            : reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(walk[3]));
        if (child == nullptr)
        {
          parent = walk;
          insertLeft = (walk == openHeader) ? true : (curF > startF);
          break;
        }
        walk = child;
      }
    }
    auto *rbNode = static_cast<uint32_t *>(operator new(20u));
    rbNode[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(startNode));
    sub_1904970(insertLeft ? 1 : 0, rbNode, parent, openHeader);
    ++pf->m_map34.m_nodeCount;
  }

  for (int32_t iter = 0; pf->m_map34.m_nodeCount != 0u; ++iter)
  {
    if (iter >= maxIterations)
      return false;

    auto *bestOpenRb = static_cast<uint32_t *>(pf->m_map34.m_left);
    auto *curNode = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(bestOpenRb[4]));
    if (curNode == goalNode)
      return ReconstructNavPath(curNode, *outPath, a5);

    auto *unlinkedOpen = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904AE0(bestOpenRb, openHeader)));
    opDelete(unlinkedOpen);
    --pf->m_map34.m_nodeCount;

    // Insert curNode into closed set.
    {
      uint32_t *parent = closedHeader;
      bool insertLeft = true;
      auto *walk = static_cast<uint32_t *>(pf->m_map1C.m_parent);
      if (walk != nullptr)
      {
        const float curNodeF = curNode->m_gCost;
        for (;;)
        {
          const float walkF = reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(walk[4]))->m_gCost;
          uint32_t *child = (walkF > curNodeF)
              ? reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(walk[2]))
              : reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(walk[3]));
          if (child == nullptr)
          {
            parent = walk;
            insertLeft = (walk == closedHeader) ? true : (walkF > curNodeF);
            break;
          }
          walk = child;
        }
      }
      auto *rbNode = static_cast<uint32_t *>(operator new(20u));
      rbNode[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curNode));
      sub_1904970(insertLeft ? 1 : 0, rbNode, parent, closedHeader);
      ++pf->m_map1C.m_nodeCount;
    }

    const int32_t neighborCount = curNode->GetNumNeighbors(true);
    for (int32_t nbrIdx = 0; nbrIdx < neighborCount; ++nbrIdx)
    {
      auto *neighbor = static_cast<NavMeshPathFindingNode *>(curNode->GetNeighbor(nbrIdx, true));
      if (a6 == 0 && neighbor == goalNode)
      {
        neighbor->m_nodeField04 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curNode));
        return ReconstructNavPath(neighbor, *outPath, a5);
      }

      // Check if neighbor is already in closed set (keyed by f-score m_gCost).
      uint32_t *closedMatch = closedHeader;
      auto *closedWalk = static_cast<uint32_t *>(pf->m_map1C.m_parent);
      const float nbrF = neighbor->m_gCost;
      while (closedWalk != nullptr)
      {
        if (nbrF <= reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(closedWalk[4]))->m_gCost)
        {
          closedMatch = closedWalk;
          closedWalk = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(closedWalk[2]));
        }
        else
        {
          closedWalk = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(closedWalk[3]));
        }
      }
      if (closedMatch != closedHeader
          && nbrF >= reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(closedMatch[4]))->m_gCost)
      {
        continue;
      }

      const float stepCost = static_cast<float>(curNode->GetCostToNeighbor(character, nbrIdx, edgeFlags));
      const float tentativeG = stepCost + curNode->m_hCost;

      // Check if neighbor is already in open set.
      uint32_t *openMatch = openHeader;
      auto *openWalk = static_cast<uint32_t *>(pf->m_map34.m_parent);
      while (openWalk != nullptr)
      {
        if (nbrF <= reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(openWalk[4]))->m_gCost)
        {
          openMatch = openWalk;
          openWalk = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(openWalk[2]));
        }
        else
        {
          openWalk = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(openWalk[3]));
        }
      }
      if (openMatch != openHeader
          && nbrF >= reinterpret_cast<NavMeshPathFindingNode *>(static_cast<uintptr_t>(openMatch[4]))->m_gCost)
      {
        if (tentativeG >= neighbor->m_hCost)
          continue;
        auto *unlinked = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904AE0(openMatch, openHeader)));
        opDelete(unlinked);
        --pf->m_map34.m_nodeCount;
      }

      neighbor->m_hCost = tentativeG;
      neighbor->m_nodeField04 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(curNode));
      neighbor->m_gCost = static_cast<float>(neighbor->GetCostToGoal()) + tentativeG;

      int32_t insertedOpenIter = 0;
      g4_std::multiset_NavMeshPathFindingNode_P_80d1db::insert(
          &insertedOpenIter,
          reinterpret_cast<uint32_t *>(&pf->m_map34),
          static_cast<int>(reinterpret_cast<uintptr_t>(&neighbor)));
    }
  }
  return false;
}

// ----------------------------------------------------------------------------
// Function: sub_70F340  (binary VA: 0x70f340)
// Original: sub_70F340
// ----------------------------------------------------------------------------
void sub_70F340(void *a1)
{
  reinterpret_cast<PathFinding<NavMeshPathFindingNode *> *>(a1)->PathFinding<NavMeshPathFindingNode *>::~PathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70F3D0  (binary VA: 0x70f3d0)
// Original: sub_70F3D0
// ----------------------------------------------------------------------------
uint32_t * sub_70F3D0(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *jj;
  uint32_t *v9;
  uint32_t *kk;
  int v11;
  int mm;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  void *v23;
  void *v24;
  void *v25;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  uint32_t *ii;
  uint32_t *n;
  uint32_t *i;
  uint32_t *j;
  uint32_t *k;
  uint32_t *m;

  v1 = (uint32_t *)a1[4];
  if ( v1 != nullptr )
  {
    for ( i = &v1[9 * *(v1 - 1)]; v1 != i; v1 = (uint32_t *)a1[4] )
    {
      i -= 9;
      v2 = (uint32_t *)i[4];
      if ( v2 != nullptr )
      {
        for ( j = &v2[9 * *(v2 - 1)]; v2 != j; v2 = (uint32_t *)i[4] )
        {
          j -= 9;
          v3 = (uint32_t *)j[4];
          if ( v3 != nullptr )
          {
            for ( k = &v3[9 * *(v3 - 1)]; v3 != k; v3 = (uint32_t *)j[4] )
            {
              k -= 9;
              v4 = (uint32_t *)k[4];
              if ( v4 != nullptr )
              {
                for ( m = &v4[9 * *(v4 - 1)]; v4 != m; v4 = (uint32_t *)k[4] )
                {
                  m -= 9;
                  v5 = (uint32_t *)m[4];
                  if ( v5 != nullptr )
                  {
                    for ( n = &v5[9 * *(v5 - 1)]; v5 != n; v5 = (uint32_t *)m[4] )
                    {
                      n -= 9;
                      v6 = (uint32_t *)n[4];
                      if ( v6 != nullptr )
                      {
                        for ( ii = &v6[9 * *(v6 - 1)]; v6 != ii; v6 = (uint32_t *)n[4] )
                        {
                          ii -= 9;
                          v7 = (uint32_t *)ii[4];
                          if ( v7 != nullptr )
                          {
                            for ( jj = &v7[9 * *(v7 - 1)]; v7 != jj; v7 = (uint32_t *)ii[4] )
                            {
                              jj -= 9;
                              v9 = (uint32_t *)jj[4];
                              if ( v9 != nullptr )
                              {
                                for ( kk = &v9[9 * *(v9 - 1)]; v9 != kk; v9 = (uint32_t *)jj[4] )
                                {
                                  kk -= 9;
                                  v11 = kk[4];
                                  if ( v11 != 0 )
                                  {
                                    for ( mm = v11 + 36 * *(uint32_t *)(v11 - 4); v11 != mm; v11 = kk[4] )
                                    {
                                      mm -= 36;
                                      sub_70F3D0(mm);
                                    }
                                    opDeleteArray((void *)(v11 - 4));
                                  }
                                  v13 = (void *)kk[5];
                                  kk[4] = 0;
                                  if ( v13 != nullptr )
                                    opDeleteArray(v13);
                                  v14 = (void *)kk[6];
                                  kk[5] = 0;
                                  if ( v14 != nullptr )
                                    opDeleteArray(v14);
                                  kk[6] = 0;
                                }
                                opDeleteArray(v9 - 1);
                              }
                              v15 = (void *)jj[5];
                              jj[4] = 0;
                              if ( v15 != nullptr )
                                opDeleteArray(v15);
                              v16 = (void *)jj[6];
                              jj[5] = 0;
                              if ( v16 != nullptr )
                                opDeleteArray(v16);
                              jj[6] = 0;
                            }
                            opDeleteArray(v7 - 1);
                          }
                          ii[4] = 0;
                          v17 = (void *)ii[5];
                          if ( v17 != nullptr )
                            opDeleteArray(v17);
                          ii[5] = 0;
                          v18 = (void *)ii[6];
                          if ( v18 != nullptr )
                            opDeleteArray(v18);
                          ii[6] = 0;
                        }
                        opDeleteArray(v6 - 1);
                      }
                      n[4] = 0;
                      v19 = (void *)n[5];
                      if ( v19 != nullptr )
                        opDeleteArray(v19);
                      n[5] = 0;
                      v20 = (void *)n[6];
                      if ( v20 != nullptr )
                        opDeleteArray(v20);
                      n[6] = 0;
                    }
                    opDeleteArray(v5 - 1);
                  }
                  m[4] = 0;
                  v21 = (void *)m[5];
                  if ( v21 != nullptr )
                    opDeleteArray(v21);
                  m[5] = 0;
                  v22 = (void *)m[6];
                  if ( v22 != nullptr )
                    opDeleteArray(v22);
                  m[6] = 0;
                }
                opDeleteArray(v4 - 1);
              }
              k[4] = 0;
              v23 = (void *)k[5];
              if ( v23 != nullptr )
                opDeleteArray(v23);
              k[5] = 0;
              v24 = (void *)k[6];
              if ( v24 != nullptr )
                opDeleteArray(v24);
              k[6] = 0;
            }
            opDeleteArray(v3 - 1);
          }
          j[4] = 0;
          v25 = (void *)j[5];
          if ( v25 != nullptr )
            opDeleteArray(v25);
          j[5] = 0;
          v26 = (void *)j[6];
          if ( v26 != nullptr )
            opDeleteArray(v26);
          j[6] = 0;
        }
        opDeleteArray(v2 - 1);
      }
      i[4] = 0;
      v27 = (void *)i[5];
      if ( v27 != nullptr )
        opDeleteArray(v27);
      i[5] = 0;
      v28 = (void *)i[6];
      if ( v28 != nullptr )
        opDeleteArray(v28);
      i[6] = 0;
    }
    opDeleteArray(v1 - 1);
  }
  a1[4] = 0;
  v29 = (void *)a1[5];
  if ( v29 != nullptr )
    opDeleteArray(v29);
  a1[5] = 0;
  v30 = (void *)a1[6];
  if ( v30 != nullptr )
    opDeleteArray(v30);
  a1[6] = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux  (binary VA: 0x70f860)
// Original: std::vector<WaypointPathFindingEdge *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_WaypointPathFindingEdge_623657::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

// ----------------------------------------------------------------------------
// Function: g4_std::multiset_WaypointPathFindingEdge_f73efd::insert  (binary VA: 0x70fa20)
// Original: std::multiset<WaypointPathFindingEdge *,PathFindingNodeLt<WaypointPathFindingEdge *>,std::allocator<WaypointPathFindingEdge *>>::insert
// ----------------------------------------------------------------------------
int * g4_std::multiset_WaypointPathFindingEdge_f73efd::insert(int *a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  float v5; // xmm1_4
  uint32_t *v6;
  float v7; // xmm0_4
  bool v8;
  int v9;
  char v10;
  char v12;
  int v13;

  v3 = (uint32_t *)a2[2];
  v4 = a2 + 1;
  if ( v3 == nullptr )
  {
    v3 = a2 + 1;
    v8 = true;
    goto LABEL_9;
  }
  v5 = *(float *)(*(uint32_t *)a3 + 8);
  while ( 1 )
  {
    v7 = *(float *)(v3[4] + 8);
    if ( v7 <= v5 )
      break;
    v6 = (uint32_t *)v3[2];
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v6;
  }
  v6 = (uint32_t *)v3[3];
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v8 = true;
  if ( v4 != v3 )
    v8 = v7 > v5;
LABEL_9:
  v12 = v8;
  v9 = opNew(0x14u);
  v10 = v12;
  if ( v9 != -16 )
    *(uint32_t *)(v9 + 16) = *(uint32_t *)a3;
  v13 = v9;
  sub_1904970(v10, v9, v3, v4);
  ++a2[5];
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_WaypointPathFindingNeigh_d3f749::M_insert_aux  (binary VA: 0x70faf0)
// Original: std::vector<WaypointPathFindingNeighbor>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_WaypointPathFindingNeigh_d3f749::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert  (binary VA: 0x7101d0)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_insert_
// ----------------------------------------------------------------------------
uint32_t * g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  bool v5;
  uint32_t *v6;
  char v7;
  char v9;
  uint32_t *v10;

  v5 = true;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *a5 < *(uint32_t *)(a4 + 16);
  v9 = v5;
  v6 = (uint32_t *)opNew(0x1Cu);
  v7 = v9;
  if ( v6 != (uint32_t *)-16 )
  {
    v6[4] = *a5;
    v6[5] = a5[1];
    v6[6] = a5[2];
  }
  v10 = v6;
  sub_1904970(v7, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique  (binary VA: 0x7102a0)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_insert_unique
// ----------------------------------------------------------------------------
int g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(int a1, uint32_t *a2, unsigned int *a3)
{
  uint32_t *v3;
  unsigned int v4;
  uint32_t *v5;
  char v6; // bp
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  char v13;
  uint32_t v14[8];

  v3 = (uint32_t *)a2[2];
  v12 = a2 + 1;
  if ( v3 == nullptr )
  {
    v3 = a2 + 1;
    goto LABEL_12;
  }
  v4 = *a3;
  while ( v3[4] > v4 )
  {
    v5 = (uint32_t *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (uint32_t *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v7 = v3;
  if ( v6 == 0 )
  {
    if ( v3[4] >= v4 )
      goto LABEL_9;
LABEL_14:
    v13 = 1;
    if ( v3 != v12 )
      v13 = v3[4] > v4;
    v9 = (uint32_t *)opNew(0x1Cu);
    v10 = v9;
    if ( v9 != (uint32_t *)-16 )
    {
      v9[4] = *a3;
      v9[5] = a3[1];
      v9[6] = a3[2];
    }
    sub_1904970(v13, v9, v3, v12);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v10);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( v3 == (uint32_t *)a2[3] )
  {
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
      v14,
      (int)(uintptr_t)(a2),
      0,
      (int)(uintptr_t)(v3),
      a3);
    v11 = v14[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v11;
  }
  else
  {
    v7 = (uint32_t *)sub_19048F0(v3);
    v4 = *a3;
    if ( v7[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v7);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique  (binary VA: 0x710400)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,NavMeshData>,std::_Select1st<std::pair<unsigned int const,NavMeshData>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,NavMeshData>>>::_M_insert_unique_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(int *a1, uint32_t *a2, int a3, unsigned int *a4)
{
  unsigned int *v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  char v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  union { unsigned int v16; uint32_t *v17; unsigned int v18; };
  int v19;
  alignas(8) int v20[5];

  v4 = a4;
  if ( a2 + 1 == (uint32_t *)a3 )
  {
    if ( a2[5] != 0 )
    {
      v11 = (uint32_t *)a2[4];
      if ( v11[4] < *a4 )
      {
        v7 = (uint32_t *)opNew(0x1Cu);
        if ( v7 != (uint32_t *)-16 )
        {
          v7[4] = *a4;
          v7[5] = a4[1];
          v7[6] = a4[2];
        }
        v15 = a2 + 1;
        v14 = (int)(uintptr_t)(v11);
        v13 = v7;
        v12 = a2 + 1 == v11;
        goto LABEL_9;
      }
    }
    goto LABEL_20;
  }
  if ( *a4 < *(uint32_t *)(a3 + 16) )
  {
    v5 = a2[3];
    if ( v5 == a3 )
    {
      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
        (uint32_t *)(a1),
        (int)(uintptr_t)(a2),
        v5,
        v5,
        a4);
      return a1;
    }
    v16 = *a4;
    v6 = sub_1904940(a3);
    v4 = a4;
    if ( v16 > *(uint32_t *)(v6 + 16) )
    {
      if ( *(uint32_t *)(v6 + 12) != 0 )
      {
        v7 = (uint32_t *)opNew(0x1Cu);
        if ( v7 != (uint32_t *)-16 )
        {
          v7[4] = *a4;
          v7[5] = a4[1];
          v7[6] = a4[2];
        }
        v14 = a3;
        v15 = a2 + 1;
        v13 = v7;
        v12 = 1;
LABEL_9:
        v17 = v7;
        sub_1904970(v12, v13, v14, v15);
        ++a2[5];
        *a1 = (int)(uintptr_t)(v17);
        return a1;
      }
LABEL_22:
      g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
        (uint32_t *)(a1),
        (int)(uintptr_t)(a2),
        0,
        v6,
        v4);
      return a1;
    }
    goto LABEL_20;
  }
  if ( *a4 <= *(uint32_t *)(a3 + 16) )
  {
    *a1 = a3;
    return a1;
  }
  v6 = a2[4];
  if ( v6 == a3 )
    goto LABEL_22;
  v18 = *a4;
  v19 = sub_19048E0(a3);
  v4 = a4;
  if ( v18 >= *(uint32_t *)(v19 + 16) )
  {
LABEL_20:
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert_unique(
      (int)(uintptr_t)(v20),
      a2,
      v4);
    *a1 = v20[0];
    return a1;
  }
  if ( *(uint32_t *)(a3 + 12) != 0 )
  {
    v9 = (uint32_t *)opNew(0x1Cu);
    v10 = v9;
    if ( v9 != (uint32_t *)-16 )
    {
      v9[4] = *a4;
      v9[5] = a4[1];
      v9[6] = a4[2];
    }
    sub_1904970(1, v9, v19, a2 + 1);
    ++a2[5];
    *a1 = (int)(uintptr_t)(v10);
  }
  else
  {
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_insert(
      (uint32_t *)(a1),
      (int)(uintptr_t)(a2),
      0,
      a3,
      a4);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy  (binary VA: 0x710680)
// Original: std::_Rb_tree<NavMeshPathFindingNode *,NavMeshPathFindingNode *,std::_Identity<NavMeshPathFindingNode *>,PathFindingNodeLt<NavMeshPathFindingNode *>,std::allocator<NavMeshPathFindingNode *>>::_M_copy
// ----------------------------------------------------------------------------
uint32_t * g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(int a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  int *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  int *v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23;
  uint32_t *v24;
  int v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  int v29;
  uint32_t *i;
  int v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  int v35;
  int *v36;
  uint32_t *v37;
  uint32_t *v38;
  int v39;
  int v40;
  uint32_t *v41;
  int v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  int v46;
  int *v47;
  uint32_t *v48;
  uint32_t *v49;
  int v50;
  int v51;
  uint32_t *v52;
  int v53;
  uint32_t *v54;
  uint32_t *v55;
  uint32_t *v56;
  int v57;
  int *v58;
  uint32_t *v59;
  uint32_t *v60;
  int v61;
  int v62;
  uint32_t *v64;
  uint32_t *v65;
  uint32_t *v66;
  uint32_t *v67;
  uint32_t *v68;
  uint32_t *v69;
  uint32_t *v70;
  uint32_t *v71;
  uint32_t *v72;
  uint32_t *v73;
  uint32_t *v74;
  uint32_t *v75;
  uint32_t *v76;
  uint32_t *v77;
  uint32_t *v78;
  uint32_t *v79;
  uint32_t *v80;
  uint32_t *v81;
  int *v82;
  uint32_t *v83;
  int *v84;
  uint32_t *v85;
  uint32_t *v86;

  v85 = (uint32_t *)opNew(0x14u);
  if ( v85 != (uint32_t *)-16 )
    v85[4] = a2[4];
  *v85 = *a2;
  v85[3] = 0;
  v85[2] = 0;
  v85[1] = a3;
  v69 = (uint32_t *)a2[3];
  if ( v69 != nullptr )
  {
    v65 = (uint32_t *)opNew(0x14u);
    if ( v65 != (uint32_t *)-16 )
      v65[4] = v69[4];
    *v65 = *v69;
    v65[3] = 0;
    v65[2] = 0;
    v65[1] = (uint32_t)(uintptr_t)(v85);
    v3 = v69;
    v4 = (int *)v69[3];
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)opNew(0x14u);
      if ( v5 != (uint32_t *)-16 )
        v5[4] = v4[4];
      v6 = *v4;
      v5[2] = 0;
      *v5 = v6;
      v5[3] = 0;
      v5[1] = (uint32_t)(uintptr_t)(v65);
      v7 = v4[3];
      if ( v7 != 0 )
        v5[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                  a1,
                  (uint32_t *)(uintptr_t)(v7),
                  v5));
      v8 = (int *)v4[2];
      v9 = v5;
      if ( v8 != nullptr )
      {
        while ( 1 )
        {
          v64 = v9;
          v10 = (uint32_t *)opNew(0x14u);
          if ( v10 != (uint32_t *)-16 )
            v10[4] = v8[4];
          v11 = *v8;
          v10[2] = 0;
          *v10 = v11;
          v10[3] = 0;
          v64[2] = (uint32_t)(uintptr_t)(v10);
          v10[1] = (uint32_t)(uintptr_t)(v64);
          v12 = v8[3];
          if ( v12 != 0 )
            v10[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                       a1,
                       (uint32_t *)(uintptr_t)(v12),
                       v10));
          v8 = (int *)v8[2];
          if ( v8 == nullptr )
            break;
          v9 = v10;
        }
      }
      v3 = v69;
      v65[3] = (uint32_t)(uintptr_t)(v5);
    }
    v13 = v65;
    v77 = (uint32_t *)v3[2];
    if ( v77 != nullptr )
    {
      while ( 1 )
      {
        v70 = (uint32_t *)opNew(0x14u);
        if ( v70 != (uint32_t *)-16 )
          v70[4] = v77[4];
        v14 = *v77;
        v70[3] = 0;
        *v70 = v14;
        v70[2] = 0;
        v13[2] = (uint32_t)(uintptr_t)(v70);
        v70[1] = (uint32_t)(uintptr_t)(v13);
        v15 = v77;
        v16 = (uint32_t *)v77[3];
        if ( v16 != nullptr )
        {
          v17 = (uint32_t *)opNew(0x14u);
          v74 = v17;
          if ( v17 != (uint32_t *)-16 )
            v17[4] = v16[4];
          *v17 = *v16;
          v17[2] = 0;
          v17[3] = 0;
          v17[1] = (uint32_t)(uintptr_t)(v70);
          v18 = v16[3];
          if ( v18 != 0 )
            v74[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                       a1,
                       (uint32_t *)(uintptr_t)(v18),
                       v74));
          v19 = (int *)v16[2];
          v20 = v74;
          if ( v19 != nullptr )
          {
            while ( 1 )
            {
              v21 = (uint32_t *)opNew(0x14u);
              if ( v21 != (uint32_t *)-16 )
                v21[4] = v19[4];
              v22 = *v19;
              v21[2] = 0;
              *v21 = v22;
              v21[3] = 0;
              v20[2] = (uint32_t)(uintptr_t)(v21);
              v21[1] = (uint32_t)(uintptr_t)(v20);
              v23 = v19[3];
              if ( v23 != 0 )
                v21[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                           a1,
                           (uint32_t *)(uintptr_t)(v23),
                           v21));
              v19 = (int *)v19[2];
              if ( v19 == nullptr )
                break;
              v20 = v21;
            }
          }
          v70[3] = (uint32_t)(uintptr_t)(v74);
          v15 = v77;
        }
        v77 = (uint32_t *)v15[2];
        if ( v77 == nullptr )
          break;
        v13 = v70;
      }
    }
    v85[3] = (uint32_t)(uintptr_t)(v65);
  }
  v24 = v85;
  v84 = (int *)a2[2];
  if ( v84 != nullptr )
  {
    while ( 1 )
    {
      v83 = (uint32_t *)opNew(0x14u);
      if ( v83 != (uint32_t *)-16 )
        v83[4] = v84[4];
      v25 = *v84;
      v83[3] = 0;
      *v83 = v25;
      v83[2] = 0;
      v24[2] = (uint32_t)(uintptr_t)(v83);
      v83[1] = (uint32_t)(uintptr_t)(v24);
      v80 = (uint32_t *)v84[3];
      if ( v80 != nullptr )
      {
        v86 = (uint32_t *)opNew(0x14u);
        if ( v86 != (uint32_t *)-16 )
          v86[4] = v80[4];
        *v86 = *v80;
        v86[3] = 0;
        v86[2] = 0;
        v86[1] = (uint32_t)(uintptr_t)(v83);
        v26 = v80;
        v27 = (uint32_t *)v80[3];
        if ( v27 != nullptr )
        {
          v28 = (uint32_t *)opNew(0x14u);
          v78 = v28;
          if ( v28 != (uint32_t *)-16 )
            v28[4] = v27[4];
          *v28 = *v27;
          v28[2] = 0;
          v28[3] = 0;
          v28[1] = (uint32_t)(uintptr_t)(v86);
          v29 = v27[3];
          if ( v29 != 0 )
            v78[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                       a1,
                       (uint32_t *)(uintptr_t)(v29),
                       v78));
          v75 = (uint32_t *)v27[2];
          if ( v75 != nullptr )
          {
            for ( i = v78; ; i = v66 )
            {
              v66 = (uint32_t *)opNew(0x14u);
              if ( v66 != (uint32_t *)-16 )
                v66[4] = v75[4];
              v31 = *v75;
              v66[3] = 0;
              *v66 = v31;
              v66[2] = 0;
              i[2] = (uint32_t)(uintptr_t)(v66);
              v66[1] = (uint32_t)(uintptr_t)(i);
              v32 = v75;
              v33 = (uint32_t *)v75[3];
              if ( v33 != nullptr )
              {
                v34 = (uint32_t *)opNew(0x14u);
                v71 = v34;
                if ( v34 != (uint32_t *)-16 )
                  v34[4] = v33[4];
                *v34 = *v33;
                v34[2] = 0;
                v34[3] = 0;
                v34[1] = (uint32_t)(uintptr_t)(v66);
                v35 = v33[3];
                if ( v35 != 0 )
                  v71[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                             a1,
                             (uint32_t *)(uintptr_t)(v35),
                             v71));
                v36 = (int *)v33[2];
                v37 = v71;
                if ( v36 != nullptr )
                {
                  while ( 1 )
                  {
                    v38 = (uint32_t *)opNew(0x14u);
                    if ( v38 != (uint32_t *)-16 )
                      v38[4] = v36[4];
                    v39 = *v36;
                    v38[2] = 0;
                    *v38 = v39;
                    v38[3] = 0;
                    v37[2] = (uint32_t)(uintptr_t)(v38);
                    v38[1] = (uint32_t)(uintptr_t)(v37);
                    v40 = v36[3];
                    if ( v40 != 0 )
                      v38[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                 a1,
                                 (uint32_t *)(uintptr_t)(v40),
                                 v38));
                    v36 = (int *)v36[2];
                    if ( v36 == nullptr )
                      break;
                    v37 = v38;
                  }
                }
                v66[3] = (uint32_t)(uintptr_t)(v71);
                v32 = v75;
              }
              v75 = (uint32_t *)v32[2];
              if ( v75 == nullptr )
                break;
            }
          }
          v86[3] = (uint32_t)(uintptr_t)(v78);
          v26 = v80;
        }
        v41 = v86;
        v82 = (int *)v26[2];
        if ( v82 != nullptr )
        {
          while ( 1 )
          {
            v79 = (uint32_t *)opNew(0x14u);
            if ( v79 != (uint32_t *)-16 )
              v79[4] = v82[4];
            v42 = *v82;
            v79[3] = 0;
            *v79 = v42;
            v79[2] = 0;
            v41[2] = (uint32_t)(uintptr_t)(v79);
            v79[1] = (uint32_t)(uintptr_t)(v41);
            v72 = (uint32_t *)v82[3];
            if ( v72 != nullptr )
            {
              v81 = (uint32_t *)opNew(0x14u);
              if ( v81 != (uint32_t *)-16 )
                v81[4] = v72[4];
              *v81 = *v72;
              v81[3] = 0;
              v81[2] = 0;
              v81[1] = (uint32_t)(uintptr_t)(v79);
              v43 = v72;
              v44 = (uint32_t *)v72[3];
              if ( v44 != nullptr )
              {
                v45 = (uint32_t *)opNew(0x14u);
                v67 = v45;
                if ( v45 != (uint32_t *)-16 )
                  v45[4] = v44[4];
                *v45 = *v44;
                v45[2] = 0;
                v45[3] = 0;
                v45[1] = (uint32_t)(uintptr_t)(v81);
                v46 = v44[3];
                if ( v46 != 0 )
                  v67[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                             a1,
                             (uint32_t *)(uintptr_t)(v46),
                             v67));
                v47 = (int *)v44[2];
                v48 = v67;
                if ( v47 != nullptr )
                {
                  while ( 1 )
                  {
                    v49 = (uint32_t *)opNew(0x14u);
                    if ( v49 != (uint32_t *)-16 )
                      v49[4] = v47[4];
                    v50 = *v47;
                    v49[2] = 0;
                    *v49 = v50;
                    v49[3] = 0;
                    v48[2] = (uint32_t)(uintptr_t)(v49);
                    v49[1] = (uint32_t)(uintptr_t)(v48);
                    v51 = v47[3];
                    if ( v51 != 0 )
                      v49[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                 a1,
                                 (uint32_t *)(uintptr_t)(v51),
                                 v49));
                    v47 = (int *)v47[2];
                    if ( v47 == nullptr )
                      break;
                    v48 = v49;
                  }
                }
                v81[3] = (uint32_t)(uintptr_t)(v67);
                v43 = v72;
              }
              v52 = v81;
              v76 = (uint32_t *)v43[2];
              if ( v76 != nullptr )
              {
                while ( 1 )
                {
                  v68 = (uint32_t *)opNew(0x14u);
                  if ( v68 != (uint32_t *)-16 )
                    v68[4] = v76[4];
                  v53 = *v76;
                  v68[3] = 0;
                  *v68 = v53;
                  v68[2] = 0;
                  v52[2] = (uint32_t)(uintptr_t)(v68);
                  v68[1] = (uint32_t)(uintptr_t)(v52);
                  v54 = v76;
                  v55 = (uint32_t *)v76[3];
                  if ( v55 != nullptr )
                  {
                    v56 = (uint32_t *)opNew(0x14u);
                    v73 = v56;
                    if ( v56 != (uint32_t *)-16 )
                      v56[4] = v55[4];
                    *v56 = *v55;
                    v56[2] = 0;
                    v56[3] = 0;
                    v56[1] = (uint32_t)(uintptr_t)(v68);
                    v57 = v55[3];
                    if ( v57 != 0 )
                      v73[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                 a1,
                                 (uint32_t *)(uintptr_t)(v57),
                                 v73));
                    v58 = (int *)v55[2];
                    v59 = v73;
                    if ( v58 != nullptr )
                    {
                      while ( 1 )
                      {
                        v60 = (uint32_t *)opNew(0x14u);
                        if ( v60 != (uint32_t *)-16 )
                          v60[4] = v58[4];
                        v61 = *v58;
                        v60[2] = 0;
                        *v60 = v61;
                        v60[3] = 0;
                        v59[2] = (uint32_t)(uintptr_t)(v60);
                        v60[1] = (uint32_t)(uintptr_t)(v59);
                        v62 = v58[3];
                        if ( v62 != 0 )
                          v60[3] = (uint32_t)(uintptr_t)(g4_std::Rb_tree_NavMeshPathFindingNode_N_eba8f8::M_copy(
                                     a1,
                                     (uint32_t *)(uintptr_t)(v62),
                                     v60));
                        v58 = (int *)v58[2];
                        if ( v58 == nullptr )
                          break;
                        v59 = v60;
                      }
                    }
                    v68[3] = (uint32_t)(uintptr_t)(v73);
                    v54 = v76;
                  }
                  v76 = (uint32_t *)v54[2];
                  if ( v76 == nullptr )
                    break;
                  v52 = v68;
                }
              }
              v79[3] = (uint32_t)(uintptr_t)(v81);
            }
            v82 = (int *)v82[2];
            if ( v82 == nullptr )
              break;
            v41 = v79;
          }
        }
        v83[3] = (uint32_t)(uintptr_t)(v86);
      }
      v84 = (int *)v84[2];
      if ( v84 == nullptr )
        break;
      v24 = v83;
    }
  }
  return v85;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase  (binary VA: 0x710f20)
// Original: std::_Rb_tree<WaypointPathFindingEdge *,WaypointPathFindingEdge *,std::_Identity<WaypointPathFindingEdge *>,PathFindingNodeLt<WaypointPathFindingEdge *>,std::allocator<WaypointPathFindingEdge *>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_WaypointPathFindingEdge_30d191::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_7110D0  (binary VA: 0x7110d0)
// Original: sub_7110D0
// ----------------------------------------------------------------------------
void sub_7110D0(int a1)
{
  reinterpret_cast<PathFinding<WaypointPathFindingEdge *> *>(static_cast<uintptr_t>(a1))->PathFinding<WaypointPathFindingEdge *>::~PathFinding();
}

// ----------------------------------------------------------------------------
// Function: sub_7117A0  (binary VA: 0x7117a0)
// Original: sub_7117A0
// ----------------------------------------------------------------------------
void sub_7117A0(void *a1)
{
  reinterpret_cast<PathFinding<WaypointPathFindingEdge *> *>(a1)->PathFinding<WaypointPathFindingEdge *>::~PathFinding();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6  (binary VA: 0x711830)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<PathFindingEdgeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingEdgeDist<WaypointPathFindingEdge *>>>,PathFindingEdgeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::insertion_sort_gnu_cxx_normal_iterator_09d6d6(int a1, int a2)
{
  int result;
  int v3;
  float v4; // xmm0_4
  float *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  char *v9;
  bool v10;
  int v11;
  float *v12;
  float *v13;
  char *v14;
  int v15;
  int v16;
  float v17;
  float v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;

  result = a1;
  if ( a2 != a1 )
  {
    v3 = a1 + 20;
    if ( a1 + 20 != a2 )
    {
      v16 = a1 + 28;
      do
      {
        v4 = *(float *)(v3 + 4);
        v5 = (float *)v3;
        if ( v4 >= *(float *)(a1 + 4) )
        {
          v17 = *(float *)v3;
          v11 = v3 - 12;
          v19 = *(uint32_t *)(v3 + 8);
          v21 = *(uint32_t *)(v3 + 12);
          v12 = (float *)(v3 - 20);
          v23 = *(uint32_t *)(v16 + 8);
          if ( v4 >= *(float *)(v3 - 16) )
          {
            v13 = (float *)v3;
          }
          else
          {
            while ( 1 )
            {
              v13 = v12;
              *v5 = *v12;
              v5[1] = v12[1];
              v14 = (char *)v12 - v3;
              v12 -= 5;
              v5[2] = *(float *)&v14[v11 + 20];
              v5[3] = *(float *)&v14[v11 + 24];
              v5[4] = *(float *)&v14[v11 + 28];
              if ( v4 >= v12[1] )
                break;
              v5 = v13;
            }
          }
          v13[1] = v4;
          result = LODWORD(v17);
          v3 += 20;
          *((uint32_t *)v13 + 2) = v19;
          *v13 = v17;
          *((uint32_t *)v13 + 3) = v21;
          *((uint32_t *)v13 + 4) = v23;
        }
        else
        {
          v18 = *(float *)v3;
          v20 = *(uint32_t *)(v3 + 8);
          v22 = *(uint32_t *)(v3 + 12);
          v24 = *(uint32_t *)(v16 + 8);
          if ( -858993459 * ((v3 - a1) >> 2) > 0 )
          {
            v6 = (uint32_t *)(v3 - 20);
            v7 = (uint32_t *)(v3 - 12);
            v8 = (uint32_t *)(v3 + 8);
            v15 = -858993459 * ((v3 - a1) >> 2);
            do
            {
              v9 = (char *)v8 - v16;
              v10 = v15-- == 1;
              *(uint32_t *)&v9[v3] = *v6;
              *(uint32_t *)&v9[v3 + 4] = v6[1];
              *v8 = *v7;
              v8[1] = v7[1];
              v8[2] = v7[2];
              v6 -= 5;
              v7 -= 5;
              v8 -= 5;
            }
            while ( !v10 );
          }
          result = LODWORD(v18);
          *(float *)(a1 + 4) = v4;
          v3 += 20;
          *(uint32_t *)(a1 + 8) = v20;
          *(float *)a1 = v18;
          *(uint32_t *)(a1 + 12) = v22;
          *(uint32_t *)(a1 + 16) = v24;
        }
        v16 += 20;
      }
      while ( a2 != v3 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_506047  (binary VA: 0x711a20)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<WaypointPathFindingNeighbor *,std::vector<WaypointPathFindingNeighbor>>,WaypointPathFindingNeighborLt>
// ----------------------------------------------------------------------------
float * g4_std::insertion_sort_gnu_cxx_normal_iterator_506047(float *a1, float *a2)
{
  float *result;
  float *v3;
  float v4; // xmm4_4
  float v5; // xmm1_4
  float *v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  float *v11;
  float v12;
  float v13;
  float *v14;
  float *v15;

  result = a2;
  if ( a1 != a2 )
  {
    result = a1 + 2;
    if ( a1 + 2 != a2 )
    {
      v15 = a1 + 2;
      v14 = a1 + 4;
      do
      {
        v3 = v15;
        v4 = v15[1];
        v5 = fabs(v4 - 3.1415927f);
        if ( fabs(a1[1] - 3.1415927f) <= v5 )
        {
          result = v15 - 2;
          v13 = *v15;
          if ( fabs(*(v15 - 1) - 3.1415927f) > v5 )
          {
            while ( 1 )
            {
              v10 = *((uint32_t *)result + 1);
              v11 = result;
              *v3 = *result;
              *((uint32_t *)v3 + 1) = v10;
              result -= 2;
              if ( fabs(*(v11 - 1) - 3.1415927f) <= v5 )
                break;
              v3 = v11;
            }
            v6 = v14;
            *v11 = v13;
            v11[1] = v4;
          }
          else
          {
            v15[1] = v4;
            v6 = v14;
            *v15 = v13;
          }
        }
        else
        {
          v6 = v14;
          v12 = *v15;
          v7 = ((char *)v15 - (char *)a1) >> 3;
          if ( v7 > 0 )
          {
            v8 = (int *)&v15[-2 * v7];
            do
            {
              v9 = v8[2 * v7 - 1];
              v8[2 * v7] = v8[2 * v7 - 2];
              v8[2 * v7-- + 1] = v9;
            }
            while ( v7 != 0 );
          }
          result = a1;
          a1[1] = v4;
          *a1 = v12;
        }
        v14 += 2;
        v15 += 2;
      }
      while ( v6 != a2 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux  (binary VA: 0x711b70)
// Original: std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}

// ----------------------------------------------------------------------------
// Function: sub_711D80  (binary VA: 0x711d80)
// Original: sub_711D80
// ----------------------------------------------------------------------------
float * sub_711D80(int a1, float *a2, int a3, int a4, int a5)
{
  float v5; // xmm1_4
  float v6; // xmm0_4
  bool v7;
  bool v8; // di
  bool v9;
  int v10;
  bool v11;
  unsigned int v12;
  float *result;
  int v14;
  float v15; // xmm0_4
  int *v16;
  int v17;
  int v18;
  union { unsigned int v19; unsigned int v20; unsigned int v21; };
  float v22;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v23 = _g4_u0._m0;
  int &v24 = _g4_u0._s1._m;

  if ( *(uint32_t *)(a1 + 16) == 0 )
  {
    result = *(float **)(a1 + 28);
    if ( (int)(uintptr_t)(result) > 0 )
    {
      v14 = 0;
      do
      {
        result = (float *)(a4
                         & (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v14) + 32))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14)));
        if ( (float *)(a4 & a5) == result )
        {
          v22 = *(float *)((*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v14) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14))
                         + 4);
          result = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 20) + 4 * v14) + 8))(*(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14));
          v15 = *result;
          if ( *result > *a2 )
          {
            result = (float *)&dword_1C7C1B0;
            if ( (float)-v22 > a2[1] && v15 < a2[2] && (float)-v22 < a2[3] )
            {
              v23 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v14);
              v24 = 0;
              v16 = *(int **)(a3 + 4);
              if ( v16 == *(int **)(a3 + 8) )
              {
                result = (float *)g4_std::vector_PathFindingNodeDist_NavM_fd49de::M_insert_aux(
                                    (void **)a3,
                                    *(char **)(a3 + 4),
                                    &v23);
              }
              else
              {
                v17 = 0;
                if ( v16 != nullptr )
                {
                  v18 = v23;
                  v16[1] = v24;
                  *v16 = v18;
                  v17 = *(uint32_t *)(a3 + 4);
                }
                result = (float *)(v17 + 8);
                *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(result);
              }
            }
          }
        }
        ++v14;
      }
      while ( (int32_t)*(uint32_t *)(a1 + 28) > v14 );
    }
    return result;
  }
  v5 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
  v6 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
  v7 = v6 > *a2;
  v8 = v6 <= a2[2];
  v9 = false;
  if ( v5 > a2[1] )
    v9 = v6 > *a2;
  if ( v5 > a2[3] )
    v7 = false;
  v10 = (v7 << 16) | v9;
  v11 = false;
  if ( v5 > a2[1] )
    v11 = v6 <= a2[2];
  if ( v5 > a2[3] )
    v8 = false;
  BYTE1(v10) = v11;
  v12 = (v8 << 24) | v10 & 0xFFFFFF;
  if ( (uint8_t)v12 == 0 )
  {
    if ( BYTE1(v12) == 0 )
      goto LABEL_12;
LABEL_16:
    v20 = v12;
    sub_711D80(*(uint32_t *)(a1 + 16) + 36, a2, a3, a4, a5);
    v12 = v20;
    if ( BYTE2(v20) == 0 )
    {
LABEL_13:
      result = (float *)HIBYTE(v12);
      if ( result == nullptr )
        return result;
      return (float *)sub_711D80(*(uint32_t *)(a1 + 16) + 108, a2, a3, a4, a5);
    }
    goto LABEL_17;
  }
  v19 = v12;
  sub_711D80(*(uint32_t *)(a1 + 16), a2, a3, a4, a5);
  v12 = v19;
  if ( BYTE1(v19) != 0 )
    goto LABEL_16;
LABEL_12:
  if ( BYTE2(v12) == 0 )
    goto LABEL_13;
LABEL_17:
  v21 = v12;
  sub_711D80(*(uint32_t *)(a1 + 16) + 72, a2, a3, a4, a5);
  result = (float *)HIBYTE(v21);
  if ( HIBYTE(v21) != 0 )
    return (float *)sub_711D80(*(uint32_t *)(a1 + 16) + 108, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19  (binary VA: 0x712040)
// Original: std::__insertion_sort<__gnu_cxx::__normal_iterator<PathFindingNodeDist<NavMeshPathFindingNode *> *,std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>>,PathFindingNodeDistLt<NavMeshPathFindingNode *>>
// ----------------------------------------------------------------------------
int g4_std::insertion_sort_gnu_cxx_normal_iterator_360c19(int a1, int a2)
{
  int result;
  float *v3;
  float v4; // xmm0_4
  float *v5;
  int v6;
  int v7;
  float *v8;
  float v9;
  float *v10;
  int v11;
  float *v12;
  int v13;
  int v14;
  int v15;

  result = a2;
  if ( a1 != a2 )
  {
    v3 = (float *)(a1 + 8);
    if ( a1 + 8 != a2 )
    {
      v13 = a1 + 16;
      do
      {
        v4 = v3[1];
        v5 = v3;
        if ( v4 >= *(float *)(a1 + 4) )
        {
          v15 = *(uint32_t *)v3;
          v10 = v3 - 2;
          if ( v4 < *(v3 - 1) )
          {
            while ( 1 )
            {
              v11 = *((uint32_t *)v10 + 1);
              v12 = v10;
              *v5 = *v10;
              *((uint32_t *)v5 + 1) = v11;
              v10 -= 2;
              if ( v4 >= v10[1] )
                break;
              v5 = v12;
            }
            result = v15;
            v7 = v13;
            *(uint32_t *)v12 = v15;
            v12[1] = v4;
          }
          else
          {
            result = *(uint32_t *)v3;
            v3[1] = v4;
            v7 = v13;
            *(uint32_t *)v3 = v15;
          }
        }
        else
        {
          v6 = ((int)(uintptr_t)(v3) - a1) >> 3;
          v14 = *(uint32_t *)v3;
          v7 = v13;
          if ( v6 > 0 )
          {
            v8 = &v3[-2 * v6];
            do
            {
              v9 = v8[2 * v6 - 1];
              v8[2 * v6] = v8[2 * v6 - 2];
              v8[2 * v6-- + 1] = v9;
            }
            while ( v6 != 0 );
          }
          result = a1;
          *(float *)(a1 + 4) = v4;
          *(uint32_t *)a1 = v14;
        }
        v13 += 8;
        v3 += 2;
      }
      while ( a2 != v7 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux  (binary VA: 0x712130)
// Original: std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_PathFindingNodeDist_Wayp_9bf00c::M_insert_aux(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}

// ----------------------------------------------------------------------------
// Function: sub_712340  (binary VA: 0x712340)
// Original: sub_712340
// ----------------------------------------------------------------------------
char sub_712340(int a1, float *a2, int a3, int a4, int a5)
{
  float v5; // xmm2_4
  float v6; // xmm1_4
  bool v7;
  bool v8; // di
  bool v9; // bp
  bool v10;
  float *v11;
  int v12;
  bool v13;
  float v14; // xmm2_4
  float v15; // xmm1_4
  bool v16;
  char v17;
  int v18;
  bool v19; // bp
  float v20; // xmm2_4
  float v21; // xmm1_4
  bool v22;
  char v23;
  bool v24;
  int v25;
  bool v26;
  float v27; // xmm2_4
  float v28; // xmm1_4
  bool v29;
  char v30;
  int v31;
  int v32;
  bool v33;
  float v34; // xmm2_4
  float v35; // xmm1_4
  bool v36;
  char v37;
  int v38;
  bool v39;
  float v40; // xmm2_4
  float v41; // xmm1_4
  bool v42;
  bool v43;
  bool v44;
  int v45;
  uint8_t *v46;
  int v47;
  float v48; // xmm5_4
  float v49; // xmm4_4
  float v50; // xmm2_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  bool v53;
  bool v54;
  bool v55;
  bool v56;
  float v57; // xmm2_4
  float v58; // xmm1_4
  bool v59;
  bool v60;
  bool v61;
  bool v62;
  int v63;
  float v64; // xmm2_4
  float v65; // xmm1_4
  bool v66;
  bool v67;
  bool v68;
  int v69;
  float v70; // xmm2_4
  float v71; // xmm1_4
  bool v72;
  bool v73;
  bool v74;
  bool v75;
  float v76; // xmm6_4
  float v77; // xmm1_4
  bool v78;
  bool v79;
  int v80;
  float *v81;
  int v83;
  int v84;
  int v85;
  bool v86;
  uint8_t *v87;
  uint8_t *v88;
  uint8_t *v89;
  uint8_t *v90;
  uint8_t *v91;
  uint8_t *v92;
  uint8_t *v93;
  uint8_t *v94;
  uint8_t *v95;
  uint8_t *v96;
  uint8_t *v97;
  uint8_t *v98;
  uint8_t *v99;
  uint8_t *v100;
  uint8_t *v101;
  uint8_t *v102;
  uint8_t *v103;
  uint8_t *v104;
  uint8_t *v105;
  uint8_t *v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  bool v112;
  bool v113;
  int v114;
  float *v115;
  float *v116;
  float *v117;
  bool v118;
  bool v119;
  int v120;
  bool v121;
  bool v122;
  bool v123;
  bool v124;
  uint8_t *v125;
  bool v126;
  uint8_t *v127;
  bool v128;
  uint8_t *v129;
  bool v130;
  uint8_t *v131;
  uint8_t *v132;
  bool v133;
  int v134;
  bool v135;
  bool v136;
  bool v137;
  bool v138;
  bool v139;
  bool v140;
  int v141;
  int v142;
  int v143;
  bool v144;
  bool v145;
  char v146;
  char v147;
  bool v148;
  bool v149;
  int v150;
  int v151;
  int v152;
  char v153;
  bool v154;
  bool v155;
  bool v156;
  bool v157;
  int v158;
  int v159;
  int v160;
  int v161;
  bool v162;
  bool v163;
  bool v164;
  bool v165;
  bool v166;
  alignas(4) uint8_t v167[4];
  alignas(4) uint8_t v168[4];
  alignas(4) uint8_t v169[4];
  alignas(4) uint8_t v170[4];
  alignas(4) uint8_t v171[4];
  alignas(4) uint8_t v172[32];

  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v5 = (float)(*(float *)(a1 + 12) + *(float *)(a1 + 4)) * 0.5;
    v6 = (float)(*(float *)(a1 + 8) + *(float *)a1) * 0.5;
    v118 = v5 <= a2[3];
    v7 = v6 > *a2;
    v8 = v5 > a2[1];
    v121 = v6 <= a2[2];
    v9 = false;
    if ( v5 > a2[1] )
      v9 = v6 > *a2;
    if ( v5 > a2[3] )
      v7 = false;
    v167[2] = v7;
    v167[0] = v9;
    v10 = v121;
    if ( !v8 )
      v10 = false;
    LOBYTE(v11) = v121;
    v167[1] = v10;
    if ( !v118 )
      LOBYTE(v11) = 0;
    v167[3] = (uint8_t)(uintptr_t)(v11);
    v132 = v167;
    v12 = 0;
    while ( *v132 == 0 )
    {
LABEL_12:
      v12 += 36;
      ++v132;
      if ( v12 == 144 )
        return (char)(uintptr_t)(v11);
    }
    v142 = *(uint32_t *)(a1 + 16) + v12;
    if ( *(uint32_t *)(v142 + 16) == 0 )
    {
      LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v142, a2, a3, a4, a5);
      goto LABEL_12;
    }
    v13 = false;
    v158 = v12;
    v14 = (float)(*(float *)(v142 + 12) + *(float *)(v142 + 4)) * 0.5;
    v15 = (float)(*(float *)(v142 + 8) + *(float *)v142) * 0.5;
    v119 = v14 > a2[1];
    v126 = v14 <= a2[3];
    v16 = v15 > *a2;
    LOBYTE(v11) = v15 <= a2[2];
    if ( v14 > a2[1] )
      v13 = v15 > *a2;
    if ( v14 > a2[3] )
      v16 = false;
    v168[2] = v16;
    v17 = 0;
    if ( v119 )
      v17 = (char)(uintptr_t)(v11);
    if ( !v126 )
      LOBYTE(v11) = 0;
    v168[0] = v13;
    v168[1] = v17;
    v168[3] = (uint8_t)(uintptr_t)(v11);
    v127 = v168;
    v120 = 0;
    while ( *v127 == 0 )
    {
LABEL_25:
      ++v127;
      v120 += 36;
      if ( v120 == 144 )
      {
        v12 = v158;
        goto LABEL_12;
      }
    }
    v18 = *(uint32_t *)(v142 + 16) + v120;
    v143 = v18;
    if ( *(uint32_t *)(v18 + 16) == 0 )
    {
      LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(*(uint32_t *)(v142 + 16) + v120, a2, a3, a4, a5);
      goto LABEL_25;
    }
    v19 = false;
    v20 = (float)(*(float *)(v18 + 12) + *(float *)(v18 + 4)) * 0.5;
    v21 = (float)(*(float *)(v18 + 8) + *(float *)v18) * 0.5;
    v122 = v20 > a2[1];
    v128 = v20 <= a2[3];
    v22 = v21 > *a2;
    LOBYTE(v11) = v21 <= a2[2];
    if ( v20 > a2[1] )
      v19 = v21 > *a2;
    if ( v20 > a2[3] )
      v22 = false;
    v169[2] = v22;
    v23 = 0;
    v169[0] = v19;
    if ( v122 )
      v23 = (char)(uintptr_t)(v11);
    v24 = !v128;
    v129 = v169;
    if ( v24 )
      LOBYTE(v11) = 0;
    v169[1] = v23;
    v169[3] = (uint8_t)(uintptr_t)(v11);
    v25 = 0;
    if ( v169[0] != 0 )
      goto LABEL_39;
    while ( 1 )
    {
LABEL_37:
      v25 += 36;
      ++v129;
      if ( v25 == 144 )
        goto LABEL_25;
      if ( *v129 == 0 )
        continue;
LABEL_39:
      v150 = *(uint32_t *)(v143 + 16) + v25;
      if ( *(uint32_t *)(v150 + 16) != 0 )
      {
        v26 = false;
        v159 = v25;
        v27 = (float)(*(float *)(v150 + 12) + *(float *)(v150 + 4)) * 0.5;
        v28 = (float)(*(float *)(v150 + 8) + *(float *)v150) * 0.5;
        v130 = v27 > a2[1];
        v123 = v27 <= a2[3];
        v29 = v28 > *a2;
        LOBYTE(v11) = v28 <= a2[2];
        if ( v27 > a2[1] )
          v26 = v28 > *a2;
        if ( v27 > a2[3] )
          v29 = false;
        v170[2] = v29;
        v30 = 0;
        if ( v130 )
          v30 = (char)(uintptr_t)(v11);
        if ( !v123 )
          LOBYTE(v11) = 0;
        v170[0] = v26;
        v131 = v170;
        v170[1] = v30;
        v170[3] = (uint8_t)(uintptr_t)(v11);
        v31 = 0;
        while ( 1 )
        {
          if ( *v131 != 0 )
          {
            v32 = *(uint32_t *)(v150 + 16) + v31;
            v151 = v32;
            if ( *(uint32_t *)(v32 + 16) != 0 )
              break;
            LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(*(uint32_t *)(v150 + 16) + v31, a2, a3, a4, a5);
          }
LABEL_50:
          v31 += 36;
          ++v131;
          if ( v31 == 144 )
          {
            v25 = v159;
            goto LABEL_37;
          }
        }
        v33 = false;
        v160 = v31;
        v34 = (float)(*(float *)(v32 + 12) + *(float *)(v32 + 4)) * 0.5;
        v35 = (float)(*(float *)(v32 + 8) + *(float *)v32) * 0.5;
        v124 = v34 > a2[1];
        v140 = v34 <= a2[3];
        v36 = v35 > *a2;
        LOBYTE(v11) = v35 <= a2[2];
        if ( v34 > a2[1] )
          v33 = v35 > *a2;
        if ( v34 > a2[3] )
          v36 = false;
        v171[2] = v36;
        v37 = 0;
        if ( v124 )
          v37 = (char)(uintptr_t)(v11);
        if ( !v140 )
          LOBYTE(v11) = 0;
        v171[0] = v33;
        v125 = v171;
        v171[1] = v37;
        v171[3] = (uint8_t)(uintptr_t)(v11);
        v38 = 0;
        while ( 1 )
        {
          if ( *v125 != 0 )
          {
            v141 = *(uint32_t *)(v151 + 16) + v38;
            if ( *(uint32_t *)(v141 + 16) != 0 )
              break;
            LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v141, a2, a3, a4, a5);
          }
LABEL_63:
          v38 += 36;
          ++v125;
          if ( v38 == 144 )
          {
            v31 = v160;
            goto LABEL_50;
          }
        }
        v39 = false;
        v161 = v38;
        v40 = (float)(*(float *)(v141 + 12) + *(float *)(v141 + 4)) * 0.5;
        v41 = (float)(*(float *)(v141 + 8) + *(float *)v141) * 0.5;
        v133 = v40 > a2[1];
        v136 = v40 <= a2[3];
        v42 = v41 > *a2;
        v43 = v41 <= a2[2];
        if ( v40 > a2[1] )
          v39 = v41 > *a2;
        if ( v40 > a2[3] )
          v42 = false;
        v172[2] = v42;
        v44 = false;
        if ( v133 )
          v44 = v43;
        if ( !v136 )
          v43 = false;
        v172[0] = v39;
        v172[3] = v43;
        v45 = 0;
        v11 = (float *)v172;
        v172[1] = v44;
        v46 = v172;
        while ( 2 )
        {
          if ( *v46 == 0 )
          {
LABEL_76:
            v45 += 36;
            ++v46;
            if ( v45 == 144 )
            {
              v38 = v161;
              goto LABEL_63;
            }
            continue;
          }
          break;
        }
        v47 = *(uint32_t *)(v141 + 16) + v45;
        v134 = v47;
        v152 = *(uint32_t *)(v47 + 16);
        if ( v152 != 0 )
        {
          v48 = a2[1];
          v49 = a2[3];
          v50 = (float)(*(float *)(v47 + 12) + *(float *)(v47 + 4)) * 0.5;
          v155 = v50 > v48;
          v51 = (float)(*(float *)(v47 + 8) + *(float *)v47) * 0.5;
          v148 = v49 >= v50;
          v52 = a2[2];
          v53 = v51 > *a2;
          LOBYTE(v11) = v52 >= v51;
          if ( !v155 )
            v53 = false;
          v144 = v53;
          v54 = v51 > *a2;
          if ( !v148 )
            v54 = false;
          v137 = v54;
          v55 = false;
          if ( v155 )
            v55 = v52 >= v51;
          v156 = v55;
          v56 = false;
          if ( v148 )
            v56 = v52 >= v51;
          v149 = v56;
          if ( v144 )
          {
            if ( *(uint32_t *)(v152 + 16) != 0 )
            {
              v75 = false;
              v76 = (float)(*(float *)(v152 + 4) + *(float *)(v152 + 12)) * 0.5;
              v77 = (float)(*(float *)v152 + *(float *)(v152 + 8)) * 0.5;
              v78 = v77 > *a2;
              if ( v76 > v48 )
                v75 = v77 > *a2;
              v166 = v75;
              if ( v49 < v76 )
                v78 = false;
              v79 = v52 >= v77;
              if ( v76 <= v48 )
                v79 = false;
              v86 = v79;
              LOBYTE(v11) = v52 >= v77;
              if ( v49 < v76 )
                LOBYTE(v11) = 0;
              v147 = (char)(uintptr_t)(v11);
              if ( v166 )
              {
                v113 = v78;
                v99 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16), a2, a3, a4, a5);
                v46 = v99;
                v78 = v113;
              }
              if ( v86 )
              {
                v112 = v78;
                v98 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16) + 36, a2, a3, a4, a5);
                v46 = v98;
                v78 = v112;
              }
              if ( v78 )
              {
                v97 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16) + 72, a2, a3, a4, a5);
                v46 = v97;
              }
              if ( v147 != 0 )
              {
                v90 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v152 + 16) + 108, a2, a3, a4, a5);
                v46 = v90;
              }
            }
            else
            {
              v106 = v46;
              LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v152, a2, a3, a4, a5);
              v46 = v106;
            }
          }
          if ( v156 )
          {
            v69 = *(uint32_t *)(v134 + 16);
            if ( *(uint32_t *)(v69 + 52) != 0 )
            {
              v70 = (float)(*(float *)(v69 + 48) + *(float *)(v69 + 40)) * 0.5;
              v71 = (float)(*(float *)(v69 + 44) + *(float *)(v69 + 36)) * 0.5;
              v72 = v71 > *a2;
              if ( v70 <= a2[1] )
                v72 = false;
              v164 = v72;
              v73 = v71 > *a2;
              if ( v70 > a2[3] )
                v73 = false;
              v154 = v73;
              v74 = v71 <= a2[2];
              if ( v70 <= a2[1] )
                v74 = false;
              v165 = v74;
              LOBYTE(v11) = v71 <= a2[2];
              if ( v70 > a2[3] )
                LOBYTE(v11) = 0;
              v146 = (char)(uintptr_t)(v11);
              if ( v164 )
              {
                v108 = *(uint32_t *)(v134 + 16);
                v93 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52), a2, a3, a4, a5);
                v46 = v93;
                v69 = v108;
              }
              if ( v165 )
              {
                v107 = v69;
                v92 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52) + 36, a2, a3, a4, a5);
                v46 = v92;
                v69 = v107;
              }
              if ( v154 )
              {
                v111 = v69;
                v96 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52) + 72, a2, a3, a4, a5);
                v46 = v96;
                v69 = v111;
              }
              if ( v146 != 0 )
              {
                v89 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v69 + 52) + 108, a2, a3, a4, a5);
                v46 = v89;
              }
            }
            else
            {
              v105 = v46;
              LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v69 + 36, a2, a3, a4, a5);
              v46 = v105;
            }
          }
          if ( v137 )
          {
            v63 = *(uint32_t *)(v134 + 16);
            if ( *(uint32_t *)(v63 + 88) != 0 )
            {
              v64 = (float)(*(float *)(v63 + 84) + *(float *)(v63 + 76)) * 0.5;
              v65 = (float)(*(float *)(v63 + 80) + *(float *)(v63 + 72)) * 0.5;
              v66 = v65 > *a2;
              if ( v64 <= a2[1] )
                v66 = false;
              v162 = v66;
              v67 = v65 > *a2;
              if ( v64 > a2[3] )
                v67 = false;
              v139 = v67;
              v68 = v65 <= a2[2];
              if ( v64 <= a2[1] )
                v68 = false;
              v163 = v68;
              LOBYTE(v11) = v65 <= a2[2];
              if ( v64 > a2[3] )
                LOBYTE(v11) = 0;
              v153 = (char)(uintptr_t)(v11);
              if ( v162 )
              {
                v110 = *(uint32_t *)(v134 + 16);
                v95 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88), a2, a3, a4, a5);
                v46 = v95;
                v63 = v110;
              }
              if ( v163 )
              {
                v109 = v63;
                v94 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88) + 36, a2, a3, a4, a5);
                v46 = v94;
                v63 = v109;
              }
              if ( v139 )
              {
                v114 = v63;
                v100 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88) + 72, a2, a3, a4, a5);
                v46 = v100;
                v63 = v114;
              }
              if ( v153 != 0 )
              {
                v88 = v46;
                LOBYTE(v11) = sub_712340(*(uint32_t *)(v63 + 88) + 108, a2, a3, a4, a5);
                v46 = v88;
              }
            }
            else
            {
              v104 = v46;
              LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v63 + 72, a2, a3, a4, a5);
              v46 = v104;
            }
          }
          if ( !v149 )
            goto LABEL_76;
          v11 = *(float **)(v134 + 16);
          if ( *((uint32_t *)v11 + 31) != 0 )
          {
            v57 = (float)(v11[30] + v11[28]) * 0.5;
            v58 = (float)(v11[29] + v11[27]) * 0.5;
            v59 = v58 > *a2;
            if ( v57 <= a2[1] )
              v59 = false;
            v145 = v59;
            v60 = v58 > *a2;
            if ( v57 > a2[3] )
              v60 = false;
            v135 = v60;
            v61 = v58 <= a2[2];
            if ( v57 <= a2[1] )
              v61 = false;
            v157 = v61;
            v62 = v58 <= a2[2];
            if ( v57 > a2[3] )
              v62 = false;
            v138 = v62;
            if ( v145 )
            {
              v117 = v11;
              v103 = v46;
              sub_712340(*((uint32_t *)v11 + 31), a2, a3, a4, a5);
              v46 = v103;
              v11 = v117;
            }
            if ( v157 )
            {
              v116 = v11;
              v102 = v46;
              sub_712340(*((uint32_t *)v11 + 31) + 36, a2, a3, a4, a5);
              v46 = v102;
              v11 = v116;
            }
            if ( v135 )
            {
              v115 = v11;
              v101 = v46;
              sub_712340(*((uint32_t *)v11 + 31) + 72, a2, a3, a4, a5);
              v46 = v101;
              v11 = v115;
            }
            if ( v138 )
            {
              v87 = v46;
              LOBYTE(v11) = sub_712340(*((uint32_t *)v11 + 31) + 108, a2, a3, a4, a5);
              v46 = v87;
            }
            goto LABEL_76;
          }
          v80 = (int)(uintptr_t)(v11 + 27);
          v85 = a5;
          v84 = a4;
          v83 = a3;
          v81 = a2;
        }
        else
        {
          v85 = a5;
          v84 = a4;
          v83 = a3;
          v80 = *(uint32_t *)(v141 + 16) + v45;
          v81 = a2;
        }
        v91 = v46;
        LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v80, v81, v83, v84, v85);
        v46 = v91;
        goto LABEL_76;
      }
      LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(v150, a2, a3, a4, a5);
    }
  }
  LOBYTE(v11) = (uint8_t)(uintptr_t)(sub_7061A0)(a1, a2, a3, a4, a5);
  return (char)(uintptr_t)(v11);
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_31ea0e  (binary VA: 0x713590)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<WaypointPathFindingNeighbor *,std::vector<WaypointPathFindingNeighbor>>,int,WaypointPathFindingNeighbor,WaypointPathFindingNeighborLt>
// ----------------------------------------------------------------------------
float * g4_std::adjust_heap_gnu_cxx_normal_iterator_31ea0e(int a1, int a2, int a3, int a4, float a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *result;
  int v11;
  int v12;
  float v13; // xmm1_4
  int v14;
  float *v15;
  float v16;
  float v17;
  int v18;
  int v19;
  int v20;

  v5 = a2;
  v18 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    while ( 1 )
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( fabs(*(float *)(a1 + 16 * (v5 + 1) + 4) - 3.1415927f) >= fabs(*(float *)(v7 + 4) - 3.1415927f) )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      if ( v6 >= (a3 - 1) / 2 )
        break;
      v5 = v6;
    }
    v18 = v6;
  }
  if ( (a3 & 1) != 0 )
  {
    v9 = v18;
    result = (float *)(a1 + 8 * v18);
  }
  else
  {
    v19 = (a3 - 2) / 2;
    if ( v19 == v18 )
    {
      v18 = 2 * v18 + 1;
      result = (float *)(a1 + 8 * v18);
      v17 = *result;
      *(float *)(a1 + 8 * v19 + 4) = result[1];
      *(float *)(a1 + 8 * v19) = v17;
    }
    else
    {
      result = (float *)(a1 + 8 * v18);
    }
    v9 = v18;
  }
  if ( a2 < v9 )
  {
    v11 = a1;
    v12 = (v9 - 1) / 2;
    v13 = fabs(a5 - 3.1415927f);
    if ( v13 > fabs(*(float *)(a1 + 8 * v12 + 4) - 3.1415927f) )
    {
      v14 = v18;
      while ( 1 )
      {
        v15 = (float *)(v11 + 8 * v12);
        v16 = *v15;
        *(float *)(a1 + 8 * v14 + 4) = v15[1];
        *(float *)(a1 + 8 * v14) = v16;
        if ( a2 >= v12 || v13 <= fabs(*(float *)(a1 + 8 * ((v12 - 1) / 2) + 4) - 3.1415927f) )
          break;
        v20 = v12;
        v12 = (v12 - 1) / 2;
        v14 = v20;
        v11 = a1;
      }
      result = v15;
    }
  }
  *(uint32_t *)result = a4;
  result[1] = a5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d  (binary VA: 0x713780)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<WaypointPathFindingNeighbor *,std::vector<WaypointPathFindingNeighbor>>,int,WaypointPathFindingNeighborLt>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d(int a1, unsigned int a2, int a3)
{
  unsigned int j;
  int result;
  float v5; // xmm1_4
  int v6;
  float v7; // xmm4_4
  float v8; // xmm0_4
  float v9; // xmm6_4
  float v10; // xmm5_4
  int v11;
  int v12;
  float *v13;
  float v14; // xmm4_4
  float k; // xmm1_4
  int *v16;
  float v17;
  float v18; // xmm5_4
  int v19;
  float *v20;
  int v21;
  int v22;
  int v23;
  float v24; // xmm6_4
  int v25;
  int v26;
  int n;
  int v28;
  int v29;
  int v30;
  float v31; // xmm0_4
  int v32;
  int v33;
  int v34;
  float *v35;
  int v36;
  float v37; // xmm6_4
  int m;
  int v39;
  int v40;
  int v41;
  float v42; // xmm0_4
  int v43;
  int v44;
  int v45;
  int v46;
  float v47; // xmm1_4
  float *v48;
  int v49;
  int *v50;
  int v51;
  int v52;
  int v53;
  float v54; // xmm1_4
  int v55;
  int *v56;
  int v57;
  int v58;
  int v59;
  int v60;
  float *v61;
  int v62;
  int v63;
  int *v64;
  int v65;
  float v66;
  float *v67;
  float v68;
  int v69;
  int v70;
  float *v71;
  int v72;
  float *v73;
  int v74;
  float *i;
  int v76;
  int v77;

  j = a2;
  result = a2 - a1;
  if ( (int)(a2 - a1) > 135 )
  {
    if ( a3 != 0 )
    {
      for ( i = (float *)a2; ; i = (float *)j )
      {
        --a3;
        v5 = *(float *)(a1 + 4);
        v6 = a1 + 8 * (result >> 4);
        v7 = fabs(v5 - 3.1415927f);
        v8 = fabs(*(float *)(v6 + 4) - 3.1415927f);
        if ( v8 <= v7 )
        {
          v9 = *(i - 1);
          v18 = fabs(v9 - 3.1415927f);
          if ( v18 <= v7 )
          {
            if ( v18 <= v8 )
            {
              v22 = *(uint32_t *)v6;
              v23 = *(uint32_t *)a1;
              *(uint32_t *)(a1 + 4) = *(uint32_t *)(v6 + 4);
              *(uint32_t *)a1 = v22;
              *(uint32_t *)v6 = v23;
              *(float *)(v6 + 4) = v5;
              v9 = *(i - 1);
              v5 = *(float *)(a1 + 4);
              goto LABEL_7;
            }
            v19 = *(uint32_t *)a1;
            v20 = i;
LABEL_20:
            v21 = *((uint32_t *)v20 - 2);
            *(float *)(a1 + 4) = *(v20 - 1);
            *(uint32_t *)a1 = v21;
            *((uint32_t *)v20 - 2) = v19;
            v9 = v5;
            *(v20 - 1) = v5;
            v5 = *(float *)(a1 + 4);
          }
        }
        else
        {
          v9 = *(i - 1);
          v10 = fabs(v9 - 3.1415927f);
          if ( v10 <= v8 )
          {
            if ( v10 <= v7 )
              goto LABEL_7;
            v19 = *(uint32_t *)a1;
            v20 = i;
            goto LABEL_20;
          }
          v11 = *(uint32_t *)a1;
          v12 = *(uint32_t *)v6;
          *(uint32_t *)(a1 + 4) = *(uint32_t *)(v6 + 4);
          *(uint32_t *)a1 = v12;
          *(uint32_t *)v6 = v11;
          *(float *)(v6 + 4) = v5;
          v9 = *(i - 1);
          v5 = *(float *)(a1 + 4);
        }
LABEL_7:
        v13 = i;
        for ( j = a1 + 8; ; j += 8 )
        {
          v14 = *(float *)(j + 4);
          for ( k = fabs(v5 - 3.1415927f); k > fabs(v14 - 3.1415927f); v14 = *(float *)(j + 4) )
            j += 8;
          v16 = (int *)(v13 - 4);
          v13 -= 2;
          if ( fabs(v9 - 3.1415927f) > k )
          {
            do
            {
              v13 = (float *)v16;
              v16 -= 2;
            }
            while ( fabs(v13[1] - 3.1415927f) > k );
          }
          if ( (unsigned int)(uintptr_t)(v13) <= j )
            break;
          v72 = *(uint32_t *)j;
          v17 = *v13;
          *(float *)(j + 4) = v13[1];
          *(float *)j = v17;
          *(uint32_t *)v13 = v72;
          v13[1] = v14;
          v9 = *(v13 - 1);
          v5 = *(float *)(a1 + 4);
        }
        g4_std::introsort_loop_gnu_cxx_normal_iterator_31d06d(
          j,
          (unsigned int)(uintptr_t)(i),
          a3);
        result = j - a1;
        if ( (int)(j - a1) <= 135 )
          return result;
        if ( a3 == 0 )
          break;
      }
    }
    v34 = result >> 3;
    v62 = v34 & 1;
    v61 = (float *)j;
    v76 = (v34 - 1) >> 1;
    v69 = (v34 - 2) >> 1;
    v74 = v69;
    v65 = 2 * v69 + 1;
    v67 = (float *)(a1 + 8 * v69);
    v71 = v67;
    v35 = v67;
    v64 = (int *)(a1 + 8 * v65);
    while ( 1 )
    {
      v36 = v74;
      v68 = *v35;
      v37 = v35[1];
      if ( v74 < v76 )
      {
        v59 = v74;
        for ( m = v74; ; m = v41 )
        {
          v39 = m + 1;
          v40 = 2 * v39;
          v41 = v40 - 1;
          v42 = *(float *)(a1 + 8 * (2 * v39 - 1) + 4);
          v43 = 16 * v39 + a1;
          v35 = (float *)(a1 + 8 * (v40 - 1));
          if ( fabs(*(float *)(v43 + 4) - 3.1415927f) >= fabs(v42 - 3.1415927f) )
          {
            v35 = (float *)v43;
            v41 = v40;
          }
          v44 = *((uint32_t *)v35 + 1);
          *(float *)(a1 + 8 * v59) = *v35;
          *(uint32_t *)(a1 + 8 * v59 + 4) = v44;
          if ( v41 >= v76 )
            break;
          v59 = v41;
        }
        v36 = v41;
      }
      if ( v62 == 0 && v69 == v36 )
      {
        v58 = *v64;
        *((uint32_t *)v67 + 1) = v64[1];
        *(uint32_t *)v67 = v58;
        v35 = (float *)(a1 + 8 * v65);
        v36 = 2 * v69 + 1;
      }
      if ( v74 < v36 )
      {
        v45 = a1;
        v46 = (v36 - 1) / 2;
        v47 = fabs(v37 - 3.1415927f);
        if ( v47 > fabs(*(float *)(a1 + 8 * v46 + 4) - 3.1415927f) )
        {
          v60 = v36;
          while ( 1 )
          {
            v48 = (float *)(v45 + 8 * v46);
            v49 = *((uint32_t *)v48 + 1);
            *(float *)(a1 + 8 * v60) = *v48;
            *(uint32_t *)(a1 + 8 * v60 + 4) = v49;
            if ( v74 >= v46 || v47 <= fabs(*(float *)(a1 + 8 * ((v46 - 1) / 2) + 4) - 3.1415927f) )
              break;
            v60 = v46;
            v45 = a1;
            v46 = (v46 - 1) / 2;
          }
          v35 = v48;
        }
      }
      v71 -= 2;
      *v35 = v68;
      v35[1] = v37;
      if ( v74 == 0 )
        break;
      --v74;
      v35 = v71;
    }
    v73 = v61;
    while ( 1 )
    {
      v73 -= 2;
      v24 = v73[1];
      v25 = 0;
      v66 = *v73;
      v26 = *(uint32_t *)a1;
      v73[1] = *(float *)(a1 + 4);
      *(uint32_t *)v73 = v26;
      v70 = ((int)(uintptr_t)(v73) - a1) >> 3;
      result = a1;
      if ( (v70 - 1) / 2 > 0 )
      {
        v63 = 0;
        for ( n = 0; ; n = v30 )
        {
          v28 = n + 1;
          v29 = 2 * v28;
          v30 = v29 - 1;
          v31 = *(float *)(a1 + 8 * (2 * v28 - 1) + 4);
          v32 = 16 * v28 + a1;
          result = a1 + 8 * (v29 - 1);
          if ( fabs(*(float *)(v32 + 4) - 3.1415927f) >= fabs(v31 - 3.1415927f) )
          {
            result = v32;
            v30 = v29;
          }
          v33 = *(uint32_t *)(result + 4);
          *(uint32_t *)(a1 + 8 * v63) = *(uint32_t *)result;
          *(uint32_t *)(a1 + 8 * v63 + 4) = v33;
          if ( v30 >= (v70 - 1) / 2 )
            break;
          v63 = v30;
        }
        v25 = v30;
      }
      if ( (v70 & 1) == 0 && v25 == (v70 - 2) / 2 )
        break;
      if ( v25 > 0 )
        goto LABEL_58;
LABEL_35:
      *(float *)result = v66;
      *(float *)(result + 4) = v24;
      if ( (int)(uintptr_t)(v73) - a1 <= 15 )
        return result;
    }
    v25 = 2 * v25 + 1;
    v50 = (int *)(a1 + 8 * v25);
    v51 = *v50;
    *(uint32_t *)(result + 4) = v50[1];
    *(uint32_t *)result = v51;
    result = (int)(uintptr_t)(v50);
LABEL_58:
    v52 = a1;
    v53 = (v25 - 1) >> 1;
    v54 = fabs(v24 - 3.1415927f);
    if ( v54 > fabs(*(float *)(a1 + 8 * v53 + 4) - 3.1415927f) )
    {
      v77 = v25;
      v55 = a1;
      while ( 1 )
      {
        v56 = (int *)(v55 + 8 * v53);
        v57 = *v56;
        *(uint32_t *)(v52 + 8 * v77 + 4) = v56[1];
        *(uint32_t *)(v52 + 8 * v77) = v57;
        if ( v53 == 0 || v54 <= fabs(*(float *)(v52 + 8 * ((v53 - 1) >> 1) + 4) - 3.1415927f) )
          break;
        v77 = v53;
        v55 = a1;
        v53 = (v53 - 1) >> 1;
        v52 = a1;
      }
      result = (int)(uintptr_t)(v56);
    }
    goto LABEL_35;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_a2b24b  (binary VA: 0x713de0)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<PathFindingNodeDist<NavMeshPathFindingNode *> *,std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>>,int,PathFindingNodeDist<NavMeshPathFindingNode *>,PathFindingNodeDistLt<NavMeshPathFindingNode *>>
// ----------------------------------------------------------------------------
int g4_std::adjust_heap_gnu_cxx_normal_iterator_a2b24b(int a1, int a2, int a3, int a4, float a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  int v12;
  float v14;

  v5 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    do
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( *(float *)(a1 + 16 * (v5 + 1) + 4) >= *(float *)(v7 + 4) )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      v5 = v6;
    }
    while ( v6 < (a3 - 1) / 2 );
  }
  if ( (a3 & 1) == 0 && (v9 = (a3 - 2) / 2) == v5 )
  {
    v5 = 2 * v5 + 1;
    v10 = (float *)(a1 + 8 * v5);
    v14 = *v10;
    *(float *)(a1 + 8 * v9 + 4) = v10[1];
    *(float *)(a1 + 8 * v9) = v14;
  }
  else
  {
    v10 = (float *)(a1 + 8 * v5);
  }
  if ( a2 < v5 )
  {
    v11 = (v5 - 1) / 2;
    if ( a5 > *(float *)(a1 + 8 * v11 + 4) )
    {
      while ( 1 )
      {
        v10 = (float *)(a1 + 8 * v11);
        v12 = *(uint32_t *)v10;
        *(float *)(a1 + 8 * v5 + 4) = v10[1];
        *(uint32_t *)(a1 + 8 * v5) = v12;
        if ( a2 >= v11 || a5 <= *(float *)(a1 + 8 * ((v11 - 1) / 2) + 4) )
          break;
        v5 = v11;
        v11 = (v11 - 1) / 2;
      }
    }
  }
  *(uint32_t *)v10 = a4;
  v10[1] = a5;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969  (binary VA: 0x713f00)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<PathFindingNodeDist<NavMeshPathFindingNode *> *,std::vector<PathFindingNodeDist<NavMeshPathFindingNode *>>>,int,PathFindingNodeDistLt<NavMeshPathFindingNode *>>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969(char *a1, char *a2, int a3)
{
  int result;
  char *v4;
  float v5; // xmm0_4
  char *v6;
  float v7; // xmm1_4
  float v8; // xmm2_4
  int v9;
  float *v10;
  int v11;
  float *v12;
  float *i;
  float v14; // xmm1_4
  float *v15;
  float v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm2_4
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  char *v27;
  int v28;
  float v29; // xmm2_4
  int j;
  int v31;
  float v32;
  int v33;
  int k;
  float v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  char *v41;
  float *v42;
  int v43;
  int v44;
  float *v45;
  int v46;
  int v47;
  char *v48;
  int v49;
  float v50;
  float v51;
  char *v52;
  char *v53;
  float *v54;

  result = a2 - a1;
  if ( a2 - a1 > 135 )
  {
    if ( a3 != 0 )
    {
      v42 = (float *)a2;
      v4 = a1;
      while ( 1 )
      {
        --a3;
        v5 = *((float *)v4 + 1);
        v6 = &v4[8 * (result >> 4)];
        v7 = *((float *)v6 + 1);
        if ( v7 <= v5 )
          break;
        v8 = *(v42 - 1);
        if ( v8 > v7 )
          goto LABEL_22;
        if ( v8 > v5 )
        {
          v9 = *(uint32_t *)v4;
          v10 = v42;
LABEL_8:
          v11 = *((uint32_t *)v10 - 2);
          *((float *)v4 + 1) = *(v10 - 1);
          *(uint32_t *)v4 = v11;
          *((uint32_t *)v10 - 2) = v9;
          v8 = v5;
          *(v10 - 1) = v5;
          v5 = *((float *)v4 + 1);
        }
LABEL_9:
        v12 = v42;
        for ( i = (float *)(a1 + 8); ; i += 2 )
        {
          while ( 1 )
          {
            v14 = i[1];
            if ( v5 <= v14 )
              break;
            i += 2;
          }
          v15 = v12 - 4;
          v12 -= 2;
          if ( v8 > v5 )
          {
            do
            {
              v12 = v15;
              v15 -= 2;
            }
            while ( v5 < v15[3] );
          }
          if ( v12 <= i )
            break;
          v16 = *i;
          v17 = *((uint32_t *)v12 + 1);
          *i = *v12;
          *((uint32_t *)i + 1) = v17;
          *v12 = v16;
          v12[1] = v14;
          v8 = *(v12 - 1);
          v5 = *((float *)v4 + 1);
        }
        v41 = v4;
        g4_std::introsort_loop_gnu_cxx_normal_iterator_c99969(
          (char *)(i),
          (char *)(v42),
          a3);
        v4 = v41;
        result = (char *)i - v41;
        if ( (char *)i - v41 <= 135 )
          return result;
        if ( a3 == 0 )
          goto LABEL_36;
        v42 = i;
      }
      v8 = *(v42 - 1);
      if ( v8 > v5 )
        goto LABEL_9;
      if ( v8 <= v7 )
      {
LABEL_22:
        v18 = *(uint32_t *)v4;
        v19 = *((uint32_t *)v6 + 1);
        *(uint32_t *)v4 = *(uint32_t *)v6;
        *((uint32_t *)v4 + 1) = v19;
        *(uint32_t *)v6 = v18;
        *((float *)v6 + 1) = v5;
        v8 = *(v42 - 1);
        v5 = *((float *)v4 + 1);
        goto LABEL_9;
      }
      v9 = *(uint32_t *)v4;
      v10 = v42;
      goto LABEL_8;
    }
    i = (float *)a2;
LABEL_36:
    v25 = result >> 3;
    v54 = i;
    v49 = (v25 - 2) >> 1;
    v46 = v49;
    v26 = (v25 - 1) >> 1;
    v52 = &a1[8 * v49];
    v53 = &a1[16 * v49 + 8];
    v48 = v52;
    v27 = v52;
    while ( 1 )
    {
      v28 = v46;
      v50 = *(float *)v27;
      v29 = *((float *)v27 + 1);
      if ( v46 < v26 )
      {
        for ( j = v46; ; j = v31 )
        {
          v31 = 2 * (j + 1) - 1;
          v27 = &a1[8 * v31];
          if ( *(float *)&a1[16 * j + 20] >= *((float *)v27 + 1) )
          {
            v27 = &a1[16 * j + 16];
            v31 = 2 * (j + 1);
          }
          v32 = *(float *)v27;
          *(uint32_t *)&a1[8 * j + 4] = *((uint32_t *)v27 + 1);
          *(float *)&a1[8 * j] = v32;
          if ( v31 >= (v25 - 1) >> 1 )
            break;
        }
        v28 = v31;
      }
      if ( (v25 & 1) == 0 && v49 == v28 )
      {
        v40 = *((uint32_t *)v53 + 1);
        *(uint32_t *)v52 = *(uint32_t *)v53;
        *((uint32_t *)v52 + 1) = v40;
        v27 = &a1[16 * v49 + 8];
        v28 = 2 * ((v25 - 2) >> 1) + 1;
      }
      if ( v46 < v28 )
      {
        v33 = (v28 - 1) / 2;
        if ( v29 > *(float *)&a1[8 * v33 + 4] )
        {
          for ( k = v28; ; k = v44 )
          {
            v27 = &a1[8 * v33];
            v35 = *(float *)v27;
            *(uint32_t *)&a1[8 * k + 4] = *((uint32_t *)v27 + 1);
            *(float *)&a1[8 * k] = v35;
            if ( v46 >= v33 || v29 <= *(float *)&a1[8 * ((v33 - 1) / 2) + 4] )
              break;
            v44 = v33;
            v33 = (v33 - 1) / 2;
          }
        }
      }
      v48 -= 8;
      *(float *)v27 = v50;
      *((float *)v27 + 1) = v29;
      if ( v46 == 0 )
        break;
      --v46;
      v27 = v48;
      v26 = (v25 - 1) >> 1;
    }
    v45 = v54;
    while ( 1 )
    {
      v45 -= 2;
      v20 = *((uint32_t *)a1 + 1);
      v43 = 0;
      v21 = v45[1];
      v51 = *v45;
      *v45 = *(float *)a1;
      *((uint32_t *)v45 + 1) = v20;
      v22 = 0;
      v47 = ((char *)v45 - a1) >> 3;
      result = (int)(uintptr_t)(a1);
      if ( (v47 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v23 = 2 * (v22 + 1) - 1;
          result = (int)(uintptr_t)(&a1[8 * v23]);
          if ( *(float *)&a1[16 * v22 + 20] >= *(float *)(result + 4) )
          {
            result = (int)(uintptr_t)(&a1[16 * v22 + 16]);
            v23 = 2 * (v22 + 1);
          }
          v43 = v23;
          v24 = *(uint32_t *)result;
          *(uint32_t *)&a1[8 * v22 + 4] = *(uint32_t *)(result + 4);
          *(uint32_t *)&a1[8 * v22] = v24;
          if ( (v47 - 1) / 2 <= v23 )
            break;
          v22 = v23;
        }
      }
      if ( (v47 & 1) == 0 && v43 == (v47 - 2) / 2 )
        break;
      if ( v43 > 0 )
        goto LABEL_56;
LABEL_33:
      *(float *)result = v51;
      *(float *)(result + 4) = v21;
      if ( (char *)v45 - a1 <= 15 )
        return result;
    }
    v43 = 2 * v43 + 1;
    v36 = &a1[8 * v43];
    v37 = *(uint32_t *)v36;
    *(uint32_t *)(result + 4) = *((uint32_t *)v36 + 1);
    *(uint32_t *)result = v37;
    result = (int)(uintptr_t)(v36);
LABEL_56:
    v38 = (v43 - 1) >> 1;
    if ( v21 > *(float *)&a1[8 * v38 + 4] )
    {
      while ( 1 )
      {
        result = (int)(uintptr_t)(&a1[8 * v38]);
        v39 = *(uint32_t *)(result + 4);
        *(uint32_t *)&a1[8 * v43] = *(uint32_t *)result;
        *(uint32_t *)&a1[8 * v43 + 4] = v39;
        if ( v38 == 0 || v21 <= *(float *)&a1[8 * ((v38 - 1) >> 1) + 4] )
          break;
        v43 = v38;
        v38 = (v38 - 1) >> 1;
      }
    }
    goto LABEL_33;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_2b0dda  (binary VA: 0x714360)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<PathFindingNodeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>>,int,PathFindingNodeDist<WaypointPathFindingEdge *>,PathFindingNodeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::adjust_heap_gnu_cxx_normal_iterator_2b0dda(int a1, int a2, int a3, int a4, float a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  int v12;
  float v14;

  v5 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    do
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( *(float *)(a1 + 16 * (v5 + 1) + 4) >= *(float *)(v7 + 4) )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      v5 = v6;
    }
    while ( v6 < (a3 - 1) / 2 );
  }
  if ( (a3 & 1) == 0 && (v9 = (a3 - 2) / 2) == v5 )
  {
    v5 = 2 * v5 + 1;
    v10 = (float *)(a1 + 8 * v5);
    v14 = *v10;
    *(float *)(a1 + 8 * v9 + 4) = v10[1];
    *(float *)(a1 + 8 * v9) = v14;
  }
  else
  {
    v10 = (float *)(a1 + 8 * v5);
  }
  if ( a2 < v5 )
  {
    v11 = (v5 - 1) / 2;
    if ( a5 > *(float *)(a1 + 8 * v11 + 4) )
    {
      while ( 1 )
      {
        v10 = (float *)(a1 + 8 * v11);
        v12 = *(uint32_t *)v10;
        *(float *)(a1 + 8 * v5 + 4) = v10[1];
        *(uint32_t *)(a1 + 8 * v5) = v12;
        if ( a2 >= v11 || a5 <= *(float *)(a1 + 8 * ((v11 - 1) / 2) + 4) )
          break;
        v5 = v11;
        v11 = (v11 - 1) / 2;
      }
    }
  }
  *(uint32_t *)v10 = a4;
  v10[1] = a5;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7  (binary VA: 0x714480)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<PathFindingNodeDist<WaypointPathFindingEdge *> *,std::vector<PathFindingNodeDist<WaypointPathFindingEdge *>>>,int,PathFindingNodeDistLt<WaypointPathFindingEdge *>>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7(char *a1, char *a2, int a3)
{
  int result;
  char *v4;
  float v5; // xmm0_4
  char *v6;
  float v7; // xmm1_4
  float v8; // xmm2_4
  int v9;
  float *v10;
  int v11;
  float *v12;
  float *i;
  float v14; // xmm1_4
  float *v15;
  float v16;
  int v17;
  int v18;
  int v19;
  int v20;
  float v21; // xmm2_4
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  char *v27;
  int v28;
  float v29; // xmm2_4
  int j;
  int v31;
  float v32;
  int v33;
  int k;
  float v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  char *v41;
  float *v42;
  int v43;
  int v44;
  float *v45;
  int v46;
  int v47;
  char *v48;
  int v49;
  float v50;
  float v51;
  char *v52;
  char *v53;
  float *v54;

  result = a2 - a1;
  if ( a2 - a1 > 135 )
  {
    if ( a3 != 0 )
    {
      v42 = (float *)a2;
      v4 = a1;
      while ( 1 )
      {
        --a3;
        v5 = *((float *)v4 + 1);
        v6 = &v4[8 * (result >> 4)];
        v7 = *((float *)v6 + 1);
        if ( v7 <= v5 )
          break;
        v8 = *(v42 - 1);
        if ( v8 > v7 )
          goto LABEL_22;
        if ( v8 > v5 )
        {
          v9 = *(uint32_t *)v4;
          v10 = v42;
LABEL_8:
          v11 = *((uint32_t *)v10 - 2);
          *((float *)v4 + 1) = *(v10 - 1);
          *(uint32_t *)v4 = v11;
          *((uint32_t *)v10 - 2) = v9;
          v8 = v5;
          *(v10 - 1) = v5;
          v5 = *((float *)v4 + 1);
        }
LABEL_9:
        v12 = v42;
        for ( i = (float *)(a1 + 8); ; i += 2 )
        {
          while ( 1 )
          {
            v14 = i[1];
            if ( v5 <= v14 )
              break;
            i += 2;
          }
          v15 = v12 - 4;
          v12 -= 2;
          if ( v8 > v5 )
          {
            do
            {
              v12 = v15;
              v15 -= 2;
            }
            while ( v5 < v15[3] );
          }
          if ( v12 <= i )
            break;
          v16 = *i;
          v17 = *((uint32_t *)v12 + 1);
          *i = *v12;
          *((uint32_t *)i + 1) = v17;
          *v12 = v16;
          v12[1] = v14;
          v8 = *(v12 - 1);
          v5 = *((float *)v4 + 1);
        }
        v41 = v4;
        g4_std::introsort_loop_gnu_cxx_normal_iterator_9323e7(
          (char *)(i),
          (char *)(v42),
          a3);
        v4 = v41;
        result = (char *)i - v41;
        if ( (char *)i - v41 <= 135 )
          return result;
        if ( a3 == 0 )
          goto LABEL_36;
        v42 = i;
      }
      v8 = *(v42 - 1);
      if ( v8 > v5 )
        goto LABEL_9;
      if ( v8 <= v7 )
      {
LABEL_22:
        v18 = *(uint32_t *)v4;
        v19 = *((uint32_t *)v6 + 1);
        *(uint32_t *)v4 = *(uint32_t *)v6;
        *((uint32_t *)v4 + 1) = v19;
        *(uint32_t *)v6 = v18;
        *((float *)v6 + 1) = v5;
        v8 = *(v42 - 1);
        v5 = *((float *)v4 + 1);
        goto LABEL_9;
      }
      v9 = *(uint32_t *)v4;
      v10 = v42;
      goto LABEL_8;
    }
    i = (float *)a2;
LABEL_36:
    v25 = result >> 3;
    v54 = i;
    v49 = (v25 - 2) >> 1;
    v46 = v49;
    v26 = (v25 - 1) >> 1;
    v52 = &a1[8 * v49];
    v53 = &a1[16 * v49 + 8];
    v48 = v52;
    v27 = v52;
    while ( 1 )
    {
      v28 = v46;
      v50 = *(float *)v27;
      v29 = *((float *)v27 + 1);
      if ( v46 < v26 )
      {
        for ( j = v46; ; j = v31 )
        {
          v31 = 2 * (j + 1) - 1;
          v27 = &a1[8 * v31];
          if ( *(float *)&a1[16 * j + 20] >= *((float *)v27 + 1) )
          {
            v27 = &a1[16 * j + 16];
            v31 = 2 * (j + 1);
          }
          v32 = *(float *)v27;
          *(uint32_t *)&a1[8 * j + 4] = *((uint32_t *)v27 + 1);
          *(float *)&a1[8 * j] = v32;
          if ( v31 >= (v25 - 1) >> 1 )
            break;
        }
        v28 = v31;
      }
      if ( (v25 & 1) == 0 && v49 == v28 )
      {
        v40 = *((uint32_t *)v53 + 1);
        *(uint32_t *)v52 = *(uint32_t *)v53;
        *((uint32_t *)v52 + 1) = v40;
        v27 = &a1[16 * v49 + 8];
        v28 = 2 * ((v25 - 2) >> 1) + 1;
      }
      if ( v46 < v28 )
      {
        v33 = (v28 - 1) / 2;
        if ( v29 > *(float *)&a1[8 * v33 + 4] )
        {
          for ( k = v28; ; k = v44 )
          {
            v27 = &a1[8 * v33];
            v35 = *(float *)v27;
            *(uint32_t *)&a1[8 * k + 4] = *((uint32_t *)v27 + 1);
            *(float *)&a1[8 * k] = v35;
            if ( v46 >= v33 || v29 <= *(float *)&a1[8 * ((v33 - 1) / 2) + 4] )
              break;
            v44 = v33;
            v33 = (v33 - 1) / 2;
          }
        }
      }
      v48 -= 8;
      *(float *)v27 = v50;
      *((float *)v27 + 1) = v29;
      if ( v46 == 0 )
        break;
      --v46;
      v27 = v48;
      v26 = (v25 - 1) >> 1;
    }
    v45 = v54;
    while ( 1 )
    {
      v45 -= 2;
      v20 = *((uint32_t *)a1 + 1);
      v43 = 0;
      v21 = v45[1];
      v51 = *v45;
      *v45 = *(float *)a1;
      *((uint32_t *)v45 + 1) = v20;
      v22 = 0;
      v47 = ((char *)v45 - a1) >> 3;
      result = (int)(uintptr_t)(a1);
      if ( (v47 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v23 = 2 * (v22 + 1) - 1;
          result = (int)(uintptr_t)(&a1[8 * v23]);
          if ( *(float *)&a1[16 * v22 + 20] >= *(float *)(result + 4) )
          {
            result = (int)(uintptr_t)(&a1[16 * v22 + 16]);
            v23 = 2 * (v22 + 1);
          }
          v43 = v23;
          v24 = *(uint32_t *)result;
          *(uint32_t *)&a1[8 * v22 + 4] = *(uint32_t *)(result + 4);
          *(uint32_t *)&a1[8 * v22] = v24;
          if ( (v47 - 1) / 2 <= v23 )
            break;
          v22 = v23;
        }
      }
      if ( (v47 & 1) == 0 && v43 == (v47 - 2) / 2 )
        break;
      if ( v43 > 0 )
        goto LABEL_56;
LABEL_33:
      *(float *)result = v51;
      *(float *)(result + 4) = v21;
      if ( (char *)v45 - a1 <= 15 )
        return result;
    }
    v43 = 2 * v43 + 1;
    v36 = &a1[8 * v43];
    v37 = *(uint32_t *)v36;
    *(uint32_t *)(result + 4) = *((uint32_t *)v36 + 1);
    *(uint32_t *)result = v37;
    result = (int)(uintptr_t)(v36);
LABEL_56:
    v38 = (v43 - 1) >> 1;
    if ( v21 > *(float *)&a1[8 * v38 + 4] )
    {
      while ( 1 )
      {
        result = (int)(uintptr_t)(&a1[8 * v38]);
        v39 = *(uint32_t *)(result + 4);
        *(uint32_t *)&a1[8 * v43] = *(uint32_t *)result;
        *(uint32_t *)&a1[8 * v43 + 4] = v39;
        if ( v38 == 0 || v21 <= *(float *)&a1[8 * ((v38 - 1) >> 1) + 4] )
          break;
        v43 = v38;
        v38 = (v38 - 1) >> 1;
      }
    }
    goto LABEL_33;
  }
  return result;
}


