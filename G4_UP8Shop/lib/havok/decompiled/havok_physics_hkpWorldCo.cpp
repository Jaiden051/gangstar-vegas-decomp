#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldCo.h"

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
  int v1;
  unsigned int v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint16_t *v6;
  int16_t v7; // di
  int16_t v8; // di
  int16_t v9;
  uint16_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint16_t v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  hkpWorldConstraintUtil::Self *result;
  int v25;
  int32_t v26; // kr00_4
  int32_t v27;
  int32_t v28; // ett
  void *v29;
  int v30;
  int v31;
  int16_t v32;

  v1 = *((uint32_t *)self + 2);
  v2 = *((uint32_t *)self + 12);
  *(uint8_t *)(v1 + 37) = *(uint8_t *)(v1 + 37) & 0xFC | 1;
  v3 = *(uint16_t *)(v2 + 24);
  v4 = *(uint16_t *)(v2 + 20);
  v31 = *(uint16_t *)(v2 + 22);
  v5 = *((uint32_t **)self + 2);
  if ( *((uint32_t *)self + 12) != 0 )
  {
    v5[5] -= v3;
    v32 = v4;
    v5[3] -= v4;
    v5[4] -= v31;
    v6 = *((uint16_t **)self + 12);
    v7 = v6[12];
    v6[11] -= v31;
    v8 = v7 - v3;
    v9 = v6[10] - v32;
    v6[12] = v8;
    v6[10] = v9;
  }
  --*(uint32_t *)(v1 + 28);
  *((uint32_t *)self + 2) = 0;
  v10 = *(uint16_t *)(v2 + 34);
  v11 = *(uint32_t *)(v2 + 4 * (1 - *(uint8_t *)(v2 + 26)) + 4);
  v12 = *(uint32_t *)(v11 + 176);
  v13 = *(uint32_t *)(v12 + 4 * *(uint32_t *)(v11 + 180) - 4);
  *(uint32_t *)(v12 + 4 * v10) = v13;
  --*(uint32_t *)(v11 + 180);
  v14 = 0;
  *(uint16_t *)(*(uint32_t *)(v13 + 48) + 34) = v10;
  v15 = *(uint32_t *)(v2 + 28);
  v16 = *(uint32_t *)(v2 + 4 * *(uint8_t *)(v2 + 26) + 4);
  if ( v15 != 0 )
  {
    v17 = *(uint16_t *)(v2 + 32);
    v29 = (void *)(v15 + v17);
    v30 = *(uint32_t *)(v16 + 192) + *(uint32_t *)(v16 + 188) - (v15 + v17);
    v14 = -v17;
    hkString::memMove(*(hkString::Self **)(v2 + 28), v29, v30);
    *(uint32_t *)(v16 + 192) -= *(uint16_t *)(v2 + 32);
    *(uint32_t *)(v2 + 28) = 0;
  }
  *((uint32_t *)self + 12) = 0;
  v18 = *(uint16_t *)(v16 + 172);
  v19 = 48 * v18 + *(uint32_t *)(v16 + 168) - 48;
  if ( v2 < v19 )
  {
    do
    {
      v20 = *(uint32_t *)(v2 + 48);
      *(uint32_t *)(v2 + 4) = *(uint32_t *)(v2 + 52);
      *(uint32_t *)(v2 + 8) = *(uint32_t *)(v2 + 56);
      *(uint32_t *)(v2 + 12) = *(uint32_t *)(v2 + 60);
      *(uint32_t *)(v2 + 16) = *(uint32_t *)(v2 + 64);
      *(uint32_t *)(v2 + 20) = *(uint32_t *)(v2 + 68);
      *(uint32_t *)(v2 + 24) = *(uint32_t *)(v2 + 72);
      *(uint32_t *)(v2 + 28) = *(uint32_t *)(v2 + 76);
      v21 = *(uint32_t *)(v2 + 80);
      *(uint32_t *)v2 = v20;
      *(uint32_t *)(v2 + 32) = v21;
      *(uint32_t *)(v20 + 48) = v2;
      v22 = *(uint32_t *)(v2 + 28);
      v2 += 48;
      v23 = v14 + v22;
      if ( v22 == 0 )
        v23 = 0;
      *(uint32_t *)(v2 - 20) = v23;
    }
    while ( v2 < v19 );
    v18 = *(uint16_t *)(v16 + 172);
  }
  result = self;
  *(uint16_t *)(v16 + 172) = v18 - 1;
  if ( *((uint16_t *)self + 3) != 0 )
  {
    do
    {
      v26 = *((uint32_t *)self + 1);
      HIWORD(v25) = HIWORD(v26);
      LOWORD(v25) = 0;
      v27 = v25 | (uint16_t)(v26 - 1);
      v28 = v26;
      result = (hkpWorldConstraintUtil::Self *)__sync_val_compare_and_swap((volatile int32_t *)self + 1, v28, v27);
    }
    while ( (hkpWorldConstraintUtil::Self *)v28 != result );
    if ( (uint16_t)v27 == 0 )
      return (hkpWorldConstraintUtil::Self *)G4_VCALL<int>(self, 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldConstraintUtil::getConstraint  (binary VA: 0x175eab0)
// Original: hkpWorldConstraintUtil::getConstraint
// ----------------------------------------------------------------------------
int hkpWorldConstraintUtil::getConstraint(hkpWorldConstraintUtil::Self *self, const hkpEntity::Self *a2)
{
  int v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  unsigned int v8;
  hkpWorldConstraintUtil::Self *v9;
  uint32_t v10[5];

  v9 = self;
  v10[0] = (uint32_t)(uintptr_t)(a2);
  v8 = 0;
  while ( 1 )
  {
    v2 = v10[v8 / 4 - 1];
    if ( *(uint16_t *)(v2 + 172) != 0 )
      break;
LABEL_7:
    v8 += 4;
    if ( v8 == 8 )
      return 0;
  }
  v3 = *(uint32_t **)(v2 + 168);
  if ( v10[v8 / 0xFFFFFFFC] != (v2 ^ v3[2] ^ v3[1]) )
  {
    v4 = v3 + 12;
    v5 = 0;
    while ( ++v5 < *(uint16_t *)(v2 + 172) )
    {
      v6 = v4;
      v4 += 12;
      if ( v10[v8 / 0xFFFFFFFC] == (v2 ^ v6[2] ^ v6[1]) )
        return *v6;
    }
    goto LABEL_7;
  }
  v6 = *(uint32_t **)(v2 + 168);
  return *v6;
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


