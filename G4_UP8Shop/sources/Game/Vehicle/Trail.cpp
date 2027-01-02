#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Rendering/WorldAndRenderManagers.h"

#include <cstddef>
#include <cstring>
#include <new>

// ----------------------------------------------------------------------------
// Function: sub_61ECD0  (binary VA: 0x61ecd0)
// Original: sub_61ECD0
// ----------------------------------------------------------------------------
int sub_61ECD0(uint32_t *a1)
{
  reinterpret_cast<TrailMgr *>(a1)->TrailMgr::~TrailMgr();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_61F150  (binary VA: 0x61f150)
// Original: sub_61F150
// ----------------------------------------------------------------------------
void sub_61F150(char *a1)
{
  auto *self = reinterpret_cast<TrailMgr *>(a1);
  self->TrailMgr::~TrailMgr();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_625E70  (binary VA: 0x625e70)
// Original: Trail::~Trail()
// ----------------------------------------------------------------------------
int32_t sub_625E70(void *a1)
{
  auto *self = static_cast<Trail *>(a1);
  self->Trail::~Trail();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_625F90  (binary VA: 0x625f90)
// Original: Trail::~Trail() [D0]
// ----------------------------------------------------------------------------
void sub_625F90(void *a1)
{
  auto *self = static_cast<Trail *>(a1);
  self->Trail::~Trail();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_634800  (binary VA: 0x634800)
// Original: Trail::Trail()
// ----------------------------------------------------------------------------
void *sub_634800(void *a1)
{
  new (a1) Trail();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6348C0  (binary VA: 0x6348c0)
// Original: sub_6348C0
// ----------------------------------------------------------------------------
void sub_6348C0(int a1)
{
  int v1;
  volatile int32_t *v2;
  void *v3;

  v1 = *(uint32_t *)(a1 + 100);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 132))(*(uint32_t *)(a1 + 100));
  v2 = *(volatile int32_t **)(a1 + 96);
  if ( v2 != nullptr )
  {
    *(uint32_t *)(a1 + 96) = 0;
    sub_5459C0(v2);
  }
  v3 = *(void **)(a1 + 36);
  *(uint32_t *)(a1 + 4) = 600;
  *(uint32_t *)(a1 + 8) = 1103626240;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  if ( v3 != nullptr )
    opDeleteArray(v3);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 84) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_634980  (binary VA: 0x634980)
// Original: sub_634980
// ----------------------------------------------------------------------------
int sub_634980(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  bool v8; // cc
  int v9;
  uint32_t *v11;
  volatile int32_t *v12;
  unsigned int *v13;
  int v14;
  uint8_t *v15;
  int v16;
  int v17;
  uint8_t *v18;
  char v19;
  int v20;
  int v21;
  glitch::video::IBuffer::Self *v22;
  int v23;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 16);
  *(uint32_t *)(a1 + 44) = 0;
  if ( v2 <= 0 )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 100) + 76))(*(uint32_t *)(a1 + 100), v1);
  v3 = *(uint32_t *)(a1 + 36);
  if ( (int)--*(uint32_t *)(v3 + 24) >= 0 )
    v1 = *(uint32_t *)(v3 + 24);
  *(uint32_t *)(v3 + 24) = v1;
  v4 = 0;
  if ( *(int *)(*(uint32_t *)(a1 + 36) + 24) <= 0 )
  {
LABEL_12:
    v1 = 0;
    v9 = 2 * (3 * *(uint32_t *)(a1 + 44) - 3);
    if ( v9 <= 0 )
      return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 100) + 76))(*(uint32_t *)(a1 + 100), v1);
    goto LABEL_13;
  }
  while ( 1 )
  {
    ++v4;
    v7 = *(uint32_t *)(a1 + 44) + 1;
    v8 = (int32_t)*(uint32_t *)(a1 + 16) <= v4;
    *(uint32_t *)(a1 + 44) = v7;
    if ( v8 )
      break;
    v5 = *(uint32_t *)(a1 + 36) + 32 * v4;
    --*(uint32_t *)(v5 + 24);
    v6 = 0;
    if ( *(int *)(v5 + 24) >= 0 )
      v6 = *(uint32_t *)(v5 + 24);
    *(uint32_t *)(v5 + 24) = v6;
    if ( *(int *)(*(uint32_t *)(a1 + 36) + 32 * v4 + 24) <= 0 )
      goto LABEL_12;
  }
  v9 = 2 * (3 * v7 - 3);
  v1 = 0;
  if ( v9 > 0 )
  {
LABEL_13:
    v11 = *(uint32_t **)(a1 + 96);
    v11[7] = *(uint32_t *)(a1 + 28);
    v11[5] = v9;
    v11[4] = 0;
    v11[6] = 0;
    v12 = *(volatile int32_t **)(a1 + 92);
    v13 = nullptr;
    v22 = (glitch::video::IBuffer::Self *)v12;
    if ( v12 != nullptr )
    {
      __sync_add_and_fetch(v12 + 1, 1u);
      v13 = *(unsigned int **)(a1 + 92);
    }
    v14 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 2u, 0, v13[5], 0);
    v23 = v14;
    if ( *(int *)(a1 + 16) > 0 )
    {
      v15 = (uint8_t *)(v14 + 27);
      v21 = v14 + 24;
      v16 = 0;
      v20 = v14 + 60;
      do
      {
        v19 = 0;
        v17 = *(uint32_t *)(a1 + 36) + 32 * v16;
        if ( *(uint8_t *)(v17 + 28) == 0 )
          v19 = (int)(float)((float)((float)*(int *)(v17 + 24) / (float)*(int *)(a1 + 4)) * 232.0);
        v18 = &v15[-v21];
        ++v16;
        *v15 = v19;
        v15 += 72;
        v18[v20] = v19;
      }
      while ( (int32_t)*(uint32_t *)(a1 + 16) > v16 );
    }
    if ( v23 != 0 )
      glitch::video::IBuffer::unmap(v22);
    v1 = 1;
    if ( v22 != nullptr )
      sub_5459C0((volatile int32_t *)v22);
  }
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 100) + 76))(*(uint32_t *)(a1 + 100), v1);
}

