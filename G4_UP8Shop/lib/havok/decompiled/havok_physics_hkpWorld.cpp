#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorld.h"













// recovered bodies (sources/Recovered)
extern "C" void g4r_1733980(void);
extern "C" void g4r_17352a0(void);
extern "C" void g4r_17379e0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_17377b0(void);
extern "C" void g4r_1737b20(void);
extern "C" void g4r_173c4e0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17372e0(void);
extern "C" void g4r_1737f90(void);
extern "C" void g4r_1738750(void);
extern "C" void g4r_173a140(void);
extern "C" void g4r_173a710(void);
extern "C" void g4r_173ce50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17372e0(void);
extern "C" void g4r_1737f90(void);
extern "C" void g4r_1738750(void);
extern "C" void g4r_173a140(void);
extern "C" void g4r_173a710(void);
extern "C" void g4r_173ce50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17354b0(void);
extern "C" void g4r_1735970(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1735740(void);
void g4r_1735d10(void);
void g4r_1736740(void);
void g4r_1736e60(void);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::staticClass  (binary VA: 0x172b610)
// Original: hkpWorld::staticClass
// ----------------------------------------------------------------------------
void * hkpWorld::staticClass()
{
  return &hkpWorldClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::Construct  (binary VA: 0x1733680)
// Original: hkpWorld::hkpWorld
// ----------------------------------------------------------------------------
int hkpWorld::Construct(int a1)
{
  *(uint32_t *)(a1 + 4) = -65535;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209F140);
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0x80000000;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0x80000000;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  *(uint32_t *)(a1 + 72) = 0x80000000;
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 160) = -15;
  *(uint16_t *)(a1 + 168) = 0x8000;
  *(uint32_t *)(a1 + 288) = 0;
  *(uint32_t *)(a1 + 292) = 0;
  *(uint32_t *)(a1 + 296) = 0x80000000;
  *(uint32_t *)(a1 + 300) = 0;
  *(uint32_t *)(a1 + 304) = 0;
  *(uint32_t *)(a1 + 308) = 0x80000000;
  *(uint32_t *)(a1 + 312) = 0;
  *(uint32_t *)(a1 + 316) = 0;
  *(uint32_t *)(a1 + 320) = 0x80000000;
  *(uint32_t *)(a1 + 324) = 0;
  *(uint32_t *)(a1 + 328) = 0;
  *(uint32_t *)(a1 + 332) = 0x80000000;
  *(uint32_t *)(a1 + 336) = 0;
  *(uint32_t *)(a1 + 340) = 0;
  *(uint32_t *)(a1 + 344) = 0x80000000;
  *(uint32_t *)(a1 + 348) = 0;
  *(uint32_t *)(a1 + 352) = 0;
  *(uint32_t *)(a1 + 356) = 0x80000000;
  *(uint32_t *)(a1 + 360) = 0;
  *(uint32_t *)(a1 + 364) = 0;
  *(uint32_t *)(a1 + 368) = 0x80000000;
  *(uint32_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 376) = 0;
  *(uint32_t *)(a1 + 380) = 0x80000000;
  *(uint32_t *)(a1 + 384) = 0;
  *(uint32_t *)(a1 + 388) = 0;
  *(uint32_t *)(a1 + 392) = 0x80000000;
  *(uint32_t *)(a1 + 396) = 0;
  *(uint32_t *)(a1 + 400) = 0;
  *(uint32_t *)(a1 + 404) = 0x80000000;
  *(uint32_t *)(a1 + 408) = 0;
  *(uint32_t *)(a1 + 412) = 0;
  *(uint32_t *)(a1 + 416) = 0x80000000;
  *(uint32_t *)(a1 + 420) = 0;
  *(uint32_t *)(a1 + 424) = 0;
  *(uint32_t *)(a1 + 428) = 0x80000000;
  *(uint32_t *)(a1 + 432) = 0;
  *(uint32_t *)(a1 + 436) = 0;
  *(uint32_t *)(a1 + 440) = 0x80000000;
  *(uint32_t *)(a1 + 444) = 0;
  *(uint32_t *)(a1 + 448) = 0;
  *(uint32_t *)(a1 + 452) = 0x80000000;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::attachActionToEntity  (binary VA: 0x17338a0)
// Original: hkpWorld::attachActionToEntity
// ----------------------------------------------------------------------------
int hkpWorld::attachActionToEntity(hkpWorld::Self *self, hkpAction::Self *a2, hkpEntity::Self *a3)
{
  int v3;
  int v4;
  int result;
  hkpEntity::Self *v6;
  hkpEntity::Self *v7;

  v3 = *((uint16_t *)a3 + 262);
  if ( (uint16_t)v3 == (*((uint16_t *)a3 + 263) & 0x3FFF) )
  {
    hkSmallArrayUtil::reserveMore((hkpEntity::Self *)((char *)a3 + 520), 4, (int)(uintptr_t)(v6));
    v3 = *((uint16_t *)a3 + 262);
  }
  v4 = *((uint32_t *)a3 + 130);
  *((uint16_t *)a3 + 262) = v3 + 1;
  *(uint32_t *)(v4 + 4 * v3) = (uint32_t)(uintptr_t)(a2);
  result = *((uint32_t *)a2 + 3);
  if ( *(uint16_t *)(result + 32) == 0xFFFF && *((uint8_t *)a3 + 232) != 5 )
  {
    hkpSimulationIsland::removeAction((hkpSimulationIsland::Self *)result, a2);
    return hkpSimulationIsland::addAction(*((hkpSimulationIsland::Self **)a3 + 50), a2);
  }
  else if ( result != *((uint32_t *)a3 + 50) && *((uint8_t *)a3 + 232) != 5 )
  {
    return (int)(uintptr_t)(hkpWorldOperationUtil::mergeIslands(self, a3, **(hkpEntity::Self ***)(result + 76), v7));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::detachActionFromEntity  (binary VA: 0x1733980)
// Original: hkpWorld::detachActionFromEntity
// ----------------------------------------------------------------------------
int hkpWorld::detachActionFromEntity(hkpWorld::Self *self, hkpSimulationIsland::Self **a2, hkpEntity::Self *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1733980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setGravity  (binary VA: 0x1733b00)
// Original: hkpWorld::setGravity
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::setGravity(hkpWorld::Self *self, const hkVector4f::Self *a2)
{
  *((uint32_t *)self + 4) = *(uint32_t *)a2;
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addActionListener  (binary VA: 0x1733b20)
// Original: hkpWorld::addActionListener
// ----------------------------------------------------------------------------
int hkpWorld::addActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 73);
  if ( v2 == (*((uint32_t *)self + 74) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorld::Self *)((char *)self + 288),
      4,
      v4);
    v2 = *((uint32_t *)self + 73);
  }
  result = *((uint32_t *)self + 72);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 73);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeActionListener  (binary VA: 0x1733b90)
// Original: hkpWorld::removeActionListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2)
{
  hkpWorld::Self *result;
  int v3;
  hkpActionListener::Self **v4;
  int v5;
  hkpWorld::Self *v6;

  result = self;
  v3 = *((uint32_t *)self + 73);
  if ( v3 <= 0 )
  {
    v6 = (hkpWorld::Self *)(*((uint32_t *)self + 72) - 4);
  }
  else
  {
    v4 = *((hkpActionListener::Self ***)self + 72);
    if ( *v4 == a2 )
    {
      v6 = *((hkpWorld::Self **)self + 72);
    }
    else
    {
      v5 = 0;
      result = (hkpWorld::Self *)(v4 + 1);
      while ( ++v5 != v3 )
      {
        v6 = result;
        result = (hkpWorld::Self *)((char *)result + 4);
        if ( *((hkpActionListener::Self **)result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = (hkpWorld::Self *)(v4 - 1);
    }
  }
LABEL_7:
  *(uint32_t *)v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addConstraintListener  (binary VA: 0x1733bf0)
// Original: hkpWorld::addConstraintListener
// ----------------------------------------------------------------------------
int hkpWorld::addConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 82);
  if ( v2 == (*((uint32_t *)self + 83) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorld::Self *)((char *)self + 324),
      4,
      v4);
    v2 = *((uint32_t *)self + 82);
  }
  result = *((uint32_t *)self + 81);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 82);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeConstraintListener  (binary VA: 0x1733c60)
// Original: hkpWorld::removeConstraintListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2)
{
  hkpWorld::Self *result;
  int v3;
  hkpConstraintListener::Self **v4;
  int v5;
  hkpWorld::Self *v6;

  result = self;
  v3 = *((uint32_t *)self + 82);
  if ( v3 <= 0 )
  {
    v6 = (hkpWorld::Self *)(*((uint32_t *)self + 81) - 4);
  }
  else
  {
    v4 = *((hkpConstraintListener::Self ***)self + 81);
    if ( *v4 == a2 )
    {
      v6 = *((hkpWorld::Self **)self + 81);
    }
    else
    {
      v5 = 0;
      result = (hkpWorld::Self *)(v4 + 1);
      while ( ++v5 != v3 )
      {
        v6 = result;
        result = (hkpWorld::Self *)((char *)result + 4);
        if ( *((hkpConstraintListener::Self **)result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = (hkpWorld::Self *)(v4 - 1);
    }
  }
LABEL_7:
  *(uint32_t *)v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addEntityListener  (binary VA: 0x1733cc0)
// Original: hkpWorld::addEntityListener
// ----------------------------------------------------------------------------
int hkpWorld::addEntityListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[76];
  if ( v2 == (a1[77] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 75), 4, v4);
    v2 = a1[76];
  }
  result = a1[75];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[76];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntityListener  (binary VA: 0x1733d30)
// Original: hkpWorld::removeEntityListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeEntityListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[76];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[75] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[75];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[75];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantomListener  (binary VA: 0x1733d90)
// Original: hkpWorld::addPhantomListener
// ----------------------------------------------------------------------------
int hkpWorld::addPhantomListener(hkpWorld::Self *self, hkpPhantomListener::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 79);
  if ( v2 == (*((uint32_t *)self + 80) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorld::Self *)((char *)self + 312),
      4,
      v4);
    v2 = *((uint32_t *)self + 79);
  }
  result = *((uint32_t *)self + 78);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 79);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantomListener  (binary VA: 0x1733e00)
// Original: hkpWorld::removePhantomListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removePhantomListener(hkpWorld::Self *self, hkpPhantomListener::Self *a2)
{
  hkpWorld::Self *result;
  int v3;
  hkpPhantomListener::Self **v4;
  int v5;
  hkpWorld::Self *v6;

  result = self;
  v3 = *((uint32_t *)self + 79);
  if ( v3 <= 0 )
  {
    v6 = (hkpWorld::Self *)(*((uint32_t *)self + 78) - 4);
  }
  else
  {
    v4 = *((hkpPhantomListener::Self ***)self + 78);
    if ( *v4 == a2 )
    {
      v6 = *((hkpWorld::Self **)self + 78);
    }
    else
    {
      v5 = 0;
      result = (hkpWorld::Self *)(v4 + 1);
      while ( ++v5 != v3 )
      {
        v6 = result;
        result = (hkpWorld::Self *)((char *)result + 4);
        if ( *((hkpPhantomListener::Self **)result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = (hkpWorld::Self *)(v4 - 1);
    }
  }
LABEL_7:
  *(uint32_t *)v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addIslandActivationListener  (binary VA: 0x1733e60)
// Original: hkpWorld::addIslandActivationListener
// ----------------------------------------------------------------------------
int hkpWorld::addIslandActivationListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[88];
  if ( v2 == (a1[89] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 87), 4, v4);
    v2 = a1[88];
  }
  result = a1[87];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[88];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeIslandActivationListener  (binary VA: 0x1733ed0)
// Original: hkpWorld::removeIslandActivationListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeIslandActivationListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[88];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[87] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[87];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[87];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldPostCollideListener  (binary VA: 0x1733f30)
// Original: hkpWorld::addWorldPostCollideListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldPostCollideListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[97];
  if ( v2 == (a1[98] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 96), 4, v4);
    v2 = a1[97];
  }
  result = a1[96];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[97];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldPostCollideListener  (binary VA: 0x1733fa0)
// Original: hkpWorld::removeWorldPostCollideListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeWorldPostCollideListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[97];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[96] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[96];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[96];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldPostSimulationListener  (binary VA: 0x1734000)
// Original: hkpWorld::addWorldPostSimulationListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 91);
  if ( v2 == (*((uint32_t *)self + 92) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorld::Self *)((char *)self + 360),
      4,
      v4);
    v2 = *((uint32_t *)self + 91);
  }
  result = *((uint32_t *)self + 90);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 91);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldPostSimulationListener  (binary VA: 0x1734070)
// Original: hkpWorld::removeWorldPostSimulationListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2)
{
  hkpWorld::Self *result;
  int v3;
  hkpWorldPostSimulationListener::Self **v4;
  int v5;
  hkpWorld::Self *v6;

  result = self;
  v3 = *((uint32_t *)self + 91);
  if ( v3 <= 0 )
  {
    v6 = (hkpWorld::Self *)(*((uint32_t *)self + 90) - 4);
  }
  else
  {
    v4 = *((hkpWorldPostSimulationListener::Self ***)self + 90);
    if ( *v4 == a2 )
    {
      v6 = *((hkpWorld::Self **)self + 90);
    }
    else
    {
      v5 = 0;
      result = (hkpWorld::Self *)(v4 + 1);
      while ( ++v5 != v3 )
      {
        v6 = result;
        result = (hkpWorld::Self *)((char *)result + 4);
        if ( *((hkpWorldPostSimulationListener::Self **)result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = (hkpWorld::Self *)(v4 - 1);
    }
  }
LABEL_7:
  *(uint32_t *)v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldPostIntegrateListener  (binary VA: 0x17340d0)
// Original: hkpWorld::addWorldPostIntegrateListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldPostIntegrateListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[94];
  if ( v2 == (a1[95] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 93), 4, v4);
    v2 = a1[94];
  }
  result = a1[93];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[94];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldPostIntegrateListener  (binary VA: 0x1734140)
// Original: hkpWorld::removeWorldPostIntegrateListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeWorldPostIntegrateListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[94];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[93] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[93];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[93];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addIslandPostCollideListener  (binary VA: 0x17341a0)
// Original: hkpWorld::addIslandPostCollideListener
// ----------------------------------------------------------------------------
int hkpWorld::addIslandPostCollideListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[103];
  if ( v2 == (a1[104] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 102), 4, v4);
    v2 = a1[103];
  }
  result = a1[102];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[103];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeIslandPostCollideListener  (binary VA: 0x1734210)
// Original: hkpWorld::removeIslandPostCollideListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeIslandPostCollideListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[103];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[102] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[102];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[102];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addIslandPostIntegrateListener  (binary VA: 0x1734270)
// Original: hkpWorld::addIslandPostIntegrateListener
// ----------------------------------------------------------------------------
int hkpWorld::addIslandPostIntegrateListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[100];
  if ( v2 == (a1[101] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 99), 4, v4);
    v2 = a1[100];
  }
  result = a1[99];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[100];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeIslandPostIntegrateListener  (binary VA: 0x17342e0)
// Original: hkpWorld::removeIslandPostIntegrateListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeIslandPostIntegrateListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[100];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[99] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[99];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[99];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addContactListener  (binary VA: 0x1734340)
// Original: hkpWorld::addContactListener
// ----------------------------------------------------------------------------
int hkpWorld::addContactListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[106];
  if ( v2 == (a1[107] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 105), 4, v4);
    v2 = a1[106];
  }
  result = a1[105];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[106];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeContactListener  (binary VA: 0x17343b0)
// Original: hkpWorld::removeContactListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeContactListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[106];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[105] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[105];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[105];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldDeletionListener  (binary VA: 0x1734410)
// Original: hkpWorld::addWorldDeletionListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 85);
  if ( v2 == (*((uint32_t *)self + 86) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorld::Self *)((char *)self + 336),
      4,
      v4);
    v2 = *((uint32_t *)self + 85);
  }
  result = *((uint32_t *)self + 84);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 85);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldDeletionListener  (binary VA: 0x1734480)
// Original: hkpWorld::removeWorldDeletionListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2)
{
  hkpWorld::Self *result;
  int v3;
  hkpWorldDeletionListener::Self **v4;
  int v5;
  hkpWorld::Self *v6;

  result = self;
  v3 = *((uint32_t *)self + 85);
  if ( v3 <= 0 )
  {
    v6 = (hkpWorld::Self *)(*((uint32_t *)self + 84) - 4);
  }
  else
  {
    v4 = *((hkpWorldDeletionListener::Self ***)self + 84);
    if ( *v4 == a2 )
    {
      v6 = *((hkpWorld::Self **)self + 84);
    }
    else
    {
      v5 = 0;
      result = (hkpWorld::Self *)(v4 + 1);
      while ( ++v5 != v3 )
      {
        v6 = result;
        result = (hkpWorld::Self *)((char *)result + 4);
        if ( *((hkpWorldDeletionListener::Self **)result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = (hkpWorld::Self *)(v4 - 1);
    }
  }
LABEL_7:
  *(uint32_t *)v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addContactImpulseLimitBreachedListener  (binary VA: 0x17344e0)
// Original: hkpWorld::addContactImpulseLimitBreachedListener
// ----------------------------------------------------------------------------
int hkpWorld::addContactImpulseLimitBreachedListener(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = a1[109];
  if ( v2 == (a1[110] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 108), 4, v4);
    v2 = a1[109];
  }
  result = a1[108];
  *(uint32_t *)(result + 4 * v2) = a2;
  ++a1[109];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeContactImpulseLimitBreachedListener  (binary VA: 0x1734550)
// Original: hkpWorld::removeContactImpulseLimitBreachedListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeContactImpulseLimitBreachedListener(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;

  result = a1;
  v3 = a1[109];
  if ( v3 <= 0 )
  {
    v6 = (uint32_t *)(a1[108] - 4);
  }
  else
  {
    v4 = (uint32_t *)a1[108];
    if ( *v4 == a2 )
    {
      v6 = (uint32_t *)a1[108];
    }
    else
    {
      v5 = 0;
      result = v4 + 1;
      while ( ++v5 != v3 )
      {
        v6 = result++;
        if ( *(result - 1) == a2 )
          goto LABEL_7;
      }
      v6 = v4 - 1;
    }
  }
LABEL_7:
  *v6 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldExtension  (binary VA: 0x17345b0)
// Original: hkpWorld::addWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::addWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2)
{
  int v2;
  int v3;
  int v5;
  int32_t v6; // kr00_4
  int v7;

  v2 = *((uint32_t *)self + 112);
  if ( v2 == (*((uint32_t *)self + 113) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorld::Self *)((char *)self + 444),
      4,
      v7);
    v2 = *((uint32_t *)self + 112);
  }
  *(uint32_t *)(*((uint32_t *)self + 111) + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 112);
  if ( *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v6 = *((uint32_t *)a2 + 1);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
    }
    while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v6, v5 | (uint16_t)(v6 + 1)) );
  }
  v3 = *(uint32_t *)a2;
  *((uint32_t *)a2 + 2) = (uint32_t)(uintptr_t)(self);
  return (*(int (**)(hkpWorldExtension::Self *, hkpWorld::Self *))(v3 + 20))(a2, self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldExtension  (binary VA: 0x1734660)
// Original: hkpWorld::removeWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::removeWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2)
{
  int v2;
  hkpWorldExtension::Self **v3;
  int v4;
  bool v5;
  int v6;
  int32_t v7; // kr00_4
  int32_t v8;
  int32_t v9; // ett
  int v10;
  int result;

  v2 = *((uint32_t *)self + 112);
  if ( v2 > 0 )
  {
    v3 = *((hkpWorldExtension::Self ***)self + 111);
    v4 = 0;
    if ( *v3 == a2 )
      goto LABEL_7;
    while ( ++v4 != v2 )
    {
      if ( v3[v4] == a2 )
        goto LABEL_7;
    }
  }
  v4 = -1;
LABEL_7:
  G4_VCALL<void>(a2, 24, self);
  v5 = *((uint16_t *)a2 + 3) == 0;
  *((uint32_t *)a2 + 2) = 0;
  if ( !v5 )
  {
    do
    {
      v7 = *((uint32_t *)a2 + 1);
      HIWORD(v6) = HIWORD(v7);
      LOWORD(v6) = 0;
      v8 = v6 | (uint16_t)(v7 - 1);
      v9 = v7;
    }
    while ( v9 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v9, v8) );
    if ( (uint16_t)v8 == 0 )
      G4_VCALL<void>(a2, 16);
  }
  v10 = *((uint32_t *)self + 111);
  result = *((uint32_t *)self + 112) - 1;
  *((uint32_t *)self + 112) = result;
  if ( v4 != result )
  {
    result = *(uint32_t *)(v10 + 4 * result);
    *(uint32_t *)(v10 + 4 * v4) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findWorldExtension  (binary VA: 0x1734720)
// Original: hkpWorld::findWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::findWorldExtension(hkpWorld::Self *self, int a2)
{
  int v2;
  int *v3;
  int result;
  int v5;

  v2 = *((uint32_t *)self + 112);
  if ( v2 > 0 )
  {
    v3 = *((int **)self + 111);
    result = *v3;
    if ( *(uint32_t *)(*v3 + 12) == a2 )
      return result;
    v5 = 0;
    while ( ++v5 != v2 )
    {
      result = v3[v5];
      if ( *(uint32_t *)(result + 12) == a2 )
        return result;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getCurrentTime  (binary VA: 0x1734760)
// Original: hkpWorld::getCurrentTime
// ----------------------------------------------------------------------------
long double hkpWorld::getCurrentTime(hkpWorld::Self *self)
{
  return *(float *)(*((uint32_t *)self + 2) + 20);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getCurrentPsiTime  (binary VA: 0x1734780)
// Original: hkpWorld::getCurrentPsiTime
// ----------------------------------------------------------------------------
long double hkpWorld::getCurrentPsiTime(hkpWorld::Self *self)
{
  return *(float *)(*((uint32_t *)self + 2) + 24);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setFrameTimeMarker  (binary VA: 0x17347a0)
// Original: hkpWorld::setFrameTimeMarker
// ----------------------------------------------------------------------------
int hkpWorld::setFrameTimeMarker(hkpSimulation::Self **self, float a2)
{
  return (int)(uintptr_t)(hkpSimulation::setFrameTimeMarker(*(self + 2), a2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::isSimulationAtMarker  (binary VA: 0x17347e0)
// Original: hkpWorld::isSimulationAtMarker
// ----------------------------------------------------------------------------
int hkpWorld::isSimulationAtMarker(hkpSimulation::Self **self)
{
  return hkpSimulation::isSimulationAtMarker(*(self + 2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::isSimulationAtPsi  (binary VA: 0x1734810)
// Original: hkpWorld::isSimulationAtPsi
// ----------------------------------------------------------------------------
int hkpWorld::isSimulationAtPsi(hkpSimulation::Self **self)
{
  return hkpSimulation::isSimulationAtPsi(*(self + 2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::finishMtStep  (binary VA: 0x1734840)
// Original: hkpWorld::finishMtStep
// ----------------------------------------------------------------------------
int hkpWorld::finishMtStep(int a1, int a2, int a3)
{
  int v3;

  v3 = (*(int (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 8) + 40))(*(uint32_t *)(a1 + 8), a2, a3);
  if ( v3 == 0 )
  {
    if ( (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 88) + 20))(*(uint32_t *)(a1 + 88)) == 2 )
    {
      G4_MEM_CALL((uintptr_t)(hkpBroadPhase::s_updateTreeBroadPhaseFunction), *(uint32_t *)(a1 + 88), *(uint32_t *)(*(uint32_t *)(a1 + 8) + 28));
    }
    else if ( (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 88) + 20))(*(uint32_t *)(a1 + 88)) == 3 )
    {
      hkpBroadPhase::s_updateTreeBroadPhaseFunction32(*(uint32_t *)(a1 + 88), *(uint32_t *)(*(uint32_t *)(a1 + 8) + 28));
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getMultithreadConfig  (binary VA: 0x17348f0)
// Original: hkpWorld::getMultithreadConfig
// ----------------------------------------------------------------------------
int hkpWorld::getMultithreadConfig(hkpWorld::Self *self, hkpMultithreadConfig::Self *a2)
{
  return (*(int (**)(uint32_t, hkpMultithreadConfig::Self *))(**((uint32_t **)self + 2) + 44))(*((uint32_t *)self + 2), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setMultithreadConfig  (binary VA: 0x1734910)
// Original: hkpWorld::setMultithreadConfig
// ----------------------------------------------------------------------------
int hkpWorld::setMultithreadConfig(hkpWorld::Self *self, const hkpMultithreadConfig::Self *a2, hkJobQueue::Self *a3)
{
  return (*(int (**)(uint32_t, const hkpMultithreadConfig::Self *, hkJobQueue::Self *))(**((uint32_t **)self + 2) + 48))(
           *((uint32_t *)self + 2),
           a2,
           a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkDeterminismOfIslandBroadPhase  (binary VA: 0x1734940)
// Original: hkpWorld::checkDeterminismOfIslandBroadPhase
// ----------------------------------------------------------------------------
void hkpWorld::checkDeterminismOfIslandBroadPhase()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkDeterminism  (binary VA: 0x1734950)
// Original: hkpWorld::checkDeterminism
// ----------------------------------------------------------------------------
void hkpWorld::checkDeterminism()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getCinfo  (binary VA: 0x1734960)
// Original: hkpWorld::getCinfo
// ----------------------------------------------------------------------------
int hkpWorld::getCinfo(hkpWorld::Self *a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;
  int v10;
  int v11;
  int32_t v12; // kr04_4
  int32_t v13;
  int32_t v14; // ett
  int v15;
  char v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int32_t v21; // kr08_4
  int32_t v22;
  int32_t v23; // ett
  float v24; // xmm0_4
  int result;
  volatile int32_t *v26;
  int i;
  int32_t v28;
  int v29;
  int v30;
  int32_t v31; // kr0C_4
  int v32;
  int32_t v33; // kr10_4
  int v34;
  float v35;
  int v36;
  int v37;

  v2 = a2;
  a2[4] = *((uint32_t *)a1 + 4);
  a2[5] = *((uint32_t *)a1 + 5);
  a2[6] = *((uint32_t *)a1 + 6);
  a2[7] = *((uint32_t *)a1 + 7);
  a2[8] = *((uint32_t *)a1 + 218);
  a2[12] = *((uint32_t *)a1 + 208);
  a2[13] = *((uint32_t *)a1 + 209);
  a2[14] = *((uint32_t *)a1 + 210);
  a2[15] = *((uint32_t *)a1 + 211);
  a2[16] = *((uint32_t *)a1 + 212);
  a2[17] = *((uint32_t *)a1 + 213);
  a2[18] = *((uint32_t *)a1 + 214);
  a2[19] = *((uint32_t *)a1 + 215);
  a2[20] = *(uint32_t *)(*((uint32_t *)a1 + 28) + 12);
  v3 = *((uint32_t *)a1 + 29);
  if ( v3 != 0 && *(uint16_t *)(v3 + 6) != 0 )
  {
    do
    {
      v33 = *(uint32_t *)(v3 + 4);
      HIWORD(v32) = HIWORD(v33);
      LOWORD(v32) = 0;
    }
    while ( v33 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v3 + 4),
                     v33,
                     v32 | (uint16_t)(v33 + 1)) );
  }
  v4 = a2[21];
  if ( v4 != 0 && *(uint16_t *)(v4 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = a2;
    if ( (uint16_t)v7 == 0 )
      G4_VCALL<void>(v4, 16);
  }
  v2[21] = v3;
  v9 = *((uint32_t *)a1 + 31);
  if ( v9 != 0 && *(uint16_t *)(v9 + 6) != 0 )
  {
    do
    {
      v31 = *(uint32_t *)(v9 + 4);
      HIWORD(v30) = HIWORD(v31);
      LOWORD(v30) = 0;
    }
    while ( v31 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v9 + 4),
                     v31,
                     v30 | (uint16_t)(v31 + 1)) );
  }
  v10 = v2[22];
  if ( v10 != 0 && *(uint16_t *)(v10 + 6) != 0 )
  {
    v36 = (int)(uintptr_t)(v2);
    do
    {
      v12 = *(uint32_t *)(v10 + 4);
      HIWORD(v11) = HIWORD(v12);
      LOWORD(v11) = 0;
      v13 = v11 | (uint16_t)(v12 - 1);
      v14 = v12;
    }
    while ( v14 != __sync_val_compare_and_swap((volatile int32_t *)(v10 + 4), v14, v13) );
    v2 = (uint32_t *)v36;
    if ( (uint16_t)v13 == 0 )
      G4_VCALL<void>(v10, 16);
  }
  v2[22] = v9;
  *((uint8_t *)v2 + 40) = *((uint8_t *)a1 + 85);
  v15 = *((uint32_t *)a1 + 115);
  if ( v15 != 0 )
    v16 = *(uint8_t *)(v15 + 48);
  else
    v16 = 3;
  *((uint8_t *)v2 + 41) = v16;
  v17 = *((uint32_t *)a1 + 115);
  if ( v17 != 0 )
    *((uint8_t *)v2 + 42) = *(uint8_t *)(v17 + 52);
  else
    *((uint8_t *)v2 + 42) = 0;
  v2[23] = *(uint32_t *)(*((uint32_t *)a1 + 30) + 8432);
  v2[25] = *(uint32_t *)(*((uint32_t *)a1 + 30) + 8436);
  v2[35] = *((uint32_t *)a1 + 50);
  v2[35] = *((uint32_t *)a1 + 51);
  *((uint8_t *)v2 + 148) = *((uint8_t *)a1 + 208);
  v18 = *((uint32_t *)a1 + 20);
  if ( v18 != 0 && *(uint16_t *)(v18 + 6) != 0 )
  {
    v26 = (volatile int32_t *)(v18 + 4);
    v34 = *((uint32_t *)a1 + 20);
    for ( i = v34; ; i = v34 )
    {
      v28 = *(uint32_t *)(i + 4);
      HIWORD(v29) = HIWORD(v28);
      LOWORD(v29) = 0;
      if ( v28 == __sync_val_compare_and_swap(v26, v28, v29 | (uint16_t)(v28 + 1)) )
        break;
    }
  }
  v19 = v2[26];
  if ( v19 != 0 && *(uint16_t *)(v19 + 6) != 0 )
  {
    v37 = (int)(uintptr_t)(v2);
    do
    {
      v21 = *(uint32_t *)(v19 + 4);
      HIWORD(v20) = HIWORD(v21);
      LOWORD(v20) = 0;
      v22 = v20 | (uint16_t)(v21 - 1);
      v23 = v21;
    }
    while ( v23 != __sync_val_compare_and_swap((volatile int32_t *)(v19 + 4), v23, v22) );
    v2 = (uint32_t *)v37;
    if ( (uint16_t)v22 == 0 )
      G4_VCALL<void>(v19, 16);
  }
  v2[26] = *((uint32_t *)a1 + 20);
  v2[27] = *((uint32_t *)a1 + 216);
  v2[24] = *((uint32_t *)a1 + 217);
  *((uint8_t *)v2 + 112) = *((uint8_t *)a1 + 880);
  *((uint8_t *)v2 + 113) = *(uint8_t *)(*((uint32_t *)a1 + 28) + 109);
  v2[9] = *((uint32_t *)a1 + 148);
  v2[29] = *((uint32_t *)a1 + 125);
  v2[30] = *((uint32_t *)a1 + 126);
  v2[31] = *((uint32_t *)a1 + 199);
  v2[32] = *((uint32_t *)a1 + 200);
  v24 = fsqrt(*((float *)a1 + 204));
  if ( __builtin_isnan(v24) )
  {
    v35 = sqrtf(*((float *)a1 + 204));
    v24 = v35;
  }
  *((float *)v2 + 33) = v24;
  *((uint8_t *)v2 + 136) = *((uint8_t *)a1 + 812);
  *((uint8_t *)v2 + 160) = *((uint8_t *)a1 + 813);
  *((uint8_t *)v2 + 161) = *((uint8_t *)a1 + 814);
  *((uint8_t *)v2 + 162) = *((uint8_t *)a1 + 815);
  v2[38] = **(uint32_t **)(*((uint32_t *)a1 + 28) + 112);
  v2[39] = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)a1 + 28) + 112) + 4);
  *((uint8_t *)v2 + 149) = *(uint8_t *)(*((uint32_t *)a1 + 28) + 108);
  *((uint8_t *)v2 + 163) = *((uint8_t *)a1 + 210);
  v2[42] = *((uint32_t *)a1 + 54);
  *((uint8_t *)v2 + 172) = *((uint8_t *)a1 + 881);
  v2[44] = *((uint32_t *)a1 + 55);
  v2[45] = *((uint32_t *)a1 + 56);
  *((uint8_t *)v2 + 184) = *((uint8_t *)a1 + 228);
  v2[47] = *((uint32_t *)a1 + 58);
  v2[48] = *((uint32_t *)a1 + 59);
  v2[49] = *((uint32_t *)a1 + 60);
  v2[41] = *((uint32_t *)a1 + 53);
  v2[50] = *((uint32_t *)a1 + 62);
  v2[51] = *((uint32_t *)a1 + 63);
  v2[52] = *((uint32_t *)a1 + 64);
  v2[53] = *((uint32_t *)a1 + 65);
  *((uint8_t *)v2 + 216) = *((uint8_t *)a1 + 209);
  *((uint8_t *)v2 + 217) = *((uint32_t *)a1 + 61);
  v2[57] = *(uint32_t *)(*((uint32_t *)a1 + 2) + 36);
  *((uint8_t *)v2 + 218) = *((uint8_t *)a1 + 196);
  *((uint8_t *)v2 + 224) = *((uint8_t *)a1 + 172);
  *((uint8_t *)v2 + 225) = *((uint8_t *)a1 + 173);
  v2[55] = *((uint32_t *)a1 + 44);
  result = hkpWorld::findWorldExtension(a1, 1001);
  *((uint8_t *)v2 + 232) = result != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getMemoryWatchDog  (binary VA: 0x1734e90)
// Original: hkpWorld::getMemoryWatchDog
// ----------------------------------------------------------------------------
int hkpWorld::getMemoryWatchDog(hkpWorld::Self *self)
{
  return *((uint32_t *)self + 20);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setMemoryWatchDog  (binary VA: 0x1734ea0)
// Original: hkpWorld::setMemoryWatchDog
// ----------------------------------------------------------------------------
int hkpWorld::setMemoryWatchDog(hkpWorld::Self *self, hkWorldMemoryAvailableWatchDog::Self *a2)
{
  hkWorldMemoryAvailableWatchDog::Self *v2;
  int v3;
  int v4;
  int32_t v5; // kr00_4
  int32_t v6;
  int result;
  int32_t v8; // ett
  int v9;
  int32_t v10; // kr04_4

  v2 = a2;
  if ( a2 != nullptr && *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v10 = *((uint32_t *)a2 + 1);
      HIWORD(v9) = HIWORD(v10);
      LOWORD(v9) = 0;
      result = __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v10, v9 | (uint16_t)(v10 + 1));
    }
    while ( v10 != result );
  }
  v3 = *((uint32_t *)self + 20);
  if ( v3 == 0 || *(uint16_t *)(v3 + 6) == 0 )
    goto LABEL_7;
  do
  {
    v5 = *(uint32_t *)(v3 + 4);
    HIWORD(v4) = HIWORD(v5);
    LOWORD(v4) = 0;
    v6 = v4 | (uint16_t)(v5 - 1);
    v8 = v5;
    result = __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v8, v6);
  }
  while ( v8 != result );
  v2 = a2;
  if ( (uint16_t)v6 == 0 )
  {
    result = G4_VCALL<int>(v3, 16);
    *((uint32_t *)self + 20) = (uint32_t)(uintptr_t)(a2);
  }
  else
  {
LABEL_7:
    *((uint32_t *)self + 20) = (uint32_t)(uintptr_t)(v2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkAccessGetActiveSimulationIslands  (binary VA: 0x1734f40)
// Original: hkpWorld::checkAccessGetActiveSimulationIslands
// ----------------------------------------------------------------------------
void hkpWorld::checkAccessGetActiveSimulationIslands()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setBroadPhaseBorder  (binary VA: 0x1734f50)
// Original: hkpWorld::setBroadPhaseBorder
// ----------------------------------------------------------------------------
int hkpWorld::setBroadPhaseBorder(hkpWorld::Self *self, hkpBroadPhaseBorder::Self *a2)
{
  hkpBroadPhaseBorder::Self *v2;
  int result;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;
  int32_t v10; // kr04_4

  v2 = a2;
  result = *((uint32_t *)self + 115);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 24))(*((uint32_t *)self + 115));
    v4 = *((uint32_t *)self + 115);
    if ( *(uint16_t *)(v4 + 6) != 0 )
    {
      do
      {
        v6 = *(uint32_t *)(v4 + 4);
        HIWORD(v5) = HIWORD(v6);
        LOWORD(v5) = 0;
        v7 = v5 | (uint16_t)(v6 - 1);
        v8 = v6;
        result = __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7);
      }
      while ( v8 != result );
      v2 = a2;
      if ( (uint16_t)v7 == 0 )
        result = G4_VCALL<int>(v4, 16);
    }
  }
  *((uint32_t *)self + 115) = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr && *((uint16_t *)v2 + 3) != 0 )
  {
    do
    {
      v10 = *((uint32_t *)v2 + 1);
      HIWORD(v9) = HIWORD(v10);
      LOWORD(v9) = 0;
      result = __sync_val_compare_and_swap((volatile int32_t *)v2 + 1, v10, v9 | (uint16_t)(v10 + 1));
    }
    while ( v10 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getBroadPhaseBorder  (binary VA: 0x1735000)
// Original: hkpWorld::getBroadPhaseBorder
// ----------------------------------------------------------------------------
int hkpWorld::getBroadPhaseBorder(hkpWorld::Self *self)
{
  return *((uint32_t *)self + 115);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRay  (binary VA: 0x17350e0)
// Original: hkpWorld::castRay
// ----------------------------------------------------------------------------
int hkpWorld::castRay(int a1, int *a2, int a3)
{
  int *address;
  int v4;
  uint32_t *v5;
  uint64_t v6; // rax
  uint32_t *v7;
  uint64_t v8; // rax
  bool v9;
  uint32_t v11[23];

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v4 = *address;
  v5 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(*address + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtworldCastRayCollector");
    v6 = __rdtsc();
    v5[1] = v6;
    *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v5 + 3);
  }
  memset(&v11[16], 0, 16);
  v11[0] = ((uint32_t)(uintptr_t)&off_20998E0);
  hkpWorldRayCaster::castRay(v11, *(uint32_t *)(a1 + 88), a2, *(uint32_t *)(a1 + 116), 0, a3);
  v7 = *(uint32_t **)(v4 + 4);
  LODWORD(v8) = (uint32_t)(uintptr_t)(&off_2055238);
  v9 = (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(v4 + 12);
  v11[0] = (uint32_t)(uintptr_t)(&off_2055238);
  if ( v9 )
  {
    *v7 = (uint32_t)(uintptr_t)("Et");
    v8 = __rdtsc();
    v7[1] = v8;
    *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v7 + 3);
  }
  return v8;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRay  (binary VA: 0x17351c0)
// Original: hkpWorld::castRay
// ----------------------------------------------------------------------------
int hkpWorld::castRay(int a1, int a2, int a3)
{
  int *address;
  int v4;
  uint32_t *v5;
  uint64_t v6; // rax
  uint32_t *v7;
  uint64_t v8; // rax
  bool v9;
  uint32_t v11[19];

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v4 = *address;
  v5 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(*address + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtworldCastRay");
    v6 = __rdtsc();
    v5[1] = v6;
    *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v5 + 3);
  }
  memset(&v11[12], 0, 16);
  v11[0] = ((uint32_t)(uintptr_t)&off_20B1D70);
  hkpSimpleWorldRayCaster::castRay(v11, *(uint32_t *)(a1 + 88), a2, *(uint32_t *)(a1 + 116), 0, a3);
  v7 = *(uint32_t **)(v4 + 4);
  LODWORD(v8) = (uint32_t)(uintptr_t)(&off_2055238);
  v9 = (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(v4 + 12);
  v11[0] = (uint32_t)(uintptr_t)(&off_2055238);
  if ( v9 )
  {
    *v7 = (uint32_t)(uintptr_t)("Et");
    v8 = __rdtsc();
    v7[1] = v8;
    *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v7 + 3);
  }
  return v8;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRayMt  (binary VA: 0x17352a0)
// Original: hkpWorld::castRayMt
// ----------------------------------------------------------------------------
int hkpWorld::castRayMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, int *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17352a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getClosestPoints  (binary VA: 0x17354b0)
// Original: hkpWorld::getClosestPoints
// ----------------------------------------------------------------------------
int hkpWorld::getClosestPoints(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17354b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getClosestPointsMt  (binary VA: 0x1735740)
// Original: hkpWorld::getClosestPointsMt
// ----------------------------------------------------------------------------
int hkpWorld::getClosestPointsMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735740)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getPenetrations  (binary VA: 0x1735970)
// Original: hkpWorld::getPenetrations
// ----------------------------------------------------------------------------
int hkpWorld::getPenetrations(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735970)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::linearCast  (binary VA: 0x1735c10)
// Original: hkpWorld::linearCast
// ----------------------------------------------------------------------------
int hkpWorld::linearCast(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  int *address;
  int v6;
  uint32_t *v7;
  uint64_t v8; // rax
  int v9;
  int v10;
  uint32_t *v11;
  uint64_t v12; // rax
  bool v13;
  uint32_t v15[39];

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v6 = *address;
  v7 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(*address + 12) )
  {
    *v7 = (uint32_t)(uintptr_t)("TtworldLinCast");
    v8 = __rdtsc();
    v7[1] = v8;
    *(uint32_t *)(v6 + 4) = (uint32_t)(uintptr_t)(v7 + 3);
  }
  v9 = a1[28];
  v15[32] = 872415232;
  v15[0] = ((uint32_t)(uintptr_t)&off_20B19A8);
  v15[10] = 0;
  v10 = 0;
  if ( a1[29] != 0 )
    v10 = a1[29] + 8;
  hkpWorldLinearCaster::linearCast(v15, a1[22], a2, a3, v10, v9, *(uint32_t *)(v9 + 112), 0, a4, a5);
  v11 = *(uint32_t **)(v6 + 4);
  LODWORD(v12) = (uint32_t)(uintptr_t)(&off_2055238);
  v13 = (unsigned int)(uintptr_t)(v11) < *(uint32_t *)(v6 + 12);
  v15[0] = (uint32_t)(uintptr_t)(&off_2055238);
  if ( v13 )
  {
    *v11 = (uint32_t)(uintptr_t)("Et");
    v12 = __rdtsc();
    v11[1] = v12;
    *(uint32_t *)(v6 + 4) = (uint32_t)(uintptr_t)(v11 + 3);
  }
  return v12;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::linearCastMt  (binary VA: 0x1735d10)
// Original: hkpWorld::linearCastMt
// ----------------------------------------------------------------------------
int hkpWorld::linearCastMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, uint32_t *a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735d10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getWorldAsOneSystem  (binary VA: 0x1735f00)
// Original: hkpWorld::getWorldAsOneSystem
// ----------------------------------------------------------------------------
hkpPhysicsSystem::Self * hkpWorld::getWorldAsOneSystem(hkpWorld::Self *self)
{
  int address;
  hkpPhysicsSystem::Self *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint16_t *v13;
  unsigned int j;
  int v15;
  int v16;
  int *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  uint16_t *v22;
  unsigned int k;
  int *v24;
  int v25;
  int v26;
  int *v27;
  int v28;
  int v29;
  typedef hkpRigidBody::Self *_g4_t_v31;
  typedef hkpRigidBody::Self *_g4_t_v32;
  typedef hkpRigidBody::Self *_g4_t_v33;
  typedef int *_g4_t_v34;
  typedef int _g4_t_i;
  typedef int _g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int *_g4_t_v42;
  typedef int *_g4_t_v43;
  typedef char _g4_t_v44[29];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v31)) > _g4_s0 ? (4u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v32)) > _g4_s1 ? (4u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v33)) > _g4_s2 ? (4u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v34)) > _g4_s3 ? (16u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_i)) > _g4_s4 ? (16u + sizeof(_g4_t_i)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v36)) > _g4_s5 ? (16u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v37)) > _g4_s6 ? (16u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v38)) > _g4_s7 ? (16u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v39)) > _g4_s8 ? (20u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v40)) > _g4_s9 ? (20u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v41)) > _g4_s10 ? (20u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v42)) > _g4_s11 ? (24u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v43)) > _g4_s12 ? (24u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (31u + sizeof(_g4_t_v44)) > _g4_s13 ? (31u + sizeof(_g4_t_v44)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 4u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 4u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 4u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 16u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 20u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 20u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 20u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 24u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 31u);

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpPhysicsSystem::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             68);
  hkpPhysicsSystem::Construct(v2);
  sub_17332F0(v44, self, v2);
  v3 = *((int **)self + 10);
  v34 = v3;
  v4 = *((uint32_t *)self + 11);
  if ( 4 * v4 != 0 )
  {
    do
    {
      v5 = *v34;
      if ( *(int *)(*v34 + 80) > 0 )
      {
        v6 = 0;
        do
        {
          v31 = *(hkpRigidBody::Self **)(*(uint32_t *)(v5 + 76) + 4 * v6++);
          hkpPhysicsSystem::addRigidBody(v2, v31);
        }
        while ( v6 < (int32_t)*(uint32_t *)(v5 + 80) );
        v3 = *((int **)self + 10);
        v4 = *((uint32_t *)self + 11);
      }
      ++v34;
    }
    while ( v34 != &v3[v4] );
  }
  *((uint8_t *)v2 + 64) = v4 > 0;
  sub_1735010(self, v2);
  v7 = *((uint32_t *)self + 11);
  v42 = *((int **)self + 10);
  v8 = v42;
  v39 = 4 * v7;
  if ( 4 * v7 != 0 )
  {
    do
    {
      v40 = *v42;
      v9 = *(uint32_t *)(*v42 + 80);
      if ( v9 > 0 )
      {
        for ( i = 0; i < v9; ++i )
        {
          v10 = *(uint32_t *)(*(uint32_t *)(v40 + 76) + 4 * i);
          if ( *(uint16_t *)(v10 + 172) != 0 )
          {
            v11 = 0;
            do
            {
              v12 = *(uint32_t *)(v10 + 168) + 48 * v11;
              v13 = *(uint16_t **)(v12 + 12);
              for ( j = *v13; j > 0x1D; j = *v13 )
                v13 = *((uint16_t **)v13 + 5);
              if ( j != 29 )
                hkpPhysicsSystem::addConstraint(v2, *(hkpConstraintInstance::Self **)v12);
              ++v11;
            }
            while ( v11 < *(uint16_t *)(v10 + 172) );
            v9 = *(uint32_t *)(v40 + 80);
          }
        }
        v8 = *((int **)self + 10);
        v7 = *((uint32_t *)self + 11);
      }
      ++v42;
    }
    while ( v42 != &v8[v7] );
    v39 = 4 * v7;
  }
  v43 = *((int **)self + 13);
  v15 = *((uint32_t *)self + 14);
  v16 = 4 * v15;
  if ( 4 * v15 != 0 )
  {
    v17 = *((int **)self + 13);
    do
    {
      v41 = *v43;
      if ( *(int *)(*v43 + 80) > 0 )
      {
        v18 = *(uint32_t *)(*v43 + 80);
        v36 = 0;
        do
        {
          v19 = *(uint32_t *)(*(uint32_t *)(v41 + 76) + 4 * v36);
          if ( *(uint16_t *)(v19 + 172) != 0 )
          {
            v20 = 0;
            do
            {
              v21 = *(uint32_t *)(v19 + 168) + 48 * v20;
              v22 = *(uint16_t **)(v21 + 12);
              for ( k = *v22; k > 0x1D; k = *v22 )
                v22 = *((uint16_t **)v22 + 5);
              if ( k != 29 )
                hkpPhysicsSystem::addConstraint(v2, *(hkpConstraintInstance::Self **)v21);
              ++v20;
            }
            while ( v20 < *(uint16_t *)(v19 + 172) );
            v18 = *(uint32_t *)(v41 + 80);
          }
          ++v36;
        }
        while ( v36 < v18 );
        v17 = *((int **)self + 13);
        v15 = *((uint32_t *)self + 14);
      }
      v16 = 4 * v15;
      ++v43;
    }
    while ( v43 != &v17[v15] );
    v7 = *((uint32_t *)self + 11);
    v39 = 4 * v7;
    v37 = *((int **)self + 10);
  }
  else
  {
    v37 = v8;
    v17 = *((int **)self + 13);
  }
  if ( v39 != 0 )
  {
    v24 = v37;
    do
    {
      v25 = *v37;
      if ( *(int *)(*v37 + 64) > 0 )
      {
        v26 = 0;
        do
        {
          v32 = *(hkpRigidBody::Self **)(*(uint32_t *)(v25 + 60) + 4 * v26++);
          hkpPhysicsSystem::addAction(v2, v32);
        }
        while ( v26 < (int32_t)*(uint32_t *)(v25 + 64) );
        v24 = *((int **)self + 10);
        v7 = *((uint32_t *)self + 11);
      }
      ++v37;
    }
    while ( v37 != &v24[v7] );
    v15 = *((uint32_t *)self + 14);
    v38 = *((int **)self + 13);
    v16 = 4 * v15;
    v27 = v38;
  }
  else
  {
    v38 = v17;
    v27 = v17;
  }
  if ( v16 != 0 )
  {
    do
    {
      v28 = *v38;
      if ( *(int *)(*v38 + 64) > 0 )
      {
        v29 = 0;
        do
        {
          v33 = *(hkpRigidBody::Self **)(*(uint32_t *)(v28 + 60) + 4 * v29++);
          hkpPhysicsSystem::addAction(v2, v33);
        }
        while ( v29 < (int32_t)*(uint32_t *)(v28 + 64) );
        v27 = *((int **)self + 13);
        v15 = *((uint32_t *)self + 14);
      }
      ++v38;
    }
    while ( v38 != &v27[v15] );
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getWorldAsSystems  (binary VA: 0x1736290)
// Original: hkpWorld::getWorldAsSystems
// ----------------------------------------------------------------------------
int * hkpWorld::getWorldAsSystems(hkpWorld::Self *a1, hkMemoryAllocator::Self *a2)
{
  int address;
  hkpPhysicsSystem::Self *v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint16_t *v15;
  unsigned int i;
  int v17;
  int v18;
  int *v19;
  int v20;
  int v21;
  int v22;
  int v23;
  uint16_t *v24;
  unsigned int k;
  int *v26;
  int v27;
  int v28;
  int *result;
  int v30;
  int v31;
  int v32;
  typedef hkpRigidBody::Self *_g4_t_v33;
  typedef hkpRigidBody::Self *_g4_t_v34;
  typedef hkpRigidBody::Self *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_j;
  typedef int *_g4_t_v40;
  typedef int *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int *_g4_t_v45;
  typedef int *_g4_t_v46;
  typedef char _g4_t_v47[29];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v33)) > _g4_s0 ? (4u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v34)) > _g4_s1 ? (4u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v35)) > _g4_s2 ? (4u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v36)) > _g4_s3 ? (12u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v37)) > _g4_s4 ? (16u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v38)) > _g4_s5 ? (16u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_j)) > _g4_s6 ? (16u + sizeof(_g4_t_j)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v40)) > _g4_s7 ? (16u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v41)) > _g4_s8 ? (16u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v42)) > _g4_s9 ? (20u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v43)) > _g4_s10 ? (20u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (20u + sizeof(_g4_t_v44)) > _g4_s11 ? (20u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v45)) > _g4_s12 ? (24u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v46)) > _g4_s13 ? (24u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (31u + sizeof(_g4_t_v47)) > _g4_s14 ? (31u + sizeof(_g4_t_v47)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 4u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 4u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 4u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 16u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 16u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 16u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 20u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 20u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 24u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 24u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 31u);

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (hkpPhysicsSystem::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             68);
  hkpPhysicsSystem::Construct(v3);
  sub_17332F0(v47, a1, v3);
  if ( v47[0] != 0 )
  {
    *((uint8_t *)v3 + 64) = 0;
    v32 = *((uint32_t *)a2 + 1);
    if ( v32 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v36);
      v32 = *((uint32_t *)a2 + 1);
    }
    *(uint32_t *)(*(uint32_t *)a2 + 4 * v32) = (uint32_t)(uintptr_t)(v3);
    ++*((uint32_t *)a2 + 1);
  }
  else if ( v3 != nullptr )
  {
    goto LABEL_3;
  }
  v3 = (hkpPhysicsSystem::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             68);
  hkpPhysicsSystem::Construct(v3);
