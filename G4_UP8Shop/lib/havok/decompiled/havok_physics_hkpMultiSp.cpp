#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMultiSp.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c25d0(void);
extern "C" void g4r_16c27d0(void);
extern "C" void g4r_16c2e40(void);
extern "C" void g4r_16cf0e0(void);
extern "C" void g4r_16cf230(void);
extern "C" void g4r_16cf600(void);
extern "C" void g4r_16cfc60(void);
extern "C" void g4r_16d0100(void);
extern "C" void g4r_16d0330(void);
extern "C" void g4r_16d0760(void);
extern "C" void g4r_16d0c30(void);
extern "C" void g4r_16d0ca0(void);
extern "C" void g4r_16db670(void);
extern "C" void g4r_16dc320(void);
extern "C" void g4r_16dc930(void);
extern "C" void g4r_16dcf50(void);
extern "C" void g4r_16dd720(void);
extern "C" void g4r_16dded0(void);
extern "C" void g4r_16de600(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16db910(void);
extern "C" void g4r_16db9a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16cf390(void);
extern "C" void g4r_16cf930(void);
extern "C" void g4r_16cfe90(void);
extern "C" void g4r_16d0830(void);

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::staticClass  (binary VA: 0x16933d0)
// Original: hkpMultiSphereShape::staticClass
// ----------------------------------------------------------------------------
void * hkpMultiSphereShape::staticClass()
{
  return &hkpMultiSphereShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::getNumCollisionSpheres  (binary VA: 0x16c2200)
// Original: hkpMultiSphereShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpMultiSphereShape::getNumCollisionSpheres(hkpMultiSphereShape::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::getCollisionSpheres  (binary VA: 0x16c2210)
// Original: hkpMultiSphereShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpMultiSphereShape::getCollisionSpheres(hkpMultiSphereShape::Self *self, hkSphere::Self *a2)
{
  hkSphere::Self *result;
  int v3;
  hkpMultiSphereShape::Self *v4;
  hkSphere::Self *i;

  result = a2;
  v3 = 0;
  v4 = self;
  for ( i = a2; (int32_t)(*((uint32_t *)self + 4)) > v3; i = (hkSphere::Self *)((char *)i + 16) )
  {
    ++v3;
    *(uint32_t *)i = *((uint32_t *)v4 + 8);
    *((uint32_t *)i + 1) = *((uint32_t *)v4 + 9);
    *((uint32_t *)i + 2) = *((uint32_t *)v4 + 10);
    *((uint32_t *)i + 3) = *((uint32_t *)v4 + 11);
    v4 = (hkpMultiSphereShape::Self *)((char *)v4 + 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::Destroy  (binary VA: 0x16c2260)
// Original: hkpMultiSphereShape::~hkpMultiSphereShape
// ----------------------------------------------------------------------------
void hkpMultiSphereShape::Destroy(hkpMultiSphereShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::Destroy_ea16c2280  (binary VA: 0x16c2280)
// Original: hkpMultiSphereShape::~hkpMultiSphereShape
// ----------------------------------------------------------------------------
void hkpMultiSphereShape::Destroy_ea16c2280(hkpMultiSphereShape::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 160;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::castRay  (binary VA: 0x16c25d0)
// Original: hkpMultiSphereShape::castRay
// ----------------------------------------------------------------------------
char * hkpMultiSphereShape::castRay(char *a1, int a2, float *a3, int a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c25d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::getAabb  (binary VA: 0x16c27d0)
// Original: hkpMultiSphereShape::getAabb
// ----------------------------------------------------------------------------
hkAabb::Self * hkpMultiSphereShape::getAabb(hkpMultiSphereShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (hkAabb::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c27d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::castRayWithCollector  (binary VA: 0x16c2ad0)
// Original: hkpMultiSphereShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpMultiSphereShape::castRayWithCollector(int a1, float *a2, int a3, void (***a4)(uint32_t, int, float *))
{
  int result;
  int v5;
  float *v6;
  int v7;
  float v8; // xmm0_4
  int v9;
  float v10; // xmm1_4
  bool v11; // cc
  float v12; // xmm1_4
  int v13;
  float v14; // xmm7_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  __m128i v17;
  int v18;
  float v19; // xmm1_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm3_4
  int v25;
  float *v26;
  float v27; // xmm4_4
  float v28; // xmm6_4
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm3_4
  float v32; // xmm4_4
  float v33; // xmm1_4
  float v34; // xmm5_4
  void (**v35)(uint32_t, int, float *);
  int v36; // xmm0_4
  typedef float *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint32_t _g4_t_v40[8];
  typedef uint32_t _g4_t_v41[8];
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v37)) > _g4_s0 ? (8u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v38)) > _g4_s1 ? (12u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v39)) > _g4_s2 ? (12u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v40)) > _g4_s3 ? (16u + sizeof(_g4_t_v40)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v41)) > _g4_s4 ? (48u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v42)) > _g4_s5 ? (80u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (84u + sizeof(_g4_t_v43)) > _g4_s6 ? (84u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v44)) > _g4_s7 ? (88u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v45)) > _g4_s8 ? (92u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v46)) > _g4_s9 ? (96u + sizeof(_g4_t_v46)) : _g4_s9,
    _g4_s11 = (100u + sizeof(_g4_t_v47)) > _g4_s10 ? (100u + sizeof(_g4_t_v47)) : _g4_s10,
    _g4_s12 = (112u + sizeof(_g4_t_v48)) > _g4_s11 ? (112u + sizeof(_g4_t_v48)) : _g4_s11,
    _g4_s13 = (144u + sizeof(_g4_t_v49)) > _g4_s12 ? (144u + sizeof(_g4_t_v49)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 8u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 12u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 80u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 84u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 88u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 92u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 96u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 100u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 112u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 144u);

  result = sub_16C22E0(a2, (float *)(a1 + 32), *(uint32_t *)(a1 + 16), (int)(uintptr_t)(v40), (int)(uintptr_t)(v41));
  v46 = 1065353216;
  if ( result != 0 )
  {
    v5 = result;
    v6 = a2;
    do
    {
      v7 = 0;
      v46 = 1065353216;
      v47 = -1;
      v49 = 0;
      v48 = -1;
      v8 = 1.0;
      v9 = -1;
      if ( v5 <= 0 )
        goto LABEL_11;
      do
      {
        v10 = *(float *)&v40[v7];
        v11 = v8 <= v10;
        v12 = fminf(v10, v8);
        if ( !v11 )
          v9 = v7;
        ++v7;
        v8 = v12;
      }
      while ( v7 != v5 );
      if ( v9 == -1 )
      {
LABEL_11:
        v24 = v42;
        v22 = v43;
        v23 = v44;
      }
      else
      {
        v13 = a1 + 32 + 16 * v41[v9];
        v14 = *(float *)v13;
        v46 = LODWORD(v12);
        v15 = *(float *)(v13 + 4);
        v16 = *(float *)(v13 + 8);
g4_m128_raw(v17) = *(unsigned int *)(v13 + 12);
        v18 = _mm_cvtsi128_si32(v17);
        v38 = (2130706432 - v18) & ((v18 ^ (v18 + 2139095040)) >> 31);
        v19 = (float)(v6[1] - v15) + (float)((float)((float)(v6[5] - v15) - (float)(v6[1] - v15)) * v12);
        v20 = (float)(v6[3] - *(float *)g4_m128_ptr<int32_t>(v17))
            + (float)((float)((float)(v6[7] - *(float *)g4_m128_ptr<int32_t>(v17)) - (float)(v6[3] - *(float *)g4_m128_ptr<int32_t>(v17))) * v8);
        v21 = (float)(2.0
                    - (float)(*(float *)g4_m128_ptr<int32_t>(v17)
                            * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v17) * *(float *)&v38)) * *(float *)&v38)))
            * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v17) * *(float *)&v38)) * *(float *)&v38);
        *(float *)g4_m128_ptr<int32_t>(v17) = (float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v17) * v21)) * v21;
        v22 = v19 * *(float *)g4_m128_ptr<int32_t>(v17);
        v23 = (float)((float)(v6[2] - v16) + (float)((float)((float)(v6[6] - v16) - (float)(v6[2] - v16)) * v8))
            * *(float *)g4_m128_ptr<int32_t>(v17);
        v24 = (float)((float)(*v6 - v14) + (float)((float)((float)(v6[4] - v14) - (float)(*v6 - v14)) * v8))
            * *(float *)g4_m128_ptr<int32_t>(v17);
        v42 = v24;
        v25 = v41[v9];
        v43 = v22;
        v47 = v25;
        v44 = v23;
        v45 = v20 * *(float *)g4_m128_ptr<int32_t>(v17);
      }
      v37 = v6;
      v39 = v5;
      v26 = *(float **)(a3 + 8);
      v27 = (float)(v26[1] * v24) + (float)(v26[5] * v22);
      v28 = v26[7] * v22;
      v29 = (float)(v26[2] * v24) + (float)(v26[6] * v22);
      v30 = v26[3] * v24;
      v31 = (float)((float)(v24 * *v26) + (float)(v22 * v26[4])) + (float)(v26[8] * v23);
      v32 = v27 + (float)(v26[9] * v23);
      v33 = v26[10] * v23;
      v34 = v23 * v26[11];
      v42 = v31;
      v43 = v32;
      v35 = *a4;
      v44 = v29 + v33;
      v45 = (float)(v30 + v28) + v34;
      (*v35)((uint32_t)(uintptr_t)(a4), a3, &v42);
      v6 = v37;
      v5 = v39 - 1;
      v36 = v40[v39 - 1];
      result = v41[v39 - 1];
      v41[v9] = result;
      v40[v9] = v36;
    }
    while ( v39 != 1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereShape::Construct  (binary VA: 0x16c2e40)
// Original: hkpMultiSphereShape::hkpMultiSphereShape
// ----------------------------------------------------------------------------
void hkpMultiSphereShape::Construct(hkpMultiSphereShape::Self *self, const hkVector4f::Self *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c2e40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}



// ============================================================================
// Address:   0x16c2ec0 (size: 59 bytes)
// Symbol:    _ZN19hkpMultiSphereShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpMultiSphereShape::hkpMultiSphereShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN19hkpMultiSphereShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpMultiSphereShape::Construct(int a1, int a2))(hkpMultiSphereShape::Self * self)
{
  hkpShape::hkpShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 25;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209A7E8);
  return (void (**)(hkpMultiSphereShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209A7E8));
}
// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::cleanup  (binary VA: 0x16cefd0)
// Original: hkpMultiSphereAgent::cleanup
// ----------------------------------------------------------------------------
int hkpMultiSphereAgent::cleanup(hkpMultiSphereAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int i;
  int v3;

  for ( i = 0; (int32_t)(*((uint32_t *)self + 4)) > i; ++i )
  {
    v3 = *(uint32_t *)(*((uint32_t *)self + 3) + 8 * i + 4);
    G4_VCALL<void>(v3, 36, a2);
  }
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::Destroy  (binary VA: 0x16cf0e0)
// Original: hkpMultiSphereAgent::~hkpMultiSphereAgent
// ----------------------------------------------------------------------------
void hkpMultiSphereAgent::Destroy(hkpMultiSphereAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16cf0e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::Destroy_ea16cf230  (binary VA: 0x16cf230)
// Original: hkpMultiSphereAgent::~hkpMultiSphereAgent
// ----------------------------------------------------------------------------
void hkpMultiSphereAgent::Destroy_ea16cf230(hkpMultiSphereAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16cf230)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::staticGetClosestPoints  (binary VA: 0x16cf390)
// Original: hkpMultiSphereAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::staticGetClosestPoints(int *a1, int a2, uint32_t *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cf390)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::linearCast  (binary VA: 0x16cf600)
// Original: hkpMultiSphereAgent::linearCast
// ----------------------------------------------------------------------------
int hkpMultiSphereAgent::linearCast(int a1, int *a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cf600)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::staticLinearCast  (binary VA: 0x16cf930)
// Original: hkpMultiSphereAgent::staticLinearCast
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::staticLinearCast(int *a1, int a2, uint32_t *a3, int a4, int a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cf930)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::getClosestPoints  (binary VA: 0x16cfc60)
// Original: hkpMultiSphereAgent::getClosestPoints
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::getClosestPoints(int a1, int *a2, int a3, int a4, int a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cfc60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::staticGetPenetrations  (binary VA: 0x16cfe90)
// Original: hkpMultiSphereAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::staticGetPenetrations(int *a1, int a2, uint32_t *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16cfe90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::getPenetrations  (binary VA: 0x16d0100)
// Original: hkpMultiSphereAgent::getPenetrations
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::getPenetrations(int a1, int *a2, int a3, int a4, uint8_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0100)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::processCollision  (binary VA: 0x16d0330)
// Original: hkpMultiSphereAgent::processCollision
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::processCollision(int a1, int *a2, int a3, int a4, int a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0330)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::registerAgent  (binary VA: 0x16d0760)
// Original: hkpMultiSphereAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpMultiSphereAgent::registerAgent(hkpMultiSphereAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16d0760)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::Construct  (binary VA: 0x16d0830)
// Original: hkpMultiSphereAgent::hkpMultiSphereAgent
// ----------------------------------------------------------------------------
float * hkpMultiSphereAgent::Construct(uint32_t *a1, int *a2, int a3, uint32_t *a4, int a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0830)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::createListAAgent  (binary VA: 0x16d0c30)
// Original: hkpMultiSphereAgent::createListAAgent
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::createListAAgent(int *a1, int a2, uint32_t *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0c30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereAgent::createListBAgent  (binary VA: 0x16d0ca0)
// Original: hkpMultiSphereAgent::createListBAgent
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereAgent::createListBAgent(int a1, int *a2, uint32_t *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0ca0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::cleanup  (binary VA: 0x16db670)
// Original: hkpMultiSphereTriangleAgent::cleanup
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::cleanup(hkpMultiSphereTriangleAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16db670)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::Destroy  (binary VA: 0x16db6e0)
// Original: hkpMultiSphereTriangleAgent::~hkpMultiSphereTriangleAgent
// ----------------------------------------------------------------------------
void hkpMultiSphereTriangleAgent::Destroy(hkpMultiSphereTriangleAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::Destroy_ea16db8b0  (binary VA: 0x16db8b0)
// Original: hkpMultiSphereTriangleAgent::~hkpMultiSphereTriangleAgent
// ----------------------------------------------------------------------------
void hkpMultiSphereTriangleAgent::Destroy_ea16db8b0(hkpMultiSphereTriangleAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent  (binary VA: 0x16db910)
// Original: hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereTriangleAgent::createMultiSphereTriangleAgent(int a1, uint32_t *a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16db910)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent  (binary VA: 0x16db9a0)
// Original: hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent
// ----------------------------------------------------------------------------
uint32_t * hkpMultiSphereTriangleAgent::createTriangleMultiSphereAgent(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16db9a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::getPenetrations  (binary VA: 0x16dc320)
// Original: hkpMultiSphereTriangleAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::getPenetrations(int a1, int *a2, float **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dc320)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::staticGetPenetrations  (binary VA: 0x16dc930)
// Original: hkpMultiSphereTriangleAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::staticGetPenetrations(int *a1, float **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dc930)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::staticGetClosestPoints  (binary VA: 0x16dcf50)
// Original: hkpMultiSphereTriangleAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::staticGetClosestPoints(int *a1, float **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dcf50)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::getClosestPoints  (binary VA: 0x16dd720)
// Original: hkpMultiSphereTriangleAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::getClosestPoints(int a1, int *a2, float **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dd720)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::processCollision  (binary VA: 0x16dded0)
// Original: hkpMultiSphereTriangleAgent::processCollision
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::processCollision(int a1, int *a2, float **a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dded0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMultiSphereTriangleAgent::registerAgent  (binary VA: 0x16de600)
// Original: hkpMultiSphereTriangleAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpMultiSphereTriangleAgent::registerAgent(hkpMultiSphereTriangleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16de600)((uint32_t)(uintptr_t)self);
}