// ----------------------------------------------------------------------------
// Function: nullsub_94  (binary VA: 0x634b58)
// Original: nullsub_94
// ----------------------------------------------------------------------------
void nullsub_94()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_634BC0  (binary VA: 0x634bc0)
// Original: sub_634BC0
// ----------------------------------------------------------------------------
int sub_634BC0(int a1, int a2, char a3)
{
  float *v3;
  int v4;
  float v5; // xmm6_4
  float *v6;
  float v7; // xmm5_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm7_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm7_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float v21; // xmm1_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm7_4
  float v25; // xmm1_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm7_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float *v31;
  volatile int32_t *v32;
  unsigned int *v33;
  int v34;
  float v35; // xmm4_4
  float v36; // xmm5_4
  int v37;
  int v38;
  int v39;
  int v40;
  int result;
  float *v42;
  int v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;

  if ( a2 != 0 )
  {
    v6 = *(float **)(a1 + 36);
    v4 = a2;
    v42 = &v6[8 * a2 - 8];
    v3 = &v6[8 * a2];
    v5 = *v3;
    v7 = v3[1];
    v9 = v3[2];
    v8 = *v3 - *v42;
    v10 = v7 - v42[1];
    v11 = v9 - v42[2];
  }
  else
  {
    v3 = *(float **)(a1 + 36);
    v4 = 0;
    v5 = *v3;
    v6 = v3;
    v7 = v3[1];
    v8 = v3[8] - *v3;
    v9 = v3[2];
    v10 = v3[9] - v7;
    v11 = v3[10] - v9;
  }
  v12 = (float)((float)(v10 * v10) + (float)(v8 * v8)) + (float)(v11 * v11);
  if ( v12 != 0.0 )
  {
    v13 = 1.0 / fsqrt(v12);
    v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
    v8 = v8 * v14;
    v10 = v10 * v14;
    v11 = v11 * v14;
  }
  v44 = v3[4];
  v46 = v3[3];
  v15 = (float)(v44 * v8) - (float)(v46 * v10);
  v47 = v3[5];
  v16 = (float)(v46 * v11) - (float)(v8 * v47);
  v17 = (float)(v10 * v47) - (float)(v11 * v44);
  v18 = (float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v15 * v15);
  if ( v18 != 0.0 )
  {
    v19 = 1.0 / fsqrt(v18);
    v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
    v17 = v17 * v20;
    v16 = v16 * v20;
    v15 = v15 * v20;
  }
  v21 = 0.5 * *(float *)(a1 + 8);
  v22 = v17 * v21;
  v23 = v15 * v21;
  v24 = v16 * v21;
  v25 = v5 - v22;
  v26 = v22 + v5;
  v27 = v7 - v24;
  v28 = v24 + v7;
  v48 = v25;
  v45 = v9 - v23;
  v29 = v23 + v9;
  v30 = 0.0;
  if ( *(uint32_t *)(a1 + 44) != a2 )
  {
    v31 = &v6[8 * v4 + 8];
    v30 = fsqrt(
            (float)((float)((float)(v7 - v31[1]) * (float)(v7 - v31[1]))
                  + (float)((float)(v5 - *v31) * (float)(v5 - *v31)))
          + (float)((float)(v9 - v31[2]) * (float)(v9 - v31[2])))
        * 0.001f;
  }
  v32 = *(volatile int32_t **)(a1 + 92);
  v33 = nullptr;
  if ( v32 != nullptr )
  {
    __sync_add_and_fetch(v32 + 1, 1u);
    v33 = *(unsigned int **)(a1 + 92);
  }
  v43 = v4;
  v34 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v33, 2u, 0, v33[5], 0);
  v35 = 0.0;
  v36 = 0.0;
  if ( a2 == 0 )
  {
    v36 = *(float *)(v34 + 100) + v30;
    v35 = *(float *)(v34 + 136) + v30;
  }
  v37 = v34 + 72 * v43;
  v38 = v37 + 36;
  *(float *)(v37 + 4) = v27;
  *(float *)v37 = v48;
  *(float *)(v37 + 8) = v45;
  *(uint32_t *)(v37 + 24) = *(uint32_t *)(a1 + 80);
  *(float *)(v37 + 36) = v26;
  *(float *)(v37 + 40) = v28;
  *(float *)(v37 + 44) = v29;
  *(uint32_t *)(v37 + 60) = *(uint32_t *)(a1 + 80);
  if ( a3 != 0 )
  {
    *(uint32_t *)(v37 + 28) = 0;
    *(uint32_t *)(v37 + 32) = 0;
    *(uint32_t *)(v37 + 64) = 0;
    *(uint32_t *)(v37 + 68) = 0;
    *(uint8_t *)(v37 + 63) = 0;
    *(uint8_t *)(v37 + 27) = 0;
  }
  else
  {
    v39 = *(uint32_t *)(a1 + 12);
    *(float *)(v37 + 28) = v36;
    *(float *)(v37 + 32) = 1.0 - dword_1C81BA4[2 * v39];
    v40 = *(uint32_t *)(a1 + 12);
    *(float *)(v38 + 28) = v35;
    *(float *)(v38 + 32) = 1.0 - *((float *)&unk_1C81BA0 + 2 * v40);
  }
  if ( v34 != 0 )
    glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v32);
  result = (int)(uintptr_t)(v32);
  if ( v32 != nullptr )
    return sub_5459C0(v32);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_634FB0  (binary VA: 0x634fb0)
