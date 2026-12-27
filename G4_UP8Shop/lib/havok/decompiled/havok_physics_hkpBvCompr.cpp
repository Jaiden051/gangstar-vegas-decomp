#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBvCompr.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17b7fd0(void);
extern "C" void g4r_17b8590(void);
extern "C" void g4r_17b8750(void);
extern "C" void g4r_17b8fe0(void);
extern "C" void g4r_17b9200(void);
extern "C" void g4r_17bc4d0(void);
extern "C" void g4r_17bd9f0(void);
extern "C" void g4r_17bea10(void);
extern "C" void g4r_17c2250(void);
extern "C" void g4r_17c2b30(void);
extern "C" void g4r_17c31c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17e7570(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_17c4a60(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_170a900(void);
extern "C" void g4r_17b8de0(void);
extern "C" void g4r_17bfea0(void);
extern "C" void g4r_17e2ff0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_170a900(void);
extern "C" void g4r_17b8de0(void);
extern "C" void g4r_17bfea0(void);
extern "C" void g4r_17e2ff0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_170b4b0(void);

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::staticLinearCast  (binary VA: 0x170a900)
// Original: hkpBvCompressedMeshAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshAgent::staticLinearCast(const hkTransformf::Self **a1, int *a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170a900)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::linearCast  (binary VA: 0x170abf0)
// Original: hkpBvCompressedMeshAgent::linearCast
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshAgent::linearCast(int a1, const hkTransformf::Self **a2, int *a3, int a4, int a5, int a6)
{
  return hkpBvCompressedMeshAgent::staticLinearCast(a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::Destroy  (binary VA: 0x170b120)
// Original: hkpBvCompressedMeshAgent::~hkpBvCompressedMeshAgent
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshAgent::Destroy(hkpBvCompressedMeshAgent::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::Destroy_ea170b270  (binary VA: 0x170b270)
// Original: hkpBvCompressedMeshAgent::~hkpBvCompressedMeshAgent
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshAgent::Destroy_ea170b270(hkpBvCompressedMeshAgent::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C148);
  v1 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 3),
      12 * v1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::Construct  (binary VA: 0x170b3d0)
// Original: hkpBvCompressedMeshAgent::hkpBvCompressedMeshAgent
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshAgent::Construct(hkpBvCompressedMeshAgent::Self *self, hkpContactMgr::Self *a2)
{
  hkpBvTreeAgent::Construct(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209C008);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent  (binary VA: 0x170b410)
// Original: hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent
// ----------------------------------------------------------------------------
hkpBvCompressedMeshAgent::Self * hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int address;
  hkpBvCompressedMeshAgent::Self *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpBvCompressedMeshAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                     *(uint32_t *)(*(uint32_t *)address + 44),
                                     64);
  hkpBvCompressedMeshAgent::Construct(v5, a4);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::createStaticMeshVsShapeAgent  (binary VA: 0x170b460)
// Original: hkpBvCompressedMeshAgent::createStaticMeshVsShapeAgent
// ----------------------------------------------------------------------------
hkpBvCompressedMeshAgent::Self * hkpBvCompressedMeshAgent::createStaticMeshVsShapeAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  int address;
  hkpBvCompressedMeshAgent::Self *v5;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (hkpBvCompressedMeshAgent::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                     *(uint32_t *)(*(uint32_t *)address + 44),
                                     64);
  hkpBvCompressedMeshAgent::Construct(v5, a4);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent  (binary VA: 0x170b4b0)
// Original: hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent
// ----------------------------------------------------------------------------
hkpBvCompressedMeshAgent::Self * hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent(uint32_t *a1, int *a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpBvCompressedMeshAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_170b4b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshAgent::registerAgent  (binary VA: 0x170b570)
// Original: hkpBvCompressedMeshAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshAgent::registerAgent(hkpBvCompressedMeshAgent::Self *self)
{
  uint32_t v2[11];

  v2[0] = (uint32_t)(uintptr_t)(hkpBvCompressedMeshAgent::createStaticMeshVsShapeAgent);
  v2[1] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticGetPenetrations);
  v2[2] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticGetClosestPoints);
  v2[3] = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpBvCompressedMeshAgent_9ed280::staticLinearCast);
  LOWORD(v2[4]) = 257;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 17, -1);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  v2[0] = (uint32_t)(uintptr_t)(hkpBvCompressedMeshAgent::createShapeVsStaticMeshAgent);
  v2[3] = (uint32_t)(uintptr_t)(hkpBvCompressedMeshAgent::staticLinearCast);
  LOWORD(v2[4]) = 256;
  hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), -1, 17);
  v2[1] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetPenetrations));
  v2[2] = (uint32_t)(uintptr_t)(((int (*)(const hkTransformf::Self **, uint32_t *, uint32_t *, int))hkpBvTreeAgent::staticGetClosestPoints));
  LOWORD(v2[4]) = 256;
  v2[0] = (uint32_t)(uintptr_t)(hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent);
  v2[3] = (uint32_t)(uintptr_t)(hkpBvCompressedMeshAgent::staticLinearCast);
  return hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 17, 17);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::staticClass  (binary VA: 0x178dc70)