LABEL_3:
  v4 = *((uint32_t *)a2 + 1);
  if ( v4 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v36);
    v4 = *((uint32_t *)a2 + 1);
  }
  *(uint32_t *)(*(uint32_t *)a2 + 4 * v4) = (uint32_t)(uintptr_t)(v3);
  ++*((uint32_t *)a2 + 1);
  v5 = *((int **)a1 + 10);
  v37 = v5;
  v6 = *((uint32_t *)a1 + 11);
  if ( 4 * v6 != 0 )
  {
    do
    {
      v7 = *v37;
      if ( *(int *)(*v37 + 80) > 0 )
      {
        v8 = 0;
        do
        {
          v33 = *(hkpRigidBody::Self **)(*(uint32_t *)(v7 + 76) + 4 * v8++);
          hkpPhysicsSystem::addRigidBody(v3, v33);
        }
        while ( v8 < (int32_t)*(uint32_t *)(v7 + 80) );
        v5 = *((int **)a1 + 10);
        v6 = *((uint32_t *)a1 + 11);
      }
      ++v37;
    }
    while ( v37 != &v5[v6] );
  }
  sub_1735010(a1, v3);
  v9 = *((int **)a1 + 10);
  v45 = v9;
  v10 = *((uint32_t *)a1 + 11);
  v42 = 4 * v10;
  if ( 4 * v10 != 0 )
  {
    do
    {
      v43 = *v45;
      if ( *(int *)(*v45 + 80) > 0 )
      {
        v11 = *(uint32_t *)(*v45 + 80);
        v38 = 0;
        do
        {
          v12 = *(uint32_t *)(*(uint32_t *)(v43 + 76) + 4 * v38);
          if ( *(uint16_t *)(v12 + 172) != 0 )
          {
            v13 = 0;
            do
            {
              v14 = *(uint32_t *)(v12 + 168) + 48 * v13;
              v15 = *(uint16_t **)(v14 + 12);
              for ( i = *v15; i > 0x1D; i = *v15 )
                v15 = *((uint16_t **)v15 + 5);
              if ( i != 29 )
                hkpPhysicsSystem::addConstraint(v3, *(hkpConstraintInstance::Self **)v14);
              ++v13;
            }
            while ( v13 < *(uint16_t *)(v12 + 172) );
            v11 = *(uint32_t *)(v43 + 80);
          }
          ++v38;
        }
        while ( v38 < v11 );
        v9 = *((int **)a1 + 10);
        v10 = *((uint32_t *)a1 + 11);
      }
      ++v45;
    }
    while ( v45 != &v9[v10] );
    v42 = 4 * v10;
  }
  v46 = *((int **)a1 + 13);
  v17 = *((uint32_t *)a1 + 14);
  v18 = 4 * v17;
  if ( 4 * v17 != 0 )
  {
    v19 = *((int **)a1 + 13);
    do
    {
      v44 = *v46;
      v20 = *(uint32_t *)(*v46 + 80);
      if ( v20 > 0 )
      {
        for ( j = 0; j < v20; ++j )
        {
          v21 = *(uint32_t *)(*(uint32_t *)(v44 + 76) + 4 * j);
          if ( *(uint16_t *)(v21 + 172) != 0 )
          {
            v22 = 0;
            do
            {
              v23 = *(uint32_t *)(v21 + 168) + 48 * v22;
              v24 = *(uint16_t **)(v23 + 12);
              for ( k = *v24; k > 0x1D; k = *v24 )
                v24 = *((uint16_t **)v24 + 5);
              if ( k != 29 )
                hkpPhysicsSystem::addConstraint(v3, *(hkpConstraintInstance::Self **)v23);
              ++v22;
            }
            while ( v22 < *(uint16_t *)(v21 + 172) );
            v20 = *(uint32_t *)(v44 + 80);
          }
        }
        v19 = *((int **)a1 + 13);
        v17 = *((uint32_t *)a1 + 14);
      }
      v18 = 4 * v17;
      ++v46;
    }
    while ( v46 != &v19[v17] );
    v10 = *((uint32_t *)a1 + 11);
    v42 = 4 * v10;
    v40 = *((int **)a1 + 10);
  }
  else
  {
    v40 = v9;
    v19 = *((int **)a1 + 13);
  }
  if ( v42 != 0 )
  {
    v26 = v40;
    do
    {
      v27 = *v40;
      if ( *(int *)(*v40 + 64) > 0 )
      {
        v28 = 0;
        do
        {
          v34 = *(hkpRigidBody::Self **)(*(uint32_t *)(v27 + 60) + 4 * v28++);
          hkpPhysicsSystem::addAction(v3, v34);
        }
        while ( v28 < (int32_t)*(uint32_t *)(v27 + 64) );
        v26 = *((int **)a1 + 10);
        v10 = *((uint32_t *)a1 + 11);
      }
      ++v40;
    }
    while ( v40 != &v26[v10] );
    v17 = *((uint32_t *)a1 + 14);
    result = *((int **)a1 + 13);
    v41 = result;
    v18 = 4 * v17;
  }
  else
  {
    v41 = v19;
    result = v19;
  }
  if ( v18 != 0 )
  {
    do
    {
      v30 = *v41;
      if ( *(int *)(*v41 + 64) > 0 )
      {
        v31 = 0;
        do
        {
          v35 = *(hkpRigidBody::Self **)(*(uint32_t *)(v30 + 60) + 4 * v31++);
          hkpPhysicsSystem::addAction(v3, v35);
        }
        while ( v31 < (int32_t)*(uint32_t *)(v30 + 64) );
        result = *((int **)a1 + 13);
        v17 = *((uint32_t *)a1 + 14);
      }
      ++v41;
    }
    while ( v41 != &result[v17] );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::internal_executePendingOperations  (binary VA: 0x17366c0)
// Original: hkpWorld::internal_executePendingOperations
// ----------------------------------------------------------------------------
int hkpWorld::internal_executePendingOperations(hkpWorld::Self *self)
{
  *((uint32_t *)self + 33) = 0;
  return hkpWorldOperationQueue::executeAllPending(*((hkpWorldOperationQueue::Self **)self + 32));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::internal_executePendingBodyOperations  (binary VA: 0x1736700)
// Original: hkpWorld::internal_executePendingBodyOperations
// ----------------------------------------------------------------------------
int hkpWorld::internal_executePendingBodyOperations(hkpWorld::Self *self)
{
  *((uint32_t *)self + 34) = 0;
  return (int)(uintptr_t)(hkpWorldOperationQueue::executeAllPendingBodyOperations(*((hkpWorldOperationQueue::Self **)self + 32)));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::shiftBroadPhase  (binary VA: 0x1736740)
// Original: hkpWorld::shiftBroadPhase
// ----------------------------------------------------------------------------
int hkpWorld::shiftBroadPhase(int a1, int *a2, float *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1736740)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeActionImmediately  (binary VA: 0x1736e60)
// Original: hkpWorld::removeActionImmediately
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeActionImmediately(hkpWorld::Self *self, hkpAction::Self *a2, int a3, int a4, int a5, int a6)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1736e60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkConstraintsViolated  (binary VA: 0x1737240)
// Original: hkpWorld::checkConstraintsViolated
// ----------------------------------------------------------------------------
int * hkpWorld::checkConstraintsViolated(hkpWorld::Self *self)
{
  int *result;
  int v2;
  int i;
  hkpWorld::Self *v4;
  hkpConstraintInstance::Self *v5;

  result = *((int **)self + 114);
  v2 = *result;
  if ( *result <= 127 )
  {
    if ( v2 <= 0 )
      goto LABEL_5;
  }
  else
  {
    v2 = 128;
  }
  for ( i = 0; i < v2; ++i )
  {
    v4 = (hkpWorld::Self *)result[i + 1];
    hkpWorldCallbackUtil::fireConstraintViolated(self, v4, v5);
    result = *((int **)self + 114);
  }
LABEL_5:
  *result = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::queueOperation  (binary VA: 0x17372b0)
// Original: hkpWorld::queueOperation
// ----------------------------------------------------------------------------
int hkpWorld::queueOperation(int a1, int a2)
{
  return hkpWorldOperationQueue::queueOperation(*(uint32_t *)(a1 + 128), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::reenableCollisionBetweenEntityPair  (binary VA: 0x17372e0)
// Original: hkpWorld::reenableCollisionBetweenEntityPair
// ----------------------------------------------------------------------------
int hkpWorld::reenableCollisionBetweenEntityPair(hkpWorld::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17372e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addEntity  (binary VA: 0x1737400)
// Original: hkpWorld::addEntity
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpWorld::addEntity(hkpWorld::Self *a1, hkpEntity::Self *a2, int a3)
{
  int v3;
  bool v4;
  uint8_t v5;
  int16_t v6;
  int16_t v7;
  int v9;
  int32_t v10; // kr00_4
  typedef hkpEntity::Self *_g4_t_v11;
  typedef hkpEntity::Self *_g4_t_v12;
  typedef hkpEntity::Self *_g4_t_v13;
  typedef int16_t _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int16_t _g4_t_v16;
  typedef uint32_t _g4_t_v17[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v13)) > _g4_s2 ? (8u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v14)) > _g4_s3 ? (20u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v15)) > _g4_s4 ? (24u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v16)) > _g4_s5 ? (28u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v17)) > _g4_s6 ? (32u + sizeof(_g4_t_v17)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);

  if ( *((uint32_t *)a1 + 35) == 0 )
  {
    hkpEntity::setCachedShapeData(a2, a1, *((const hkpShape::Self **)a2 + 4));
    if ( *((uint32_t *)a2 + 6) == 0 )
      *((uint32_t *)a2 + 6) = G4_VCALL<int>(a2, 28);
    v17[0] = 0;
    hkSweptTransformUtil::setTimeInformation(v17, v17, (char *)a2 + 240);
    *((uint16_t *)a2 + 117) = 0;
    *((uint16_t *)a2 + 118) = 0;
    v3 = *((uint32_t *)a1 + 66);
    *((uint8_t *)a1 + 149) = 0;
    *((uint32_t *)a1 + 66) = ++v3;
    v4 = *((uint16_t *)a2 + 3) == 0;
    *((uint32_t *)a2 + 52) = v3;
    if ( !v4 )
    {
      do
      {
        v10 = *((uint32_t *)a2 + 1);
        HIWORD(v9) = HIWORD(v10);
        LOWORD(v9) = 0;
      }
      while ( v10 != __sync_val_compare_and_swap(
                       (volatile int32_t *)a2 + 1,
                       v10,
                       v9 | (uint16_t)(v10 + 1)) );
    }
    hkpWorldOperationUtil::addEntitySI(a1, a2, a3);
    v5 = *((uint8_t *)a1 + 815);
    v15 = v5;
    v16 = *((uint8_t *)a1 + 814);
    v14 = *((uint8_t *)a1 + 813);
    if ( (uint8_t)(v5 & 3) < (uint8_t)(*((uint8_t *)a2 + 233) & 3) )
      v6 = ~v14 << 14;
    else
      v6 = v14 << 14;
    v7 = v16 << 14;
    if ( v15 < *((uint8_t *)a2 + 233) )
      v7 = ~v16 << 14;
    *((uint16_t *)a2 + 117) = v6 | *((uint16_t *)a2 + 117) & 0x3FFF;
    *((uint16_t *)a2 + 118) = v7 | *((uint16_t *)a2 + 118) & 0x3FFF;
    *((uint8_t *)a1 + 149) = 1;
    ++*((uint32_t *)a1 + 35);
    hkpWorldOperationUtil::addEntityBP(a1, a2, v12);
    hkpWorldCallbackUtil::fireEntityAdded(a1, a2, v13);
    hkpEntityCallbackUtil::fireEntityAdded(a2, v11);
    v4 = (*((uint32_t *)a1 + 35))-- == 1;
    if ( !v4 || *((uint8_t *)a1 + 148) != 0 )
      return a2;
    if ( *((uint32_t *)a1 + 33) != 0 )
    {
      hkpWorld::internal_executePendingOperations(a1);
      if ( *((uint32_t *)a1 + 39) != 1 )
        return a2;
    }
    else if ( *((uint32_t *)a1 + 39) != 1 )
    {
      return a2;
    }
    if ( *((uint32_t *)a1 + 34) != 0 )
      hkpWorld::internal_executePendingBodyOperations(a1);
    return a2;
  }
  v17[2] = a3;
  v17[1] = (uint32_t)(uintptr_t)(a2);
  LOBYTE(v17[0]) = 1;
  hkpWorld::queueOperation((int)(uintptr_t)(a1), (int)(uintptr_t)(v17));
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntity  (binary VA: 0x1737650)
// Original: hkpWorld::removeEntity
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeEntity(hkpWorld::Self *self, hkpEntity::Self *a2, hkpWorld::Self *a3)
{
  int v3;
  int32_t v4; // kr00_4
  int32_t v5;
  int32_t v6; // ett
  bool v7;
  typedef hkpEntity::Self *_g4_t_v9;
  typedef hkpEntity::Self *_g4_t_v10;
  typedef hkpEntity::Self *_g4_t_v11;
  typedef hkpEntity::Self *_g4_t_v12;
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v9)) > _g4_s0 ? (4u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v11)) > _g4_s2 ? (8u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v12)) > _g4_s3 ? (8u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v13)) > _g4_s4 ? (16u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);

  if ( *((uint32_t *)a2 + 35) != 0 )
  {
    v13[1] = (uint32_t)(uintptr_t)(a3);
    LOBYTE(v13[0]) = 2;
    hkpWorld::queueOperation((int)(uintptr_t)(a2), (int)(uintptr_t)(v13));
    *(uint8_t *)self = 0;
    return self;
  }
  else
  {
    *((uint32_t *)a2 + 35) = 1;
    hkpWorldOperationUtil::removeEntityBP(a2, a3, v10);
    hkpWorldCallbackUtil::fireEntityRemoved(a2, a3, v11);
    hkpEntityCallbackUtil::fireEntityRemoved(a3, v9);
    *((uint8_t *)a2 + 149) = 0;
    hkpWorldOperationUtil::removeEntitySI(a2, a3, v12);
    if ( *((uint32_t *)a3 + 21) != 0 )
      hkpCollidable::BoundingVolumeData::deallocate((hkpWorld::Self *)((char *)a3 + 48));
    if ( *((uint16_t *)a3 + 3) != 0
      || ((*(void (**)(hkpWorld::Self *))(*(uint32_t *)a3 + 32))(a3), *((uint16_t *)a3 + 3) != 0) )
    {
      do
      {
        v4 = *((uint32_t *)a3 + 1);
        HIWORD(v3) = HIWORD(v4);
        LOWORD(v3) = 0;
        v5 = v3 | (uint16_t)(v4 - 1);
        v6 = v4;
      }
      while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)a3 + 1, v6, v5) );
      if ( (uint16_t)v5 == 0 )
        G4_VCALL<void>(a3, 16);
    }
    v7 = (*((uint32_t *)a2 + 35))-- == 1;
    *((uint8_t *)a2 + 149) = 1;
    if ( v7 && *((uint8_t *)a2 + 148) == 0 )
    {
      if ( *((uint32_t *)a2 + 33) != 0 )
        hkpWorld::internal_executePendingOperations(a2);
      if ( *((uint32_t *)a2 + 39) == 1 && *((uint32_t *)a2 + 34) != 0 )
        hkpWorld::internal_executePendingBodyOperations(a2);
    }
    *(uint8_t *)self = 1;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::reintegrateAndRecollideEntities  (binary VA: 0x17377b0)