// Original: Trail::addSegment
// ----------------------------------------------------------------------------
int sub_634FB0(uint32_t *a1, uint32_t *a2, uint32_t *a3, char a4)
{
  struct TrailPoint {
    G4Vec3f pos;        // +0x00..+0x0b
    G4Vec3f dir;        // +0x0c..+0x17
    int32_t lifetimeMs; // +0x18..+0x1b
    uint8_t isNew;      // +0x1c
    uint8_t pad[3];     // +0x1d..+0x1f
  };
  struct TrailVertex {
    G4Vec3f  pos;       // +0x00..+0x0b
    G4Vec3f  normal;    // +0x0c..+0x17
    uint32_t color;     // +0x18..+0x1b
    float    u;         // +0x1c..+0x1f
    float    v;         // +0x20..+0x23
  };
  struct TrailVertexPair {
    TrailVertex left;   // +0x00..+0x23
    TrailVertex right;  // +0x24..+0x47
  };
  static_assert(sizeof(TrailPoint) == 32, "TrailPoint must be 32 bytes");
  static_assert(sizeof(TrailVertexPair) == 72, "TrailVertexPair must be 72 bytes");

  auto *self = reinterpret_cast<G4TrailRaw *>(a1);
  unsigned int *vertexBufferRaw = nullptr;
  auto *vertexBufferRef = static_cast<glitch::video::IBuffer::Self *>(self->m_vertexBuffer);
  if ( vertexBufferRef != nullptr )
  {
    __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(vertexBufferRef) + 1, 1u);
    vertexBufferRaw = static_cast<unsigned int *>(self->m_vertexBuffer);
  }
  int mappedPtr = glitch::video::IBuffer::mapInternal(
    reinterpret_cast<glitch::video::IBuffer::Self *>(vertexBufferRaw),
    2u,
    0,
    vertexBufferRaw[5],
    0);

  int32_t maxPoints = self->m_maxPoints;
  std::memcpy(&self->m_lastPos, a2, sizeof(self->m_lastPos));
  std::memcpy(&self->m_lastDir, a3, sizeof(self->m_lastDir));

  if ( maxPoints - 1 > 0 )
  {
    auto *vertexPairs = reinterpret_cast<TrailVertexPair *>(static_cast<uintptr_t>(mappedPtr));
    for ( int32_t i = maxPoints - 1; i > 0; --i )
    {
      auto *points = static_cast<TrailPoint *>(self->m_points);
      points[i].pos = points[i - 1].pos;
      points[i].dir = points[i - 1].dir;
      points[i].lifetimeMs = points[i - 1].lifetimeMs;
      points[i].isNew = points[i - 1].isNew;
      vertexPairs[i] = vertexPairs[i - 1];
    }
  }

  auto *points = static_cast<TrailPoint *>(self->m_points);
  points[0].lifetimeMs = self->m_maxLifetimeMs;
  std::memcpy(&points[0].pos, a2, sizeof(points[0].pos));
  std::memcpy(&points[0].dir, a3, sizeof(points[0].dir));
  points[0].isNew = static_cast<uint8_t>(a4);

  int32_t activeCount = self->m_activePointCount + 1;
  int32_t maxPointsAfter = self->m_maxPoints;
  self->m_activePointCount = activeCount;
  if ( activeCount > maxPointsAfter )
  {
    self->m_activePointCount = maxPointsAfter;
    activeCount = maxPointsAfter;
  }
  if ( activeCount == 2 )
  {
    sub_634BC0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), 0, a4);
    sub_634BC0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), 1, a4);
    activeCount = self->m_activePointCount;
  }
  if ( activeCount > 1 )
    sub_634BC0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), 0, a4);

  if ( mappedPtr != 0 )
    glitch::video::IBuffer::unmap(vertexBufferRef);
  if ( vertexBufferRef != nullptr )
    return sub_5459C0(reinterpret_cast<volatile int32_t *>(vertexBufferRef));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_635360  (binary VA: 0x635360)