// Original: hkpBvCompressedMeshShape::staticClass
// ----------------------------------------------------------------------------
void * hkpBvCompressedMeshShape::staticClass()
{
  return &hkpBvCompressedMeshShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeGc::Destroy  (binary VA: 0x17b7f50)
// Original: hkpBvCompressedMeshShapeGc::~hkpBvCompressedMeshShapeGc
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShapeGc::Destroy(hkpBvCompressedMeshShapeGc::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0C48);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeGc::Destroy_ea17b7fa0  (binary VA: 0x17b7fa0)
// Original: hkpBvCompressedMeshShapeGc::~hkpBvCompressedMeshShapeGc
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShapeGc::Destroy_ea17b7fa0(hkpBvCompressedMeshShapeGc::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0C48);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeGc::isKeyConvertionAllowed  (binary VA: 0x17b7fd0)
// Original: hkpBvCompressedMeshShapeGc::isKeyConvertionAllowed
// ----------------------------------------------------------------------------
bool hkpBvCompressedMeshShapeGc::isKeyConvertionAllowed(hkpBvCompressedMeshShapeGc::Self *self, unsigned int a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17b7fd0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getAabb  (binary VA: 0x17b8510)
// Original: hkpBvCompressedMeshShape::getAabb
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::getAabb(hkpBvCompressedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  typedef float _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);

  v5 = a3;
  return hkAabbUtil::calcAabb(a2, (char *)self + 96, &v5, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::calcSizeForSpu  (binary VA: 0x17b8560)
// Original: hkpBvCompressedMeshShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::calcSizeForSpu()
{
  return 224;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getNumChildShapes  (binary VA: 0x17b8570)
// Original: hkpBvCompressedMeshShape::getNumChildShapes
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::getNumChildShapes(hkpBvCompressedMeshShape::Self *self)
{
  return *((uint32_t *)self + 32);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getFirstKey  (binary VA: 0x17b8590)
// Original: hkpBvCompressedMeshShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::getFirstKey(hkpBvCompressedMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17b8590)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getNextKey  (binary VA: 0x17b8750)
// Original: hkpBvCompressedMeshShape::getNextKey
// ----------------------------------------------------------------------------
unsigned int hkpBvCompressedMeshShape::getNextKey(hkpBvCompressedMeshShape::Self *self, unsigned int a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17b8750)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getPrimitiveUserString  (binary VA: 0x17b8de0)
// Original: hkpBvCompressedMeshShape::getPrimitiveUserString
// ----------------------------------------------------------------------------
hkpBvCompressedMeshShape::Self * hkpBvCompressedMeshShape::getPrimitiveUserString(hkpBvCompressedMeshShape::Self *self, unsigned int a2, unsigned int a3)
{
  return (hkpBvCompressedMeshShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17b8de0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getCollisionFilterInfo  (binary VA: 0x17b8fe0)
// Original: hkpBvCompressedMeshShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::getCollisionFilterInfo(hkpBvCompressedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17b8fe0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getPrimitiveUserData  (binary VA: 0x17b9200)
// Original: hkpBvCompressedMeshShape::getPrimitiveUserData
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::getPrimitiveUserData(hkpBvCompressedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17b9200)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::castAabbImpl  (binary VA: 0x17bc4d0)
// Original: hkpBvCompressedMeshShape::castAabbImpl
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::castAabbImpl(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17bc4d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::queryAabb  (binary VA: 0x17bd9f0)
// Original: hkpBvCompressedMeshShape::queryAabb
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::queryAabb(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17bd9f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::queryAabbImpl  (binary VA: 0x17bea10)
// Original: hkpBvCompressedMeshShape::queryAabbImpl
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::queryAabbImpl(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, unsigned int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17bea10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf  (binary VA: 0x17bfea0)
// Original: hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape_Internals::RayCastQuery::processLeaf(int a1, hkAabb::Self *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17bfea0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::castRay  (binary VA: 0x17c2250)
// Original: hkpBvCompressedMeshShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpBvCompressedMeshShape::castRay(uint8_t *a1, float *a2, int a3, float *a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c2250)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::castRayWithCollector  (binary VA: 0x17c2b30)
// Original: hkpBvCompressedMeshShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::castRayWithCollector(float *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c2b30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getChildShape  (binary VA: 0x17c31c0)
// Original: hkpBvCompressedMeshShape::getChildShape
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpBvCompressedMeshShape::getChildShape(int a1, unsigned int a2, int a3)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17c31c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry  (binary VA: 0x17c4a60)
// Original: hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShapeGc::appendCustomPrimitiveToGeometry(hkpBvCompressedMeshShapeGc::Self *self, const hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *a2, int a3, hkGeometry::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c4a60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::convertToGeometry  (binary VA: 0x17c6160)
// Original: hkpBvCompressedMeshShape::convertToGeometry
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShape::convertToGeometry(hkpBvCompressedMeshShape::Self *self, hkGeometry::Self *a2, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4)
{
  int *v4;
  hkpBvCompressedMeshShape::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int i;
  int v14;
  int savedregs;
  typedef char *_g4_t_v16;
  typedef hkpBvCompressedMeshShape::Self *_g4_t_v17;
  typedef uint8_t _g4_t_v18[4];
  typedef uint32_t _g4_t_v19[10];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v19)) > _g4_s3 ? (16u + sizeof(_g4_t_v19)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);

  v19[6] = (uint32_t)(uintptr_t)(&self);
  v4 = (int *)a2;
  v5 = self;
  v17 = self;
  v19[2] = (uint32_t)(uintptr_t)(a4);
  v19[0] = ((uint32_t)(uintptr_t)&off_20A0C60);
  v19[1] = (uint32_t)(uintptr_t)(a3);
  v16 = (char *)self + 80;
  hkGeometry::clear(a2);
  v6 = *((uint32_t *)v5 + 32);
  v7 = v6 + v4[6];
  v8 = v4[7] & 0x3FFFFFFF;
  if ( v7 > v8 )
  {
    v9 = 2 * v8;
    if ( v9 < v7 )
      v9 = v6 + v4[6];
    hkArrayUtil::reserve((hkArrayUtil::Self *)v18, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v4 + 5, v9, 16);
    v6 = *((uint32_t *)v17 + 32);
  }
  v10 = v4[3] + 3 * v6;
  v11 = v4[4] & 0x3FFFFFFF;
  if ( v10 > v11 )
  {
    v12 = 2 * v11;
    if ( v10 >= v12 )
      v12 = v10;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v18, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v4 + 2, v12, 16);
  }
  for ( i = 0;
        i < (int32_t)(*((uint32_t *)v17 + 36));
        sub_17C5B60(
          (int)(uintptr_t)(v16),
          v14,
          (int)(uintptr_t)(dword_20B9FF4),
          (int)(uintptr_t)(&savedregs),
          i,
          (int)(uintptr_t)(v4),
          v4,
          (hkpBvCompressedMeshShapeGc::Self *)v19) )
  {
    v14 = i++;
  }
  return hkGeometryUtils::weldVertices((hkGeometryUtils::Self *)v4, nullptr);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::getContainer  (binary VA: 0x17e1ec0)
// Original: hkpBvCompressedMeshShape::getContainer
// ----------------------------------------------------------------------------
char * hkpBvCompressedMeshShape::getContainer(hkpBvCompressedMeshShape::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::Destroy  (binary VA: 0x17e2ff0)
// Original: hkpBvCompressedMeshShape::~hkpBvCompressedMeshShape
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShape::Destroy(hkpBvCompressedMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17e2ff0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShape::Destroy_ea17e3390  (binary VA: 0x17e3390)
// Original: hkpBvCompressedMeshShape::~hkpBvCompressedMeshShape
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShape::Destroy_ea17e3390(hkpBvCompressedMeshShape::Self *self)
{
  int v1;
  int v2;

  hkpBvCompressedMeshShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 224;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}



// ============================================================================
// Address:   0x17e3480 (size: 77 bytes)
// Symbol:    _ZN24hkpBvCompressedMeshShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN24hkpBvCompressedMeshShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpBvCompressedMeshShape::hkpBvCompressedMeshShape(
        int a1,
        int a2))(hkpBvCompressedMeshShape::Self * self)
{
  void (**result)(hkpBvCompressedMeshShape::Self *);

  hkpBvTreeShape::hkpBvTreeShape(a1, a2);
  result = (void (**)(hkpBvCompressedMeshShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A0F3C));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20A0EC8);
  *(uint32_t *)(a1 + 20) = ((uint32_t)(uintptr_t)&off_20A0F3C);
  if ( a2 != 0 )
  {
    *(uint8_t *)(a1 + 8) = 17;
    *(uint8_t *)(a1 + 16) = 3;
  }
  return result;
}


// ============================================================================
// Address:   0x17e7570 (size: 5405 bytes)
// Symbol:    _ZNK34hkpBvCompressedMeshShape_Internals16GeometryProvider23getCustomPrimitiveInfosEiRN22hkcdStaticMeshTreeBase16BuildCustomInfosE
// Demangled: hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos(int,hkcdStaticMeshTreeBase::BuildCustomInfos &)const
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
void (**hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos(
        long double a1,
        int a2,
        hkpCylinderShape::Self *a3,
        uint32_t *a4))(hkpSingleShapeContainer::Self * self)
{
  return reinterpret_cast<decltype(hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos(a1, a2, a3, a4))>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e7570)((uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4));
}
// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::Destroy  (binary VA: 0x17f2ce0)
// Original: hkpBvCompressedMeshShapeCinfo::~hkpBvCompressedMeshShapeCinfo
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShapeCinfo::Destroy(hkpBvCompressedMeshShapeCinfo::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A12C8);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::getTriangleCollisionFilterInfo  (binary VA: 0x1818ac0)
// Original: hkpBvCompressedMeshShapeCinfo::getTriangleCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShapeCinfo::getTriangleCollisionFilterInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::getTriangleUserData  (binary VA: 0x1818ad0)
// Original: hkpBvCompressedMeshShapeCinfo::getTriangleUserData
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShapeCinfo::getTriangleUserData()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::getConvexShapeCollisionFilterInfo  (binary VA: 0x1818ae0)
// Original: hkpBvCompressedMeshShapeCinfo::getConvexShapeCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShapeCinfo::getConvexShapeCollisionFilterInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::getConvexShapeUserData  (binary VA: 0x1818af0)
// Original: hkpBvCompressedMeshShapeCinfo::getConvexShapeUserData
// ----------------------------------------------------------------------------
int hkpBvCompressedMeshShapeCinfo::getConvexShapeUserData()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::getTriangleUserString  (binary VA: 0x1818c60)
// Original: hkpBvCompressedMeshShapeCinfo::getTriangleUserString
// ----------------------------------------------------------------------------
hkString::Self * hkpBvCompressedMeshShapeCinfo::getTriangleUserString(hkpBvCompressedMeshShapeCinfo::Self *self, int a2, hkStringPtr::Self *a3)
{
  return hkStringPtr::set(a3, (hkString::Self *)&unk_1B15112, -1);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::getConvexShapeUserString  (binary VA: 0x1818ca0)
// Original: hkpBvCompressedMeshShapeCinfo::getConvexShapeUserString
// ----------------------------------------------------------------------------
hkString::Self * hkpBvCompressedMeshShapeCinfo::getConvexShapeUserString(hkpBvCompressedMeshShapeCinfo::Self *self, int a2, hkStringPtr::Self *a3)
{
  return hkStringPtr::set(a3, (hkString::Self *)&unk_1B15112, -1);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::Destroy_ea1818ce0  (binary VA: 0x1818ce0)
// Original: hkpBvCompressedMeshShapeCinfo::~hkpBvCompressedMeshShapeCinfo
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShapeCinfo::Destroy_ea1818ce0(hkpBvCompressedMeshShapeCinfo::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A12C8);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpBvCompressedMeshShapeCinfo::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    40);
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeCinfo::Construct  (binary VA: 0x1818e70)
// Original: hkpBvCompressedMeshShapeCinfo::hkpBvCompressedMeshShapeCinfo
// ----------------------------------------------------------------------------
void hkpBvCompressedMeshShapeCinfo::Construct(hkpBvCompressedMeshShapeCinfo::Self *self)
{
  _mm_storeh_ps((double *)self + 2, G4_BITCAST<__m128>(xmmword_1C7CCE0));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A12C8);
  *((uint8_t *)self + 4) = 0;
  *((uint8_t *)self + 5) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 6;
  *((uint8_t *)self + 28) = 1;
  *((uint8_t *)self + 29) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeTree::staticClass  (binary VA: 0x1819220)
// Original: hkpBvCompressedMeshShapeTree::staticClass
// ----------------------------------------------------------------------------
void * hkpBvCompressedMeshShapeTree::staticClass()
{
  return &hkpBvCompressedMeshShapeTreeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBvCompressedMeshShapeTreeDataRun::staticClass  (binary VA: 0x1819240)
// Original: hkpBvCompressedMeshShapeTreeDataRun::staticClass
// ----------------------------------------------------------------------------
void * hkpBvCompressedMeshShapeTreeDataRun::staticClass()
{
  return &hkpBvCompressedMeshShapeTreeDataRunClass;
}


