#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldCo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_175e8b0(void);
extern "C" void g4r_175eab0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_175eb70(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_175e030(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_175e030(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_175ed80(void);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::addConstraint  (binary VA: 0x175e030)
// Original: hkpWorldConstraintUtil::addConstraint
// ----------------------------------------------------------------------------
int hkpWorldConstraintUtil::addConstraint(hkpWorldConstraintUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175e030)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::removeConstraint  (binary VA: 0x175e8b0)
// Original: hkpWorldConstraintUtil::removeConstraint
// ----------------------------------------------------------------------------
hkpWorldConstraintUtil::Self * hkpWorldConstraintUtil::removeConstraint(hkpWorldConstraintUtil::Self *self)
{
  return (hkpWorldConstraintUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_175e8b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::getConstraint  (binary VA: 0x175eab0)
// Original: hkpWorldConstraintUtil::getConstraint
// ----------------------------------------------------------------------------
int hkpWorldConstraintUtil::getConstraint(hkpWorldConstraintUtil::Self *self, const hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175eab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::removeAndDeleteModifier  (binary VA: 0x175eb70)
// Original: hkpWorldConstraintUtil::removeAndDeleteModifier
// ----------------------------------------------------------------------------
unsigned int hkpWorldConstraintUtil::removeAndDeleteModifier(uint32_t *a1, uint32_t *a2, int a3, char a4, __m128i a5)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175eb70)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::findModifier  (binary VA: 0x175ed10)
// Original: hkpWorldConstraintUtil::findModifier
// ----------------------------------------------------------------------------
uint16_t * hkpWorldConstraintUtil::findModifier(int a1, int a2)
{
  uint16_t *result;
  int v3;

  result = *(uint16_t **)(a1 + 16);
  if ( result == nullptr )
    return nullptr;
  v3 = *result;
  while ( a2 != v3 )
  {
    result = *((uint16_t **)result + 5);
    v3 = *result;
    if ( (uint16_t)v3 <= 0x1Du )
      return nullptr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::findLastModifier  (binary VA: 0x175ed50)
// Original: hkpWorldConstraintUtil::findLastModifier
// ----------------------------------------------------------------------------
int hkpWorldConstraintUtil::findLastModifier(hkpWorldConstraintUtil::Self *self)
{
  int result;

  result = *((uint32_t *)self + 4);
  if ( result == 0 )
    return 0;
  while ( **(uint16_t **)(result + 20) > 0x1Du )
    result = *(uint32_t *)(result + 20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::addModifier  (binary VA: 0x175ed80)
// Original: hkpWorldConstraintUtil::addModifier
// ----------------------------------------------------------------------------
hkpConstraintOwner::Self * hkpWorldConstraintUtil::addModifier(hkpConstraintOwner::Self **self, hkpConstraintInstance::Self *a2, hkpConstraintOwner::Self *a3, hkpModifierConstraintAtom::Self *a4, __m128i a5, int a6, hkpConstraintOwner::Self *a7, int a8)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkpConstraintOwner::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175ed80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::updateFatherOfMovedAtom  (binary VA: 0x175ef90)
// Original: hkpWorldConstraintUtil::updateFatherOfMovedAtom
// ----------------------------------------------------------------------------
hkpWorldConstraintUtil::Self * hkpWorldConstraintUtil::updateFatherOfMovedAtom(hkpWorldConstraintUtil::Self *self, hkpConstraintInstance::Self *a2, const hkpConstraintAtom::Self *a3, const hkpConstraintAtom::Self *a4)
{
  hkpWorldConstraintUtil::Self *result;
  int v5;
  int v6;

  result = self;
  v5 = *((uint32_t *)self + 4);
  v6 = *((uint32_t *)self + 12);
  if ( v5 == 0 )
    goto LABEL_8;
  if ( (hkpConstraintInstance::Self *)v5 == a2 )
  {
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a3);
LABEL_8:
    if ( v6 != 0 )
    {
      *(uint32_t *)(v6 + 12) = (uint32_t)(uintptr_t)(a3);
      *(uint16_t *)(v6 + 16) = (uint16_t)(uintptr_t)a4;
      return (hkpWorldConstraintUtil::Self *)(uint16_t)(uintptr_t)a4;
    }
    return result;
  }
  while ( *(hkpConstraintInstance::Self **)(v5 + 20) != a2 )
    v5 = *(uint32_t *)(v5 + 20);
  result = (hkpWorldConstraintUtil::Self *)(uint16_t)(uintptr_t)a4;
  *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(a3);
  *(uint16_t *)(v5 + 18) = (uint16_t)(uintptr_t)a4;
  return result;
}


