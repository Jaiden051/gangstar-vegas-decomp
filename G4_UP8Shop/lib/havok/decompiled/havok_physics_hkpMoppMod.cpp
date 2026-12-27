#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppMod.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_17c62b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17c62b0(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppModifier::Destroy  (binary VA: 0x1697220)
// Original: hkpMoppModifier::~hkpMoppModifier
// ----------------------------------------------------------------------------
void hkpMoppModifier::Destroy(hkpMoppModifier::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099518);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppModifier::Destroy_ea1697290  (binary VA: 0x1697290)
// Original: hkpMoppModifier::~hkpMoppModifier
// ----------------------------------------------------------------------------
void hkpMoppModifier::Destroy_ea1697290(hkpMoppModifier::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099518);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppModifyVirtualMachine::queryModicationPointsRecursive  (binary VA: 0x17c62b0)
// Original: hkpMoppModifyVirtualMachine::queryModicationPointsRecursive
// ----------------------------------------------------------------------------
bool * hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(bool *a1, int a2, int *a3, uint8_t *a4, int a5)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17c62b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppModifyVirtualMachine::queryAabb  (binary VA: 0x17c6e30)
// Original: hkpMoppModifyVirtualMachine::queryAabb
// ----------------------------------------------------------------------------
bool * hkpMoppModifyVirtualMachine::queryAabb(hkpMoppModifyVirtualMachine::Self *self, const hkpMoppCode::Self *a2, const hkAabb::Self *a3, hkpMoppModifier::Self *a4)
{
  hkpMoppModifyVirtualMachine::Self *v4;
  bool *result;
  float v6; // xmm0_4
  float v7; // xmm2_4
  __m128i v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  signed int v14;
  __m128i v15;
  int v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  signed int v21;
  float v22; // xmm2_4
  __m128i v23;
  int v24;
  unsigned int v25;
  int v26;
  int v27;
  int v28;
  signed int v29;
  __m128i v30;
  int v31;
  unsigned int v32;
  int v33;
  int v34;
  int v35;
  signed int v36;
  float v37; // xmm2_4
  __m128i v38;
  int v39;
  unsigned int v40;
  int v41;
  int v42;
  int v43;
  signed int v44;
  __m128i v45;
  int v46;
  unsigned int v47;
  int v48;
  int v49;
  int v50;
  signed int v51;
  int v52;
  uint8_t *v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef hkpMoppModifier::Self *_g4_t_v64;
  typedef const hkpMoppCode::Self *_g4_t_v65;
  typedef unsigned int *_g4_t_v66;
  typedef int _g4_t_v67;
  typedef bool _g4_t_v68;
  typedef int _g4_t_v69[22];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v54)) > _g4_s0 ? (0u + sizeof(_g4_t_v54)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v55)) > _g4_s1 ? (4u + sizeof(_g4_t_v55)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v56)) > _g4_s2 ? (8u + sizeof(_g4_t_v56)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v57)) > _g4_s3 ? (12u + sizeof(_g4_t_v57)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v58)) > _g4_s4 ? (16u + sizeof(_g4_t_v58)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v59)) > _g4_s5 ? (16u + sizeof(_g4_t_v59)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v60)) > _g4_s6 ? (16u + sizeof(_g4_t_v60)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v61)) > _g4_s7 ? (16u + sizeof(_g4_t_v61)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v62)) > _g4_s8 ? (16u + sizeof(_g4_t_v62)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v63)) > _g4_s9 ? (16u + sizeof(_g4_t_v63)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v64)) > _g4_s10 ? (20u + sizeof(_g4_t_v64)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v65)) > _g4_s11 ? (24u + sizeof(_g4_t_v65)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v66)) > _g4_s12 ? (28u + sizeof(_g4_t_v66)) : _g4_s12,
    _g4_s14 = (28u + sizeof(_g4_t_v67)) > _g4_s13 ? (28u + sizeof(_g4_t_v67)) : _g4_s13,
    _g4_s15 = (35u + sizeof(_g4_t_v68)) > _g4_s14 ? (35u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v69)) > _g4_s15 ? (36u + sizeof(_g4_t_v69)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 0u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 4u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 8u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 12u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 16u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 16u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 16u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 16u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 20u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 24u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 28u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 28u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 35u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 36u);

  v69[18] = (int)(uintptr_t)(&self);
  v65 = a2;
  v66 = (unsigned int *)a3;
  v4 = self;
  v64 = a4;
  if ( byte_2136220 != 0
    || (hkpCheckKeycode(), result = (bool *)hkpProcessFlyingColors(&byte_2136220), byte_2136220 != 0) )
  {
    *((uint32_t *)v4 + 12) = (uint32_t)(uintptr_t)(v65);
    *((uint32_t *)v4 + 15) = (uint32_t)(uintptr_t)(v64);
    *(uint32_t *)v4 = 0;
    v6 = *((float *)v65 + 7);
    v7 = *((float *)v65 + 4);
g4_m128_raw(v8) = *v66;
    *(float *)g4_m128_ptr<int32_t>(v8) = (float)(*(float *)g4_m128_ptr<int32_t>(v8) - v7) * v6;
    v9 = _mm_cvtsi128_si32(v8);
    v10 = (v9 & 0x7F800000u) >> 23;
    v58 = v10 - 127;
    if ( v10 < 0x7F )
    {
      v57 = -1;
      v14 = -1;
    }
    else
    {
      v11 = _mm_cvtsi128_si32(v8) & 0x7FFFFF | 0x800000;
      v12 = (_mm_cvtsi128_si32(v8) >> 31) | 1;
      if ( v58 > 23 )
        v13 = v11 << (((v10 + 106)) & 31);
      else
        v13 = v11 >> (((23 - v58)) & 31);
      v14 = (v9 & 0x80000000 | (v13 * v12) & 0x7FFFFFFF) - 1;
      v57 = v14 >> 16;
    }
    *((uint32_t *)v4 + 8) = v14;
g4_m128_raw(v15) = v66[4];
    *(float *)g4_m128_ptr<int32_t>(v15) = (float)(*(float *)g4_m128_ptr<int32_t>(v15) - v7) * v6;
    v16 = _mm_cvtsi128_si32(v15);
    v17 = (v16 & 0x7F800000u) >> 23;
    v59 = v17 - 127;
    if ( v17 < 0x7F )
    {
      v56 = 1;
      v21 = 1;
    }
    else
    {
      v18 = _mm_cvtsi128_si32(v15) & 0x7FFFFF | 0x800000;
      v19 = (_mm_cvtsi128_si32(v15) >> 31) | 1;
      if ( v59 <= 23 )
        v20 = v18 >> (((23 - v59)) & 31);
      else
        v20 = v18 << (((v17 + 106)) & 31);
      v21 = (v16 & 0x80000000 | (v20 * v19) & 0x7FFFFFFF) + 1;
      v56 = (v21 >> 16) + 1;
    }
    *((uint32_t *)v4 + 4) = v21;
    v22 = *((float *)v65 + 5);
g4_m128_raw(v23) = v66[1];
    *(float *)g4_m128_ptr<int32_t>(v23) = (float)(*(float *)g4_m128_ptr<int32_t>(v23) - v22) * v6;
    v24 = _mm_cvtsi128_si32(v23);
    v25 = (v24 & 0x7F800000u) >> 23;
    v60 = v25 - 127;
    if ( v25 < 0x7F )
    {
      v55 = -1;
      v29 = -1;
    }
    else
    {
      v26 = _mm_cvtsi128_si32(v23) & 0x7FFFFF | 0x800000;
      v27 = (_mm_cvtsi128_si32(v23) >> 31) | 1;
      if ( v60 <= 23 )
        v28 = v26 >> (((23 - v60)) & 31);
      else
        v28 = v26 << (((v25 + 106)) & 31);
      v29 = (v24 & 0x80000000 | (v28 * v27) & 0x7FFFFFFF) - 1;
      v55 = v29 >> 16;
    }
    *((uint32_t *)v4 + 9) = v29;
g4_m128_raw(v30) = v66[5];
    *(float *)g4_m128_ptr<int32_t>(v30) = (float)(*(float *)g4_m128_ptr<int32_t>(v30) - v22) * v6;
    v31 = _mm_cvtsi128_si32(v30);
    v32 = (v31 & 0x7F800000u) >> 23;
    v61 = v32 - 127;
    if ( v32 < 0x7F )
    {
      v54 = 1;
      v36 = 1;
    }
    else
    {
      v33 = _mm_cvtsi128_si32(v30) & 0x7FFFFF | 0x800000;
      v34 = (_mm_cvtsi128_si32(v30) >> 31) | 1;
      if ( v61 <= 23 )
        v35 = v33 >> (((23 - v61)) & 31);
      else
        v35 = v33 << (((v32 + 106)) & 31);
      v36 = (v31 & 0x80000000 | (v35 * v34) & 0x7FFFFFFF) + 1;
      v54 = (v36 >> 16) + 1;
    }
    *((uint32_t *)v4 + 5) = v36;
    v37 = *((float *)v65 + 6);
g4_m128_raw(v38) = v66[2];
    *(float *)g4_m128_ptr<int32_t>(v38) = (float)(*(float *)g4_m128_ptr<int32_t>(v38) - v37) * v6;
    v39 = _mm_cvtsi128_si32(v38);
    v40 = (v39 & 0x7F800000u) >> 23;
    v62 = v40 - 127;
    if ( v40 < 0x7F )
    {
      v63 = -1;
      v44 = -1;
    }
    else
    {
      v41 = _mm_cvtsi128_si32(v38) & 0x7FFFFF | 0x800000;
      v42 = (_mm_cvtsi128_si32(v38) >> 31) | 1;
      if ( v62 <= 23 )
        v43 = v41 >> (((23 - v62)) & 31);
      else
        v43 = v41 << (((v40 + 106)) & 31);
      v44 = (v39 & 0x80000000 | (v43 * v42) & 0x7FFFFFFF) - 1;
      v63 = v44 >> 16;
    }
    *((uint32_t *)v4 + 10) = v44;
g4_m128_raw(v45) = v66[6];
    *(float *)g4_m128_ptr<int32_t>(v45) = (float)(*(float *)g4_m128_ptr<int32_t>(v45) - v37) * v6;
    v46 = _mm_cvtsi128_si32(v45);
    v47 = (v46 & 0x7F800000u) >> 23;
    v67 = v47 - 127;
    if ( v47 < 0x7F )
    {
      v52 = 1;
      v51 = 1;
    }
    else
    {
      v48 = _mm_cvtsi128_si32(v45) & 0x7FFFFF | 0x800000;
      v49 = (_mm_cvtsi128_si32(v45) >> 31) | 1;
      if ( v67 <= 23 )
        v50 = v48 >> (((23 - v67)) & 31);
      else
        v50 = v48 << (((v47 + 106)) & 31);
      v51 = (v46 & 0x80000000 | (v50 * v49) & 0x7FFFFFFF) + 1;
      v52 = (v51 >> 16) + 1;
    }
    v69[2] = v52;
    *((uint32_t *)v4 + 6) = v51;
    v69[4] = v57;
    v69[0] = v56;
    v53 = *((uint8_t **)v65 + 8);
    v69[5] = v55;
    memset(&v69[8], 0, 24);
    v69[1] = v54;
    v69[6] = v63;
    *((uint32_t *)v4 + 16) = -(*v53 == 13);
    result = hkpMoppModifyVirtualMachine::queryModicationPointsRecursive(&v68, (int)(uintptr_t)(v4), v69, v53, 0);
    if ( v68 )
      return (bool *)G4_VCALL<int>(v64, 12, 5 * (**(uint8_t **)(*((uint32_t *)v4 + 12) + 32) == 13));
  }
  return result;
}


