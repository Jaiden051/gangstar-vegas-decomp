#include "Core/Utils/DecompTypes.h"
#include "Game/Physics/Havok/PhysicsHavokBuoyancyAction.h"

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
  typedef int _g4_t_v1;
  typedef int _g4_t_v2[3];
  typedef int _g4_t_v3[128];
  enum : size_t {
    _g4_s0 = 608u,
    _g4_s1 = (0u + sizeof(_g4_t_v1)) > _g4_s0 ? (0u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v2)) > _g4_s1 ? (4u + sizeof(_g4_t_v2)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v3)) > _g4_s2 ? (16u + sizeof(_g4_t_v3)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 0u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 4u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 16u);

  hkErrStream::Construct((hkErrStream::Self *)v2, (hkString::Self *)v3, 512);
  hkOstream::opShl((int)(uintptr_t)(v2), (hkString::Self *)"Clonning not implemented");
  if ( hkError::messageError(
         (hkError::Self *)0xF894A7BF,
         (int)(uintptr_t)(v3),
         "F:\\G4\\G4_UP8Shop\\androidPort\\GameSpecific\\..\\..\\project_vs\\..\\sources\\\\Game\\Physics\\Havok\\/Physic"
         "sHavokBuoyancyAction.h",
         (const char *)&word_2C + 1,
         v1) != 0 )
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
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20578A8);
  *((uint32_t *)a1 + 7) = ((uint32_t)(uintptr_t)&off_20578E0);
  v1 = *((uint32_t *)a1 + 15);
  *((uint32_t *)a1 + 14) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)a1 + 13),
      32 * v1);
  v2 = *((uint32_t *)a1 + 12);
  *((uint32_t *)a1 + 13) = 0;
  *((uint32_t *)a1 + 15) = 0x80000000;
  *((uint32_t *)a1 + 11) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)a1 + 10),
      16 * v2);
  *((uint32_t *)a1 + 10) = 0;
  *((uint32_t *)a1 + 7) = (uint32_t)(uintptr_t)(&off_2054DE8);
  *((uint32_t *)a1 + 12) = 0x80000000;
  hkpUnaryAction::Destroy(a1);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 64;
  if ( *((uint16_t *)a1 + 3) != 0xFFFF )
    v4 = *((uint16_t *)a1 + 3);
  return G4_VCALL<int>(v3, 12, a1, v4);
}


