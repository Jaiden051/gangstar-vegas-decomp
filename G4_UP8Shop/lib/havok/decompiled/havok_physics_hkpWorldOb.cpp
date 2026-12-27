#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldOb.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1748090(void);
extern "C" void g4r_1748190(void);
extern "C" void g4r_17482d0(void);
extern "C" void g4r_17483a0(void);
extern "C" void g4r_17484c0(void);
extern "C" void g4r_1748570(void);
extern "C" void g4r_1748640(void);
extern "C" void g4r_1748780(void);
extern "C" void g4r_1748820(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::staticClass  (binary VA: 0x1733100)
// Original: hkpWorldObject::staticClass
// ----------------------------------------------------------------------------
void * hkpWorldObject::staticClass()
{
  return &hkpWorldObjectClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::setShape  (binary VA: 0x1748070)
// Original: hkpWorldObject::setShape
// ----------------------------------------------------------------------------
int hkpWorldObject::setShape()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::updateShape  (binary VA: 0x1748080)
// Original: hkpWorldObject::updateShape
// ----------------------------------------------------------------------------
int hkpWorldObject::updateShape()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::Destroy  (binary VA: 0x1748090)
// Original: hkpWorldObject::~hkpWorldObject
// ----------------------------------------------------------------------------
void hkpWorldObject::Destroy(hkpWorldObject::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1748090)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::Destroy_ea1748190  (binary VA: 0x1748190)
// Original: hkpWorldObject::~hkpWorldObject
// ----------------------------------------------------------------------------
void hkpWorldObject::Destroy_ea1748190(hkpWorldObject::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1748190)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::Construct  (binary VA: 0x17482d0)
// Original: hkpWorldObject::hkpWorldObject
// ----------------------------------------------------------------------------
void hkpWorldObject::Construct(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_17482d0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::Construct  (binary VA: 0x17483a0)
// Original: hkpWorldObject::hkpWorldObject
// ----------------------------------------------------------------------------
void hkpWorldObject::Construct(int a1, int a2, char a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17483a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::addProperty  (binary VA: 0x17484c0)
// Original: hkpWorldObject::addProperty
// ----------------------------------------------------------------------------
void hkpWorldObject::addProperty(uint32_t *a1, int a2, int a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17484c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::setProperty  (binary VA: 0x1748570)
// Original: hkpWorldObject::setProperty
// ----------------------------------------------------------------------------
uint32_t * hkpWorldObject::setProperty(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1748570)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::removeProperty  (binary VA: 0x1748640)
// Original: hkpWorldObject::removeProperty
// ----------------------------------------------------------------------------
hkpWorldObject::Self * hkpWorldObject::removeProperty(hkpWorldObject::Self *self, unsigned int a2, int a3)
{
  return (hkpWorldObject::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1748640)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::editProperty  (binary VA: 0x1748720)
// Original: hkpWorldObject::editProperty
// ----------------------------------------------------------------------------
uint32_t * hkpWorldObject::editProperty(uint32_t *a1, int a2, int a3, int a4)
{
  uint32_t *result;
  int v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;

  result = a1;
  v5 = a1[32];
  if ( v5 > 0 )
  {
    v6 = (uint32_t *)a1[31];
    if ( *v6 == a2 )
    {
      v8 = (uint32_t *)a1[31];
LABEL_8:
      v8[2] = a3;
      v8[3] = a4;
      return (uint32_t *)a3;
    }
    else
    {
      result = v6 + 4;
      v7 = 0;
      while ( ++v7 != v5 )
      {
        v8 = result;
        result += 4;
        if ( *(result - 4) == a2 )
          goto LABEL_8;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::lockProperty  (binary VA: 0x1748780)
// Original: hkpWorldObject::lockProperty
// ----------------------------------------------------------------------------
int hkpWorldObject::lockProperty(hkpWorldObject::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1748780)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::unlockProperty  (binary VA: 0x1748820)
// Original: hkpWorldObject::unlockProperty
// ----------------------------------------------------------------------------
pthread_mutex_t * hkpWorldObject::unlockProperty(hkpWorldObject::Self *self)
{
  return (pthread_mutex_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1748820)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::markForWriteImpl  (binary VA: 0x17488a0)
// Original: hkpWorldObject::markForWriteImpl
// ----------------------------------------------------------------------------
void hkpWorldObject::markForWriteImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::checkReadWrite  (binary VA: 0x17488b0)
// Original: hkpWorldObject::checkReadWrite
// ----------------------------------------------------------------------------
void hkpWorldObject::checkReadWrite()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldObject::checkReadOnly  (binary VA: 0x17488c0)
// Original: hkpWorldObject::checkReadOnly
// ----------------------------------------------------------------------------
void hkpWorldObject::checkReadOnly()
{
  ;
}


