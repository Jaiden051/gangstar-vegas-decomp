#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCollisi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169af40(void);
extern "C" void g4r_16c2fb0(void);
extern "C" void g4r_16c31a0(void);
extern "C" void g4r_16c3490(void);
extern "C" void g4r_16c39b0(void);
extern "C" void g4r_16c3b20(void);
extern "C" void g4r_16c3f50(void);
extern "C" void g4r_16c3ff0(void);
extern "C" void g4r_16c4160(void);
extern "C" void g4r_16c42a0(void);
extern "C" void g4r_16c4860(void);
extern "C" void g4r_16f41e0(void);
extern "C" void g4r_16f4650(void);
extern "C" void g4r_16f46f0(void);
extern "C" void g4r_177cbd0(void);
extern "C" void g4r_177ccd0(void);
extern "C" void g4r_177ce30(void);
extern "C" void g4r_177cf60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16f43e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c52f0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16c3c10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c43e0(void);
extern "C" void g4r_16c4620(void);

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::staticClass  (binary VA: 0x1693980)
// Original: hkpCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpCollisionFilter::staticClass()
{
  return &hkpCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::numShapeKeyHitsLimitBreached  (binary VA: 0x169ae90)
// Original: hkpCollisionFilter::numShapeKeyHitsLimitBreached
// ----------------------------------------------------------------------------
int hkpCollisionFilter::numShapeKeyHitsLimitBreached(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return a8;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::Destroy  (binary VA: 0x169aeb0)
// Original: hkpCollisionFilter::~hkpCollisionFilter
// ----------------------------------------------------------------------------
void hkpCollisionFilter::Destroy(hkpCollisionFilter::Self *self)
{
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&off_2054D80);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_2054D98);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_2054DB0);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&off_2054DD0);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::Destroy_ea169af40  (binary VA: 0x169af40)
// Original: hkpCollisionFilter::~hkpCollisionFilter
// ----------------------------------------------------------------------------
void hkpCollisionFilter::Destroy_ea169af40(hkpCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169af40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilter::Construct  (binary VA: 0x169b010)
// Original: hkpCollisionFilter::hkpCollisionFilter
// ----------------------------------------------------------------------------
void hkpCollisionFilter::Construct(hkpCollisionFilter::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099988);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20999C0);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_20999D4);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_20999F0);
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_2099A04);
  *((uint32_t *)self + 8) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::staticClass  (binary VA: 0x169bd80)
