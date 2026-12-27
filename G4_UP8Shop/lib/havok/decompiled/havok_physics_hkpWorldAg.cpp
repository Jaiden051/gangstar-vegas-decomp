#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldAg.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_175b540(void);
extern "C" void g4r_175b670(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldAgentUtil::getIslandFromAgentEntry  (binary VA: 0x175b240)
// Original: hkpWorldAgentUtil::getIslandFromAgentEntry
// ----------------------------------------------------------------------------
int hkpWorldAgentUtil::getIslandFromAgentEntry(unsigned int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v8;
  int v9;
  unsigned int v10;
  char v11;
  bool v12;
  int result;

  if ( *(uint8_t *)(a1 + 14) == 2 )
  {
    v3 = a2 + 112;
    v4 = a3 + 112;
  }
  else
  {
    v3 = a2 + 92;
    v4 = a3 + 92;
  }
  v5 = *(uint32_t *)(v4 + 8);
  v6 = *(uint32_t *)(v3 + 8);
  v7 = v6 <= v5;
  if ( v6 > v5 )
    v6 = *(uint32_t *)(v4 + 8);
  if ( v7 != 0 )
    v4 = v3;
  if ( v6 <= 0 )
  {
LABEL_13:
    v11 = 0;
  }
  else
  {
    v8 = *(uint32_t *)(v4 + 4);
    v9 = 0;
    while ( 1 )
    {
      v10 = *(uint32_t *)(v8 + 4 * v9);
      if ( a1 >= v10 && a1 < v10 + 512 )
        break;
      if ( ++v9 == v6 )
        goto LABEL_13;
    }
    v11 = 1;
  }
  v12 = v7 == v11;
  result = a3;
  if ( v12 )
    return a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldAgentUtil::removeAgent  (binary VA: 0x175b540)
// Original: hkpWorldAgentUtil::removeAgent
// ----------------------------------------------------------------------------
int hkpWorldAgentUtil::removeAgent(unsigned int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_175b540)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldAgentUtil::removeAgentAndItsToiEvents  (binary VA: 0x175b620)
// Original: hkpWorldAgentUtil::removeAgentAndItsToiEvents
// ----------------------------------------------------------------------------
int hkpWorldAgentUtil::removeAgentAndItsToiEvents(unsigned int a1)
{
  (*(void (**)(uint32_t, unsigned int))(**(uint32_t **)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 16)
                                                                                  + *(char *)(*(uint32_t *)(a1 + 16) + 16)
                                                                                  + 200)
                                                                      + 24)
                                                          + 8)
                                            + 64))(
    *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 16) + *(char *)(*(uint32_t *)(a1 + 16) + 16) + 200) + 24) + 8),
    a1);
  return hkpWorldAgentUtil::removeAgent(a1);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldAgentUtil::updateEntityShapeCollectionFilter  (binary VA: 0x175b670)
// Original: hkpWorldAgentUtil::updateEntityShapeCollectionFilter
// ----------------------------------------------------------------------------
int hkpWorldAgentUtil::updateEntityShapeCollectionFilter(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175b670)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldAgentUtil::invalidateTim  (binary VA: 0x175b7b0)
// Original: hkpWorldAgentUtil::invalidateTim
// ----------------------------------------------------------------------------
int hkpWorldAgentUtil::invalidateTim(int a1, uint32_t *a2)
{
  int i;
  int v3;
  int result;

  for ( i = 0; (int32_t)*(uint32_t *)(a1 + 100) > i; result = hkAgentNnMachine_InvalidateTimInAgent(v3, a2) )
    v3 = *(uint32_t *)(*(uint32_t *)(a1 + 96) + 8 * i++);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldAgentUtil::warpTime  (binary VA: 0x175b810)
// Original: hkpWorldAgentUtil::warpTime
// ----------------------------------------------------------------------------
int hkpWorldAgentUtil::warpTime(int a1, int64_t a2, uint32_t *a3)
{
  int v3;
  int result;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;

  v12 = 0;
  v3 = *(uint32_t *)(a1 + 120);
  while ( 1 )
  {
    result = a1;
    if ( v12 >= v3 )
      break;
    while ( 1 )
    {
      v5 = v12++;
      v6 = *(uint32_t *)(*(uint32_t *)(result + 116) + 4 * v5);
      v7 = v6 + 512;
      if ( v12 == v3 )
        v7 = v6 + *(uint16_t *)(a1 + 112);
      if ( v7 <= v6 )
        break;
      do
      {
        hkAgentNnMachine_WarpTimeInAgent(v6, a2, a3);
        v6 += *(uint8_t *)(v6 + 3);
      }
      while ( v7 > v6 );
      v3 = *(uint32_t *)(a1 + 120);
      result = a1;
      if ( v12 >= v3 )
        goto LABEL_8;
    }
  }
LABEL_8:
  v8 = *(uint32_t *)(result + 100);
  v13 = 0;
  while ( v13 < v8 )
  {
    while ( 1 )
    {
      v9 = v13++;
      result = *(uint32_t *)(a1 + 96);
      v10 = *(uint32_t *)(result + 4 * v9);
      v11 = v10 + 512;
      if ( v13 == v8 )
      {
        result = a1;
        v11 = v10 + *(uint16_t *)(a1 + 92);
      }
      if ( v11 <= v10 )
        break;
      do
      {
        hkAgentNnMachine_WarpTimeInAgent(v10, a2, a3);
        v10 += *(uint8_t *)(v10 + 3);
      }
      while ( v11 > v10 );
      result = a1;
      v8 = *(uint32_t *)(a1 + 100);
      if ( v13 >= v8 )
        return result;
    }
  }
  return result;
}


