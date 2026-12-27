#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBoxBoxA.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_16a0730(void);
extern "C" void g4r_16a0cb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a0730(void);
extern "C" void g4r_16a0cb0(void);

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::cleanup  (binary VA: 0x16a0210)
// Original: hkpBoxBoxAgent::cleanup
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::cleanup(hkpBoxBoxAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int v2;
  int v4;

  v2 = 0;
  if ( *((uint8_t *)self + 49) != 0 )
  {
    do
    {
      v4 = *((uint16_t *)self + 2 * v2++ + 9);
      (*(void (**)(uint32_t, int, hkpConstraintOwner::Self *))(**((uint32_t **)self + 2) + 28))(
        *((uint32_t *)self + 2),
        v4,
        a2);
    }
    while ( v2 < *((uint8_t *)self + 49) );
  }
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::Destroy  (binary VA: 0x16a0270)
// Original: hkpBoxBoxAgent::~hkpBoxBoxAgent
// ----------------------------------------------------------------------------
void hkpBoxBoxAgent::Destroy(hkpBoxBoxAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::createBoxBoxAgent  (binary VA: 0x16a0290)
// Original: hkpBoxBoxAgent::createBoxBoxAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBoxBoxAgent::createBoxBoxAgent(hkpCdBody::Self *a1, hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4)
{
  float v4; // xmm0_4
  int address;
  uint32_t *v7;

  v4 = *(float *)(a3 + 12);
  if ( v4 >= (float)(*(float *)(*(uint32_t *)a1 + 44) * 1.999f)
    || (v4 >= (float)(1.999f * *(float *)(*(uint32_t *)a2 + 44)) ? 0xF : 0) != 0 )
  {
    return (uint32_t *)hkpGskfAgent::createGskfAgent(a1, a2, a3, a4);
  }
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v7 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   80);
  v7[1] = -65535;
  v7[2] = (uint32_t)(uintptr_t)(a4);
  *v7 = ((uint32_t)(uintptr_t)&off_2099E68);
  hkpBoxBoxManifold::Construct((hkpBoxBoxManifold::Self *)(v7 + 4));
  return v7;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::Destroy_ea16a0360  (binary VA: 0x16a0360)
// Original: hkpBoxBoxAgent::~hkpBoxBoxAgent
// ----------------------------------------------------------------------------
void hkpBoxBoxAgent::Destroy_ea16a0360(hkpBoxBoxAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::processCollision  (binary VA: 0x16a03c0)
// Original: hkpBoxBoxAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::processCollision(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  int *address;
  int v6;
  uint32_t *v7;
  uint64_t v8; // rax
  float v9; // xmm6_4
  float v10; // xmm2_4
  const hkTransformf::Self *v11;
  const hkTransformf::Self *v12;
  int v13;
  uint64_t v14; // rax
  int v15;
  uint32_t *v16;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef int *_g4_t_v25;
  typedef float _g4_t_v26;
  typedef int _g4_t_v27;
  typedef float _g4_t_v28;
  typedef uint8_t _g4_t_v29[64];
  typedef uint32_t _g4_t_v30[8];
  typedef uint8_t _g4_t_v31[64];
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef float _g4_t_v37;
  typedef float _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef float _g4_t_v41;
  typedef float _g4_t_v42;
  typedef int _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef int _g4_t_v52;
  enum : size_t {
    _g4_s0 = 496u,
    _g4_s1 = (8u + sizeof(_g4_t_v18)) > _g4_s0 ? (8u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v19)) > _g4_s1 ? (12u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v20)) > _g4_s2 ? (16u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v21)) > _g4_s3 ? (20u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v22)) > _g4_s4 ? (24u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v23)) > _g4_s5 ? (28u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v24)) > _g4_s6 ? (32u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v25)) > _g4_s7 ? (36u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v26)) > _g4_s8 ? (40u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v27)) > _g4_s9 ? (44u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v28)) > _g4_s10 ? (44u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v29)) > _g4_s11 ? (48u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (112u + sizeof(_g4_t_v30)) > _g4_s12 ? (112u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (144u + sizeof(_g4_t_v31)) > _g4_s13 ? (144u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (208u + sizeof(_g4_t_v32)) > _g4_s14 ? (208u + sizeof(_g4_t_v32)) : _g4_s14,
    _g4_s16 = (212u + sizeof(_g4_t_v33)) > _g4_s15 ? (212u + sizeof(_g4_t_v33)) : _g4_s15,
    _g4_s17 = (216u + sizeof(_g4_t_v34)) > _g4_s16 ? (216u + sizeof(_g4_t_v34)) : _g4_s16,
    _g4_s18 = (220u + sizeof(_g4_t_v35)) > _g4_s17 ? (220u + sizeof(_g4_t_v35)) : _g4_s17,
    _g4_s19 = (224u + sizeof(_g4_t_v36)) > _g4_s18 ? (224u + sizeof(_g4_t_v36)) : _g4_s18,
    _g4_s20 = (228u + sizeof(_g4_t_v37)) > _g4_s19 ? (228u + sizeof(_g4_t_v37)) : _g4_s19,
    _g4_s21 = (232u + sizeof(_g4_t_v38)) > _g4_s20 ? (232u + sizeof(_g4_t_v38)) : _g4_s20,
    _g4_s22 = (236u + sizeof(_g4_t_v39)) > _g4_s21 ? (236u + sizeof(_g4_t_v39)) : _g4_s21,
    _g4_s23 = (240u + sizeof(_g4_t_v40)) > _g4_s22 ? (240u + sizeof(_g4_t_v40)) : _g4_s22,
    _g4_s24 = (244u + sizeof(_g4_t_v41)) > _g4_s23 ? (244u + sizeof(_g4_t_v41)) : _g4_s23,
    _g4_s25 = (248u + sizeof(_g4_t_v42)) > _g4_s24 ? (248u + sizeof(_g4_t_v42)) : _g4_s24,
    _g4_s26 = (252u + sizeof(_g4_t_v43)) > _g4_s25 ? (252u + sizeof(_g4_t_v43)) : _g4_s25,
    _g4_s27 = (256u + sizeof(_g4_t_v44)) > _g4_s26 ? (256u + sizeof(_g4_t_v44)) : _g4_s26,
    _g4_s28 = (260u + sizeof(_g4_t_v45)) > _g4_s27 ? (260u + sizeof(_g4_t_v45)) : _g4_s27,
    _g4_s29 = (264u + sizeof(_g4_t_v46)) > _g4_s28 ? (264u + sizeof(_g4_t_v46)) : _g4_s28,
    _g4_s30 = (268u + sizeof(_g4_t_v47)) > _g4_s29 ? (268u + sizeof(_g4_t_v47)) : _g4_s29,
    _g4_s31 = (272u + sizeof(_g4_t_v48)) > _g4_s30 ? (272u + sizeof(_g4_t_v48)) : _g4_s30,
    _g4_s32 = (276u + sizeof(_g4_t_v49)) > _g4_s31 ? (276u + sizeof(_g4_t_v49)) : _g4_s31,
    _g4_s33 = (280u + sizeof(_g4_t_v50)) > _g4_s32 ? (280u + sizeof(_g4_t_v50)) : _g4_s32,
    _g4_s34 = (284u + sizeof(_g4_t_v51)) > _g4_s33 ? (284u + sizeof(_g4_t_v51)) : _g4_s33,
    _g4_s35 = (288u + sizeof(_g4_t_v52)) > _g4_s34 ? (288u + sizeof(_g4_t_v52)) : _g4_s34
  };
  alignas(16) uint8_t _g4_sf[_g4_s35];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 144u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 208u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 212u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 216u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 220u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 224u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 228u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 232u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 236u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 240u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 244u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 248u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 252u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 256u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 260u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 264u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 268u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 272u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 276u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 280u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 284u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 288u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v6 = *address;
  v25 = address;
  v7 = *(uint32_t **)(*address + 4);
  v27 = *(uint32_t *)(v6 + 4);
  if ( (unsigned int)(uintptr_t)(v7) < *(uint32_t *)(v6 + 12) )
  {
    *v7 = (uint32_t)(uintptr_t)("TtBoxBox");
    v8 = __rdtsc();
    *(uint32_t *)(v27 + 4) = v8;
    *(uint32_t *)(v6 + 4) = v27 + 12;
  }
  v9 = *((float *)*a2 + 4);
  v10 = *((float *)*a3 + 4);
  v19 = *((float *)*a2 + 10) + v9;
  v18 = *((float *)*a2 + 8) + v9;
  v28 = *((float *)*a2 + 9) + v9;
  v20 = v9 + *((float *)*a2 + 11);
  v21 = *((float *)*a3 + 8) + v10;
  v22 = *((float *)*a3 + 9) + v10;
  v26 = *((float *)*a3 + 10) + v10;
  v23 = v10 + *((float *)*a3 + 11);
  v24 = *(float *)(a4 + 12);
  hkTransformf::setMulInverseMul((hkTransformf::Self *)v29, a2[2], a3[2]);
  v11 = a3[2];
  v12 = a2[2];
  v30[1] = (uint32_t)(uintptr_t)(a3);
  v30[6] = (uint32_t)(uintptr_t)(v11);
  v30[0] = (uint32_t)(uintptr_t)(a2);
  v30[5] = (uint32_t)(uintptr_t)(v12);
  v13 = *(uint32_t *)(a1 + 8);
  v30[2] = a4;
  v30[3] = v13;
  v30[4] = a5;
  std::memcpy(v31, v29, sizeof(v31));
  v32 = v18;
  v52 = 1008981770;
  v33 = v28;
  v38 = v26;
  v34 = v19;
  v35 = v20;
  v36 = v21;
  v37 = v22;
  v39 = v23;
  v40 = v24;
  v41 = v24;
  v42 = v24;
  v43 = 2139095022;
  v44 = v18 + v24;
  v46 = v19 + v24;
  v47 = v20 + 3.40282e38f;
  v48 = v21 + v24;
  v45 = v28 + v24;
  v49 = v22 + v24;
  v50 = v24 + v26;
  v51 = v23 + 3.40282e38f;
  hkpBoxBoxCollisionDetection::calcManifold((hkpBoxBoxCollisionDetection::Self *)v30, (hkpBoxBoxManifold::Self *)(a1 + 16));
  LODWORD(v14) = (uint32_t)(uintptr_t)(v25);
  v15 = *v25;
  v16 = *(uint32_t **)(*v25 + 4);
  if ( (unsigned int)(uintptr_t)(v16) < *(uint32_t *)(*v25 + 12) )
  {
    *v16 = (uint32_t)(uintptr_t)("Et");
    v14 = __rdtsc();
    v16[1] = v14;
    *(uint32_t *)(v15 + 4) = (uint32_t)(uintptr_t)(v16 + 3);
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::staticGetPenetrations  (binary VA: 0x16a0730)
// Original: hkpBoxBoxAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::staticGetPenetrations(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a0730)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::getPenetrations  (binary VA: 0x16a0bd0)
// Original: hkpBoxBoxAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::getPenetrations(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return hkpBoxBoxAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::initAgentFunc  (binary VA: 0x16a0c10)
// Original: hkpBoxBoxAgent::initAgentFunc
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::initAgentFunc(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(hkpBoxBoxAgent::createBoxBoxAgent);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(hkpBoxBoxAgent::staticGetPenetrations);
  *(uint32_t *)(a1 + 8) = hkpGskBaseAgent::staticGetClosestPoints;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(((int * (*)(unsigned int, float *, float *, float *, int, int, int, int, int, int, int, unsigned int, int, int, int, int, int, int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, float, int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, int32_t, unsigned int, int32_t, int32_t, unsigned int, float *, int, int, int, int, int, int, unsigned int))hkpIterativeLinearCastAgent::staticLinearCast));
  *(uint8_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 17) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::registerAgent  (binary VA: 0x16a0c50)
// Original: hkpBoxBoxAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::registerAgent(hkpBoxBoxAgent::Self *self)
{
  uint8_t v2[40];

  v2[16] = 0;
  v2[17] = 0;
  hkpBoxBoxAgent::initAgentFunc((int)(uintptr_t)(v2));
  return hkpCollisionDispatcher::registerCollisionAgent(self, v2, 3, 3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::staticGetClosestPoints  (binary VA: 0x16a0cb0)
// Original: hkpBoxBoxAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::staticGetClosestPoints(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a0cb0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::getClosestPoints  (binary VA: 0x16a1120)
// Original: hkpBoxBoxAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::getClosestPoints(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int *a5)
{
  return hkpBoxBoxAgent::staticGetClosestPoints(a2, a3, a4, a5);
}