// Original: hkpCollisionFilterList::staticClass
// ----------------------------------------------------------------------------
void * hkpCollisionFilterList::staticClass()
{
  return &hkpCollisionFilterListClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::updateShapeCollectionFilter  (binary VA: 0x16a0200)
// Original: hkpCollisionAgent::updateShapeCollectionFilter
// ----------------------------------------------------------------------------
void hkpCollisionAgent::updateShapeCollectionFilter()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::resetCreationFunctions  (binary VA: 0x16c2fb0)
// Original: hkpCollisionDispatcher::resetCreationFunctions
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::resetCreationFunctions(hkpCollisionDispatcher::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16c2fb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::Construct  (binary VA: 0x16c31a0)
// Original: hkpCollisionDispatcher::hkpCollisionDispatcher
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::Construct(hkpCollisionDispatcher::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c31a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::setEnableChecks  (binary VA: 0x16c3390)
// Original: hkpCollisionDispatcher::setEnableChecks
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::setEnableChecks(int a1, uint8_t a2)
{
  *(uint8_t *)(a1 + 8403) = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::disableDebugging  (binary VA: 0x16c33b0)
// Original: hkpCollisionDispatcher::disableDebugging
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::disableDebugging(hkpCollisionDispatcher::Self *self)
{
  int v1;
  int address;

  v1 = *((uint32_t *)self + 2104);
  if ( v1 != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    (*(void (**)(uint32_t, int, int))(**(uint32_t **)(*(uint32_t *)address + 48) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 48),
      v1,
      3675);
    (*(void (**)(uint32_t, uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 48) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 48),
      *((uint32_t *)self + 2105),
      3675);
    (*(void (**)(uint32_t, uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 48) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 48),
      *((uint32_t *)self + 2106),
      3675);
    (*(void (**)(uint32_t, uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 48) + 12))(
      *(uint32_t *)(*(uint32_t *)address + 48),
      *((uint32_t *)self + 2107),
      3675);
    *((uint32_t *)self + 2104) = 0;
    *((uint32_t *)self + 2105) = 0;
    *((uint32_t *)self + 2106) = 0;
    *((uint32_t *)self + 2107) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::Destroy  (binary VA: 0x16c3490)
// Original: hkpCollisionDispatcher::~hkpCollisionDispatcher
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::Destroy(hkpCollisionDispatcher::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c3490)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::Destroy_ea16c35b0  (binary VA: 0x16c35b0)
// Original: hkpCollisionDispatcher::~hkpCollisionDispatcher
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::Destroy_ea16c35b0(hkpCollisionDispatcher::Self *self)
{
  int v1;
  int v2;

  hkpCollisionDispatcher::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8448;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::internalRegisterCollisionAgent  (binary VA: 0x16c3610)
// Original: hkpCollisionDispatcher::internalRegisterCollisionAgent
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::internalRegisterCollisionAgent(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v9;
  int v10;
  int v11;
  int result;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  char *v19;
  int v20;
  uint8_t *v21;
  int v22;
  const char *v23;
  int v41;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef const char *_g4_t_ShapeTypeName;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef const char *_g4_t_v31;
  typedef char *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef char *_g4_t_s;
  typedef uint8_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef char *_g4_t_v39;
  typedef char _g4_t_v40[1052];
  enum : size_t {
    _g4_s0 = 1168u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v25)) > _g4_s1 ? (0u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v26)) > _g4_s2 ? (4u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v27)) > _g4_s3 ? (4u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_ShapeTypeName)) > _g4_s4 ? (4u + sizeof(_g4_t_ShapeTypeName)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v29)) > _g4_s5 ? (8u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v30)) > _g4_s6 ? (8u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v31)) > _g4_s7 ? (8u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v32)) > _g4_s8 ? (12u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v33)) > _g4_s9 ? (16u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v34)) > _g4_s10 ? (20u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_s)) > _g4_s11 ? (28u + sizeof(_g4_t_s)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v36)) > _g4_s12 ? (32u + sizeof(_g4_t_v36)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v37)) > _g4_s13 ? (36u + sizeof(_g4_t_v37)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v38)) > _g4_s14 ? (40u + sizeof(_g4_t_v38)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v39)) > _g4_s15 ? (44u + sizeof(_g4_t_v39)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v40)) > _g4_s16 ? (48u + sizeof(_g4_t_v40)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_ShapeTypeName &ShapeTypeName = *reinterpret_cast<_g4_t_ShapeTypeName *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 8u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 28u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 32u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 40u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);

  v9 = 0;
  v10 = a1;
  v11 = a9;
  result = *(uint32_t *)(a1 + 8408);
  *(uint8_t *)(a1 + 8400) = 1;
  if ( result > 0 )
  {
    v24 = a9 + 1;
    v13 = a4;
    v14 = a5;
    while ( 1 )
    {
      v15 = (uint32_t *)(*(uint32_t *)(a1 + 8404) + 8 * v9);
      result = v15[1];
      if ( result == v13 )
      {
        v29 = v13;
        v26 = v14;
        hkpCollisionDispatcher::internalRegisterCollisionAgent(a1, a2, a3, *v15, v14, a6, a7, a8, v24);
        result = v15[1];
        v14 = v26;
        v13 = v29;
        if ( v26 == result )
          goto LABEL_7;
LABEL_4:
        if ( (int32_t)*(uint32_t *)(a1 + 8408) <= ++v9 )
          goto LABEL_8;
      }
      else
      {
        if ( v14 != result )
          goto LABEL_4;
LABEL_7:
        v30 = v14;
        v27 = v13;
        ++v9;
        result = hkpCollisionDispatcher::internalRegisterCollisionAgent(a1, a2, a3, v13, *v15, a6, a7, a8, v24);
        v14 = v30;
        v13 = v27;
        if ( (int32_t)*(uint32_t *)(a1 + 8408) <= v9 )
        {
LABEL_8:
          v10 = a1;
          v11 = a9;
          break;
        }
      }
    }
  }
  if ( a4 == -1 )
  {
    ++v11;
    v16 = 0;
    v17 = 35;
    if ( a5 != -1 )
      goto LABEL_11;
  }
  else
  {
    result = a4;
    v16 = a4;
    v17 = a4 + 1;
    if ( a5 != -1 )
    {
LABEL_11:
      v38 = a5 + 1;
      result = a5;
      v37 = a5;
      goto LABEL_12;
    }
  }
  ++v11;
  v38 = 35;
  v37 = 0;