// Original: hkpWorld::reintegrateAndRecollideEntities
// ----------------------------------------------------------------------------
int hkpWorld::reintegrateAndRecollideEntities(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17377b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantom  (binary VA: 0x1737840)
// Original: hkpWorld::removePhantom
// ----------------------------------------------------------------------------
int hkpWorld::removePhantom(hkpWorld::Self *self, hkpPhantom::Self *a2)
{
  hkpPhantom::Self **v2;
  int v3;
  int v4;
  bool v5;
  int v6;
  int32_t v7; // kr00_4
  int32_t v8;
  int result;
  int32_t v10; // ett
  typedef int _g4_t_v11;
  typedef hkpPhantom::Self *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t _g4_t_v15[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v13)) > _g4_s2 ? (8u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v14)) > _g4_s3 ? (12u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v15)) > _g4_s4 ? (16u + sizeof(_g4_t_v15)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);

  v11 = *((uint32_t *)self + 36) + *((uint32_t *)self + 35);
  if ( v11 != 0 )
  {
    v15[1] = (uint32_t)(uintptr_t)(a2);
    LOBYTE(v15[0]) = 15;
    return hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(v15));
  }
  ++*((uint32_t *)self + 35);
  hkpWorldCallbackUtil::firePhantomRemoved(self, a2, nullptr);
  hkpPhantom::firePhantomRemoved(a2);
  hkpWorldOperationUtil::removePhantomBP(self, a2, v12);
  v14 = *((uint32_t *)self + 70);
  v2 = *((hkpPhantom::Self ***)self + 69);
  if ( v14 > 0 )
  {
    if ( *v2 == a2 )
    {
      v4 = 0;
      goto LABEL_8;
    }
    v3 = 0;
    while ( ++v3 != v14 )
    {
      v4 = v3;
      if ( v2[v3] == a2 )
      {
        v13 = v3;
        goto LABEL_8;
      }
    }
  }
  v4 = -1;
  v13 = -1;
