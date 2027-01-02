#include "Core/Utils/DecompTypes.h"
#include "Game/Physics/Havok/PhysicsHavokBuoyancyAction.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.h"
#include <new>

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_6bf040(void);
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::addToWorld_thunk  (binary VA: 0x6bb320)
// Original: PhysicsHavokBuoyancyAction::addToWorld_thunk
// ----------------------------------------------------------------------------
hkpAction::Self * PhysicsHavokBuoyancyAction::addToWorld_thunk(int a1, int a2)
{
  return PhysicsHavokBuoyancyAction::addToWorld((hkpAction::Self *)(a1 - 28), a2);
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::addToWorld  (binary VA: 0x6bb330)
// Original: PhysicsHavokBuoyancyAction::addToWorld
// ----------------------------------------------------------------------------
hkpAction::Self * PhysicsHavokBuoyancyAction::addToWorld(hkpAction::Self *a1, int a2)
{
  hkpAction::Self *result;

  result = a1;
  if ( *((uint32_t *)a1 + 2) == 0 )
    return (hkpAction::Self *)hkpWorld::addAction(*(hkpWorld::Self **)(a2 + 8), a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::removeReference_thunk  (binary VA: 0x6bcea0)
// Original: PhysicsHavokBuoyancyAction::removeReference_thunk
// ----------------------------------------------------------------------------
int PhysicsHavokBuoyancyAction::removeReference_thunk(int a1)
{
  return PhysicsHavokBuoyancyAction::removeReference(a1 - 28);
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::removeReference  (binary VA: 0x6bceb0)
// Original: PhysicsHavokBuoyancyAction::removeReference
// ----------------------------------------------------------------------------
int PhysicsHavokBuoyancyAction::removeReference(int a1)
{
  bool v1;
  int32_t v2;
  int v3;
  int32_t v4;
  int result;
  int32_t v6; // ett

  v1 = *(uint16_t *)(a1 + 6) == 0;
  *(uint32_t *)(a1 + 24) = 0;
  if ( !v1 )
  {
    do
    {
      v2 = *(uint32_t *)(a1 + 4);
      HIWORD(v3) = HIWORD(v2);
      LOWORD(v3) = 0;
      v4 = v3 | (uint16_t)(v2 - 1);
      v6 = v2;
      result = __sync_val_compare_and_swap((volatile int32_t *)(a1 + 4), v2, v4);
    }
    while ( v6 != result );
    if ( (uint16_t)v4 == 0 )
      return G4_VCALL<int>(a1, 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::applyAction  (binary VA: 0x6bf040)
// Original: PhysicsHavokBuoyancyAction::applyAction
// ----------------------------------------------------------------------------
int PhysicsHavokBuoyancyAction::applyAction(long double a1, int a2, int a3, const hkMatrix3f::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, float a18, float a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, float a57, float a58, float a59, float a60, float a61, float a62, float a63, float a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6bf040)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::clone  (binary VA: 0x6d3230)
// Original: PhysicsHavokBuoyancyAction::clone
// ----------------------------------------------------------------------------
int PhysicsHavokBuoyancyAction::clone()
{
  int v2[3];
  int v3[128];

  hkErrStream::Construct((hkErrStream::Self *)v2, (hkString::Self *)v3, 512);
  hkOstream::opShl((int)(uintptr_t)(v2), (hkString::Self *)"Clonning not implemented");
  if ( hkError::messageError(
         (hkError::Self *)0xF894A7BF,
         (int)(uintptr_t)(v3),
         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\Game\\Physics\\Havok\\/Physic"
         "sHavokBuoyancyAction.h",
         (const char *)&word_2C + 1) != 0 )
    __builtin_debugtrap();
  hkErrStream::Destroy((hkErrStream::Self *)v2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3490  (binary VA: 0x6d3490)
// Original: sub_6D3490
// ----------------------------------------------------------------------------
int sub_6D3490(int a1)
{
  return ((sub_6D34A0((hkpUnaryAction::Self *)(a1 - 28))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6D35F0  (binary VA: 0x6d35f0)
// Original: sub_6D35F0
// ----------------------------------------------------------------------------
int sub_6D35F0(int a1)
{
  return PhysicsHavokBuoyancyAction::Destroy((hkpUnaryAction::Self *)(a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: PhysicsHavokBuoyancyAction::Destroy  (binary VA: 0x6d3600)
// Original: PhysicsHavokBuoyancyAction::Destroy
// ----------------------------------------------------------------------------
int PhysicsHavokBuoyancyAction::Destroy(hkpUnaryAction::Self *a1)
{
  reinterpret_cast<PhysicsHavokBuoyancyAction *>(a1)->PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction();
  PhysicsHavokBuoyancyAction::operator delete(a1, sizeof(PhysicsHavokBuoyancyAction));
  return 0;
}

// ============================================================================
// Extracted from TU07_HavokVehicleAndBuoyancy.cpp (Wave 3B Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_6CB430  (binary VA: 0x6cb430)
// Original: sub_6CB430
// ----------------------------------------------------------------------------
int sub_6CB430(hkpUnaryAction::Self *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  hkGeometryUtils::Self *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  float v18; // xmm5_4
  float v19; // xmm4_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  hkpUnaryAction::Self *v24;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  float *v29;
  float v30; // xmm1_4
  float v31; // xmm6_4
  float v32; // xmm4_4
  float v33; // xmm0_4
  float v34; // xmm3_4
  float v35; // xmm5_4
  float v36; // xmm6_4
  float v37; // xmm3_4
  __m128i v38;
  float v39; // xmm1_4
  __m128i v40;
  int v41;
  int result;
  float v43;
  hkGeometryUtils::Self *v44;
  float v45;
  void *v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  hkpUnaryAction::Self *v53;
  int v54;
  float *v55;
  alignas(4) uint8_t v56[16];
  alignas(4) char v57[4];
  struct alignas(4) HkArrayGeom {
    int data;
    int size;
    int cap;
  } geom_arr;
  uint32_t v61[10];

  v3 = a3;
  v4 = a2;
  v53 = a1;
  hkpUnaryAction::Construct(a1, nullptr, 0);
  *(uint32_t *)v53 = ((uint32_t)(uintptr_t)&off_20578A8);
  *((uint32_t *)v53 + 7) = ((uint32_t)(uintptr_t)&off_20578E0);
  *((uint32_t *)v53 + 8) = v4;
  *((uint32_t *)v53 + 10) = 0;
  *((uint32_t *)v53 + 11) = 0;
  *((uint32_t *)v53 + 12) = 0x80000000;
  *((uint32_t *)v53 + 13) = 0;
  *((uint32_t *)v53 + 14) = 0;
  *((uint32_t *)v53 + 15) = 0x80000000;
  hkpEntity::addEntityListener(v3, (char *)v53 + 28);
  v5 = *((uint32_t *)v53 + 8);
  *((uint32_t *)v53 + 6) = v3;
  *((uint32_t *)v53 + 9) = *(uint32_t *)(v5 + 4);
  hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Construct((hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *)v57);
  hkpShapeDisplayBuilder::Construct(
    (hkpShapeDisplayBuilder::Self *)v61,
    (const hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *)v57);
  v6 = *(uint32_t *)(v3 + 16);
  geom_arr.data = 0;
  geom_arr.size = 0;
  geom_arr.cap = 0x80000000;
  hkpShapeDisplayBuilder::buildDisplayGeometries(v61, v6, &geom_arr);
  if ( geom_arr.size > 0 )
  {
    v47 = 0;
    v46 = (char *)v53 + 52;
    do
    {
      (*(void (**)(uint32_t))(**(uint32_t **)(geom_arr.data + 4 * v47) + 20))(*(uint32_t *)(geom_arr.data + 4 * v47));
      v48 = *(uint32_t *)(geom_arr.data + 4 * v47);
      v7 = *(hkGeometryUtils::Self **)(v48 + 8);
      hkGeometryUtils::weldVertices(v7, (hkGeometry::Self *)0x3A83126F);
      v8 = *((uint32_t *)v7 + 2);
      v51 = *((uint32_t *)v7 + 3);
      v49 = *((uint32_t *)v53 + 11);
      v54 = v51 + v49;
      v9 = *((uint32_t *)v53 + 12) & 0x3FFFFFFF;
      v10 = v49;
      if ( v51 + v49 > v9 )
      {
        v11 = 2 * v9;
        if ( v54 >= v11 )
          v11 = v51 + v49;
        hkArrayUtil::reserve(
          (hkArrayUtil::Self *)v56,
          (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
          (char *)v53 + 40,
          v11,
          16);
        v10 = *((uint32_t *)v53 + 11);
      }
      v12 = *((uint32_t *)v53 + 10) + 16 * v10;
      if ( v51 > 0 )
      {
        v13 = 0;
        v14 = 0;
        do
        {
          ++v14;
          *(uint32_t *)(v12 + v13) = *(uint32_t *)(v8 + v13);
          *(uint32_t *)(v12 + v13 + 4) = *(uint32_t *)(v8 + v13 + 4);
          *(uint32_t *)(v12 + v13 + 8) = *(uint32_t *)(v8 + v13 + 8);
          *(uint32_t *)(v12 + v13 + 12) = *(uint32_t *)(v8 + v13 + 12);
          v13 += 16;
        }
        while ( v14 != v51 );
      }
      *((uint32_t *)v53 + 11) = v54;
      v15 = *((uint32_t *)v7 + 6);
      v16 = *((uint32_t *)v53 + 14) + v15 + 1;
      if ( v16 > ((int32_t)(*((uint32_t *)v53 + 15) & 0x3FFFFFFF)) )
      {
        hkArrayUtil::reserve((hkArrayUtil::Self *)v56, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v46, v16, 32);
        v15 = *((uint32_t *)v7 + 6);
      }
      if ( v15 > 0 )
      {
        v52 = 0;
        v44 = v7;
        do
        {
          v24 = v53;
          v25 = *((uint32_t *)v53 + 14);
          if ( v25 == (*((uint32_t *)v53 + 15) & 0x3FFFFFFF) )
          {
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)v46,
              32,
              0);
            v24 = v53;
            v25 = *((uint32_t *)v53 + 14);
          }
          *((uint32_t *)v24 + 14) = v25 + 1;
          v26 = (uint32_t *)(*((uint32_t *)v44 + 5) + 16 * v52);
          v27 = *((uint32_t *)v44 + 2);
          v28 = *((uint32_t *)v24 + 13) + 32 * v25;
          v29 = (float *)(v27 + 16 * *v26);
          v50 = v27 + 16 * v26[1];
          v55 = (float *)(v27 + 16 * v26[2]);
          *(uint32_t *)(v28 + 16) = *v26 + v49;
          *(uint32_t *)(v28 + 20) = *(uint32_t *)(*((uint32_t *)v44 + 5) + 16 * v52 + 4) + v49;
          *(uint32_t *)(v28 + 24) = *(uint32_t *)(*((uint32_t *)v44 + 5) + 16 * v52 + 8) + v49;
          v30 = *(float *)v50 - *v29;
          v31 = v29[1];
          v32 = *v55 - *v29;
          v33 = *(float *)(v50 + 4) - v31;
          v34 = v29[2];
          v35 = v55[1] - v31;
g4_m128_raw(v38) = *(unsigned int *)(v50 + 8);
          v36 = v55[2] - v34;
          *(float *)g4_m128_ptr<int32_t>(v38) = *(float *)g4_m128_ptr<int32_t>(v38) - v34;
          v37 = (float)(v36 * v33) - (float)(v35 * *(float *)g4_m128_ptr<int32_t>(v38));
          *(float *)g4_m128_ptr<int32_t>(v38) = (float)(*(float *)g4_m128_ptr<int32_t>(v38) * v32) - (float)(v36 * v30);
          v39 = (float)(v30 * v35) - (float)(v33 * v32);
          v40 = v38;
          *(float *)v28 = v37;
          *(uint32_t *)(v28 + 12) = 0;
          *(uint32_t *)(v28 + 4) =g4_m128_lane<int32_t>(v38, 0);
          *(float *)(v28 + 8) = v39;
          *(float *)g4_m128_ptr<int32_t>(v40) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v38) * *(float *)g4_m128_ptr<int32_t>(v38))
                                          + (float)(v37 * v37))
                                  + (float)(v39 * v39);
          if ( *(float *)g4_m128_ptr<int32_t>(v40) > 0.0 )
          {
            v17 = ((_mm_cvtsi128_si32(v40) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v40) >> 1));
            v18 = (float)(1.5
                        - (float)((float)(*(float *)&v17 * *(float *)&v17) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v40))))
                * *(float *)&v17;
            v19 = (float)(1.5 - (float)((float)(v18 * v18) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v40)))) * v18;
            v20 = (float)(1.5 - (float)((float)(v19 * v19) * (float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v40)))) * v19;
            v21 = v37 * v20;
            v22 = *(float *)g4_m128_ptr<int32_t>(v38) * v20;
            v23 = v39 * v20;
            *(float *)v28 = v21;
            *(float *)(v28 + 4) = v22;
            *(float *)(v28 + 8) = v23;
            v45 = -(float)((float)((float)(v22 * v29[1]) + (float)(v21 * *v29)) + (float)(v23 * v29[2]));
            hkVector4f::setRotatedDir((hkVector4f::Self *)v28, (const hkMatrix3f::Self *)(v48 + 16), (const hkVector4f::Self *)v28);
            *(float *)(v28 + 12) = v45;
          }
          else
          {
            --*((uint32_t *)v53 + 14);
          }
          ++v52;
        }
        while ( (int32_t)(*((uint32_t *)v44 + 6)) > v52 );
      }
      v41 = *(uint32_t *)(geom_arr.data + 4 * v47);
      if ( v41 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v41 + 4))(*(uint32_t *)(geom_arr.data + 4 * v47));
      ++v47;
    }
    while ( geom_arr.size > v47 );
  }
  result = geom_arr.cap;
  geom_arr.size = 0;
  if ( geom_arr.cap >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             geom_arr.data,
             4 * geom_arr.cap);
  return result;
}



// ============================================================================
// Address:   0x6cb970 (size: 64 bytes)
// Symbol:    sub_6CB970
// Demangled: sub_6CB970
// ============================================================================
int (**sub_6CB970(uint32_t *a1, int *a2))(int)
{
  sub_6A08F0((int)(uintptr_t)(a1), a2);
  *a1 = (uint32_t)(uintptr_t)(&off_2057908);
  return (int (**)(int))(uintptr_t)(&off_2057908);
}
// ----------------------------------------------------------------------------
// Function: sub_6D34A0  (binary VA: 0x6d34a0)
// Original: sub_6D34A0
// ----------------------------------------------------------------------------
void sub_6D34A0(hkpUnaryAction::Self *a1)
{
  reinterpret_cast<PhysicsHavokBuoyancyAction *>(a1)->PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction();
}



// ============================================================================
// Address:   0x6d3550 (size: 156 bytes)
// Symbol:    sub_6D3550
// Demangled: sub_6D3550
// ============================================================================
int (**sub_6D3550(uint32_t *a1))(int)
{
  int v1;
  int v2;

  *a1 = ((uint32_t)(uintptr_t)&off_20586B8);
  v1 = a1[7];
  a1[6] = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[5],
      16 * v1);
  v2 = a1[4];
  a1[5] = 0;
  a1[7] = 0x80000000;
  a1[3] = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a1[2],
      16 * v2);
  a1[2] = 0;
  a1[4] = 0x80000000;
  *a1 = ((uint32_t)(uintptr_t)&off_2054CB8);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2054CB8));
}
// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

