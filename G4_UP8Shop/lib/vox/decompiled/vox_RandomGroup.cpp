#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_RandomGroup.h"
extern "C" void g4r_ff1580(void);
extern "C" void g4r_ff1690(void);
extern "C" void g4r_ff19b0(void);
extern "C" void g4r_ff1ca0(void);
extern "C" void g4r_ff2460(void);
extern "C" void g4r_ff2500(void);
extern "C" void g4r_ff2780(void);
extern "C" void g4r_ff2c20(void);

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::GetState  (binary VA: 0xff11e0)
// Original: vox::RandomGroup::GetState
// ----------------------------------------------------------------------------
uint32_t * vox::RandomGroup::GetState(uint32_t *a1, uint32_t *a2)
{
  *a2 = a1[4];
  a2[1] = a1[5];
  a2[2] = a1[19];
  a2[3] = a1[20];
  a2[4] = a1[22];
  a2[9] = (uint32_t)(uintptr_t)(a1 + 8);
  a2[10] = (uint32_t)(uintptr_t)(a1 + 11);
  a2[5] = a1[6];
  a2[6] = a1[7];
  a2[7] = a1[23];
  a2[8] = a1[24];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::PeekAtNextGroupElement  (binary VA: 0xff14c0)
// Original: vox::RandomGroup::PeekAtNextGroupElement
// ----------------------------------------------------------------------------
int vox::RandomGroup::PeekAtNextGroupElement(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;

  result = -1;
  if ( a1[5] != 0 )
  {
    if ( a2 == 1 )
    {
      v4 = a1[13];
      v5 = ((int32_t)(a1[14] - v4)) >> 3;
      if ( v5 > 0 )
      {
        v6 = (int32_t)a1[25] % (int32_t)a1[21];
        v7 = *(uint32_t *)(v4 + 4);
        v8 = 0;
        if ( v6 >= v7 )
        {
          while ( ++v8 != v5 )
          {
            v9 = (uint32_t *)(v4 + 8 * v8);
            v7 += v9[1];
            if ( v6 < v7 )
              return *v9;
          }
          return -1;
        }
        else
        {
          v9 = (uint32_t *)a1[13];
          return *v9;
        }
      }
    }
    else if ( a1[4] != 0 )
    {
      v3 = a1[19];
      if ( v3 >= 0 )
        return *(uint32_t *)(a1[8] + 8 * v3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Destroy  (binary VA: 0xff1580)
// Original: vox::RandomGroup::~RandomGroup
// ----------------------------------------------------------------------------
void vox::RandomGroup::Destroy(vox::RandomGroup::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff1580)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Destroy_eaff1650  (binary VA: 0xff1650)
// Original: vox::RandomGroup::~RandomGroup
// ----------------------------------------------------------------------------
void vox::RandomGroup::Destroy_eaff1650(vox::RandomGroup::Self *self)
{
  vox::RandomGroup::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::SetState  (binary VA: 0xff1690)
// Original: vox::RandomGroup::SetState
// ----------------------------------------------------------------------------
void vox::RandomGroup::SetState(void **self, vox::RandomGroup::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff1690)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::SetState  (binary VA: 0xff19b0)
// Original: vox::RandomGroup::SetState
// ----------------------------------------------------------------------------
void vox::RandomGroup::SetState(uint32_t *a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff19b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::SetToPreviousState  (binary VA: 0xff1ca0)
// Original: vox::RandomGroup::SetToPreviousState
// ----------------------------------------------------------------------------
void vox::RandomGroup::SetToPreviousState(vox::RandomGroup::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff1ca0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Construct  (binary VA: 0xff2060)
// Original: vox::RandomGroup::RandomGroup
// ----------------------------------------------------------------------------
int vox::RandomGroup::Construct(uint32_t *a1, uint32_t *a2)
{
  int result;

  vox::SegmentGroup::Construct(a1, a2);
  a1[8] = 0;
  a1[9] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_208D128);
  a1[10] = 0;
  a1[13] = 0;
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  a1[11] = (uint32_t)(uintptr_t)(a1 + 11);
  a1[12] = (uint32_t)(uintptr_t)(a1 + 11);
  result = a2[3];
  a1[18] = result;
  a1[17] = result;
  a1[20] = 0;
  a1[21] = 0;
  a1[26] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::AddElement  (binary VA: 0xff2110)
// Original: vox::RandomGroup::AddElement
// ----------------------------------------------------------------------------
int vox::RandomGroup::AddElement(int a1, uint32_t *a2)
{
  char *v2;
  int v3;
  char *v4;
  int v5;
  bool v6;
  int v7;
  int result;
  int v9;
  unsigned int v10;
  uint32_t *v11;
  uint32_t *v12;
  char *v13;
  char *v14;
  uint32_t *v15;
  unsigned int v16;
  uint32_t *v17;
  char *v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  char *v23;
  int v24;
  int v25;
  int v26;
  int v27;
  size_t v28;
  size_t v29;
  char *v30;
  uint32_t *v31;
  uint32_t *v32;
  int v33;
  int v34;
  char *v35;

  v2 = *(char **)(a1 + 36);
  if ( v2 == *(char **)(a1 + 40) )
  {
    v10 = (int)(uintptr_t)(&v2[-*(uint32_t *)(a1 + 32)]) >> 3;
    v28 = 8;
    if ( v10 != 0 )
    {
      v28 = 0xFFFFFFF8;
      if ( v10 <= 2 * v10 )
      {
        v24 = 16 * v10;
        if ( 2 * v10 > 0x1FFFFFFF )
          v24 = -8;
        v28 = v24;
      }
    }
    v26 = (int)(uintptr_t)(&v2[-*(uint32_t *)(a1 + 32)]) >> 3;
    v33 = VoxAllocInternal(v28, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
    v11 = (uint32_t *)(v33 + 8 * v26);
    if ( v11 != nullptr )
    {
      *v11 = *a2;
      v11[1] = a2[1];
    }
    v30 = *(char **)(a1 + 32);
    v12 = (uint32_t *)v33;
    if ( v2 != v30 )
    {
      v13 = *(char **)(a1 + 32);
      do
      {
        if ( v12 != nullptr )
        {
          *v12 = *(uint32_t *)v13;
          v12[1] = *((uint32_t *)v13 + 1);
        }
        v13 += 8;
        v12 += 2;
      }
      while ( v2 != v13 );
      v12 = (uint32_t *)(v33 + 8 * ((unsigned int)(v2 - (v30 + 8)) >> 3) + 8);
    }
    v31 = v12 + 2;
    v35 = *(char **)(a1 + 36);
    if ( v2 != v35 )
    {
      v14 = v2;
      v15 = v12 + 2;
      do
      {
        if ( v15 != nullptr )
        {
          *v15 = *(uint32_t *)v14;
          v15[1] = *((uint32_t *)v14 + 1);
        }
        v14 += 8;
        v15 += 2;
      }
      while ( v35 != v14 );
      v31 += 2 * ((unsigned int)(v35 - (v2 + 8)) >> 3) + 2;
    }
    if ( *(uint32_t *)(a1 + 32) != 0 )
      VoxFreeInternal(*(void **)(a1 + 32));
    *(uint32_t *)(a1 + 32) = v33;
    *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(v31);
    *(uint32_t *)(a1 + 40) = v28 + v33;
  }
  else
  {
    v3 = 0;
    if ( v2 != nullptr )
    {
      *(uint32_t *)v2 = *a2;
      *((uint32_t *)v2 + 1) = a2[1];
      v3 = *(uint32_t *)(a1 + 36);
    }
    *(uint32_t *)(a1 + 36) = v3 + 8;
  }
  v4 = *(char **)(a1 + 56);
  v5 = a2[1] + *(uint32_t *)(a1 + 80);
  ++*(uint32_t *)(a1 + 64);
  v6 = v4 == *(char **)(a1 + 60);
  *(uint32_t *)(a1 + 80) = v5;
  *(uint32_t *)(a1 + 84) = v5;
  if ( v6 )
  {
    v16 = (int)(uintptr_t)(&v4[-*(uint32_t *)(a1 + 52)]) >> 3;
    v29 = 8;
    if ( v16 != 0 )
    {
      v29 = 0xFFFFFFF8;
      if ( v16 <= 2 * v16 )
      {
        v25 = 16 * v16;
        if ( 2 * v16 > 0x1FFFFFFF )
          v25 = -8;
        v29 = v25;
      }
    }
    v27 = (int)(uintptr_t)(&v4[-*(uint32_t *)(a1 + 52)]) >> 3;
    v34 = VoxAllocInternal(v29, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
    v17 = (uint32_t *)(v34 + 8 * v27);
    if ( v17 != nullptr )
    {
      *v17 = *a2;
      v17[1] = a2[1];
    }
    v18 = *(char **)(a1 + 52);
    v19 = (uint32_t *)v34;
    if ( v4 != v18 )
    {
      v20 = *(char **)(a1 + 52);
      do
      {
        if ( v19 != nullptr )
        {
          *v19 = *(uint32_t *)v20;
          v19[1] = *((uint32_t *)v20 + 1);
        }
        v20 += 8;
        v19 += 2;
      }
      while ( v4 != v20 );
      v19 = (uint32_t *)(v34 + 8 * ((unsigned int)(v4 - (v18 + 8)) >> 3) + 8);
    }
    v21 = *(char **)(a1 + 56);
    v22 = v19 + 2;
    v32 = v22;
    if ( v4 != v21 )
    {
      v23 = v4;
      do
      {
        if ( v22 != nullptr )
        {
          *v22 = *(uint32_t *)v23;
          v22[1] = *((uint32_t *)v23 + 1);
        }
        v23 += 8;
        v22 += 2;
      }
      while ( v21 != v23 );
      v32 += 2 * ((unsigned int)(v21 - (v4 + 8)) >> 3) + 2;
    }
    if ( *(uint32_t *)(a1 + 52) != 0 )
      VoxFreeInternal(*(void **)(a1 + 52));
    *(uint32_t *)(a1 + 52) = v34;
    *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)(v32);
    *(uint32_t *)(a1 + 60) = v29 + v34;
  }
  else
  {
    v7 = 0;
    if ( v4 != nullptr )
    {
      *(uint32_t *)v4 = *a2;
      *((uint32_t *)v4 + 1) = a2[1];
      v7 = *(uint32_t *)(a1 + 56);
    }
    *(uint32_t *)(a1 + 56) = v7 + 8;
  }
  result = *(uint32_t *)(a1 + 72);
  if ( result == -1 )
  {
    ++*(uint32_t *)(a1 + 68);
  }
  else
  {
    v9 = *(uint32_t *)(a1 + 64);
    if ( result >= v9 )
      *(uint32_t *)(a1 + 68) = v9 - 1;
    else
      *(uint32_t *)(a1 + 68) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::GetActiveElementIndex  (binary VA: 0xff2460)
// Original: vox::RandomGroup::GetActiveElementIndex
// ----------------------------------------------------------------------------
int vox::RandomGroup::GetActiveElementIndex(vox::RandomGroup::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ff2460)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Reset  (binary VA: 0xff2500)
// Original: vox::RandomGroup::Reset
// ----------------------------------------------------------------------------
void vox::RandomGroup::Reset(vox::RandomGroup::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff2500)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::Construct  (binary VA: 0xff2780)
// Original: vox::RandomGroup::RandomGroup
// ----------------------------------------------------------------------------
void vox::RandomGroup::Construct(char **self, vox::RandomGroup::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff2780)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::RandomGroup::GetGroupElementPosition  (binary VA: 0xff2c20)
// Original: vox::RandomGroup::GetGroupElementPosition
// ----------------------------------------------------------------------------
int vox::RandomGroup::GetGroupElementPosition(vox::RandomGroup::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ff2c20)((uint32_t)(uintptr_t)self);
}