LABEL_8:
  *((uint32_t *)self + 70) = v14 - 1;
  if ( v13 != v14 - 1 )
    v2[v4] = v2[v14 - 1];
  v5 = *((uint16_t *)a2 + 3) == 0;
  *((uint32_t *)a2 + 2) = 0;
  if ( !v5 || (result = G4_VCALL<int>(a2, 64), *((uint16_t *)a2 + 3) != 0) )
  {
    do
    {
      v7 = *((uint32_t *)a2 + 1);
      HIWORD(v6) = HIWORD(v7);
      LOWORD(v6) = 0;
      v8 = v6 | (uint16_t)(v7 - 1);
      v10 = v7;
      result = __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v10, v8);
    }
    while ( v10 != result );
    if ( (uint16_t)v8 == 0 )
      result = G4_VCALL<int>(a2, 16);
  }
  v5 = (*((uint32_t *)self + 35))-- == 1;
  if ( v5 && *((uint8_t *)self + 148) == 0 )
  {
    result = *((uint32_t *)self + 33);
    if ( result != 0 )
      result = hkpWorld::internal_executePendingOperations(self);
    if ( *((uint32_t *)self + 39) == 1 )
    {
      result = *((uint32_t *)self + 34);
      if ( result != 0 )
        return hkpWorld::internal_executePendingBodyOperations(self);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::activateRegion  (binary VA: 0x17379e0)
// Original: hkpWorld::activateRegion
// ----------------------------------------------------------------------------
int hkpWorld::activateRegion(hkpWorld::Self *self, const hkAabb::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17379e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnPhantom  (binary VA: 0x1737b20)
// Original: hkpWorld::updateCollisionFilterOnPhantom
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnPhantom(hkpWorld::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1737b20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addEntityBatch  (binary VA: 0x1737f90)
// Original: hkpWorld::addEntityBatch
// ----------------------------------------------------------------------------
int hkpWorld::addEntityBatch(int a1, hkpEntity::Self *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1737f90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntityBatch  (binary VA: 0x1738750)
// Original: hkpWorld::removeEntityBatch
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeEntityBatch(hkpWorld::Self *self, hkpWorld::Self **a2, int a3)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1738750)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnEntity  (binary VA: 0x1738c10)
// Original: hkpWorld::updateCollisionFilterOnEntity
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnEntity(hkpWorld::Self *a1, int a2, int a3, int a4)
{
  int v4;
  uint32_t *address;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint64_t v11; // rax
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  char *v21;
  char *v22;
  int v23;
  char *CollisionEntriesDeterministicUnchecked;
  int v25;
  int v26;
  uint32_t *v27;
  int v28;
  int v29;
  uint32_t *v30;
  int v31;
  int v32;
  char *v33;
  uint8_t *v34;
  int v35;
  int v36;
  int v37;
  int v38;
  uint32_t *v39;
  int v40;
  int v41;
  uint64_t v42; // rax
  int v43;
  uint32_t *v44;
  hkpWorld::Self *v45;
  uint64_t v46; // rax
  uint64_t v47; // rax
  uint64_t v48; // rax
  uint64_t v49; // rax
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef uint32_t *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef char _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef hkpWorld::Self *_g4_t_v59;
  typedef hkpLinkedCollidable::Self *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef char *_g4_t_v62;
  typedef uint8_t **_g4_t_v63;
  typedef int _g4_t_v64;
  typedef char _g4_t_v65;
  typedef char *_g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef char _g4_t_v69;
  typedef uint32_t *_g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef uint32_t _g4_t_v73[263];
  enum : size_t {
    _g4_s0 = 2240u,
    _g4_s1 = (0u + sizeof(_g4_t_v51)) > _g4_s0 ? (0u + sizeof(_g4_t_v51)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v52)) > _g4_s1 ? (0u + sizeof(_g4_t_v52)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v53)) > _g4_s2 ? (24u + sizeof(_g4_t_v53)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v54)) > _g4_s3 ? (28u + sizeof(_g4_t_v54)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v55)) > _g4_s4 ? (32u + sizeof(_g4_t_v55)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v56)) > _g4_s5 ? (32u + sizeof(_g4_t_v56)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v57)) > _g4_s6 ? (36u + sizeof(_g4_t_v57)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v58)) > _g4_s7 ? (44u + sizeof(_g4_t_v58)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v59)) > _g4_s8 ? (48u + sizeof(_g4_t_v59)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v60)) > _g4_s9 ? (52u + sizeof(_g4_t_v60)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v61)) > _g4_s10 ? (56u + sizeof(_g4_t_v61)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v62)) > _g4_s11 ? (56u + sizeof(_g4_t_v62)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v63)) > _g4_s12 ? (60u + sizeof(_g4_t_v63)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v64)) > _g4_s13 ? (60u + sizeof(_g4_t_v64)) : _g4_s13,
    _g4_s15 = (67u + sizeof(_g4_t_v65)) > _g4_s14 ? (67u + sizeof(_g4_t_v65)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v66)) > _g4_s15 ? (68u + sizeof(_g4_t_v66)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v67)) > _g4_s16 ? (72u + sizeof(_g4_t_v67)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v68)) > _g4_s17 ? (76u + sizeof(_g4_t_v68)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v69)) > _g4_s18 ? (80u + sizeof(_g4_t_v69)) : _g4_s18,
    _g4_s20 = (1108u + sizeof(_g4_t_v70)) > _g4_s19 ? (1108u + sizeof(_g4_t_v70)) : _g4_s19,
    _g4_s21 = (1112u + sizeof(_g4_t_v71)) > _g4_s20 ? (1112u + sizeof(_g4_t_v71)) : _g4_s20,
    _g4_s22 = (1116u + sizeof(_g4_t_v72)) > _g4_s21 ? (1116u + sizeof(_g4_t_v72)) : _g4_s21,
    _g4_s23 = (1120u + sizeof(_g4_t_v73)) > _g4_s22 ? (1120u + sizeof(_g4_t_v73)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 0u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 0u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 24u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 28u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 32u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 32u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 36u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 44u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 48u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 52u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 56u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 56u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 60u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 60u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 67u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 68u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 72u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 76u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 80u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 1108u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 1112u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 1116u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 1120u);

  v73[259] = (uint32_t)(uintptr_t)(&a1);
  v59 = a1;
  v58 = a2;
  v54 = a4;
  v4 = a3;
  if ( *((uint32_t *)a1 + 35) != 0 )
  {
    LOBYTE(v70) = 19;
    v71 = a2;
    LOBYTE(v72) = a3;
    BYTE1(v72) = a4;
    LODWORD(v42) = hkpWorld::queueOperation((int)(uintptr_t)(a1), (int)(uintptr_t)(&v70));
    return v42;
  }
  address = (uint32_t *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v6 = *address;
  v53 = address;
  v7 = 0;
  v8 = *(uint32_t **)(v6 + 4);
  if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(v6 + 12) )
  {
    *v8 = (uint32_t)(uintptr_t)("LtUpdateFilterOnEntity");
    v8[3] = (uint32_t)(uintptr_t)("Stinit");
    v47 = __rdtsc();
    v8[1] = v47;
    *(uint32_t *)(v6 + 4) = (uint32_t)(uintptr_t)(v8 + 4);
    v7 = *((uint32_t *)v59 + 35);
  }
  *((uint32_t *)v59 + 35) = v7 + 1;
  v60 = (hkpLinkedCollidable::Self *)(v58 + 16);
  if ( *(uint8_t *)(v58 + 232) == 5 )
    hkpLinkedCollidable::sortEntries((hkpLinkedCollidable::Self *)(v58 + 16));
  v67 = 0;
  v66 = &v69;
  v68 = -2147483520;
  if ( v4 == 0 )
  {
    v9 = *v53;
    v10 = *(uint32_t **)(*v53 + 4);
    if ( (unsigned int)(uintptr_t)(v10) < *(uint32_t *)(*v53 + 12) )
    {
      *v10 = (uint32_t)(uintptr_t)("Stbroadphase");
      v11 = __rdtsc();
      v10[1] = v11;
      *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(v10 + 3);
    }
    (*(void (**)(uint32_t, int, char **))(**((uint32_t **)v59 + 22) + 84))(*((uint32_t *)v59 + 22), v58 + 36, &v66);
    v12 = *v53;
    v13 = *(uint32_t **)(*v53 + 4);
    if ( (unsigned int)(uintptr_t)(v13) < *(uint32_t *)(*v53 + 12) )
    {
      *v13 = (uint32_t)(uintptr_t)("Stphantom");
      v49 = __rdtsc();
      v13[1] = v49;
      *(uint32_t *)(v12 + 4) = (uint32_t)(uintptr_t)(v13 + 3);
    }
    v14 = v67;
    v15 = 0;
    if ( v67 <= 0 )
    {
LABEL_23:
      v23 = 0;
      CollisionEntriesDeterministicUnchecked = hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked_ea16d9d90(v60);
      v71 = 0;
      v72 = -2147483520;
      v70 = v73;
      v25 = -2147483520;
      if ( *((int *)CollisionEntriesDeterministicUnchecked + 1) > 0 )
      {
        v26 = 0;
        while ( 1 )
        {
          if ( (v25 & 0x3FFFFFFF) == v26 )
          {
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)&v70,
              8,
              v51);
            v26 = v71;
          }
          v71 = v26 + 1;
          v27 = &v70[2 * v26];
          *v27 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)CollisionEntriesDeterministicUnchecked + 8 * v23) + 16) + 20;
          v28 = *(uint32_t *)(*(uint32_t *)CollisionEntriesDeterministicUnchecked + 8 * v23++);
          v27[1] = *(uint32_t *)(v28 + 20) + 20;
          if ( (int32_t)(*((uint32_t *)CollisionEntriesDeterministicUnchecked + 1)) <= v23 )
            break;
          v26 = v71;
          v25 = v72;
        }
      }
      hkpTypedBroadPhaseDispatcher::removeDuplicates(&v70, &v66);
      v71 = 0;
      if ( v72 >= 0 )
        (*(void (**)(uint32_t *, uint32_t *, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v70,
          8 * v72);
      goto LABEL_31;
    }
    while ( 1 )
    {
      v16 = *(uint32_t *)&v66[8 * v15 + 4] + *(int8_t *)(*(uint32_t *)&v66[8 * v15 + 4] + 5);
      if ( *(uint8_t *)(v16 + 24) != 2 )
        goto LABEL_13;
      v17 = v16 + *(int8_t *)(v16 + 16);
      if ( v17 == 0 )
        goto LABEL_13;
      v57 = *((uint32_t *)v59 + 29);
      (*(void (**)(char *, int, hkpLinkedCollidable::Self *))(*(uint32_t *)v17 + 44))(&v65, v17, v60);
      v55 = v65;
      v61 = v17 + 16;
      v51 = v58 + 16;
      (*(void (**)(char *, uint32_t, int, hkpLinkedCollidable::Self *))(*(uint32_t *)v57 + 24))(&v65, v57, v61, v60);
      if ( v65 == 0 )
      {
        if ( v55 != 0 )
          G4_VCALL<void>(v17, 48, v60);
        if ( *(uint8_t *)(v58 + 40) == 2 )
        {
          (*(void (**)(char *, int, int))(*(uint32_t *)((char *)v60 + *(int8_t *)(v58 + 32)) + 44))(
            &v65,
            (int)(uintptr_t)(v60) + *(int8_t *)(v58 + 32),
            v61);
          if ( v65 != 0 )
            (*(void (**)(int, int))(*(uint32_t *)((char *)v60 + *(int8_t *)(v58 + 32)) + 48))(
              (int)(uintptr_t)(v60) + *(int8_t *)(v58 + 32),
              v61);
        }
        goto LABEL_19;
      }
      if ( v55 != 0 )
      {
        v18 = v58;
        if ( *(uint8_t *)(v58 + 40) == 2 )
          goto LABEL_72;
      }
      else
      {
        G4_VCALL<void>(v17, 40, v60);
        v18 = v58;
        if ( *(uint8_t *)(v58 + 40) == 2 )
        {
LABEL_72:
          (*(void (**)(char *, int, int))(*(uint32_t *)((char *)v60 + *(int8_t *)(v18 + 32)) + 44))(
            &v65,
            (int)(uintptr_t)(v60) + *(int8_t *)(v18 + 32),
            v61);
          if ( v65 == 0 )
            (*(void (**)(int, int))(*(uint32_t *)((char *)v60 + *(int8_t *)(v58 + 32)) + 40))(
              (int)(uintptr_t)(v60) + *(int8_t *)(v58 + 32),
              v61);
        }
      }
LABEL_19:
      if ( v54 != 0 )
        G4_VCALL<void>(v17, 60);
      v19 = v67 - 1;
      if ( v15 == --v67 )
      {
        v14 = v15--;
LABEL_13:
        if ( ++v15 >= v14 )
          goto LABEL_23;
      }
      else
      {
        v21 = &v66[8 * v19];
        v22 = &v66[8 * v15];
        *(uint32_t *)v22 = *(uint32_t *)v21;
        *((uint32_t *)v22 + 1) = *((uint32_t *)v21 + 1);
        v14 = v67;
        if ( v15 >= v67 )
          goto LABEL_23;
      }
    }
  }