// Original: sub_635360
// ----------------------------------------------------------------------------
int sub_635360(int a1, int a2, uint32_t *a3, char a4)
{
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm2_4
  float v9; // xmm5_4
  float v10; // xmm7_4
  float v12; // xmm6_4
  float v13; // xmm2_4
  float v14; // xmm2_4
  float v15; // xmm5_4
  float v16; // xmm7_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm3_4
  int v20;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t v24[3];
  alignas(8) float v25[3];
  float v26[6];

  if ( *(int *)(a1 + 44) <= 1 )
  {
    sub_634FB0((uint32_t *)a1, (uint32_t *)a2, a3, 1);
    return 1;
  }
  v4 = *(float *)(a1 + 48);
  v5 = *(float *)(a1 + 52);
  v6 = *(float *)a2 - v4;
  v7 = *(float *)(a2 + 4) - v5;
  v8 = v6 * v6;
  v9 = v7 * v7;
  if ( a4 != 0 || (float)(v9 + v8) > *(float *)(a1 + 72) )
  {
    v10 = v9 + v8;
    if ( (float)(v9 + v8) < *(float *)(a1 + 76) )
    {
      *(uint8_t *)(a1 + 84) = 0;
LABEL_6:
      sub_634FB0((uint32_t *)a1, (uint32_t *)a2, a3, 0);
      return 1;
    }
    if ( *(uint8_t *)(a1 + 84) == 0 )
      goto LABEL_6;
    v12 = *(float *)(a1 + 56);
    v13 = *(float *)(a2 + 8);
    v24[0] = *(uint32_t *)(a1 + 60);
    v14 = v13 - v12;
    v24[1] = *(uint32_t *)(a1 + 64);
    v24[2] = *(uint32_t *)(a1 + 68);
    v15 = (float)(v14 * v14) + v10;
    if ( v15 != 0.0 )
    {
      v16 = 1.0 / fsqrt(v15);
      v17 = (float)((float)((float)(v15 * v16) * v16) + -3.0) * (float)(v16 * -0.5);
      v6 = v6 * v17;
      v7 = v7 * v17;
      v14 = v14 * v17;
    }
    v25[0] = v4 + (float)(v6 * 10.0);
    v25[1] = v5 + (float)(v7 * 10.0);
    v25[2] = v12 + (float)(v14 * 10.0);
    sub_634FB0((uint32_t *)a1, v25, v24, 1);
    v18 = *(float *)(a2 + 4) - (float)(v7 * 10.0);
    v19 = *(float *)(a2 + 8) - (float)(v14 * 10.0);
    v26[0] = *(float *)a2 - (float)(v6 * 10.0);
    v26[1] = v18;
    v26[2] = v19;
    sub_634FB0((uint32_t *)a1, v26, a3, 1);
    sub_634FB0((uint32_t *)a1, (uint32_t *)a2, a3, 0);
    *(uint8_t *)(a1 + 84) = 0;
    return 1;
  }
  else
  {
    v20 = *(uint32_t *)(a1 + 36);
    v21 = *(uint32_t *)(a1 + 4);
    *(uint8_t *)(a1 + 84) = 0;
    *(uint32_t *)(v20 + 24) = v21;
    v22 = *(uint32_t **)(a1 + 36);
    *v22 = *(uint32_t *)a2;
    v22[1] = *(uint32_t *)(a2 + 4);
    v22[2] = *(uint32_t *)(a2 + 8);
    v23 = *(uint32_t **)(a1 + 36);
    v23[3] = *a3;
    v23[4] = a3[1];
    v23[5] = a3[2];
    sub_634BC0(a1, 0, 0);
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_635600  (binary VA: 0x635600)
// Original: sub_635600
// ----------------------------------------------------------------------------
void g4_TrailMgr_InitOwnFields(TrailMgr *self)
{
  uint8_t *a1 = reinterpret_cast<uint8_t *>(self);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 92) = 0;
  *(uint32_t *)(a1 + 96) = 0;
  *(uint32_t *)(a1 + 100) = 0;
  *(uint32_t *)(a1 + 104) = 0;
  *(uint32_t *)(a1 + 8) = 600;
  *(uint32_t *)(a1 + 12) = 1103626240;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint8_t *)(a1 + 84) = -1;
  *(uint8_t *)(a1 + 85) = -1;
  *(uint8_t *)(a1 + 86) = -1;
  *(uint8_t *)(a1 + 87) = -1;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint8_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 108) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 212) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 112) = 600;
  *(uint32_t *)(a1 + 116) = 1103626240;
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint8_t *)(a1 + 188) = -1;
  *(uint8_t *)(a1 + 189) = -1;
  *(uint8_t *)(a1 + 190) = -1;
  *(uint8_t *)(a1 + 191) = -1;
  *(uint32_t *)(a1 + 120) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint8_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 260) = 0;
  *(uint32_t *)(a1 + 264) = 0;
  *(uint32_t *)(a1 + 268) = 0;
  *(uint32_t *)(a1 + 272) = 0;
  *(uint32_t *)(a1 + 276) = 0;
  *(uint32_t *)(a1 + 316) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 280) = 0;
  *(uint32_t *)(a1 + 300) = 0;
  *(uint32_t *)(a1 + 304) = 0;
  *(uint32_t *)(a1 + 308) = 0;
  *(uint32_t *)(a1 + 312) = 0;
  *(uint32_t *)(a1 + 216) = 600;
  *(uint32_t *)(a1 + 220) = 1103626240;
  *(uint32_t *)(a1 + 228) = 0;
  *(uint32_t *)(a1 + 232) = 0;
  *(uint32_t *)(a1 + 236) = 0;
  *(uint32_t *)(a1 + 240) = 0;
  *(uint32_t *)(a1 + 244) = 0;
  *(uint32_t *)(a1 + 248) = 0;
  *(uint32_t *)(a1 + 252) = 0;
  *(uint8_t *)(a1 + 292) = -1;
  *(uint8_t *)(a1 + 293) = -1;
  *(uint8_t *)(a1 + 294) = -1;
  *(uint8_t *)(a1 + 295) = -1;
  *(uint32_t *)(a1 + 224) = 0;
  *(uint32_t *)(a1 + 284) = 0;
  *(uint32_t *)(a1 + 288) = 0;
  *(uint32_t *)(a1 + 256) = 0;
  *(uint8_t *)(a1 + 296) = 0;
  *(uint32_t *)(a1 + 364) = 0;
  *(uint32_t *)(a1 + 368) = 0;
  *(uint32_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 376) = 0;
  *(uint32_t *)(a1 + 380) = 0;
  *(uint32_t *)(a1 + 384) = 0;
  *(uint32_t *)(a1 + 404) = 0;
  *(uint32_t *)(a1 + 408) = 0;
  *(uint32_t *)(a1 + 412) = 0;
  *(uint32_t *)(a1 + 416) = 0;
  *(uint32_t *)(a1 + 420) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 320) = 600;
  *(uint32_t *)(a1 + 324) = 1103626240;
  *(uint32_t *)(a1 + 332) = 0;
  *(uint32_t *)(a1 + 336) = 0;
  *(uint32_t *)(a1 + 340) = 0;
  *(uint32_t *)(a1 + 344) = 0;
  *(uint32_t *)(a1 + 348) = 0;
  *(uint32_t *)(a1 + 352) = 0;
  *(uint32_t *)(a1 + 356) = 0;
  *(uint8_t *)(a1 + 396) = -1;
  *(uint8_t *)(a1 + 397) = -1;
  *(uint8_t *)(a1 + 398) = -1;
  *(uint8_t *)(a1 + 399) = -1;
  *(uint32_t *)(a1 + 328) = 0;
  *(uint32_t *)(a1 + 388) = 0;
  *(uint32_t *)(a1 + 392) = 0;
  *(uint32_t *)(a1 + 360) = 0;
  *(uint8_t *)(a1 + 400) = 0;
  *(uint32_t *)(a1 + 468) = 0;
  *(uint32_t *)(a1 + 472) = 0;
  *(uint32_t *)(a1 + 476) = 0;
  *(uint32_t *)(a1 + 480) = 0;
  *(uint32_t *)(a1 + 484) = 0;
  *(uint32_t *)(a1 + 488) = 0;
  *(uint32_t *)(a1 + 508) = 0;
  *(uint32_t *)(a1 + 512) = 0;
  *(uint32_t *)(a1 + 516) = 0;
  *(uint32_t *)(a1 + 520) = 0;
  *(uint32_t *)(a1 + 424) = 600;
  *(uint32_t *)(a1 + 428) = 1103626240;
  *(uint32_t *)(a1 + 436) = 0;
  *(uint32_t *)(a1 + 440) = 0;
  *(uint32_t *)(a1 + 444) = 0;
  *(uint32_t *)(a1 + 524) = (uint32_t)(uintptr_t)(&off_204B618);
  *(uint32_t *)(a1 + 448) = 0;
  *(uint32_t *)(a1 + 452) = 0;
  *(uint32_t *)(a1 + 456) = 0;
  *(uint32_t *)(a1 + 460) = 0;
  *(uint8_t *)(a1 + 500) = -1;
  *(uint8_t *)(a1 + 501) = -1;
  *(uint8_t *)(a1 + 502) = -1;
  *(uint8_t *)(a1 + 503) = -1;
  *(uint32_t *)(a1 + 432) = 0;
  *(uint32_t *)(a1 + 492) = 0;
  *(uint32_t *)(a1 + 496) = 0;
  *(uint32_t *)(a1 + 464) = 0;
  *(uint8_t *)(a1 + 504) = 0;
  *(uint32_t *)(a1 + 572) = 0;
  *(uint32_t *)(a1 + 576) = 0;
  *(uint32_t *)(a1 + 580) = 0;
  *(uint32_t *)(a1 + 584) = 0;
  *(uint32_t *)(a1 + 588) = 0;
  *(uint32_t *)(a1 + 592) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint32_t *)(a1 + 616) = 0;
  *(uint32_t *)(a1 + 620) = 0;
  *(uint32_t *)(a1 + 624) = 0;
  *(uint32_t *)(a1 + 528) = 600;
  *(uint32_t *)(a1 + 532) = 1103626240;
  *(uint32_t *)(a1 + 540) = 0;
  *(uint32_t *)(a1 + 544) = 0;
  *(uint32_t *)(a1 + 548) = 0;
  *(uint32_t *)(a1 + 552) = 0;
  *(uint32_t *)(a1 + 556) = 0;
  *(uint32_t *)(a1 + 560) = 0;
  *(uint32_t *)(a1 + 564) = 0;
  *(uint8_t *)(a1 + 604) = -1;
  *(uint8_t *)(a1 + 605) = -1;
  *(uint8_t *)(a1 + 606) = -1;
  *(uint8_t *)(a1 + 607) = -1;
  *(uint32_t *)(a1 + 536) = 0;
  *(uint32_t *)(a1 + 596) = 0;
  *(uint32_t *)(a1 + 600) = 0;
  *(uint32_t *)(a1 + 568) = 0;
  *(uint8_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 636) = 0;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 644) = 0;
  *(uint32_t *)(a1 + 628) = 0;
  *(uint16_t *)(a1 + 632) = 0;
}