LABEL_12:
  if ( v16 < v17 )
  {
    s = (char *)(a2 + v37 + 35 * v16);
    v36 = (uint8_t *)(a8 + 105 * v16 + 3 * v37 + 2);
    v18 = v10;
    v39 = (char *)(v37 + a2 + 35 * v17);
    do
    {
      if ( v37 < v38 )
      {
        if ( a8 != 0 )
        {
          v19 = s;
          v41 = v11;
          v20 = (uint8_t)a3;
          v21 = v36;
          v22 = v41;
          do
          {
            *v19 = v20;
            if ( *(uint8_t *)(v18 + 8403) != 0 && v22 > (char)*v21 )
            {
              v34 = v22;
              v33 = v20;
              ShapeTypeName = hkGetShapeTypeName((char)*(v21 - 2));
              v31 = hkGetShapeTypeName((char)*(v21 - 1));
              v32 = (char *)hkGetShapeTypeName(a4);
              v23 = hkGetShapeTypeName(a5);
              hkString::snprintf(
                (hkString::Self *)v40,
                0x3E8u,
                "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\n"
                "Maybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first",
                v32,
                v23,
                ShapeTypeName,
                v31);
              v20 = v33;
              v22 = v34;
            }
            *v21 = v22;
            *(v21 - 2) = a6;
            ++v19;
            v21 += 3;
            *(v21 - 4) = a7;
          }
          while ( v19 != &s[v38 - v37] );
          v11 = v22;
        }
        else
        {
          v25 = v11;
          memset(s, (uint8_t)a3, v38 - v37);
          v11 = v25;
        }
      }
      s += 35;
      v36 += 105;
      result = (int)(uintptr_t)(v39);
    }
    while ( s != v39 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerCollisionAgent  (binary VA: 0x16c39b0)
// Original: hkpCollisionDispatcher::registerCollisionAgent
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerCollisionAgent(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c39b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerCollisionAgent2  (binary VA: 0x16c3b20)
// Original: hkpCollisionDispatcher::registerCollisionAgent2
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerCollisionAgent2(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3b20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerAgent3  (binary VA: 0x16c3c10)
// Original: hkpCollisionDispatcher::registerAgent3
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerAgent3(int a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3c10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::updateHasAlternateType  (binary VA: 0x16c3f50)
// Original: hkpCollisionDispatcher::updateHasAlternateType
// ----------------------------------------------------------------------------
uint32_t * hkpCollisionDispatcher::updateHasAlternateType(int a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c3f50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerAlternateShapeType  (binary VA: 0x16c3ff0)
// Original: hkpCollisionDispatcher::registerAlternateShapeType
// ----------------------------------------------------------------------------
int * hkpCollisionDispatcher::registerAlternateShapeType(uint32_t *a1, int a2, int a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c3ff0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerContactMgrFactory  (binary VA: 0x16c4160)
// Original: hkpCollisionDispatcher::registerContactMgrFactory
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::registerContactMgrFactory(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c4160)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::registerContactMgrFactoryWithAll  (binary VA: 0x16c42a0)
// Original: hkpCollisionDispatcher::registerContactMgrFactoryWithAll
// ----------------------------------------------------------------------------
uint32_t * hkpCollisionDispatcher::registerContactMgrFactoryWithAll(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c42a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::getClosestPoints  (binary VA: 0x16c43e0)
// Original: hkpCollisionDispatcher::getClosestPoints
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::getClosestPoints(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c43e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::getPenetrations  (binary VA: 0x16c4620)
// Original: hkpCollisionDispatcher::getPenetrations
// ----------------------------------------------------------------------------
void hkpCollisionDispatcher::getPenetrations(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c4620)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionDispatcher::initCollisionQualityInfo  (binary VA: 0x16c4860)
// Original: hkpCollisionDispatcher::initCollisionQualityInfo
// ----------------------------------------------------------------------------
int hkpCollisionDispatcher::initCollisionQualityInfo(uint8_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16c4860)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::Destroy  (binary VA: 0x16c52f0)
// Original: hkpCollisionAgent::~hkpCollisionAgent
// ----------------------------------------------------------------------------
void hkpCollisionAgent::Destroy(hkpCollisionAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c52f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::invalidateTim  (binary VA: 0x16db5c0)
// Original: hkpCollisionAgent::invalidateTim
// ----------------------------------------------------------------------------
void hkpCollisionAgent::invalidateTim()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::warpTime  (binary VA: 0x16db5d0)
// Original: hkpCollisionAgent::warpTime
// ----------------------------------------------------------------------------
void hkpCollisionAgent::warpTime()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::removePoint  (binary VA: 0x16db5e0)
// Original: hkpCollisionAgent::removePoint
// ----------------------------------------------------------------------------
void hkpCollisionAgent::removePoint()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::commitPotential  (binary VA: 0x16db5f0)
// Original: hkpCollisionAgent::commitPotential
// ----------------------------------------------------------------------------
void hkpCollisionAgent::commitPotential()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::createZombie  (binary VA: 0x16db600)
// Original: hkpCollisionAgent::createZombie
// ----------------------------------------------------------------------------
void hkpCollisionAgent::createZombie()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionAgent::Destroy_ea16db610  (binary VA: 0x16db610)
// Original: hkpCollisionAgent::~hkpCollisionAgent
// ----------------------------------------------------------------------------
void hkpCollisionAgent::Destroy_ea16db610(hkpCollisionAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled  (binary VA: 0x16f3e40)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpCollisionFilterList::Self * hkpCollisionFilterList::isCollisionEnabled(hkpCollisionFilterList::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3)
{
  const hkpCollidable::Self *v3;
  int v4;
  int v5;
  typedef const hkpCollidable::Self *_g4_t_v7;
  typedef uint8_t _g4_t_v8[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v8)) > _g4_s1 ? (15u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 15u);

  v3 = a2;
  v4 = *((uint32_t *)a2 + 13) - 1;
  v5 = 4 * v4;
  if ( v4 >= 0 )
  {
    while ( 1 )
    {
      v7 = v3;
      (*(void (**)(uint8_t *, int, int, int))(**(uint32_t **)(*((uint32_t *)v3 + 12) + v5) + 24))(v8, (int)(uintptr_t)(*(uint32_t **)(*((uint32_t *)v3 + 12) + v5)), (int)(uintptr_t)(a3), (int)(uintptr_t)(a4));
      v3 = v7;
      if ( v8[0] == 0 )
        break;
      --v4;
      v5 -= 4;
      if ( v4 == -1 )
        goto LABEL_6;
    }
    *(uint8_t *)self = 0;
    return self;
  }
  else
  {
LABEL_6:
    *(uint8_t *)self = 1;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled  (binary VA: 0x16f3ee0)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 28))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled_ea16f3f90  (binary VA: 0x16f3f90)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled_ea16f3f90(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 40))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled_ea16f4030  (binary VA: 0x16f4030)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled_ea16f4030(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 32))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::isCollisionEnabled_ea16f40f0  (binary VA: 0x16f40f0)
// Original: hkpCollisionFilterList::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpCollisionFilterList::isCollisionEnabled_ea16f40f0(uint8_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  typedef uint8_t _g4_t_v7[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v7)) > _g4_s1 ? (15u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 15u);

  v2 = a2;
  v3 = *(uint32_t *)(a2 + 52) - 1;
  v4 = 4 * v3;
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v6 = v2;
      (*(void (**)(uint8_t *))(**(uint32_t **)(*(uint32_t *)(v2 + 48) + v4) + 44))(v7);
      v2 = v6;
      if ( v7[0] == 0 )
        break;
      --v3;
      v4 -= 4;
      if ( v3 == -1 )
        goto LABEL_6;
    }
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::init  (binary VA: 0x16f4190)
// Original: hkpCollisionFilterList::init
// ----------------------------------------------------------------------------
int hkpCollisionFilterList::init(hkpCollisionFilterList::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = 0;
  result = *((uint32_t *)self + 13);
  if ( result > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 12) + 4 * v2++);
      result = G4_VCALL<int>(v4, 20, a2);
    }
    while ( (int32_t)(*((uint32_t *)self + 13)) > v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Destroy  (binary VA: 0x16f41e0)
// Original: hkpCollisionFilterList::~hkpCollisionFilterList
// ----------------------------------------------------------------------------
void hkpCollisionFilterList::Destroy(hkpCollisionFilterList::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16f41e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Destroy_ea16f4340  (binary VA: 0x16f4340)
// Original: hkpCollisionFilterList::~hkpCollisionFilterList
// ----------------------------------------------------------------------------
void hkpCollisionFilterList::Destroy_ea16f4340(hkpCollisionFilterList::Self *self)
{
  int v1;
  int v2;

  hkpCollisionFilterList::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 60;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Construct  (binary VA: 0x16f43e0)
// Original: hkpCollisionFilterList::hkpCollisionFilterList
// ----------------------------------------------------------------------------
unsigned int hkpCollisionFilterList::Construct(hkpCollisionFilter::Self *a1, int *a2, int a3, int a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f43e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::Construct  (binary VA: 0x16f45f0)
// Original: hkpCollisionFilterList::hkpCollisionFilterList
// ----------------------------------------------------------------------------
void hkpCollisionFilterList::Construct(hkpCollisionFilterList::Self *self)
{
  hkpCollisionFilter::Construct(self);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209BB08);
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209BB40);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_209BB54);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&off_209BB70);
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_209BB84);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::addCollisionFilter  (binary VA: 0x16f4650)
// Original: hkpCollisionFilterList::addCollisionFilter
// ----------------------------------------------------------------------------
int hkpCollisionFilterList::addCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f4650)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::removeCollisionFilter  (binary VA: 0x16f46f0)
// Original: hkpCollisionFilterList::removeCollisionFilter
// ----------------------------------------------------------------------------
int hkpCollisionFilterList::removeCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16f46f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionFilterList::getCollisionFilters  (binary VA: 0x16f4790)
// Original: hkpCollisionFilterList::getCollisionFilters
// ----------------------------------------------------------------------------
char * hkpCollisionFilterList::getCollisionFilters(hkpCollisionFilterList::Self *self)
{
  return (char *)self + 48;
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::performAttachments  (binary VA: 0x177cb30)
// Original: hkpCollisionCallbackUtil::performAttachments
// ----------------------------------------------------------------------------
int hkpCollisionCallbackUtil::performAttachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::addConstraintListener(a2, (hkpCollisionCallbackUtil::Self *)((char *)self + 20));
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpCollisionCallbackUtil::Self *)((char *)self + 32));
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::performDetachments  (binary VA: 0x177cb80)
// Original: hkpCollisionCallbackUtil::performDetachments
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpCollisionCallbackUtil::performDetachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpCollisionCallbackUtil::Self *)((char *)self + 32));
  return hkpWorld::removeConstraintListener(a2, (hkpCollisionCallbackUtil::Self *)((char *)self + 20));
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::constraintRemovedCallback  (binary VA: 0x177cbd0)
// Original: hkpCollisionCallbackUtil::constraintRemovedCallback
// ----------------------------------------------------------------------------
int hkpCollisionCallbackUtil::constraintRemovedCallback(hkpCollisionCallbackUtil::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177cbd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::constraintAddedCallback  (binary VA: 0x177ccd0)
// Original: hkpCollisionCallbackUtil::constraintAddedCallback
// ----------------------------------------------------------------------------
int hkpCollisionCallbackUtil::constraintAddedCallback(hkpCollisionCallbackUtil::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_177ccd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::Destroy  (binary VA: 0x177ce30)
// Original: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil
// ----------------------------------------------------------------------------
void hkpCollisionCallbackUtil::Destroy(hkpCollisionCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_177ce30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollisionCallbackUtil::Destroy_ea177cf60  (binary VA: 0x177cf60)
// Original: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil
// ----------------------------------------------------------------------------
void hkpCollisionCallbackUtil::Destroy_ea177cf60(hkpCollisionCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_177cf60)((uint32_t)(uintptr_t)self);
}