LABEL_31:
  v29 = *v53;
  v30 = *(uint32_t **)(*v53 + 4);
  if ( (unsigned int)(uintptr_t)(v30) < *(uint32_t *)(*v53 + 12) )
  {
    *v30 = (uint32_t)(uintptr_t)("StcheckAgts");
    v46 = __rdtsc();
    v30[1] = v46;
    *(uint32_t *)(v29 + 4) = (uint32_t)(uintptr_t)(v30 + 3);
  }
  v31 = 0;
  v56 = *(char *)(v58 + 42);
  v62 = hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked_ea16d9d90(v60);
  if ( *((int *)v62 + 1) > 0 )
  {
    do
    {
      while ( 1 )
      {
        v63 = (uint8_t **)(8 * v31 + *(uint32_t *)v62);
        v52 = (int)(uintptr_t)(v63[1]);
        (*(void (**)(char *, uint32_t, hkpLinkedCollidable::Self *, uint8_t *))(**((uint32_t **)v59 + 29) + 24))(
          &v65,
          *((uint32_t *)v59 + 29),
          v60,
          v63[1]);
        if ( v65 != 0 )
        {
          v34 = v63[1];
          v35 = (char)v34[26];
          if ( *(uint8_t *)(v35 + *((uint32_t *)v59 + 30) + 10 * v56 + 7776) != 0 )
            break;
        }
LABEL_38:
        --v31;
        hkpWorldAgentUtil::removeAgentAndItsToiEvents(*v63);
        *(uint8_t *)(*(uint32_t *)(v58 + 200) + 37) = *(uint8_t *)(*(uint32_t *)(v58 + 200) + 37) & 0xFC | 1;
LABEL_39:
        if ( (int32_t)(*((uint32_t *)v62 + 1)) <= ++v31 )
          goto LABEL_47;
      }
      if ( (*v63)[12] != *(char *)(v35 + *((uint32_t *)v59 + 30) + 10 * v56 + 7776) )
      {
        v32 = v67;
        if ( v67 == (v68 & 0x3FFFFFFF) )
        {
          hkArrayUtil::reserveMore(
            (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
            (hkMemoryAllocator::Self *)&v66,
            8,
            v52);
          v32 = v67;
        }
        v67 = v32 + 1;
        v33 = &v66[8 * v32];
        *(uint32_t *)v33 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v62 + 8 * v31) + 16) + 20;
        *((uint32_t *)v33 + 1) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v62 + 8 * v31) + 20) + 20;
        goto LABEL_38;
      }
      if ( v54 != 1 )
        goto LABEL_39;
      if ( *(uint8_t *)(v58 + 232) == 5 )
        v36 = *(uint32_t *)&v34[(char)v34[16] + 200];
      else
        v36 = *(uint32_t *)(v58 + 200);
      ++v31;
      hkAgentNnMachine_UpdateShapeCollectionFilter(*v63, *((uint32_t **)v59 + 28), v36);
    }
    while ( (int32_t)(*((uint32_t *)v62 + 1)) > v31 );
  }
LABEL_47:
  v37 = v67;
  if ( v67 > 0 )
  {
    v38 = *v53;
    v39 = *(uint32_t **)(*v53 + 4);
    if ( (unsigned int)(uintptr_t)(v39) < *(uint32_t *)(*v53 + 12) )
    {
      *v39 = (uint32_t)(uintptr_t)("StaddAgts");
      v48 = __rdtsc();
      v39[1] = v48;
      *(uint32_t *)(v38 + 4) = (uint32_t)(uintptr_t)(v39 + 3);
      v37 = v67;
    }
    v40 = 0;
    v41 = *((uint32_t *)v59 + 29);
    if ( v41 != 0 )
      v40 = v41 + 8;
    hkpTypedBroadPhaseDispatcher::addPairs(*((uint32_t *)v59 + 23), v66, v37, v40);
  }
  v64 = *((uint32_t *)v59 + 35);
  *((uint32_t *)v59 + 35) = v64 - 1;
  if ( v64 == 1 && *((uint8_t *)v59 + 148) == 0 )
  {
    v45 = v59;
    if ( *((uint32_t *)v59 + 33) != 0 )
    {
      hkpWorld::internal_executePendingOperations(v59);
      v45 = v59;
    }
    if ( *((uint32_t *)v45 + 39) == 1 && *((uint32_t *)v45 + 34) != 0 )
      hkpWorld::internal_executePendingBodyOperations(v45);
  }
  v67 = 0;
  if ( v68 >= 0 )
    (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v66,
      8 * v68);
  LODWORD(v42) = (uint32_t)(uintptr_t)(v53);
  v43 = *v53;
  v44 = *(uint32_t **)(*v53 + 4);
  if ( (unsigned int)(uintptr_t)(v44) < *(uint32_t *)(*v53 + 12) )
  {
    *v44 = (uint32_t)(uintptr_t)("lt");
    v42 = __rdtsc();
    v44[1] = v42;
    *(uint32_t *)(v43 + 4) = (uint32_t)(uintptr_t)(v44 + 3);
  }
  return v42;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantom  (binary VA: 0x1739520)
// Original: hkpWorld::addPhantom
// ----------------------------------------------------------------------------
hkpPhantom::Self * hkpWorld::addPhantom(hkpWorld::Self *self, hkpPhantom::Self *a2)
{
  int v2;
  bool v3;
  int v4;
  int v6;
  int32_t v7; // kr00_4
  typedef hkpPhantom::Self *_g4_t_v8;
  typedef hkpPhantom::Self *_g4_t_v9;
  typedef volatile int32_t *_g4_t_v10;
  typedef uint32_t _g4_t_v11[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v11)) > _g4_s3 ? (16u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  v2 = *((uint32_t *)self + 35);
  if ( v2 + *((uint32_t *)self + 36) != 0 )
  {
    LOBYTE(v11[0]) = 14;
    v11[1] = (uint32_t)(uintptr_t)(a2);
    hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(v11));
    return nullptr;
  }
  else
  {
    *((uint32_t *)self + 35) = v2 + 1;
    if ( *((uint32_t *)a2 + 6) == 0 )
      *((uint32_t *)a2 + 6) = G4_VCALL<int>(a2, 28);
    v3 = *((uint16_t *)a2 + 3) == 0;
    *((uint32_t *)a2 + 2) = (uint32_t)(uintptr_t)(self);
    if ( !v3 )
    {
      v10 = (volatile int32_t *)((char *)a2 + 4);
      do
      {
        v7 = *((uint32_t *)a2 + 1);
        HIWORD(v6) = HIWORD(v7);
        LOWORD(v6) = 0;
      }
      while ( v7 != __sync_val_compare_and_swap(v10, v7, v6 | (uint16_t)(v7 + 1)) );
    }
    v4 = *((uint32_t *)self + 70);
    if ( v4 == (*((uint32_t *)self + 71) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpWorld::Self *)((char *)self + 276),
        4,
        (int)(uintptr_t)(v10));
      v4 = *((uint32_t *)self + 70);
    }
    *(uint32_t *)(*((uint32_t *)self + 69) + 4 * v4) = (uint32_t)(uintptr_t)(a2);
    ++*((uint32_t *)self + 70);
    hkpWorldOperationUtil::addPhantomBP(self, a2, v8);
    hkpWorldCallbackUtil::firePhantomAdded(self, a2, v9);
    hkpPhantom::firePhantomAdded(a2);
    v3 = (*((uint32_t *)self + 35))-- == 1;
    if ( v3 && *((uint8_t *)self + 148) == 0 )
    {
      if ( *((uint32_t *)self + 33) != 0 )
        hkpWorld::internal_executePendingOperations(self);
      if ( *((uint32_t *)self + 39) == 1 && *((uint32_t *)self + 34) != 0 )
        hkpWorld::internal_executePendingBodyOperations(self);
    }
    return a2;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantomBatch  (binary VA: 0x17396b0)