int sub_635600(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) TrailMgr();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_95  (binary VA: 0x635b88)
// Original: nullsub_95
// ----------------------------------------------------------------------------
void nullsub_95()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_635B90  (binary VA: 0x635b90)
// Original: sub_635B90
// ----------------------------------------------------------------------------
int sub_635B90(int a1, int a2)
{
  int result;
  int v3;

  result = *(uint32_t *)(a1 + 636);
  if ( result > 0 )
  {
    result = 0;
    do
    {
      v3 = 104 * result++;
      *(uint32_t *)(a1 + v3 + 12) = a2;
    }
    while ( (int32_t)*(uint32_t *)(a1 + 636) > result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635BC0  (binary VA: 0x635bc0)
// Original: sub_635BC0
// ----------------------------------------------------------------------------
int sub_635BC0(int a1)
{
  int result;
  int v2;

  result = 0;
  v2 = *(uint32_t *)(a1 + 636);
  if ( v2 > 0 )
  {
    if ( *(uint8_t *)(a1 + 628) != 0 )
    {
      while ( ++result != v2 )
      {
        if ( *(uint8_t *)(a1 + result + 628) == 0 )
          goto LABEL_8;
      }
      return 0;
    }
    else
    {
      result = 0;
LABEL_8:
      *(uint8_t *)(a1 + result + 628) = 1;
      result = a1 + 104 * result + 4;
      *(uint8_t *)(result + 84) = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635C10  (binary VA: 0x635c10)
// Original: sub_635C10
// ----------------------------------------------------------------------------
int sub_635C10(int a1, int *a2, int a3)
{
  int result;
  int v4;
  int v5;
  int i;
  int v7;
  int v8;

  result = 0;
  if ( a1 != -4 )
  {
    v4 = *(uint32_t *)(a1 + 636);
    v5 = 0;
    if ( v4 > 0 )
    {
      for ( i = 0; i < v4; ++i )
      {
        if ( *(uint8_t *)(a1 + i + 628) == 0 && *(int *)(*(uint32_t *)(a1 + 104 * i + 40) + 24) <= 0 )
        {
          a2[v5] = a1 + 104 * i + 4;
          *(uint8_t *)(a1 + i + 628) = 1;
          ++v5;
          v4 = *(uint32_t *)(a1 + 636);
        }
      }
    }
    result = 1;
    if ( v5 != a3 )
    {
      if ( v4 <= 0 || a3 <= 0 )
        return 0;
      result = 0;
      v7 = 0;
      v8 = *a2;
      if ( *a2 != 0 )
      {
        do
        {
          if ( v8 == a1 + 104 * result + 4 )
          {
            *(uint8_t *)(a1 + result + 628) = 0;
            ++v7;
          }
          ++result;
          if ( v7 >= a3 )
            break;
          if ( result >= v4 )
            break;
          v8 = a2[v7];
        }
        while ( v8 != 0 );
        return 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_635CF0  (binary VA: 0x635cf0)
// Original: sub_635CF0
// ----------------------------------------------------------------------------
void sub_635CF0(int a1, int a2)
{
  int v2;
  int v3;
  int v4;

  v2 = *(uint32_t *)(a1 + 636);
  if ( v2 > 0 )
  {
    v3 = a1 + 4;
    v4 = 0;
    if ( a1 + 4 == a2 )
    {
LABEL_7:
      *(uint8_t *)(a1 + v4 + 628) = 0;
      *(uint8_t *)(v3 + 84) = 1;
    }
    else
    {
      while ( ++v4 != v2 )
      {
        v3 = a1 + 104 * v4 + 4;
        if ( v3 == a2 )
          goto LABEL_7;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_635D40  (binary VA: 0x635d40)
// Original: sub_635D40
// ----------------------------------------------------------------------------
void sub_635D40(int a1)
{
  int v1;
  int i;

  v1 = *(uint32_t *)(a1 + 636);
  if ( v1 > 0 )
  {
    for ( i = 0; i != v1; ++i )
      *(uint8_t *)(a1 + i + 628) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_635D60  (binary VA: 0x635d60)
// Original: sub_635D60
// ----------------------------------------------------------------------------
int sub_635D60(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  bool v9; // cc
  int v10;
  uint32_t *v11;
  volatile int32_t *v12;
  unsigned int *v13;
  int v14;
  uint8_t *v15;
  int v16;
  int v17;
  uint8_t *v18;
  char v19;
  int v20;
  int i;
  int v22;

  result = *(uint32_t *)(a1 + 636);
  if ( result > 0 )
  {
    for ( i = 0; (int32_t)*(uint32_t *)(a1 + 636) > i; ++i )
    {
      v2 = 0;
      v3 = *(uint32_t *)(a1 + 104 * i + 20);
      *(uint32_t *)(a1 + 104 * i + 48) = 0;
      if ( v3 > 0 )
      {
        v4 = *(uint32_t *)(a1 + 104 * i + 40);
        if ( (int)--*(uint32_t *)(v4 + 24) >= 0 )
          v2 = *(uint32_t *)(v4 + 24);
        *(uint32_t *)(v4 + 24) = v2;
        v5 = 0;
        if ( *(int *)(*(uint32_t *)(a1 + 104 * i + 40) + 24) > 0 )
        {
          while ( 1 )
          {
            ++v5;
            v8 = *(uint32_t *)(a1 + 104 * i + 48) + 1;
            v9 = v5 < (int32_t)*(uint32_t *)(a1 + 104 * i + 20);
            *(uint32_t *)(a1 + 104 * i + 48) = v8;
            if ( !v9 )
              break;
            v6 = *(uint32_t *)(a1 + 104 * i + 40) + 32 * v5;
            --*(uint32_t *)(v6 + 24);
            v7 = 0;
            if ( *(int *)(v6 + 24) >= 0 )
              v7 = *(uint32_t *)(v6 + 24);
            *(uint32_t *)(v6 + 24) = v7;
            if ( *(int *)(*(uint32_t *)(a1 + 104 * i + 40) + 32 * v5 + 24) <= 0 )
              goto LABEL_15;
          }
          v10 = 2 * (3 * v8 - 3);
          v2 = 0;
          if ( v10 <= 0 )
            goto LABEL_13;
LABEL_16:
          v11 = *(uint32_t **)(a1 + 104 * i + 100);
          v11[7] = *(uint32_t *)(a1 + 104 * i + 32);
          v11[5] = v10;
          v11[4] = 0;
          v11[6] = 0;
          v12 = *(volatile int32_t **)(a1 + 104 * i + 96);
          v13 = nullptr;
          if ( v12 != nullptr )
          {
            __sync_add_and_fetch(v12 + 1, 1u);
            v13 = *(unsigned int **)(a1 + 104 * i + 96);
          }
          v14 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 2u, 0, v13[5], 0);
          v22 = v14;
          if ( *(int *)(a1 + 104 * i + 20) > 0 )
          {
            v20 = v14 + 24;
            v15 = (uint8_t *)(v14 + 27);
            v16 = 0;
            do
            {
              v19 = 0;
              v17 = *(uint32_t *)(a1 + 104 * i + 40) + 32 * v16;
              if ( *(uint8_t *)(v17 + 28) == 0 )
                v19 = (int)(float)((float)((float)*(int *)(v17 + 24) / (float)*(int *)(a1 + 104 * i + 8)) * 232.0);
              v18 = &v15[-v20];
              ++v16;
              *v15 = v19;
              v15 += 72;
              v18[v22 + 60] = v19;
            }
            while ( v16 < (int32_t)*(uint32_t *)(a1 + 104 * i + 20) );
          }
          if ( v22 != 0 )
            glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v12);
          v2 = 1;
          if ( v12 != nullptr )
            sub_5459C0(v12);
          goto LABEL_13;
        }
LABEL_15:
        v2 = 0;
        v10 = 2 * (3 * *(uint32_t *)(a1 + 104 * i + 48) - 3);
        if ( v10 > 0 )
          goto LABEL_16;
      }
LABEL_13:
      result = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 104 * i + 104) + 76))(
                 *(uint32_t *)(a1 + 104 * i + 104),
                 v2);
    }
  }
  return result;
}

