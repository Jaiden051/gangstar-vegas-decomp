#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorld.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1733680(void);
extern "C" void g4r_17338a0(void);
extern "C" void g4r_1733b20(void);
extern "C" void g4r_1733bf0(void);
extern "C" void g4r_1733cc0(void);
extern "C" void g4r_1733d90(void);
extern "C" void g4r_1733e60(void);
extern "C" void g4r_1733f30(void);
extern "C" void g4r_1734000(void);
extern "C" void g4r_17340d0(void);
extern "C" void g4r_17341a0(void);
extern "C" void g4r_1734270(void);
extern "C" void g4r_1734340(void);
extern "C" void g4r_1734410(void);
extern "C" void g4r_17344e0(void);
extern "C" void g4r_17345b0(void);
extern "C" void g4r_1734660(void);
extern "C" void g4r_1734840(void);
extern "C" void g4r_1734ea0(void);
extern "C" void g4r_1734f50(void);
extern "C" void g4r_17350e0(void);
extern "C" void g4r_17351c0(void);
extern "C" void g4r_1735c10(void);
extern "C" void g4r_1735f00(void);
extern "C" void g4r_1736290(void);
extern "C" void g4r_1737400(void);
extern "C" void g4r_1737650(void);
extern "C" void g4r_1737840(void);
extern "C" void g4r_1738c10(void);
extern "C" void g4r_1739520(void);
extern "C" void g4r_17396b0(void);
extern "C" void g4r_1739ca0(void);
extern "C" void g4r_173b380(void);
extern "C" void g4r_173b620(void);
extern "C" void g4r_173b7a0(void);
extern "C" void g4r_173b820(void);
extern "C" void g4r_173bba0(void);
extern "C" void g4r_173bd50(void);
extern "C" void g4r_173c350(void);
extern "C" void g4r_173c550(void);
extern "C" void g4r_173c5f0(void);
extern "C" void g4r_173c670(void);
extern "C" void g4r_173c7f0(void);
extern "C" void g4r_173c9e0(void);
extern "C" void g4r_173ca90(void);
extern "C" void g4r_173cb30(void);
extern "C" void g4r_173cbd0(void);
extern "C" void g4r_173cc40(void);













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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1733680)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::attachActionToEntity  (binary VA: 0x17338a0)
// Original: hkpWorld::attachActionToEntity
// ----------------------------------------------------------------------------
int hkpWorld::attachActionToEntity(hkpWorld::Self *self, hkpAction::Self *a2, hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17338a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733b20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733bf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733cc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733d90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733e60)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733f30)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734000)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17340d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17341a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734270)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734340)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734410)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17344e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17345b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldExtension  (binary VA: 0x1734660)
// Original: hkpWorld::removeWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::removeWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734660)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1734840)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734ea0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734f50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17350e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRay  (binary VA: 0x17351c0)
// Original: hkpWorld::castRay
// ----------------------------------------------------------------------------
int hkpWorld::castRay(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17351c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735c10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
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
  return (hkpPhysicsSystem::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1735f00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getWorldAsSystems  (binary VA: 0x1736290)
// Original: hkpWorld::getWorldAsSystems
// ----------------------------------------------------------------------------
int * hkpWorld::getWorldAsSystems(hkpWorld::Self *a1, hkMemoryAllocator::Self *a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1736290)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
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
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1737400)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntity  (binary VA: 0x1737650)
// Original: hkpWorld::removeEntity
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeEntity(hkpWorld::Self *self, hkpEntity::Self *a2, hkpWorld::Self *a3)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1737650)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1737840)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1738c10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantom  (binary VA: 0x1739520)
// Original: hkpWorld::addPhantom
// ----------------------------------------------------------------------------
hkpPhantom::Self * hkpWorld::addPhantom(hkpWorld::Self *self, hkpPhantom::Self *a2)
{
  return (hkpPhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1739520)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantomBatch  (binary VA: 0x17396b0)
// Original: hkpWorld::addPhantomBatch
// ----------------------------------------------------------------------------
int hkpWorld::addPhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17396b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantomBatch  (binary VA: 0x1739ca0)
// Original: hkpWorld::removePhantomBatch
// ----------------------------------------------------------------------------
int hkpWorld::removePhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1739ca0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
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
  return (hkpAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173b380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addConstraint  (binary VA: 0x173b620)
// Original: hkpWorld::addConstraint
// ----------------------------------------------------------------------------
int hkpWorld::addConstraint(hkpWorld::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173b620)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::createAndAddConstraintInstance  (binary VA: 0x173b7a0)
// Original: hkpWorld::createAndAddConstraintInstance
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpWorld::createAndAddConstraintInstance(hkpWorld::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, hkpConstraintData::Self *a4)
{
  return (hkpConstraintInstance::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173b7a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhysicsSystem  (binary VA: 0x173b820)
// Original: hkpWorld::addPhysicsSystem
// ----------------------------------------------------------------------------
void hkpWorld::addPhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_173b820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173bba0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnWorld  (binary VA: 0x173bd50)
// Original: hkpWorld::updateCollisionFilterOnWorld
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnWorld(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173bd50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setCollisionFilter  (binary VA: 0x173c350)
// Original: hkpWorld::setCollisionFilter
// ----------------------------------------------------------------------------
int hkpWorld::setCollisionFilter(int a1, int a2, char a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173c350)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173c550)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findInitialContactPointsOfAllEntities  (binary VA: 0x173c5f0)
// Original: hkpWorld::findInitialContactPointsOfAllEntities
// ----------------------------------------------------------------------------
int hkpWorld::findInitialContactPointsOfAllEntities(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173c5f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::calcRequiredSolverBufferSize  (binary VA: 0x173c670)
// Original: hkpWorld::calcRequiredSolverBufferSize
// ----------------------------------------------------------------------------
int hkpWorld::calcRequiredSolverBufferSize(hkpWorldOperationUtil::Self *a1, signed int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173c670)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173c7f0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173c9e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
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
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173ca90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockForIslandSplit  (binary VA: 0x173cb30)
// Original: hkpWorld::lockForIslandSplit
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::lockForIslandSplit(pthread_mutex_t **self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cb30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockIslandForConstraintUpdate  (binary VA: 0x173cbd0)
// Original: hkpWorld::unlockIslandForConstraintUpdate
// ----------------------------------------------------------------------------
int hkpWorld::unlockIslandForConstraintUpdate(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cbd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockForIslandSplit  (binary VA: 0x173cc40)
// Original: hkpWorld::unlockForIslandSplit
// ----------------------------------------------------------------------------
int hkpWorld::unlockForIslandSplit(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cc40)((uint32_t)(uintptr_t)self);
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