// Original: hkpWorld::addPhantomBatch
// ----------------------------------------------------------------------------
int hkpWorld::addPhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3)
{
  int result;
  int v4;
  hkLifoAllocator::Self **address;
  hkLifoAllocator::Self *v6;
  hkpWorld::Self *v7;
  char *v8;
  signed int v9;
  hkLifoAllocator::Self *v10;
  signed int v11;
  char *v12;
  hkpWorld::Self *v13;
  int v14;
  int v15;
  int v16;
  hkpPhantom::Self *v17;
  char *v18;
  int v19;
  int32_t v20; // kr00_4
  int v21;
  char *v22;
  hkpWorld::Self *v23;
  int v24;
  int v25;
  hkpWorld::Self *v26;
  bool v27;
  hkpPhantom::Self *const *v28;
  hkLifoAllocator::Self *v29;
  signed int v30;
  int v31;
  hkLifoAllocator::Self *v32;
  signed int v33;
  int v34;
  hkLifoAllocator::Self *v35;
  signed int v36;
  signed int v37;
  hkLifoAllocator::Self *v38;
  int v39;
  typedef hkpPhantom::Self *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef hkMemoryAllocator::Self *_g4_t_v42;
  typedef hkLifoAllocator::Self **_g4_t_v43;
  typedef hkpWorld::Self *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef hkpWorld::Self *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef hkpWorld::Self *_g4_t_v48;
  typedef char *_g4_t_v49;
  typedef char *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef signed int _g4_t_v52;
  typedef char *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef char *_g4_t_v55;
  typedef int _g4_t_v56;
  typedef signed int _g4_t_v57;
  typedef char *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef char *_g4_t_v60;
  typedef hkpPhantom::Self *const *_g4_t_v61;
  typedef signed int _g4_t_v62;
  typedef char *_g4_t_v63;
  typedef int _g4_t_v64;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v40)) > _g4_s0 ? (8u + sizeof(_g4_t_v40)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v41)) > _g4_s1 ? (12u + sizeof(_g4_t_v41)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v42)) > _g4_s2 ? (16u + sizeof(_g4_t_v42)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v43)) > _g4_s3 ? (20u + sizeof(_g4_t_v43)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v44)) > _g4_s4 ? (24u + sizeof(_g4_t_v44)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v45)) > _g4_s5 ? (24u + sizeof(_g4_t_v45)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v46)) > _g4_s6 ? (24u + sizeof(_g4_t_v46)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v47)) > _g4_s7 ? (28u + sizeof(_g4_t_v47)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v48)) > _g4_s8 ? (28u + sizeof(_g4_t_v48)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v49)) > _g4_s9 ? (28u + sizeof(_g4_t_v49)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v50)) > _g4_s10 ? (32u + sizeof(_g4_t_v50)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v51)) > _g4_s11 ? (36u + sizeof(_g4_t_v51)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v52)) > _g4_s12 ? (40u + sizeof(_g4_t_v52)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v53)) > _g4_s13 ? (44u + sizeof(_g4_t_v53)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v54)) > _g4_s14 ? (48u + sizeof(_g4_t_v54)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v55)) > _g4_s15 ? (64u + sizeof(_g4_t_v55)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v56)) > _g4_s16 ? (68u + sizeof(_g4_t_v56)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v57)) > _g4_s17 ? (72u + sizeof(_g4_t_v57)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v58)) > _g4_s18 ? (76u + sizeof(_g4_t_v58)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v59)) > _g4_s19 ? (80u + sizeof(_g4_t_v59)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v60)) > _g4_s20 ? (96u + sizeof(_g4_t_v60)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v61)) > _g4_s21 ? (100u + sizeof(_g4_t_v61)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v62)) > _g4_s22 ? (104u + sizeof(_g4_t_v62)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v63)) > _g4_s23 ? (108u + sizeof(_g4_t_v63)) : _g4_s23,
    _g4_s25 = (112u + sizeof(_g4_t_v64)) > _g4_s24 ? (112u + sizeof(_g4_t_v64)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 8u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 12u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 16u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 20u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 24u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 24u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 24u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 28u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 28u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 32u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 36u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 48u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 64u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 68u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 72u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 76u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 80u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 96u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 100u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 104u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 108u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 112u);

  result = a3;
  if ( a3 > 0 )
  {
    v4 = *((uint32_t *)self + 35);
    if ( v4 + *((uint32_t *)self + 36) != 0 )
    {
      v61 = a2;
      LOWORD(v62) = a3;
      LOBYTE(v60) = 16;
      return hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(&v60));
    }
    else
    {
      *((uint32_t *)self + 35) = v4 + 1;
      v54 = a3;
      v50 = nullptr;
      v51 = 0;
      v52 = 0x80000000;
      address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
      v6 = *address;
      v43 = address;
      v7 = self;
      v8 = *((char **)*address + 3);
      v9 = (4 * a3 + 127) & 0xFFFFFF80;
      if ( v9 <= (int32_t)(*((uint32_t *)v6 + 2)) && (unsigned int)(uintptr_t)(&v8[v9]) <= *((uint32_t *)v6 + 4) )
      {
        *((uint32_t *)v6 + 3) = (uint32_t)(uintptr_t)(&v8[v9]);
      }
      else
      {
        v8 = (char *)hkLifoAllocator::allocateFromNewSlab(v6, (4 * a3 + 127) & 0xFFFFFF80);
        v7 = self;
      }
      v53 = v8;
      v50 = v8;
      v59 = a3;
      v52 = a3 | 0x80000000;
      v57 = 0x80000000;
      v10 = *v43;
      v11 = (32 * a3 + 127) & 0xFFFFFF80;
      v55 = nullptr;
      v56 = 0;
      v12 = *((char **)v10 + 3);
      if ( v11 <= (int32_t)(*((uint32_t *)v10 + 2)) && (unsigned int)(uintptr_t)(&v12[v11]) <= *((uint32_t *)v10 + 4) )
      {
        *((uint32_t *)v10 + 3) = (uint32_t)(uintptr_t)(&v12[v11]);
      }
      else
      {
        v44 = v7;
        v12 = (char *)hkLifoAllocator::allocateFromNewSlab(v10, (32 * a3 + 127) & 0xFFFFFF80);
        v7 = v44;
      }
      v55 = v12;
      v58 = v12;
      v57 = a3 | 0x80000000;
      v56 = a3;
      v51 = a3;
      v47 = 0;
      v13 = v7;
      v42 = (hkMemoryAllocator::Self *)((hkpWorld::Self *)((char *)v7 + 276));
      v14 = 0;
      do
      {
        v16 = 4 * v14;
        v17 = a2[v14];
        if ( *((uint32_t *)v17 + 6) == 0 )
        {
          v45 = 4 * v14;
          *((uint32_t *)v17 + 6) = G4_VCALL<int>(v17, 28);
          v16 = v45;
        }
        v18 = v50;
        *((uint32_t *)v17 + 2) = (uint32_t)(uintptr_t)(v13);
        *(uint32_t *)&v18[v16] = (uint32_t)(uintptr_t)((char *)v17 + 36);
        G4_VCALL<void>(v17, 36, &v55[32 * v47]);
        hkpPhantom::setBoundingVolumeData(v17, (const hkAabb::Self *)&v55[32 * v47]);
        if ( *((uint16_t *)v17 + 3) != 0 )
        {
          do
          {
            v20 = *((uint32_t *)v17 + 1);
            HIWORD(v19) = HIWORD(v20);
            LOWORD(v19) = 0;
          }
          while ( v20 != __sync_val_compare_and_swap(
                           (volatile int32_t *)v17 + 1,
                           v20,
                           v19 | (uint16_t)(v20 + 1)) );
        }
        v15 = *((uint32_t *)v13 + 70);
        if ( v15 == (*((uint32_t *)v13 + 71) & 0x3FFFFFFF) )
        {
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v42, 4, v41);
          v15 = *((uint32_t *)v13 + 70);
        }
        *(uint32_t *)(*((uint32_t *)v13 + 69) + 4 * v15) = (uint32_t)(uintptr_t)(v17);
        ++*((uint32_t *)v13 + 70);
        hkpWorldCallbackUtil::firePhantomAdded(v13, v17, v40);
        hkpPhantom::firePhantomAdded(v17);
        v14 = ++v47;
      }
      while ( v47 != a3 );
      v21 = *((uint32_t *)v13 + 218);
      v22 = nullptr;
      v23 = v13;
      v60 = nullptr;
      v61 = nullptr;
      v62 = 0x80000000;
      v64 = v21;
      if ( v21 != 0 )
      {
        v37 = (8 * v21 + 127) & 0xFFFFFF80;
        v38 = *v43;
        v49 = *((char **)*v43 + 3);
        if ( v37 <= (int32_t)(*((uint32_t *)*v43 + 2)) && (unsigned int)(v39 = v37 + *((uint32_t *)*v43 + 3)) <= *((uint32_t *)v38 + 4) )
        {
          *((uint32_t *)v38 + 3) = v39;
          v22 = v49;
        }
        else
        {
          v46 = v23;
          v22 = (char *)hkLifoAllocator::allocateFromNewSlab(v38, (8 * v21 + 127) & 0xFFFFFF80);
          v23 = v46;
        }
      }
      v60 = v22;
      v63 = v22;
      v24 = *((uint32_t *)v23 + 22);
      v62 = v21 | 0x80000000;
      v48 = v23;
      G4_VCALL<void>(v24, 36, &v50, &v55, &v60);
      v25 = 0;
      if ( *((uint32_t *)v48 + 29) != 0 )
        v25 = *((uint32_t *)v48 + 29) + 8;
      hkpTypedBroadPhaseDispatcher::addPairs(*((uint32_t *)v48 + 23), v60, v61, v25);
      v26 = v48;
      v27 = (*((uint32_t *)v48 + 35))-- == 1;
      if ( v27 && *((uint8_t *)v48 + 148) == 0 )
      {
        if ( *((uint32_t *)v48 + 33) != 0 )
        {
          hkpWorld::internal_executePendingOperations(v48);
          v26 = v48;
        }
        if ( *((uint32_t *)v26 + 39) == 1 && *((uint32_t *)v26 + 34) != 0 )
          hkpWorld::internal_executePendingBodyOperations(v26);
      }
      v28 = nullptr;
      if ( v60 != v63 )
        v28 = v61;
      v29 = *v43;
      v61 = v28;
      v30 = (8 * v64 + 127) & 0xFFFFFF80;
      if ( v30 > (int32_t)(*((uint32_t *)v29 + 2)) || *((char **)v29 + 3) != &v63[v30] || v63 == *((char **)v29 + 5) )
        hkLifoAllocator::slowBlockFree(v29, v63, v30);
      else
        *((uint32_t *)v29 + 3) = (uint32_t)(uintptr_t)(v63);
      v61 = nullptr;
      if ( v62 >= 0 )
        (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v60,
          8 * v62);
      v31 = 0;
      if ( v55 != v58 )
        v31 = v56;
      v56 = v31;
      v60 = nullptr;
      v62 = 0x80000000;
      v32 = *v43;
      v33 = (32 * v59 + 127) & 0xFFFFFF80;
      if ( v33 > (int32_t)(*((uint32_t *)*v43 + 2)) || *((char **)v32 + 3) != &v58[v33] || v58 == *((char **)v32 + 5) )
        hkLifoAllocator::slowBlockFree(v32, v58, (32 * v59 + 127) & 0xFFFFFF80);
      else
        *((uint32_t *)v32 + 3) = (uint32_t)(uintptr_t)(v58);
      v56 = 0;
      if ( v57 >= 0 )
        (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v55,
          32 * v57);
      v34 = 0;
      if ( v50 != v53 )
        v34 = v51;
      v57 = 0x80000000;
      v35 = *v43;
      v51 = v34;
      v55 = nullptr;
      v36 = (4 * v54 + 127) & 0xFFFFFF80;
      if ( v36 > (int32_t)(*((uint32_t *)v35 + 2)) || *((char **)v35 + 3) != &v53[v36] || v53 == *((char **)v35 + 5) )
        hkLifoAllocator::slowBlockFree(v35, v53, v36);
      else
        *((uint32_t *)v35 + 3) = (uint32_t)(uintptr_t)(v53);
      result = v52;
      v51 = 0;
      if ( v52 >= 0 )
        return (*(int (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
                 (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                 v50,
                 4 * v52);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantomBatch  (binary VA: 0x1739ca0)
// Original: hkpWorld::removePhantomBatch
// ----------------------------------------------------------------------------
int hkpWorld::removePhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3)
{
  int result;
  int v4;
  hkLifoAllocator::Self **address;
  hkLifoAllocator::Self *v6;
  char *v7;
  signed int v8;
  int v9;
  int v10;
  char *v11;
  hkpWorld::Self *v12;
  hkpPhantom::Self *v13;
  int v14;
  hkpPhantom::Self **v15;
  int v16;
  int v17;
  int v18;
  int32_t v19; // kr00_4
  int32_t v20;
  int32_t v21; // ett
  hkpWorld::Self *v22;
  int v23;
  signed int v24;
  hkLifoAllocator::Self *v25;
  hkpWorld::Self *v26;
  char *v27;
  int v28;
  int v29;
  hkpPhantom::Self *const *v30;
  hkLifoAllocator::Self *v31;
  signed int v32;
  signed int v33;
  hkLifoAllocator::Self *v34;
  typedef hkpPhantom::Self *_g4_t_v35;
  typedef hkLifoAllocator::Self **_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_i;
  typedef int _g4_t_v39;
  typedef char *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef signed int _g4_t_v42;
  typedef char *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef char *_g4_t_v45;
  typedef hkpPhantom::Self *const *_g4_t_v46;
  typedef signed int _g4_t_v47;
  typedef char *_g4_t_v48;
  typedef int _g4_t_v49;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v35)) > _g4_s0 ? (8u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v36)) > _g4_s1 ? (20u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v37)) > _g4_s2 ? (24u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_i)) > _g4_s3 ? (28u + sizeof(_g4_t_i)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v39)) > _g4_s4 ? (28u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v40)) > _g4_s5 ? (32u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v41)) > _g4_s6 ? (36u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v42)) > _g4_s7 ? (40u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v43)) > _g4_s8 ? (44u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v44)) > _g4_s9 ? (48u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v45)) > _g4_s10 ? (64u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v46)) > _g4_s11 ? (68u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v47)) > _g4_s12 ? (72u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v48)) > _g4_s13 ? (76u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v49)) > _g4_s14 ? (80u + sizeof(_g4_t_v49)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 64u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 68u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 72u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 76u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 80u);

  result = a3;
  if ( a3 <= 0 )
    return result;
  v4 = *((uint32_t *)self + 35);
  if ( v4 + *((uint32_t *)self + 36) != 0 )
  {
    v46 = a2;
    LOWORD(v47) = a3;
    LOBYTE(v45) = 17;
    return hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(&v45));
  }
  v40 = nullptr;
  *((uint32_t *)self + 35) = v4 + 1;
  v44 = a3;
  v41 = 0;
  v42 = 0x80000000;
  address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v6 = *address;
  v36 = address;
  v7 = *((char **)*address + 3);
  v8 = (4 * a3 + 127) & 0xFFFFFF80;
  if ( v8 <= (int32_t)(*((uint32_t *)v6 + 2)) && (unsigned int)(uintptr_t)(&v7[v8]) <= *((uint32_t *)v6 + 4) )
  {
    *((uint32_t *)v6 + 3) = (uint32_t)(uintptr_t)(&v7[v8]);
    v9 = 0;
  }
  else
  {
    v7 = (char *)hkLifoAllocator::allocateFromNewSlab(v6, (4 * a3 + 127) & 0xFFFFFF80);
    v9 = v41;
  }
  v40 = v7;
  v43 = v7;
  v42 = a3 | 0x80000000;
  v10 = 0;
  v11 = v7;
  while ( 1 )
  {
    v12 = (hkpWorld::Self *)(a2[v10++]);
    *(uint32_t *)&v11[4 * v9] = (uint32_t)(uintptr_t)((char *)v12 + 36);
    ++v41;
    hkpWorldCallbackUtil::firePhantomRemoved(self, v12, v35);
    hkpPhantom::firePhantomRemoved(v12);
    if ( v10 == a3 )
      break;
    v11 = v40;
    v9 = v41;
  }
  if ( v41 != 0 )
  {
    v26 = self;
    v27 = nullptr;
    v45 = nullptr;
    v46 = nullptr;
    v47 = 0x80000000;
    v49 = *((uint32_t *)self + 218);
    v28 = v49;
    if ( v49 != 0 )
    {
      v33 = (8 * v49 + 127) & 0xFFFFFF80;
      v34 = *v36;
      v27 = *((char **)*v36 + 3);
      if ( v33 <= (int32_t)(*((uint32_t *)*v36 + 2)) && (unsigned int)(uintptr_t)(&v27[v33]) <= *((uint32_t *)v34 + 4) )
        *((uint32_t *)v34 + 3) = (uint32_t)(uintptr_t)(&v27[v33]);
      else
        v27 = (char *)hkLifoAllocator::allocateFromNewSlab(v34, (8 * v49 + 127) & 0xFFFFFF80);
      v26 = self;
    }
    v45 = v27;
    v48 = v27;
    v29 = *((uint32_t *)v26 + 22);
    v47 = v28 | 0x80000000;
    G4_VCALL<void>(v29, 44, &v40, &v45);
    hkpTypedBroadPhaseDispatcher::removePairs(*((uint32_t *)self + 23), v45, v46);
    v30 = nullptr;
    if ( v45 != v48 )
      v30 = v46;
    v46 = v30;
    v31 = *v36;
    v32 = (8 * v49 + 127) & 0xFFFFFF80;
    if ( v32 > (int32_t)(*((uint32_t *)*v36 + 2)) || *((char **)v31 + 3) != &v48[v32] || v48 == *((char **)v31 + 5) )
      hkLifoAllocator::slowBlockFree(v31, v48, v32);
    else
      *((uint32_t *)v31 + 3) = (uint32_t)(uintptr_t)(v48);
    v46 = nullptr;
    if ( v47 >= 0 )
      (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v45,
        8 * v47);
  }
  for ( i = 0; i != a3; ++i )
  {
    v13 = a2[i];
    *((uint32_t *)v13 + 2) = 0;
    v14 = *((uint32_t *)self + 70);
    v15 = *((hkpPhantom::Self ***)self + 69);
    if ( v14 > 0 )
    {
      v16 = 0;
      if ( v13 == *v15 )
      {
        v37 = 0;
        goto LABEL_19;
      }
      while ( ++v16 != v14 )
      {
        if ( v13 == v15[v16] )
        {
          v37 = v16;
          goto LABEL_19;
        }
      }
    }
    v37 = -1;
    v16 = -1;
LABEL_19:
    v17 = v14 - 1;
    *((uint32_t *)self + 70) = v17;
    if ( v16 != v17 )
      v15[v37] = v15[v17];
    if ( *((uint16_t *)v13 + 3) == 0 )
    {
      G4_VCALL<void>(v13, 64);
      if ( *((uint16_t *)v13 + 3) == 0 )
        continue;
    }
    do
    {
      v19 = *((uint32_t *)v13 + 1);
      HIWORD(v18) = HIWORD(v19);
      LOWORD(v18) = 0;
      v20 = v18 | (uint16_t)(v19 - 1);
      v21 = v19;
    }
    while ( v21 != __sync_val_compare_and_swap((volatile int32_t *)v13 + 1, v21, v20) );
    if ( (uint16_t)v20 == 0 )
      G4_VCALL<void>(v13, 16);
  }
  v39 = *((uint32_t *)self + 35);
  *((uint32_t *)self + 35) = v39 - 1;
  if ( v39 == 1 && *((uint8_t *)self + 148) == 0 )
  {
    v22 = self;
    if ( *((uint32_t *)self + 33) != 0 )
    {
      hkpWorld::internal_executePendingOperations(self);
      v22 = self;
    }
    if ( *((uint32_t *)v22 + 39) == 1 && *((uint32_t *)v22 + 34) != 0 )
      hkpWorld::internal_executePendingBodyOperations(v22);
  }
  v23 = 0;
  if ( v40 != v43 )
    v23 = v41;
  v41 = v23;
  v24 = (4 * v44 + 127) & 0xFFFFFF80;
  v25 = *v36;
  if ( v24 > (int32_t)(*((uint32_t *)*v36 + 2)) || *((char **)v25 + 3) != &v43[v24] || v43 == *((char **)v25 + 5) )
    hkLifoAllocator::slowBlockFree(v25, v43, (4 * v44 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v25 + 3) = (uint32_t)(uintptr_t)(v43);
  result = v42;
  v41 = 0;
  if ( v42 >= 0 )
    return (*(int (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v40,
             4 * v42);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeAll  (binary VA: 0x173a140)
// Original: hkpWorld::removeAll
// ----------------------------------------------------------------------------
int hkpWorld::removeAll(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173a140)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::Destroy  (binary VA: 0x173a710)
// Original: hkpWorld::~hkpWorld
// ----------------------------------------------------------------------------
void hkpWorld::Destroy(hkpWorld::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173a710)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::Destroy_ea173b320  (binary VA: 0x173b320)
// Original: hkpWorld::~hkpWorld
// ----------------------------------------------------------------------------
void hkpWorld::Destroy_ea173b320(hkpWorld::Self *self)
{
  int v1;
  int v2;

  hkpWorld::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 896;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addAction  (binary VA: 0x173b380)
// Original: hkpWorld::addAction
// ----------------------------------------------------------------------------
hkpAction::Self * hkpWorld::addAction(hkpWorld::Self *self, hkpAction::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  hkpWorld::Self *v6;
  hkpSimulationIsland::Self *v7;
  uint16_t *v8;
  int v9;
  hkpWorld::Self *v11;
  int v12;
  int32_t v13; // kr00_4
  typedef hkpAction::Self *_g4_t_v14;
  typedef hkpEntity::Self *_g4_t_v15;
  typedef hkpWorld::Self *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int *_g4_t_v18;
  typedef hkpAction::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v17)) > _g4_s3 ? (28u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v18)) > _g4_s4 ? (32u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v19)) > _g4_s5 ? (36u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v20)) > _g4_s6 ? (40u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v21)) > _g4_s7 ? (44u + sizeof(_g4_t_v21)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);

  v2 = *((uint32_t *)self + 35);
  if ( v2 != 0 )
  {
    LOBYTE(v18) = 11;
    v19 = a2;
    hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(&v18));
    return nullptr;
  }
  else
  {
    if ( *((uint16_t *)a2 + 3) != 0 )
    {
      do
      {
        v13 = *((uint32_t *)a2 + 1);
        HIWORD(v12) = HIWORD(v13);
        LOWORD(v12) = 0;
      }
      while ( v13 != __sync_val_compare_and_swap(
                       (volatile int32_t *)a2 + 1,
                       v13,
                       v12 | (uint16_t)(v13 + 1)) );
      v2 = *((uint32_t *)self + 35);
    }
    v19 = nullptr;
    v20 = -2147483644;
    *((uint32_t *)self + 35) = v2 + 1;
    v18 = &v21;
    G4_VCALL<void>(a2, 24, &v18);
    v3 = (int)(uintptr_t)(v19);
    v16 = nullptr;
    *((uint32_t *)a2 + 2) = (uint32_t)(uintptr_t)(self);
    v4 = 0;
    if ( v3 <= 0 )
      goto LABEL_26;
    do
    {
      v8 = (uint16_t *)v18[v4];
      v9 = v8[262];
      if ( (uint16_t)v9 == (v8[263] & 0x3FFF) )
      {
        hkSmallArrayUtil::reserveMore((hkSmallArrayUtil::Self *)(v8 + 260), 4, (int)(uintptr_t)(v14));
        v9 = v8[262];
      }
      v5 = *((uint32_t *)v8 + 130);
      v8[262] = v9 + 1;
      *(uint32_t *)(v5 + 4 * v9) = (uint32_t)(uintptr_t)(a2);
      v6 = (hkpWorld::Self *)v18[v4];
      v7 = *((hkpSimulationIsland::Self **)v6 + 50);
      if ( *((uint16_t *)v7 + 16) != 0xFFFF )
      {
        if ( v16 != nullptr )
        {
          if ( v7 != *((hkpSimulationIsland::Self **)v16 + 50) )
            hkpWorldOperationUtil::mergeIslands(self, v16, (hkpEntity::Self *)v18[v4], v15);
        }
        else
        {
          hkpSimulationIsland::addAction(v7, a2);
          v16 = v6;
        }
      }
      ++v4;
    }
    while ( (int)(uintptr_t)(v19) > v4 );
    if ( v16 == nullptr )
LABEL_26:
      hkpSimulationIsland::addAction(*(hkpSimulationIsland::Self **)(*v18 + 200), a2);
    v17 = *((uint32_t *)self + 35);
    *((uint32_t *)self + 35) = v17 - 1;
    if ( v17 == 1 && *((uint8_t *)self + 148) == 0 )
    {
      v11 = self;
      if ( *((uint32_t *)self + 33) != 0 )
      {
        hkpWorld::internal_executePendingOperations(self);
        v11 = self;
      }
      if ( *((uint32_t *)v11 + 39) == 1 && *((uint32_t *)v11 + 34) != 0 )
        hkpWorld::internal_executePendingBodyOperations(v11);
    }
    hkpWorldCallbackUtil::fireActionAdded(self, a2, v14);
    v19 = nullptr;
    if ( v20 >= 0 )
      (*(void (**)(uint32_t *, int *, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v18,
        4 * v20);
    return a2;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addConstraint  (binary VA: 0x173b620)
// Original: hkpWorld::addConstraint
// ----------------------------------------------------------------------------
int hkpWorld::addConstraint(hkpWorld::Self *self, hkpConstraintInstance::Self *a2)
{
  int v2;
  int v3;
  hkpAction::Self *v5;
  int *v6;
  int v7;
  int v8;
  void (*v9)(int, int, void **);
  int v10;
  int savedregs;
  void *retaddr;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef hkpConstraintInstance::Self *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v14)) > _g4_s3 ? (16u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v15)) > _g4_s4 ? (20u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v16)) > _g4_s5 ? (24u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v17)) > _g4_s6 ? (28u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v18)) > _g4_s7 ? (36u + sizeof(_g4_t_v18)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);

  if ( *((uint32_t *)self + 35) != 0 )
  {
    v15 = a2;
    LOBYTE(v14) = 9;
    hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(&v14));
    return 0;
  }
  else
  {
    if ( (*(int (**)(uint32_t, int, int, int, int, hkpConstraintInstance::Self *, int, int))(**((uint32_t **)a2 + 3) + 20))(
           *((uint32_t *)a2 + 3),
           v11,
           v12,
           v13,
           v14,
           v15,
           v16,
           v17) == 12 )
    {
      v6 = *((int **)a2 + 3);
      if ( *((uint16_t *)v6 + 16) == 0 )
      {
        v7 = *v6;
        savedregs = *((uint32_t *)a2 + 3);
        v8 = (*(int (**)(int *))(v7 + 100))(v6);
        v9 = *(void (**)(int, int, void **))(*(uint32_t *)v8 + 76);
        LOBYTE(v18) = 1;
        v9(v8, v18, &retaddr);
        v10 = savedregs;
        *(uint16_t *)(savedregs + 32) = (uint16_t)(uintptr_t)(retaddr);
        *(uint16_t *)(v10 + 34) = (uint16_t)(uintptr_t)(self);
      }
    }
    *((uint8_t *)self + 148) = 1;
    hkpConstraintInstance::pointNullsToFixedRigidBody(a2);
    v2 = *((uint32_t *)self + 68) + 1;
    *((uint32_t *)self + 68) = v2;
    *((uint32_t *)a2 + 13) = v2;
    savedregs = (int)(uintptr_t)(hkpWorldOperationUtil::addConstraintImmediately(self, a2, 1));
    if ( G4_VCALL<int>(a2, 32) == 1 )
    {
      v5 = *((hkpAction::Self **)a2 + 17);
      if ( *((uint32_t *)v5 + 2) == 0 )
        hkpWorld::addAction(self, v5);
      (*(void (**)(uint32_t))(**((uint32_t **)a2 + 3) + 100))(*((uint32_t *)a2 + 3));
    }
    v3 = *((uint32_t *)self + 35);
    *((uint8_t *)self + 148) = 0;
    if ( v3 != 0 || *((uint32_t *)self + 33) == 0 )
    {
      return savedregs;
    }
    else
    {
      hkpWorld::internal_executePendingOperations(self);
      return savedregs;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::createAndAddConstraintInstance  (binary VA: 0x173b7a0)
// Original: hkpWorld::createAndAddConstraintInstance
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpWorld::createAndAddConstraintInstance(hkpWorld::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, hkpConstraintData::Self *a4)
{
  int address;
  hkpConstraintInstance::Self *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpConstraintInstance::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                  *(uint32_t *)(*(uint32_t *)address + 44),
                                  56);
  hkpConstraintInstance::Construct(v5, a2, a3, a4, 1);
  *((uint32_t *)v5 + 11) = *((uint32_t *)a4 + 2);
  hkpWorld::addConstraint(self, v5);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhysicsSystem  (binary VA: 0x173b820)
// Original: hkpWorld::addPhysicsSystem
// ----------------------------------------------------------------------------
void hkpWorld::addPhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2)
{
  int v2;
  hkpEntity::Self *v3;
  int v4;
  int v5;
  hkpPhantom::Self *const *v6;
  int v7;
  int v8;
  int i;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  hkpEntity::Self *v15;

  v2 = *((uint32_t *)a2 + 3);
  if ( v2 > 0 )
  {
    v3 = *((hkpEntity::Self **)a2 + 2);
    v4 = 0;
    while ( *((uint32_t *)v3 + v4) != 0 )
    {
      if ( ++v4 == v2 )
      {
        hkpWorld::addEntityBatch((int)(uintptr_t)(self), v3, v4, *((uint8_t *)a2 + 64) != 0);
        goto LABEL_6;
      }
    }
    v14 = 0;
    while ( 1 )
    {
      v15 = *((hkpEntity::Self **)v3 + v14);
      if ( v15 != nullptr )
      {
        hkpWorld::addEntity(self, v15, *((uint8_t *)a2 + 64) != 0);
        v2 = *((uint32_t *)a2 + 3);
      }
      if ( ++v14 >= v2 )
        break;
      v3 = *((hkpEntity::Self **)a2 + 2);
    }
  }
LABEL_6:
  v5 = *((uint32_t *)a2 + 12);
  if ( v5 > 0 )
  {
    v6 = *((hkpPhantom::Self *const **)a2 + 11);
    v7 = 0;
    while ( v6[v7] != nullptr )
    {
      if ( ++v7 == v5 )
      {
        hkpWorld::addPhantomBatch(self, v6, v7);
        goto LABEL_11;
      }
    }
    v13 = 0;
    while ( 1 )
    {
      if ( v6[v13] != nullptr )
      {
        hkpWorld::addPhantom(self, v6[v13]);
        v5 = *((uint32_t *)a2 + 12);
      }
      if ( ++v13 >= v5 )
        break;
      v6 = *((hkpPhantom::Self *const **)a2 + 11);
    }
  }
LABEL_11:
  v8 = *((uint32_t *)a2 + 9);
  for ( i = 0; i < v8; ++i )
  {
    if ( *(uint32_t *)(*((uint32_t *)a2 + 8) + 4 * i) != 0 )
    {
      hkpWorld::addAction(self, *(hkpAction::Self **)(*((uint32_t *)a2 + 8) + 4 * i));
      v8 = *((uint32_t *)a2 + 9);
    }
  }
  v10 = *((uint32_t *)a2 + 6);
  v11 = 0;
  if ( v10 > 0 )
  {
    while ( 1 )
    {
      v12 = *(uint32_t *)(*((uint32_t *)a2 + 5) + 4 * v11);
      if ( v12 == 0 )
        goto LABEL_18;
      if ( *(uint32_t *)(v12 + 20) != 0 || *(uint32_t *)(v12 + 24) != 0 )
      {
        hkpWorld::addConstraint(self, *(hkpConstraintInstance::Self **)(*((uint32_t *)a2 + 5) + 4 * v11));
        v10 = *((uint32_t *)a2 + 6);
LABEL_18:
        if ( ++v11 >= v10 )
          return;
      }
      else if ( ++v11 >= v10 )
      {
        return;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeAction  (binary VA: 0x173b9b0)
// Original: hkpWorld::removeAction
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeAction(hkpWorld::Self *self, hkpAction::Self *a2)
{
  int v3;
  int v4;
  int v5;
  hkpAction::Self *v6;

  if ( *((uint32_t *)self + 35) == 0 )
    return hkpWorld::removeActionImmediately(self, a2, v3, v4, v5, (int)(uintptr_t)(v6));
  v6 = a2;
  LOBYTE(v5) = 12;
  return (hkpWorld::Self *)hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(&v5));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhysicsSystem  (binary VA: 0x173bba0)
// Original: hkpWorld::removePhysicsSystem
// ----------------------------------------------------------------------------
int hkpWorld::removePhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int i;
  int v7;
  hkpWorld::Self **v8;
  int v9;
  int v10;
  hkpPhantom::Self *const *v11;
  int v12;
  int result;
  hkpPhantom::Self *v14;
  hkpWorld::Self *v15;
  hkpWorld::Self *v16;
  typedef hkpWorld::Self *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint8_t _g4_t_v22[25];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v17)) > _g4_s0 ? (4u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v18)) > _g4_s1 ? (8u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v19)) > _g4_s2 ? (8u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v20)) > _g4_s3 ? (8u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v21)) > _g4_s4 ? (8u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (15u + sizeof(_g4_t_v22)) > _g4_s5 ? (15u + sizeof(_g4_t_v22)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 15u);

  v2 = 0;
  v3 = *((uint32_t *)a2 + 6);
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)a2 + 5) + 4 * v2);
      if ( v4 != 0 && *(uint32_t *)(v4 + 8) != 0 )
      {
        v18 = v2;
        hkpWorld::removeConstraint(v22, self, v4);
        v3 = *((uint32_t *)a2 + 6);
        v2 = v18;
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
  v5 = *((uint32_t *)a2 + 9);
  for ( i = 0; i < v5; ++i )
  {
    if ( *(uint32_t *)(*((uint32_t *)a2 + 8) + 4 * i) != 0 )
    {
      v19 = i;
      hkpWorld::removeAction(self, *(hkpAction::Self **)(*((uint32_t *)a2 + 8) + 4 * i));
      v5 = *((uint32_t *)a2 + 9);
      i = v19;
    }
  }
  v7 = *((uint32_t *)a2 + 3);
  if ( v7 <= 0 )
  {
    v8 = *((hkpWorld::Self ***)a2 + 2);
LABEL_15:
    hkpWorld::removeEntityBatch(self, v8, *((uint32_t *)a2 + 3));
    goto LABEL_16;
  }
  v8 = *((hkpWorld::Self ***)a2 + 2);
  if ( *v8 != nullptr )
  {
    v9 = 0;
    while ( ++v9 != v7 )
    {
      if ( v8[v9] == nullptr )
        goto LABEL_28;
    }
    goto LABEL_15;
  }
LABEL_28:
  v21 = *((uint32_t *)a2 + 3);
  v15 = nullptr;
  while ( 1 )
  {
    v16 = v8[(uint32_t)(uintptr_t)(v15)];
    if ( v16 != nullptr )
    {
      v17 = v15;
      hkpWorld::removeEntity((hkpWorld::Self *)v22, self, v16);
      v21 = *((uint32_t *)a2 + 3);
      v15 = v17;
    }
    v15 = (hkpWorld::Self *)((char *)v15 + 1);
    if ( (int)(uintptr_t)(v15) >= v21 )
      break;
    v8 = *((hkpWorld::Self ***)a2 + 2);
  }
LABEL_16:
  v10 = *((uint32_t *)a2 + 12);
  v11 = *((hkpPhantom::Self *const **)a2 + 11);
  if ( v10 <= 0 )
    return hkpWorld::removePhantomBatch(self, v11, v10);
  if ( *v11 != nullptr )
  {
    v12 = 0;
    while ( ++v12 != v10 )
    {
      if ( v11[v12] == nullptr )
        goto LABEL_22;
    }
    return hkpWorld::removePhantomBatch(self, v11, v10);
  }
LABEL_22:
  result = 0;
  while ( 1 )
  {
    v14 = v11[result];
    if ( v14 != nullptr )
    {
      v20 = result;
      hkpWorld::removePhantom(self, v14);
      v10 = *((uint32_t *)a2 + 12);
      result = v20;
    }
    if ( ++result >= v10 )
      break;
    v11 = *((hkpPhantom::Self *const **)a2 + 11);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnWorld  (binary VA: 0x173bd50)
// Original: hkpWorld::updateCollisionFilterOnWorld
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnWorld(int a1, int a2, int a3)
{
  int v3;
  int *address;
  int v5;
  uint32_t *v6;
  uint64_t v7; // rax
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int i;
  int v15;
  uint64_t v16; // rax
  int v17;
  uint32_t *v18;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  int v23;
  unsigned int v24;
  int v25;
  int v26;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint16_t *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef hkpWorld::Self *_g4_t_v45;
  typedef hkpWorld::Self *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef char _g4_t_v48;
  typedef uint32_t _g4_t_v49[4];
  typedef uint32_t _g4_t_v50[4];
  typedef uint32_t *_g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef uint32_t _g4_t_v54[39];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (12u + sizeof(_g4_t_v28)) > _g4_s0 ? (12u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v29)) > _g4_s1 ? (16u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v30)) > _g4_s2 ? (16u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v31)) > _g4_s3 ? (16u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v32)) > _g4_s4 ? (24u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v33)) > _g4_s5 ? (40u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v34)) > _g4_s6 ? (44u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v35)) > _g4_s7 ? (48u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v36)) > _g4_s8 ? (56u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v37)) > _g4_s9 ? (60u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v38)) > _g4_s10 ? (64u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v39)) > _g4_s11 ? (68u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v40)) > _g4_s12 ? (72u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v41)) > _g4_s13 ? (80u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v42)) > _g4_s14 ? (80u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v43)) > _g4_s15 ? (80u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v44)) > _g4_s16 ? (84u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (84u + sizeof(_g4_t_v45)) > _g4_s17 ? (84u + sizeof(_g4_t_v45)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v46)) > _g4_s18 ? (84u + sizeof(_g4_t_v46)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v47)) > _g4_s19 ? (84u + sizeof(_g4_t_v47)) : _g4_s19,
    _g4_s21 = (91u + sizeof(_g4_t_v48)) > _g4_s20 ? (91u + sizeof(_g4_t_v48)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v49)) > _g4_s21 ? (92u + sizeof(_g4_t_v49)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v50)) > _g4_s22 ? (108u + sizeof(_g4_t_v50)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v51)) > _g4_s23 ? (124u + sizeof(_g4_t_v51)) : _g4_s23,
    _g4_s25 = (128u + sizeof(_g4_t_v52)) > _g4_s24 ? (128u + sizeof(_g4_t_v52)) : _g4_s24,
    _g4_s26 = (132u + sizeof(_g4_t_v53)) > _g4_s25 ? (132u + sizeof(_g4_t_v53)) : _g4_s25,
    _g4_s27 = (136u + sizeof(_g4_t_v54)) > _g4_s26 ? (136u + sizeof(_g4_t_v54)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 48u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 56u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 60u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 64u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 68u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 72u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 80u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 80u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 80u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 84u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 84u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 84u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 84u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 91u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 92u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 108u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 124u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 128u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 132u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 136u);

  v54[35] = (uint32_t)(uintptr_t)(&a1);
  v3 = a1;
  v44 = a2;
  v38 = a3;
  if ( *(uint32_t *)(a1 + 140) != 0 )
  {
    BYTE1(v51) = a2;
    LOBYTE(v51) = 22;
    BYTE2(v51) = a3;
    LODWORD(v16) = hkpWorld::queueOperation(a1, (int)(uintptr_t)(&v51));
    return v16;
  }
  *(uint8_t *)(a1 + 148) = 1;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v5 = *address;
  v33 = address;
  v6 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v6) < *(uint32_t *)(*address + 12) )
  {
    *v6 = (uint32_t)(uintptr_t)("TtUpdateFilterOnWorld");
    v7 = __rdtsc();
    v6[1] = v7;
    *(uint32_t *)(v5 + 4) = (uint32_t)(uintptr_t)(v6 + 3);
  }
  if ( v44 != 0 )
  {
    ++*(uint32_t *)(v3 + 140);
    v49[0] = v3 + 40;
    v34 = 0;
    v47 = v3;
    v49[1] = v3 + 52;
    while ( 1 )
    {
      v51 = v54;
      v52 = 0;
      v53 = -2147483616;
      v35 = (uint32_t *)v49[v34];
      if ( (int)v35[1] <= 0 )
        goto LABEL_60;
      v36 = 0;
      v19 = 0;
      v20 = (uint32_t *)v49[v34];
      do
      {
        v37 = 0;
        v21 = *(uint32_t *)(*v20 + 4 * v19);
        v50[0] = v21 + 112;
        v50[1] = v21 + 92;
        do
        {
          v52 = 0;
          v40 = 0;
          v39 = (uint16_t *)v50[v37];
          v22 = *((uint32_t *)v39 + 2);
LABEL_38:
          if ( v40 >= v22 )
            goto LABEL_53;
          do
          {
            v23 = v40++;
            v24 = *(uint32_t *)(*((uint32_t *)v39 + 1) + 4 * v23);
            v43 = v24 + 512;
            if ( v40 == v22 )
              v43 = *v39 + v24;
            if ( v43 <= v24 )
              goto LABEL_38;
            do
            {
              while ( 1 )
              {
                v32 = *(uint32_t *)(v24 + 20);
                (*(void (**)(char *, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(v47 + 116) + 24))(
                  &v48,
                  *(uint32_t *)(v47 + 116),
                  *(uint32_t *)(v24 + 16),
                  *(uint32_t *)(v24 + 20));
                if ( v48 == 0
                  || *(uint8_t *)((v25 = *(char *)(*(uint32_t *)(v24 + 20) + 26))
                              + *(uint32_t *)(v47 + 120)
                              + 10 * *(char *)(*(uint32_t *)(v24 + 16) + 26)
                              + 7776) == 0
                  || *(uint8_t *)(v24 + 12) != *(char *)(v25
                                                               + *(uint32_t *)(v47 + 120)
                                                               + 10 * *(char *)(*(uint32_t *)(v24 + 16) + 26)
                                                               + 7776) )
                {
                  v26 = v52;
                  if ( v52 == (v53 & 0x3FFFFFFF) )
                  {
                    hkArrayUtil::reserveMore(
                      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                      (hkMemoryAllocator::Self *)&v51,
                      4,
                      v32);
                    v26 = v52;
                  }
                  v51[v26] = v24;
                  ++v52;
                  *(uint8_t *)(v21 + 37) = *(uint8_t *)(v21 + 37) & 0xFC | 1;
                  goto LABEL_44;
                }
                if ( v38 == 1 )
                  break;
LABEL_44:
                v24 += *(uint8_t *)(v24 + 3);
                if ( v43 <= v24 )
                  goto LABEL_52;
              }
              hkAgentNnMachine_UpdateShapeCollectionFilter((uint8_t *)v24, *(uint32_t **)(v47 + 112), v21);
              v24 += *(uint8_t *)(v24 + 3);
            }
            while ( v43 > v24 );
LABEL_52:
            v22 = *((uint32_t *)v39 + 2);
          }
          while ( v40 < v22 );
LABEL_53:
          ++v37;
        }
        while ( v37 != 2 );
        while ( v52 != 0 )
        {
          v28 = v51[--v52];
          hkpWorldAgentUtil::removeAgentAndItsToiEvents(v28);
        }
        v20 = v35;
        v19 = ++v36;
      }
      while ( (int32_t)v35[1] > v36 );
      v52 = 0;
      if ( v53 >= 0 )
        (*(void (**)(uint32_t *, uint32_t *, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v51,
          4 * v53);
LABEL_60:
      if ( ++v34 == 2 )
      {
        v3 = v47;
        v15 = *(uint32_t *)(v47 + 140) - 1;
        *(uint32_t *)(v47 + 140) = v15;
        goto LABEL_24;
      }
    }
  }
  v8 = *(uint32_t *)(v3 + 44);
  v41 = 0;
  if ( v8 > 0 )
  {
    v45 = (hkpWorld::Self *)v3;
    do
    {
      if ( *(int *)(*(uint32_t *)(*((uint32_t *)v45 + 10) + 4 * v41) + 80) > 0 )
      {
        v9 = *(uint32_t *)(*((uint32_t *)v45 + 10) + 4 * v41);
        v10 = 0;
        do
        {
          v29 = *(uint32_t *)(*(uint32_t *)(v9 + 76) + 4 * v10++);
          hkpWorld::updateCollisionFilterOnEntity(v45, v29, 0, v38);
        }
        while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
        v8 = *((uint32_t *)v45 + 11);
      }
      ++v41;
    }
    while ( v41 < v8 );
    v3 = (int)(uintptr_t)(v45);
  }
  v11 = *(uint32_t *)(v3 + 56);
  v42 = 0;
  if ( v11 > 0 )
  {
    v46 = (hkpWorld::Self *)v3;
    do
    {
      if ( *(int *)(*(uint32_t *)(*((uint32_t *)v46 + 13) + 4 * v42) + 80) > 0 )
      {
        v12 = *(uint32_t *)(*((uint32_t *)v46 + 13) + 4 * v42);
        v13 = 0;
        do
        {
          v30 = *(uint32_t *)(*(uint32_t *)(v12 + 76) + 4 * v13++);
          hkpWorld::updateCollisionFilterOnEntity(v46, v30, 0, v38);
        }
        while ( (int32_t)*(uint32_t *)(v12 + 80) > v13 );
        v11 = *((uint32_t *)v46 + 14);
      }
      ++v42;
    }
    while ( v42 < v11 );
    v3 = (int)(uintptr_t)(v46);
  }
  for ( i = 0; (int32_t)*(uint32_t *)(v3 + 280) > i; ++i )
  {
    v31 = *(uint32_t *)(*(uint32_t *)(v3 + 276) + 4 * i);
    hkpWorld::updateCollisionFilterOnPhantom((hkpWorld::Self *)v3, v31, v38);
  }
  v15 = *(uint32_t *)(v3 + 140);
LABEL_24:
  *(uint8_t *)(v3 + 148) = 0;
  if ( v15 == 0 )
  {
    if ( *(uint32_t *)(v3 + 132) != 0 )
      hkpWorld::internal_executePendingOperations((hkpWorld::Self *)v3);
    if ( *(uint32_t *)(v3 + 156) == 1 && *(uint32_t *)(v3 + 136) != 0 )
      hkpWorld::internal_executePendingBodyOperations((hkpWorld::Self *)v3);
  }
  LODWORD(v16) = (uint32_t)(uintptr_t)(v33);
  v17 = *v33;
  v18 = *(uint32_t **)(*v33 + 4);
  if ( (unsigned int)(uintptr_t)(v18) < *(uint32_t *)(*v33 + 12) )
  {
    *v18 = (uint32_t)(uintptr_t)("Et");
    v16 = __rdtsc();
    v18[1] = v16;
    *(uint32_t *)(v17 + 4) = (uint32_t)(uintptr_t)(v18 + 3);
  }
  return v16;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setCollisionFilter  (binary VA: 0x173c350)
// Original: hkpWorld::setCollisionFilter
// ----------------------------------------------------------------------------
int hkpWorld::setCollisionFilter(int a1, int a2, char a3, int a4, int a5)
{
  hkpCollisionFilter::Self *v5;
  int v6;
  int v7;
  int v8;
  int32_t v9; // kr00_4
  int32_t v10;
  int32_t v11; // ett
  int v12;
  int result;
  int v14;
  int32_t v15; // kr04_4
  int address;

  v5 = (hkpCollisionFilter::Self *)a2;
  v6 = a1;
  if ( a2 != 0 )
  {
    if ( *(uint16_t *)(a2 + 6) != 0 )
    {
      do
      {
        v15 = *(uint32_t *)(a2 + 4);
        HIWORD(v14) = HIWORD(v15);
        LOWORD(v14) = 0;
      }
      while ( v15 != __sync_val_compare_and_swap(
                       (volatile int32_t *)(a2 + 4),
                       v15,
                       v14 | (uint16_t)(v15 + 1)) );
    }
  }
  else
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (hkpCollisionFilter::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                 *(uint32_t *)(*(uint32_t *)address + 44),
                                 48);
    hkpCollisionFilter::Construct(v5);
    *((uint32_t *)v5 + 8) = 1;
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20992C8);
    *((uint32_t *)v5 + 2) = ((uint32_t)(uintptr_t)&off_2099300);
    *((uint32_t *)v5 + 3) = ((uint32_t)(uintptr_t)&off_2099314);
    *((uint32_t *)v5 + 4) = (uint32_t)(uintptr_t)(&off_2099330);
    *((uint32_t *)v5 + 5) = ((uint32_t)(uintptr_t)&off_2099344);
  }
  v7 = *(uint32_t *)(a1 + 116);
  if ( v7 != 0 && *(uint16_t *)(v7 + 6) != 0 )
  {
    do
    {
      v9 = *(uint32_t *)(v7 + 4);
      HIWORD(v8) = HIWORD(v9);
      LOWORD(v8) = 0;
      v10 = v8 | (uint16_t)(v9 - 1);
      v11 = v9;
    }
    while ( v11 != __sync_val_compare_and_swap((volatile int32_t *)(v7 + 4), v11, v10) );
    v6 = a1;
    if ( (uint16_t)v10 == 0 )
      G4_VCALL<void>(v7, 16);
  }
  v12 = *(uint32_t *)(v6 + 112);
  *(uint32_t *)(v6 + 116) = (uint32_t)(uintptr_t)(v5);
  *(uint32_t *)(v12 + 16) = (uint32_t)(uintptr_t)(v5);
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(v6 + 116) + 20))(*(uint32_t *)(v6 + 116), v6);
  if ( a3 != 0 )
    return hkpWorld::updateCollisionFilterOnWorld(v6, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addBodyOperation  (binary VA: 0x173c490)
// Original: hkpWorld::addBodyOperation
// ----------------------------------------------------------------------------
int hkpWorld::addBodyOperation(int a1, int a2, int a3, int a4, int a5)
{
  return hkpWorldOperationQueue::queueBodyOperation(*(uint32_t *)(a1 + 128), a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::queueCallback  (binary VA: 0x173c4e0)
// Original: hkpWorld::queueCallback
// ----------------------------------------------------------------------------
int hkpWorld::queueCallback(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173c4e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findInitialContactPoints  (binary VA: 0x173c550)
// Original: hkpWorld::findInitialContactPoints
// ----------------------------------------------------------------------------
int hkpWorld::findInitialContactPoints(hkpWorld::Self *self, hkpEntity::Self **a2, int a3)
{
  float v3; // xmm1_4
  float *v4;
  float v5; // xmm0_4
  float v7[7];

  v3 = 0.0;
  v4 = *((float **)self + 2);
  v7[0] = v4[6];
  v7[1] = v7[0];
  v5 = v7[0] - v7[0];
  v7[2] = v7[0] - v7[0];
  if ( !__builtin_isfinite(v7[0]) || v5 != 0.0 )
    v3 = 1.0 / v5;
  v7[3] = v3;
  return G4_VCALL<int>(v4, 52, a2, a3, self, v7, 1);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findInitialContactPointsOfAllEntities  (binary VA: 0x173c5f0)
// Original: hkpWorld::findInitialContactPointsOfAllEntities
// ----------------------------------------------------------------------------
int hkpWorld::findInitialContactPointsOfAllEntities(hkpWorld::Self *self)
{
  int i;
  int v2;
  int result;
  int v4;
  int v5;

  for ( i = 0; (int32_t)(*((uint32_t *)self + 11)) > i; ++i )
  {
    v2 = *(uint32_t *)(*((uint32_t *)self + 10) + 4 * i);
    hkpWorld::findInitialContactPoints(self, *(hkpEntity::Self ***)(v2 + 76), *(uint32_t *)(v2 + 80));
  }
  result = *((uint32_t *)self + 14);
  v4 = 0;
  if ( result > 0 )
  {
    do
    {
      v5 = *(uint32_t *)(*((uint32_t *)self + 13) + 4 * v4++);
      result = hkpWorld::findInitialContactPoints(self, *(hkpEntity::Self ***)(v5 + 76), *(uint32_t *)(v5 + 80));
    }
    while ( (int32_t)(*((uint32_t *)self + 14)) > v4 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::calcRequiredSolverBufferSize  (binary VA: 0x173c670)
// Original: hkpWorld::calcRequiredSolverBufferSize
// ----------------------------------------------------------------------------
int hkpWorld::calcRequiredSolverBufferSize(hkpWorldOperationUtil::Self *a1, signed int *a2)
{
  signed int v2;
  int v3;
  uint32_t *v4;
  signed int v5;
  int result;
  int v7;
  hkpWorld::Self *v8;
  int v9;
  signed int v10;

  v2 = 0;
  hkpWorldOperationUtil::cleanupDirtyIslands(a1, v8);
  v10 = 0;
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v9 = *((uint32_t *)a1 + 11) - 1;
  v3 = 4 * v9;
  if ( v9 >= 0 )
  {
    do
    {
      v4 = *(uint32_t **)(*((uint32_t *)a1 + 10) + v3);
      v5 = 32 * ((int32_t)v4[7] / 80 + 4)
         + v4[3]
         + (v4[20] << 7)
         + 160
         + ((4 * (v4[5] + 6 * ((int32_t)v4[7] / 80 + 4)) + 23) & 0xFFFFFFF0);
      v2 += v5;
      a2[1] = v2;
      if ( v5 > v10 )
      {
        *a2 = v5;
        a2[2] = (signed int)(uintptr_t)(v4);
        v10 = v5;
      }
      --v9;
      v3 -= 4;
    }
    while ( v9 != -1 );
  }
  result = *((uint32_t *)a1 + 61) - 2;
  if ( (unsigned int)result <= 1 )
  {
    result = (*(int (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)a1 + 2) + 72) + 36))(*(uint32_t *)(*((uint32_t *)a1 + 2) + 72));
    v7 = a2[1];
    if ( result >= v7 )
      v7 = result;
    a2[1] = v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lock  (binary VA: 0x173c790)
// Original: hkpWorld::lock
// ----------------------------------------------------------------------------
int hkpWorld::lock(hkpWorld::Self *self)
{
  int result;

  result = hkReferencedObject::lockAll();
  ++*((uint32_t *)self + 46);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlock  (binary VA: 0x173c7c0)
// Original: hkpWorld::unlock
// ----------------------------------------------------------------------------
int hkpWorld::unlock(hkpWorld::Self *self)
{
  --*((uint32_t *)self + 46);
  return hkReferencedObject::unlockAll();
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::stepDeltaTime  (binary VA: 0x173c7f0)
// Original: hkpWorld::stepDeltaTime
// ----------------------------------------------------------------------------
int hkpWorld::stepDeltaTime(hkpWorld::Self *self, float a2)
{
  int v3;
  hkpWorld::Self *v5;

  hkpWorld::lock(self);
  hkpWorldMemoryUtil::watchHeapMemory(self, v5);
  v3 = (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 2) + 20))(*((uint32_t *)self + 2), LODWORD(a2));
  if ( (*(int (**)(uint32_t))(**((uint32_t **)self + 22) + 20))(*((uint32_t *)self + 22)) == 2 )
  {
    G4_MEM_CALL((uintptr_t)(hkpBroadPhase::s_updateTreeBroadPhaseFunction), *((uint32_t *)self + 22), LODWORD(a2));
  }
  else if ( (*(int (**)(uint32_t))(**((uint32_t **)self + 22) + 20))(*((uint32_t *)self + 22)) == 3 )
  {
    hkpBroadPhase::s_updateTreeBroadPhaseFunction32(*((uint32_t *)self + 22), LODWORD(a2));
  }
  hkpWorld::unlock(self);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::integrate  (binary VA: 0x173c8b0)
// Original: hkpWorld::integrate
// ----------------------------------------------------------------------------
int hkpWorld::integrate(hkpWorld::Self *self, float a2)
{
  int v2;

  hkpWorld::lock(self);
  v2 = (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 2) + 24))(*((uint32_t *)self + 2), LODWORD(a2));
  hkpWorld::unlock(self);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::collide  (binary VA: 0x173c900)
// Original: hkpWorld::collide
// ----------------------------------------------------------------------------
int hkpWorld::collide(hkpWorld::Self *self)
{
  int v1;

  hkpWorld::lock(self);
  v1 = (*(int (**)(uint32_t))(**((uint32_t **)self + 2) + 28))(*((uint32_t *)self + 2));
  hkpWorld::unlock(self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::advanceTime  (binary VA: 0x173c940)
// Original: hkpWorld::advanceTime
// ----------------------------------------------------------------------------
int hkpWorld::advanceTime(hkpWorld::Self *self)
{
  int v1;

  hkpWorld::lock(self);
  v1 = (*(int (**)(uint32_t))(**((uint32_t **)self + 2) + 32))(*((uint32_t *)self + 2));
  hkpWorld::unlock(self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::initMtStep  (binary VA: 0x173c980)
// Original: hkpWorld::initMtStep
// ----------------------------------------------------------------------------
int hkpWorld::initMtStep(hkpWorld::Self *self, hkJobQueue::Self *a2, float a3)
{
  hkpWorld::Self *v4;

  if ( *((uint32_t *)self + 20) != 0 )
  {
    hkpWorld::lock(self);
    hkpWorldMemoryUtil::watchHeapMemory(self, v4);
    hkpWorld::unlock(self);
  }
  return (*(int (**)(uint32_t, hkJobQueue::Self *, uint32_t))(**((uint32_t **)self + 2) + 36))(
           *((uint32_t *)self + 2),
           a2,
           LODWORD(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::stepMultithreaded  (binary VA: 0x173c9e0)
// Original: hkpWorld::stepMultithreaded
// ----------------------------------------------------------------------------
int hkpWorld::stepMultithreaded(hkpWorld::Self *a1, pthread_mutex_t *a2, int a3, float a4)
{
  int result;

  result = hkpWorld::initMtStep(a1, (hkJobQueue::Self *)a2, a4);
  if ( result == 0 )
  {
    G4_VCALL<void>(a3, 20, a2, 15);
    hkJobQueue::processAllJobs(a2, true);
    G4_VCALL<void>(a3, 32);
    return hkpWorld::finishMtStep((int)(uintptr_t)(a1), (int)(uintptr_t)(a2), a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockReadOnly  (binary VA: 0x173ca60)
// Original: hkpWorld::lockReadOnly
// ----------------------------------------------------------------------------
void hkpWorld::lockReadOnly()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockReadOnly  (binary VA: 0x173ca70)
// Original: hkpWorld::unlockReadOnly
// ----------------------------------------------------------------------------
void hkpWorld::unlockReadOnly()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkUnmarked  (binary VA: 0x173ca80)
// Original: hkpWorld::checkUnmarked
// ----------------------------------------------------------------------------
int hkpWorld::checkUnmarked()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockIslandForConstraintUpdate  (binary VA: 0x173ca90)
// Original: hkpWorld::lockIslandForConstraintUpdate
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::lockIslandForConstraintUpdate(pthread_mutex_t **self)
{
  hkpWorld::Self *result;
  pthread_mutex_t *mutex;
  unsigned int count;

  result = (hkpWorld::Self *)self;
  mutex = *(self + 45);
  if ( mutex != nullptr )
  {
    count = ((int32_t *)(mutex))[1];
    if ( count != 0 )
    {
      while ( 1 )
      {
        result = (hkpWorld::Self *)pthread_mutex_trylock(mutex);
        if ( result == nullptr )
          break;
        if ( --count == 0 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      result = (hkpWorld::Self *)pthread_mutex_lock(mutex);
      if ( result != nullptr )
      {
        printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
        perror("pthread_mutex_lock(&mutex)");
        __builtin_debugtrap();
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockForIslandSplit  (binary VA: 0x173cb30)
// Original: hkpWorld::lockForIslandSplit
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::lockForIslandSplit(pthread_mutex_t **self)
{
  hkpWorld::Self *result;
  pthread_mutex_t *mutex;
  unsigned int count;

  result = (hkpWorld::Self *)self;
  mutex = *(self + 45);
  if ( mutex != nullptr )
  {
    count = ((int32_t *)(mutex))[1];
    if ( count != 0 )
    {
      while ( 1 )
      {
        result = (hkpWorld::Self *)pthread_mutex_trylock(mutex);
        if ( result == nullptr )
          break;
        if ( --count == 0 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      result = (hkpWorld::Self *)pthread_mutex_lock(mutex);
      if ( result != nullptr )
      {
        printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
        perror("pthread_mutex_lock(&mutex)");
        __builtin_debugtrap();
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockIslandForConstraintUpdate  (binary VA: 0x173cbd0)
// Original: hkpWorld::unlockIslandForConstraintUpdate
// ----------------------------------------------------------------------------
int hkpWorld::unlockIslandForConstraintUpdate(hkpWorld::Self *self)
{
  int result;

  result = *((uint32_t *)self + 45);
  if ( result != 0 )
  {
    result = pthread_mutex_unlock(*((pthread_mutex_t **)self + 45));
    if ( result != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      __builtin_debugtrap();
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockForIslandSplit  (binary VA: 0x173cc40)
// Original: hkpWorld::unlockForIslandSplit
// ----------------------------------------------------------------------------
int hkpWorld::unlockForIslandSplit(hkpWorld::Self *self)
{
  int result;

  result = *((uint32_t *)self + 45);
  if ( result != 0 )
  {
    result = pthread_mutex_unlock(*((pthread_mutex_t **)self + 45));
    if ( result != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      __builtin_debugtrap();
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setMultithreadedAccessChecking  (binary VA: 0x173ccb0)
// Original: hkpWorld::setMultithreadedAccessChecking
// ----------------------------------------------------------------------------
hkMultiThreadCheck::Self * hkpWorld::setMultithreadedAccessChecking(int a1, int a2)
{
  hkMultiThreadCheck::Self *v3;

  v3 = (hkMultiThreadCheck::Self *)(a1 + 160);
  if ( a2 != 0 )
  {
    hkMultiThreadCheck::disableChecks(v3);
    return hkMultiThreadCheck::disableChecks((hkMultiThreadCheck::Self *)(*(uint32_t *)(a1 + 88) + 16));
  }
  else
  {
    hkMultiThreadCheck::enableChecks(v3);
    return hkMultiThreadCheck::enableChecks((hkMultiThreadCheck::Self *)(*(uint32_t *)(a1 + 88) + 16));
  }
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getMultithreadedAccessChecking  (binary VA: 0x173cd20)
// Original: hkpWorld::getMultithreadedAccessChecking
// ----------------------------------------------------------------------------
bool hkpWorld::getMultithreadedAccessChecking(hkpWorld::Self *self)
{
  bool result;

  result = true;
  if ( *((int16_t *)self + 84) >= 0 )
    return hkMultiThreadCheck::m_criticalSection == 0;
  return result;
}



// ============================================================================
// Address:   0x173ce50 (size: 9733 bytes)
// Symbol:    _ZN8hkpWorldC1ERK13hkpWorldCinfoj
// Demangled: hkpWorld::hkpWorld(hkpWorldCinfo const&,unsigned int)
// ============================================================================
void hkpWorld::Construct(hkpWorld::Self *self, const hkpWorldCinfo::Self *info, char *sdkversion_ptr)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173ce50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)info, (uint32_t)(uintptr_t)sdkversion_ptr);
}


