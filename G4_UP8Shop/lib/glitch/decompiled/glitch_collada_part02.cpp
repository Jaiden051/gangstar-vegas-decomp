#include "Core/Utils/DecompTypes.h"
#include "glitch_collada_part02.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_d1ceb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_d24760(void);
extern "C" void g4r_d29f20(void);
extern "C" void g4r_d2daf0(void);
extern "C" void g4r_d32a10(void);
extern "C" void g4r_d32af0(void);
extern "C" void g4r_d45bb0(void);
extern "C" void g4r_d45cd0(void);
extern "C" void g4r_d463c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_d23b40(void);
extern "C" void g4r_d28380(void);
extern "C" void g4r_d33650(void);
extern "C" void g4r_d43610(void);
extern "C" void g4r_d4d140(void);
extern "C" void g4r_d4d690(void);
extern "C" void g4r_d4dc00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_d35b90(void);
extern "C" void g4r_d35c80(void);
extern "C" void g4r_d3eda0(void);
extern "C" void g4r_d46a80(void);
extern "C" void g4r_d46f10(void);
extern "C" void g4r_d47140(void);
extern "C" void g4r_d473e0(void);
extern "C" void g4r_d47af0(void);
extern "C" void g4r_d49170(void);
extern "C" void g4r_d4c3d0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_d35b90(void);
extern "C" void g4r_d35c80(void);
extern "C" void g4r_d3eda0(void);
extern "C" void g4r_d46a80(void);
extern "C" void g4r_d46f10(void);
extern "C" void g4r_d47140(void);
extern "C" void g4r_d473e0(void);
extern "C" void g4r_d47af0(void);
extern "C" void g4r_d49170(void);
extern "C" void g4r_d4c3d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_d2d080(void);

// ============================================================================
// G4_UP8Shop/lib/glitch/decompiled/glitch_collada_part02.cpp
// Library: glitch | Module: glitch_collada_part02
// Binary Address Span: 0xd1c4f0 .. 0xd4f2b0 (500 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0xd1c4f0 (size: 10 bytes)
// Symbol:    _ZThn276_N6glitch7collada2ps15CParticleSystemD0Ev
// Demangled: g4_thunk_0xd1c4f0_1()
// ============================================================================
void g4_thunk_0xd1c4f0_2(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Destroy((glitch::collada::ps::CParticleSystem::Self *)((char *)self - 276));
}


// ============================================================================
// Address:   0xd1c500 (size: 10 bytes)
// Symbol:    _ZThn160_N6glitch7collada2ps15CParticleSystemD0Ev
// Demangled: g4_thunk_0xd1c500_3()
// ============================================================================
void g4_thunk_0xd1c500_4(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Destroy((glitch::collada::ps::CParticleSystem::Self *)((char *)self - 160));
}


// ============================================================================
// Address:   0xd1c510 (size: 7 bytes)
// Symbol:    _ZThn92_N6glitch7collada2ps15CParticleSystemD0Ev
// Demangled: g4_thunk_0xd1c510_5()
// ============================================================================
void g4_thunk_0xd1c510_6(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Destroy((glitch::collada::ps::CParticleSystem::Self *)((char *)self - 92));
}


// ============================================================================
// Address:   0xd1c520 (size: 7 bytes)
// Symbol:    _ZThn76_N6glitch7collada2ps15CParticleSystemD0Ev
// Demangled: g4_thunk_0xd1c520_7()
// ============================================================================
void g4_thunk_0xd1c520_8(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Destroy((glitch::collada::ps::CParticleSystem::Self *)((char *)self - 76));
}


// ============================================================================
// Address:   0xd1c530 (size: 7 bytes)
// Symbol:    _ZThn44_N6glitch7collada2ps15CParticleSystemD0Ev
// Demangled: g4_thunk_0xd1c530_9()
// ============================================================================
void g4_thunk_0xd1c530_10(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Destroy((glitch::collada::ps::CParticleSystem::Self *)((char *)self - 44));
}


// ============================================================================
// Address:   0xd1c540 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystemD0Ev
// Demangled: glitch::collada::ps::CParticleSystem::Destroy()
// ============================================================================
void glitch::collada::ps::CParticleSystem::DestroyDeleting(glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd1c580 (size: 479 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystemD2Ev
// Demangled: glitch::collada::ps::CParticleSystem::Destroy()
// ============================================================================
void glitch::collada::ps::CParticleSystem::Destroy(
        glitch::collada::ps::CParticleSystem::Self *self,
        int *a2)
{
  glitch::collada::ps::CParticleSystem::Self *v2;
  int v3;
  char *v4;
  uint32_t **v5;
  uint32_t **v6;
  uint32_t *v7;

  v2 = self;
  v3 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v3 - 12)) = a2[19];
  *((uint32_t *)self + 11) = a2[20];
  *((uint32_t *)self + 19) = a2[21];
  *((uint32_t *)self + 23) = a2[22];
  *((uint32_t *)self + 40) = a2[23];
  *((uint32_t *)self + 69) = a2[24];
  *((uint32_t *)self + 94) = a2[25];
  *((uint32_t *)self + 117) = a2[26];
  *((uint32_t *)self + 154) = a2[27];
  v4 = (char *)v2 + *(uint32_t *)(*(uint32_t *)v2 - 12);
  v5 = *((uint32_t ***)v4 + 9);
  if ( v5 != *((uint32_t ***)v4 + 10) )
  {
    v6 = *((uint32_t ***)v4 + 10);
    do
    {
      v7 = *v5;
      if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0
        && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0 )
      {
        glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
        _cxa_guard_release(g4_guard_2f7f3188ff);
        __cxa_atexit(
          (void (*)(void *))g4_noop_dtor,
          g4_fnstatic_aa14cdda2c,
          &unk_20D1280);
      }
      ++v5;
      glitch::collada::ps::CParticleSystemManager::deallocateParticle(
        g4_fnstatic_aa14cdda2c,
        v7);
    }
    while ( v6 != v5 );
    v2 = self;
  }
  glitch::collada::ps::CParticleSystemForcesModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 616),
    a2 + 17);
  glitch::collada::ps::CParticleSystemRenderDataModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 468),
    a2 + 15);
  glitch::collada::ps::CParticleSystemColorModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 376),
    a2 + 13);
  glitch::collada::ps::CParticleSystemSpinModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 276),
    a2 + 11);
  glitch::collada::ps::CParticleSystemMotionModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 160),
    a2 + 9);
  glitch::collada::ps::CParticleSystemSizeModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 92),
    a2 + 7);
  glitch::collada::ps::CParticleSystemLifeModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 76),
    a2 + 5);
  glitch::collada::ps::CParticleSystemEmitterModel::Destroy(
    (glitch::collada::ps::CParticleSystem::Self *)((char *)v2 + 44),
    a2 + 3);
  glitch::collada::ps::CParticleSystemGenerationModel::Destroy(v2, a2 + 1);
}
// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemSpinModel::initPSpinModel  (binary VA: 0xd1c760)
// Original: glitch::collada::ps::CParticleSystemSpinModel::initPSpinModel
// ----------------------------------------------------------------------------
void glitch::collada::ps::CParticleSystemSpinModel::initPSpinModel()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemSpinModel::resetPSpinModel  (binary VA: 0xd1c770)
// Original: glitch::collada::ps::CParticleSystemSpinModel::resetPSpinModel
// ----------------------------------------------------------------------------
void glitch::collada::ps::CParticleSystemSpinModel::resetPSpinModel()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemSpinModel::applyPSpin  (binary VA: 0xd1c780)
// Original: glitch::collada::ps::CParticleSystemSpinModel::applyPSpin
// ----------------------------------------------------------------------------
void glitch::collada::ps::CParticleSystemSpinModel::applyPSpin(float *a1, float **a2, float **a3)
{
  float *v3;
  float **v4;
  float v5;
  int v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm3_4
  float *v10;
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float *v17;
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float *v21;
  float v22; // xmm0_4
  float v23; // xmm3_4
  bool v24; // cc
  float v25; // xmm1_4
  float v26; // xmm0_4
  float v27; // xmm0_4
  long double v28; // fst6
  char v30; // c2
  int v31;
  float *v32;
  float v33; // xmm0_4
  float v34; // xmm2_4
  float *v35;
  float v36; // xmm0_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float *v39;
  float v40; // xmm3_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm2_4
  int v44;
  float v45; // xmm2_4
  float *v46;
  float v47; // xmm0_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  float *v50;
  float v51; // xmm3_4
  float v52; // xmm0_4
  float v53; // xmm1_4
  float v54; // xmm0_4
  float v55; // xmm2_4
  typedef float _g4_t_v56;
  typedef float *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef int _g4_t_v62;
  typedef float _g4_t_v63;
  typedef uint32_t **_g4_t_v64;
  typedef int _g4_t_v65;
  typedef uint32_t *_g4_t_v66;
  typedef uint32_t _g4_t_v67[7];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (12u + sizeof(_g4_t_v56)) > _g4_s0 ? (12u + sizeof(_g4_t_v56)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v57)) > _g4_s1 ? (32u + sizeof(_g4_t_v57)) : _g4_s1,
    _g4_s3 = (52u + sizeof(_g4_t_v58)) > _g4_s2 ? (52u + sizeof(_g4_t_v58)) : _g4_s2,
    _g4_s4 = (64u + sizeof(_g4_t_v59)) > _g4_s3 ? (64u + sizeof(_g4_t_v59)) : _g4_s3,
    _g4_s5 = (68u + sizeof(_g4_t_v60)) > _g4_s4 ? (68u + sizeof(_g4_t_v60)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v61)) > _g4_s5 ? (72u + sizeof(_g4_t_v61)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v62)) > _g4_s6 ? (80u + sizeof(_g4_t_v62)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v63)) > _g4_s7 ? (92u + sizeof(_g4_t_v63)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v64)) > _g4_s8 ? (96u + sizeof(_g4_t_v64)) : _g4_s8,
    _g4_s10 = (100u + sizeof(_g4_t_v65)) > _g4_s9 ? (100u + sizeof(_g4_t_v65)) : _g4_s9,
    _g4_s11 = (104u + sizeof(_g4_t_v66)) > _g4_s10 ? (104u + sizeof(_g4_t_v66)) : _g4_s10,
    _g4_s12 = (112u + sizeof(_g4_t_v67)) > _g4_s11 ? (112u + sizeof(_g4_t_v67)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 32u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 52u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 64u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 68u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 72u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 80u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 92u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 96u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 100u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 104u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 112u);

  v3 = a1;
  v4 = a2;
  v61 = a1[18];
  v5 = *a1;
  v60 = a1[19];
  v59 = a1[20];
  v6 = (int)(uintptr_t)(a1) + *(uint32_t *)(*(uint32_t *)a1 - 12);
  if ( *(uint8_t *)(v6 + 69) != 0 )
  {
    v7 = *(float *)(v6 + 72);
    if ( v7 < -0.001f )
    {
      v8 = *(float *)(v6 + 76);
      v9 = *(float *)(v6 + 80);
LABEL_4:
      v61 = v7 * v61;
      v60 = v8 * v60;
      v59 = v9 * v59;
      goto LABEL_5;
    }
    v8 = *(float *)(v6 + 76);
    if ( v7 > 0.001f || v8 < -0.001f )
    {
      v9 = *(float *)(v6 + 80);
      goto LABEL_4;
    }
    v9 = *(float *)(v6 + 80);
    if ( v8 > 0.001f || v9 < -0.001f || v9 > 0.001f )
      goto LABEL_4;
  }
LABEL_5:
  if ( *((int *)a1 + 17) <= 0 )
  {
    if ( *(uint32_t *)(v6 + 84) != 0 )
    {
      v67[0] = 0;
      v67[1] = -8388609;
      v67[2] = 0;
      BYTE1(v67[3]) = 0;
      v31 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((char *)a1 + *(uint32_t *)(LODWORD(v5) - 12) + 84) + 32) + 16);
      if ( *((uint32_t *)a1 + 22) != 0 )
      {
        v64 = *((uint32_t ***)a1 + 22);
        v66 = v67;
        v65 = v31;
        v58 = sub_CFF380((int *)&v64);
        v3 = a1;
      }
      else
      {
        v65 = v31;
        v64 = (uint32_t **)&g4_fnstatic_7e9f31557d;
        v58 = 0;
        v66 = v67;
      }
      v62 = 0;
      if ( a3 == a2 )
        return;
      v32 = v3;
      while ( 1 )
      {
        v39 = *v4;
        v40 = (*v4)[26];
        if ( v40 < -0.001f )
          break;
        v33 = v39[27];
        if ( v40 > 0.001f || v33 < -0.001f )
          goto LABEL_48;
        v34 = v39[28];
        if ( v33 <= 0.001f && v34 >= -0.001f && v34 <= 0.001f )
        {
          v39[36] = v61;
          v39[37] = v60;
          v39[38] = v59;
          if ( *((int *)v32 + 23) <= 0 )
            goto LABEL_50;
          goto LABEL_41;
        }
LABEL_49:
        v41 = v39[24] / v33;
        v42 = v39[25] / v34;
        v43 = v39[23];
        v39[37] = v41 * v60;
        v39[38] = v42 * v59;
        v39[36] = (float)(v43 / v40) * v61;
        if ( *((int *)v32 + 23) <= 0 )
        {
LABEL_50:
          (*v4)[29] = v32[21] * (*v4)[35];
          goto LABEL_43;
        }
LABEL_41:
        if ( *((uint32_t *)v32 + 22) == 0 )
          goto LABEL_50;
        (*(void (**)(uint32_t *, uint32_t ***, uint32_t, float *, int *, int))(*v64[5] + 68))(
          v64[5],
          &v64,
          COERCE_INT((float)((float)v58 * (*v4)[21])),
          &v63,
          &v62,
          1);
        (*v4)[29] = v63 * (*v4)[35];
LABEL_43:
        v35 = *v4;
        v36 = (*v4)[29];
        v37 = (*v4)[30];
        if ( v36 == 0.0 )
          v38 = 0.0;
        else
          v38 = (float)(v36 * *(float *)((char *)v32 + *(uint32_t *)(*(uint32_t *)v32 - 12) + 60)) * 0.017453292f;
        ++v4;
        v35[30] = v38 + v37;
        if ( a3 == v4 )
          return;
      }
      v33 = v39[27];
LABEL_48:
      v34 = v39[28];
      goto LABEL_49;
    }
    if ( a3 == a2 )
      return;
    *(float *)&v44 = COERCE_FLOAT(_mm_cvtsi128_si32(g4_m128_from<__m128i>(0LL)));
    while ( 1 )
    {
      v50 = *v4;
      v51 = (*v4)[26];
      v52 = (*v4)[27];
      if ( v51 < -0.001f || v51 > 0.001f || v52 < -0.001f )
        break;
      v45 = v50[28];
      if ( v52 > 0.001f || v45 < -0.001f || v45 > 0.001f )
        goto LABEL_67;
      v50[36] = v61;
      v50[37] = v60;
      v50[38] = v59;
LABEL_62:
      (*v4)[29] = a1[21] * (*v4)[35];
      v46 = *v4;
      v47 = (*v4)[29];
      v48 = (*v4)[30];
      if ( v47 == 0.0 )
        v49 = *(float *)&v44;
      else
        v49 = (float)(v47 * *(float *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 60)) * 0.017453292f;
      ++v4;
      v46[30] = v49 + v48;
      if ( a3 == v4 )
        return;
    }
    v45 = v50[28];
LABEL_67:
    v53 = v50[24] / v52;
    v54 = v50[25] / v45;
    v55 = v50[23];
    v50[37] = v53 * v60;
    v50[38] = v54 * v59;
    v50[36] = (float)(v55 / v51) * v61;
    goto LABEL_62;
  }
  if ( a3 != a2 )
  {
    while ( 1 )
    {
      v10 = *v4;
      v11 = (*v4)[26];
      if ( v11 < -0.001f )
        break;
      v12 = v10[27];
      if ( v11 > 0.001f || v12 < -0.001f )
        goto LABEL_22;
      v13 = v10[28];
      if ( v12 <= 0.001f && v13 >= -0.001f && v13 <= 0.001f )
      {
        v10[36] = v61;
        v10[37] = v60;
        v10[38] = v59;
        goto LABEL_13;
      }
LABEL_12:
      v14 = v10[24] / v12;
      v15 = v10[25] / v13;
      v16 = v10[23];
      v10[37] = v14 * v60;
      v10[38] = v15 * v59;
      v10[36] = (float)(v16 / v11) * v61;
LABEL_13:
      v17 = *v4;
      v18 = (*v4)[3];
      v19 = (*v4)[4];
      v20 = (*v4)[5];
      v21 = *(float **)((char *)v3 + *(uint32_t *)(*(uint32_t *)v3 - 12) + 188);
      v57 = v3;
      v22 = (float)((float)(v21[4] * v19) + (float)(*v21 * v18)) + (float)(v21[8] * v20);
      v23 = (float)((float)(v19 * v21[5]) + (float)(v18 * v21[1])) + (float)(v20 * v21[9]);
      v24 = v22 <= 0.0;
      v25 = (float)(v23 * v23) + (float)(v22 * v22);
      v26 = 1.0 / fsqrt(v25);
      v56 = acosf((float)((float)((float)((float)(v25 * v26) * v26) + -3.0) * (float)(v26 * -0.5)) * v23);
      v3 = v57;
      if ( v24 )
        v27 = -v56;
      else
        v27 = v56;
      v28 = (float)(v27 + v17[34]);
      do
        v28 = __FPREM__(v28, 6.2831855f);
      while ( v30 != 0 );
      ++v4;
      v17[30] = v28;
      if ( a3 == v4 )
        return;
    }
    v12 = v10[27];
LABEL_22:
    v13 = v10[28];
    goto LABEL_12;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemSpinModel::getParameterImpl  (binary VA: 0xd1ceb0)
// Original: glitch::collada::ps::CParticleSystemSpinModel::getParameterImpl
// ----------------------------------------------------------------------------
int glitch::collada::ps::CParticleSystemSpinModel::getParameterImpl(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d1ceb0)((uint32_t)a1, (uint32_t)a2);
}



// ============================================================================
// Address:   0xd1cf70 (size: 15 bytes)
// Symbol:    _ZTv0_n16_N6glitch7collada2ps15CParticleSystem12getParameterE27E_PARTICLE_SYSTEM_PARAMETER
// Demangled: g4_thunk_0xd1cf70_11(E_PARTICLE_SYSTEM_PARAMETER)
// ============================================================================
int g4_thunk_0xd1cf70_12(uint32_t *a1, int a2)
{
  return glitch::collada::ps::CParticleSystem::getParameter((char *)a1 + *(uint32_t *)(*a1 - 16), a2);
}


// ============================================================================
// Address:   0xd1cf80 (size: 312 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystem12getParameterE27E_PARTICLE_SYSTEM_PARAMETER
// Demangled: glitch::collada::ps::CParticleSystem::getParameter(E_PARTICLE_SYSTEM_PARAMETER)
// ============================================================================
int glitch::collada::ps::CParticleSystem::getParameter(uint32_t *a1, int a2)
{
  int result;
  int v3;

  if ( ((int)(uintptr_t)((*(uint8_t **)unk_20DFA64)) - (int)(uintptr_t)(glitch::collada::ps::CParticleSystem::ParameterOffsets)) >> 2 == 104 )
  {
    v3 = *(uint32_t *)(glitch::collada::ps::CParticleSystem::ParameterOffsets + 4 * a2);
    if ( v3 >= 0 )
      return (int)(uintptr_t)(a1) + v3;
  }
  result = glitch::collada::ps::CParticleSystemGenerationModel::getParameterImpl((int)(uintptr_t)(a1), a2);
  if ( result == 0 )
  {
    result = glitch::collada::ps::CParticleSystemEmitterModel::getParameterImpl((int)(uintptr_t)(a1 + 11), a2);
    if ( result == 0 )
    {
      result = glitch::collada::ps::CParticleSystemLifeModel::getParameterImpl((int)(uintptr_t)(a1 + 19), a2);
      if ( result == 0 )
      {
        result = glitch::collada::ps::CParticleSystemSizeModel::getParameterImpl((int)(uintptr_t)(a1 + 23), a2);
        if ( result == 0 )
        {
          result = glitch::collada::ps::CParticleSystemMotionModel::getParameterImpl((int)(uintptr_t)(a1 + 40), a2);
          if ( result == 0 )
          {
            result = glitch::collada::ps::CParticleSystemForcesModel::getParameterImpl((int)(uintptr_t)(a1 + 154), a2);
            if ( result == 0 )
            {
              result = glitch::collada::ps::CParticleSystemSpinModel::getParameterImpl((int)(uintptr_t)(a1 + 69), a2);
              if ( result == 0 )
              {
                result = glitch::collada::ps::CParticleSystemColorModel::getParameterImpl((int)(uintptr_t)(a1 + 94), a2);
                if ( result == 0 )
                {
                  result = glitch::collada::ps::CParticleSystemRenderDataModel::getParameterImpl((int)(uintptr_t)(a1 + 117), a2);
                  if ( result == 0 )
                    return glitch::collada::ps::CParticleSystem::getParameterImpl(a1, a2);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd1d0c0 (size: 133 bytes)
// Symbol:    _ZN6glitch7collada2ps11CBlobDomainC2ERKNS_4core8vector3dIfEEPf
// Demangled: glitch::collada::ps::CBlobDomain::CBlobDomain(glitch::core::vector3d<float> const&,float *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps11CBlobDomainC1ERKNS_4core8vector3dIfEEPf'
int glitch::collada::ps::CBlobDomain::CBlobDomain(int a1, uint32_t *a2, float *a3)
{
  float v4; // xmm0_4

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2070688);
  *(uint32_t *)(a1 + 4) = *a2;
  *(uint32_t *)(a1 + 8) = a2[1];
  *(uint32_t *)(a1 + 12) = a2[2];
  *(uint32_t *)(a1 + 16) = *a2;
  *(uint32_t *)(a1 + 20) = a2[1];
  *(uint32_t *)(a1 + 24) = a2[2];
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(a3);
  v4 = 1.0 / (float)(*a3 + 1.0e-12f);
  *(float *)(a1 + 36) = v4 * 0.3989423f;
  *(float *)(a1 + 32) = (float)(v4 * v4) * -0.5;
  return a1;
}


// ============================================================================
// Address:   0xd1d150 (size: 166 bytes)
// Symbol:    _ZN6glitch7collada2ps10CBoxDomain6updateEv
// Demangled: glitch::collada::ps::CBoxDomain::update(void)
// ============================================================================
glitch::collada::ps::CBoxDomain::Self *glitch::collada::ps::CBoxDomain::update(glitch::collada::ps::CBoxDomain::Self *self)
{
  float *v2;
  float *v3;
  float *v4;
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9;
  float v10;

  v2 = *((float **)self + 3);
  v3 = *((float **)self + 2);
  v4 = *((float **)self + 1);
  v5 = (float)-*v3 * 0.5;
  v6 = (float)-*v4 * 0.5;
  *((float *)self + 6) = (float)-*v2 * 0.5;
  *((float *)self + 5) = v5;
  *((float *)self + 4) = v6;
  v7 = *v3 * 0.5;
  v8 = 0.5 * *v4;
  *((float *)self + 9) = *v2 * 0.5;
  *((float *)self + 8) = v7;
  *((float *)self + 7) = v8;
  *((float *)self + 16) = *v4;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  v9 = *v3;
  *((uint32_t *)self + 19) = 0;
  *((float *)self + 20) = v9;
  *((uint32_t *)self + 21) = 0;
  v10 = *v2;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((float *)self + 24) = v10;
  return (glitch::collada::ps::CBoxDomain::Self *)((::CBoxDomain *)(self));
}


// ============================================================================
// Address:   0xd1d200 (size: 131 bytes)
// Symbol:    _ZN6glitch7collada2ps10CBoxDomainC2EPfS3_S3_
// Demangled: glitch::collada::ps::CBoxDomain::CBoxDomain(float *,float *,float *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps10CBoxDomainC1EPfS3_S3_'
static glitch::collada::ps::CBoxDomain::Self *g4_cboxdomain_ctor(
        glitch::collada::ps::CBoxDomain::Self *self,
        float *a2,
        float *a3,
        float *a4)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20706C8);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a4);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  return (glitch::collada::ps::CBoxDomain::Self *)(uintptr_t)(glitch::collada::ps::CBoxDomain::update(self));
}


// ============================================================================
// Address:   0xd1d290 (size: 700 bytes)
// Symbol:    _ZN6glitch7collada2ps10CBoxDomain9transformERKNS_4core8CMatrix4IfEE
// Demangled: glitch::collada::ps::CBoxDomain::transform(glitch::core::CMatrix4<float> const&)
// ============================================================================
glitch::collada::ps::CBoxDomain::Self *glitch::collada::ps::CBoxDomain::transform(
        glitch::collada::ps::CBoxDomain::Self *a1,
        float *a2)
{
  glitch::collada::ps::CBoxDomain::Self *result;
  float v4; // xmm2_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm5_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm3_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm0_4
  float v28; // xmm0_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm0_4

  *((uint32_t *)a1 + 13) = *((uint32_t *)a1 + 4);
  *((uint32_t *)a1 + 14) = *((uint32_t *)a1 + 5);
  *((uint32_t *)a1 + 15) = *((uint32_t *)a1 + 6);
  result = (glitch::collada::ps::CBoxDomain::Self *)(uintptr_t)(glitch::collada::ps::CBoxDomain::update(a1));
  v4 = *((float *)a1 + 4);
  v5 = *((float *)a1 + 5);
  v6 = *((float *)a1 + 6);
  v7 = (float)((float)((float)(a2[1] * v4) + (float)(a2[5] * v5)) + a2[13]) + (float)(a2[9] * v6);
  v8 = (float)(a2[2] * v4) + (float)(a2[6] * v5);
  v9 = (float)(v4 * *a2) + (float)(v5 * a2[4]);
  v10 = a2[10] * v6;
  v11 = v6 * a2[8];
  v12 = *((float *)a1 + 8);
  v13 = v8 + a2[14];
  v14 = v9 + a2[12];
  *((float *)a1 + 5) = v7;
  v15 = v14 + v11;
  v16 = *((float *)a1 + 9);
  *((float *)a1 + 6) = v13 + v10;
  *((float *)a1 + 4) = v15;
  v17 = *((float *)a1 + 7);
  v18 = (float)((float)((float)(a2[1] * v17) + (float)(a2[5] * v12)) + a2[13]) + (float)(a2[9] * v16);
  v19 = (float)((float)((float)(a2[2] * v17) + (float)(a2[6] * v12)) + a2[14]) + (float)(a2[10] * v16);
  *((float *)a1 + 7) = (float)((float)((float)(v17 * *a2) + (float)(v12 * a2[4])) + a2[12]) + (float)(v16 * a2[8]);
  *((float *)a1 + 9) = v19;
  *((float *)a1 + 8) = v18;
  v20 = *((float *)a1 + 16);
  v21 = *((float *)a1 + 17);
  v22 = *((float *)a1 + 18);
  *((float *)a1 + 16) = (float)((float)(a2[4] * v21) + (float)(*a2 * v20)) + (float)(a2[8] * v22);
  *((float *)a1 + 17) = (float)((float)(a2[5] * v21) + (float)(a2[1] * v20)) + (float)(a2[9] * v22);
  v23 = (float)(v21 * a2[6]) + (float)(v20 * a2[2]);
  v24 = *((float *)a1 + 19);
  v25 = v23 + (float)(v22 * a2[10]);
  v26 = *((float *)a1 + 21);
  *((float *)a1 + 18) = v25;
  v27 = *((float *)a1 + 20);
  *((float *)a1 + 19) = (float)((float)(a2[4] * v27) + (float)(*a2 * v24)) + (float)(a2[8] * v26);
  *((float *)a1 + 20) = (float)((float)(a2[5] * v27) + (float)(a2[1] * v24)) + (float)(a2[9] * v26);
  v28 = (float)(v27 * a2[6]) + (float)(v24 * a2[2]);
  v29 = *((float *)a1 + 22);
  v30 = v28 + (float)(v26 * a2[10]);
  v31 = *((float *)a1 + 24);
  *((float *)a1 + 21) = v30;
  v32 = *((float *)a1 + 23);
  *((float *)a1 + 22) = (float)((float)(a2[4] * v32) + (float)(*a2 * v29)) + (float)(a2[8] * v31);
  *((float *)a1 + 23) = (float)((float)(a2[5] * v32) + (float)(a2[1] * v29)) + (float)(a2[9] * v31);
  *((float *)a1 + 24) = (float)((float)(v32 * a2[6]) + (float)(v29 * a2[2])) + (float)(v31 * a2[10]);
  return result;
}


// ============================================================================
// Address:   0xd1d550 (size: 533 bytes)
// Symbol:    _ZNK6glitch7collada2ps11CConeDomain21generatePointInDomainERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CConeDomain::generatePointInDomain(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CConeDomain::generatePointInDomain(float *a1, int a2, int *a3)
{
  int v3;
  int v4;
  float v5; // xmm0_4
  int v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  int v9;
  float x; // xmm1_4
  float v11; // xmm0_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;

  v3 = 3399 * (*a3 / -44488) + 48271 * (*a3 % 44488);
  v4 = v3 + (v3 < 0 ? 0x7FFFFFFF : 0);
  v5 = (double)v4 * 4.656612875245797e-10;
  v6 = 48271 * (v4 % 44488) + 3399 * (v4 / -44488);
  *a3 = v6;
  v19 = fsqrt(v5);
  if ( v6 < 0 )
  {
    v6 += 0x7FFFFFFF;
    *a3 = v6;
  }
  v7 = **(float **)(a2 + 72);
  v8 = (double)v6 * 4.656612875245797e-10;
  v9 = 48271 * (v6 % 44488) + 3399 * (v6 / -44488);
  *a3 = v9;
  x = v8 * 6.2831855f;
  v20 = v7;
  if ( v9 < 0 )
  {
    v9 += 0x7FFFFFFF;
    *a3 = v9;
  }
  v15 = cosf(x);
  v11 = (double)v9 * 4.656612875245797e-10;
  v18 = (float)((float)(v11 * *(float *)(a2 + 84)) + v20) * v19;
  v17 = v15 * v18;
  v16 = sinf(x);
  v13 = (float)((float)(*(float *)(a2 + 48) * (float)(v16 * v18)) + (float)(*(float *)(a2 + 36) * v17))
      + (float)(v19 * *(float *)(a2 + 24));
  v14 = (float)((float)((float)(v16 * v18) * *(float *)(a2 + 40)) + (float)(v17 * *(float *)(a2 + 28)))
      + (float)(v19 * *(float *)(a2 + 16));
  a1[1] = (float)((float)(*(float *)(a2 + 44) * (float)(v16 * v18)) + (float)(*(float *)(a2 + 32) * v17))
        + (float)(v19 * *(float *)(a2 + 20));
  a1[2] = v13;
  *a1 = v14;
  return a1;
}


// ============================================================================
// Address:   0xd1d770 (size: 139 bytes)
// Symbol:    _ZNK6glitch7collada2ps11CConeDomain8generateERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CConeDomain::generate(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CConeDomain::generate(float *a1, float *a2, int *a3)
{
  float v3; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8[3];

  glitch::collada::ps::CConeDomain::generatePointInDomain(v8, (int)(uintptr_t)(a2), a3);
  v3 = a2[1];
  *a1 = v3;
  v5 = a2[2];
  a1[1] = v5;
  v6 = v5 + v8[1];
  v7 = a2[3] + v8[2];
  *a1 = v3 + v8[0];
  a1[1] = v6;
  a1[2] = v7;
  return a1;
}


// ============================================================================
// Address:   0xd1d800 (size: 211 bytes)
// Symbol:    _ZNK6glitch7collada2ps11CConeDomain8generateERNS1_16CRandomGeneratorEf
// Demangled: glitch::collada::ps::CConeDomain::generate(glitch::collada::ps::CRandomGenerator &,float)const
// ============================================================================
float *glitch::collada::ps::CConeDomain::generate(float *a1, float *a2, int *a3, float a4)
{
  float v5; // xmm6_4
  float v6; // xmm5_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12[3];

  glitch::collada::ps::CConeDomain::generatePointInDomain(v12, (int)(uintptr_t)(a2), a3);
  v5 = a2[14];
  v6 = a2[15];
  v7 = v12[1] + v5;
  v8 = (float)(a2[2] - v5) * a4;
  v9 = (float)(a2[3] - v6) * a4;
  *a1 = (float)(v12[0] + a2[13]) + (float)((float)(a2[1] - a2[13]) * a4);
  v10 = v7 + v8;
  v11 = v12[2] + v6;
  a1[1] = v10;
  a1[2] = v11 + v9;
  return a1;
}


// ============================================================================
// Address:   0xd1d8e0 (size: 341 bytes)
// Symbol:    _ZN6glitch7collada2ps11CConeDomain6updateEv
// Demangled: glitch::collada::ps::CConeDomain::update(void)
// ============================================================================
glitch::collada::ps::CConeDomain::Self *glitch::collada::ps::CConeDomain::update(float **self)
{
  float v1; // xmm0_4
  glitch::collada::ps::CConeDomain::Self *result;
  float *v3;
  float *v4;
  float v5; // xmm1_4
  float *v6;
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  bool v10;
  float v11; // xmm4_4
  float v12; // xmm7_4
  double v13; // xmm7_8
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm0_4

  v1 = 0.0;
  result = (glitch::collada::ps::CConeDomain::Self *)self;
  v3 = *(self + 16);
  v4 = *(self + 18);
  v5 = -*v3;
  *(self + 4) = nullptr;
  *((float *)self + 5) = v5;
  *(self + 6) = nullptr;
  *(self + 2) = *(float **)v3;
  v6 = *(self + 17);
  *(self + 1) = nullptr;
  *(self + 3) = nullptr;
  v7 = *v6 * *v6;
  v8 = -0.0;
  *((float *)self + 19) = v7;
  v9 = *v4 * *v4;
  *((float *)self + 20) = v9;
  v10 = *v4 == *v6;
  *((uint8_t *)self + 96) = v10;
  *((float *)self + 21) = *v6 - *v4;
  v11 = v5 * v5;
  v12 = fsqrt(v5 * v5);
  if ( (float)(v5 * v5) != 0.0 )
  {
    v1 = 1.0 / v11;
    v8 = -(float)(fsqrt(1.0 / v11) * v5);
  }
  *(self + 9) = (float *)0x80000000;
  *(self + 7) = (float *)1065353216;
  *((float *)self + 22) = v1;
  *(self + 8) = (float *)0x80000000;
  *(self + 10) = (float *)0x80000000;
  *(self + 11) = nullptr;
  *((float *)self + 12) = v8;
  if ( v10 )
  {
    v16 = *v6 * 3.141592653589793 * fsqrt(v7 + v11);
    *((float *)self + 23) = v16;
  }
  else
  {
    v13 = v12;
    v14 = v7 * 1.0471975824055166 * v13;
    v15 = v9 * 1.0471975824055166 * v13;
    *((float *)self + 23) = v14 - v15;
  }
  return result;
}


// ============================================================================
// Address:   0xd1da40 (size: 117 bytes)
// Symbol:    _ZN6glitch7collada2ps11CConeDomainC2EPfS3_S3_
// Demangled: glitch::collada::ps::CConeDomain::CConeDomain(float *,float *,float *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps11CConeDomainC1EPfS3_S3_'
glitch::collada::ps::CConeDomain::Self *glitch::collada::ps::CConeDomain::Construct(
        glitch::collada::ps::CConeDomain::Self *self,
        float *a2,
        float *a3,
        float *a4)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070708);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 17) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 18) = (uint32_t)(uintptr_t)(a4);
  *((uint8_t *)self + 96) = 0;
  return glitch::collada::ps::CConeDomain::update((float **)self);
}


// ============================================================================
// Address:   0xd1dac0 (size: 563 bytes)
// Symbol:    _ZN6glitch7collada2ps11CConeDomain9transformERKNS_4core8CMatrix4IfEE
// Demangled: glitch::collada::ps::CConeDomain::transform(glitch::core::CMatrix4<float> const&)
// ============================================================================
glitch::collada::ps::CConeDomain::Self *glitch::collada::ps::CConeDomain::transform(
        glitch::collada::ps::CConeDomain::Self *a1,
        float *a2)
{
  glitch::collada::ps::CConeDomain::Self *result;
  float v4; // xmm2_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  float v22; // xmm3_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm0_4

  *((uint32_t *)a1 + 13) = *((uint32_t *)a1 + 1);
  *((uint32_t *)a1 + 14) = *((uint32_t *)a1 + 2);
  *((uint32_t *)a1 + 15) = *((uint32_t *)a1 + 3);
  result = glitch::collada::ps::CConeDomain::update((float **)a1);
  v4 = *((float *)a1 + 1);
  v5 = *((float *)a1 + 2);
  v6 = *((float *)a1 + 3);
  v7 = (float)((float)((float)(a2[1] * v4) + (float)(a2[5] * v5)) + a2[13]) + (float)(a2[9] * v6);
  v8 = a2[10] * v6;
  v9 = v6 * a2[8];
  v10 = (float)((float)(a2[2] * v4) + (float)(a2[6] * v5)) + a2[14];
  v11 = (float)((float)(v4 * *a2) + (float)(v5 * a2[4])) + a2[12];
  *((float *)a1 + 2) = v7;
  v12 = v11 + v9;
  v13 = *((float *)a1 + 4);
  *((float *)a1 + 3) = v10 + v8;
  *((float *)a1 + 1) = v12;
  v14 = *((float *)a1 + 5);
  v15 = *((float *)a1 + 6);
  *((float *)a1 + 4) = (float)((float)(a2[4] * v14) + (float)(*a2 * v13)) + (float)(a2[8] * v15);
  *((float *)a1 + 5) = (float)((float)(a2[5] * v14) + (float)(a2[1] * v13)) + (float)(a2[9] * v15);
  v16 = (float)(v14 * a2[6]) + (float)(v13 * a2[2]);
  v17 = *((float *)a1 + 7);
  v18 = v16 + (float)(v15 * a2[10]);
  v19 = *((float *)a1 + 9);
  *((float *)a1 + 6) = v18;
  v20 = *((float *)a1 + 8);
  *((float *)a1 + 7) = (float)((float)(a2[4] * v20) + (float)(*a2 * v17)) + (float)(a2[8] * v19);
  *((float *)a1 + 8) = (float)((float)(a2[5] * v20) + (float)(a2[1] * v17)) + (float)(a2[9] * v19);
  v21 = (float)(v20 * a2[6]) + (float)(v17 * a2[2]);
  v22 = *((float *)a1 + 10);
  v23 = v21 + (float)(v19 * a2[10]);
  v24 = *((float *)a1 + 12);
  *((float *)a1 + 9) = v23;
  v25 = *((float *)a1 + 11);
  *((float *)a1 + 10) = (float)((float)(a2[4] * v25) + (float)(*a2 * v22)) + (float)(a2[8] * v24);
  *((float *)a1 + 11) = (float)((float)(a2[5] * v25) + (float)(a2[1] * v22)) + (float)(a2[9] * v24);
  *((float *)a1 + 12) = (float)((float)(v25 * a2[6]) + (float)(v22 * a2[2])) + (float)(v24 * a2[10]);
  return result;
}


// ============================================================================
// Address:   0xd1dd00 (size: 506 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CCylinderDomain21generatePointInDomainERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CCylinderDomain::generatePointInDomain(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CCylinderDomain::generatePointInDomain(float *a1, int a2, int *a3)
{
  int v3;
  int v4;
  int v5;
  double v6; // xmm4_8
  int v7;
  float v8; // xmm1_4
  int v9;
  float v10; // xmm4_4
  float x; // xmm1_4
  float v12; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16;
  float v17;
  float v18;
  float v19;

  v3 = 48271 * (*a3 % 44488) + 3399 * (*a3 / -44488);
  v4 = v3 + (v3 < 0 ? 0x7FFFFFFF : 0);
  v6 = (double)v4 * 4.656612875245797e-10;
  v5 = 48271 * (v4 % 44488) + 3399 * (v4 / -44488);
  v7 = v5 + (v5 < 0 ? 0x7FFFFFFF : 0);
  v8 = (double)v7 * 4.656612875245797e-10;
  v9 = 48271 * (v7 % 44488) + 3399 * (v7 / -44488);
  *a3 = v9;
  v10 = v6;
  x = v8 * 6.2831855f;
  if ( v9 < 0 )
  {
    v9 += 0x7FFFFFFF;
    *a3 = v9;
  }
  v12 = (double)v9 * 4.656612875245797e-10;
  v18 = fsqrt(v12) * **(float **)(a2 + 64);
  v16 = cosf(x);
  v19 = v16 * v18;
  v17 = sinf(x);
  v14 = (float)((float)(*(float *)(a2 + 48) * (float)(v17 * v18)) + (float)(*(float *)(a2 + 36) * v19))
      + (float)(*(float *)(a2 + 24) * v10);
  v15 = (float)((float)((float)(v17 * v18) * *(float *)(a2 + 40)) + (float)(v19 * *(float *)(a2 + 28)))
      + (float)(v10 * *(float *)(a2 + 16));
  a1[1] = (float)((float)(*(float *)(a2 + 44) * (float)(v17 * v18)) + (float)(*(float *)(a2 + 32) * v19))
        + (float)(*(float *)(a2 + 20) * v10);
  a1[2] = v14;
  *a1 = v15;
  return a1;
}


// ============================================================================
// Address:   0xd1df00 (size: 139 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CCylinderDomain8generateERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CCylinderDomain::generate(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CCylinderDomain::generate(float *a1, float *a2, int *a3)
{
  float v3; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8[3];

  glitch::collada::ps::CCylinderDomain::generatePointInDomain(v8, (int)(uintptr_t)(a2), a3);
  v3 = a2[1];
  *a1 = v3;
  v5 = a2[2];
  a1[1] = v5;
  v6 = v5 + v8[1];
  v7 = a2[3] + v8[2];
  *a1 = v3 + v8[0];
  a1[1] = v6;
  a1[2] = v7;
  return a1;
}


// ============================================================================
// Address:   0xd1df90 (size: 211 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CCylinderDomain8generateERNS1_16CRandomGeneratorEf
// Demangled: glitch::collada::ps::CCylinderDomain::generate(glitch::collada::ps::CRandomGenerator &,float)const
// ============================================================================
float *glitch::collada::ps::CCylinderDomain::generate(float *a1, float *a2, int *a3, float a4)
{
  float v5; // xmm6_4
  float v6; // xmm5_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12[3];

  glitch::collada::ps::CCylinderDomain::generatePointInDomain(v12, (int)(uintptr_t)(a2), a3);
  v5 = a2[14];
  v6 = a2[15];
  v7 = v12[1] + v5;
  v8 = (float)(a2[2] - v5) * a4;
  v9 = (float)(a2[3] - v6) * a4;
  *a1 = (float)(v12[0] + a2[13]) + (float)((float)(a2[1] - a2[13]) * a4);
  v10 = v7 + v8;
  v11 = v12[2] + v6;
  a1[1] = v10;
  a1[2] = v11 + v9;
  return a1;
}


// ============================================================================
// Address:   0xd1e070 (size: 178 bytes)
// Symbol:    _ZN6glitch7collada2ps15CCylinderDomain6updateEv
// Demangled: glitch::collada::ps::CCylinderDomain::update(void)
// ============================================================================
glitch::collada::ps::CCylinderDomain::Self *glitch::collada::ps::CCylinderDomain::update(float **self)
{
  float v1; // xmm0_4
  glitch::collada::ps::CCylinderDomain::Self *result;
  float *v3;
  float v4; // xmm1_4
  float v5; // xmm1_4
  float v6; // xmm2_4

  v1 = 0.0;
  result = (glitch::collada::ps::CCylinderDomain::Self *)self;
  v3 = *(self + 17);
  v4 = (float)-*v3 * 0.5;
  *(self + 1) = nullptr;
  *(self + 3) = nullptr;
  *((float *)self + 2) = v4;
  v5 = *v3;
  *(self + 4) = nullptr;
  *((float *)self + 5) = v5;
  *(self + 6) = nullptr;
  if ( (float)(v5 * v5) == 0.0 )
  {
    v6 = -0.0;
  }
  else
  {
    v1 = 1.0 / (float)(v5 * v5);
    v6 = -(float)(fsqrt(v1) * v5);
  }
  *((float *)self + 19) = v1;
  *(self + 9) = (float *)0x80000000;
  *(self + 7) = (float *)1065353216;
  *(self + 8) = (float *)0x80000000;
  *(self + 10) = (float *)0x80000000;
  *(self + 11) = nullptr;
  *((float *)self + 12) = v6;
  return result;
}


// ============================================================================
// Address:   0xd1e130 (size: 106 bytes)
// Symbol:    _ZN6glitch7collada2ps15CCylinderDomainC2EPfS3_
// Demangled: glitch::collada::ps::CCylinderDomain::CCylinderDomain(float *,float *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps15CCylinderDomainC1EPfS3_'
glitch::collada::ps::CCylinderDomain::Self *glitch::collada::ps::CCylinderDomain::Construct(
        glitch::collada::ps::CCylinderDomain::Self *self,
        float *a2,
        float *a3)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070748);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 17) = (uint32_t)(uintptr_t)(a2);
  return glitch::collada::ps::CCylinderDomain::update((float **)self);
}


// ============================================================================
// Address:   0xd1e1a0 (size: 563 bytes)
// Symbol:    _ZN6glitch7collada2ps15CCylinderDomain9transformERKNS_4core8CMatrix4IfEE
// Demangled: glitch::collada::ps::CCylinderDomain::transform(glitch::core::CMatrix4<float> const&)
// ============================================================================
glitch::collada::ps::CCylinderDomain::Self *glitch::collada::ps::CCylinderDomain::transform(
        glitch::collada::ps::CCylinderDomain::Self *a1,
        float *a2)
{
  glitch::collada::ps::CCylinderDomain::Self *result;
  float v4; // xmm2_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  float v22; // xmm3_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm0_4

  *((uint32_t *)a1 + 13) = *((uint32_t *)a1 + 1);
  *((uint32_t *)a1 + 14) = *((uint32_t *)a1 + 2);
  *((uint32_t *)a1 + 15) = *((uint32_t *)a1 + 3);
  result = glitch::collada::ps::CCylinderDomain::update((float **)a1);
  v4 = *((float *)a1 + 1);
  v5 = *((float *)a1 + 2);
  v6 = *((float *)a1 + 3);
  v7 = (float)((float)((float)(a2[1] * v4) + (float)(a2[5] * v5)) + a2[13]) + (float)(a2[9] * v6);
  v8 = a2[10] * v6;
  v9 = v6 * a2[8];
  v10 = (float)((float)(a2[2] * v4) + (float)(a2[6] * v5)) + a2[14];
  v11 = (float)((float)(v4 * *a2) + (float)(v5 * a2[4])) + a2[12];
  *((float *)a1 + 2) = v7;
  v12 = v11 + v9;
  v13 = *((float *)a1 + 4);
  *((float *)a1 + 3) = v10 + v8;
  *((float *)a1 + 1) = v12;
  v14 = *((float *)a1 + 5);
  v15 = *((float *)a1 + 6);
  *((float *)a1 + 4) = (float)((float)(a2[4] * v14) + (float)(*a2 * v13)) + (float)(a2[8] * v15);
  *((float *)a1 + 5) = (float)((float)(a2[5] * v14) + (float)(a2[1] * v13)) + (float)(a2[9] * v15);
  v16 = (float)(v14 * a2[6]) + (float)(v13 * a2[2]);
  v17 = *((float *)a1 + 7);
  v18 = v16 + (float)(v15 * a2[10]);
  v19 = *((float *)a1 + 9);
  *((float *)a1 + 6) = v18;
  v20 = *((float *)a1 + 8);
  *((float *)a1 + 7) = (float)((float)(a2[4] * v20) + (float)(*a2 * v17)) + (float)(a2[8] * v19);
  *((float *)a1 + 8) = (float)((float)(a2[5] * v20) + (float)(a2[1] * v17)) + (float)(a2[9] * v19);
  v21 = (float)(v20 * a2[6]) + (float)(v17 * a2[2]);
  v22 = *((float *)a1 + 10);
  v23 = v21 + (float)(v19 * a2[10]);
  v24 = *((float *)a1 + 12);
  *((float *)a1 + 9) = v23;
  v25 = *((float *)a1 + 11);
  *((float *)a1 + 10) = (float)((float)(a2[4] * v25) + (float)(*a2 * v22)) + (float)(a2[8] * v24);
  *((float *)a1 + 11) = (float)((float)(a2[5] * v25) + (float)(a2[1] * v22)) + (float)(a2[9] * v24);
  *((float *)a1 + 12) = (float)((float)(v25 * a2[6]) + (float)(v22 * a2[2])) + (float)(v24 * a2[10]);
  return result;
}


// ============================================================================
// Address:   0xd1e3e0 (size: 625 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CGeometryDomain21generatePointInDomainERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CGeometryDomain::generatePointInDomain(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CGeometryDomain::generatePointInDomain(float *a1, int a2, int *a3)
{
  int v3;
  int v4;
  int v5;
  float *v6;
  int v7;
  int v8;
  int v9;
  double v10; // xmm4_8
  int v11;
  double v12; // xmm2_8
  int v13;
  float v14; // xmm4_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm2_4
  float v19; // xmm4_4
  float v20; // xmm3_4
  float v21; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm5_4
  float v26; // xmm3_4
  int v27;
  float *v28;
  float *v29;

  if ( *(uint32_t *)(a2 + 132) != 0 )
  {
    v3 = 48271 * (*a3 % 44488) + 3399 * (*a3 / -44488);
    *a3 = v3;
    if ( v3 < 0 )
    {
      v3 += 0x7FFFFFFF;
      *a3 = v3;
    }
    v27 = *(uint32_t *)(a2 + 144);
    v4 = *(uint16_t *)(a2 + 148);
    v5 = *(uint32_t *)(a2 + 160);
    v28 = (float *)(v27 + v4 * *(uint16_t *)(v5 + 6 * ((unsigned int)v3 % *(uint32_t *)(a2 + 164) / 3)));
    v29 = (float *)(v27 + v4 * *(uint16_t *)(v5 + 6 * ((unsigned int)v3 % *(uint32_t *)(a2 + 164) / 3) + 2));
    v6 = (float *)(v27 + v4 * *(uint16_t *)(v5 + 6 * ((unsigned int)v3 % *(uint32_t *)(a2 + 164) / 3) + 4));
    v7 = 48271 * (v3 % 44488) + 3399 * (v3 / -44488);
    v8 = v7 + (v7 < 0 ? 0x7FFFFFFF : 0);
    v10 = (double)v8 * 4.656612875245797e-10;
    v9 = 48271 * (v8 % 44488) + 3399 * (v8 / -44488);
    v11 = v9 + (v9 < 0 ? 0x7FFFFFFF : 0);
    v12 = (double)v11 * 4.656612875245797e-10;
    v13 = 3399 * (v11 / -44488) + 48271 * (v11 % 44488);
    v14 = v10;
    v15 = v12;
    *a3 = v13;
    if ( v13 < 0 )
    {
      v13 += 0x7FFFFFFF;
      *a3 = v13;
    }
    v16 = (double)v13 * 4.656612875245797e-10;
    v17 = 1.0 / (float)((float)(v15 + v14) + v16);
    v18 = v15 * v17;
    v19 = v14 * v17;
    v20 = v16 * v17;
    v21 = (float)((float)(v18 * v29[1]) + (float)(v6[1] * v19)) + (float)(v20 * v28[1]);
    v23 = (float)(v29[2] * v18) + (float)(v6[2] * v19);
    v24 = (float)(v18 * *v29) + (float)(v19 * *v6);
    v25 = v28[2] * v20;
    v26 = v20 * *v28;
    a1[1] = v21;
    a1[2] = v23 + v25;
    *a1 = v24 + v26;
    return a1;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
    return a1;
  }
}


// ============================================================================
// Address:   0xd1e660 (size: 215 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CGeometryDomain8generateERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CGeometryDomain::generate(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CGeometryDomain::generate(float *a1, float *a2, int *a3)
{
  float v4; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4

  glitch::collada::ps::CGeometryDomain::generatePointInDomain(a1, (int)(uintptr_t)(a2), a3);
  v4 = a1[1];
  v6 = a1[2];
  v7 = (float)((float)((float)(a2[2] * *a1) + (float)(a2[6] * v4)) + a2[14]) + (float)(a2[10] * v6);
  v8 = a2[11] * v6;
  v9 = v6 * a2[9];
  v10 = (float)((float)(a2[3] * *a1) + (float)(a2[7] * v4)) + a2[15];
  v11 = (float)((float)(*a1 * a2[1]) + (float)(v4 * a2[5])) + a2[13];
  a1[1] = v7;
  a1[2] = v10 + v8;
  *a1 = v11 + v9;
  return a1;
}


// ============================================================================
// Address:   0xd1e740 (size: 378 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CGeometryDomain8generateERNS1_16CRandomGeneratorEf
// Demangled: glitch::collada::ps::CGeometryDomain::generate(glitch::collada::ps::CRandomGenerator &,float)const
// ============================================================================
float *glitch::collada::ps::CGeometryDomain::generate(float *a1, float *a2, int *a3, float a4)
{
  float v6; // xmm4_4
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);

  glitch::collada::ps::CGeometryDomain::generatePointInDomain(&v11, (int)(uintptr_t)(a2), a3);
  v6 = (float)((float)((float)(a2[17] * v11) + (float)(a2[21] * v12)) + a2[29]) + (float)(v13 * a2[25]);
  v7 = (float)((float)((float)(a2[18] * v11) + (float)(a2[22] * v12)) + a2[30]) + (float)(v13 * a2[26]);
  v8 = (float)((float)((float)(a2[19] * v11) + (float)(a2[23] * v12)) + a2[31]) + (float)(v13 * a2[27]);
  v9 = (float)((float)((float)((float)((float)((float)(a2[2] * v11) + (float)(a2[6] * v12)) + a2[14])
                             + (float)(v13 * a2[10]))
                     - v7)
             * a4)
     + v7;
  v10 = (float)((float)((float)((float)((float)((float)(a2[3] * v11) + (float)(a2[7] * v12)) + a2[15])
                              + (float)(v13 * a2[11]))
                      - v8)
              * a4)
      + v8;
  *a1 = (float)((float)((float)((float)((float)((float)(v11 * a2[1]) + (float)(v12 * a2[5])) + a2[13])
                              + (float)(v13 * a2[9]))
                      - v6)
              * a4)
      + v6;
  a1[1] = v9;
  a1[2] = v10;
  return a1;
}


// ============================================================================
// Address:   0xd1e8c0 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps11CLineDomain6updateEv
// Demangled: glitch::collada::ps::CLineDomain::update(void)
// ============================================================================
glitch::collada::ps::CLineDomain::Self *glitch::collada::ps::CLineDomain::update(
        glitch::collada::ps::CLineDomain::Self *self)
{
  int *v2;
  int v3;

  v2 = *((int **)self + 13);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 1065353216;
  v3 = *v2;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = v3;
  return (glitch::collada::ps::CLineDomain::Self *)((::CLineDomain *)(self));
}


// ============================================================================
// Address:   0xd1e8f0 (size: 90 bytes)
// Symbol:    _ZN6glitch7collada2ps11CLineDomainC2EPf
// Demangled: glitch::collada::ps::CLineDomain::CLineDomain(float *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps11CLineDomainC1EPf'
glitch::collada::ps::CLineDomain::Self *glitch::collada::ps::CLineDomain::Construct(
        glitch::collada::ps::CLineDomain::Self *self,
        float *a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20707C8);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(a2);
  return (glitch::collada::ps::CLineDomain::Self *)((::CLineDomain *)(glitch::collada::ps::CLineDomain::update(self)));
}


// ============================================================================
// Address:   0xd1e950 (size: 441 bytes)
// Symbol:    _ZN6glitch7collada2ps11CLineDomain9transformERKNS_4core8CMatrix4IfEE
// Demangled: glitch::collada::ps::CLineDomain::transform(glitch::core::CMatrix4<float> const&)
// ============================================================================
glitch::collada::ps::CLineDomain::Self *glitch::collada::ps::CLineDomain::transform(
        glitch::collada::ps::CLineDomain::Self *a1,
        float *a2)
{
  glitch::collada::ps::CLineDomain::Self *result;
  float v4; // xmm2_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm0_4

  *((uint32_t *)a1 + 10) = *((uint32_t *)a1 + 1);
  *((uint32_t *)a1 + 11) = *((uint32_t *)a1 + 2);
  *((uint32_t *)a1 + 12) = *((uint32_t *)a1 + 3);
  result = glitch::collada::ps::CLineDomain::update(a1);
  v4 = *((float *)a1 + 1);
  v5 = *((float *)a1 + 2);
  v6 = *((float *)a1 + 3);
  v7 = (float)((float)((float)(a2[1] * v4) + (float)(a2[5] * v5)) + a2[13]) + (float)(a2[9] * v6);
  v8 = a2[10] * v6;
  v9 = v6 * a2[8];
  v10 = (float)((float)(a2[2] * v4) + (float)(a2[6] * v5)) + a2[14];
  v11 = (float)((float)(v4 * *a2) + (float)(v5 * a2[4])) + a2[12];
  *((float *)a1 + 2) = v7;
  v12 = v11 + v9;
  v13 = *((float *)a1 + 4);
  *((float *)a1 + 3) = v10 + v8;
  *((float *)a1 + 1) = v12;
  v14 = *((float *)a1 + 5);
  v15 = *((float *)a1 + 6);
  *((float *)a1 + 4) = (float)((float)(a2[4] * v14) + (float)(*a2 * v13)) + (float)(a2[8] * v15);
  *((float *)a1 + 5) = (float)((float)(a2[5] * v14) + (float)(a2[1] * v13)) + (float)(a2[9] * v15);
  v16 = (float)(v14 * a2[6]) + (float)(v13 * a2[2]);
  v17 = *((float *)a1 + 7);
  v18 = v16 + (float)(v15 * a2[10]);
  v19 = *((float *)a1 + 9);
  *((float *)a1 + 6) = v18;
  v20 = *((float *)a1 + 8);
  *((float *)a1 + 7) = (float)((float)(a2[4] * v20) + (float)(*a2 * v17)) + (float)(a2[8] * v19);
  *((float *)a1 + 8) = (float)((float)(a2[5] * v20) + (float)(a2[1] * v17)) + (float)(a2[9] * v19);
  *((float *)a1 + 9) = (float)((float)(v20 * a2[6]) + (float)(v17 * a2[2])) + (float)(v19 * a2[10]);
  return result;
}


// ============================================================================
// Address:   0xd1eb10 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada2ps12CPointDomainC2ERKNS_4core8vector3dIfEE
// Demangled: glitch::collada::ps::CPointDomain::CPointDomain(glitch::core::vector3d<float> const&)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps12CPointDomainC1ERKNS_4core8vector3dIfEE'
uint32_t *glitch::collada::ps::CPointDomain::Construct(uint32_t *a1, uint32_t *a2)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2070808);
  a1[1] = *a2;
  a1[2] = a2[1];
  a1[3] = a2[2];
  a1[4] = *a2;
  a1[5] = a2[1];
  a1[6] = a2[2];
  return a1;
}


// ============================================================================
// Address:   0xd1eb60 (size: 81 bytes)
// Symbol:    _ZN6glitch7collada2ps13CSphereDomainC2ERKNS_4core8vector3dIfEEPf
// Demangled: glitch::collada::ps::CSphereDomain::CSphereDomain(glitch::core::vector3d<float> const&,float *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps13CSphereDomainC1ERKNS_4core8vector3dIfEEPf'
uint32_t *glitch::collada::ps::CSphereDomain::Construct(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2070848);
  a1[1] = *a2;
  a1[2] = a2[1];
  a1[3] = a2[2];
  a1[4] = *a2;
  a1[5] = a2[1];
  a1[6] = a2[2];
  a1[7] = (uint32_t)(uintptr_t)(a3);
  a1[8] = *a3;
  return a1;
}


// ============================================================================
// Address:   0xd1ebc0 (size: 428 bytes)
// Symbol:    _ZNK6glitch7collada2ps13CSphereDomain24generatePositionInDomainERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CSphereDomain::generatePositionInDomain(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CSphereDomain::generatePositionInDomain(float *a1, int a2, int *a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  double v7; // xmm2_8
  int v8;
  int v9;
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm3_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  float v18; // xmm0_4
  float v19; // xmm0_4

  v3 = *a3;
  do
  {
    v4 = 48271 * (v3 % 44488) + 3399 * (v3 / -44488);
    v5 = v4 + (v4 < 0 ? 0x7FFFFFFF : 0);
    v7 = (double)v5 * 4.656612875245797e-10;
    v6 = 48271 * (v5 % 44488) + 3399 * (v5 / -44488);
    v8 = v6 + (v6 < 0 ? 0x7FFFFFFF : 0);
    v9 = 48271 * (v8 % 44488) + 3399 * (v8 / -44488);
    v3 = v9;
    v10 = v7;
    if ( v9 < 0 )
    {
      v9 += 0x7FFFFFFF;
      v3 = v9;
    }
    v11 = (double)v8 * 4.656612875245797e-10;
    v12 = v11 - *(float *)&dword_20DFC04;
    v13 = v10 - *(float *)&dword_20DFC08;
    v14 = (double)v9 * 4.656612875245797e-10;
    v15 = v14 - *(float *)&dword_20DFC00;
    v16 = (float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v15 * v15);
  }
  while ( v16 > 0.25 );
  *a3 = v9;
  if ( v16 != 0.0 )
  {
    v17 = 1.0 / fsqrt(v16);
    v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
    v15 = v15 * v18;
    v12 = v12 * v18;
    v13 = v13 * v18;
  }
  v19 = *(float *)(a2 + 32);
  *a1 = v15 * v19;
  a1[1] = v12 * v19;
  a1[2] = v13 * v19;
  return a1;
}


// ============================================================================
// Address:   0xd1ed70 (size: 72 bytes)
// Symbol:    _ZNK6glitch7collada2ps13CSphereDomain8generateERNS1_16CRandomGeneratorE
// Demangled: glitch::collada::ps::CSphereDomain::generate(glitch::collada::ps::CRandomGenerator &)const
// ============================================================================
float *glitch::collada::ps::CSphereDomain::generate(float *a1, int a2, int *a3)
{
  glitch::collada::ps::CSphereDomain::generatePositionInDomain(a1, a2, a3);
  return a1;
}


// ============================================================================
// Address:   0xd1edc0 (size: 266 bytes)
// Symbol:    _ZNK6glitch7collada2ps13CSphereDomain8generateERNS1_16CRandomGeneratorEf
// Demangled: glitch::collada::ps::CSphereDomain::generate(glitch::collada::ps::CRandomGenerator &,float)const
// ============================================================================
float *glitch::collada::ps::CSphereDomain::generate(float *a1, float *a2, int *a3, float a4)
{
  float v5; // xmm2_4
  float v6; // xmm1_4
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13[6];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v9)) > _g4_s2 ? (32u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v10)) > _g4_s3 ? (48u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v11)) > _g4_s4 ? (64u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v12)) > _g4_s5 ? (80u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (100u + sizeof(_g4_t_v13)) > _g4_s6 ? (100u + sizeof(_g4_t_v13)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 80u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 100u);

  v12 = a2[4];
  v10 = a2[6];
  v9 = (float)(a2[1] - v12) * a4;
  v8 = (float)(a2[2] - a2[5]) * a4;
  v7 = (float)(a2[3] - v10) * a4;
  v11 = a2[5];
  glitch::collada::ps::CSphereDomain::generatePositionInDomain(v13, (int)(uintptr_t)(a2), a3);
  v5 = v13[1];
  *a1 = (float)(v12 + v13[0]) + v9;
  v6 = v13[2];
  a1[1] = (float)(v5 + v11) + v8;
  a1[2] = (float)(v6 + v10) + v7;
  return a1;
}


// ============================================================================
// Address:   0xd1f0e0 (size: 789 bytes)
// Symbol:    _ZN6glitch7collada5CMeshD2Ev
// Demangled: glitch::collada::CMesh::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada5CMeshD1Ev'
void glitch::collada::CMesh::Destroy(glitch::collada::CMesh::Self *self)
{
  int v1;
  int v2;
  volatile int32_t **v3;
  glitch::video::CMaterialVertexAttributeMap::Self *v4;
  glitch::video::CMaterial::Self *v5;
  bool v6;
  uint32_t *v7;
  int *v8;
  int v9;
  int i;
  unsigned int v11;
  volatile int32_t *v12;
  int v13;
  volatile int32_t *v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  volatile int32_t *v20;
  glitch::video::IBuffer::Self *v21;
  int v22;
  int v23;
  volatile int32_t **v24;
  int v25;
  int v26;
  int v27;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FBE8);
  v1 = *((uint32_t *)self + 13);
  if ( *(int *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 3) + 16) + 32) + 132) <= 0 )
  {
    if ( v1 == 0 )
      goto LABEL_7;
    goto LABEL_4;
  }
  if ( v1 != 0 )
  {
    if ( *(uint32_t *)v1 != 1 )
      goto LABEL_4;
    v7 = *((uint32_t **)self + 11);
    v23 = *(uint32_t *)(v1 + 16);
    v8 = *((int **)self + 10);
    v25 = -1431655765 * (v7 - (uint32_t *)(v8));
    if ( v25 != 0 )
    {
      v9 = 0;
      for ( i = 0; i != v25; ++i )
      {
        while ( 1 )
        {
          v13 = v23 + 56 + *(uint32_t *)(v23 + 60) + 4 + v9;
          v14 = *(volatile int32_t **)(v13 + 52);
          *(uint32_t *)(v13 + 52) = 0;
          if ( v14 != nullptr )
            sub_5459C0(v14);
          v15 = *(uint32_t *)(v13 + 48);
          if ( v15 != 0 )
            break;
          ++i;
          v9 += 56;
          *(uint32_t *)(v13 + 48) = 0;
          if ( i == v25 )
            goto LABEL_36;
        }
        v11 = *(uint32_t *)(v15 + 4);
        _mm_mfence();
        if ( v11 > 2 && (*(uint8_t *)(v15 + 34) & 1) == 0 )
        {
          v21 = (glitch::video::IBuffer::Self *)v15;
          glitch::os::Printer::log((int)(uintptr_t)("Dynamic Index Data is used somewhere else, clone the data"), 1);
          glitch::video::IBuffer::copy(v21);
        }
        v12 = *(volatile int32_t **)(v13 + 48);
        *(uint32_t *)(v13 + 48) = 0;
        if ( v12 != nullptr )
          sub_5459C0(v12);
        v9 += 56;
      }
LABEL_36:
      v8 = *((int **)self + 10);
      v7 = *((uint32_t **)self + 11);
    }
    v16 = *(uint32_t *)(v23 + 52);
    v17 = 1;
    if ( v7 != (uint32_t *)(uintptr_t)(v8) )
    {
      LOBYTE(v17) = 0;
      do
      {
        v18 = *v8;
        v8 += 3;
        v17 += *(uint8_t *)(*(uint32_t *)(v18 + 8) + 13);
      }
      while ( v7 != (uint32_t *)(uintptr_t)(v8) );
      ++v17;
    }
    v19 = *(uint32_t *)(v16 + 4);
    _mm_mfence();
    if ( v19 > v17 && (*(uint8_t *)(v16 + 34) & 1) == 0 )
    {
      glitch::os::Printer::log((int)(uintptr_t)("Dyanmic Source Data is used somewhere else, clone the data"), 1);
      glitch::video::IBuffer::copy((glitch::video::IBuffer::Self *)v16);
    }
    v20 = *(volatile int32_t **)(v23 + 52);
    *(uint32_t *)(v23 + 52) = 0;
    if ( v20 != nullptr )
      sub_5459C0(v20);
    v1 = *((uint32_t *)self + 13);
    if ( v1 != 0 )
    {
LABEL_4:
      if ( __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
        sub_D043C0(v1);
      *((uint32_t *)self + 13) = 0;
    }
  }
LABEL_7:
  v24 = *((volatile int32_t ***)self + 11);
  v2 = *((uint32_t *)self + 10);
  v22 = v2;
  if ( v24 != (volatile int32_t **)v2 )
  {
    v3 = *((volatile int32_t ***)self + 10);
    v27 = v2 + 8;
    v26 = v2 + 4;
    do
    {
      v4 = *(glitch::video::CMaterialVertexAttributeMap::Self **)((char *)v3 + v27 - v22);
      if ( v4 != nullptr && __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterialVertexAttributeMap::Destroy(v4);
        gll_operator_delete_arr((int)(uintptr_t)(v4));
      }
      v5 = *(glitch::video::CMaterial::Self **)((char *)v3 + v26 - v22);
      if ( v5 != nullptr )
      {
        v6 = *(uint32_t *)v5 == 2;
        _mm_mfence();
        if ( v6 )
          glitch::video::CMaterial::removeFromRootSceneNode(v5);
        if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v5);
          gll_operator_delete_arr((int)(uintptr_t)(v5));
        }
      }
      if ( *v3 != nullptr )
        sub_5459C0(*v3);
      v3 += 3;
    }
    while ( v24 != v3 );
    v22 = *((uint32_t *)self + 10);
  }
  if ( v22 != 0 )
    gll_operator_delete_arr(v22);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd1f400 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada5CMeshD0Ev
// Demangled: glitch::collada::CMesh::Destroy()
// ============================================================================
void glitch::collada::CMesh::DestroyDeleting(glitch::collada::CMesh::Self *self)
{
  glitch::collada::CMesh::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd1f440 (size: 760 bytes)
// Symbol:    _ZN6glitch7collada12CSkinnedMeshD2Ev
// Demangled: glitch::collada::CSkinnedMesh::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada12CSkinnedMeshD1Ev'
void glitch::collada::CSkinnedMesh::Destroy(glitch::collada::CSkinnedMesh::Self *self)
{
  int v1;
  glitch::collada::CSkinnedMesh::Self *v2;
  int v3;
  glitch::collada::CSkinnedMesh::Self *v4;
  glitch::collada::CSkinnedMesh::Self *v5;
  int v6;
  glitch::collada::CSkinnedMesh::Self *v7;
  int v8;
  volatile int32_t **v9;
  glitch::video::CMaterialVertexAttributeMap::Self *v10;
  glitch::video::CMaterial::Self *v11;
  bool v12;
  volatile int32_t **v13;
  volatile int32_t **i;
  volatile int32_t *v15;
  glitch::collada::CSkinnedMesh::Self *v16;
  int v17;
  unsigned int v18;
  int v19;
  volatile int32_t *v20;
  char *v21;
  int v22;
  volatile int32_t **v23;
  int v24;
  int v25;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FDA8);
  if ( *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 3) + 16) + 32) + 144) == 0 )
    goto LABEL_9;
  v1 = *((uint32_t *)self + 60);
  if ( v1 == 0 )
    goto LABEL_9;
  if ( *(uint32_t *)v1 == 1 )
  {
    v13 = *((volatile int32_t ***)self + 44);
    for ( i = *((volatile int32_t ***)self + 45); i != v13; v13 += 12 )
    {
      v15 = *v13;
      *v13 = nullptr;
      if ( v15 != nullptr )
        sub_5459C0(v15);
    }
    v16 = self;
    v17 = *(uint32_t *)(*((uint32_t *)self + 43) + 108);
    if ( v17 != 0 )
    {
      v18 = *(uint32_t *)(v17 + 4);
      _mm_mfence();
      if ( v18 > 2 && (*(uint8_t *)(v17 + 34) & 1) == 0 )
      {
        glitch::os::Printer::log((int)(uintptr_t)("Dyanmic Data is used somewhere else, clone the data"), 1);
        glitch::video::IBuffer::copy((glitch::video::IBuffer::Self *)v17);
      }
      v19 = *((uint32_t *)self + 43);
      v20 = *(volatile int32_t **)(v19 + 108);
      *(uint32_t *)(v19 + 108) = 0;
      if ( v20 == nullptr )
      {
        v1 = *((uint32_t *)self + 60);
LABEL_49:
        if ( v1 == 0 )
          goto LABEL_9;
        goto LABEL_4;
      }
      sub_5459C0(v20);
      v16 = self;
    }
    v1 = *((uint32_t *)v16 + 60);
    goto LABEL_49;
  }
LABEL_4:
  if ( __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    if ( *(uint32_t *)(v1 + 16) != 0 )
      operator delete[](*(void **)(v1 + 16));
    *(uint32_t *)(v1 + 16) = 0;
  }
  *((uint32_t *)self + 60) = 0;
LABEL_9:
  v2 = self;
  if ( *((uint32_t *)self + 62) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)self + 62));
    v2 = self;
  }
  v3 = *((uint32_t *)v2 + 60);
  if ( v3 != 0 )
  {
    if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
    {
      if ( *(uint32_t *)(v3 + 16) != 0 )
        operator delete[](*(void **)(v3 + 16));
      *(uint32_t *)(v3 + 16) = 0;
    }
    v2 = self;
    *((uint32_t *)self + 60) = 0;
  }
  v4 = (glitch::collada::CSkinnedMesh::Self *)((char *)self + 240);
  v21 = (char *)v2 + 236;
  v5 = (glitch::collada::CSkinnedMesh::Self *)((char *)self + 240);
  do
  {
    v6 = *(uint32_t *)&v21[((char *)v4 - (char *)v5)];
    if ( v6 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v6 + 4))(*(uint32_t *)&v21[((char *)v4 - (char *)v5)]);
    v4 = (glitch::collada::CSkinnedMesh::Self *)((char *)v4 - 4);
  }
  while ( (glitch::collada::CSkinnedMesh::Self *)((char *)self + 232) != v4 );
  v7 = self;
  if ( *((uint32_t *)self + 47) != 0 )
  {
    sub_5459C0(*((volatile int32_t **)self + 47));
    v7 = self;
  }
  v23 = *((volatile int32_t ***)v7 + 45);
  v8 = *((uint32_t *)self + 44);
  v22 = v8;
  if ( v23 != (volatile int32_t **)v8 )
  {
    v9 = *((volatile int32_t ***)self + 44);
    v25 = v8 + 8;
    v24 = v8 + 4;
    do
    {
      v10 = *(glitch::video::CMaterialVertexAttributeMap::Self **)((char *)v9 + v25 - v22);
      if ( v10 != nullptr && __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterialVertexAttributeMap::Destroy(v10);
        gll_operator_delete_arr((int)(uintptr_t)(v10));
      }
      v11 = *(glitch::video::CMaterial::Self **)((char *)v9 + v24 - v22);
      if ( v11 != nullptr )
      {
        v12 = *(uint32_t *)v11 == 2;
        _mm_mfence();
        if ( v12 )
          glitch::video::CMaterial::removeFromRootSceneNode(v11);
        if ( __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v11);
          gll_operator_delete_arr((int)(uintptr_t)(v11));
        }
      }
      if ( *v9 != nullptr )
        sub_5459C0(*v9);
      v9 += 12;
    }
    while ( v23 != v9 );
    v22 = *((uint32_t *)self + 44);
  }
  if ( v22 != 0 )
    gll_operator_delete_arr(v22);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CSkinnedMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd1f740 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada12CSkinnedMeshD0Ev
// Demangled: glitch::collada::CSkinnedMesh::Destroy()
// ============================================================================
void glitch::collada::CSkinnedMesh::DestroyDeleting(glitch::collada::CSkinnedMesh::Self *self)
{
  glitch::collada::CSkinnedMesh::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd1f860 (size: 247 bytes)
// Symbol:    _ZN6glitch7collada2ps15CGeometryDomain11setGeometryERKN5boost13intrusive_ptrINS_5scene5IMeshEEE
// Demangled: glitch::collada::ps::CGeometryDomain::setGeometry(boost::intrusive_ptr<glitch::scene::IMesh> const&)
// ============================================================================
int glitch::collada::ps::CGeometryDomain::setGeometry(int a1, volatile int32_t **a2)
{
  int v2;
  volatile int32_t *v3;
  int result;
  volatile int32_t *v5;
  uint32_t v6[7];

  v6[6] = (uint32_t)(uintptr_t)(&a1);
  v2 = a1;
  v3 = *a2;
  if ( *a2 != nullptr )
    sub_8B1B00(v3 + 1);
  result = *(uint32_t *)(v2 + 132);
  *(uint32_t *)(v2 + 132) = (uint32_t)(uintptr_t)(v3);
  if ( result != 0 )
  {
    result = sub_5459C0((volatile int32_t *)result);
    v3 = *(volatile int32_t **)(v2 + 132);
  }
  if ( v3 != nullptr )
  {
    (*(void (**)(volatile int32_t *))(*v3 + 16))(v3);
    (*(void (**)(uint32_t *, uint32_t, uint32_t))(**(uint32_t **)(v2 + 132) + 20))(v6, *(uint32_t *)(v2 + 132), 0);
    result = v6[0];
    *(uint32_t *)(v2 + 164) = *(uint32_t *)(v6[0] + 20);
    if ( *(uint32_t *)(*(uint32_t *)(result + 8) + 20) == 0 )
    {
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("a mesh used as an emitter's shape doesn't own its geometry. This emitter will not work. Override CColladaFa"
             "ctory::isSharingProcessBuffer for controllers to correct this."));
      v5 = *(volatile int32_t **)(v2 + 132);
      *(uint32_t *)(v2 + 132) = 0;
      if ( v5 != nullptr )
        sub_5459C0(v5);
      result = v6[0];
    }
    if ( result != 0 )
      return sub_5459C0((volatile int32_t *)result);
  }
  return result;
}


// ============================================================================
// Address:   0xd1f960 (size: 400 bytes)
// Symbol:    _ZN6glitch7collada2ps15CGeometryDomainC2ERKN5boost13intrusive_ptrINS_5scene5IMeshEEE
// Demangled: glitch::collada::ps::CGeometryDomain::CGeometryDomain(boost::intrusive_ptr<glitch::scene::IMesh> const&)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps15CGeometryDomainC1ERKN5boost13intrusive_ptrINS_5scene5IMeshEEE'
int glitch::collada::ps::CGeometryDomain::CGeometryDomain(int a1, volatile int32_t **a2)
{
  unsigned int v2;
  uint16_t *v3;
  uint16_t *v4;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v2 = 64;
  v3 = (uint16_t *)(a1 + 4);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2070788);
  if ( ((a1 + 4) & 1) != 0 )
  {
    v3 = (uint16_t *)(a1 + 5);
    *(uint8_t *)(a1 + 4) = 0;
    LOWORD(v2) = 63;
    if ( ((a1 + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v3) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v3 = 0;
  v2 -= 2;
  ++v3;
LABEL_3:
  memset(v3, 0, 4 * (v2 >> 2));
  v4 = &v3[2 * (v2 >> 2)];
  if ( (v2 & 2) != 0 )
    *v4++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  v5 = (uint16_t *)(a1 + 68);
  *(uint32_t *)(a1 + 4) = 1065353216;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 44) = 1065353216;
  *(uint32_t *)(a1 + 64) = 1065353216;
  v6 = 64;
  if ( ((a1 + 68) & 1) != 0 )
  {
    v5 = (uint16_t *)(a1 + 69);
    *(uint8_t *)(a1 + 68) = 0;
    LOWORD(v6) = 63;
    if ( ((a1 + 69) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v5) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *v5 = 0;
  v6 -= 2;
  ++v5;
LABEL_9:
  memset(v5, 0, 4 * (v6 >> 2));
  v7 = &v5[2 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
    *v7++ = 0;
  if ( (v6 & 1) != 0 )
    *(uint8_t *)v7 = 0;
  *(uint32_t *)(a1 + 68) = 1065353216;
  *(uint32_t *)(a1 + 88) = 1065353216;
  *(uint32_t *)(a1 + 108) = 1065353216;
  *(uint32_t *)(a1 + 128) = 1065353216;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint32_t *)(a1 + 144) = 0;
  *(uint16_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 156) = 0;
  return glitch::collada::ps::CGeometryDomain::setGeometry(a1, a2);
}


// ============================================================================
// Address:   0xd1faf0 (size: 116 bytes)
// Symbol:    _ZN6glitch7collada2ps27CParticleSystemEmitterModel18setEmitterGeometryERKN5boost13intrusive_ptrINS_5scene5IMeshEEE
// Demangled: glitch::collada::ps::CParticleSystemEmitterModel::setEmitterGeometry(boost::intrusive_ptr<glitch::scene::IMesh> const&)
// ============================================================================
volatile int32_t *glitch::collada::ps::CParticleSystemEmitterModel::setEmitterGeometry(int a1, int *a2)
{
  int v2;
  volatile int32_t *result;

  v2 = *a2;
  if ( *a2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  result = *(volatile int32_t **)(a1 + 24);
  *(uint32_t *)(a1 + 24) = v2;
  if ( result != nullptr )
    result = (volatile int32_t *)sub_5459C0(result);
  if ( *(uint32_t *)(a1 + 4) == 7 )
    return (volatile int32_t *)glitch::collada::ps::CGeometryDomain::setGeometry(
                                        *(uint32_t *)(a1 + 8),
                                        (volatile int32_t **)(a1 + 24));
  return result;
}


// ============================================================================
// Address:   0xd1fb70 (size: 707 bytes)
// Symbol:    _ZN6glitch7collada2ps27CParticleSystemEmitterModel17initPEmitterModelEv
// Demangled: glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel(void)
// ============================================================================
int glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel(
        glitch::collada::ps::CParticleSystemEmitterModel::Self *self)
{
  int v1;
  uint32_t *v2;
  glitch::collada::ps::CLineDomain::Self *v4;
  int v5;
  glitch::collada::ps::CBoxDomain::Self *v6;
  uint32_t *v7;
  glitch::collada::ps::CCylinderDomain::Self *v8;
  uint32_t *v9;
  int v10;
  glitch::collada::ps::CConeDomain::Self *v11;
  typedef uint32_t _g4_t_v12[3];
  typedef uint32_t _g4_t_v13[3];
  typedef uint32_t _g4_t_v14[3];
  typedef uint32_t _g4_t_v15[3];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v12)) > _g4_s0 ? (0u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v13)) > _g4_s1 ? (12u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v14)) > _g4_s2 ? (24u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v15)) > _g4_s3 ? (36u + sizeof(_g4_t_v15)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);

  v1 = *((uint32_t *)self + 2);
  if ( v1 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 4))(*((uint32_t *)self + 2));
    *((uint32_t *)self + 2) = 0;
  }
  switch ( *((uint32_t *)self + 1) )
  {
    case 0:
      v6 = (glitch::collada::ps::CBoxDomain::Self *)operator new(0x64u);
      glitch::collada::ps::CBoxDomain::Construct(v6, (float *)self + 4, (float *)self + 5, (float *)self + 3);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
      break;
    case 1:
      memset(v12, 0, sizeof(v12));
      v7 = (uint32_t *)operator new(0x24u);
      glitch::collada::ps::CSphereDomain::Construct(v7, v12, (uint32_t *)self + 3);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v7);
      break;
    case 2:
      v8 = (glitch::collada::ps::CCylinderDomain::Self *)operator new(0x50u);
      glitch::collada::ps::CCylinderDomain::Construct(v8, (float *)self + 5, (float *)self + 3);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v8);
      break;
    case 3:
      memset(v13, 0, sizeof(v13));
      v9 = (uint32_t *)operator new(0x1Cu);
      glitch::collada::ps::CPointDomain::Construct(v9, v13);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v9);
      break;
    case 4:
      memset(v14, 0, sizeof(v14));
      v10 = (int)(uintptr_t)(operator new(0x28u));
      glitch::collada::ps::CBlobDomain::CBlobDomain(v10, v14, (float *)self + 3);
      *((uint32_t *)self + 2) = v10;
      break;
    case 5:
      v11 = (glitch::collada::ps::CConeDomain::Self *)operator new(0x64u);
      glitch::collada::ps::CConeDomain::Construct(v11, (float *)self + 5, (float *)self + 4, (float *)self + 3);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v11);
      break;
    case 6:
      v4 = (glitch::collada::ps::CLineDomain::Self *)operator new(0x38u);
      glitch::collada::ps::CLineDomain::Construct(v4, (float *)self + 3);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4);
      break;
    case 7:
      v5 = (int)(uintptr_t)(operator new(0xA8u));
      glitch::collada::ps::CGeometryDomain::CGeometryDomain(v5, (volatile int32_t **)self + 6);
      *((uint32_t *)self + 2) = v5;
      break;
    default:
      memset(v15, 0, sizeof(v15));
      v2 = (uint32_t *)operator new(0x1Cu);
      glitch::collada::ps::CPointDomain::Construct(v2, v15);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v2);
      glitch::os::Printer::logf(2, (int)(uintptr_t)("unknown emitter shape, using point emitter."));
      break;
  }
  return glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModelTransform(self);
}


// ============================================================================
// Address:   0xd1fe40 (size: 90 bytes)
// Symbol:    _ZN6glitch7collada2ps27CParticleSystemEmitterModelC2Ev
// Demangled: glitch::collada::ps::CParticleSystemEmitterModel::CParticleSystemEmitterModel(void)
// ============================================================================
glitch::collada::ps::CParticleSystemEmitterModel::Self *glitch::collada::ps::CParticleSystemEmitterModel::Construct(
        glitch::collada::ps::CParticleSystemEmitterModel::Self *self,
        int *a2)
{
  int v2;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[1];
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0x40000000;
  *((uint32_t *)self + 4) = 0x40000000;
  *((uint32_t *)self + 5) = 0x40000000;
  *((uint32_t *)self + 6) = 0;
  *((uint8_t *)self + 28) = 1;
  return (glitch::collada::ps::CParticleSystemEmitterModel::Self *)((::CParticleSystemEmitterModel *)((glitch::collada::ps::CParticleSystemEmitterModel::Self *)glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel(self)));
}


// ============================================================================
// Address:   0xd1fea0 (size: 311 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystemC2Ev
// Demangled: glitch::collada::ps::CParticleSystem::CParticleSystem(void)
// ============================================================================
glitch::collada::ps::CParticleSystem::Self *glitch::collada::ps::CParticleSystem::Construct(
        glitch::collada::ps::CParticleSystem::Self *self,
        int *a2)
{
  int v2;
  glitch::collada::ps::CParticleSystem::Self *result;

  glitch::collada::ps::CParticleSystemGenerationModel::Construct((glitch::collada::ps::CParticleSystemGenerationModel::Self *)self, a2 + 1);
  glitch::collada::ps::CParticleSystemEmitterModel::Construct(
    (glitch::collada::ps::CParticleSystemEmitterModel::Self *)((char *)self + 44),
    a2 + 3);
  glitch::collada::ps::CParticleSystemLifeModel::Construct(
    (glitch::collada::ps::CParticleSystemLifeModel::Self *)((char *)self + 76),
    a2 + 5);
  glitch::collada::ps::CParticleSystemSizeModel::Construct(
    (glitch::collada::ps::CParticleSystemSizeModel::Self *)((char *)self + 92),
    a2 + 7);
  glitch::collada::ps::CParticleSystemMotionModel::Construct(
    (glitch::collada::ps::CParticleSystemMotionModel::Self *)((char *)self + 160),
    a2 + 9);
  glitch::collada::ps::CParticleSystemSpinModel::Construct(
    (glitch::collada::ps::CParticleSystemSpinModel::Self *)((char *)self + 276),
    a2 + 11);
  glitch::collada::ps::CParticleSystemColorModel::Construct(
    (glitch::collada::ps::CParticleSystemColorModel::Self *)((char *)self + 376),
    a2 + 13);
  glitch::collada::ps::CParticleSystemRenderDataModel::Construct(
    (glitch::collada::ps::CParticleSystemRenderDataModel::Self *)((char *)self + 468),
    a2 + 15);
  glitch::collada::ps::CParticleSystemForcesModel::Construct(
    (glitch::collada::ps::CParticleSystemForcesModel::Self *)((char *)self + 616),
    a2 + 17);
  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[19];
  *((uint32_t *)self + 11) = a2[20];
  *((uint32_t *)self + 19) = a2[21];
  *((uint32_t *)self + 23) = a2[22];
  *((uint32_t *)self + 40) = a2[23];
  *((uint32_t *)self + 69) = a2[24];
  *((uint32_t *)self + 94) = a2[25];
  *((uint32_t *)self + 117) = a2[26];
  result = (glitch::collada::ps::CParticleSystem::Self *)a2[27];
  *((uint32_t *)self + 154) = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)self + 159) = 0;
  *((uint8_t *)self + 640) = 0;
  *((uint32_t *)self + 163) = 0;
  return result;
}


// ============================================================================
// Address:   0xd1ffe0 (size: 345 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystemC1Ev
// Demangled: glitch::collada::ps::CParticleSystem::CParticleSystem(void)
// ============================================================================
void (**glitch::collada::ps::CParticleSystem::Construct(
        glitch::collada::ps::CParticleSystem::Self *self))(glitch::collada::ps::CParticleSystem::Self *__hidden self)
{
  glitch::collada::ps::IParticleContext::Construct((glitch::collada::ps::CParticleSystem::Self *)((char *)self + 656));
  glitch::collada::ps::CParticleSystemGenerationModel::Construct((glitch::collada::ps::CParticleSystemGenerationModel::Self *)self, (int *)((uint32_t)(uintptr_t)&off_20701A4));
  glitch::collada::ps::CParticleSystemEmitterModel::Construct(
    (glitch::collada::ps::CParticleSystemEmitterModel::Self *)((char *)self + 44),
    (int *)((uint32_t)(uintptr_t)&off_20701AC));
  glitch::collada::ps::CParticleSystemLifeModel::Construct(
    (glitch::collada::ps::CParticleSystemLifeModel::Self *)((char *)self + 76),
    (int *)((uint32_t)(uintptr_t)&off_20701B4));
  glitch::collada::ps::CParticleSystemSizeModel::Construct(
    (glitch::collada::ps::CParticleSystemSizeModel::Self *)((char *)self + 92),
    (int *)((uint32_t)(uintptr_t)&off_20701BC));
  glitch::collada::ps::CParticleSystemMotionModel::Construct(
    (glitch::collada::ps::CParticleSystemMotionModel::Self *)((char *)self + 160),
    (int *)((uint32_t)(uintptr_t)&off_20701C4));
  glitch::collada::ps::CParticleSystemSpinModel::Construct(
    (glitch::collada::ps::CParticleSystemSpinModel::Self *)((char *)self + 276),
    (int *)((uint32_t)(uintptr_t)&off_20701CC));
  glitch::collada::ps::CParticleSystemColorModel::Construct(
    (glitch::collada::ps::CParticleSystemColorModel::Self *)((char *)self + 376),
    (int *)((uint32_t)(uintptr_t)&off_20701D4));
  glitch::collada::ps::CParticleSystemRenderDataModel::Construct(
    (glitch::collada::ps::CParticleSystemRenderDataModel::Self *)((char *)self + 468),
    (int *)((uint32_t)(uintptr_t)&off_20701DC));
  glitch::collada::ps::CParticleSystemForcesModel::Construct(
    (glitch::collada::ps::CParticleSystemForcesModel::Self *)((char *)self + 616),
    (int *)((uint32_t)(uintptr_t)&off_20701E4));
  *((uint32_t *)self + 159) = 0;
  *((uint8_t *)self + 640) = 0;
  *((uint32_t *)self + 163) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207022C);
  *((uint32_t *)self + 164) = ((uint32_t)(uintptr_t)&off_20702F4);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_2070248);
  *((uint32_t *)self + 19) = ((uint32_t)(uintptr_t)&off_207025C);
  *((uint32_t *)self + 23) = ((uint32_t)(uintptr_t)&off_2070270);
  *((uint32_t *)self + 40) = ((uint32_t)(uintptr_t)&off_2070284);
  *((uint32_t *)self + 69) = ((uint32_t)(uintptr_t)&off_2070298);
  *((uint32_t *)self + 94) = ((uint32_t)(uintptr_t)&off_20702B0);
  *((uint32_t *)self + 117) = ((uint32_t)(uintptr_t)&off_20702C4);
  *((uint32_t *)self + 154) = ((uint32_t)(uintptr_t)&off_20702D8);
  return (void (**)(glitch::collada::ps::CParticleSystem::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20702D8));
}


// ============================================================================
// Address:   0xd20140 (size: 194 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemManager20createParticleSystemEij
// Demangled: glitch::collada::ps::CParticleSystemManager::createParticleSystem(int,unsigned int)
// ============================================================================
int glitch::collada::ps::CParticleSystemManager::createParticleSystem(pthread_mutex_t **self)
{
  glitch::collada::ps::CParticleSystem::Self *v1;
  int v2;
  int owner;
  int v5;

  glf::Mutex::Lock(self + 12);
  v1 = (glitch::collada::ps::CParticleSystem::Self *)operator new(0x358u);
  glitch::collada::ps::CParticleSystem::Construct(v1);
  v5 = (int)(uintptr_t)(*(self + 2));
  v2 = sub_4EBDC0(0xCu);
  if ( v2 != -8 )
    *(uint32_t *)(v2 + 8) = (uint32_t)(uintptr_t)(v1);
  sub_1901920(v2, v5);
  glitch::collada::ps::CParticleSystemManager::initParameterOffsets(
    (glitch::collada::ps::CParticleSystemManager::Self *)self,
    G4_MUTEX_OWNER((glitch::collada::ps::CParticleSystem::Self *)(*(self + 2))));
  *(uint32_t *)(G4_MUTEX_OWNER((*(self + 2))) + 636) = (uint32_t)(uintptr_t)(*(self + 2));
  owner = G4_MUTEX_OWNER((*(self + 2)));
  glf::Mutex::Unlock(self + 12);
  return owner;
}


// ============================================================================
// Address:   0xd20210 (size: 115 bytes)
// Symbol:    _ZN6glitch7collada2ps27CParticleSystemEmitterModelC1Ev
// Demangled: glitch::collada::ps::CParticleSystemEmitterModel::CParticleSystemEmitterModel(void)
// ============================================================================
glitch::collada::ps::CParticleSystemEmitterModel::Self *glitch::collada::ps::CParticleSystemEmitterModel::Construct(
        glitch::collada::ps::CParticleSystemEmitterModel::Self *self)
{
  glitch::collada::ps::IParticleContext::Construct((glitch::collada::ps::CParticleSystemEmitterModel::Self *)((char *)self + 32));
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint8_t *)self + 28) = 1;
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20704A8);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207048C);
  *((uint32_t *)self + 3) = 0x40000000;
  *((uint32_t *)self + 4) = 0x40000000;
  *((uint32_t *)self + 5) = 0x40000000;
  return (glitch::collada::ps::CParticleSystemEmitterModel::Self *)glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel(self);
}


// ============================================================================
// Address:   0xd215f0 (size: 707 bytes)
// Symbol:    _ZN6glitch7collada14createMaterialERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverERKN5boost13intrusive_ptrINS4_17CMaterialRendererEEERNS0_9SMaterialEPNS0_14CRootSceneNodeE
// Demangled: glitch::collada::createMaterial(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,boost::intrusive_ptr<glitch::video::CMaterialRenderer> const&,glitch::collada::SMaterial &,glitch::collada::CRootSceneNode *)
// ============================================================================
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **glitch::collada::createMaterial(
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1,
        int a2,
        glf::Thread::Self *a3,
        glitch::video::CMaterialRenderer::Self **a4,
        int a5,
        glitch::collada::CRootSceneNode::Self *a6)
{
  glitch::video::CMaterialRenderer::Self **v6;
  int v7;
  glitch::collada::CRootSceneNode::Self *v8;
  glitch::video::CMaterial::Self *v9;
  glitch::video::CMaterial::Self *v10;
  glitch::video::CMaterial::Self *v11;
  bool v12;
  glitch::video::CMaterial::Self *v13;
  uint16_t ParameterID;
  int v15;
  int v16;
  int v17;
  char TechniqueID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v19;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v21;
  typedef bool _g4_t_v22;
  typedef glitch::video::CMaterial::Self *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v25;
  typedef char _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef glitch::video::CMaterial::Self *_g4_t_v29;
  typedef glitch::video::CMaterial::Self *_g4_t_v30;
  typedef glf::Thread::Self *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_i;
  typedef glitch::video::CMaterial::Self *_g4_t_v38;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v39[7];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v23)) > _g4_s2 ? (32u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v24)) > _g4_s3 ? (32u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v25)) > _g4_s4 ? (32u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v26)) > _g4_s5 ? (32u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v27)) > _g4_s6 ? (32u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v28)) > _g4_s7 ? (32u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v29)) > _g4_s8 ? (32u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v30)) > _g4_s9 ? (32u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v31)) > _g4_s10 ? (36u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v32)) > _g4_s11 ? (44u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v33)) > _g4_s12 ? (48u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v34)) > _g4_s13 ? (56u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v35)) > _g4_s14 ? (60u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v36)) > _g4_s15 ? (64u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_i)) > _g4_s16 ? (68u + sizeof(_g4_t_i)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v38)) > _g4_s17 ? (72u + sizeof(_g4_t_v38)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_v39)) > _g4_s18 ? (84u + sizeof(_g4_t_v39)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 44u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 48u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 60u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 72u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);

  v39[3] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)&a1;
  v35 = a1;
  v6 = a4;
  v31 = a3;
  v32 = a2;
  v7 = a5;
  v8 = a6;
  v33 = (int)(uintptr_t)(a6);
  *a1 = nullptr;
  v9 = nullptr;
  if ( *v6 == nullptr )
    goto LABEL_29;
  // x86 0xd2165a: CMaterial::allocate(&ret, renderer, material.name, 0); the lift kept only sret
  glitch::video::CMaterial::allocate(&v38, (volatile int32_t **)v6, (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)*(char **)(uintptr_t)v7, 0);
  v10 = v38;
  if ( v38 != nullptr )
  {
    v23 = v38;
    sub_8B1B00((volatile int32_t *)v38);
    v10 = v23;
  }
  v11 = (glitch::video::CMaterial::Self *)(*v35);
  *v35 = (glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *)(v10);
  if ( v11 == nullptr )
    goto LABEL_8;
  v12 = *(uint32_t *)v11 == 2;
  _mm_mfence();
  if ( v12 )
  {
    v29 = v11;
    glitch::video::CMaterial::removeFromRootSceneNode(v11);
    v11 = v29;
  }
  if ( __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
  {
    v27 = (int)(uintptr_t)(v11);
    glitch::video::CMaterial::Destroy(v11);
    gll_operator_delete_arr(v27);
    v13 = v38;
    if ( v38 != nullptr )
      goto LABEL_9;
  }
  else
  {
LABEL_8:
    v13 = v38;
    if ( v38 != nullptr )
    {
LABEL_9:
      v12 = *(uint32_t *)v13 == 2;
      _mm_mfence();
      if ( v12 )
      {
        v30 = v13;
        glitch::video::CMaterial::removeFromRootSceneNode(v13);
        v13 = v30;
      }
      if ( __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
      {
        v28 = (int)(uintptr_t)(v13);
        glitch::video::CMaterial::Destroy(v13);
        gll_operator_delete_arr(v28);
      }
    }
  }
  v34 = *(uint32_t *)(v7 + 16);
  if ( v34 > 0 )
  {
    v36 = 0;
    for ( i = 0; i != v34; ++i )
    {
      while ( 1 )
      {
        v24 = v36 + v7 + 16 + *(uint32_t *)(v7 + 20) + 4;
        ParameterID = glitch::video::CMaterialRenderer::getParameterID(*v6, *(const char **)v24, 0);
        if ( ParameterID == 0xFFFF )
          break;
        sub_D20290(v32, v35, ParameterID, (uint32_t *)v24, v33);
LABEL_16:
        ++i;
        v36 += 24;
        if ( i == v34 )
          goto LABEL_26;
      }
      if ( *(uint32_t *)(v24 + 8) != 22 )
        goto LABEL_16;
      v15 = *(uint32_t *)(v24 + 20);
      v16 = 0;
      v12 = v15 == 0;
      v17 = v24 + v15 + 20;
      if ( !v12 )
        v16 = v17;
      v25 = *v6;
      v39[0] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(v16 + 4),
                                                                        nullptr,
                                                                        v22);
      TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(v25, (const glitch::core::SSharedString::Self *)v39);
      v19 = v39[0];
      if ( v39[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v39[0], 0xFFFFFFFF) == 1 )
      {
        v26 = TechniqueID;
        glitch::core::detail::SSharedStringHeapEntry::SData::release(v19, v21);
        TechniqueID = v26;
      }
      if ( TechniqueID == -1 )
        goto LABEL_16;
      v36 += 24;
      *((uint8_t *)*v35 + 8) = TechniqueID;
    }
  }
LABEL_26:
  if ( byte_20BAD40 == 0 )
    glitch::video::IVideoDriver::forceCommitShader(v31, (int)(uintptr_t)(v35));
  v8 = (glitch::collada::CRootSceneNode::Self *)v33;
  v9 = (glitch::video::CMaterial::Self *)(*v35);
LABEL_29:
  glitch::video::CMaterial::setRootSceneNode(v9, v8);
  return v35;
}


// ============================================================================
// Address:   0xd218c0 (size: 486 bytes)
// Symbol:    _ZN6glitch7collada15CColladaFactory14createMaterialERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_9SMaterialEPNS0_14CRootSceneNodeE
// Demangled: glitch::collada::CColladaFactory::createMaterial(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SMaterial *,glitch::collada::CRootSceneNode *)
// ============================================================================
glitch::video::CMaterial::Self **glitch::collada::CColladaFactory::createMaterial(
        glitch::collada::CRootSceneNode::Self *a1,
        int a2,
        int a3,
        glf::Thread::Self *a4,
        int a5,
        glitch::collada::CRootSceneNode::Self *a6)
{
  glitch::collada::CRootSceneNode::Self *v6;
  glitch::video::CMaterial::Self **v7;
  int v8;
  glitch::video::CMaterial::Self *v10;
  glitch::video::CMaterial::Self *v11;
  bool v12;
  glitch::video::CMaterial::Self *v13;
  glitch::video::CMaterialRenderer::Self *v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef glitch::video::CMaterial::Self *_g4_t_v17;
  typedef glf::Thread::Self *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v20[4];
  typedef glitch::video::CMaterial::Self *_g4_t_v21[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v17)) > _g4_s2 ? (4u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v18)) > _g4_s3 ? (24u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v19)) > _g4_s4 ? (28u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v20)) > _g4_s5 ? (32u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v21)) > _g4_s6 ? (48u + sizeof(_g4_t_v21)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);

  v21[6] = (glitch::video::CMaterial::Self *)&a1;
  v6 = a6;
  v19 = a3;
  v7 = (glitch::video::CMaterial::Self **)a1;
  v18 = a4;
  v8 = a5;
  if ( a6 != nullptr )
  {
    v15 = a5;
    glitch::collada::CRootSceneNode::hasMaterial(a1, (const char *)a6, *(char **)(uintptr_t)a5); // x86: (sret, root, material->id)
    v8 = v15;
    if ( *v7 != nullptr )
      return v7;
  }
  else
  {
    *(uint32_t *)a1 = 0;
  }
  v16 = v8;
  {
    // x86 0xd219a6: factory->createMaterialRenderer(sret, factory, db, driver, effect,
    // material id + 1 (skips '#'), material name, root). The lift dropped every arg.
    uint32_t mat = (uint32_t)v16;
    uint32_t effOff = *(uint32_t *)(uintptr_t)(mat + 0x18);
    uint32_t effect = effOff != 0 ? mat + effOff + 0x18 : 0;
    uint32_t factory = *(uint32_t *)(uintptr_t)(v19 + 4);
    (*(void (**)(glitch::video::CMaterialRenderer::Self **, uint32_t, uint32_t, uint32_t, uint32_t, char *, char *, uint32_t))(*(uint32_t *)(uintptr_t)factory + 52))(
        v20, factory, (uint32_t)v19, (uint32_t)(uintptr_t)v18, effect,
        (char *)(uintptr_t)(*(uint32_t *)(uintptr_t)(mat + 0xC) + 1),
        *(char **)(uintptr_t)(mat + 8), (uint32_t)(uintptr_t)v6);
  }
  if ( v20[0] != nullptr )
  {
    glitch::collada::createMaterial((glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **)(v21), v19, v18, v20, v16, v6);
    v10 = v21[0];
    if ( v21[0] != nullptr )
    {
      v17 = v21[0];
      sub_8B1B00((volatile int32_t *)v21[0]);
      v10 = v17;
    }
    v11 = *v7;
    *v7 = v10;
    if ( v11 != nullptr )
    {
      v12 = *(uint32_t *)v11 == 2;
      _mm_mfence();
      if ( v12 )
        glitch::video::CMaterial::removeFromRootSceneNode(v11);
      if ( __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v11);
        gll_operator_delete_arr((int)(uintptr_t)(v11));
      }
    }
    v13 = v21[0];
    if ( v21[0] != nullptr )
    {
      v12 = *(uint32_t *)v21[0] == 2;
      _mm_mfence();
      if ( v12 )
        glitch::video::CMaterial::removeFromRootSceneNode(v13);
      if ( __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v13);
        gll_operator_delete_arr((int)(uintptr_t)(v13));
      }
    }
    v14 = v20[0];
    if ( v20[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v20[0], 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy(v14);
      gll_operator_delete_arr((int)(uintptr_t)(v14));
    }
  }
  return v7;
}


// ============================================================================
// Address:   0xd21ab0 (size: 468 bytes)
// Symbol:    _ZN6glitch7collada25CColladaFactoryChooseSkin14createMaterialERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_9SMaterialEPNS0_14CRootSceneNodeE
// Demangled: glitch::collada::CColladaFactoryChooseSkin::createMaterial(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SMaterial *,glitch::collada::CRootSceneNode *)
// ============================================================================
glitch::collada::CRootSceneNode::Self *glitch::collada::CColladaFactoryChooseSkin::createMaterial(
        glitch::collada::CRootSceneNode::Self *a1,
        int a2,
        int a3,
        glf::Thread::Self *a4,
        int a5,
        glitch::collada::CRootSceneNode::Self *a6)
{
  int v6;
  int v7;
  int v8;
  volatile int32_t **v9;
  uint8_t v10;
  int v11;
  int v13;
  char v14; // di
  int v15;
  int v16;
  int v17;
  uint8_t v18;
  int v19;
  int v20;

  glitch::collada::CColladaFactory::createMaterial(a1, a2, a3, a4, a5, a6);
  v6 = *(uint32_t *)a1;
  if ( *(uint32_t *)a1 != 0
    && (v7 = *(uint32_t *)(v6 + 4),
        v17 = *((uint32_t *)a4 + 113),
        v19 = *((uint32_t *)a4 + 119),
        v20 = *(uint8_t *)(v6 + 28),
        (v18 = *(uint8_t *)(v7 + 16)) != 0) )
  {
    v8 = 0;
    if ( *((uint32_t *)a4 + 119) == -1 )
    {
      v13 = *(uint32_t *)(v6 + 4);
      v14 = 0;
      while ( (*(uint8_t (**)(int, uint32_t))(a2 + 4))(v8 + *(uint32_t *)(v13 + 24), 0) == 0 )
      {
        ++v14;
        v8 += 12;
        if ( v14 == v18 )
          goto LABEL_10;
      }
      *(uint8_t *)(*(uint32_t *)a1 + 8) = v14;
      return a1;
    }
    else
    {
      v9 = (volatile int32_t **)(*((uint32_t *)a4 + 113) + 36);
      while ( 1 )
      {
        v15 = *(uint16_t *)(v7 + 12);
        glf::SpinLock::Lock(v9);
        v16 = *(uint32_t *)(*(uint32_t *)(v17 + 20) + 4 * v15);
        glf::SpinLock::Unlock((glf::SpinLock::Self *)v9);
        v10 = v8;
        v11 = *(uint32_t *)(v16 + 16);
        if ( v11 != 0 )
          v10 = *(uint8_t *)(v11 + v8 + *(uint8_t *)(v7 + 16) * (v20 + *(uint32_t *)(v17 + 88) * v19));
        if ( (*(uint8_t (**)(int, uint32_t))(a2 + 4))(*(uint32_t *)(v7 + 24) + 12 * v10, 0) != 0 )
          break;
        if ( v18 <= (uint8_t)++v8 )
          goto LABEL_10;
      }
      *(uint8_t *)(*(uint32_t *)a1 + 8) = v8;
      return a1;
    }
  }
  else
  {
LABEL_10:
    glitch::os::Printer::logf(2, (int)(uintptr_t)("WARNING: Cannot find technique for skinning method, keeping the same."));
    return a1;
  }
}


// ============================================================================
// Address:   0xd21c90 (size: 96 bytes)
// Symbol:    _ZN6glitch7collada15CColladaFactory14createMaterialERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverERKN5boost13intrusive_ptrINS5_17CMaterialRendererEEEPNS0_9SMaterialEPNS0_14CRootSceneNodeE
// Demangled: glitch::collada::CColladaFactory::createMaterial(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,boost::intrusive_ptr<glitch::video::CMaterialRenderer> const&,glitch::collada::SMaterial *,glitch::collada::CRootSceneNode *)
// ============================================================================
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **glitch::collada::CColladaFactory::createMaterial(
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1,
        int a2,
        int a3,
        glf::Thread::Self *a4,
        glitch::video::CMaterialRenderer::Self **a5,
        int a6,
        glitch::collada::CRootSceneNode::Self *a7)
{
  glitch::collada::createMaterial(a1, a3, a4, a5, a6, a7);
  return a1;
}


// ============================================================================
// Address:   0xd23980 (size: 440 bytes)
// Symbol:    _ZN6glitch7collada22createMaterialRendererERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPKcRKNS0_11SEffectListEPNS0_14CRootSceneNodeERNS0_15CColladaFactoryE
// Demangled: glitch::collada::createMaterialRenderer(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,char const*,glitch::collada::SEffectList const&,glitch::collada::CRootSceneNode *,glitch::collada::CColladaFactory &)
// ============================================================================
glitch::video::CMaterialRenderer::Self **glitch::collada::createMaterialRenderer(
        glitch::video::CMaterialRenderer::Self **self,
        const glitch::collada::CColladaDatabase::Self *a2,
        glitch::video::IVideoDriver::Self *a3,
        const char *a4,
        const glitch::collada::SEffectList *a5,
        glitch::collada::CRootSceneNode::Self *a6,
        glitch::collada::CColladaFactory::Self *a7)
{
  glitch::video::CMaterialRenderer::Self **v7;
  glitch::video::IVideoDriver::Self *v8;
  int v9;
  glitch::video::CMaterialRenderer::Self *v11;
  glitch::video::CMaterialRenderer::Self *v12;
  glitch::video::CMaterialRenderer::Self *v13;
  volatile int32_t *v14;
  glitch::video::CMaterialRenderer::Self *v15;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v16;
  typedef volatile int32_t *_g4_t_v17;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v18;
  typedef volatile int32_t *_g4_t_v19[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v18)) > _g4_s2 ? (32u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v19)) > _g4_s3 ? (48u + sizeof(_g4_t_v19)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);

  v19[6] = (volatile int32_t *)&self;
  v7 = self;
  v8 = a3;
  *self = nullptr;
  v9 = (*(int (**)(glitch::video::IVideoDriver::Self *))(*(uint32_t *)v8 + 64))(v8);
  if ( (v9 & 7) != 0 )
    return v7;
  if ( (v9 & 0x18) == 0 )
  {
    if ( (v9 & 0x260) != 0 || (v9 & 0x180) != 0 || v9 != 0 )
      return v7;
    glitch::collada::createMaterialRendererForProfile_collada_SProfileNullTrai_a259b7((glitch::video::CMaterialRenderer::Self **)v19, (int)(uintptr_t)a2, (glitch::video::CMaterialRendererManager::Self **)a3, (char *)a4, (uint32_t *)a5, (int)(uintptr_t)a6, (char *)a7);
    v14 = v19[0];
    if ( v19[0] != nullptr )
    {
      v17 = v19[0];
      sub_8B1B00(v19[0]);
      v14 = v17;
    }
    v15 = *v7;
    *v7 = (glitch::video::CMaterialRenderer::Self *)v14;
    if ( v15 != nullptr && __sync_fetch_and_add((volatile int32_t *)v15, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy(v15);
      gll_operator_delete_arr((int)(uintptr_t)(v15));
    }
    v13 = (glitch::video::CMaterialRenderer::Self *)v19[0];
    if ( v19[0] == nullptr )
      return v7;
LABEL_13:
    if ( __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy(v13);
      gll_operator_delete_arr((int)(uintptr_t)(v13));
    }
    return v7;
  }
  ((glitch::video::CMaterialRenderer::Self **(*)(glitch::video::CMaterialRenderer::Self **, int, void *, char *, uint32_t *, int, int))&glitch::collada::createMaterialRendererForProfile_collada_SProfileGLES2Tra_bac17a)((glitch::video::CMaterialRenderer::Self **)&v18, (int)(uintptr_t)a2, (void *)a3, (char *)a4, (uint32_t *)a5, (int)(uintptr_t)a6, (int)(uintptr_t)a7);
  v11 = v18;
  if ( v18 != nullptr )
  {
    v16 = v18;
    sub_8B1B00((volatile int32_t *)v18);
    v11 = v16;
  }
  v12 = *v7;
  *v7 = v11;
  if ( v12 != nullptr && __sync_fetch_and_add((volatile int32_t *)v12, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v12);
    gll_operator_delete_arr((int)(uintptr_t)(v12));
  }
  v13 = v18;
  if ( v18 != nullptr )
    goto LABEL_13;
  return v7;
}


// ============================================================================
// Address:   0xd23b40 (size: 1213 bytes)
// Symbol:    _ZN6glitch7collada15CColladaFactory22createMaterialRendererERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_7SEffectEPKcSB_PNS0_14CRootSceneNodeE
// Demangled: glitch::collada::CColladaFactory::createMaterialRenderer(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SEffect *,char const*,char const*,glitch::collada::CRootSceneNode *)
// ============================================================================
// Hex-Rays failed on this function, so it is hand-ported from the x86 asm.
// x86 stack order: (sret, this, db, driver, effect, name, techName, root).
extern "C" uint8_t g4_rwdata_image[];
namespace {
inline uint32_t g4cmr_rw(uint32_t va) { return (uint32_t)(uintptr_t)(g4_rwdata_image + (va - 0x20307e0u)); }
typedef glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> g4cmr_coll;
// mgr->collection entry for id, or SIDedCollection::Invalid (x86 0x20e0f04)
uint32_t g4cmr_lookup(uint32_t mgr, unsigned id) {
  uint32_t p = g4cmr_rw(0x20e0f04u);
  uint32_t arr = *(uint32_t *)(uintptr_t)(mgr + 0x14);
  if (id < ((*(uint32_t *)(uintptr_t)(mgr + 0x18) - arr) >> 2)) {
    uint32_t e = *(uint32_t *)(uintptr_t)(arr + 4 * id);
    if (e != 0) p = e + 0x18;
  }
  return *(uint32_t *)(uintptr_t)p;
}
}

extern "C" uint32_t *g4_CColladaFactory_createMaterialRenderer(uint32_t *sret, uint32_t self, uint32_t db, uint32_t driver,
                                                               uint32_t effect, char *name, char *techName, uint32_t root)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d23b40)((uint32_t)(uintptr_t)sret, (uint32_t)self, (uint32_t)db, (uint32_t)driver, (uint32_t)effect, (uint32_t)(uintptr_t)name, (uint32_t)(uintptr_t)techName, (uint32_t)root);
}



// ============================================================================
// Address:   0xd24000 (size: 1877 bytes)
// Symbol:    _ZN6glitch7collada2ps29CParticleSystemBillboardBaker15getParticleAxisEPNS1_15CParticleSystemERNS_4core8vector3dIfEES8_
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::getParticleAxis(glitch::collada::ps::CParticleSystem::Self *,glitch::core::vector3d<float> &,glitch::core::vector3d<float> &)
// ============================================================================
float *glitch::collada::ps::CParticleSystemBillboardBaker::getParticleAxis(
        int a1,
        uint32_t *a2,
        float *a3,
        float *a4)
{
  char *v4;
  float *result;
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm7_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  float v23; // xmm1_4
  float v24; // xmm6_4
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm7_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm6_4
  float v31; // xmm2_4
  float v32; // xmm1_4
  float v33; // xmm2_4
  float *v34;
  float v35; // xmm2_4
  float v36; // xmm5_4
  float v37; // xmm2_4
  float v38; // xmm6_4
  float v39; // xmm5_4
  float v40; // xmm2_4
  float v41; // xmm0_4
  float v42; // xmm2_4
  float v43; // xmm5_4
  float v44; // xmm0_4
  float v45; // xmm6_4
  float v46; // xmm7_4
  float v47; // xmm6_4
  float v48; // xmm6_4
  float v49; // xmm5_4
  float v50; // xmm2_4
  float v51; // xmm0_4
  float v52; // xmm1_4
  float v53; // xmm0_4
  int v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float *v62;

  v4 = (char *)a2 + *(uint32_t *)(*a2 - 12);
  result = *((float **)v4 + 1);
  v54 = (int)(uintptr_t)(result);
  if ( (int)(uintptr_t)(result) <= 3 )
  {
    result = *((float **)v4 + 47);
    v62 = *((float **)v4 + 30);
    v6 = result[4];
    v7 = *result;
    v55 = result[8];
    v8 = (float)((float)(v6 * v6) + (float)(v7 * v7)) + (float)(v55 * v55);
    if ( v8 != 0.0 )
    {
      v9 = 1.0 / fsqrt(v8);
      v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
      v7 = v7 * v10;
      v6 = v6 * v10;
      v55 = v10 * v55;
    }
    v59 = result[9];
    v60 = result[5];
    v61 = result[1];
    v11 = (float)((float)(v60 * v60) + (float)(v61 * v61)) + (float)(v59 * v59);
    if ( v11 != 0.0 )
    {
      v12 = fsqrt(v11);
      v13 = (float)((float)((float)(v11 * (float)(1.0 / v12)) * (float)(1.0 / v12)) + -3.0)
          * (float)((float)(1.0 / v12) * -0.5);
      v61 = v61 * v13;
      v60 = v60 * v13;
      v59 = v13 * v59;
    }
    v14 = result[6];
    v15 = result[2];
    v16 = result[10];
    v17 = (float)((float)(v14 * v14) + (float)(v15 * v15)) + (float)(v16 * v16);
    if ( v17 != 0.0 )
    {
      v18 = 1.0 / fsqrt(v17);
      v19 = (float)((float)((float)(v17 * v18) * v18) + -3.0) * (float)(v18 * -0.5);
      v15 = v15 * v19;
      v14 = v14 * v19;
      v16 = v16 * v19;
    }
    if ( v54 == 1 )
    {
      if ( v4[32] != 0 )
      {
        result = sub_A0A330(v62, a3, (float *)v4 + 2);
        v43 = *a3;
        v44 = a3[1];
        v58 = a3[2];
      }
      else
      {
        v43 = *((float *)v4 + 2);
        *a3 = v43;
        v44 = *((float *)v4 + 3);
        a3[1] = v44;
        v58 = *((float *)v4 + 4);
        a3[2] = v58;
      }
      v45 = (float)((float)(v44 * v44) + (float)(v43 * v43)) + (float)(v58 * v58);
      if ( v45 != 0.0 )
      {
        v46 = 1.0 / fsqrt(v45);
        v47 = (float)((float)((float)(v45 * v46) * v46) + -3.0) * (float)(v46 * -0.5);
        v43 = v43 * v47;
        v44 = v44 * v47;
        *a3 = v43;
        a3[1] = v44;
        v58 = v47 * v58;
        a3[2] = v58;
      }
      v48 = (float)(v44 * v15) - (float)(v43 * v14);
      v49 = (float)(v43 * v16) - (float)(v15 * v58);
      v50 = (float)(v14 * v58) - (float)(v16 * v44);
      a4[2] = v48;
      *a4 = v50;
      a4[1] = v49;
      v51 = (float)((float)(v49 * v49) + (float)(v50 * v50)) + (float)(v48 * v48);
      if ( v51 != 0.0 )
      {
        v52 = 1.0 / fsqrt(v51);
        v53 = (float)((float)((float)(v51 * v52) * v52) + -3.0) * (float)(v52 * -0.5);
        *a4 = v50 * v53;
        a4[1] = v49 * v53;
        a4[2] = v53 * v48;
        v20 = *a3;
        v21 = a3[1];
        v22 = a3[2];
        goto LABEL_13;
      }
    }
    else if ( v54 <= 1 )
    {
      if ( v54 == 0 )
      {
        *a3 = v7;
        a3[2] = v55;
        a3[1] = v6;
        *a4 = v61;
        a4[1] = v60;
        a4[2] = v59;
        v20 = *a3;
        v21 = a3[1];
        v22 = a3[2];
        goto LABEL_13;
      }
    }
    else
    {
      if ( v54 == 2 )
      {
        if ( v4[32] != 0 )
        {
          result = sub_A0A330(v62, a4, (float *)v4 + 5);
          v24 = *a4;
          v25 = a4[1];
          v56 = a4[2];
        }
        else
        {
          v24 = *((float *)v4 + 5);
          *a4 = v24;
          v25 = *((float *)v4 + 6);
          a4[1] = v25;
          v56 = *((float *)v4 + 7);
          a4[2] = v56;
        }
        v26 = (float)((float)(v25 * v25) + (float)(v24 * v24)) + (float)(v56 * v56);
        if ( v26 != 0.0 )
        {
          v27 = 1.0 / fsqrt(v26);
          v28 = (float)((float)((float)(v26 * v27) * v27) + -3.0) * (float)(v27 * -0.5);
          v24 = v24 * v28;
          v25 = v25 * v28;
          *a4 = v24;
          a4[1] = v25;
          v56 = v28 * v56;
          a4[2] = v56;
        }
        v29 = v24 * v14;
        v30 = v24 * v16;
        v22 = v29 - (float)(v25 * v15);
        v20 = (float)(v16 * v25) - (float)(v14 * v56);
        v21 = (float)(v15 * v56) - v30;
        a3[2] = v22;
        *a3 = v20;
        a3[1] = v21;
        v31 = (float)((float)(v21 * v21) + (float)(v20 * v20)) + (float)(v22 * v22);
        if ( v31 != 0.0 )
        {
          v32 = 1.0 / fsqrt(v31);
          v33 = (float)((float)((float)(v31 * v32) * v32) + -3.0) * (float)(v32 * -0.5);
          v20 = v20 * v33;
          v21 = v21 * v33;
          v22 = v22 * v33;
        }
        goto LABEL_13;
      }
      if ( v54 == 3 )
      {
        if ( v4[32] != 0 )
        {
          sub_A0A330(v62, a3, (float *)v4 + 2);
          result = sub_A0A330(v62, a4, (float *)((char *)a2 + *(uint32_t *)(*a2 - 12) + 20));
        }
        else
        {
          *a3 = *((float *)v4 + 2);
          a3[1] = *((float *)v4 + 3);
          a3[2] = *((float *)v4 + 4);
          v34 = (float *)((char *)a2 + *(uint32_t *)(*a2 - 12));
          *a4 = v34[5];
          a4[1] = v34[6];
          result = *((float **)v34 + 7);
          *((uint32_t *)a4 + 2) = (uint32_t)(uintptr_t)(result);
        }
        v20 = *a3;
        v21 = a3[1];
        v22 = a3[2];
        v35 = (float)((float)(v21 * v21) + (float)(v20 * v20)) + (float)(v22 * v22);
        if ( v35 != 0.0 )
        {
          v36 = 1.0 / fsqrt(v35);
          v37 = (float)((float)((float)(v35 * v36) * v36) + -3.0) * (float)(v36 * -0.5);
          v20 = v20 * v37;
          v21 = v21 * v37;
          v22 = v22 * v37;
          *a3 = v20;
          a3[1] = v21;
          a3[2] = v22;
        }
        v38 = *a4;
        v39 = a4[1];
        v57 = a4[2];
        v40 = (float)((float)(v39 * v39) + (float)(v38 * v38)) + (float)(v57 * v57);
        if ( v40 == 0.0 )
          goto LABEL_13;
        v41 = 1.0 / fsqrt(v40);
        v42 = (float)((float)((float)(v40 * v41) * v41) + -3.0) * (float)(v41 * -0.5);
        *a4 = v38 * v42;
        a4[1] = v39 * v42;
        a4[2] = v42 * v57;
      }
    }
    v20 = *a3;
    v21 = a3[1];
    v22 = a3[2];
LABEL_13:
    a3[2] = v22 * 0.5;
    *a3 = v20 * 0.5;
    a3[1] = v21 * 0.5;
    *a4 = *a4 * 0.5;
    v23 = 0.5 * a4[2];
    a4[1] = a4[1] * 0.5;
    a4[2] = v23;
  }
  return result;
}


// ============================================================================
// Address:   0xd24760 (size: 9745 bytes)
// Symbol:    _ZN6glitch7collada2ps29CParticleSystemBillboardBaker4bakeEPNS1_15CParticleSystemEPKNS_5scene11CMeshBufferEPNS_5video14CVertexStreamsERKN5boost13intrusive_ptrINS9_9CMaterialEEEjPNS9_13SVertexStream10SMapBufferINS_4core8vector3dIfEEEEPNSJ_INSK_8vector2dIfEEEEPNSJ_INS9_6SColorEEESO_
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::bake(glitch::collada::ps::CParticleSystem::Self *,glitch::scene::CMeshBuffer const*,glitch::video::CVertexStreams *,boost::intrusive_ptr<glitch::video::CMaterial> const&,unsigned int,glitch::video::SVertexStream::SMapBuffer<glitch::core::vector3d<float>> *,glitch::video::SVertexStream::SMapBuffer<glitch::core::vector2d<float>> *,glitch::video::SVertexStream::SMapBuffer<glitch::video::SColor> *,glitch::video::SVertexStream::SMapBuffer<glitch::core::vector3d<float>> *)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
int glitch::collada::ps::CParticleSystemBillboardBaker::bake(
        glitch::collada::ps::IParticleSystemBaker::Self *a1,
        glitch::collada::ps::CParticleSystem::Self *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39,
        glitch::video::IBuffer::Self ***a40,
        glitch::video::IBuffer::Self ***a41,
        int a42,
        int a43,
        int a44,
        glitch::video::IBuffer::Self ***a45,
        glitch::video::IBuffer::Self ***a46,
        int a47,
        int a48,
        int a49,
        int a50,
        int a51,
        int a52,
        int a53,
        int a54,
        int a55,
        int a56,
        int a57,
        int a58,
        uint16_t a59,
        int a60,
        int a61,
        int a62,
        int a63,
        uint16_t a64)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d24760)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}


// ============================================================================
// Address:   0xd26d80 (size: 2986 bytes)
// Symbol:    _ZN6glitch7collada2ps24CParticleSystemSpinModel9initPSpinEN9__gnu_cxx17__normal_iteratorIPPNS1_9SParticleESt6vectorIS6_NS_4core10SAllocatorIS6_LNS_6memory13E_MEMORY_HINTE0EEEEEESF_
// Demangled: glitch::collada::ps::CParticleSystemSpinModel::initPSpin(__gnu_cxx::__normal_iterator<glitch::collada::ps::SParticle **,std::vector<glitch::collada::ps::SParticle *,glitch::core::SAllocator<glitch::collada::ps::SParticle *,(glitch::memory::E_MEMORY_HINT)0>>>,__gnu_cxx::__normal_iterator<glitch::collada::ps::SParticle **,std::vector<glitch::collada::ps::SParticle *,glitch::core::SAllocator<glitch::collada::ps::SParticle *,(glitch::memory::E_MEMORY_HINT)0>>>)
// ============================================================================
float *glitch::collada::ps::CParticleSystemSpinModel::initPSpin(int a1, float **a2, float **a3)
{
  float **v3;
  int v4;
  float *result;
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  int v13;
  int v14;
  float v15; // xmm3_4
  int v16;
  int v17;
  int v18;
  float v19; // xmm0_4
  long double v20; // fst6
  char v22; // c2
  float v23; // xmm3_4
  float v24; // xmm4_4
  float v25; // xmm2_4
  float v26; // xmm0_4
  float v27; // xmm4_4
  bool v28; // cc
  float v29; // xmm2_4
  float v30; // xmm0_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  int v33;
  int v34;
  int v35;
  double v36; // xmm0_8
  int v37;
  double v38; // xmm2_8
  int v39;
  float v40; // xmm0_4
  float v41; // xmm2_4
  float v42; // xmm4_4
  float v43; // xmm7_4
  float v44; // xmm5_4
  float v45; // xmm3_4
  float v46; // xmm6_4
  float v47; // xmm4_4
  float v48; // xmm2_4
  float v49; // xmm0_4
  float v50; // xmm6_4
  float v51; // xmm4_4
  float v52; // xmm2_4
  float v53; // xmm3_4
  float v54; // xmm2_4
  float *v55;
  float v56; // xmm0_4
  float v57; // xmm0_4
  int v58;
  float v59; // xmm3_4
  float *v60;
  float v61; // xmm4_4
  float v62; // xmm2_4
  float v63; // xmm0_4
  float v64; // xmm3_4
  float v65; // xmm3_4
  float v66; // xmm2_4
  long double v67; // fst6
  char v69; // c2
  float v70; // xmm5_4
  float v71; // xmm4_4
  float v72; // xmm3_4
  float *v73;
  float v74; // xmm2_4
  float v75; // xmm5_4
  float v76; // xmm3_4
  float v77; // xmm2_4
  float v78; // xmm2_4
  float v79; // xmm0_4
  long double v80; // fst6
  char v82; // c2
  long double v83; // fst6
  char v85; // c2
  float v86;
  float v87;
  float v88;
  float v89;
  float v90;
  float v91;
  float v92;
  float v93;
  float v94;
  float *v95;
  float *v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float *v103;
  float v104;
  float v105;
  float v106;
  float v107;
  int v108;

  v3 = a2;
  v4 = *(uint32_t *)(*(uint32_t *)a1 - 12) + a1;
  result = *(float **)(v4 + 188);
  v100 = *result;
  v101 = result[1];
  v97 = result[4];
  v98 = result[5];
  v99 = result[8];
  v102 = result[9];
  v106 = *(float *)(a1 + 72);
  v105 = *(float *)(a1 + 76);
  v104 = *(float *)(a1 + 80);
  if ( *(uint8_t *)(v4 + 69) != 0 )
  {
    v6 = *(float *)(v4 + 72);
    if ( v6 < -0.001f )
    {
      v7 = *(float *)(v4 + 76);
      v8 = *(float *)(v4 + 80);
LABEL_4:
      v106 = v6 * v106;
      v105 = v7 * v105;
      v104 = v8 * v104;
      goto LABEL_5;
    }
    v7 = *(float *)(v4 + 76);
    if ( v6 > 0.001f || v7 < -0.001f )
    {
      v8 = *(float *)(v4 + 80);
      goto LABEL_4;
    }
    v8 = *(float *)(v4 + 80);
    if ( v7 > 0.001f || v8 < -0.001f || v8 > 0.001f )
      goto LABEL_4;
  }
LABEL_5:
  if ( a3 != a2 )
  {
    v107 = *(float *)(v4 + 52) - *(float *)(v4 + 60);
    while ( 1 )
    {
      v107 = v107 + *(float *)(v4 + 64);
      v56 = 0.0;
      if ( *(float *)(a1 + 8) != 0.0 )
      {
        v57 = *(float *)(a1 + 12);
        if ( v57 == 0.0 )
        {
          v58 = 3399 * ((int32_t)*(uint32_t *)(v4 + 100) / -44488) + 48271 * ((int32_t)*(uint32_t *)(v4 + 100) % 44488);
          *(uint32_t *)(v4 + 100) = v58;
          if ( v58 < 0 )
          {
            v58 += 0x7FFFFFFF;
            *(uint32_t *)(v4 + 100) = v58;
          }
          v59 = (double)v58 * 4.656612875245797e-10;
        }
        else
        {
          v90 = glitch::collada::ps::CSmoothRandomGenerator::rand(
                  (glitch::collada::ps::CSmoothRandomGenerator::Self *)(v4 + 108),
                  7u,
                  v57,
                  LODWORD(v107));
          v59 = v90;
        }
        v56 = (float)((float)(*(float *)(a1 + 8) + *(float *)(a1 + 8)) * v59) - *(float *)(a1 + 8);
      }
      (*v3)[35] = v56 + *(float *)(a1 + 4);
      (*v3)[29] = *(float *)(a1 + 84) * (*v3)[35];
      v60 = *v3;
      v61 = (*v3)[26];
      if ( v61 < -0.001f )
        break;
      v9 = v60[27];
      if ( v61 > 0.001f || v9 < -0.001f )
        goto LABEL_49;
      v10 = v60[28];
      if ( v9 <= 0.001f && v10 >= -0.001f && v10 <= 0.001f )
      {
        v60[36] = v106;
        v60[37] = v105;
        v60[38] = v104;
        goto LABEL_13;
      }
LABEL_50:
      v62 = v60[24] / v9;
      v63 = v60[25] / v10;
      v64 = v60[23];
      v60[37] = v62 * v105;
      v60[38] = v63 * v104;
      v60[36] = (float)(v64 / v61) * v106;
LABEL_13:
      v11 = 0.0;
      if ( *(float *)(a1 + 20) != 0.0 )
      {
        v12 = *(float *)(a1 + 24);
        if ( v12 == 0.0 )
        {
          v13 = *(uint32_t *)(*(uint32_t *)a1 - 12) + a1;
          v14 = 3399 * ((int32_t)*(uint32_t *)(v13 + 100) / -44488) + 48271 * ((int32_t)*(uint32_t *)(v13 + 100) % 44488);
          *(uint32_t *)(v13 + 100) = v14;
          if ( v14 < 0 )
          {
            v14 += 0x7FFFFFFF;
            *(uint32_t *)(v13 + 100) = v14;
          }
          v15 = (double)v14 * 4.656612875245797e-10;
        }
        else
        {
          v91 = glitch::collada::ps::CSmoothRandomGenerator::rand(
                  (glitch::collada::ps::CSmoothRandomGenerator::Self *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 108),
                  8u,
                  v12,
                  LODWORD(v107));
          v15 = v91;
        }
        v11 = (float)((float)(*(float *)(a1 + 20) + *(float *)(a1 + 20)) * v15) - *(float *)(a1 + 20);
      }
      v16 = *(uint32_t *)(a1 + 64);
      if ( v16 == 2 )
      {
        v70 = (*v3)[3];
        v71 = (*v3)[4];
        v72 = (*v3)[5];
        v73 = *(float **)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 188);
        v96 = *v3;
        v74 = (float)((float)((float)(*v73 * v70) + (float)(v73[4] * v71)) + v73[12]) + (float)(v73[8] * v72);
        v75 = (float)((float)((float)(v70 * v73[1]) + (float)(v71 * v73[5])) + v73[13]) + (float)(v72 * v73[9]);
        v28 = v74 <= 0.0;
        v76 = (float)(v75 * v75) + (float)(v74 * v74);
        v77 = 1.0 / fsqrt(v76);
        v92 = acosf((float)((float)((float)((float)(v76 * v77) * v77) + -3.0) * (float)(v77 * -0.5)) * v75);
        if ( v28 )
          v78 = -v92;
        else
          v78 = v92;
        v79 = (float)(v11 + *(float *)(a1 + 16)) * 0.017453292f;
        v80 = (float)(v78 + v79);
        do
          v80 = __FPREM__(v80, 6.2831855f);
        while ( v82 != 0 );
        v96[30] = v80;
        v83 = v79;
        do
          v83 = __FPREM__(v83, 6.2831855f);
        while ( v85 != 0 );
        (*v3)[34] = v83;
      }
      else
      {
        if ( v16 != 0 )
        {
          if ( v16 == 1 )
          {
            v67 = (float)((float)(v11 + *(float *)(a1 + 16)) * 0.017453294f);
            do
              v67 = __FPREM__(v67, 6.2831855f);
            while ( v69 != 0 );
            (*v3)[30] = v67;
          }
        }
        else
        {
          v103 = *v3;
          v17 = *(uint32_t *)(*(uint32_t *)a1 - 12) + a1;
          v18 = 3399 * ((int32_t)*(uint32_t *)(v17 + 100) / -44488) + 48271 * ((int32_t)*(uint32_t *)(v17 + 100) % 44488);
          *(uint32_t *)(v17 + 100) = v18;
          if ( v18 < 0 )
          {
            v18 += 0x7FFFFFFF;
            *(uint32_t *)(v17 + 100) = v18;
          }
          v19 = (double)v18 * 4.656612875245797e-10;
          v20 = (float)(v19 * 6.2831855f);
          do
            v20 = __FPREM__(v20, 6.2831855f);
          while ( v22 != 0 );
          v103[30] = v20;
        }
        if ( *(int *)(a1 + 68) > 0 )
        {
          v23 = (*v3)[3];
          v24 = (*v3)[4];
          v25 = (*v3)[5];
          v95 = *v3;
          v26 = (float)((float)(v97 * v24) + (float)(v100 * v23)) + (float)(v99 * v25);
          v27 = (float)((float)(v24 * v98) + (float)(v23 * v101)) + (float)(v25 * v102);
          v28 = v26 <= 0.0;
          v29 = (float)(v27 * v27) + (float)(v26 * v26);
          v30 = 1.0 / fsqrt(v29);
          v86 = acosf((float)((float)((float)((float)(v29 * v30) * v30) + -3.0) * (float)(v30 * -0.5)) * v27);
          if ( v28 )
            v31 = -v86;
          else
            v31 = v86;
          v95[34] = v31 + v95[30];
        }
      }
      v32 = *(float *)(a1 + 52);
      if ( v32 == 0.0 && *(float *)(a1 + 56) == 0.0 && *(float *)(a1 + 60) == 0.0 )
      {
        v108 = *(uint32_t *)(*(uint32_t *)a1 - 12) + a1;
        v33 = 3399 * ((int32_t)*(uint32_t *)(v108 + 100) / -44488) + 48271 * ((int32_t)*(uint32_t *)(v108 + 100) % 44488);
        v34 = v33 + (v33 < 0 ? 0x7FFFFFFF : 0);
        v36 = (double)v34 * 4.656612875245797e-10;
        v35 = 48271 * (v34 % 44488) + 3399 * (v34 / -44488);
        v37 = v35 + (v35 < 0 ? 0x7FFFFFFF : 0);
        v38 = (double)v37 * 4.656612875245797e-10;
        v39 = 3399 * (v37 / -44488) + 48271 * (v37 % 44488);
        *(uint32_t *)(v108 + 100) = v39;
        v40 = v36;
        v41 = v38;
        if ( v39 < 0 )
        {
          v39 += 0x7FFFFFFF;
          *(uint32_t *)(v108 + 100) = v39;
        }
        v42 = (double)v39 * 4.656612875245797e-10;
      }
      else
      {
        v87 = glitch::collada::ps::CSmoothRandomGenerator::rand(
                (glitch::collada::ps::CSmoothRandomGenerator::Self *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 108),
                0xBu,
                v32,
                LODWORD(v107));
        v93 = v87;
        v88 = glitch::collada::ps::CSmoothRandomGenerator::rand(
                (glitch::collada::ps::CSmoothRandomGenerator::Self *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 108),
                0xAu,
                *(float *)(a1 + 52),
                LODWORD(v107));
        v94 = v88;
        v89 = glitch::collada::ps::CSmoothRandomGenerator::rand(
                (glitch::collada::ps::CSmoothRandomGenerator::Self *)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 108),
                9u,
                *(float *)(a1 + 52),
                LODWORD(v107));
        v42 = v89;
        v40 = v93;
        v41 = v94;
      }
      v43 = *(float *)(a1 + 40);
      v44 = *(float *)(a1 + 44);
      v45 = *(float *)(a1 + 48);
      v46 = (float)(v43 + v43) * v42;
      v47 = (float)(v44 + v44) * v41;
      v48 = (float)(v45 + v45) * v40;
      v49 = (float)(*(float *)(a1 + 28) - v43) + v46;
      v50 = (float)(*(float *)(a1 + 32) - v44) + v47;
      v51 = (float)(*(float *)(a1 + 36) - v45) + v48;
      v52 = (float)((float)(v50 * v50) + (float)(v49 * v49)) + (float)(v51 * v51);
      if ( *(uint32_t *)(a1 + 96) != 0 )
      {
        if ( v52 != 0.0 )
        {
          v53 = 1.0 / fsqrt(v52);
          v54 = (float)((float)((float)(v52 * v53) * v53) + -3.0) * (float)(v53 * -0.5);
          v49 = v49 * v54;
          v50 = v50 * v54;
          v51 = v51 * v54;
        }
        v55 = *v3++;
        result = *(float **)(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12) + 120);
        v55[31] = (float)((float)(result[4] * v50) + (float)(*result * v49)) + (float)(result[8] * v51);
        v55[32] = (float)((float)(result[5] * v50) + (float)(result[1] * v49)) + (float)(result[9] * v51);
        v55[33] = (float)((float)(v50 * result[6]) + (float)(v49 * result[2])) + (float)(v51 * result[10]);
        if ( a3 == v3 )
          return result;
      }
      else
      {
        if ( v52 != 0.0 )
        {
          v65 = 1.0 / fsqrt(v52);
          v66 = (float)((float)((float)(v52 * v65) * v65) + -3.0) * (float)(v65 * -0.5);
          v49 = v49 * v66;
          v50 = v50 * v66;
          v51 = v51 * v66;
        }
        result = *v3++;
        result[31] = v49;
        result[32] = v50;
        result[33] = v51;
        if ( a3 == v3 )
          return result;
      }
      v4 = a1 + *(uint32_t *)(*(uint32_t *)a1 - 12);
    }
    v9 = v60[27];
LABEL_49:
    v10 = v60[28];
    goto LABEL_50;
  }
  return result;
}


// ============================================================================
// Address:   0xd27930 (size: 2637 bytes)
// Symbol:    _ZN6glitch7collada5CMeshC2ERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverERNS0_9SGeometryERKNS0_13SBufferConfigESC_bj
// Demangled: glitch::collada::CMesh::CMesh(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SGeometry &,glitch::collada::SBufferConfig const&,glitch::collada::SBufferConfig const&,bool,unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch7collada5CMeshC1ERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverERNS0_9SGeometryERKNS0_13SBufferConfigESC_bj'
uint32_t *glitch::collada::CMesh::Construct(
        glitch::collada::IMesh::Self *a1,
        const glitch::collada::CColladaDatabase::Self *a2,
        int a3,
        uint32_t *a4,
        int a5,
        int a6,
        char a7,
        int a8)
{
  glitch::collada::IMesh::Self *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  volatile int32_t *v14;
  int v15;
  int v16;
  volatile int32_t *v17;
  char *v18;
  uint32_t *v19;
  char *v20;
  int v21;
  bool v22;
  volatile int32_t *v23;
  volatile int32_t *v24;
  volatile int32_t **v25;
  int v26;
  glitch::video::CMaterialVertexAttributeMap::Self *v27;
  glitch::video::CMaterial::Self *v28;
  int i;
  uint32_t *v30;
  int v31;
  uint32_t *v32;
  volatile int32_t *v33;
  uint32_t *v34;
  glitch::video::CMaterialVertexAttributeMap::Self *v35;
  int v36;
  volatile int32_t *v37;
  glitch::video::CMaterial::Self *v38;
  volatile int32_t *v39;
  glitch::video::CMaterial::Self *v40;
  int v42;
  int v43;
  int v44;
  uint32_t *v45;
  int v46;
  int v47;
  uint32_t *v48;
  unsigned int v49;
  unsigned int v50;
  int v51;
  unsigned int v52;
  __m128i *v53;
  int v54;
  int v55;
  int v56;
  uint32_t *v57;
  unsigned int v58;
  unsigned int v59;
  int v60;
  __m128i *v61;
  unsigned int v62;
  int v63;
  int v64;
  int v65;
  int *v66;
  int v67;
  typedef int _g4_t_v68;
  typedef uint32_t *_g4_t_v69;
  typedef uint32_t *_g4_t_v70;
  typedef uint32_t *_g4_t_v71;
  typedef uint32_t *_g4_t_v72;
  typedef uint32_t *_g4_t_v73;
  typedef int _g4_t_v74;
  typedef volatile int32_t *_g4_t_v75;
  typedef volatile int32_t *_g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef glitch::video::CMaterial::Self *_g4_t_v79;
  typedef glitch::collada::IMesh::Self *_g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef volatile int32_t **_g4_t_v83;
  typedef __m128i *_g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef glitch::collada::IMesh::Self *_g4_t_v88;
  typedef volatile int32_t **_g4_t_v89;
  typedef int _g4_t_v90;
  typedef char _g4_t_v91;
  typedef char *_g4_t_v92;
  typedef volatile int32_t **_g4_t_v93;
  typedef glitch::collada::IMesh::Self *_g4_t_v94;
  typedef glitch::collada::IMesh::Self *_g4_t_v95;
  typedef int _g4_t_v96;
  typedef unsigned int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef uint32_t *_g4_t_v99;
  typedef int _g4_t_v100;
  typedef unsigned int _g4_t_v101;
  typedef unsigned int _g4_t_v102;
  typedef glitch::collada::IMesh::Self *_g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef const glitch::collada::CColladaDatabase::Self *_g4_t_v109;
  typedef char *_g4_t_v110;
  typedef volatile int32_t **_g4_t_v111;
  typedef volatile int32_t *_g4_t_v112;
  typedef void *_g4_t_v113;
  typedef glitch::scene::CMeshBuffer *_g4_t_v114;
  typedef unsigned int _g4_t_v115;
  typedef unsigned int _g4_t_v116;
  typedef char *_g4_t_v117;
  typedef volatile int32_t *_g4_t_v118;
  typedef volatile int32_t *_g4_t_v119;
  typedef uint32_t _g4_t_v120[2];
  typedef volatile int32_t *_g4_t_v121;
  typedef glitch::video::CMaterial::Self *_g4_t_v122;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v123;
  typedef glitch::collada::IMesh::Self **_g4_t_v124;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v68)) > _g4_s0 ? (0u + sizeof(_g4_t_v68)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v69)) > _g4_s1 ? (0u + sizeof(_g4_t_v69)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v70)) > _g4_s2 ? (0u + sizeof(_g4_t_v70)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v71)) > _g4_s3 ? (0u + sizeof(_g4_t_v71)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v72)) > _g4_s4 ? (0u + sizeof(_g4_t_v72)) : _g4_s4,
    _g4_s6 = (0u + sizeof(_g4_t_v73)) > _g4_s5 ? (0u + sizeof(_g4_t_v73)) : _g4_s5,
    _g4_s7 = (0u + sizeof(_g4_t_v74)) > _g4_s6 ? (0u + sizeof(_g4_t_v74)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_v75)) > _g4_s7 ? (4u + sizeof(_g4_t_v75)) : _g4_s7,
    _g4_s9 = (4u + sizeof(_g4_t_v76)) > _g4_s8 ? (4u + sizeof(_g4_t_v76)) : _g4_s8,
    _g4_s10 = (4u + sizeof(_g4_t_v77)) > _g4_s9 ? (4u + sizeof(_g4_t_v77)) : _g4_s9,
    _g4_s11 = (4u + sizeof(_g4_t_v78)) > _g4_s10 ? (4u + sizeof(_g4_t_v78)) : _g4_s10,
    _g4_s12 = (4u + sizeof(_g4_t_v79)) > _g4_s11 ? (4u + sizeof(_g4_t_v79)) : _g4_s11,
    _g4_s13 = (8u + sizeof(_g4_t_v80)) > _g4_s12 ? (8u + sizeof(_g4_t_v80)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v81)) > _g4_s13 ? (12u + sizeof(_g4_t_v81)) : _g4_s13,
    _g4_s15 = (16u + sizeof(_g4_t_v82)) > _g4_s14 ? (16u + sizeof(_g4_t_v82)) : _g4_s14,
    _g4_s16 = (20u + sizeof(_g4_t_v83)) > _g4_s15 ? (20u + sizeof(_g4_t_v83)) : _g4_s15,
    _g4_s17 = (20u + sizeof(_g4_t_v84)) > _g4_s16 ? (20u + sizeof(_g4_t_v84)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_v85)) > _g4_s17 ? (24u + sizeof(_g4_t_v85)) : _g4_s17,
    _g4_s19 = (28u + sizeof(_g4_t_v86)) > _g4_s18 ? (28u + sizeof(_g4_t_v86)) : _g4_s18,
    _g4_s20 = (32u + sizeof(_g4_t_v87)) > _g4_s19 ? (32u + sizeof(_g4_t_v87)) : _g4_s19,
    _g4_s21 = (36u + sizeof(_g4_t_v88)) > _g4_s20 ? (36u + sizeof(_g4_t_v88)) : _g4_s20,
    _g4_s22 = (36u + sizeof(_g4_t_v89)) > _g4_s21 ? (36u + sizeof(_g4_t_v89)) : _g4_s21,
    _g4_s23 = (40u + sizeof(_g4_t_v90)) > _g4_s22 ? (40u + sizeof(_g4_t_v90)) : _g4_s22,
    _g4_s24 = (47u + sizeof(_g4_t_v91)) > _g4_s23 ? (47u + sizeof(_g4_t_v91)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v92)) > _g4_s24 ? (48u + sizeof(_g4_t_v92)) : _g4_s24,
    _g4_s26 = (48u + sizeof(_g4_t_v93)) > _g4_s25 ? (48u + sizeof(_g4_t_v93)) : _g4_s25,
    _g4_s27 = (48u + sizeof(_g4_t_v94)) > _g4_s26 ? (48u + sizeof(_g4_t_v94)) : _g4_s26,
    _g4_s28 = (48u + sizeof(_g4_t_v95)) > _g4_s27 ? (48u + sizeof(_g4_t_v95)) : _g4_s27,
    _g4_s29 = (48u + sizeof(_g4_t_v96)) > _g4_s28 ? (48u + sizeof(_g4_t_v96)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v97)) > _g4_s29 ? (52u + sizeof(_g4_t_v97)) : _g4_s29,
    _g4_s31 = (52u + sizeof(_g4_t_v98)) > _g4_s30 ? (52u + sizeof(_g4_t_v98)) : _g4_s30,
    _g4_s32 = (56u + sizeof(_g4_t_v99)) > _g4_s31 ? (56u + sizeof(_g4_t_v99)) : _g4_s31,
    _g4_s33 = (56u + sizeof(_g4_t_v100)) > _g4_s32 ? (56u + sizeof(_g4_t_v100)) : _g4_s32,
    _g4_s34 = (56u + sizeof(_g4_t_v101)) > _g4_s33 ? (56u + sizeof(_g4_t_v101)) : _g4_s33,
    _g4_s35 = (56u + sizeof(_g4_t_v102)) > _g4_s34 ? (56u + sizeof(_g4_t_v102)) : _g4_s34,
    _g4_s36 = (56u + sizeof(_g4_t_v103)) > _g4_s35 ? (56u + sizeof(_g4_t_v103)) : _g4_s35,
    _g4_s37 = (60u + sizeof(_g4_t_v104)) > _g4_s36 ? (60u + sizeof(_g4_t_v104)) : _g4_s36,
    _g4_s38 = (60u + sizeof(_g4_t_v105)) > _g4_s37 ? (60u + sizeof(_g4_t_v105)) : _g4_s37,
    _g4_s39 = (60u + sizeof(_g4_t_v106)) > _g4_s38 ? (60u + sizeof(_g4_t_v106)) : _g4_s38,
    _g4_s40 = (60u + sizeof(_g4_t_v107)) > _g4_s39 ? (60u + sizeof(_g4_t_v107)) : _g4_s39,
    _g4_s41 = (60u + sizeof(_g4_t_v108)) > _g4_s40 ? (60u + sizeof(_g4_t_v108)) : _g4_s40,
    _g4_s42 = (64u + sizeof(_g4_t_v109)) > _g4_s41 ? (64u + sizeof(_g4_t_v109)) : _g4_s41,
    _g4_s43 = (64u + sizeof(_g4_t_v110)) > _g4_s42 ? (64u + sizeof(_g4_t_v110)) : _g4_s42,
    _g4_s44 = (64u + sizeof(_g4_t_v111)) > _g4_s43 ? (64u + sizeof(_g4_t_v111)) : _g4_s43,
    _g4_s45 = (64u + sizeof(_g4_t_v112)) > _g4_s44 ? (64u + sizeof(_g4_t_v112)) : _g4_s44,
    _g4_s46 = (64u + sizeof(_g4_t_v113)) > _g4_s45 ? (64u + sizeof(_g4_t_v113)) : _g4_s45,
    _g4_s47 = (64u + sizeof(_g4_t_v114)) > _g4_s46 ? (64u + sizeof(_g4_t_v114)) : _g4_s46,
    _g4_s48 = (64u + sizeof(_g4_t_v115)) > _g4_s47 ? (64u + sizeof(_g4_t_v115)) : _g4_s47,
    _g4_s49 = (64u + sizeof(_g4_t_v116)) > _g4_s48 ? (64u + sizeof(_g4_t_v116)) : _g4_s48,
    _g4_s50 = (64u + sizeof(_g4_t_v117)) > _g4_s49 ? (64u + sizeof(_g4_t_v117)) : _g4_s49,
    _g4_s51 = (68u + sizeof(_g4_t_v118)) > _g4_s50 ? (68u + sizeof(_g4_t_v118)) : _g4_s50,
    _g4_s52 = (84u + sizeof(_g4_t_v119)) > _g4_s51 ? (84u + sizeof(_g4_t_v119)) : _g4_s51,
    _g4_s53 = (92u + sizeof(_g4_t_v120)) > _g4_s52 ? (92u + sizeof(_g4_t_v120)) : _g4_s52,
    _g4_s54 = (100u + sizeof(_g4_t_v121)) > _g4_s53 ? (100u + sizeof(_g4_t_v121)) : _g4_s53,
    _g4_s55 = (104u + sizeof(_g4_t_v122)) > _g4_s54 ? (104u + sizeof(_g4_t_v122)) : _g4_s54,
    _g4_s56 = (108u + sizeof(_g4_t_v123)) > _g4_s55 ? (108u + sizeof(_g4_t_v123)) : _g4_s55,
    _g4_s57 = (124u + sizeof(_g4_t_v124)) > _g4_s56 ? (124u + sizeof(_g4_t_v124)) : _g4_s56
  };
  alignas(16) uint8_t _g4_sf[_g4_s57];
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 0u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 0u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 0u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 0u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 0u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 0u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 0u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 4u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 4u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 4u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 4u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 4u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 8u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 12u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 16u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 20u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 20u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 24u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 28u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 32u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 36u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 36u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 40u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 47u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 48u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 48u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 48u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 48u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 48u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 52u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 52u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 56u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 56u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 56u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 56u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 56u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 60u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 60u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 60u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 60u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 60u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 64u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 64u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 64u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 64u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 64u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 64u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 64u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 64u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 64u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 68u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 84u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 92u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 100u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 104u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 108u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 124u);

  v124 = &a1;
  v90 = a3;
  v8 = a1;
  v9 = a4;
  v87 = a5;
  v86 = a6;
  v109 = a2;
  v85 = a8;
  v91 = a7;
  glitch::collada::IMesh::Construct(a1, a2);
  *((uint32_t *)v8 + 10) = 0;
  *((uint32_t *)v8 + 11) = 0;
  *(uint32_t *)v8 = ((uint32_t)(uintptr_t)&off_206FBE8);
  *((uint32_t *)v8 + 12) = 0;
  *((uint32_t *)v8 + 13) = 0;
  *((uint32_t *)v8 + 14) = (uint32_t)(uintptr_t)(v9);
  *((uint32_t *)v8 + 15) = 2139095039;
  *((uint32_t *)v8 + 16) = 2139095039;
  *((uint32_t *)v8 + 17) = 2139095039;
  *((uint32_t *)v8 + 18) = -8388609;
  *((uint32_t *)v8 + 19) = -8388609;
  *((uint32_t *)v8 + 20) = -8388609;
  *((uint32_t *)v8 + 2) = *v9;
  v10 = v9[3];
  v11 = (int)(uintptr_t)(v9) + v10 + 12;
  if ( v10 == 0 )
    v11 = 0;
  v99 = (uint32_t *)v11;
  v12 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v109 + 16) + 32);
  if ( *(int *)(v12 + 132) > 0 )
  {
    v13 = *(uint32_t *)(v12 + 4);
    v118 = nullptr;
    if ( v13 != 0 )
    {
      { uint32_t fs = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(v90 + 444) + 32);
        (*(void (**)(volatile int32_t **, uint32_t, const char *))(*(uint32_t *)(uintptr_t)fs + 12))(&v119, fs, *(const char **)(uintptr_t)v13); }
      v14 = v119;
      if ( v119 != nullptr )
      {
        v75 = v119;
        sub_8B1B00(v119 + 1);
        v14 = v75;
      }
      v118 = v14;
      if ( v119 != nullptr )
        sub_5459C0(v119);
    }
    glitch::collada::COnDemandReader::Construct(
      (glitch::collada::COnDemandReader::Self *)v120,
      (const boost::intrusive_ptr<glitch::io::IReadFile> *)&v118);
    v15 = v9[3];
    v16 = 0;
    if ( v15 != 0 )
    {
      v16 = (int)(uintptr_t)(v9) + v15 + 12;
      __sync_add_and_fetch((volatile int32_t *)v16, 1u);
    }
    if ( *(uint32_t *)(v16 + 16) == 0 )
    {
      v72 = (uint32_t *)v16;
      v115 = *(int *)(v16 + 12) >> 2;
      v47 = (int)(uintptr_t)(operator new[](4 * v115));
      v100 = v47;
      v48 = v72;
      v107 = v115 - 1;
      if ( v115 != 0 )
      {
        v49 = -((uint8_t)(v47 & 0xF) >> 2) & 3;
        if ( v115 <= v49 )
          v49 = v115;
        if ( v49 == 0 )
          goto LABEL_128;
        v94 = v8;
        v50 = 0;
        do
        {
          *(uint32_t *)v47 = 0;
          v51 = v115 - 2 - v50++;
          v47 += 4;
        }
        while ( v49 > v50 );
        v107 = v51;
        v48 = v72;
        v8 = v94;
        if ( v115 != v49 )
        {
LABEL_128:
          v116 = v115 - v49;
          v98 = 4 * (v116 >> 2);
          if ( v98 == 0 )
            goto LABEL_102;
          v84 = (__m128i *)(v100 + 4 * v49);
          v52 = 0;
          v53 = v84;
          do
          {
            ++v52;
            *v53++ = g4_m128_from<__m128i>(0LL);
          }
          while ( v52 < v116 >> 2 );
          v107 -= v98;
          v47 += 16 * (v116 >> 2);
          if ( v98 != v116 )
          {
LABEL_102:
            v54 = v107;
            do
            {
              --v54;
              *(uint32_t *)v47 = 0;
              v47 += 4;
            }
            while ( v54 != -1 );
          }
        }
      }
      v48[4] = v100;
      v73 = v48;
      (*(void (**)(uint32_t *, uint32_t, int, int))(v120[0] + 8))(v120, v48[3], v48[2] + 4 * v48[1], v100);
      v16 = (int)(uintptr_t)(v73);
      v55 = v73[1];
      if ( v55 > 0 )
      {
        v101 = 4 * v55;
        v56 = (int)(uintptr_t)(operator new[](4 * v55));
        v117 = (char *)v56;
        v57 = v73;
        v108 = v101 - 1;
        if ( v101 != 0 )
        {
          v58 = -v56 & 0xF;
          if ( v101 <= v58 )
            v58 = v101;
          if ( v58 == 0 )
            goto LABEL_129;
          v95 = v8;
          v59 = 0;
          do
          {
            *(uint8_t *)v56 = 0;
            v60 = v101 - 2 - v59++;
            ++v56;
          }
          while ( v58 > v59 );
          v108 = v60;
          v57 = v73;
          v8 = v95;
          if ( v101 != v58 )
          {
LABEL_129:
            v102 = v101 - v58;
            v96 = 16 * (v102 >> 4);
            if ( v96 == 0 )
              goto LABEL_116;
            v61 = (__m128i *)&v117[v58];
            v62 = 0;
            do
            {
              ++v62;
              *v61++ = g4_m128_from<__m128i>(0LL);
            }
            while ( v102 >> 4 > v62 );
            v108 -= v96;
            v56 += v96;
            if ( v102 != v96 )
            {
LABEL_116:
              v63 = v108;
              do
              {
                --v63;
                *(uint8_t *)v56++ = 0;
              }
              while ( v63 != -1 );
            }
          }
        }
        v74 = (int)(uintptr_t)(v57);
        (*(void (**)(uint32_t *, int, uint32_t, char *))(v120[0] + 8))(v120, 4 * v57[1], v57[2], v117);
        if ( *(int *)(v74 + 4) > 0 )
        {
          v64 = 0;
          v65 = *(uint32_t *)(v74 + 4);
          v103 = v8;
          do
          {
            v66 = (int *)&v117[4 * v64];
            v67 = *v66 + *(uint32_t *)(v74 + 16) - 4 * (v65 - v64);
            *v66 = v67;
            ++v64;
            *(uint32_t *)v67 += v67;
            v65 = *(uint32_t *)(v74 + 4);
          }
          while ( v64 < v65 );
          v8 = v103;
        }
        operator delete(v117);
        v16 = v74;
      }
    }
    __sync_add_and_fetch((volatile int32_t *)v16, 1u);
    v17 = *((volatile int32_t **)v8 + 13);
    if ( v17 != nullptr && __sync_fetch_and_add(v17, 0xFFFFFFFF) == 1 )
    {
      v68 = v16;
      sub_D043C0((int)(uintptr_t)(v17));
      v16 = v68;
    }
    *((uint32_t *)v8 + 13) = v16;
    if ( __sync_fetch_and_add((volatile int32_t *)v16, 0xFFFFFFFF) == 1 )
      sub_D043C0(v16);
    v99 = *(uint32_t **)(*((uint32_t *)v8 + 13) + 16);
    glitch::collada::COnDemandReader::Destroy((glitch::collada::COnDemandReader::Self *)v120);
    if ( v118 != nullptr )
      sub_5459C0(v118);
  }
  v97 = v99[14];
  if ( v97 > 0x15555555 )
    sub_1900180("vector::reserve");
  v18 = *((char **)v8 + 10);
  v110 = v18;
  if ( v97 > -1431655765 * ((*((uint32_t *)v8 + 12) - (int)(uintptr_t)(v18)) >> 2) )
  {
    v81 = 0;
    v92 = *((char **)v8 + 11);
    v104 = 0;
    v82 = -1431655765 * ((v92 - v18) >> 2);
    if ( v97 != 0 )
    {
      v81 = 12 * v97;
      v104 = sub_4EBDC0(12 * v97);
      if ( v18 != v92 )
      {
LABEL_23:
        v88 = v8;
        v19 = (uint32_t *)v104;
        v20 = v110;
        do
        {
          if ( v19 != nullptr )
          {
            v21 = *(uint32_t *)v20;
            v22 = *(uint32_t *)v20 == 0;
            *v19 = *(uint32_t *)v20;
            if ( !v22 )
              sub_8B1B00((volatile int32_t *)(v21 + 4));
            v23 = *((volatile int32_t **)v20 + 1);
            v19[1] = (uint32_t)(uintptr_t)(v23);
            if ( v23 != nullptr )
              sub_8B1B00(v23);
            v24 = *((volatile int32_t **)v20 + 2);
            v19[2] = (uint32_t)(uintptr_t)(v24);
            if ( v24 != nullptr )
              sub_8B1B00(v24);
          }
          v20 += 12;
          v19 += 3;
        }
        while ( v92 != v20 );
        v8 = v88;
      }
    }
    else if ( v18 != v92 )
    {
      goto LABEL_23;
    }
    v25 = *((volatile int32_t ***)v8 + 10);
    v93 = *((volatile int32_t ***)v8 + 11);
    v111 = v25;
    if ( v93 != v25 )
    {
      v83 = v25 + 2;
      v89 = v25 + 1;
      v80 = v8;
      do
      {
        v26 = (char *)v25 - (char *)v111;
        v27 = *(glitch::video::CMaterialVertexAttributeMap::Self **)((char *)v83 + ((char *)v25 - (char *)v111));
        if ( v27 != nullptr && __sync_fetch_and_add((volatile int32_t *)v27, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterialVertexAttributeMap::Destroy(v27);
          gll_operator_delete_arr((int)(uintptr_t)(v27));
          v26 = (char *)v25 - (char *)v111;
        }
        v28 = *(glitch::video::CMaterial::Self **)((char *)v89 + v26);
        if ( v28 != nullptr )
        {
          v22 = *(uint32_t *)v28 == 2;
          _mm_mfence();
          if ( v22 )
            glitch::video::CMaterial::removeFromRootSceneNode(v28);
          if ( __sync_fetch_and_add((volatile int32_t *)v28, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterial::Destroy(v28);
            gll_operator_delete_arr((int)(uintptr_t)(v28));
          }
        }
        if ( *v25 != nullptr )
          sub_5459C0(*v25);
        v25 += 3;
      }
      while ( v93 != v25 );
      v8 = v80;
      v111 = *((volatile int32_t ***)v80 + 10);
    }
    if ( v111 != nullptr )
      gll_operator_delete_arr((int)(uintptr_t)(v111));
    *((uint32_t *)v8 + 10) = v104;
    *((uint32_t *)v8 + 11) = v104 + 12 * v82;
    *((uint32_t *)v8 + 12) = v104 + v81;
  }
  if ( v97 != 0 )
  {
    v105 = 0;
    for ( i = 0; i != v97; ++i )
    {
      if ( v91 != 0 )
      {
        v30 = &v99[v105 + 14];
        v31 = *(uint32_t *)((char *)v30 + v99[15] + 56);
        if ( v31 != 0 )
        {
          v76 = *(volatile int32_t **)((char *)v30 + v99[15] + 56);
          sub_8B1B00((volatile int32_t *)(v31 + 4));
          _mm_mfence();
          sub_5459C0(v76);
          v32 = &v99[v105 + 14];
        }
        else
        {
          _mm_mfence();
          glf::SpinLock::Lock(&glitch::collada::CMesh::ResFileSharedContentLock);
          v45 = &v99[v105 + 14];
          if ( *(uint32_t *)((char *)v45 + v99[15] + 56) == 0 )
          {
            v114 = (glitch::scene::CMeshBuffer *)operator new(0x2Cu);
            glitch::scene::CMeshBuffer::Construct(v114, v90, v99, i, v87, v86, v85);
            v46 = (int)(uintptr_t)(v99) + v99[15] + 60;
            _mm_mfence();
            g4_std_compat::g4_intrusive_assign(
              (boost::intrusive_ptr<glitch::scene::CMeshBuffer> *)(v105 * 4 + v46 + 52),
              &v114);
            v45 = &v99[v105 + 14];
          }
          v71 = v45;
          glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::collada::CMesh::ResFileSharedContentLock);
          v32 = v71;
        }
        v33 = *(volatile int32_t **)((char *)v32 + v99[15] + 56);
        v112 = v33;
        if ( v33 != nullptr )
          sub_8B1B00(v33 + 1);
      }
      else
      {
        v112 = (volatile int32_t *)operator new(0x2Cu);
        glitch::scene::CMeshBuffer::Construct(v112, v90, v99, i, v87, v86, v85);
        if ( v112 != nullptr )
          sub_8B1B00(v112 + 1);
      }
      v121 = v112;
      if ( v112 != nullptr )
        sub_8B1B00(v112 + 1);
      v34 = *((uint32_t **)v8 + 11);
      v22 = v34 == *((uint32_t **)v8 + 12);
      v122 = nullptr;
      v123 = nullptr;
      if ( v22 )
      {
        g4_std_compat::vector_insert_aux(
          (char *)v8 + 40,
          v34,
          &v121);
        v35 = v123;
      }
      else
      {
        v35 = nullptr;
        v36 = 0;
        if ( v34 != nullptr )
        {
          v37 = v121;
          v22 = v121 == nullptr;
          *v34 = (uint32_t)(uintptr_t)(v121);
          if ( !v22 )
          {
            v69 = v34;
            sub_8B1B00(v37 + 1);
            v34 = v69;
          }
          v38 = v122;
          v22 = v122 == nullptr;
          v34[1] = (uint32_t)(uintptr_t)(v122);
          if ( !v22 )
          {
            v70 = v34;
            sub_8B1B00((volatile int32_t *)v38);
            v34 = v70;
          }
          v39 = (volatile int32_t *)v123;
          v22 = v123 == nullptr;
          v34[2] = (uint32_t)(uintptr_t)(v123);
          if ( !v22 )
            sub_8B1B00(v39);
          v36 = *((uint32_t *)v8 + 11);
          v35 = v123;
        }
        *((uint32_t *)v8 + 11) = v36 + 12;
      }
      if ( v35 != nullptr && __sync_fetch_and_add((volatile int32_t *)v35, 0xFFFFFFFF) == 1 )
      {
        v77 = (int)(uintptr_t)(v35);
        glitch::video::CMaterialVertexAttributeMap::Destroy(v35);
        gll_operator_delete_arr(v77);
      }
      v40 = v122;
      if ( v122 != nullptr )
      {
        v22 = *(uint32_t *)v122 == 2;
        _mm_mfence();
        if ( v22 )
        {
          v79 = v40;
          glitch::video::CMaterial::removeFromRootSceneNode(v40);
          v40 = v79;
        }
        if ( __sync_fetch_and_add((volatile int32_t *)v40, 0xFFFFFFFF) == 1 )
        {
          v78 = (int)(uintptr_t)(v40);
          glitch::video::CMaterial::Destroy(v40);
          gll_operator_delete_arr(v78);
        }
      }
      if ( v121 != nullptr )
        sub_5459C0(v121);
      if ( v112 != nullptr )
        sub_5459C0(v112);
      v105 += 14;
    }
  }
  v106 = v99[18];
  v42 = v99[16];
  v113 = (void *)v99[20];
  v43 = v99[19];
  v44 = v99[17];
  *((uint32_t *)v8 + 20) = v99[21];
  *((uint32_t *)v8 + 15) = v42;
  *((uint32_t *)v8 + 16) = v44;
  *((uint32_t *)v8 + 17) = v106;
  *((uint32_t *)v8 + 18) = v43;
  *((uint32_t *)v8 + 19) = (uint32_t)(uintptr_t)(v113);
  return v99;
}


// ============================================================================
// Address:   0xd28380 (size: 266 bytes)
// Symbol:    _ZN6glitch7collada15CColladaFactory14createGeometryERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_9SGeometryE
// Demangled: glitch::collada::CColladaFactory::createGeometry(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SGeometry *)
// ============================================================================
volatile int32_t **glitch::collada::CColladaFactory::createGeometry(
        volatile int32_t **a1,
        int a2,
        const glitch::collada::CColladaDatabase::Self *a3,
        int a4,
        uint32_t *a5)
{
  return (volatile int32_t **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d28380)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}


// ============================================================================
// Address:   0xd28490 (size: 1455 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMeshD2Ev
// Demangled: glitch::collada::CModularSkinnedMesh::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada19CModularSkinnedMeshD1Ev'
void glitch::collada::CModularSkinnedMesh::Destroy(glitch::collada::CModularSkinnedMesh::Self *self)
{
  glitch::collada::CModularSkinnedMesh::Self *v1;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v2;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v3;
  uint32_t *v4;
  uint32_t *v5;
  char *v6;
  unsigned int v7;
  int v8;
  glitch::collada::CModularSkinnedMesh::Self *v9;
  uint32_t *v10;
  uint32_t *v11;
  char *v12;
  unsigned int v13;
  int v14;
  glitch::collada::CModularSkinnedMesh::Self *v15;
  glitch::collada::CModularSkinnedMesh::Self *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  uint32_t *v24;
  uint32_t *v25;
  int v26;
  uint32_t *v27;
  int v28;
  int v29;
  uint32_t *v30;
  int v31;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v32;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint8_t *_g4_t_v40;
  typedef uint8_t *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef uint32_t _g4_t_v49[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v32)) > _g4_s0 ? (0u + sizeof(_g4_t_v32)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v33)) > _g4_s1 ? (0u + sizeof(_g4_t_v33)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v34)) > _g4_s2 ? (20u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v35)) > _g4_s3 ? (20u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v36)) > _g4_s4 ? (24u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v37)) > _g4_s5 ? (28u + sizeof(_g4_t_v37)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v38)) > _g4_s6 ? (32u + sizeof(_g4_t_v38)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v39)) > _g4_s7 ? (36u + sizeof(_g4_t_v39)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v40)) > _g4_s8 ? (40u + sizeof(_g4_t_v40)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v41)) > _g4_s9 ? (40u + sizeof(_g4_t_v41)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v42)) > _g4_s10 ? (40u + sizeof(_g4_t_v42)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v43)) > _g4_s11 ? (40u + sizeof(_g4_t_v43)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v44)) > _g4_s12 ? (40u + sizeof(_g4_t_v44)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v45)) > _g4_s13 ? (44u + sizeof(_g4_t_v45)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v46)) > _g4_s14 ? (44u + sizeof(_g4_t_v46)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v47)) > _g4_s15 ? (44u + sizeof(_g4_t_v47)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v48)) > _g4_s16 ? (44u + sizeof(_g4_t_v48)) : _g4_s16,
    _g4_s18 = (48u + sizeof(_g4_t_v49)) > _g4_s17 ? (48u + sizeof(_g4_t_v49)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 0u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 0u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 40u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 40u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 44u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 44u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 44u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 48u);

  v1 = self;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FC68);
  if ( *((uint32_t *)self + 51) != 0 )
  {
    glitch::collada::CModularSkinnedMeshBatchManager::release(
      (pthread_mutex_t **)&byte_20DFBC0,
      (glitch::collada::CModularSkinnedMesh::Self *)((char *)self + 204));
    v1 = self;
  }
  v45 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v1 + 48);
  v2 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)self + 49);
  if ( v45 != v2 )
  {
    v3 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v1 + 48);
    do
    {
      v32 = v3;
      v3 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)((char *)v3 + 40);
      g4_noop_dtor(v32);
    }
    while ( v2 != v3 );
  }
  *((uint32_t *)self + 49) = (uint32_t)(uintptr_t)(v45);
  glitch::collada::modularSkinnedMesh::SKey::Construct((glitch::collada::modularSkinnedMesh::SKey *)v49);
  *((uint32_t *)self + 51) = v49[0];
  if ( &v49[1] != (uint32_t *)((char *)self + 208) )
  {
    v4 = (uint32_t *)v49[2];
    v5 = (uint32_t *)v49[1];
    v46 = (v49[2] - v49[1]) >> 2;
    v40 = *((uint8_t **)self + 52);
    if ( v46 > (*((uint32_t *)self + 54) - (int)(uintptr_t)(v40)) >> 2 )
    {
      v29 = 0;
      v44 = 0;
      if ( v46 != 0 )
      {
        v44 = 4 * v46;
        v29 = sub_4EBDC0(4 * v46);
      }
      if ( v5 != v4 )
      {
        v30 = (uint32_t *)v29;
        do
        {
          if ( v30 != nullptr )
            *v30 = *v5;
          ++v5;
          ++v30;
        }
        while ( v4 != v5 );
      }
      v9 = self;
      v31 = *((uint32_t *)self + 52);
      if ( v31 != 0 )
      {
        v35 = v29;
        gll_operator_delete_arr(v31);
        v29 = v35;
        v9 = self;
      }
      *((uint32_t *)v9 + 52) = v29;
      v8 = v44 + v29;
      *((uint32_t *)v9 + 54) = v8;
    }
    else
    {
      v6 = *((char **)self + 53);
      v7 = (v6 - (char *)(v40)) >> 2;
      if ( v46 > v7 )
      {
        v25 = (uint32_t *)(v49[1] + 4 * v7);
        if ( v7 != 0 )
        {
          memmove(v40, (const void *)v49[1], 4 * v7);
          v4 = (uint32_t *)v49[2];
          v6 = *((char **)self + 53);
          v40 = *((uint8_t **)self + 52);
          v25 = (uint32_t *)(v49[1] + ((v6 - (char *)(v40)) & 0xFFFFFFFC));
        }
        if ( v4 == v25 )
        {
          v8 = (int)(uintptr_t)(&v40[4 * v46]);
          v9 = self;
        }
        else
        {
          do
          {
            if ( v6 != nullptr )
              *(uint32_t *)v6 = *v25;
            ++v25;
            v6 += 4;
          }
          while ( v25 != v4 );
          v9 = self;
          v8 = *((uint32_t *)self + 52) + 4 * v46;
        }
      }
      else if ( v46 != 0 )
      {
        memmove(v40, (const void *)v49[1], 4 * v46);
        v9 = self;
        v8 = *((uint32_t *)self + 52) + 4 * v46;
      }
      else
      {
        v8 = *((uint32_t *)self + 52);
        v9 = self;
      }
    }
    *((uint32_t *)v9 + 53) = v8;
  }
  v10 = (uint32_t *)v49[4];
  if ( &v49[4] != (uint32_t *)((char *)self + 220) )
  {
    v11 = (uint32_t *)v49[5];
    v47 = (v49[5] - v49[4]) >> 2;
    v41 = *((uint8_t **)self + 55);
    if ( v47 > (*((uint32_t *)self + 57) - (int)(uintptr_t)(v41)) >> 2 )
    {
      v26 = 0;
      v43 = 0;
      if ( v47 != 0 )
      {
        v43 = 4 * v47;
        v26 = sub_4EBDC0(4 * v47);
      }
      if ( v10 != v11 )
      {
        v27 = (uint32_t *)v26;
        do
        {
          if ( v27 != nullptr )
            *v27 = *v10;
          ++v10;
          ++v27;
        }
        while ( v11 != v10 );
      }
      v15 = self;
      v28 = *((uint32_t *)self + 55);
      if ( v28 != 0 )
      {
        v34 = v26;
        gll_operator_delete_arr(v28);
        v26 = v34;
        v15 = self;
      }
      *((uint32_t *)v15 + 55) = v26;
      v14 = v43 + v26;
      *((uint32_t *)v15 + 57) = v14;
      v10 = (uint32_t *)v49[4];
    }
    else
    {
      v12 = *((char **)self + 56);
      v13 = (v12 - (char *)(v41)) >> 2;
      if ( v47 > v13 )
      {
        v24 = (uint32_t *)(v49[4] + 4 * v13);
        if ( v13 != 0 )
        {
          memmove(v41, (const void *)v49[4], 4 * v13);
          v10 = (uint32_t *)v49[4];
          v11 = (uint32_t *)v49[5];
          v12 = *((char **)self + 56);
          v41 = *((uint8_t **)self + 55);
          v24 = (uint32_t *)(v49[4] + ((v12 - (char *)(v41)) & 0xFFFFFFFC));
        }
        if ( v11 == v24 )
        {
          v14 = (int)(uintptr_t)(&v41[4 * v47]);
          v15 = self;
        }
        else
        {
          do
          {
            if ( v12 != nullptr )
              *(uint32_t *)v12 = *v24;
            ++v24;
            v12 += 4;
          }
          while ( v24 != v11 );
          v15 = self;
          v10 = (uint32_t *)v49[4];
          v14 = *((uint32_t *)self + 55) + 4 * v47;
        }
      }
      else if ( v47 != 0 )
      {
        memmove(v41, (const void *)v49[4], 4 * v47);
        v15 = self;
        v10 = (uint32_t *)v49[4];
        v14 = *((uint32_t *)self + 55) + 4 * v47;
      }
      else
      {
        v14 = *((uint32_t *)self + 55);
        v15 = self;
      }
    }
    *((uint32_t *)v15 + 56) = v14;
  }
  if ( v10 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v10));
  if ( v49[1] != 0 )
    gll_operator_delete_arr(v49[1]);
  v16 = self;
  if ( *((uint32_t *)self + 55) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)self + 55));
    v16 = self;
  }
  if ( *((uint32_t *)v16 + 52) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v16 + 52));
    v16 = self;
  }
  v17 = *((uint32_t *)v16 + 49);
  v18 = *((uint32_t *)v16 + 48);
  if ( v17 != v18 )
  {
    do
    {
      v33 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)v18;
      v18 += 40;
      g4_noop_dtor(v33);
    }
    while ( v17 != v18 );
    v18 = *((uint32_t *)self + 48);
  }
  if ( v18 != 0 )
    gll_operator_delete_arr(v18);
  v38 = *((uint32_t *)self + 46);
  v19 = *((uint32_t *)self + 45);
  v39 = v19;
  if ( v38 != v19 )
  {
    v42 = *((uint32_t *)self + 45);
    v37 = v19 + 8;
    v36 = v19 + 4;
    v20 = v42;
    do
    {
      v48 = v20 + 12;
      v21 = *(uint32_t *)(v42 + 20);
      if ( v21 != 0 )
      {
        while ( 1 )
        {
          std::_Rb_tree<glitch::video::CMaterial::Self *,std::pair<glitch::video::CMaterial::Self * const,boost::intrusive_ptr<glitch::scene::CMeshBuffer>>,std::_Select1st<std::pair<glitch::video::CMaterial::Self * const,boost::intrusive_ptr<glitch::scene::CMeshBuffer>>>,std::less<glitch::video::CMaterial::Self *>,std::allocator<std::pair<glitch::video::CMaterial::Self * const,boost::intrusive_ptr<glitch::scene::CMeshBuffer>>>>::_M_erase(
            v48,
            *(void **)(v21 + 12));
          v22 = *(uint32_t *)(v21 + 8);
          if ( *(uint32_t *)(v21 + 20) != 0 )
            sub_5459C0(*(volatile int32_t **)(v21 + 20));
          operator delete((void *)v21);
          if ( v22 == 0 )
            break;
          v21 = v22;
        }
      }
      v23 = v42 - v39;
      if ( *(uint32_t *)(v42 - v39 + v37) != 0 )
        sub_5459C0(*(volatile int32_t **)(v42 - v39 + v37));
      if ( *(uint32_t *)(v23 + v36) != 0 )
        sub_5459C0(*(volatile int32_t **)(v23 + v36));
      v42 += 36;
      v20 = v42;
    }
    while ( v38 != v42 );
    v39 = *((uint32_t *)self + 45);
  }
  if ( v39 != 0 )
    gll_operator_delete_arr(v39);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CModularSkinnedMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd28a40 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMeshD0Ev
// Demangled: glitch::collada::CModularSkinnedMesh::Destroy()
// ============================================================================
void glitch::collada::CModularSkinnedMesh::DestroyDeleting(glitch::collada::CModularSkinnedMesh::Self *self)
{
  glitch::collada::CModularSkinnedMesh::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd28a80 (size: 4193 bytes)
// Symbol:    _ZN6glitch7collada2ps28CParticleSystemGeometryBaker4bakeEPNS1_15CParticleSystemEPKNS_5scene11CMeshBufferEPNS_5video14CVertexStreamsERKN5boost13intrusive_ptrINS9_9CMaterialEEEjPNS9_13SVertexStream10SMapBufferINS_4core8vector3dIfEEEEPNSJ_INSK_8vector2dIfEEEEPNSJ_INS9_6SColorEEESO_
// Demangled: glitch::collada::ps::CParticleSystemGeometryBaker::bake(glitch::collada::ps::CParticleSystem::Self *,glitch::scene::CMeshBuffer const*,glitch::video::CVertexStreams *,boost::intrusive_ptr<glitch::video::CMaterial> const&,unsigned int,glitch::video::SVertexStream::SMapBuffer<glitch::core::vector3d<float>> *,glitch::video::SVertexStream::SMapBuffer<glitch::core::vector2d<float>> *,glitch::video::SVertexStream::SMapBuffer<glitch::video::SColor> *,glitch::video::SVertexStream::SMapBuffer<glitch::core::vector3d<float>> *)
// ============================================================================


// ============================================================================
// Address:   0xd29af0 (size: 841 bytes)
// Symbol:    _ZNK6glitch7collada12ISkinnedMesh12getTransformERKNS_4core8CMatrix4IfEE
// Demangled: glitch::collada::ISkinnedMesh::getTransform(glitch::core::CMatrix4<float> const&)const
// ============================================================================
glitch::collada::ISkinnedMesh::Self *glitch::collada::ISkinnedMesh::getTransform(
        glitch::collada::ISkinnedMesh::Self *self,
        const glitch::core::CMatrix4<float> *a2,
        int a3)
{
  int v3;
  float *v4;
  char v6;
  int v7;
  typedef float _g4_t_v8[16];
  typedef float _g4_t_v9[23];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (64u + sizeof(_g4_t_v9)) > _g4_s1 ? (64u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 64u);

  v3 = *((uint32_t *)a2 + 10);
  if ( (v3 & 1) != 0 )
  {
    std::memcpy(self, glitch::core::IdentityMatrix, 64);
    return (glitch::collada::ISkinnedMesh::Self *)((::ISkinnedMesh *)(self));
  }
  if ( (*((uint8_t *)a2 + 32) & 1) != 0 )
  {
    if ( (v3 & 0x40) != 0 )
    {
      v3 &= ~0x40u;
      *((uint32_t *)a2 + 27) = *(uint32_t *)a3;
      *((uint32_t *)a2 + 28) = *(uint32_t *)(a3 + 4);
      *((uint32_t *)a2 + 29) = *(uint32_t *)(a3 + 8);
      *((uint32_t *)a2 + 30) = *(uint32_t *)(a3 + 12);
      *((uint32_t *)a2 + 31) = *(uint32_t *)(a3 + 16);
      *((uint32_t *)a2 + 32) = *(uint32_t *)(a3 + 20);
      *((uint32_t *)a2 + 33) = *(uint32_t *)(a3 + 24);
      *((uint32_t *)a2 + 34) = *(uint32_t *)(a3 + 28);
      *((uint32_t *)a2 + 35) = *(uint32_t *)(a3 + 32);
      *((uint32_t *)a2 + 36) = *(uint32_t *)(a3 + 36);
      *((uint32_t *)a2 + 37) = *(uint32_t *)(a3 + 40);
      *((uint32_t *)a2 + 38) = *(uint32_t *)(a3 + 44);
      *((uint32_t *)a2 + 39) = *(uint32_t *)(a3 + 48);
      *((uint32_t *)a2 + 40) = *(uint32_t *)(a3 + 52);
      *((uint32_t *)a2 + 41) = *(uint32_t *)(a3 + 56);
      *((uint32_t *)a2 + 42) = *(uint32_t *)(a3 + 60);
      *((uint32_t *)a2 + 10) = v3;
    }
    v4 = (float *)((char *)a2 + 44);
    if ( (v3 & 0x80u) != 0 )
    {
      *((uint32_t *)a2 + 11) = *((uint32_t *)a2 + 27);
      *((uint32_t *)a2 + 12) = *((uint32_t *)a2 + 28);
      *((uint32_t *)a2 + 13) = *((uint32_t *)a2 + 29);
      *((uint32_t *)a2 + 14) = *((uint32_t *)a2 + 30);
      *((uint32_t *)a2 + 15) = *((uint32_t *)a2 + 31);
      *((uint32_t *)a2 + 16) = *((uint32_t *)a2 + 32);
      *((uint32_t *)a2 + 17) = *((uint32_t *)a2 + 33);
      *((uint32_t *)a2 + 18) = *((uint32_t *)a2 + 34);
      *((uint32_t *)a2 + 19) = *((uint32_t *)a2 + 35);
      *((uint32_t *)a2 + 20) = *((uint32_t *)a2 + 36);
      *((uint32_t *)a2 + 21) = *((uint32_t *)a2 + 37);
      *((uint32_t *)a2 + 22) = *((uint32_t *)a2 + 38);
      *((uint32_t *)a2 + 23) = *((uint32_t *)a2 + 39);
      *((uint32_t *)a2 + 24) = *((uint32_t *)a2 + 40);
      *((uint32_t *)a2 + 25) = *((uint32_t *)a2 + 41);
      *((uint32_t *)a2 + 26) = *((uint32_t *)a2 + 42);
      v6 = sub_5F6220((float *)a2 + 11, v8);
      v4 = (float *)((char *)a2 + 44);
      if ( v6 != 0 )
        std::memcpy((char *)a2 + 44, v8, 64);
      *((uint32_t *)a2 + 10) &= ~0x80u;
    }
    sub_5F87C0(v9, (float *)a3, v4);
    std::memcpy(self, v9, 64);
    return (glitch::collada::ISkinnedMesh::Self *)((::ISkinnedMesh *)(self));
  }
  v7 = (*(int (**)(const glitch::core::CMatrix4<float> *))(*(uint32_t *)a2 + 144))(a2);
  glitch::core::rowMatrixProduct34<glitch::core::CMatrix4<float>,glitch::core::CMatrix4<float>,float [16]>(self, a3, v7);
  return (glitch::collada::ISkinnedMesh::Self *)((::ISkinnedMesh *)(self));
}


// ============================================================================
// Address:   0xd29e40 (size: 210 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemManagerD1Ev
// Demangled: glitch::collada::ps::CParticleSystemManager::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps22CParticleSystemManagerD2Ev'
void glitch::collada::ps::CParticleSystemManager::Destroy(pthread_mutex_t **self)
{
  char *v1;
  unsigned int v2;
  int v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;
  pthread_mutex_t **v8;
  pthread_mutex_t **v9;
  pthread_mutex_t **v10;
  pthread_mutex_t **v11;

  glf::Mutex::Destroy(self + 12);
  v1 = (char *)*(self + 5);
  if ( v1 != nullptr )
  {
    v2 = (unsigned int)(uintptr_t)(*(self + 7));
    if ( v2 > 3 )
    {
      if ( (v2 & 3) != 0 )
        v2 = (unsigned int)(uintptr_t)(&G4_MUTEX_COUNT((*(self + 7)))) - ((unsigned int)(uintptr_t)(*(self + 7)) & 3);
    }
    else
    {
      v2 = 4;
    }
    v3 = (int)(uintptr_t)(*(self + 6));
    while ( 1 )
    {
      v4 = &v1[v3 - 4];
      v3 = *(uint32_t *)v4;
      v5 = *((char **)v4 - 1);
      v6 = v4 - 4;
      if ( v1 != v6 )
      {
        v7 = v1;
        do
          v7 += v2;
        while ( v7 != v6 );
      }
      operator delete[](v1);
      if ( v5 == nullptr )
        break;
      v1 = v5;
    }
    v8 = self;
    *(self + 5) = nullptr;
  }
  else
  {
    sub_6025A0(self + 4);
    v8 = self;
  }
  v9 = (pthread_mutex_t **)v8[2];
  v10 = v8 + 2;
  if ( v8 + 2 != v9 )
  {
    while ( 1 )
    {
      v11 = (pthread_mutex_t **)*v9;
      gll_operator_delete_arr((int)(uintptr_t)(v9));
      if ( v10 == v11 )
        break;
      v9 = v11;
    }
  }
}


// ============================================================================
// Address:   0xd29f20 (size: 4359 bytes)
// Symbol:    _ZN6glitch7collada2ps30CParticleSystemBatchingManager22registerParticleSystemEPNS1_15CParticleSystemEPj
// Demangled: glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(glitch::collada::ps::CParticleSystem::Self *,unsigned int *)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
int glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(
        glitch::collada::ps::CParticleSystemBatchingManager::Self *self,
        glitch::collada::ps::CParticleSystem::Self *a2,
        unsigned int *a3,
        int a4,
        char *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        unsigned int a15,
        int a16,
        int a17,
        pthread_mutex_t **a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        void *a27,
        int a28,
        int a29,
        void *a30,
        int a31,
        int a32,
        void *a33,
        int a34,
        int a35,
        int a36,
        int a37,
        char a38)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d29f20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0xd2b030 (size: 463 bytes)
// Symbol:    _ZN6glitch7collada2ps30CParticleSystemRenderDataModel8allocateEv
// Demangled: glitch::collada::ps::CParticleSystemRenderDataModel::allocate(void)
// ============================================================================
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
static inline int g4_registerParticleSystem(
  glitch::collada::ps::CParticleSystemBatchingManager::Self *mgr,
  glitch::collada::ps::CParticleSystem::Self *ps,
  unsigned int *outIdx)
{
  return glitch::collada::ps::CParticleSystemBatchingManager::registerParticleSystem(
    mgr, ps, outIdx,
    0, nullptr, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0u, 0, 0, nullptr,
    0, 0, 0, 0, 0, 0, 0, 0, nullptr, 0, 0, nullptr, 0, 0, nullptr, 0, 0, 0, 0, 0);
}

void allocate(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self)
{
  if ( *((uint8_t *)self + 45) != 0 )
  {
    unsigned int batchIdx = *((uint32_t *)self + 12);
    auto *mgr = (glitch::collada::ps::CParticleSystemBatchingManager::Self *)(uintptr_t)*((uint32_t *)self + 14);
    auto *ps = (glitch::collada::ps::CParticleSystem::Self *)((char *)self - 468);
    if ( batchIdx == 0xFFFFFFFFu )
    {
      g4_registerParticleSystem(mgr, ps, (unsigned int *)self + 12);
    }
    else if ( !glitch::collada::ps::CParticleSystemBatchingManager::isCompatible(
                 mgr,
                 *((uint32_t *)self + 21),
                 batchIdx) )
    {
      glitch::collada::ps::CParticleSystemBatchingManager::unregisterParticleSystem(
        (pthread_mutex_t **)mgr,
        ps,
        *((uint32_t *)self + 12));
      g4_registerParticleSystem(mgr, ps, (unsigned int *)self + 12);
    }
    return;
  }
  if ( *((uint8_t *)self + 44) != 0 )
  {
    void *buf = (void *)(uintptr_t)*((uint32_t *)self + 20);
    if ( buf != nullptr )
    {
      G4_VCALL<void>(buf, 4);
      *((uint32_t *)self + 20) = 0;
    }
    return;
  }
  int32_t vbaseOff = *(int32_t *)(*(uint32_t *)self - 12);
  void *vbase = (char *)self + vbaseOff;
  uint32_t maxParticles = *G4_VCALL<uint32_t *>(vbase, 8, 14);
  if ( maxParticles == 0 )
    return;
  void *driver = (void *)(uintptr_t)*((uint32_t *)self + 36);
  uint32_t arg48 = *((uint32_t *)self + 18);
  uint32_t arg4C = *((uint8_t *)self + 76);
  uint32_t arg44 = *((uint32_t *)self + 17);
  void *outBuf = (char *)self + 80;
  volatile int32_t *vs = (volatile int32_t *)(uintptr_t)*((uint32_t *)self + 4);
  if ( vs != nullptr )
    sub_8B1B00(vs);
  void *baker = (void *)(uintptr_t)*((uint32_t *)self + 3);
  uint32_t flags = *((uint32_t *)self + 21);
  uint32_t vertsPerParticle = G4_VCALL<uint32_t>(baker, 24);
  G4_VCALL<void>(
    driver,
    180,
    vertsPerParticle * maxParticles,
    flags,
    &vs,
    outBuf,
    arg44,
    arg48,
    arg4C);
  if ( vs != nullptr && __sync_fetch_and_add(vs, -1) == 1 )
  {
    glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)vs);
    gll_operator_delete_arr((int)(uintptr_t)vs);
  }
}
} } } }


// ============================================================================
// Address:   0xd2b200 (size: 330 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemManager15allocateEmitterEPNS1_15CParticleSystemEj
// Demangled: glitch::collada::ps::CParticleSystemManager::allocateEmitter(glitch::collada::ps::CParticleSystem::Self *,unsigned int)
// ============================================================================
int glitch::collada::ps::CParticleSystemManager::allocateEmitter(
        glitch::collada::ps::CParticleSystemManager::Self *self,
        glitch::collada::ps::CParticleSystem::Self *a2,
        unsigned int a3)
{
  glitch::collada::ps::CParticleSystem::Self *v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int result;
  glitch::collada::ps::CParticleSystem::Self *v11;
  glitch::collada::ps::CParticleSystem::Self *v12;
  int v13;
  int v14;
  unsigned int v15;

  v3 = a2;
  v4 = *((uint32_t *)self + 1) + a3;
  *((uint32_t *)self + 1) = v4;
  *((uint32_t *)self + 9) = v4;
  *((uint32_t *)self + 8) = v4;
  if ( a3 > 0x3FFFFFFF )
    sub_1900180("vector::reserve");
  v5 = (uint32_t *)((char *)a2 + *(uint32_t *)(*(uint32_t *)a2 - 12));
  v6 = (uint32_t *)v5[9];
  if ( a3 > (v5[11] - (int)(uintptr_t)(v6)) >> 2 )
  {
    v7 = (uint32_t *)v5[10];
    v15 = 0;
    v13 = 0;
    v14 = v7 - v6;
    if ( a3 != 0 )
    {
      v15 = 4 * a3;
      v13 = sub_4EBDC0(4 * a3);
      v3 = a2;
      if ( v6 != v7 )
      {
LABEL_5:
        v8 = (uint32_t *)v13;
        do
        {
          if ( v8 != nullptr )
            *v8 = *v6;
          ++v6;
          ++v8;
        }
        while ( v7 != v6 );
      }
    }
    else if ( v6 != v7 )
    {
      goto LABEL_5;
    }
    v9 = v5[9];
    if ( v9 != 0 )
    {
      v11 = v3;
      gll_operator_delete_arr(v9);
      v3 = v11;
    }
    v5[9] = v13;
    v5[10] = v13 + 4 * v14;
    v5[11] = v13 + v15;
  }
  v12 = v3;
  glitch::collada::ps::CParticleSystemRenderDataModel::allocate((glitch::collada::ps::CParticleSystemRenderDataModel::Self *)((char *)v3 + 468));
  result = *(uint32_t *)(glitch::collada::ps::CParticleSystem::ParameterOffsets + 60);
  if ( result >= 0 )
    *(uint32_t *)((char *)v12 + result) = a3;
  return result;
}


// ============================================================================
// Address:   0xd2b350 (size: 205 bytes)
// Symbol:    _ZN6glitch7collada2ps22CSmoothRandomGenerator17registerGeneratorEti
// Demangled: glitch::collada::ps::CSmoothRandomGenerator::registerGenerator(unsigned short,int)
// ============================================================================
int glitch::collada::ps::CSmoothRandomGenerator::registerGenerator(
        glitch::collada::ps::CSmoothRandomGenerator::Self *self,
        uint16_t a2,
        unsigned int a3)
{
  int v3;
  unsigned int v4;
  unsigned int v5;
  typedef char *_g4_t_v7;
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v3 = *(uint32_t *)self;
  v7 = *((char **)self + 1);
  v4 = (int)(uintptr_t)(&v7[-*(uint32_t *)self]) >> 2;
  if ( a2 >= (uint16_t)v4 )
  {
    v8[0] = 0;
    if ( (unsigned int)a2 + 1 > v4 )
    {
      unsigned int newSize = (unsigned int)a2 + 1;
      uint32_t oldBegin = *(uint32_t *)self;
      uint32_t oldCap = *((uint32_t *)self + 2);
      unsigned int oldCapCount = (oldCap - oldBegin) >> 2;
      if ( newSize > oldCapCount )
      {
        unsigned int newCap = oldCapCount * 2;
        if ( newCap < newSize )
          newCap = newSize;
        float *newBuf = (float *)operator new(newCap * sizeof(float));
        if ( v4 > 0 )
          memcpy(newBuf, (const void *)(uintptr_t)oldBegin, v4 * sizeof(float));
        if ( oldBegin != 0 )
          operator delete((void *)(uintptr_t)oldBegin);
        *(uint32_t *)self = (uint32_t)(uintptr_t)newBuf;
        *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(newBuf + newCap);
        oldBegin = (uint32_t)(uintptr_t)newBuf;
      }
      memset((char *)(uintptr_t)oldBegin + v4 * sizeof(float), 0, (newSize - v4) * sizeof(float));
      *((uint32_t *)self + 1) = oldBegin + newSize * sizeof(float);
      v3 = oldBegin;
    }
    else if ( (unsigned int)a2 + 1 < v4 )
    {
      *((uint32_t *)self + 1) = v3 + 4 * (a2 + 1);
    }
  }
  v5 = a3
     % (((&glitch::collada::ps::CSmoothRandomGenerator::Series)[1] - (&glitch::collada::ps::CSmoothRandomGenerator::Series)[0]) >> 2);
  *(float *)(v3 + 4 * a2) = (float)((float)HIWORD(v5) * 65536.0) + (float)(uint16_t)v5;
  return (uint16_t)v5;
}


// ============================================================================
// Address:   0xd2b420 (size: 166 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemManager14releaseEmitterEPNS1_15CParticleSystemE
// Demangled: glitch::collada::ps::CParticleSystemManager::releaseEmitter(glitch::collada::ps::CParticleSystem::Self *)
// ============================================================================
int glitch::collada::ps::CParticleSystemManager::releaseEmitter(
        glitch::collada::ps::CParticleSystemManager::Self *self,
        glitch::collada::ps::CParticleSystem::Self *a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  int result;

  v2 = *((uint32_t *)self + 1);
  *((uint32_t *)self + 1) = v2
                        - *(uint32_t *)(*(int (**)(glitch::collada::ps::CParticleSystem::Self *, int))(*(uint32_t *)a2 + 12))(
                                       a2,
                                       15);
  v3 = (uint32_t *)((char *)a2 + *(uint32_t *)(*(uint32_t *)a2 - 12));
  v4 = v3[9];
  if ( (unsigned int)(v3[10] - v4) >> 2 != 0 )
  {
    v3[10] = v4;
    v3 = (uint32_t *)((char *)a2 + *(uint32_t *)(*(uint32_t *)a2 - 12));
    v4 = v3[9];
  }
  v3[9] = 0;
  v3[10] = 0;
  v3[11] = 0;
  result = glitch::collada::ps::CParticleSystemRenderDataModel::deallocate((glitch::collada::ps::CParticleSystem::Self *)((char *)a2 + 468));
  if ( v4 != 0 )
    return gll_operator_delete_arr(v4);
  return result;
}


// ============================================================================
// Address:   0xd2b4d0 (size: 183 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemManager23releaseInactiveEmittersEi
// Demangled: glitch::collada::ps::CParticleSystemManager::releaseInactiveEmitters(int)
// ============================================================================
int glitch::collada::ps::CParticleSystemManager::releaseInactiveEmitters(pthread_mutex_t **self, int a2)
{
  int v2;
  pthread_mutex_t *count;
  char v4;
  glitch::collada::ps::CParticleSystem::Self *owner;
  int v6;
  uint8_t v8;

  v2 = a2;
  glf::Mutex::Lock(self + 12);
  count = *(self + 3);
  v4 = 1;
  if ( a2 > 0 )
  {
    owner = (glitch::collada::ps::CParticleSystem::Self *)((int32_t *)(count))[2];
    v4 = 0;
    if ( owner != nullptr && *((uint8_t *)owner + 640) == 0 )
    {
      while ( 1 )
      {
        v6 = (*(uint32_t *)((char *)owner + *(uint32_t *)(*(uint32_t *)owner - 12) + 44)
            - *(uint32_t *)((char *)owner + *(uint32_t *)(*(uint32_t *)owner - 12) + 36)) >> 2;
        if ( v6 > 0 )
        {
          v2 -= v6;
          glitch::collada::ps::CParticleSystemManager::releaseEmitter(
            (glitch::collada::ps::CParticleSystemManager::Self *)self,
            owner);
        }
        if ( *(self + 2) == count )
        {
LABEL_11:
          v4 = 0;
          goto LABEL_12;
        }
        count = (pthread_mutex_t *)((int32_t *)(count))[1];
        if ( v2 <= 0 )
          break;
        owner = (glitch::collada::ps::CParticleSystem::Self *)((int32_t *)(count))[2];
        if ( owner == nullptr || *((uint8_t *)owner + 640) != 0 )
          goto LABEL_11;
      }
      v4 = 1;
    }
  }
LABEL_12:
  v8 = v4;
  glf::Mutex::Unlock(self + 12);
  return v8;
}


// ============================================================================
// Address:   0xd2b590 (size: 410 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystem5resetEv
// Demangled: glitch::collada::ps::CParticleSystem::reset(void)
// ============================================================================
glitch::collada::ps::CParticleSystemRenderDataModel::Self *glitch::collada::ps::CParticleSystem::reset(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Self *v1;
  char *v2;
  int v3;
  uint32_t *v4;
  char *v5;
  char *v6;
  char *v7;
  uint32_t *v8;

  v1 = self;
  v2 = (char *)self + *(uint32_t *)(*(uint32_t *)self - 12);
  v3 = *((uint32_t *)v2 + 26);
  if ( v3 == 0 )
    v3 = lrand48();
  *((uint32_t *)v2 + 25) = v3;
  v4 = (uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12));
  v5 = (char *)v4[9];
  v6 = (char *)v4[10];
  if ( v5 != v6 )
  {
    v7 = (char *)v4[10];
    do
    {
      v8 = *(uint32_t **)v5;
      if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0
        && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0 )
      {
        glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
        _cxa_guard_release(g4_guard_2f7f3188ff);
        __cxa_atexit(
          (void (*)(void *))g4_noop_dtor,
          g4_fnstatic_aa14cdda2c,
          &unk_20D1280);
      }
      v5 += 4;
      glitch::collada::ps::CParticleSystemManager::deallocateParticle(
        g4_fnstatic_aa14cdda2c,
        v8);
    }
    while ( v7 != v5 );
    v1 = self;
    v4 = (uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12));
    v5 = (char *)v4[9];
    v6 = (char *)v4[10];
  }
// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
if ((unsigned int)(v6 - v5) >> 2 != 0)
{
    v4[10] = (uint32_t)(uintptr_t)(v5);
    v4 = (uint32_t *)((char *)v1 + *(uint32_t *)(*(uint32_t *)v1 - 12));
  }

  v4[14] = 0;
  *(uint32_t *)((char *)v1 + *(uint32_t *)(*(uint32_t *)v1 - 12) + 52) = 0;
  *((uint32_t *)v1 + 161) = 0;
  *((uint32_t *)v1 + 162) = 0;
  glitch::collada::ps::CParticleSystemGenerationModel::resetGenerationModel(v1);
  glitch::collada::ps::CParticleSystemSizeModel::resetPSizeModel();
  glitch::collada::ps::CParticleSystemColorModel::resetPColorModel((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + 376));
  glitch::collada::ps::CParticleSystemEmitterModel::resetPEmitterModel((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + 44));
  glitch::collada::ps::CParticleSystemMotionModel::resetPMotionModel();
  glitch::collada::ps::CParticleSystemForcesModel::resetPForcesModel();
  glitch::collada::ps::CParticleSystemSpinModel::resetPSpinModel();
  glitch::collada::ps::CParticleSystemLifeModel::resetPLifeModel();
  return glitch::collada::ps::CParticleSystemRenderDataModel::resetRenderDataModel((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + 468));
}
// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemForcesModel::sortForces  (binary VA: 0xd2b730)
// Original: glitch::collada::ps::CParticleSystemForcesModel::sortForces
// ----------------------------------------------------------------------------
unsigned int glitch::collada::ps::CParticleSystemForcesModel::sortForces(glitch::collada::ps::CParticleSystemForcesModel::Self *self)
{
  unsigned int result;
  char *v2;
  uint32_t *v3;
  int v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;

  result = (unsigned int)(uintptr_t)(self);
  if ( *((uint8_t *)self + 16) != 0 )
  {
    v2 = *((char **)self + 1);
    v8 = *((uint32_t *)self + 2);
    result = (v8 - (int)(uintptr_t)(v2)) >> 2;
    if ( result > 1 && v2 != (char *)v8 )
    {
      _BitScanReverse(&result, result);
      g4_std::introsort_loop_gnu_cxx_normal_iterator_0e8b5b(
        v2,
        v8,
        2 * (31 - (result ^ 0x1F)));
      if ( v8 - (int)(uintptr_t)(v2) <= 67 )
      {
        ((g4_std::insertion_sort_gnu_cxx_normal_iterator_29c09e(
                   v2,
                   v8)), result = 0);
      }
      else
      {
        v3 = (uint32_t *)(v2 + 64);
        ((g4_std::insertion_sort_gnu_cxx_normal_iterator_29c09e(
                   v2,
                   (int)(uintptr_t)(v2 + 64))), result = 0);
        if ( (char *)v8 != v2 + 64 )
        {
          do
          {
            v4 = *v3;
            v5 = *(v3 - 1);
            v6 = v3;
            v7 = v3;
            result = *(uint32_t *)(*v3 + 8);
            if ( (int32_t)*(uint32_t *)(v5 + 8) > (signed int)result )
            {
              result = (unsigned int)(uintptr_t)(v3 - 1);
              while ( 1 )
              {
                *v6 = v5;
                v5 = *(uint32_t *)(result - 4);
                v7 = (uint32_t *)result;
                result -= 4;
                if ( (int32_t)*(uint32_t *)(v4 + 8) >= (int32_t)*(uint32_t *)(v5 + 8) )
                  break;
                v6 = v7;
              }
            }
            ++v3;
            *v7 = v4;
          }
          while ( (uint32_t *)v8 != v3 );
        }
      }
    }
    *((uint8_t *)self + 16) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemForcesModel::applyPForces  (binary VA: 0xd2b820)
// Original: glitch::collada::ps::CParticleSystemForcesModel::applyPForces
// ----------------------------------------------------------------------------
int * glitch::collada::ps::CParticleSystemForcesModel::applyPForces(int **a1, int a2, int a3)
{
  int *result;
  int *v4;
  int v5;
  int i;

  glitch::collada::ps::CParticleSystemForcesModel::sortForces((glitch::collada::ps::CParticleSystemForcesModel::Self *)a1);
  result = a1[2];
  v4 = a1[1];
  for ( i = (int)(uintptr_t)(result);
        (int *)i != v4;
        result = (int *)G4_VCALL<int>(v5, 8, a2, a3, (char *)a1 + *(*a1 - 3)) )
  {
    v5 = *v4++;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemForcesModel::initPForcesModel  (binary VA: 0xd2b890)
// Original: glitch::collada::ps::CParticleSystemForcesModel::initPForcesModel
// ----------------------------------------------------------------------------
unsigned int glitch::collada::ps::CParticleSystemForcesModel::initPForcesModel(glitch::collada::ps::CParticleSystemForcesModel::Self *self)
{
  return glitch::collada::ps::CParticleSystemForcesModel::sortForces(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemRenderDataModel::applyRenderData  (binary VA: 0xd2b8c0)
// Original: glitch::collada::ps::CParticleSystemRenderDataModel::applyRenderData
// ----------------------------------------------------------------------------
char * glitch::collada::ps::CParticleSystemRenderDataModel::applyRenderData(float *a1, char *a2, char *a3)
{
  char *result;
  float v4;
  int v5;
  float *v6;
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  char *v12;
  float v13; // xmm0_4
  float v14; // xmm0_4
  float *v15;
  float v16; // xmm7_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float v19; // xmm2_4
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  float *v26;
  int v27;
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float v34; // xmm1_4
  float v35; // xmm3_4
  float v36; // xmm0_4
  unsigned int v37;
  char *v38;
  char *v39;
  int v40;
  int v41;
  unsigned int v42;
  char *v43;
  char *v44;
  int v45;
  int v46;
  float v47; // xmm7_4
  float v48; // xmm6_4
  float v49; // xmm5_4
  char *v50;
  float v51; // xmm3_4
  float v52; // xmm4_4
  float *v53;
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm1_4
  float v57; // xmm2_4
  float v58; // xmm0_4
  float v59; // xmm1_4
  char *v60;
  char *v61;
  float v62; // xmm1_4
  float v63; // xmm5_4
  char *v64;
  float *v65;
  float v66; // xmm7_4
  float v67; // xmm2_4
  float v68; // xmm0_4
  float v69; // xmm1_4
  float v70; // xmm6_4
  float v71; // xmm5_4
  float v72; // xmm4_4
  float v73; // xmm3_4
  float v74; // xmm2_4
  float v75; // xmm0_4
  float v76; // xmm1_4
  typedef float _g4_t_v77;
  typedef float _g4_t_v78;
  typedef float _g4_t_v79;
  typedef float _g4_t_v80;
  typedef float _g4_t_v81;
  typedef float _g4_t_v82;
  typedef float _g4_t_v83;
  typedef float _g4_t_v84;
  typedef float _g4_t_v85;
  typedef float _g4_t_v86;
  typedef float _g4_t_v87;
  typedef char *_g4_t_v88;
  typedef char *_g4_t_v89;
  typedef float _g4_t_v90;
  typedef float _g4_t_v91;
  typedef float _g4_t_v92[19];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v77)) > _g4_s0 ? (0u + sizeof(_g4_t_v77)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v78)) > _g4_s1 ? (4u + sizeof(_g4_t_v78)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v79)) > _g4_s2 ? (8u + sizeof(_g4_t_v79)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v80)) > _g4_s3 ? (12u + sizeof(_g4_t_v80)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v81)) > _g4_s4 ? (16u + sizeof(_g4_t_v81)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v82)) > _g4_s5 ? (20u + sizeof(_g4_t_v82)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v83)) > _g4_s6 ? (24u + sizeof(_g4_t_v83)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v84)) > _g4_s7 ? (28u + sizeof(_g4_t_v84)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v85)) > _g4_s8 ? (32u + sizeof(_g4_t_v85)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v86)) > _g4_s9 ? (36u + sizeof(_g4_t_v86)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v87)) > _g4_s10 ? (40u + sizeof(_g4_t_v87)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v88)) > _g4_s11 ? (40u + sizeof(_g4_t_v88)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v89)) > _g4_s12 ? (40u + sizeof(_g4_t_v89)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v90)) > _g4_s13 ? (40u + sizeof(_g4_t_v90)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v91)) > _g4_s14 ? (40u + sizeof(_g4_t_v91)) : _g4_s14,
    _g4_s16 = (48u + sizeof(_g4_t_v92)) > _g4_s15 ? (48u + sizeof(_g4_t_v92)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 0u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 4u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 8u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 12u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 16u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 20u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 24u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 28u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 32u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 36u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 40u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 40u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 40u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 40u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 40u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 48u);

  result = a2;
  if ( a3 == a2 )
    return result;
  v4 = *a1;
  v5 = (int)(uintptr_t)(a1) + *(uint32_t *)(*(uint32_t *)a1 - 12);
  v6 = *(float **)(v5 + 188);
  v7 = -v6[12];
  v8 = -v6[13];
  v9 = -v6[14];
  v84 = (float)((float)((float)(v6[1] * v8) + (float)(*v6 * v7)) + v6[3]) + (float)(v6[2] * v9);
  v83 = (float)((float)((float)(v6[5] * v8) + (float)(v6[4] * v7)) + v6[7]) + (float)(v6[6] * v9);
  v85 = (float)((float)((float)(v8 * v6[9]) + (float)(v7 * v6[8])) + v6[11]) + (float)(v9 * v6[10]);
  if ( *(uint8_t *)(v5 + 68) != 0 )
  {
    memset(v92, 0, 0x40u);
    v92[0] = 1.0;
    v92[5] = 1.0;
    v92[10] = 1.0;
    v92[15] = 1.0;
    sub_5F6220(*(float **)((char *)a1 + *(uint32_t *)(LODWORD(v4) - 12) + 120), v92);
    v62 = (float)((float)((float)(v84 * v92[1]) + (float)(v83 * v92[5])) + v92[13]) + (float)(v85 * v92[9]);
    v63 = (float)((float)(v83 * v92[6]) + (float)(v84 * v92[2])) + v92[14];
    v84 = (float)((float)((float)(v84 * v92[0]) + (float)(v83 * v92[4])) + v92[12]) + (float)(v85 * v92[8]);
    v83 = v62;
    v85 = (float)(v85 * v92[10]) + v63;
  }
  v10 = a1[30];
  a1[25] = -3.4028235e38f;
  a1[26] = -3.4028235e38f;
  a1[27] = -3.4028235e38f;
  a1[22] = 3.4028235e38f;
  a1[23] = 3.4028235e38f;
  a1[24] = 3.4028235e38f;
  v11 = a1[31];
  if ( v10 > 0.0 || v11 < a1[28] )
  {
    v12 = a2;
    v79 = v11 * v11;
    v80 = v10 * v10;
    v82 = a1[29] * a1[29];
    v81 = a1[32] * a1[32];
    v78 = 1.0 / (float)((float)(v10 * v10) - v82);
    v77 = 1.0 / (float)((float)(v11 * v11) - v81);
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = (float)((float)((float)(v83 - *(float *)(*(uint32_t *)v12 + 4))
                            * (float)(v83 - *(float *)(*(uint32_t *)v12 + 4)))
                    + (float)((float)(v84 - **(float **)v12) * (float)(v84 - **(float **)v12)))
            + (float)((float)(v85 - *(float *)(*(uint32_t *)v12 + 8)) * (float)(v85 - *(float *)(*(uint32_t *)v12 + 8)));
        *(float *)(*(uint32_t *)v12 + 172) = v14;
        v15 = *(float **)v12;
        v16 = a1[25];
        v17 = **(float **)v12 - *(float *)(*(uint32_t *)v12 + 92);
        v18 = *(float *)(*(uint32_t *)v12 + 8) - *(float *)(*(uint32_t *)v12 + 100);
        v19 = *(float *)(*(uint32_t *)v12 + 4) - *(float *)(*(uint32_t *)v12 + 96);
        if ( v17 > v16 )
        {
          a1[25] = v17;
          v16 = v17;
        }
        v87 = a1[26];
        if ( v19 > v87 )
        {
          a1[26] = v19;
          v87 = v19;
        }
        v86 = a1[27];
        if ( v18 > v86 )
        {
          a1[27] = v18;
          v86 = v18;
        }
        v20 = a1[22];
        if ( v20 > v17 )
        {
          a1[22] = v17;
          v20 = v17;
        }
        v21 = a1[23];
        if ( v21 > v19 )
        {
          a1[23] = v19;
          v21 = v19;
        }
        v22 = a1[24];
        if ( v22 > v18 )
        {
          a1[24] = v18;
          v22 = v18;
        }
        v23 = v15[23] + *v15;
        v24 = v15[25] + v15[2];
        v25 = v15[24] + v15[1];
        if ( v23 > v16 )
          a1[25] = v23;
        if ( v25 > v87 )
          a1[26] = v25;
        if ( v24 > v86 )
          a1[27] = v24;
        if ( v20 > v23 )
          a1[22] = v23;
        if ( v21 > v25 )
          a1[23] = v25;
        if ( v22 > v24 )
          a1[24] = v24;
        if ( v82 <= v14 && v14 <= v81 )
          break;
        v26 = *(float **)v12;
        v12 += 4;
        *((uint8_t *)v26 + 43) = 0;
        if ( a3 == v12 )
          goto LABEL_37;
      }
      if ( v80 <= v14 )
      {
        if ( v14 <= v79 )
          goto LABEL_10;
        v13 = (float)(v14 - v81) * v77;
      }
      else
      {
        v13 = (float)(v14 - v82) * v78;
      }
      *(uint8_t *)(*(uint32_t *)v12 + 43) = (int)(float)(v13
                                                   * (float)((float)((float)0 * 65536.0)
                                                           + (float)*(uint8_t *)(*(uint32_t *)v12 + 43)));
LABEL_10:
      v12 += 4;
      if ( a3 == v12 )
        goto LABEL_37;
    }
  }
  v27 = *((uint32_t *)a1 + 33);
  if ( v27 == 1 )
  {
    v64 = a2;
    do
    {
      *(float *)(*(uint32_t *)v64 + 172) = (float)((float)((float)(v83 - *(float *)(*(uint32_t *)v64 + 4))
                                                       * (float)(v83 - *(float *)(*(uint32_t *)v64 + 4)))
                                               + (float)((float)(v84 - **(float **)v64) * (float)(v84 - **(float **)v64)))
                                       + (float)((float)(v85 - *(float *)(*(uint32_t *)v64 + 8))
                                               * (float)(v85 - *(float *)(*(uint32_t *)v64 + 8)));
      v65 = *(float **)v64;
      v66 = a1[25];
      v67 = **(float **)v64 - *(float *)(*(uint32_t *)v64 + 92);
      v68 = *(float *)(*(uint32_t *)v64 + 8) - *(float *)(*(uint32_t *)v64 + 100);
      v69 = *(float *)(*(uint32_t *)v64 + 4) - *(float *)(*(uint32_t *)v64 + 96);
      if ( v67 > v66 )
      {
        a1[25] = v67;
        v66 = v67;
      }
      v70 = a1[26];
      if ( v69 > v70 )
      {
        a1[26] = v69;
        v70 = v69;
      }
      v91 = a1[27];
      if ( v68 > v91 )
      {
        a1[27] = v68;
        v91 = v68;
      }
      v71 = a1[22];
      if ( v71 > v67 )
      {
        a1[22] = v67;
        v71 = v67;
      }
      v72 = a1[23];
      if ( v72 > v69 )
      {
        a1[23] = v69;
        v72 = v69;
      }
      v73 = a1[24];
      if ( v73 > v68 )
      {
        a1[24] = v68;
        v73 = v68;
      }
      v74 = v65[23] + *v65;
      v75 = v65[25] + v65[2];
      v76 = v65[24] + v65[1];
      if ( v74 > v66 )
        a1[25] = v74;
      if ( v76 > v70 )
        a1[26] = v76;
      if ( v75 > v91 )
        a1[27] = v75;
      if ( v71 > v74 )
        a1[22] = v74;
      if ( v72 > v76 )
        a1[23] = v76;
      if ( v73 > v75 )
        a1[24] = v75;
      v64 += 4;
    }
    while ( a3 != v64 );
LABEL_37:
    v27 = *((uint32_t *)a1 + 33);
  }
  else
  {
    v47 = 3.4028235e38f;
    v48 = 3.4028235e38f;
    v49 = 3.4028235e38f;
    v50 = a2;
    v51 = -3.4028235e38f;
    v52 = -3.4028235e38f;
    v90 = -3.4028235e38f;
    while ( 1 )
    {
      v53 = *(float **)v50;
      v54 = **(float **)v50 - *(float *)(*(uint32_t *)v50 + 92);
      v55 = *(float *)(*(uint32_t *)v50 + 8) - *(float *)(*(uint32_t *)v50 + 100);
      v56 = *(float *)(*(uint32_t *)v50 + 4) - *(float *)(*(uint32_t *)v50 + 96);
      if ( v54 > v90 )
      {
        a1[25] = v54;
        v90 = v54;
      }
      if ( v56 > v52 )
      {
        a1[26] = v56;
        v52 = v56;
      }
      if ( v55 > v51 )
      {
        a1[27] = v55;
        v51 = v55;
      }
      if ( v49 > v54 )
      {
        a1[22] = v54;
        v49 = v54;
      }
      if ( v48 > v56 )
      {
        a1[23] = v56;
        v48 = v56;
      }
      if ( v47 > v55 )
      {
        a1[24] = v55;
        v47 = v55;
      }
      v57 = v53[23] + *v53;
      v58 = v53[25] + v53[2];
      v59 = v53[24] + v53[1];
      if ( v57 > v90 )
        a1[25] = v57;
      if ( v59 > v52 )
        a1[26] = v59;
      if ( v58 > v51 )
        a1[27] = v58;
      if ( v49 > v57 )
        a1[22] = v57;
      if ( v48 > v59 )
        a1[23] = v59;
      if ( v47 > v58 )
      {
        a1[24] = v58;
        v47 = v58;
      }
      v50 += 4;
      if ( a3 == v50 )
        break;
      v90 = a1[25];
      v51 = a1[27];
      v52 = a1[26];
      v49 = a1[22];
      v48 = a1[23];
    }
  }
  result = (char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 12);
  if ( result[68] != 0 )
  {
    result = *((char **)result + 30);
    v28 = *((float *)result + 12);
    v29 = a1[22] + v28;
    v30 = *((float *)result + 14);
    v31 = *((float *)result + 13);
    v32 = v28 + a1[25];
    a1[22] = v29;
    v33 = a1[23] + v31;
    a1[25] = v32;
    v34 = v31 + a1[26];
    a1[23] = v33;
    v35 = a1[24] + v30;
    a1[26] = v34;
    v36 = v30 + a1[27];
    a1[24] = v35;
    a1[27] = v36;
    if ( v27 != 1 )
    {
LABEL_40:
      if ( v27 == 2 )
      {
        _BitScanReverse(&v42, (a3 - a2) >> 2);
        g4_std::introsort_loop_gnu_cxx_normal_iterator_27eead(
          a2,
          a3,
          2 * (31 - (v42 ^ 0x1F)));
        if ( a3 - a2 <= 67 )
        {
          ((g4_std::insertion_sort_gnu_cxx_normal_iterator_9c4e3e(
                           a2,
                           (int)(uintptr_t)(a3)))); return nullptr;
        }
        else
        {
          ((g4_std::insertion_sort_gnu_cxx_normal_iterator_9c4e3e(
                             a2,
                             (int)(uintptr_t)(a2 + 64))), result = nullptr);
          if ( a2 + 64 != a3 )
          {
            v89 = a2 + 64;
            do
            {
              v43 = v89;
              v44 = v89 - 4;
              v45 = *(uint32_t *)v89;
              v46 = *((uint32_t *)v89 - 1);
              if ( *(float *)(*(uint32_t *)v89 + 84) > *(float *)(v46 + 84) )
              {
                while ( 1 )
                {
                  *(uint32_t *)v43 = v46;
                  v46 = *((uint32_t *)v44 - 1);
                  v61 = v44;
                  v44 -= 4;
                  if ( *(float *)(v45 + 84) <= *(float *)(v46 + 84) )
                    break;
                  v43 = v61;
                }
              }
              else
              {
                v61 = v89;
              }
              v89 += 4;
              result = v89;
              *(uint32_t *)v61 = v45;
            }
            while ( a3 != v89 );
          }
        }
      }
      return result;
    }
  }
  else if ( v27 != 1 )
  {
    goto LABEL_40;
  }
  _BitScanReverse(&v37, (a3 - a2) >> 2);
  g4_std::introsort_loop_gnu_cxx_normal_iterator_a27ef8(
    a2,
    a3,
    2 * (31 - (v37 ^ 0x1F)));
  if ( a3 - a2 <= 67 )
    ((g4_std::insertion_sort_gnu_cxx_normal_iterator_263ec5(
                     a2,
                     (int)(uintptr_t)(a3)))); return nullptr;
  ((g4_std::insertion_sort_gnu_cxx_normal_iterator_263ec5(
                     a2,
                     (int)(uintptr_t)(a2 + 64))), result = nullptr);
  if ( a2 + 64 != a3 )
  {
    v88 = a2 + 64;
    do
    {
      v38 = v88;
      v39 = v88 - 4;
      v40 = *(uint32_t *)v88;
      v41 = *((uint32_t *)v88 - 1);
      if ( *(float *)(*(uint32_t *)v88 + 172) > *(float *)(v41 + 172) )
      {
        while ( 1 )
        {
          *(uint32_t *)v38 = v41;
          v41 = *((uint32_t *)v39 - 1);
          v60 = v39;
          v39 -= 4;
          if ( *(float *)(v40 + 172) <= *(float *)(v41 + 172) )
            break;
          v38 = v60;
        }
      }
      else
      {
        v60 = v88;
      }
      v88 += 4;
      result = v88;
      *(uint32_t *)v60 = v40;
    }
    while ( a3 != v88 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystemManager::allocateParticle  (binary VA: 0xd2c220)
// Original: glitch::collada::ps::CParticleSystemManager::allocateParticle
// ----------------------------------------------------------------------------
uint32_t * glitch::collada::ps::CParticleSystemManager::allocateParticle(glitch::collada::ps::CParticleSystemManager::Self *self)
{
  uint32_t *result;

  result = *((uint32_t **)self + 4);
  if ( result != nullptr )
  {
    *((uint32_t *)self + 4) = *result;
LABEL_3:
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    result[4] = 0;
    result[5] = 0;
    result[6] = 0;
    result[7] = 0;
    result[8] = 0;
    result[9] = 1065353216;
    *((uint8_t *)result + 40) = -1;
    *((uint8_t *)result + 41) = -1;
    *((uint8_t *)result + 42) = -1;
    *((uint8_t *)result + 43) = -1;
    result[11] = 1065353216;
    result[12] = 0;
    result[13] = 0;
    result[14] = 0;
    result[15] = 1065353216;
    result[16] = 0;
    result[17] = 0;
    result[18] = 0;
    result[19] = 1065353216;
    result[20] = 1065353216;
    result[23] = 0;
    result[24] = 0;
    result[25] = 0;
    result[26] = 0;
    result[27] = 0;
    result[28] = 0;
    result[31] = 0;
    result[32] = 0;
    result[33] = 0;
    result[36] = 0;
    result[37] = 0;
    result[38] = 0;
    result[40] = 0;
    result[41] = 0;
    result[42] = 0;
    return result;
  }
  result = sub_609270((int)(uintptr_t)(self) + 16);
  if ( result != nullptr )
    goto LABEL_3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::IParticleContext::resize  (binary VA: 0xd2c380)
// Original: glitch::collada::ps::IParticleContext::resize
// ----------------------------------------------------------------------------
unsigned int glitch::collada::ps::IParticleContext::resize(glitch::collada::ps::IParticleContext::Self *self, unsigned int a2)
{
  unsigned int result;
  void *v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int *v7;
  unsigned int v8;
  glitch::collada::ps::IParticleContext::Self *v9;
  unsigned int v10;
  int v11;
  void *v12;
  int v13;
  int v14;
  unsigned int v15;
  int v16;
  unsigned int *v17;
  int v18;
  int v19;
  typedef uint32_t *_g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef glitch::collada::ps::IParticleContext::Self *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef unsigned int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef int _g4_t_v31[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v21)) > _g4_s1 ? (28u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v22)) > _g4_s2 ? (28u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v23)) > _g4_s3 ? (28u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v24)) > _g4_s4 ? (28u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v25)) > _g4_s5 ? (28u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v26)) > _g4_s6 ? (28u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v27)) > _g4_s7 ? (28u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v28)) > _g4_s8 ? (32u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v29)) > _g4_s9 ? (44u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v30)) > _g4_s10 ? (44u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v31)) > _g4_s11 ? (48u + sizeof(_g4_t_v31)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);

  result = *((uint32_t *)self + 9);
  v29 = (int)(*((uint32_t *)self + 11) - result) >> 2;
  v3 = *((void **)self + 10);
  v4 = (int)((int)(uintptr_t)(v3) - result) >> 2;
  v28 = v4;
  if ( a2 > v29 )
  {
    v31[0] = 0;
    if ( v29 > v4 )
    {
      v27 = (int)((int)(uintptr_t)(v3) - result) >> 2;
      ((g4_std::vector_collada_ps_SParticle_SAl_9048bd::M_fill_insert(
                 (int)(uintptr_t)(self) + 36,
                 v3,
                 v29 - v4,
                 (int)(uintptr_t)(v31))), result = 0);
      v4 = v27;
    }
    else if ( v29 < v4 )
    {
      result += 4 * v29;
      *((uint32_t *)self + 10) = result;
    }
    if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0 )
    {
      v25 = v4;
      result = _cxa_guard_acquire(g4_guard_2f7f3188ff);
      v4 = v25;
      if ( result != 0 )
      {
        glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
        _cxa_guard_release(g4_guard_2f7f3188ff);
        result = __cxa_atexit(
                   (void (*)(void *))g4_noop_dtor,
                   g4_fnstatic_aa14cdda2c,
                   &unk_20D1280);
        v4 = v25;
      }
    }
    if ( v29 > v4 )
    {
      v5 = 4 * v4;
      do
      {
        v6 = v5;
        v5 += 4;
        v7 = (unsigned int *)(*((uint32_t *)self + 9) + v6);
        v21 = v4;
        result = (unsigned int)(uintptr_t)(glitch::collada::ps::CParticleSystemManager::allocateParticle((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c));
        *v7 = result;
        v4 = v21 + 1;
      }
      while ( v21 + 1 < v29 );
    }
  }
  else if ( a2 < v4 )
  {
    if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0 )
    {
      v26 = (int)(*((uint32_t *)self + 10) - result) >> 2;
      v18 = _cxa_guard_acquire(g4_guard_2f7f3188ff);
      v4 = v26;
      if ( v18 != 0 )
      {
        glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
        _cxa_guard_release(g4_guard_2f7f3188ff);
        __cxa_atexit(
          (void (*)(void *))g4_noop_dtor,
          g4_fnstatic_aa14cdda2c,
          &unk_20D1280);
        v4 = v26;
      }
    }
    v8 = a2;
    v30 = v4;
    v9 = self;
    v10 = 4 * a2;
    do
    {
      ++v8;
      v22 = v9;
      v20 = *(uint32_t **)(*((uint32_t *)v9 + 9) + v10);
      v10 += 4;
      glitch::collada::ps::CParticleSystemManager::deallocateParticle(
        g4_fnstatic_aa14cdda2c,
        v20);
      v9 = v22;
    }
    while ( v8 < v30 );
    v11 = *((uint32_t *)v22 + 9);
    v31[0] = 0;
    v12 = *((void **)v22 + 10);
    result = ((int)(uintptr_t)(v12) - v11) >> 2;
    if ( a2 > result )
    {
      ((g4_std::vector_collada_ps_SParticle_SAl_9048bd::M_fill_insert(
               (int)(uintptr_t)(v22) + 36,
               v12,
               a2 - result,
               (int)(uintptr_t)(v31)))); return 0;
    }
    else if ( a2 < result )
    {
      *((uint32_t *)v22 + 10) = 4 * a2 + v11;
    }
  }
  else if ( a2 > v4 )
  {
    v23 = (int)(*((uint32_t *)self + 10) - result) >> 2;
    v31[0] = 0;
    g4_std::vector_collada_ps_SParticle_SAl_9048bd::M_fill_insert(
      (int)(uintptr_t)(self) + 36,
      v3,
      a2 - v4,
      (int)(uintptr_t)(v31));
    v13 = v23;
    if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0 )
    {
      v19 = _cxa_guard_acquire(g4_guard_2f7f3188ff);
      v13 = v23;
      if ( v19 != 0 )
      {
        glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
        _cxa_guard_release(g4_guard_2f7f3188ff);
        __cxa_atexit(
          (void (*)(void *))g4_noop_dtor,
          g4_fnstatic_aa14cdda2c,
          &unk_20D1280);
        v13 = v23;
      }
    }
    v14 = 4 * v13;
    v15 = v28;
    do
    {
      v16 = v14;
      v14 += 4;
      v17 = (unsigned int *)(*((uint32_t *)self + 9) + v16);
      v24 = v15;
      result = (unsigned int)(uintptr_t)(glitch::collada::ps::CParticleSystemManager::allocateParticle((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c));
      *v17 = result;
      v15 = v24 + 1;
    }
    while ( a2 > v24 + 1 );
  }
  return result;
}


// ============================================================================
// Address:   0xd2c6e0 (size: 2462 bytes)
// Symbol:    _ZN6glitch7collada2ps30CParticleSystemGenerationModel17generateParticlesEv
// Demangled: glitch::collada::ps::CParticleSystemGenerationModel::generateParticles(void)
// ============================================================================
glitch::collada::ps::CParticleSystemGenerationModel::Self *glitch::collada::ps::CParticleSystemGenerationModel::generateParticles(
        glitch::collada::ps::CParticleSystemGenerationModel::Self *self,
        float *a2)
{
  float *v2;
  float v3;
  int v4;
  int v5;
  float v6;
  int v7;
  int v8;
  int v9;
  float v10; // xmm2_4
  float v11; // xmm0_4
  int v12;
  float v13; // xmm4_4
  float v14; // xmm3_4
  int v15;
  int v16;
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  glitch::collada::ps::IParticleContext::Self *v25;
  int v27;
  float v28; // xmm2_4
  float v29; // xmm0_4
  int v30;
  float v31; // xmm0_4
  int v32;
  int v33;
  int v34;
  unsigned int v35;
  glitch::collada::ps::CParticleSystem::Self *v36;
  int v37;
  long double v38; // fst6
  char v40; // c2
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  typedef int _g4_t_v49;
  typedef float _g4_t_v50;
  typedef int _g4_t_v51;
  typedef unsigned int _g4_t_v52;
  typedef unsigned int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef float _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float *_g4_t_v62;
  typedef int _g4_t_v63;
  typedef float _g4_t_v64;
  typedef int _g4_t_v65;
  typedef float _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef unsigned int _g4_t_v69;
  typedef float _g4_t_v70;
  typedef float _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef float _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef uint32_t *_g4_t_v79;
  typedef uint32_t _g4_t_v80[7];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v49)) > _g4_s0 ? (0u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v50)) > _g4_s1 ? (40u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v51)) > _g4_s2 ? (44u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v52)) > _g4_s3 ? (44u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v53)) > _g4_s4 ? (44u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v54)) > _g4_s5 ? (44u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v55)) > _g4_s6 ? (44u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (128u + sizeof(_g4_t_v56)) > _g4_s7 ? (128u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (128u + sizeof(_g4_t_v57)) > _g4_s8 ? (128u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (128u + sizeof(_g4_t_v58)) > _g4_s9 ? (128u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (128u + sizeof(_g4_t_v59)) > _g4_s10 ? (128u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (132u + sizeof(_g4_t_v60)) > _g4_s11 ? (132u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (132u + sizeof(_g4_t_v61)) > _g4_s12 ? (132u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (132u + sizeof(_g4_t_v62)) > _g4_s13 ? (132u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (136u + sizeof(_g4_t_v63)) > _g4_s14 ? (136u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (136u + sizeof(_g4_t_v64)) > _g4_s15 ? (136u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (136u + sizeof(_g4_t_v65)) > _g4_s16 ? (136u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (136u + sizeof(_g4_t_v66)) > _g4_s17 ? (136u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (136u + sizeof(_g4_t_v67)) > _g4_s18 ? (136u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (136u + sizeof(_g4_t_v68)) > _g4_s19 ? (136u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (140u + sizeof(_g4_t_v69)) > _g4_s20 ? (140u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (140u + sizeof(_g4_t_v70)) > _g4_s21 ? (140u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (140u + sizeof(_g4_t_v71)) > _g4_s22 ? (140u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (140u + sizeof(_g4_t_v72)) > _g4_s23 ? (140u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (144u + sizeof(_g4_t_v73)) > _g4_s24 ? (144u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (160u + sizeof(_g4_t_v74)) > _g4_s25 ? (160u + sizeof(_g4_t_v74)) : _g4_s25,
    _g4_s27 = (168u + sizeof(_g4_t_v75)) > _g4_s26 ? (168u + sizeof(_g4_t_v75)) : _g4_s26,
    _g4_s28 = (172u + sizeof(_g4_t_v76)) > _g4_s27 ? (172u + sizeof(_g4_t_v76)) : _g4_s27,
    _g4_s29 = (176u + sizeof(_g4_t_v77)) > _g4_s28 ? (176u + sizeof(_g4_t_v77)) : _g4_s28,
    _g4_s30 = (180u + sizeof(_g4_t_v78)) > _g4_s29 ? (180u + sizeof(_g4_t_v78)) : _g4_s29,
    _g4_s31 = (184u + sizeof(_g4_t_v79)) > _g4_s30 ? (184u + sizeof(_g4_t_v79)) : _g4_s30,
    _g4_s32 = (192u + sizeof(_g4_t_v80)) > _g4_s31 ? (192u + sizeof(_g4_t_v80)) : _g4_s31
  };
  alignas(16) uint8_t _g4_sf[_g4_s32];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 0u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 40u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 44u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 44u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 44u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 44u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 128u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 128u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 128u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 128u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 132u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 132u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 132u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 136u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 136u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 136u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 136u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 136u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 136u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 140u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 140u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 140u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 140u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 144u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 160u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 168u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 172u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 176u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 180u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 184u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 192u);

  v2 = a2;
  v3 = *a2;
  if ( *((uint32_t *)a2 + 4) == 0 )
  {
    v4 = (int)(uintptr_t)(a2) + *(uint32_t *)(LODWORD(v3) - 12);
    v11 = a2[5] * a2[2];
    goto LABEL_9;
  }
  v4 = (int)(uintptr_t)(a2) + *(uint32_t *)(LODWORD(v3) - 12);
  if ( *(uint32_t *)(v4 + 84) == 0 )
  {
LABEL_8:
    v11 = a2[5] * a2[2];
    goto LABEL_9;
  }
  v5 = *(uint32_t *)(v4 + 196);
  if ( v5 == 0 )
  {
LABEL_34:
    *(uint32_t *)self = *(uint32_t *)(v4 + 40);
    return self;
  }
  if ( *(uint32_t *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 68))(*(uint32_t *)(v4 + 196)) == 0 )
  {
    v4 = (int)(uintptr_t)(a2) + *(uint32_t *)(*(uint32_t *)a2 - 12);
    goto LABEL_34;
  }
  v6 = *a2;
  v80[0] = 0;
  v80[1] = -8388609;
  v80[2] = 0;
  BYTE1(v80[3]) = 0;
  v7 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((char *)a2 + *(uint32_t *)(LODWORD(v6) - 12) + 84) + 32) + 16);
  v77 = *((uint32_t *)a2 + 4);
  v78 = v7;
  v79 = v80;
  v49 = *(uint32_t *)((char *)a2 + *(uint32_t *)(LODWORD(v6) - 12) + 196);
  v8 = (*(int (**)(int))(*(uint32_t *)v49 + 68))(v49);
  v9 = *(uint32_t *)v8;
  v10 = *(float *)(*(uint32_t *)v8 + 4);
  if ( *((uint32_t *)a2 + 3) == 0 )
  {
    v76 = 0;
    (*(void (**)(uint32_t, int *, float, int *, int *, int))(**(uint32_t **)(v77 + 20) + 68))(
      *(uint32_t *)(v77 + 20),
      &v77,
      COERCE_FLOAT(LODWORD(v10)),
      (int *)a2 + 2,
      &v76,
      1);
LABEL_7:
    v3 = *a2;
    v4 = (int)(uintptr_t)(a2) + *(uint32_t *)(*(uint32_t *)a2 - 12);
    goto LABEL_8;
  }
  v61 = ((long double (*)(int))*(uint32_t *)(*(uint32_t *)v9 + 48))(v9);
  v56 = ((long double (*)(int))*(uint32_t *)(*(uint32_t *)v9 + 52))(v9);
  v29 = v10 - (float)(1000.0 * *(float *)((char *)a2 + *(uint32_t *)(*(uint32_t *)a2 - 12) + 60));
  v64 = fmaxf(v61, v29);
  if ( (*(uint8_t (**)(int))(*(uint32_t *)v9 + 76))(v9) != 0 )
  {
    v38 = (float)(v29 - v61);
    do
      v38 = __FPREM__(v38, (float)(v56 - v61));
    while ( v40 != 0 );
    v66 = v38;
    v64 = v66 + v61;
  }
  v75 = 0.0;
  v73 = 0;
  sub_CFEA30(&v77, (int *)&v75, v10);
  sub_CFEA30(&v77, &v73, v64);
  v70 = v75;
  v30 = v73;
  if ( LODWORD(v75) == v73 )
  {
    v76 = 0;
    (*(void (**)(uint32_t, int *, float, int *, int *, int))(**(uint32_t **)(v77 + 20) + 68))(
      *(uint32_t *)(v77 + 20),
      &v77,
      COERCE_FLOAT(LODWORD(v10)),
      (int *)a2 + 2,
      &v76,
      1);
    goto LABEL_7;
  }
  a2[2] = 0.0;
  if ( v64 > v10 )
  {
    v76 = 0;
    v74 = 0;
    sub_CFEA30(&v77, &v76, v61);
    sub_CFEA30(&v77, &v74, v56);
    v41 = v76;
    v71 = v75;
    v31 = a2[2];
    if ( v76 <= SLODWORD(v75) )
    {
      v67 = v77;
      v58 = v77 + 4;
      v42 = v78;
      do
      {
        v43 = v42 + *(uint32_t *)(v42 + 4) + 4 + 8 * *(uint32_t *)(v58 + *(uint32_t *)(v67 + 8) + 28);
        v44 = v41 * *(uint16_t *)(v58 + *(uint32_t *)(v67 + 8) + 34);
        ++v41;
        v31 = v31
            + *(float *)(*(uint32_t *)(v43 + 4) + *(uint16_t *)(v58 + *(uint32_t *)(v67 + 8) + 32) + v43 + v44 + 4);
        a2[2] = v31;
      }
      while ( v41 <= SLODWORD(v71) );
      v2 = a2;
    }
    v45 = v73;
    v72 = v74;
    if ( v74 >= v73 )
    {
      v62 = v2;
      v68 = v77;
      v59 = v77 + 4;
      v46 = v78;
      do
      {
        v47 = v46 + *(uint32_t *)(v46 + 4) + 4 + 8 * *(uint32_t *)(v59 + *(uint32_t *)(v68 + 8) + 28);
        v48 = v45 * *(uint16_t *)(v59 + *(uint32_t *)(v68 + 8) + 34);
        ++v45;
        v31 = v31
            + *(float *)(*(uint32_t *)(v47 + 4) + *(uint16_t *)(v59 + *(uint32_t *)(v68 + 8) + 32) + v47 + v48 + 4);
        v62[2] = v31;
      }
      while ( v72 >= v45 );
      v3 = *v62;
      v2 = v62;
      v11 = v31 * v62[5];
      v4 = (int)(uintptr_t)(v62) + *(uint32_t *)(*(uint32_t *)v62 - 12);
      goto LABEL_9;
    }
    goto LABEL_32;
  }
  if ( SLODWORD(v70) >= v30 )
  {
    v65 = v77;
    v31 = 0.0;
    v57 = v77 + 4;
    v32 = v78;
    do
    {
      v33 = v32 + *(uint32_t *)(v32 + 4) + 4 + 8 * *(uint32_t *)(v57 + *(uint32_t *)(v65 + 8) + 28);
      v34 = v30 * *(uint16_t *)(v57 + *(uint32_t *)(v65 + 8) + 34);
      ++v30;
      v31 = v31
          + *(float *)(*(uint32_t *)(v33 + 4) + *(uint16_t *)(v57 + *(uint32_t *)(v65 + 8) + 32) + v33 + v34 + 4);
      a2[2] = v31;
    }
    while ( SLODWORD(v70) >= v30 );
    v2 = a2;
LABEL_32:
    v3 = *v2;
    v11 = v31 * v2[5];
    v4 = (int)(uintptr_t)(v2) + *(uint32_t *)(*(uint32_t *)v2 - 12);
    goto LABEL_9;
  }
  v3 = *a2;
  v11 = 0.0;
  v4 = (int)(uintptr_t)(a2) + *(uint32_t *)(*(uint32_t *)a2 - 12);
LABEL_9:
  v60 = *(uint32_t *)(v4 + 40);
  v12 = *((uint32_t *)v2 + 10);
  v63 = *(uint32_t *)(v4 + 36);
  v13 = *(float *)(v4 + 60);
  v14 = v2[6];
  if ( v12 != 0 && *(uint32_t *)(v4 + 84) != 0 )
  {
    v80[0] = 0;
    v80[1] = -8388609;
    v80[2] = 0;
    BYTE1(v80[3]) = 0;
    v15 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((char *)v2 + *(uint32_t *)(LODWORD(v3) - 12) + 84) + 32) + 16);
    v77 = v12;
    v78 = v15;
    v79 = v80;
    v51 = v12;
    v16 = sub_CFF380(&v77);
    v76 = 0;
    (*(void (**)(uint32_t, int *, uint32_t, float *, int *, int))(**(uint32_t **)(v51 + 20) + 68))(
      *(uint32_t *)(v51 + 20),
      &v77,
      COERCE_INT((float)((float)v16 * *(float *)((char *)v2 + *(uint32_t *)(LODWORD(v3) - 12) + 96))),
      &v75,
      &v76,
      1);
    v11 = v11 * v75;
    v14 = v14 * v75;
    v4 = (int)(uintptr_t)(v2) + *(uint32_t *)(*(uint32_t *)v2 - 12);
  }
  v17 = v2[7];
  v18 = (float)(v11 * v13) + v2[1];
  if ( v17 == 0.0 )
  {
    v27 = 3399 * ((int32_t)*(uint32_t *)(v4 + 100) / -44488) + 48271 * ((int32_t)*(uint32_t *)(v4 + 100) % 44488);
    *(uint32_t *)(v4 + 100) = v27;
    if ( v27 < 0 )
      *(uint32_t *)(v4 + 100) = v27 + 0x7FFFFFFF;
    v28 = (double)*(int *)(v4 + 100) * 4.656612875245797e-10;
    v19 = (float)(v28 + v28) - 1.0;
  }
  else
  {
    v50 = glitch::collada::ps::CSmoothRandomGenerator::rand(
            (glitch::collada::ps::CSmoothRandomGenerator::Self *)(v4 + 108),
            0x10u,
            v17,
            *(uint32_t *)(v4 + 52),
            1.0);
    v19 = v50;
  }
  v20 = (float)(v14 * v13) * v19;
  v21 = (int)v18 + (int)v20;
  v2[1] = (float)(v18 + v20) - (float)v21;
  if ( v21 <= 0 )
  {
    *(float *)self = *(float *)((char *)v2 + *(uint32_t *)(*(uint32_t *)v2 - 12) + 40);
    return self;
  }
  else
  {
    v22 = (v60 - v63) >> 2;
    v23 = *((uint32_t *)v2 + 8);
    v24 = v22 + v21;
    v69 = v23;
    if ( v24 > v23 && v23 != 0 )
      v24 = *((uint32_t *)v2 + 8);
    v25 = (glitch::collada::ps::IParticleContext::Self *)((char *)v2 + *(uint32_t *)(*(uint32_t *)v2 - 12));
    if ( (unsigned int)(*((uint32_t *)v25 + 11) - *((uint32_t *)v25 + 9)) >> 2 == 0 )
    {
      if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0 )
      {
        v54 = v24;
        v37 = _cxa_guard_acquire(g4_guard_2f7f3188ff);
        v24 = v54;
        if ( v37 != 0 )
        {
          glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
          _cxa_guard_release(g4_guard_2f7f3188ff);
          __cxa_atexit(
            (void (*)(void *))g4_noop_dtor,
            g4_fnstatic_aa14cdda2c,
            &unk_20D1280);
          v24 = v54;
        }
        v69 = *((uint32_t *)v2 + 8);
      }
      v35 = g4_fnstatic_aa14cdda2c[1] + v69;
      if ( g4_fnstatic_aa14cdda2c[0] < v35 )
      {
        v55 = v24;
        glitch::collada::ps::CParticleSystemManager::releaseInactiveEmitters(
          (pthread_mutex_t **)g4_fnstatic_aa14cdda2c,
          v35 - g4_fnstatic_aa14cdda2c[0]);
        v24 = v55;
        v69 = *((uint32_t *)v2 + 8);
      }
      v53 = v24;
      v36 = (glitch::collada::ps::CParticleSystem::Self *)(*(int (**)(int))(*(uint32_t *)((char *)v2
                                                                                        + *(uint32_t *)(*(uint32_t *)v2 - 12))
                                                                            + 12))((int)(uintptr_t)(v2) + *(uint32_t *)(*(uint32_t *)v2 - 12));
      glitch::collada::ps::CParticleSystemManager::allocateEmitter(
        (glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c,
        v36,
        v69);
      v24 = v53;
      v25 = (glitch::collada::ps::IParticleContext::Self *)((char *)v2 + *(uint32_t *)(*(uint32_t *)v2 - 12));
    }
    v52 = v24;
    glitch::collada::ps::IParticleContext::resize(v25, v24);
    if ( v52 <= v22 )
      v22 = v52;
    *(uint32_t *)self = *(uint32_t *)((char *)v2 + *(uint32_t *)(*(uint32_t *)v2 - 12) + 36) + 4 * v22;
    return self;
  }

}
// ----------------------------------------------------------------------------
// Function: glitch::collada::ps::CParticleSystem::update  (binary VA: 0xd2d080)
// Original: glitch::collada::ps::CParticleSystem::update
// ----------------------------------------------------------------------------
int glitch::collada::ps::CParticleSystem::update(glitch::collada::ps::CParticleSystem::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d2d080)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}


// ============================================================================
// Address:   0xd2daf0 (size: 1873 bytes)
// Symbol:    _ZN6glitch7collada31CModularSkinnedMeshBatchManager3addERKNS0_18modularSkinnedMesh4SKeyERKSt6vectorINS2_14SModularBufferENS_4core10SAllocatorIS7_LNS_6memory13E_MEMORY_HINTE0EEEE
// Demangled: glitch::collada::CModularSkinnedMeshBatchManager::add(glitch::collada::modularSkinnedMesh::SKey const&,std::vector<glitch::collada::modularSkinnedMesh::SModularBuffer,glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SModularBuffer,(glitch::memory::E_MEMORY_HINT)0>> const&)
// ============================================================================
int glitch::collada::CModularSkinnedMeshBatchManager::add(
        __m128d a1,
        boost::unordered::detail::table<boost::unordered::detail::map<glitch::core::SAllocator<std::pair<glitch::collada::modularSkinnedMesh::SKey const, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (glitch::memory::E_MEMORY_HINT)0>> const*>>, (glitch::memory::E_MEMORY_HINT)0>, glitch::collada::modularSkinnedMesh::SKey, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (glitch::memory::E_MEMORY_HINT)0>> const*>, glitch::collada::CModularSkinnedMeshBatchManager::SHash, glitch::collada::CModularSkinnedMeshBatchManager::SEqualTo>> *a2,
        glitch::collada::modularSkinnedMesh::SKey *a3,
        const glitch::collada::modularSkinnedMesh::SModularBuffer **a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d2daf0)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


// ============================================================================
// Address:   0xd312d0 (size: 32 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh13updateBuffersEb
// Demangled: glitch::collada::CModularSkinnedMesh::updateBuffers(bool)
// ============================================================================
extern "C" int32_t g4r_d312d0(uint32_t *, uint8_t);
int glitch::collada::CModularSkinnedMesh::updateBuffers(
        int a1,
        int a2,
        int a3,
        int a4,
        __m128d a5,
        glitch::collada::CModularSkinnedMesh::Self *self,
        bool a7)
{
  // Hex-Rays dropped many call arguments in this body; use the recovered x86 lift.
  if ( true )
    return g4r_d312d0((uint32_t *)self, (uint8_t)a7);
  glitch::collada::modularSkinnedMesh::SModularBuffer *v7;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v8;
  uint32_t *v9;
  uint32_t *v10;
  char *v11;
  unsigned int v12;
  uint32_t *v13;
  glitch::collada::CModularSkinnedMesh::Self *v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  char *v18;
  unsigned int v19;
  uint32_t *v20;
  glitch::collada::CModularSkinnedMesh::Self *v21;
  int v22;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v23;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v24;
  glitch::collada::CModularSkinnedMesh::Self *v25;
  int v26;
  int v27;
  glitch::video::CMaterialRenderer::Self *v28;
  int v29;
  bool v30; // cc
  int v31;
  glitch::video::CMaterialRenderer::Self *v32;
  int v33;
  int v34;
  int v35;
  char v36;
  int v37;
  glitch::video::CMaterial::Self *v38;
  int v39;
  int v40;
  int v41;
  char v42;
  uint32_t *v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  int v47;
  char v48;
  volatile int32_t *v49;
  int v50;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v51;
  unsigned int v52;
  unsigned int v53;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v54;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v55;
  glitch::collada::modularSkinnedMesh::SModularBuffer *v56;
  int v57;
  uint32_t *v58;
  int v59;
  int v60;
  int v61;
  glitch::video::CMaterial::Self *v62;
  bool v63;
  int v64;
  glitch::video::CMaterial::Self *v65;
  int v66;
  char *v67;
  int v68;
  uint32_t *v69;
  int v70;
  volatile int32_t *v71;
  uint64_t v72; // rax
  volatile int32_t *v73;
  uint64_t v74; // rax
  uint32_t *v75;
  uint32_t *v76;
  uint32_t *j;
  int v78;
  int v79;
  int v80;
  int v81;
  glitch::collada::CModularSkinnedMesh::Self *v82;
  int v83;
  int v84;
  glitch::video::CMaterial::Self *v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int k;
  int v96;
  char v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  unsigned int v103;
  size_t v104;
  size_t v105;
  uint32_t *v106;
  uint32_t *v107;
  uint32_t *v108;
  unsigned int v109;
  size_t v110;
  size_t v111;
  uint32_t *v112;
  uint32_t *v113;
  uint32_t *v114;
  uint16_t ParameterID;
  int v116;
  int v117;
  unsigned int v118;
  uint32_t *v119;
  char *v120;
  uint32_t *v121;
  int v122;
  char *v123;
  uint32_t *v124;
  int v125;
  uint32_t *v126;
  int v127;
  volatile int32_t *v128;
  int v129;
  glitch::video::CVertexStreams::Self *v130;
  int v131;
  char v132;
  unsigned int v133;
  int v134;
  unsigned int v135;
  uint32_t *v136;
  char *v137;
  uint32_t *v138;
  int v139;
  char *v140;
  uint32_t *v141;
  int v142;
  uint32_t *v143;
  int v144;
  int v145;
  uint32_t *v146;
  int v147;
  glf::App::Self *v148;
  int v149;
  int v150;
  uint32_t *v151;
  int v152;
  int v153;
  int v154;
  volatile int32_t *v155;
  unsigned int PrimitiveCount;
  int v157;
  unsigned int v158;
  glitch::video::IBuffer::Self *v159;
  int v160;
  int v161;
  int v162;
  char v163;
  uint32_t *v164;
  int v165;
  char v166;
  volatile int32_t *v167;
  char v168;
  int v169;
  int v170;
  int16_t v171; // di
  int v172;
  char v173;
  uint16_t v174;
  uint8_t *v175;
  uint8_t *v176;
  char *v177;
  char v178;
  uint32_t *v179;
  int v180;
  glitch::video::CMaterial::Self *v181;
  glitch::video::CMaterial::Self *v182;
  glitch::video::CMaterialVertexAttributeMap::Self *v183;
  int v184;
  int v185;
  volatile int32_t *v186;
  glitch::video::CMaterial::Self *v187;
  glitch::video::CMaterial::Self *v188;
  volatile int32_t v189;
  glitch::video::CMaterialVertexAttributeMap::Self *v190;
  glf::App::Self *Instance;
  int v192;
  uint32_t *v193;
  int v194;
  int v195;
  uint32_t *v196;
  int v197;
  int v198;
  int v199;
  volatile int32_t *v200;
  volatile int32_t *v201;
  char *v202;
  volatile int32_t *v203;
  char *v204;
  volatile int32_t *v205;
  volatile int32_t *v206;
  volatile int32_t *v207;
  volatile int32_t *v208;
  glitch::video::CMaterialVertexAttributeMap::Self *v209;
  unsigned int v210;
  glitch::video::IBuffer::Self *v211;
  glitch::collada::CModularSkinnedMesh::Self *v212;
  bool v213;
  int result;
  void *retaddr;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_dest;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_desta;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_destb;
  typedef void *_g4_t_srca;
  typedef void *_g4_t_srcb;
  typedef void *_g4_t_src;
  typedef volatile int32_t *_g4_t_n;
  typedef unsigned int _g4_t_n_4;
  typedef int _g4_t_v223;
  typedef volatile int32_t *_g4_t_v224;
  typedef volatile int32_t *_g4_t_v225;
  typedef uint32_t *_g4_t_v226;
  typedef int _g4_t_v227;
  typedef size_t _g4_t_v228;
  typedef size_t _g4_t_v229;
  typedef int _g4_t_v230;
  typedef int _g4_t_v231;
  typedef int _g4_t_v232;
  typedef char _g4_t_v233;
  typedef char _g4_t_v234;
  typedef char _g4_t_v235;
  typedef char _g4_t_v236;
  typedef char _g4_t_v237;
  typedef char _g4_t_v238;
  typedef char _g4_t_v239;
  typedef int _g4_t_v240;
  typedef char _g4_t_v241;
  typedef int _g4_t_v242;
  typedef int _g4_t_v243;
  typedef glitch::video::CMaterial::Self *_g4_t_v244;
  typedef char *_g4_t_v245;
  typedef volatile int32_t *_g4_t_v246;
  typedef volatile int32_t *_g4_t_v247;
  typedef int _g4_t_v248;
  typedef int _g4_t_v249;
  typedef int _g4_t_v250;
  typedef int _g4_t_v251;
  typedef char *_g4_t_v252;
  typedef int _g4_t_v253;
  typedef volatile int32_t *_g4_t_v254;
  typedef int _g4_t_v255;
  typedef volatile int32_t *_g4_t_v256;
  typedef volatile int32_t *_g4_t_v257;
  typedef int _g4_t_v258;
  typedef int _g4_t_v259;
  typedef volatile int32_t *_g4_t_v260;
  typedef volatile int32_t *_g4_t_v261;
  typedef volatile int32_t *_g4_t_v262;
  typedef glitch::video::CMaterial::Self *_g4_t_v263;
  typedef int _g4_t_v264;
  typedef uint16_t _g4_t_v265;
  typedef int *_g4_t_v266;
  typedef uint32_t *_g4_t_v267;
  typedef int _g4_t_v268;
  typedef int _g4_t_v269;
  typedef int _g4_t_v270;
  typedef int _g4_t_v271;
  typedef int _g4_t_v272;
  typedef char *_g4_t_v273;
  typedef int16_t _g4_t_v274;
  typedef bool _g4_t_v275;
  typedef int _g4_t_Stream;
  typedef int _g4_t_v277;
  typedef int _g4_t_v278;
  typedef int _g4_t_v279;
  typedef uint32_t *_g4_t_v280;
  typedef glitch::video::IBuffer::Self *_g4_t_v281;
  typedef uint32_t *_g4_t_v282;
  typedef glitch::video::IBuffer::Self *_g4_t_v283;
  typedef int _g4_t_v284;
  typedef uint8_t *_g4_t_v285;
  typedef int *_g4_t_v286;
  typedef int _g4_t_i;
  typedef char _g4_t_v288;
  typedef uint32_t *_g4_t_v289;
  typedef int _g4_t_v290;
  typedef int _g4_t_v291;
  typedef uint32_t *_g4_t_v292;
  typedef int _g4_t_v293;
  typedef uint32_t *_g4_t_v294;
  typedef uint32_t *_g4_t_v295;
  typedef int _g4_t_v296;
  typedef int _g4_t_v297;
  typedef int _g4_t_v298;
  typedef int _g4_t_v299;
  typedef int _g4_t_v300;
  typedef size_t _g4_t_v301;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v302;
  typedef int _g4_t_v303;
  typedef int _g4_t_v304;
  typedef unsigned int _g4_t_v305;
  typedef int _g4_t_v306;
  typedef int _g4_t_v307;
  typedef int _g4_t_v308;
  typedef int _g4_t_v309;
  typedef int _g4_t_v310;
  typedef int _g4_t_v311;
  typedef int _g4_t_v312;
  typedef unsigned int _g4_t_v313;
  typedef int _g4_t_v314;
  typedef int *_g4_t_v315;
  typedef int _g4_t_v316;
  typedef int _g4_t_v317;
  typedef uint8_t _g4_t_v318;
  typedef int _g4_t_v319;
  typedef glitch::video::CMaterial::Self *_g4_t_v320;
  typedef unsigned int _g4_t_v321;
  typedef glitch::video::CMaterial::Self *_g4_t_v322;
  typedef int _g4_t_v323;
  typedef int _g4_t_v324;
  typedef int _g4_t_v325;
  typedef glitch::video::CPrimitiveStream::Self *_g4_t_v326;
  typedef void (*_g4_t_v327)(int, uint32_t);
  typedef int _g4_t_v328;
  typedef int _g4_t_v329;
  typedef int _g4_t_v330;
  typedef int _g4_t_v331;
  typedef int _g4_t_v332;
  typedef int _g4_t_v333;
  typedef char *_g4_t_v334;
  typedef int _g4_t_v335;
  typedef int _g4_t_v336;
  typedef uint32_t *_g4_t_v337;
  typedef unsigned int _g4_t_v338;
  typedef int _g4_t_v339;
  typedef int _g4_t_v340;
  typedef unsigned int _g4_t_v341;
  typedef char _g4_t_v342;
  typedef uint32_t *_g4_t_v343;
  typedef int _g4_t_v344;
  typedef unsigned int _g4_t_v345;
  typedef volatile int32_t *_g4_t_v346;
  typedef int _g4_t_v347;
  typedef int _g4_t_v348;
  typedef size_t _g4_t_v349;
  typedef int _g4_t_v350;
  typedef char *_g4_t_v351;
  typedef char *_g4_t_v352;
  typedef glitch::video::CPrimitiveStream::Self *_g4_t_v353;
  typedef int _g4_t_v354;
  typedef size_t _g4_t_v355;
  typedef volatile int32_t *_g4_t_v356;
  typedef volatile int32_t **_g4_t_v357;
  typedef uint8_t *_g4_t_v358;
  typedef uint8_t *_g4_t_v359;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v360;
  typedef glitch::video::CMaterial::Self *_g4_t_v361;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v362;
  typedef int _g4_t_v363;
  typedef int _g4_t_v364;
  typedef uint32_t *_g4_t_v365;
  typedef size_t _g4_t_v366;
  typedef uint32_t *_g4_t_v367;
  typedef uint32_t *_g4_t_v368;
  typedef uint8_t _g4_t_v369;
  typedef char *_g4_t_v370;
  typedef int _g4_t_v371;
  typedef int _g4_t_v372;
  typedef int _g4_t_v373;
  typedef volatile int32_t **_g4_t_v374;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v375;
  typedef unsigned int _g4_t_v376;
  typedef unsigned int _g4_t_v377;
  typedef int _g4_t_v378;
  typedef char _g4_t_v379;
  typedef glitch::collada::modularSkinnedMesh::SModularBuffer *_g4_t_v380;
  typedef int _g4_t_v381;
  typedef int _g4_t_v382;
  typedef int _g4_t_v383;
  typedef uint8_t _g4_t_v384;
  typedef uint32_t *_g4_t_v385;
  typedef uint16_t _g4_t_v386;
  typedef int _g4_t_v387;
  typedef volatile int32_t **_g4_t_v388;
  typedef uint8_t _g4_t_Technique;
  typedef int _g4_t_v390;
  typedef char _g4_t_v391;
  typedef volatile int32_t *_g4_t_v392;
  typedef void (*_g4_t_v393)(int, int, int, glitch::video::CMaterial::Self *, int *, int);
  typedef char *_g4_t_v394;
  typedef char *_g4_t_v395;
  typedef char *_g4_t_v396;
  typedef char _g4_t_v397;
  typedef int _g4_t_v398;
  typedef uint32_t _g4_t_v399[2];
  typedef volatile int32_t *_g4_t_v400;
  typedef glitch::video::CMaterial::Self *_g4_t_v401;
  typedef volatile int32_t *_g4_t_v402;
  typedef int _g4_t_v403;
  typedef volatile int32_t *_g4_t_v404;
  typedef volatile int32_t *_g4_t_v405;
  typedef volatile int32_t *_g4_t_v406;
  typedef volatile int32_t *_g4_t_v407;
  typedef volatile int32_t *_g4_t_v408;
  typedef glitch::video::CMaterial::Self *_g4_t_v409;
  typedef glitch::video::CMaterial::Self *_g4_t_v410;
  typedef volatile int32_t *_g4_t_v411;
  typedef volatile int32_t *_g4_t_v412;
  typedef volatile int32_t *_g4_t_v413;
  typedef volatile int32_t *_g4_t_v414;
  typedef int _g4_t_v415;
  typedef int _g4_t_v416;
  typedef int _g4_t_v417;
  typedef int _g4_t_v418;
  typedef int _g4_t_v419;
  typedef uint32_t _g4_t_v420[3];
  typedef int _g4_t_v421;
  typedef unsigned int _g4_t_v422;
  typedef glitch::video::CMaterial::Self *_g4_t_v423[2];
  typedef int _g4_t_v424;
  typedef int _g4_t_v425;
  typedef glitch::video::CMaterial::Self *_g4_t_v426;
  typedef uint8_t _g4_t_v427;
  typedef char _g4_t_v428;
  typedef int _g4_t_v429;
  typedef int _g4_t_v430[3];
  typedef int _g4_t_v431[4];
  typedef uint32_t _g4_t_v432[10];
  typedef uint32_t _g4_t_v433[18];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (12u + sizeof(_g4_t_dest)) > _g4_s0 ? (12u + sizeof(_g4_t_dest)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_desta)) > _g4_s1 ? (12u + sizeof(_g4_t_desta)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_destb)) > _g4_s2 ? (12u + sizeof(_g4_t_destb)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_srca)) > _g4_s3 ? (16u + sizeof(_g4_t_srca)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_srcb)) > _g4_s4 ? (16u + sizeof(_g4_t_srcb)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_src)) > _g4_s5 ? (16u + sizeof(_g4_t_src)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_n)) > _g4_s6 ? (20u + sizeof(_g4_t_n)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_n_4)) > _g4_s7 ? (24u + sizeof(_g4_t_n_4)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v223)) > _g4_s8 ? (36u + sizeof(_g4_t_v223)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v224)) > _g4_s9 ? (52u + sizeof(_g4_t_v224)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v225)) > _g4_s10 ? (52u + sizeof(_g4_t_v225)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v226)) > _g4_s11 ? (52u + sizeof(_g4_t_v226)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v227)) > _g4_s12 ? (52u + sizeof(_g4_t_v227)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v228)) > _g4_s13 ? (52u + sizeof(_g4_t_v228)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v229)) > _g4_s14 ? (52u + sizeof(_g4_t_v229)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v230)) > _g4_s15 ? (52u + sizeof(_g4_t_v230)) : _g4_s15,
    _g4_s17 = (52u + sizeof(_g4_t_v231)) > _g4_s16 ? (52u + sizeof(_g4_t_v231)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v232)) > _g4_s17 ? (52u + sizeof(_g4_t_v232)) : _g4_s17,
    _g4_s19 = (52u + sizeof(_g4_t_v233)) > _g4_s18 ? (52u + sizeof(_g4_t_v233)) : _g4_s18,
    _g4_s20 = (52u + sizeof(_g4_t_v234)) > _g4_s19 ? (52u + sizeof(_g4_t_v234)) : _g4_s19,
    _g4_s21 = (52u + sizeof(_g4_t_v235)) > _g4_s20 ? (52u + sizeof(_g4_t_v235)) : _g4_s20,
    _g4_s22 = (52u + sizeof(_g4_t_v236)) > _g4_s21 ? (52u + sizeof(_g4_t_v236)) : _g4_s21,
    _g4_s23 = (52u + sizeof(_g4_t_v237)) > _g4_s22 ? (52u + sizeof(_g4_t_v237)) : _g4_s22,
    _g4_s24 = (52u + sizeof(_g4_t_v238)) > _g4_s23 ? (52u + sizeof(_g4_t_v238)) : _g4_s23,
    _g4_s25 = (56u + sizeof(_g4_t_v239)) > _g4_s24 ? (56u + sizeof(_g4_t_v239)) : _g4_s24,
    _g4_s26 = (56u + sizeof(_g4_t_v240)) > _g4_s25 ? (56u + sizeof(_g4_t_v240)) : _g4_s25,
    _g4_s27 = (56u + sizeof(_g4_t_v241)) > _g4_s26 ? (56u + sizeof(_g4_t_v241)) : _g4_s26,
    _g4_s28 = (56u + sizeof(_g4_t_v242)) > _g4_s27 ? (56u + sizeof(_g4_t_v242)) : _g4_s27,
    _g4_s29 = (56u + sizeof(_g4_t_v243)) > _g4_s28 ? (56u + sizeof(_g4_t_v243)) : _g4_s28,
    _g4_s30 = (56u + sizeof(_g4_t_v244)) > _g4_s29 ? (56u + sizeof(_g4_t_v244)) : _g4_s29,
    _g4_s31 = (56u + sizeof(_g4_t_v245)) > _g4_s30 ? (56u + sizeof(_g4_t_v245)) : _g4_s30,
    _g4_s32 = (56u + sizeof(_g4_t_v246)) > _g4_s31 ? (56u + sizeof(_g4_t_v246)) : _g4_s31,
    _g4_s33 = (56u + sizeof(_g4_t_v247)) > _g4_s32 ? (56u + sizeof(_g4_t_v247)) : _g4_s32,
    _g4_s34 = (56u + sizeof(_g4_t_v248)) > _g4_s33 ? (56u + sizeof(_g4_t_v248)) : _g4_s33,
    _g4_s35 = (56u + sizeof(_g4_t_v249)) > _g4_s34 ? (56u + sizeof(_g4_t_v249)) : _g4_s34,
    _g4_s36 = (56u + sizeof(_g4_t_v250)) > _g4_s35 ? (56u + sizeof(_g4_t_v250)) : _g4_s35,
    _g4_s37 = (56u + sizeof(_g4_t_v251)) > _g4_s36 ? (56u + sizeof(_g4_t_v251)) : _g4_s36,
    _g4_s38 = (56u + sizeof(_g4_t_v252)) > _g4_s37 ? (56u + sizeof(_g4_t_v252)) : _g4_s37,
    _g4_s39 = (56u + sizeof(_g4_t_v253)) > _g4_s38 ? (56u + sizeof(_g4_t_v253)) : _g4_s38,
    _g4_s40 = (56u + sizeof(_g4_t_v254)) > _g4_s39 ? (56u + sizeof(_g4_t_v254)) : _g4_s39,
    _g4_s41 = (56u + sizeof(_g4_t_v255)) > _g4_s40 ? (56u + sizeof(_g4_t_v255)) : _g4_s40,
    _g4_s42 = (56u + sizeof(_g4_t_v256)) > _g4_s41 ? (56u + sizeof(_g4_t_v256)) : _g4_s41,
    _g4_s43 = (56u + sizeof(_g4_t_v257)) > _g4_s42 ? (56u + sizeof(_g4_t_v257)) : _g4_s42,
    _g4_s44 = (56u + sizeof(_g4_t_v258)) > _g4_s43 ? (56u + sizeof(_g4_t_v258)) : _g4_s43,
    _g4_s45 = (56u + sizeof(_g4_t_v259)) > _g4_s44 ? (56u + sizeof(_g4_t_v259)) : _g4_s44,
    _g4_s46 = (56u + sizeof(_g4_t_v260)) > _g4_s45 ? (56u + sizeof(_g4_t_v260)) : _g4_s45,
    _g4_s47 = (56u + sizeof(_g4_t_v261)) > _g4_s46 ? (56u + sizeof(_g4_t_v261)) : _g4_s46,
    _g4_s48 = (56u + sizeof(_g4_t_v262)) > _g4_s47 ? (56u + sizeof(_g4_t_v262)) : _g4_s47,
    _g4_s49 = (56u + sizeof(_g4_t_v263)) > _g4_s48 ? (56u + sizeof(_g4_t_v263)) : _g4_s48,
    _g4_s50 = (60u + sizeof(_g4_t_v264)) > _g4_s49 ? (60u + sizeof(_g4_t_v264)) : _g4_s49,
    _g4_s51 = (66u + sizeof(_g4_t_v265)) > _g4_s50 ? (66u + sizeof(_g4_t_v265)) : _g4_s50,
    _g4_s52 = (68u + sizeof(_g4_t_v266)) > _g4_s51 ? (68u + sizeof(_g4_t_v266)) : _g4_s51,
    _g4_s53 = (72u + sizeof(_g4_t_v267)) > _g4_s52 ? (72u + sizeof(_g4_t_v267)) : _g4_s52,
    _g4_s54 = (76u + sizeof(_g4_t_v268)) > _g4_s53 ? (76u + sizeof(_g4_t_v268)) : _g4_s53,
    _g4_s55 = (80u + sizeof(_g4_t_v269)) > _g4_s54 ? (80u + sizeof(_g4_t_v269)) : _g4_s54,
    _g4_s56 = (84u + sizeof(_g4_t_v270)) > _g4_s55 ? (84u + sizeof(_g4_t_v270)) : _g4_s55,
    _g4_s57 = (88u + sizeof(_g4_t_v271)) > _g4_s56 ? (88u + sizeof(_g4_t_v271)) : _g4_s56,
    _g4_s58 = (92u + sizeof(_g4_t_v272)) > _g4_s57 ? (92u + sizeof(_g4_t_v272)) : _g4_s57,
    _g4_s59 = (96u + sizeof(_g4_t_v273)) > _g4_s58 ? (96u + sizeof(_g4_t_v273)) : _g4_s58,
    _g4_s60 = (100u + sizeof(_g4_t_v274)) > _g4_s59 ? (100u + sizeof(_g4_t_v274)) : _g4_s59,
    _g4_s61 = (103u + sizeof(_g4_t_v275)) > _g4_s60 ? (103u + sizeof(_g4_t_v275)) : _g4_s60,
    _g4_s62 = (104u + sizeof(_g4_t_Stream)) > _g4_s61 ? (104u + sizeof(_g4_t_Stream)) : _g4_s61,
    _g4_s63 = (108u + sizeof(_g4_t_v277)) > _g4_s62 ? (108u + sizeof(_g4_t_v277)) : _g4_s62,
    _g4_s64 = (112u + sizeof(_g4_t_v278)) > _g4_s63 ? (112u + sizeof(_g4_t_v278)) : _g4_s63,
    _g4_s65 = (112u + sizeof(_g4_t_v279)) > _g4_s64 ? (112u + sizeof(_g4_t_v279)) : _g4_s64,
    _g4_s66 = (116u + sizeof(_g4_t_v280)) > _g4_s65 ? (116u + sizeof(_g4_t_v280)) : _g4_s65,
    _g4_s67 = (116u + sizeof(_g4_t_v281)) > _g4_s66 ? (116u + sizeof(_g4_t_v281)) : _g4_s66,
    _g4_s68 = (120u + sizeof(_g4_t_v282)) > _g4_s67 ? (120u + sizeof(_g4_t_v282)) : _g4_s67,
    _g4_s69 = (120u + sizeof(_g4_t_v283)) > _g4_s68 ? (120u + sizeof(_g4_t_v283)) : _g4_s68,
    _g4_s70 = (124u + sizeof(_g4_t_v284)) > _g4_s69 ? (124u + sizeof(_g4_t_v284)) : _g4_s69,
    _g4_s71 = (124u + sizeof(_g4_t_v285)) > _g4_s70 ? (124u + sizeof(_g4_t_v285)) : _g4_s70,
    _g4_s72 = (128u + sizeof(_g4_t_v286)) > _g4_s71 ? (128u + sizeof(_g4_t_v286)) : _g4_s71,
    _g4_s73 = (132u + sizeof(_g4_t_i)) > _g4_s72 ? (132u + sizeof(_g4_t_i)) : _g4_s72,
    _g4_s74 = (132u + sizeof(_g4_t_v288)) > _g4_s73 ? (132u + sizeof(_g4_t_v288)) : _g4_s73,
    _g4_s75 = (136u + sizeof(_g4_t_v289)) > _g4_s74 ? (136u + sizeof(_g4_t_v289)) : _g4_s74,
    _g4_s76 = (140u + sizeof(_g4_t_v290)) > _g4_s75 ? (140u + sizeof(_g4_t_v290)) : _g4_s75,
    _g4_s77 = (140u + sizeof(_g4_t_v291)) > _g4_s76 ? (140u + sizeof(_g4_t_v291)) : _g4_s76,
    _g4_s78 = (144u + sizeof(_g4_t_v292)) > _g4_s77 ? (144u + sizeof(_g4_t_v292)) : _g4_s77,
    _g4_s79 = (144u + sizeof(_g4_t_v293)) > _g4_s78 ? (144u + sizeof(_g4_t_v293)) : _g4_s78,
    _g4_s80 = (148u + sizeof(_g4_t_v294)) > _g4_s79 ? (148u + sizeof(_g4_t_v294)) : _g4_s79,
    _g4_s81 = (148u + sizeof(_g4_t_v295)) > _g4_s80 ? (148u + sizeof(_g4_t_v295)) : _g4_s80,
    _g4_s82 = (152u + sizeof(_g4_t_v296)) > _g4_s81 ? (152u + sizeof(_g4_t_v296)) : _g4_s81,
    _g4_s83 = (152u + sizeof(_g4_t_v297)) > _g4_s82 ? (152u + sizeof(_g4_t_v297)) : _g4_s82,
    _g4_s84 = (156u + sizeof(_g4_t_v298)) > _g4_s83 ? (156u + sizeof(_g4_t_v298)) : _g4_s83,
    _g4_s85 = (156u + sizeof(_g4_t_v299)) > _g4_s84 ? (156u + sizeof(_g4_t_v299)) : _g4_s84,
    _g4_s86 = (160u + sizeof(_g4_t_v300)) > _g4_s85 ? (160u + sizeof(_g4_t_v300)) : _g4_s85,
    _g4_s87 = (160u + sizeof(_g4_t_v301)) > _g4_s86 ? (160u + sizeof(_g4_t_v301)) : _g4_s86,
    _g4_s88 = (164u + sizeof(_g4_t_v302)) > _g4_s87 ? (164u + sizeof(_g4_t_v302)) : _g4_s87,
    _g4_s89 = (168u + sizeof(_g4_t_v303)) > _g4_s88 ? (168u + sizeof(_g4_t_v303)) : _g4_s88,
    _g4_s90 = (168u + sizeof(_g4_t_v304)) > _g4_s89 ? (168u + sizeof(_g4_t_v304)) : _g4_s89,
    _g4_s91 = (172u + sizeof(_g4_t_v305)) > _g4_s90 ? (172u + sizeof(_g4_t_v305)) : _g4_s90,
    _g4_s92 = (172u + sizeof(_g4_t_v306)) > _g4_s91 ? (172u + sizeof(_g4_t_v306)) : _g4_s91,
    _g4_s93 = (176u + sizeof(_g4_t_v307)) > _g4_s92 ? (176u + sizeof(_g4_t_v307)) : _g4_s92,
    _g4_s94 = (176u + sizeof(_g4_t_v308)) > _g4_s93 ? (176u + sizeof(_g4_t_v308)) : _g4_s93,
    _g4_s95 = (176u + sizeof(_g4_t_v309)) > _g4_s94 ? (176u + sizeof(_g4_t_v309)) : _g4_s94,
    _g4_s96 = (180u + sizeof(_g4_t_v310)) > _g4_s95 ? (180u + sizeof(_g4_t_v310)) : _g4_s95,
    _g4_s97 = (180u + sizeof(_g4_t_v311)) > _g4_s96 ? (180u + sizeof(_g4_t_v311)) : _g4_s96,
    _g4_s98 = (180u + sizeof(_g4_t_v312)) > _g4_s97 ? (180u + sizeof(_g4_t_v312)) : _g4_s97,
    _g4_s99 = (184u + sizeof(_g4_t_v313)) > _g4_s98 ? (184u + sizeof(_g4_t_v313)) : _g4_s98,
    _g4_s100 = (184u + sizeof(_g4_t_v314)) > _g4_s99 ? (184u + sizeof(_g4_t_v314)) : _g4_s99,
    _g4_s101 = (188u + sizeof(_g4_t_v315)) > _g4_s100 ? (188u + sizeof(_g4_t_v315)) : _g4_s100,
    _g4_s102 = (192u + sizeof(_g4_t_v316)) > _g4_s101 ? (192u + sizeof(_g4_t_v316)) : _g4_s101,
    _g4_s103 = (192u + sizeof(_g4_t_v317)) > _g4_s102 ? (192u + sizeof(_g4_t_v317)) : _g4_s102,
    _g4_s104 = (192u + sizeof(_g4_t_v318)) > _g4_s103 ? (192u + sizeof(_g4_t_v318)) : _g4_s103,
    _g4_s105 = (192u + sizeof(_g4_t_v319)) > _g4_s104 ? (192u + sizeof(_g4_t_v319)) : _g4_s104,
    _g4_s106 = (196u + sizeof(_g4_t_v320)) > _g4_s105 ? (196u + sizeof(_g4_t_v320)) : _g4_s105,
    _g4_s107 = (196u + sizeof(_g4_t_v321)) > _g4_s106 ? (196u + sizeof(_g4_t_v321)) : _g4_s106,
    _g4_s108 = (196u + sizeof(_g4_t_v322)) > _g4_s107 ? (196u + sizeof(_g4_t_v322)) : _g4_s107,
    _g4_s109 = (196u + sizeof(_g4_t_v323)) > _g4_s108 ? (196u + sizeof(_g4_t_v323)) : _g4_s108,
    _g4_s110 = (200u + sizeof(_g4_t_v324)) > _g4_s109 ? (200u + sizeof(_g4_t_v324)) : _g4_s109,
    _g4_s111 = (200u + sizeof(_g4_t_v325)) > _g4_s110 ? (200u + sizeof(_g4_t_v325)) : _g4_s110,
    _g4_s112 = (200u + sizeof(_g4_t_v326)) > _g4_s111 ? (200u + sizeof(_g4_t_v326)) : _g4_s111,
    _g4_s113 = (200u + sizeof(_g4_t_v327)) > _g4_s112 ? (200u + sizeof(_g4_t_v327)) : _g4_s112,
    _g4_s114 = (200u + sizeof(_g4_t_v328)) > _g4_s113 ? (200u + sizeof(_g4_t_v328)) : _g4_s113,
    _g4_s115 = (204u + sizeof(_g4_t_v329)) > _g4_s114 ? (204u + sizeof(_g4_t_v329)) : _g4_s114,
    _g4_s116 = (204u + sizeof(_g4_t_v330)) > _g4_s115 ? (204u + sizeof(_g4_t_v330)) : _g4_s115,
    _g4_s117 = (204u + sizeof(_g4_t_v331)) > _g4_s116 ? (204u + sizeof(_g4_t_v331)) : _g4_s116,
    _g4_s118 = (204u + sizeof(_g4_t_v332)) > _g4_s117 ? (204u + sizeof(_g4_t_v332)) : _g4_s117,
    _g4_s119 = (204u + sizeof(_g4_t_v333)) > _g4_s118 ? (204u + sizeof(_g4_t_v333)) : _g4_s118,
    _g4_s120 = (204u + sizeof(_g4_t_v334)) > _g4_s119 ? (204u + sizeof(_g4_t_v334)) : _g4_s119,
    _g4_s121 = (204u + sizeof(_g4_t_v335)) > _g4_s120 ? (204u + sizeof(_g4_t_v335)) : _g4_s120,
    _g4_s122 = (204u + sizeof(_g4_t_v336)) > _g4_s121 ? (204u + sizeof(_g4_t_v336)) : _g4_s121,
    _g4_s123 = (208u + sizeof(_g4_t_v337)) > _g4_s122 ? (208u + sizeof(_g4_t_v337)) : _g4_s122,
    _g4_s124 = (208u + sizeof(_g4_t_v338)) > _g4_s123 ? (208u + sizeof(_g4_t_v338)) : _g4_s123,
    _g4_s125 = (208u + sizeof(_g4_t_v339)) > _g4_s124 ? (208u + sizeof(_g4_t_v339)) : _g4_s124,
    _g4_s126 = (208u + sizeof(_g4_t_v340)) > _g4_s125 ? (208u + sizeof(_g4_t_v340)) : _g4_s125,
    _g4_s127 = (208u + sizeof(_g4_t_v341)) > _g4_s126 ? (208u + sizeof(_g4_t_v341)) : _g4_s126,
    _g4_s128 = (208u + sizeof(_g4_t_v342)) > _g4_s127 ? (208u + sizeof(_g4_t_v342)) : _g4_s127,
    _g4_s129 = (208u + sizeof(_g4_t_v343)) > _g4_s128 ? (208u + sizeof(_g4_t_v343)) : _g4_s128,
    _g4_s130 = (208u + sizeof(_g4_t_v344)) > _g4_s129 ? (208u + sizeof(_g4_t_v344)) : _g4_s129,
    _g4_s131 = (212u + sizeof(_g4_t_v345)) > _g4_s130 ? (212u + sizeof(_g4_t_v345)) : _g4_s130,
    _g4_s132 = (212u + sizeof(_g4_t_v346)) > _g4_s131 ? (212u + sizeof(_g4_t_v346)) : _g4_s131,
    _g4_s133 = (212u + sizeof(_g4_t_v347)) > _g4_s132 ? (212u + sizeof(_g4_t_v347)) : _g4_s132,
    _g4_s134 = (212u + sizeof(_g4_t_v348)) > _g4_s133 ? (212u + sizeof(_g4_t_v348)) : _g4_s133,
    _g4_s135 = (212u + sizeof(_g4_t_v349)) > _g4_s134 ? (212u + sizeof(_g4_t_v349)) : _g4_s134,
    _g4_s136 = (212u + sizeof(_g4_t_v350)) > _g4_s135 ? (212u + sizeof(_g4_t_v350)) : _g4_s135,
    _g4_s137 = (212u + sizeof(_g4_t_v351)) > _g4_s136 ? (212u + sizeof(_g4_t_v351)) : _g4_s136,
    _g4_s138 = (212u + sizeof(_g4_t_v352)) > _g4_s137 ? (212u + sizeof(_g4_t_v352)) : _g4_s137,
    _g4_s139 = (212u + sizeof(_g4_t_v353)) > _g4_s138 ? (212u + sizeof(_g4_t_v353)) : _g4_s138,
    _g4_s140 = (212u + sizeof(_g4_t_v354)) > _g4_s139 ? (212u + sizeof(_g4_t_v354)) : _g4_s139,
    _g4_s141 = (212u + sizeof(_g4_t_v355)) > _g4_s140 ? (212u + sizeof(_g4_t_v355)) : _g4_s140,
    _g4_s142 = (212u + sizeof(_g4_t_v356)) > _g4_s141 ? (212u + sizeof(_g4_t_v356)) : _g4_s141,
    _g4_s143 = (212u + sizeof(_g4_t_v357)) > _g4_s142 ? (212u + sizeof(_g4_t_v357)) : _g4_s142,
    _g4_s144 = (216u + sizeof(_g4_t_v358)) > _g4_s143 ? (216u + sizeof(_g4_t_v358)) : _g4_s143,
    _g4_s145 = (216u + sizeof(_g4_t_v359)) > _g4_s144 ? (216u + sizeof(_g4_t_v359)) : _g4_s144,
    _g4_s146 = (216u + sizeof(_g4_t_v360)) > _g4_s145 ? (216u + sizeof(_g4_t_v360)) : _g4_s145,
    _g4_s147 = (216u + sizeof(_g4_t_v361)) > _g4_s146 ? (216u + sizeof(_g4_t_v361)) : _g4_s146,
    _g4_s148 = (216u + sizeof(_g4_t_v362)) > _g4_s147 ? (216u + sizeof(_g4_t_v362)) : _g4_s147,
    _g4_s149 = (216u + sizeof(_g4_t_v363)) > _g4_s148 ? (216u + sizeof(_g4_t_v363)) : _g4_s148,
    _g4_s150 = (216u + sizeof(_g4_t_v364)) > _g4_s149 ? (216u + sizeof(_g4_t_v364)) : _g4_s149,
    _g4_s151 = (216u + sizeof(_g4_t_v365)) > _g4_s150 ? (216u + sizeof(_g4_t_v365)) : _g4_s150,
    _g4_s152 = (216u + sizeof(_g4_t_v366)) > _g4_s151 ? (216u + sizeof(_g4_t_v366)) : _g4_s151,
    _g4_s153 = (216u + sizeof(_g4_t_v367)) > _g4_s152 ? (216u + sizeof(_g4_t_v367)) : _g4_s152,
    _g4_s154 = (216u + sizeof(_g4_t_v368)) > _g4_s153 ? (216u + sizeof(_g4_t_v368)) : _g4_s153,
    _g4_s155 = (216u + sizeof(_g4_t_v369)) > _g4_s154 ? (216u + sizeof(_g4_t_v369)) : _g4_s154,
    _g4_s156 = (216u + sizeof(_g4_t_v370)) > _g4_s155 ? (216u + sizeof(_g4_t_v370)) : _g4_s155,
    _g4_s157 = (216u + sizeof(_g4_t_v371)) > _g4_s156 ? (216u + sizeof(_g4_t_v371)) : _g4_s156,
    _g4_s158 = (216u + sizeof(_g4_t_v372)) > _g4_s157 ? (216u + sizeof(_g4_t_v372)) : _g4_s157,
    _g4_s159 = (216u + sizeof(_g4_t_v373)) > _g4_s158 ? (216u + sizeof(_g4_t_v373)) : _g4_s158,
    _g4_s160 = (216u + sizeof(_g4_t_v374)) > _g4_s159 ? (216u + sizeof(_g4_t_v374)) : _g4_s159,
    _g4_s161 = (220u + sizeof(_g4_t_v375)) > _g4_s160 ? (220u + sizeof(_g4_t_v375)) : _g4_s160,
    _g4_s162 = (220u + sizeof(_g4_t_v376)) > _g4_s161 ? (220u + sizeof(_g4_t_v376)) : _g4_s161,
    _g4_s163 = (220u + sizeof(_g4_t_v377)) > _g4_s162 ? (220u + sizeof(_g4_t_v377)) : _g4_s162,
    _g4_s164 = (220u + sizeof(_g4_t_v378)) > _g4_s163 ? (220u + sizeof(_g4_t_v378)) : _g4_s163,
    _g4_s165 = (220u + sizeof(_g4_t_v379)) > _g4_s164 ? (220u + sizeof(_g4_t_v379)) : _g4_s164,
    _g4_s166 = (220u + sizeof(_g4_t_v380)) > _g4_s165 ? (220u + sizeof(_g4_t_v380)) : _g4_s165,
    _g4_s167 = (220u + sizeof(_g4_t_v381)) > _g4_s166 ? (220u + sizeof(_g4_t_v381)) : _g4_s166,
    _g4_s168 = (220u + sizeof(_g4_t_v382)) > _g4_s167 ? (220u + sizeof(_g4_t_v382)) : _g4_s167,
    _g4_s169 = (220u + sizeof(_g4_t_v383)) > _g4_s168 ? (220u + sizeof(_g4_t_v383)) : _g4_s168,
    _g4_s170 = (220u + sizeof(_g4_t_v384)) > _g4_s169 ? (220u + sizeof(_g4_t_v384)) : _g4_s169,
    _g4_s171 = (220u + sizeof(_g4_t_v385)) > _g4_s170 ? (220u + sizeof(_g4_t_v385)) : _g4_s170,
    _g4_s172 = (220u + sizeof(_g4_t_v386)) > _g4_s171 ? (220u + sizeof(_g4_t_v386)) : _g4_s171,
    _g4_s173 = (220u + sizeof(_g4_t_v387)) > _g4_s172 ? (220u + sizeof(_g4_t_v387)) : _g4_s172,
    _g4_s174 = (220u + sizeof(_g4_t_v388)) > _g4_s173 ? (220u + sizeof(_g4_t_v388)) : _g4_s173,
    _g4_s175 = (224u + sizeof(_g4_t_Technique)) > _g4_s174 ? (224u + sizeof(_g4_t_Technique)) : _g4_s174,
    _g4_s176 = (224u + sizeof(_g4_t_v390)) > _g4_s175 ? (224u + sizeof(_g4_t_v390)) : _g4_s175,
    _g4_s177 = (224u + sizeof(_g4_t_v391)) > _g4_s176 ? (224u + sizeof(_g4_t_v391)) : _g4_s176,
    _g4_s178 = (224u + sizeof(_g4_t_v392)) > _g4_s177 ? (224u + sizeof(_g4_t_v392)) : _g4_s177,
    _g4_s179 = (224u + sizeof(_g4_t_v393)) > _g4_s178 ? (224u + sizeof(_g4_t_v393)) : _g4_s178,
    _g4_s180 = (224u + sizeof(_g4_t_v394)) > _g4_s179 ? (224u + sizeof(_g4_t_v394)) : _g4_s179,
    _g4_s181 = (224u + sizeof(_g4_t_v395)) > _g4_s180 ? (224u + sizeof(_g4_t_v395)) : _g4_s180,
    _g4_s182 = (224u + sizeof(_g4_t_v396)) > _g4_s181 ? (224u + sizeof(_g4_t_v396)) : _g4_s181,
    _g4_s183 = (224u + sizeof(_g4_t_v397)) > _g4_s182 ? (224u + sizeof(_g4_t_v397)) : _g4_s182,
    _g4_s184 = (224u + sizeof(_g4_t_v398)) > _g4_s183 ? (224u + sizeof(_g4_t_v398)) : _g4_s183,
    _g4_s185 = (228u + sizeof(_g4_t_v399)) > _g4_s184 ? (228u + sizeof(_g4_t_v399)) : _g4_s184,
    _g4_s186 = (236u + sizeof(_g4_t_v400)) > _g4_s185 ? (236u + sizeof(_g4_t_v400)) : _g4_s185,
    _g4_s187 = (252u + sizeof(_g4_t_v401)) > _g4_s186 ? (252u + sizeof(_g4_t_v401)) : _g4_s186,
    _g4_s188 = (268u + sizeof(_g4_t_v402)) > _g4_s187 ? (268u + sizeof(_g4_t_v402)) : _g4_s187,
    _g4_s189 = (276u + sizeof(_g4_t_v403)) > _g4_s188 ? (276u + sizeof(_g4_t_v403)) : _g4_s188,
    _g4_s190 = (280u + sizeof(_g4_t_v404)) > _g4_s189 ? (280u + sizeof(_g4_t_v404)) : _g4_s189,
    _g4_s191 = (284u + sizeof(_g4_t_v405)) > _g4_s190 ? (284u + sizeof(_g4_t_v405)) : _g4_s190,
    _g4_s192 = (288u + sizeof(_g4_t_v406)) > _g4_s191 ? (288u + sizeof(_g4_t_v406)) : _g4_s191,
    _g4_s193 = (292u + sizeof(_g4_t_v407)) > _g4_s192 ? (292u + sizeof(_g4_t_v407)) : _g4_s192,
    _g4_s194 = (296u + sizeof(_g4_t_v408)) > _g4_s193 ? (296u + sizeof(_g4_t_v408)) : _g4_s193,
    _g4_s195 = (300u + sizeof(_g4_t_v409)) > _g4_s194 ? (300u + sizeof(_g4_t_v409)) : _g4_s194,
    _g4_s196 = (304u + sizeof(_g4_t_v410)) > _g4_s195 ? (304u + sizeof(_g4_t_v410)) : _g4_s195,
    _g4_s197 = (308u + sizeof(_g4_t_v411)) > _g4_s196 ? (308u + sizeof(_g4_t_v411)) : _g4_s196,
    _g4_s198 = (312u + sizeof(_g4_t_v412)) > _g4_s197 ? (312u + sizeof(_g4_t_v412)) : _g4_s197,
    _g4_s199 = (316u + sizeof(_g4_t_v413)) > _g4_s198 ? (316u + sizeof(_g4_t_v413)) : _g4_s198,
    _g4_s200 = (320u + sizeof(_g4_t_v414)) > _g4_s199 ? (320u + sizeof(_g4_t_v414)) : _g4_s199,
    _g4_s201 = (324u + sizeof(_g4_t_v415)) > _g4_s200 ? (324u + sizeof(_g4_t_v415)) : _g4_s200,
    _g4_s202 = (328u + sizeof(_g4_t_v416)) > _g4_s201 ? (328u + sizeof(_g4_t_v416)) : _g4_s201,
    _g4_s203 = (340u + sizeof(_g4_t_v417)) > _g4_s202 ? (340u + sizeof(_g4_t_v417)) : _g4_s202,
    _g4_s204 = (352u + sizeof(_g4_t_v418)) > _g4_s203 ? (352u + sizeof(_g4_t_v418)) : _g4_s203,
    _g4_s205 = (364u + sizeof(_g4_t_v419)) > _g4_s204 ? (364u + sizeof(_g4_t_v419)) : _g4_s204,
    _g4_s206 = (376u + sizeof(_g4_t_v420)) > _g4_s205 ? (376u + sizeof(_g4_t_v420)) : _g4_s205,
    _g4_s207 = (388u + sizeof(_g4_t_v421)) > _g4_s206 ? (388u + sizeof(_g4_t_v421)) : _g4_s206,
    _g4_s208 = (392u + sizeof(_g4_t_v422)) > _g4_s207 ? (392u + sizeof(_g4_t_v422)) : _g4_s207,
    _g4_s209 = (396u + sizeof(_g4_t_v423)) > _g4_s208 ? (396u + sizeof(_g4_t_v423)) : _g4_s208,
    _g4_s210 = (404u + sizeof(_g4_t_v424)) > _g4_s209 ? (404u + sizeof(_g4_t_v424)) : _g4_s209,
    _g4_s211 = (408u + sizeof(_g4_t_v425)) > _g4_s210 ? (408u + sizeof(_g4_t_v425)) : _g4_s210,
    _g4_s212 = (412u + sizeof(_g4_t_v426)) > _g4_s211 ? (412u + sizeof(_g4_t_v426)) : _g4_s211,
    _g4_s213 = (416u + sizeof(_g4_t_v427)) > _g4_s212 ? (416u + sizeof(_g4_t_v427)) : _g4_s212,
    _g4_s214 = (417u + sizeof(_g4_t_v428)) > _g4_s213 ? (417u + sizeof(_g4_t_v428)) : _g4_s213,
    _g4_s215 = (428u + sizeof(_g4_t_v429)) > _g4_s214 ? (428u + sizeof(_g4_t_v429)) : _g4_s214,
    _g4_s216 = (432u + sizeof(_g4_t_v430)) > _g4_s215 ? (432u + sizeof(_g4_t_v430)) : _g4_s215,
    _g4_s217 = (444u + sizeof(_g4_t_v431)) > _g4_s216 ? (444u + sizeof(_g4_t_v431)) : _g4_s216,
    _g4_s218 = (460u + sizeof(_g4_t_v432)) > _g4_s217 ? (460u + sizeof(_g4_t_v432)) : _g4_s217,
    _g4_s219 = (500u + sizeof(_g4_t_v433)) > _g4_s218 ? (500u + sizeof(_g4_t_v433)) : _g4_s218
  };
  alignas(16) uint8_t _g4_sf[_g4_s219];
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 12u);
  _g4_t_desta &desta = *reinterpret_cast<_g4_t_desta *>(_g4_sf + 12u);
  _g4_t_destb &destb = *reinterpret_cast<_g4_t_destb *>(_g4_sf + 12u);
  _g4_t_srca &srca = *reinterpret_cast<_g4_t_srca *>(_g4_sf + 16u);
  _g4_t_srcb &srcb = *reinterpret_cast<_g4_t_srcb *>(_g4_sf + 16u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 16u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 20u);
  _g4_t_n_4 &n_4 = *reinterpret_cast<_g4_t_n_4 *>(_g4_sf + 24u);
  _g4_t_v223 &v223 = *reinterpret_cast<_g4_t_v223 *>(_g4_sf + 36u);
  _g4_t_v224 &v224 = *reinterpret_cast<_g4_t_v224 *>(_g4_sf + 52u);
  _g4_t_v225 &v225 = *reinterpret_cast<_g4_t_v225 *>(_g4_sf + 52u);
  _g4_t_v226 &v226 = *reinterpret_cast<_g4_t_v226 *>(_g4_sf + 52u);
  _g4_t_v227 &v227 = *reinterpret_cast<_g4_t_v227 *>(_g4_sf + 52u);
  _g4_t_v228 &v228 = *reinterpret_cast<_g4_t_v228 *>(_g4_sf + 52u);
  _g4_t_v229 &v229 = *reinterpret_cast<_g4_t_v229 *>(_g4_sf + 52u);
  _g4_t_v230 &v230 = *reinterpret_cast<_g4_t_v230 *>(_g4_sf + 52u);
  _g4_t_v231 &v231 = *reinterpret_cast<_g4_t_v231 *>(_g4_sf + 52u);
  _g4_t_v232 &v232 = *reinterpret_cast<_g4_t_v232 *>(_g4_sf + 52u);
  _g4_t_v233 &v233 = *reinterpret_cast<_g4_t_v233 *>(_g4_sf + 52u);
  _g4_t_v234 &v234 = *reinterpret_cast<_g4_t_v234 *>(_g4_sf + 52u);
  _g4_t_v235 &v235 = *reinterpret_cast<_g4_t_v235 *>(_g4_sf + 52u);
  _g4_t_v236 &v236 = *reinterpret_cast<_g4_t_v236 *>(_g4_sf + 52u);
  _g4_t_v237 &v237 = *reinterpret_cast<_g4_t_v237 *>(_g4_sf + 52u);
  _g4_t_v238 &v238 = *reinterpret_cast<_g4_t_v238 *>(_g4_sf + 52u);
  _g4_t_v239 &v239 = *reinterpret_cast<_g4_t_v239 *>(_g4_sf + 56u);
  _g4_t_v240 &v240 = *reinterpret_cast<_g4_t_v240 *>(_g4_sf + 56u);
  _g4_t_v241 &v241 = *reinterpret_cast<_g4_t_v241 *>(_g4_sf + 56u);
  _g4_t_v242 &v242 = *reinterpret_cast<_g4_t_v242 *>(_g4_sf + 56u);
  _g4_t_v243 &v243 = *reinterpret_cast<_g4_t_v243 *>(_g4_sf + 56u);
  _g4_t_v244 &v244 = *reinterpret_cast<_g4_t_v244 *>(_g4_sf + 56u);
  _g4_t_v245 &v245 = *reinterpret_cast<_g4_t_v245 *>(_g4_sf + 56u);
  _g4_t_v246 &v246 = *reinterpret_cast<_g4_t_v246 *>(_g4_sf + 56u);
  _g4_t_v247 &v247 = *reinterpret_cast<_g4_t_v247 *>(_g4_sf + 56u);
  _g4_t_v248 &v248 = *reinterpret_cast<_g4_t_v248 *>(_g4_sf + 56u);
  _g4_t_v249 &v249 = *reinterpret_cast<_g4_t_v249 *>(_g4_sf + 56u);
  _g4_t_v250 &v250 = *reinterpret_cast<_g4_t_v250 *>(_g4_sf + 56u);
  _g4_t_v251 &v251 = *reinterpret_cast<_g4_t_v251 *>(_g4_sf + 56u);
  _g4_t_v252 &v252 = *reinterpret_cast<_g4_t_v252 *>(_g4_sf + 56u);
  _g4_t_v253 &v253 = *reinterpret_cast<_g4_t_v253 *>(_g4_sf + 56u);
  _g4_t_v254 &v254 = *reinterpret_cast<_g4_t_v254 *>(_g4_sf + 56u);
  _g4_t_v255 &v255 = *reinterpret_cast<_g4_t_v255 *>(_g4_sf + 56u);
  _g4_t_v256 &v256 = *reinterpret_cast<_g4_t_v256 *>(_g4_sf + 56u);
  _g4_t_v257 &v257 = *reinterpret_cast<_g4_t_v257 *>(_g4_sf + 56u);
  _g4_t_v258 &v258 = *reinterpret_cast<_g4_t_v258 *>(_g4_sf + 56u);
  _g4_t_v259 &v259 = *reinterpret_cast<_g4_t_v259 *>(_g4_sf + 56u);
  _g4_t_v260 &v260 = *reinterpret_cast<_g4_t_v260 *>(_g4_sf + 56u);
  _g4_t_v261 &v261 = *reinterpret_cast<_g4_t_v261 *>(_g4_sf + 56u);
  _g4_t_v262 &v262 = *reinterpret_cast<_g4_t_v262 *>(_g4_sf + 56u);
  _g4_t_v263 &v263 = *reinterpret_cast<_g4_t_v263 *>(_g4_sf + 56u);
  _g4_t_v264 &v264 = *reinterpret_cast<_g4_t_v264 *>(_g4_sf + 60u);
  _g4_t_v265 &v265 = *reinterpret_cast<_g4_t_v265 *>(_g4_sf + 66u);
  _g4_t_v266 &v266 = *reinterpret_cast<_g4_t_v266 *>(_g4_sf + 68u);
  _g4_t_v267 &v267 = *reinterpret_cast<_g4_t_v267 *>(_g4_sf + 72u);
  _g4_t_v268 &v268 = *reinterpret_cast<_g4_t_v268 *>(_g4_sf + 76u);
  _g4_t_v269 &v269 = *reinterpret_cast<_g4_t_v269 *>(_g4_sf + 80u);
  _g4_t_v270 &v270 = *reinterpret_cast<_g4_t_v270 *>(_g4_sf + 84u);
  _g4_t_v271 &v271 = *reinterpret_cast<_g4_t_v271 *>(_g4_sf + 88u);
  _g4_t_v272 &v272 = *reinterpret_cast<_g4_t_v272 *>(_g4_sf + 92u);
  _g4_t_v273 &v273 = *reinterpret_cast<_g4_t_v273 *>(_g4_sf + 96u);
  _g4_t_v274 &v274 = *reinterpret_cast<_g4_t_v274 *>(_g4_sf + 100u);
  _g4_t_v275 &v275 = *reinterpret_cast<_g4_t_v275 *>(_g4_sf + 103u);
  _g4_t_Stream &Stream = *reinterpret_cast<_g4_t_Stream *>(_g4_sf + 104u);
  _g4_t_v277 &v277 = *reinterpret_cast<_g4_t_v277 *>(_g4_sf + 108u);
  _g4_t_v278 &v278 = *reinterpret_cast<_g4_t_v278 *>(_g4_sf + 112u);
  _g4_t_v279 &v279 = *reinterpret_cast<_g4_t_v279 *>(_g4_sf + 112u);
  _g4_t_v280 &v280 = *reinterpret_cast<_g4_t_v280 *>(_g4_sf + 116u);
  _g4_t_v281 &v281 = *reinterpret_cast<_g4_t_v281 *>(_g4_sf + 116u);
  _g4_t_v282 &v282 = *reinterpret_cast<_g4_t_v282 *>(_g4_sf + 120u);
  _g4_t_v283 &v283 = *reinterpret_cast<_g4_t_v283 *>(_g4_sf + 120u);
  _g4_t_v284 &v284 = *reinterpret_cast<_g4_t_v284 *>(_g4_sf + 124u);
  _g4_t_v285 &v285 = *reinterpret_cast<_g4_t_v285 *>(_g4_sf + 124u);
  _g4_t_v286 &v286 = *reinterpret_cast<_g4_t_v286 *>(_g4_sf + 128u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 132u);
  _g4_t_v288 &v288 = *reinterpret_cast<_g4_t_v288 *>(_g4_sf + 132u);
  _g4_t_v289 &v289 = *reinterpret_cast<_g4_t_v289 *>(_g4_sf + 136u);
  _g4_t_v290 &v290 = *reinterpret_cast<_g4_t_v290 *>(_g4_sf + 140u);
  _g4_t_v291 &v291 = *reinterpret_cast<_g4_t_v291 *>(_g4_sf + 140u);
  _g4_t_v292 &v292 = *reinterpret_cast<_g4_t_v292 *>(_g4_sf + 144u);
  _g4_t_v293 &v293 = *reinterpret_cast<_g4_t_v293 *>(_g4_sf + 144u);
  _g4_t_v294 &v294 = *reinterpret_cast<_g4_t_v294 *>(_g4_sf + 148u);
  _g4_t_v295 &v295 = *reinterpret_cast<_g4_t_v295 *>(_g4_sf + 148u);
  _g4_t_v296 &v296 = *reinterpret_cast<_g4_t_v296 *>(_g4_sf + 152u);
  _g4_t_v297 &v297 = *reinterpret_cast<_g4_t_v297 *>(_g4_sf + 152u);
  _g4_t_v298 &v298 = *reinterpret_cast<_g4_t_v298 *>(_g4_sf + 156u);
  _g4_t_v299 &v299 = *reinterpret_cast<_g4_t_v299 *>(_g4_sf + 156u);
  _g4_t_v300 &v300 = *reinterpret_cast<_g4_t_v300 *>(_g4_sf + 160u);
  _g4_t_v301 &v301 = *reinterpret_cast<_g4_t_v301 *>(_g4_sf + 160u);
  _g4_t_v302 &v302 = *reinterpret_cast<_g4_t_v302 *>(_g4_sf + 164u);
  _g4_t_v303 &v303 = *reinterpret_cast<_g4_t_v303 *>(_g4_sf + 168u);
  _g4_t_v304 &v304 = *reinterpret_cast<_g4_t_v304 *>(_g4_sf + 168u);
  _g4_t_v305 &v305 = *reinterpret_cast<_g4_t_v305 *>(_g4_sf + 172u);
  _g4_t_v306 &v306 = *reinterpret_cast<_g4_t_v306 *>(_g4_sf + 172u);
  _g4_t_v307 &v307 = *reinterpret_cast<_g4_t_v307 *>(_g4_sf + 176u);
  _g4_t_v308 &v308 = *reinterpret_cast<_g4_t_v308 *>(_g4_sf + 176u);
  _g4_t_v309 &v309 = *reinterpret_cast<_g4_t_v309 *>(_g4_sf + 176u);
  _g4_t_v310 &v310 = *reinterpret_cast<_g4_t_v310 *>(_g4_sf + 180u);
  _g4_t_v311 &v311 = *reinterpret_cast<_g4_t_v311 *>(_g4_sf + 180u);
  _g4_t_v312 &v312 = *reinterpret_cast<_g4_t_v312 *>(_g4_sf + 180u);
  _g4_t_v313 &v313 = *reinterpret_cast<_g4_t_v313 *>(_g4_sf + 184u);
  _g4_t_v314 &v314 = *reinterpret_cast<_g4_t_v314 *>(_g4_sf + 184u);
  _g4_t_v315 &v315 = *reinterpret_cast<_g4_t_v315 *>(_g4_sf + 188u);
  _g4_t_v316 &v316 = *reinterpret_cast<_g4_t_v316 *>(_g4_sf + 192u);
  _g4_t_v317 &v317 = *reinterpret_cast<_g4_t_v317 *>(_g4_sf + 192u);
  _g4_t_v318 &v318 = *reinterpret_cast<_g4_t_v318 *>(_g4_sf + 192u);
  _g4_t_v319 &v319 = *reinterpret_cast<_g4_t_v319 *>(_g4_sf + 192u);
  _g4_t_v320 &v320 = *reinterpret_cast<_g4_t_v320 *>(_g4_sf + 196u);
  _g4_t_v321 &v321 = *reinterpret_cast<_g4_t_v321 *>(_g4_sf + 196u);
  _g4_t_v322 &v322 = *reinterpret_cast<_g4_t_v322 *>(_g4_sf + 196u);
  _g4_t_v323 &v323 = *reinterpret_cast<_g4_t_v323 *>(_g4_sf + 196u);
  _g4_t_v324 &v324 = *reinterpret_cast<_g4_t_v324 *>(_g4_sf + 200u);
  _g4_t_v325 &v325 = *reinterpret_cast<_g4_t_v325 *>(_g4_sf + 200u);
  _g4_t_v326 &v326 = *reinterpret_cast<_g4_t_v326 *>(_g4_sf + 200u);
  _g4_t_v327 &v327 = *reinterpret_cast<_g4_t_v327 *>(_g4_sf + 200u);
  _g4_t_v328 &v328 = *reinterpret_cast<_g4_t_v328 *>(_g4_sf + 200u);
  _g4_t_v329 &v329 = *reinterpret_cast<_g4_t_v329 *>(_g4_sf + 204u);
  _g4_t_v330 &v330 = *reinterpret_cast<_g4_t_v330 *>(_g4_sf + 204u);
  _g4_t_v331 &v331 = *reinterpret_cast<_g4_t_v331 *>(_g4_sf + 204u);
  _g4_t_v332 &v332 = *reinterpret_cast<_g4_t_v332 *>(_g4_sf + 204u);
  _g4_t_v333 &v333 = *reinterpret_cast<_g4_t_v333 *>(_g4_sf + 204u);
  _g4_t_v334 &v334 = *reinterpret_cast<_g4_t_v334 *>(_g4_sf + 204u);
  _g4_t_v335 &v335 = *reinterpret_cast<_g4_t_v335 *>(_g4_sf + 204u);
  _g4_t_v336 &v336 = *reinterpret_cast<_g4_t_v336 *>(_g4_sf + 204u);
  _g4_t_v337 &v337 = *reinterpret_cast<_g4_t_v337 *>(_g4_sf + 208u);
  _g4_t_v338 &v338 = *reinterpret_cast<_g4_t_v338 *>(_g4_sf + 208u);
  _g4_t_v339 &v339 = *reinterpret_cast<_g4_t_v339 *>(_g4_sf + 208u);
  _g4_t_v340 &v340 = *reinterpret_cast<_g4_t_v340 *>(_g4_sf + 208u);
  _g4_t_v341 &v341 = *reinterpret_cast<_g4_t_v341 *>(_g4_sf + 208u);
  _g4_t_v342 &v342 = *reinterpret_cast<_g4_t_v342 *>(_g4_sf + 208u);
  _g4_t_v343 &v343 = *reinterpret_cast<_g4_t_v343 *>(_g4_sf + 208u);
  _g4_t_v344 &v344 = *reinterpret_cast<_g4_t_v344 *>(_g4_sf + 208u);
  _g4_t_v345 &v345 = *reinterpret_cast<_g4_t_v345 *>(_g4_sf + 212u);
  _g4_t_v346 &v346 = *reinterpret_cast<_g4_t_v346 *>(_g4_sf + 212u);
  _g4_t_v347 &v347 = *reinterpret_cast<_g4_t_v347 *>(_g4_sf + 212u);
  _g4_t_v348 &v348 = *reinterpret_cast<_g4_t_v348 *>(_g4_sf + 212u);
  _g4_t_v349 &v349 = *reinterpret_cast<_g4_t_v349 *>(_g4_sf + 212u);
  _g4_t_v350 &v350 = *reinterpret_cast<_g4_t_v350 *>(_g4_sf + 212u);
  _g4_t_v351 &v351 = *reinterpret_cast<_g4_t_v351 *>(_g4_sf + 212u);
  _g4_t_v352 &v352 = *reinterpret_cast<_g4_t_v352 *>(_g4_sf + 212u);
  _g4_t_v353 &v353 = *reinterpret_cast<_g4_t_v353 *>(_g4_sf + 212u);
  _g4_t_v354 &v354 = *reinterpret_cast<_g4_t_v354 *>(_g4_sf + 212u);
  _g4_t_v355 &v355 = *reinterpret_cast<_g4_t_v355 *>(_g4_sf + 212u);
  _g4_t_v356 &v356 = *reinterpret_cast<_g4_t_v356 *>(_g4_sf + 212u);
  _g4_t_v357 &v357 = *reinterpret_cast<_g4_t_v357 *>(_g4_sf + 212u);
  _g4_t_v358 &v358 = *reinterpret_cast<_g4_t_v358 *>(_g4_sf + 216u);
  _g4_t_v359 &v359 = *reinterpret_cast<_g4_t_v359 *>(_g4_sf + 216u);
  _g4_t_v360 &v360 = *reinterpret_cast<_g4_t_v360 *>(_g4_sf + 216u);
  _g4_t_v361 &v361 = *reinterpret_cast<_g4_t_v361 *>(_g4_sf + 216u);
  _g4_t_v362 &v362 = *reinterpret_cast<_g4_t_v362 *>(_g4_sf + 216u);
  _g4_t_v363 &v363 = *reinterpret_cast<_g4_t_v363 *>(_g4_sf + 216u);
  _g4_t_v364 &v364 = *reinterpret_cast<_g4_t_v364 *>(_g4_sf + 216u);
  _g4_t_v365 &v365 = *reinterpret_cast<_g4_t_v365 *>(_g4_sf + 216u);
  _g4_t_v366 &v366 = *reinterpret_cast<_g4_t_v366 *>(_g4_sf + 216u);
  _g4_t_v367 &v367 = *reinterpret_cast<_g4_t_v367 *>(_g4_sf + 216u);
  _g4_t_v368 &v368 = *reinterpret_cast<_g4_t_v368 *>(_g4_sf + 216u);
  _g4_t_v369 &v369 = *reinterpret_cast<_g4_t_v369 *>(_g4_sf + 216u);
  _g4_t_v370 &v370 = *reinterpret_cast<_g4_t_v370 *>(_g4_sf + 216u);
  _g4_t_v371 &v371 = *reinterpret_cast<_g4_t_v371 *>(_g4_sf + 216u);
  _g4_t_v372 &v372 = *reinterpret_cast<_g4_t_v372 *>(_g4_sf + 216u);
  _g4_t_v373 &v373 = *reinterpret_cast<_g4_t_v373 *>(_g4_sf + 216u);
  _g4_t_v374 &v374 = *reinterpret_cast<_g4_t_v374 *>(_g4_sf + 216u);
  _g4_t_v375 &v375 = *reinterpret_cast<_g4_t_v375 *>(_g4_sf + 220u);
  _g4_t_v376 &v376 = *reinterpret_cast<_g4_t_v376 *>(_g4_sf + 220u);
  _g4_t_v377 &v377 = *reinterpret_cast<_g4_t_v377 *>(_g4_sf + 220u);
  _g4_t_v378 &v378 = *reinterpret_cast<_g4_t_v378 *>(_g4_sf + 220u);
  _g4_t_v379 &v379 = *reinterpret_cast<_g4_t_v379 *>(_g4_sf + 220u);
  _g4_t_v380 &v380 = *reinterpret_cast<_g4_t_v380 *>(_g4_sf + 220u);
  _g4_t_v381 &v381 = *reinterpret_cast<_g4_t_v381 *>(_g4_sf + 220u);
  _g4_t_v382 &v382 = *reinterpret_cast<_g4_t_v382 *>(_g4_sf + 220u);
  _g4_t_v383 &v383 = *reinterpret_cast<_g4_t_v383 *>(_g4_sf + 220u);
  _g4_t_v384 &v384 = *reinterpret_cast<_g4_t_v384 *>(_g4_sf + 220u);
  _g4_t_v385 &v385 = *reinterpret_cast<_g4_t_v385 *>(_g4_sf + 220u);
  _g4_t_v386 &v386 = *reinterpret_cast<_g4_t_v386 *>(_g4_sf + 220u);
  _g4_t_v387 &v387 = *reinterpret_cast<_g4_t_v387 *>(_g4_sf + 220u);
  _g4_t_v388 &v388 = *reinterpret_cast<_g4_t_v388 *>(_g4_sf + 220u);
  _g4_t_Technique &Technique = *reinterpret_cast<_g4_t_Technique *>(_g4_sf + 224u);
  _g4_t_v390 &v390 = *reinterpret_cast<_g4_t_v390 *>(_g4_sf + 224u);
  _g4_t_v391 &v391 = *reinterpret_cast<_g4_t_v391 *>(_g4_sf + 224u);
  _g4_t_v392 &v392 = *reinterpret_cast<_g4_t_v392 *>(_g4_sf + 224u);
  _g4_t_v393 &v393 = *reinterpret_cast<_g4_t_v393 *>(_g4_sf + 224u);
  _g4_t_v394 &v394 = *reinterpret_cast<_g4_t_v394 *>(_g4_sf + 224u);
  _g4_t_v395 &v395 = *reinterpret_cast<_g4_t_v395 *>(_g4_sf + 224u);
  _g4_t_v396 &v396 = *reinterpret_cast<_g4_t_v396 *>(_g4_sf + 224u);
  _g4_t_v397 &v397 = *reinterpret_cast<_g4_t_v397 *>(_g4_sf + 224u);
  _g4_t_v398 &v398 = *reinterpret_cast<_g4_t_v398 *>(_g4_sf + 224u);
  _g4_t_v399 &v399 = *reinterpret_cast<_g4_t_v399 *>(_g4_sf + 228u);
  _g4_t_v400 &v400 = *reinterpret_cast<_g4_t_v400 *>(_g4_sf + 236u);
  _g4_t_v401 &v401 = *reinterpret_cast<_g4_t_v401 *>(_g4_sf + 252u);
  _g4_t_v402 &v402 = *reinterpret_cast<_g4_t_v402 *>(_g4_sf + 268u);
  _g4_t_v403 &v403 = *reinterpret_cast<_g4_t_v403 *>(_g4_sf + 276u);
  _g4_t_v404 &v404 = *reinterpret_cast<_g4_t_v404 *>(_g4_sf + 280u);
  _g4_t_v405 &v405 = *reinterpret_cast<_g4_t_v405 *>(_g4_sf + 284u);
  _g4_t_v406 &v406 = *reinterpret_cast<_g4_t_v406 *>(_g4_sf + 288u);
  _g4_t_v407 &v407 = *reinterpret_cast<_g4_t_v407 *>(_g4_sf + 292u);
  _g4_t_v408 &v408 = *reinterpret_cast<_g4_t_v408 *>(_g4_sf + 296u);
  _g4_t_v409 &v409 = *reinterpret_cast<_g4_t_v409 *>(_g4_sf + 300u);
  _g4_t_v410 &v410 = *reinterpret_cast<_g4_t_v410 *>(_g4_sf + 304u);
  _g4_t_v411 &v411 = *reinterpret_cast<_g4_t_v411 *>(_g4_sf + 308u);
  _g4_t_v412 &v412 = *reinterpret_cast<_g4_t_v412 *>(_g4_sf + 312u);
  _g4_t_v413 &v413 = *reinterpret_cast<_g4_t_v413 *>(_g4_sf + 316u);
  _g4_t_v414 &v414 = *reinterpret_cast<_g4_t_v414 *>(_g4_sf + 320u);
  _g4_t_v415 &v415 = *reinterpret_cast<_g4_t_v415 *>(_g4_sf + 324u);
  _g4_t_v416 &v416 = *reinterpret_cast<_g4_t_v416 *>(_g4_sf + 328u);
  _g4_t_v417 &v417 = *reinterpret_cast<_g4_t_v417 *>(_g4_sf + 340u);
  _g4_t_v418 &v418 = *reinterpret_cast<_g4_t_v418 *>(_g4_sf + 352u);
  _g4_t_v419 &v419 = *reinterpret_cast<_g4_t_v419 *>(_g4_sf + 364u);
  _g4_t_v420 &v420 = *reinterpret_cast<_g4_t_v420 *>(_g4_sf + 376u);
  _g4_t_v421 &v421 = *reinterpret_cast<_g4_t_v421 *>(_g4_sf + 388u);
  _g4_t_v422 &v422 = *reinterpret_cast<_g4_t_v422 *>(_g4_sf + 392u);
  _g4_t_v423 &v423 = *reinterpret_cast<_g4_t_v423 *>(_g4_sf + 396u);
  _g4_t_v424 &v424 = *reinterpret_cast<_g4_t_v424 *>(_g4_sf + 404u);
  _g4_t_v425 &v425 = *reinterpret_cast<_g4_t_v425 *>(_g4_sf + 408u);
  _g4_t_v426 &v426 = *reinterpret_cast<_g4_t_v426 *>(_g4_sf + 412u);
  _g4_t_v427 &v427 = *reinterpret_cast<_g4_t_v427 *>(_g4_sf + 416u);
  _g4_t_v428 &v428 = *reinterpret_cast<_g4_t_v428 *>(_g4_sf + 417u);
  _g4_t_v429 &v429 = *reinterpret_cast<_g4_t_v429 *>(_g4_sf + 428u);
  _g4_t_v430 &v430 = *reinterpret_cast<_g4_t_v430 *>(_g4_sf + 432u);
  _g4_t_v431 &v431 = *reinterpret_cast<_g4_t_v431 *>(_g4_sf + 444u);
  _g4_t_v432 &v432 = *reinterpret_cast<_g4_t_v432 *>(_g4_sf + 460u);
  _g4_t_v433 &v433 = *reinterpret_cast<_g4_t_v433 *>(_g4_sf + 500u);

  v212 = self;
  v213 = a7;
  if ( *((char *)self + 41) >= 0 )
    return 0;
  v433[17] = (uint32_t)(uintptr_t)(retaddr);
  v433[16] = a2;
  v433[15] = a3;
  v433[14] = a4;
  v433[13] = a1;
  v433[12] = (uint32_t)(uintptr_t)(&self);
  v302 = self;
  *((uint32_t *)self + 8) = 0;
  v289 = (uint32_t *)((char *)v212 + 40);
  v275 = v213;
  v290 = *((uint32_t *)v302 + 10) & 0x1000;
  v266 = (int *)((char *)v302 + 204);
  v315 = (int *)((char *)v302 + 192);
  v286 = (int *)((char *)v302 + 180);
  v278 = 954437177 * ((*((uint32_t *)v302 + 46) - *((uint32_t *)v302 + 45)) >> 2);
  if ( *((uint32_t *)v302 + 51) != 0 )
    glitch::collada::CModularSkinnedMeshBatchManager::release(
      (pthread_mutex_t **)&byte_20DFBC0,
      (glitch::collada::CModularSkinnedMesh::Self *)((char *)v302 + 204));
  v375 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 48);
  v7 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 49);
  if ( v375 != v7 )
  {
    v8 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 48);
    do
    {
      dest = v8;
      v8 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)((char *)v8 + 40);
      g4_noop_dtor(dest);
    }
    while ( v7 != v8 );
  }
  *((uint32_t *)v302 + 49) = (uint32_t)(uintptr_t)(v375);
  glitch::collada::modularSkinnedMesh::SKey::Construct((glitch::collada::modularSkinnedMesh::SKey *)v432);
  *((uint32_t *)v302 + 51) = v432[0];
  if ( (uint32_t *)((char *)v302 + 208) != &v432[1] )
  {
    v9 = (uint32_t *)v432[2];
    v10 = (uint32_t *)v432[1];
    v376 = (v432[2] - v432[1]) >> 2;
    v358 = *((uint8_t **)v302 + 52);
    if ( v376 > (*((uint32_t *)v302 + 54) - (int)(uintptr_t)(v358)) >> 2 )
    {
      v195 = 0;
      v373 = 0;
      if ( v376 != 0 )
      {
        src = nullptr;
        v373 = 4 * v376;
        v195 = sub_4EBDC0(4 * v376);
      }
      if ( v10 != v9 )
      {
        v196 = (uint32_t *)v195;
        do
        {
          if ( v196 != nullptr )
            *v196 = *v10;
          ++v10;
          ++v196;
        }
        while ( v9 != v10 );
      }
      v197 = *((uint32_t *)v302 + 52);
      if ( v197 != 0 )
      {
        v259 = v195;
        gll_operator_delete_arr(v197);
        v195 = v259;
      }
      *((uint32_t *)v302 + 52) = v195;
      v15 = v195 + v373;
      v14 = v302;
      *((uint32_t *)v302 + 54) = v195 + v373;
    }
    else
    {
      v11 = *((char **)v302 + 53);
      v12 = (v11 - (char *)(v358)) >> 2;
      if ( v376 <= v12 )
      {
        if ( v376 != 0 )
        {
          memmove(v358, (const void *)v432[1], 4 * v376);
          v14 = v302;
          v15 = *((uint32_t *)v302 + 52) + 4 * v376;
        }
        else
        {
          v15 = *((uint32_t *)v302 + 52);
          v14 = v302;
        }
      }
      else
      {
        v13 = (uint32_t *)(v432[1] + 4 * v12);
        if ( v12 != 0 )
        {
          memmove(v358, (const void *)v432[1], 4 * v12);
          v9 = (uint32_t *)v432[2];
          v11 = *((char **)v302 + 53);
          v358 = *((uint8_t **)v302 + 52);
          v13 = (uint32_t *)(v432[1] + ((v11 - (char *)(v358)) & 0xFFFFFFFC));
        }
        if ( v9 == v13 )
        {
          v14 = v302;
          v15 = (int)(uintptr_t)(&v358[4 * v376]);
        }
        else
        {
          do
          {
            if ( v11 != nullptr )
              *(uint32_t *)v11 = *v13;
            ++v13;
            v11 += 4;
          }
          while ( v9 != v13 );
          v14 = v302;
          v15 = *((uint32_t *)v302 + 52) + 4 * v376;
        }
      }
    }
    *((uint32_t *)v14 + 53) = v15;
  }
  v16 = (uint32_t *)v432[4];
  if ( (uint32_t *)((char *)v302 + 220) != &v432[4] )
  {
    v17 = (uint32_t *)v432[5];
    v377 = (v432[5] - v432[4]) >> 2;
    v359 = *((uint8_t **)v302 + 55);
    if ( v377 > (*((uint32_t *)v302 + 57) - (int)(uintptr_t)(v359)) >> 2 )
    {
      v192 = 0;
      v372 = 0;
      if ( v377 != 0 )
      {
        src = nullptr;
        v372 = 4 * v377;
        v192 = sub_4EBDC0(4 * v377);
      }
      if ( v16 != v17 )
      {
        v193 = (uint32_t *)v192;
        do
        {
          if ( v193 != nullptr )
            *v193 = *v16;
          ++v16;
          ++v193;
        }
        while ( v17 != v16 );
      }
      v194 = *((uint32_t *)v302 + 55);
      if ( v194 != 0 )
      {
        v258 = v192;
        gll_operator_delete_arr(v194);
        v192 = v258;
      }
      v16 = (uint32_t *)v432[4];
      *((uint32_t *)v302 + 55) = v192;
      v22 = v192 + v372;
      v21 = v302;
      *((uint32_t *)v302 + 57) = v192 + v372;
    }
    else
    {
      v18 = *((char **)v302 + 56);
      v19 = (v18 - (char *)(v359)) >> 2;
      if ( v377 <= v19 )
      {
        if ( v377 != 0 )
        {
          memmove(v359, (const void *)v432[4], 4 * v377);
          v21 = v302;
          v16 = (uint32_t *)v432[4];
          v22 = *((uint32_t *)v302 + 55) + 4 * v377;
        }
        else
        {
          v22 = *((uint32_t *)v302 + 55);
          v21 = v302;
        }
      }
      else
      {
        v20 = (uint32_t *)(v432[4] + 4 * v19);
        if ( v19 != 0 )
        {
          memmove(v359, (const void *)v432[4], 4 * v19);
          v16 = (uint32_t *)v432[4];
          v17 = (uint32_t *)v432[5];
          v18 = *((char **)v302 + 56);
          v359 = *((uint8_t **)v302 + 55);
          v20 = (uint32_t *)(v432[4] + ((v18 - (char *)(v359)) & 0xFFFFFFFC));
        }
        if ( v20 == v17 )
        {
          v22 = (int)(uintptr_t)(&v359[4 * v377]);
          v21 = v302;
        }
        else
        {
          do
          {
            if ( v18 != nullptr )
              *(uint32_t *)v18 = *v20;
            ++v20;
            v18 += 4;
          }
          while ( v20 != v17 );
          v16 = (uint32_t *)v432[4];
          v21 = v302;
          v22 = *((uint32_t *)v302 + 55) + 4 * v377;
        }
      }
    }
    *((uint32_t *)v21 + 56) = v22;
  }
  if ( v16 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v16));
  if ( v432[1] != 0 )
    gll_operator_delete_arr(v432[1]);
  v360 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 48);
  v23 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 49);
  if ( v360 != v23 )
  {
    v24 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 48);
    do
    {
      desta = v24;
      v24 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)((char *)v24 + 40);
      g4_noop_dtor(desta);
    }
    while ( v23 != v24 );
  }
  v25 = v302;
  v298 = 0;
  v296 = 0;
  *((uint32_t *)v302 + 49) = (uint32_t)(uintptr_t)(v360);
  *((uint32_t *)v302 + 10) &= ~0x400u;
  if ( v278 != 0 )
  {
    v284 = 0;
    v282 = nullptr;
    v294 = nullptr;
    v280 = nullptr;
    v292 = nullptr;
    for ( i = 0; i != v278; ++i )
    {
      v305 = 0;
      v310 = *(uint32_t *)(*v286 + v284 + 4);
      if ( v310 != 0 )
      {
        while ( v305 < G4_VCALL<int>(v310, 16, src) )
        {
          (*(void (**)(glitch::video::CMaterial::Self **, int, unsigned int))(*(uint32_t *)v310 + 24))(v423, v310, v305);
          v303 = *(uint8_t *)(*(uint32_t *)((*(int (**)(int, int))(*(uint32_t *)v310 + 136))(v310, v305) + 4) + 76);
          if ( v290 == 0
            || (v26 = *v315, (v307 = -858993459 * ((*((uint32_t *)v302 + 49) - *((uint32_t *)v302 + 48)) >> 3)) == 0) )
          {
LABEL_74:
            v48 = G4_VCALL<int>(v310, 108, v305);
            v49 = (volatile int32_t *)v423[0];
            v379 = v48;
            if ( v423[0] != nullptr )
              sub_8B1B00((volatile int32_t *)v423[0]);
            glitch::collada::modularSkinnedMesh::SModularBuffer::Construct((glitch::collada::modularSkinnedMesh::SModularBuffer *)v433);
            v50 = *v315;
            v51 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 49);
            v52 = -858993459 * (((int)(uintptr_t)(v51) - *v315) >> 3);
            v53 = v52 + 1;
            if ( v52 < v52 + 1 )
            {
              g4_std::vector_collada_modularSkinnedMe_0dc87e::M_fill_insert(
                (int)(uintptr_t)(v315),
                v51,
                1,
                (glitch::collada::modularSkinnedMesh::SModularBuffer *)v433);
            }
            else
            {
              v54 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)(v50 + 40 * v53);
              v362 = v54;
              if ( v51 != v54 )
              {
                v346 = v49;
                v55 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 49);
                v56 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)(v50 + 40 * v53);
                do
                {
                  destb = v56;
                  v56 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)((char *)v56 + 40);
                  g4_noop_dtor(destb);
                }
                while ( v55 != v56 );
                v49 = v346;
                v54 = v362;
              }
              *((uint32_t *)v302 + 49) = (uint32_t)(uintptr_t)(v54);
            }
            g4_noop_dtor((glitch::collada::modularSkinnedMesh::SModularBuffer *)v433);
            v57 = *((uint32_t *)v302 + 49);
            v58 = *(uint32_t **)(v57 - 12);
            if ( v58 == *(uint32_t **)(v57 - 8) )
            {
              v118 = ((int)(uintptr_t)(v58) - *(uint32_t *)(v57 - 16)) >> 3;
              v349 = 8;
              if ( v118 != 0 )
              {
                if ( v118 > 2 * v118 || 2 * v118 > 0x1FFFFFFF )
                  v349 = 0xFFFFFFF8;
                else
                  v349 = 16 * v118;
              }
              v245 = *(char **)(v57 - 12);
              v230 = ((int)(uintptr_t)(v58) - *(uint32_t *)(v57 - 16)) >> 3;
              src = nullptr;
              v364 = sub_4EBDC0(v349);
              v338 = v364 + 8;
              v119 = (uint32_t *)(v364 + 8 * v230);
              if ( v119 != nullptr )
              {
                *v119 = i;
                v119[1] = v305;
              }
              v394 = *(char **)(v57 - 16);
              if ( v245 != v394 )
              {
                v120 = *(char **)(v57 - 16);
                v339 = v57;
                v121 = (uint32_t *)v364;
                do
                {
                  if ( v121 != nullptr )
                  {
                    v122 = *(uint32_t *)v120;
                    v121[1] = *((uint32_t *)v120 + 1);
                    *v121 = v122;
                  }
                  v120 += 8;
                  v121 += 2;
                }
                while ( v245 != v120 );
                v57 = v339;
                v338 = v364 + 8 * ((unsigned int)(v245 - (v394 + 8)) >> 3) + 16;
              }
              v395 = *(char **)(v57 - 12);
              if ( v245 != v395 )
              {
                v123 = v245;
                v124 = (uint32_t *)v338;
                v332 = v57;
                do
                {
                  if ( v124 != nullptr )
                  {
                    v125 = *(uint32_t *)v123;
                    v124[1] = *((uint32_t *)v123 + 1);
                    *v124 = v125;
                  }
                  v123 += 8;
                  v124 += 2;
                }
                while ( v395 != v123 );
                v57 = v332;
                v338 += 8 * ((unsigned int)(v395 - (v245 + 8)) >> 3) + 8;
              }
              if ( *(uint32_t *)(v57 - 16) != 0 )
                gll_operator_delete_arr(*(uint32_t *)(v57 - 16));
              *(uint32_t *)(v57 - 16) = v364;
              *(uint32_t *)(v57 - 12) = v338;
              *(uint32_t *)(v57 - 8) = v349 + v364;
            }
            else
            {
              v59 = 0;
              if ( v58 != nullptr )
              {
                *v58 = i;
                v58[1] = v305;
                v59 = *(uint32_t *)(v57 - 12);
              }
              *(uint32_t *)(v57 - 12) = v59 + 8;
            }
            v60 = *(uint32_t *)(v57 - 4);
            if ( v379 != 0 )
            {
              v60 |= 1u;
              goto LABEL_88;
            }
            v61 = 2;
            if ( (*v289 & 0x1000) == 0 )
LABEL_88:
              v61 = 0;
            *(uint32_t *)(v57 - 4) = v61 | v60;
            if ( v280 == v292 )
            {
              v103 = ((int)(uintptr_t)(v292) - v296) >> 2;
              v104 = 4;
              if ( v103 != 0 )
              {
                if ( v103 > 2 * v103 || 2 * v103 > 0x3FFFFFFF )
                  v104 = 0xFFFFFFFC;
                else
                  v104 = 8 * v103;
              }
              v228 = v104;
              src = nullptr;
              v381 = sub_4EBDC0(v104);
              v105 = v228;
              v106 = (uint32_t *)(v381 + 4 * (((int)(uintptr_t)(v292) - v296) >> 2));
              if ( v106 != nullptr )
                *v106 = -1;
              if ( v292 == (uint32_t *)v296 )
              {
                v292 = (uint32_t *)(v381 + 4);
              }
              else
              {
                v107 = (uint32_t *)v296;
                v108 = (uint32_t *)v381;
                do
                {
                  if ( v108 != nullptr )
                    *v108 = *v107;
                  ++v107;
                  ++v108;
                }
                while ( v107 != v292 );
                v292 = (uint32_t *)(v381 + 4 * (((unsigned int)(uintptr_t)(v292) - v296 - 4) >> 2) + 8);
              }
              if ( v296 != 0 )
              {
                gll_operator_delete_arr(v296);
                v105 = v228;
              }
              v280 = (uint32_t *)(v381 + v105);
              v296 = v381;
              if ( v294 == v282 )
                goto LABEL_199;
LABEL_93:
              if ( v294 != nullptr )
                *v294 = 0;
              ++v294;
            }
            else
            {
              if ( v292 != nullptr )
                *v292 = -1;
              ++v292;
              if ( v294 != v282 )
                goto LABEL_93;
LABEL_199:
              v109 = ((int)(uintptr_t)(v294) - v298) >> 2;
              v110 = 4;
              if ( v109 != 0 )
              {
                if ( v109 > 2 * v109 || 2 * v109 > 0x3FFFFFFF )
                  v110 = 0xFFFFFFFC;
                else
                  v110 = 8 * v109;
              }
              v229 = v110;
              src = nullptr;
              v382 = sub_4EBDC0(v110);
              v111 = v229;
              v112 = (uint32_t *)(v382 + 4 * (((int)(uintptr_t)(v294) - v298) >> 2));
              if ( v112 != nullptr )
                *v112 = 0;
              if ( v294 == (uint32_t *)v298 )
              {
                v294 = (uint32_t *)(v382 + 4);
              }
              else
              {
                v113 = (uint32_t *)v298;
                v114 = (uint32_t *)v382;
                do
                {
                  if ( v114 != nullptr )
                    *v114 = *v113;
                  ++v113;
                  ++v114;
                }
                while ( v113 != v294 );
                v294 = (uint32_t *)(v382 + 4 * (((unsigned int)(uintptr_t)(v294) - v298 - 4) >> 2) + 8);
              }
              if ( v298 != 0 )
              {
                gll_operator_delete_arr(v298);
                v111 = v229;
              }
              v282 = (uint32_t *)(v382 + v111);
              v298 = v382;
            }
            if ( v49 != nullptr )
              sub_8B1B00(v49);
            v62 = *(glitch::video::CMaterial::Self **)(v57 - 32);
            *(uint32_t *)(v57 - 32) = (uint32_t)(uintptr_t)(v49);
            if ( v62 != nullptr )
            {
              v63 = *(uint32_t *)v62 == 2;
              _mm_mfence();
              if ( v63 )
              {
                v244 = v62;
                glitch::video::CMaterial::removeFromRootSceneNode(v62);
                v62 = v244;
              }
              if ( __sync_fetch_and_add((volatile int32_t *)v62, 0xFFFFFFFF) == 1 )
              {
                v240 = (int)(uintptr_t)(v62);
                glitch::video::CMaterial::Destroy(v62);
                gll_operator_delete_arr(v240);
              }
            }
            v64 = *(uint32_t *)(v57 - 4);
            if ( (v64 & 3) != 0 && (v64 & 2) != 0 )
            {
              ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                              *(uint32_t *)(*(uint32_t *)(v57 - 32) + 4),
                              13,
                              0,
                              0);
              v116 = *(uint32_t *)(*(uint32_t *)(v57 - 32) + 4);
              v117 = 0;
              if ( ParameterID < *(uint16_t *)(v116 + 14) )
                v117 = *(uint32_t *)(v116 + 32) + 16 * ParameterID;
              *(v292 - 1) = *(uint16_t *)(v117 + 12);
              *(v294 - 1) = v303;
              v64 = *(uint32_t *)(v57 - 4);
            }
            *v289 |= -(v64 & 1) & 0x400;
            if ( v49 != nullptr )
            {
              v63 = *v49 == 2;
              _mm_mfence();
              if ( v63 )
                glitch::video::CMaterial::removeFromRootSceneNode((glitch::video::CMaterial::Self *)v49);
              if ( __sync_fetch_and_add(v49, 0xFFFFFFFF) == 1 )
              {
                glitch::video::CMaterial::Destroy((glitch::video::CMaterial::Self *)v49);
                gll_operator_delete_arr((int)(uintptr_t)(v49));
              }
            }
            goto LABEL_110;
          }
          v27 = 0;
          v378 = 0;
          while ( 1 )
          {
            v337 = (uint32_t *)(v26 + v27);
            if ( (*(uint8_t *)(v26 + v27 + 36) & 1) == 0
              && (unsigned int)(*(uint32_t *)(v298 + 4 * v378) + v303) > *(uint32_t *)(v296 + 4 * v378) )
            {
              goto LABEL_57;
            }
            Technique = glitch::video::CMaterial::getTechnique(v423[0]);
            v313 = Technique;
            v361 = v423[0];
            if ( v423[0] != nullptr )
              sub_8B1B00((volatile int32_t *)v423[0]);
            v345 = (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(*v315 + v27 + 8));
            v320 = *(glitch::video::CMaterial::Self **)(*v315 + v27 + 8);
            v28 = *((glitch::video::CMaterialRenderer::Self **)v320 + 1);
            v329 = 12 * v345;
            v29 = *((uint32_t *)v28 + 6) + 12 * v345;
            v30 = *(uint8_t *)(v29 + 8) <= 1u;
            v31 = *(uint32_t *)(v29 + 4);
            if ( !v30 || *(uint8_t *)(v31 + 55) != 0 )
            {
              v316 = 4 * v345;
              *(uint32_t *)(*((uint32_t *)v28 + 10) + 4 * v345) = *(uint16_t *)(*(uint32_t *)(v31 + 32) + 46) << 16;
              glitch::video::CMaterialRenderer::updateRenderStateHashCode(v28, v345);
            }
            else
            {
              v316 = 4 * v345;
            }
            v300 = *(uint32_t *)(*((uint32_t *)v28 + 10) + v316);
            v32 = *((glitch::video::CMaterialRenderer::Self **)v361 + 1);
            v33 = Technique;
            v324 = 12 * Technique;
            v34 = *((uint32_t *)v32 + 6) + v324;
            v30 = *(uint8_t *)(v34 + 8) <= 1u;
            v35 = *(uint32_t *)(v34 + 4);
            if ( !v30 || *(uint8_t *)(v35 + 55) != 0 )
            {
              v390 = 4 * Technique;
              *(uint32_t *)(*((uint32_t *)v32 + 10) + 4 * v33) = *(uint16_t *)(*(uint32_t *)(v35 + 32) + 46) << 16;
              glitch::video::CMaterialRenderer::updateRenderStateHashCode(v32, v313);
            }
            else
            {
              v390 = 4 * Technique;
            }
            if ( v300 == *(uint32_t *)(*((uint32_t *)v32 + 10) + v390) )
            {
              v38 = v320;
              if ( ((1 << ((v345) & 31)) & *((uint32_t *)v320 + (v345 >> 5) + 5)) != 0 )
              {
                srcb = *(void **)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v320 + 1) + 24) + v329 + 4) + 32);
                glitch::video::IShader::getBatchBaker((glitch::video::IShader::Self *)&v404, (int)(uintptr_t)(srcb));
                v73 = v404;
                if ( v404 != nullptr )
                {
                  sub_8B1B00(v404 + 1);
                  if ( v404 != nullptr )
                    sub_5459C0(v404);
                  v74 = ((int64_t (*)(volatile int32_t *, void *))*(uint32_t *)(*v73 + 40))(v73, srcb);
                  glitch::video::CMaterial::updateHashCode(v320, v345, v74);
                  sub_5459C0(v73);
                  v38 = v320;
                }
                else
                {
                  glitch::video::CMaterial::updateHashCode(v320, v345, 0x22000u);
                  v38 = v320;
                }
              }
              v39 = *(uint32_t *)(*((uint32_t *)v38 + 8) + v316);
              if ( ((1 << ((v313) & 31)) & *((uint32_t *)v361 + (v313 >> 5) + 5)) != 0 )
              {
                srca = *(void **)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v361 + 1) + 24) + v324 + 4) + 32);
                glitch::video::IShader::getBatchBaker((glitch::video::IShader::Self *)&v405, (int)(uintptr_t)(srca));
                if ( v405 != nullptr )
                {
                  v224 = v405;
                  sub_8B1B00(v405 + 1);
                  v71 = v224;
                  if ( v405 != nullptr )
                  {
                    sub_5459C0(v405);
                    v71 = v224;
                  }
                  v225 = v71;
                  v72 = ((int64_t (*)(volatile int32_t *, void *))*(uint32_t *)(*v71 + 40))(v71, srca);
                  glitch::video::CMaterial::updateHashCode(v361, v313, v72);
                  sub_5459C0(v225);
                }
                else
                {
                  glitch::video::CMaterial::updateHashCode(v361, v313, 0x22000u);
                }
              }
              if ( v39 == *(uint32_t *)(*((uint32_t *)v361 + 8) + v390) )
              {
                v40 = *(uint32_t *)(*((uint32_t *)v320 + 1) + 24) + v329;
                v41 = v324 + *(uint32_t *)(*((uint32_t *)v361 + 1) + 24);
                v42 = *(uint8_t *)(v40 + 8);
                v391 = v42;
                if ( v42 == *(uint8_t *)(v41 + 8) )
                {
                  if ( v42 != 0 )
                  {
                    if ( *(uint32_t *)(*(uint32_t *)(v40 + 4) + 32) != *(uint32_t *)(*(uint32_t *)(v41 + 4) + 32) )
                      goto LABEL_53;
                    v43 = *(uint32_t **)(v40 + 4);
                    v325 = v27;
                    v44 = v43;
                    v330 = 14;
                    v45 = *(uint32_t **)(v41 + 4);
                    v46 = v45;
                    while ( 1 )
                    {
                      if ( memcmp(v43, v46, 0x20u) != 0 )
                      {
LABEL_69:
                        v27 = v325;
                        goto LABEL_53;
                      }
                      if ( v330 == 14 * ((uint8_t)(v391 - 1) + 1) )
                        break;
                      v47 = v330 * 4;
                      v43 = &v44[v330];
                      v330 += 14;
                      v46 = (uint32_t *)((char *)v45 + v47);
                      if ( v43[8] != v46[8] )
                        goto LABEL_69;
                    }
                    v27 = v325;
                  }
                  if ( (uint8_t)glitch::video::CMaterial::areParametersEqual(
                                          v320,
                                          v345,
                                          v391,
                                          v361,
                                          v313,
                                          0x22000u,
                                          false) != 0 )
                  {
                    v36 = 1;
                    v66 = *(uint32_t *)v361;
                    _mm_mfence();
                    if ( v66 != 2 )
                      goto LABEL_54;
                    goto LABEL_119;
                  }
                }
              }
            }
LABEL_53:
            v36 = 0;
            v37 = *(uint32_t *)v361;
            _mm_mfence();
            if ( v37 == 2 )
            {
LABEL_119:
              v241 = v36;
              glitch::video::CMaterial::removeFromRootSceneNode(v361);
              v36 = v241;
            }
LABEL_54:
            if ( __sync_fetch_and_add((volatile int32_t *)v361, 0xFFFFFFFF) == 1 )
            {
              v239 = v36;
              glitch::video::CMaterial::Destroy(v361);
              gll_operator_delete_arr((int)(uintptr_t)(v361));
              v36 = v239;
            }
            if ( v36 != 0 )
              break;
LABEL_57:
            ++v378;
            v27 += 40;
            if ( v307 == v378 )
              goto LABEL_74;
            v26 = *((uint32_t *)v302 + 48);
          }
          v67 = (char *)v337[7];
          if ( v67 == (char *)v337[8] )
          {
            v133 = (int)(uintptr_t)(&v67[-v337[6]]) >> 3;
            v366 = 8;
            if ( v133 != 0 )
            {
              if ( v133 > 2 * v133 || 2 * v133 > 0x1FFFFFFF )
                v366 = 0xFFFFFFF8;
              else
                v366 = 16 * v133;
            }
            v249 = (int)(uintptr_t)(&v67[-v337[6]]) >> 3;
            src = nullptr;
            v134 = sub_4EBDC0(v366);
            v135 = v134 + 8;
            v136 = (uint32_t *)(v134 + 8 * v249);
            if ( v136 != nullptr )
            {
              *v136 = i;
              v136[1] = v305;
            }
            v351 = (char *)v337[6];
            v137 = v351;
            if ( v67 != v351 )
            {
              v138 = (uint32_t *)v134;
              v396 = v67;
              do
              {
                if ( v138 != nullptr )
                {
                  v139 = *(uint32_t *)v137;
                  v138[1] = *((uint32_t *)v137 + 1);
                  *v138 = v139;
                }
                v137 += 8;
                v138 += 2;
              }
              while ( v396 != v137 );
              v67 = v396;
              v135 = v134 + 8 * ((unsigned int)(v396 - (v351 + 8)) >> 3) + 16;
            }
            v352 = (char *)v337[7];
            if ( v67 != v352 )
            {
              v140 = v67;
              v141 = (uint32_t *)v135;
              v334 = v67;
              do
              {
                if ( v141 != nullptr )
                {
                  v142 = *(uint32_t *)v140;
                  v141[1] = *((uint32_t *)v140 + 1);
                  *v141 = v142;
                }
                v140 += 8;
                v141 += 2;
              }
              while ( v352 != v140 );
              v135 += 8 * ((unsigned int)(v352 - (v334 + 8)) >> 3) + 8;
            }
            v143 = v337;
            v144 = v337[6];
            if ( v144 != 0 )
            {
              v231 = v134;
              gll_operator_delete_arr(v144);
              v134 = v231;
              v143 = v337;
            }
            v143[6] = v134;
            v143[7] = v135;
            v143[8] = v366 + v134;
            v69 = v143;
          }
          else
          {
            v68 = 0;
            if ( v67 != nullptr )
            {
              *(uint32_t *)v67 = i;
              *((uint32_t *)v67 + 1) = v305;
              v68 = v337[7];
            }
            v69 = v337;
            v337[7] = v68 + 8;
          }
          v70 = 0;
          if ( (v69[9] & 1) == 0 )
            v70 = v303;
          *(uint32_t *)(v298 + 4 * v378) += v70;
LABEL_110:
          v65 = v423[0];
          if ( v423[0] != nullptr )
          {
            v63 = *(uint32_t *)v423[0] == 2;
            _mm_mfence();
            if ( v63 )
              glitch::video::CMaterial::removeFromRootSceneNode(v65);
            if ( __sync_fetch_and_add((volatile int32_t *)v65, 0xFFFFFFFF) == 1 )
            {
              glitch::video::CMaterial::Destroy(v65);
              gll_operator_delete_arr((int)(uintptr_t)(v65));
            }
          }
          ++v305;
        }
      }
      v284 += 36;
    }
    v360 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v302 + 49);
    v25 = v302;
  }
  if ( *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v25 + 48) != v360 )
  {
    v380 = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)v25 + 48);
    v75 = (uint32_t *)((char *)v302 + 180);
    do
    {
      v76 = *((uint32_t **)v380 + 6);
      for ( j = *((uint32_t **)v380 + 7); j != v76; v75 = v226 )
      {
        while ( 1 )
        {
          v78 = *v75 + 36 * *v76;
          v79 = *(uint32_t *)(v78 + 4);
          if ( v79 != 0 )
          {
            v80 = *(uint32_t *)(v78 + 8);
            if ( v80 == 0 || *(uint32_t *)(v80 + 36) == 0 )
              break;
          }
          v76 += 2;
          if ( j == v76 )
            goto LABEL_148;
        }
        v347 = *((uint32_t *)v380 + 4);
        v226 = v75;
        (*(void (**)(int *))(*(uint32_t *)v79 + 20))(&v403);
        v392 = (volatile int32_t *)v403;
        v76 += 2;
        *((uint32_t *)v380 + 4) = *(uint32_t *)(*(uint32_t *)(v403 + 8) + 4) | v347;
        sub_5459C0(v392);
      }
LABEL_148:
      v380 = (glitch::collada::modularSkinnedMesh::SModularBuffer *)((char *)v380 + 40);
    }
    while ( v360 != v380 );
  }
  if ( v298 != 0 )
    gll_operator_delete_arr(v298);
  if ( v296 != 0 )
    gll_operator_delete_arr(v296);
  v81 = *((uint32_t *)v302 + 10);
  if ( (v81 & 0x1000) != 0 )
  {
    glitch::collada::modularSkinnedMesh::SKey::Construct((uint32_t *)&v429, (int *)v302 + 3, v315, v286);
    *((uint32_t *)v302 + 51) = v429;
    sub_CFECC0((int *)v302 + 52, v430);
    sub_CFECC0((int *)v302 + 55, v431);
    if ( v431[0] != 0 )
      gll_operator_delete_arr(v431[0]);
    if ( v430[0] != 0 )
      gll_operator_delete_arr(v430[0]);
    glitch::collada::CModularSkinnedMeshBatchManager::findAndIncrement(
      (glitch::collada::CModularSkinnedMeshBatchManager::Self *)v399,
      (pthread_mutex_t **)&byte_20DFBC0,
      v266);
    v288 = v399[0];
    if ( LOBYTE(v399[0]) != 0 )
    {
      v198 = *(uint32_t *)v399[1];
      v357 = *(volatile int32_t ***)(v399[1] + 4);
      v199 = *((uint32_t *)v302 + 48);
      v314 = v199;
      if ( *(volatile int32_t ***)v399[1] == v357 )
      {
        v82 = v302;
        v81 = *((uint32_t *)v302 + 10);
      }
      else
      {
        v388 = *((volatile int32_t ***)v302 + 48);
        v374 = *(volatile int32_t ***)v399[1];
        v312 = v198 + 4;
        v398 = v199 + 12;
        v344 = v199 + 4;
        v328 = v198 + 12;
        v323 = v199 + 20;
        v319 = *(uint32_t *)v399[1];
        do
        {
          v200 = *v374;
          if ( *v374 != nullptr )
            sub_8B1B00(v200 + 1);
          v201 = *v388;
          *v388 = v200;
          if ( v201 != nullptr )
            sub_5459C0(v201);
          v202 = (char *)v374 - v319;
          v203 = *(volatile int32_t **)((char *)v374 + v312 - v319);
          if ( v203 != nullptr )
          {
            v260 = *(volatile int32_t **)((char *)v374 + v312 - v319);
            sub_8B1B00(v203 + 1);
            v203 = v260;
          }
          v204 = (char *)v388 - v314;
          v205 = *(volatile int32_t **)((char *)v388 + v344 - v314);
          *(volatile int32_t **)((char *)v388 + v344 - v314) = v203;
          if ( v205 != nullptr )
            sub_5459C0(v205);
          glitch::scene::CMeshBuffer::clone((glitch::scene::CMeshBuffer *)&v400, *(uint32_t *)&v202[(int)(uintptr_t)v336]);
          v206 = v400;
          if ( v400 != nullptr )
          {
            v261 = v400;
            sub_8B1B00(v400 + 1);
            v206 = v261;
          }
          v207 = *(volatile int32_t **)&v204[v398];
          *(uint32_t *)&v204[v398] = (uint32_t)(uintptr_t)(v206);
          if ( v207 != nullptr )
            sub_5459C0(v207);
          if ( v400 != nullptr )
            sub_5459C0(v400);
          v208 = *(volatile int32_t **)&v202[v328];
          if ( v208 != nullptr )
          {
            v262 = *(volatile int32_t **)&v202[v328];
            sub_8B1B00(v262);
            v208 = v262;
          }
          v209 = *(glitch::video::CMaterialVertexAttributeMap::Self **)&v204[v323];
          *(uint32_t *)&v204[v323] = (uint32_t)(uintptr_t)(v208);
          if ( v209 != nullptr && __sync_fetch_and_add((volatile int32_t *)v209, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterialVertexAttributeMap::Destroy(v209);
            gll_operator_delete_arr((int)(uintptr_t)(v209));
          }
          v374 += 4;
          v388 += 10;
        }
        while ( v357 != v374 );
        v82 = v302;
        v81 = *((uint32_t *)v302 + 10);
        v314 = *((uint32_t *)v302 + 48);
      }
    }
    else
    {
      v82 = v302;
      v81 = *((uint32_t *)v302 + 10);
      v314 = *((uint32_t *)v302 + 48);
    }
  }
  else
  {
    v288 = 0;
    v314 = *((uint32_t *)v302 + 48);
    v82 = v302;
  }
  BYTE1(v81) &= 0x93u;
  v83 = *((uint32_t *)v82 + 49);
  *((uint32_t *)v82 + 10) = v81;
  v311 = v83;
  if ( v83 != v314 )
  {
    v84 = v314;
    while ( 1 )
    {
      while ( (*(uint8_t *)(v84 + 36) & 3) == 0 )
      {
LABEL_157:
        v84 += 40;
        if ( v311 == v84 )
          goto LABEL_175;
      }
      v291 = v314 + 8;
      v85 = *(glitch::video::CMaterial::Self **)(v84 + 8);
      v297 = v84 - v314;
      v86 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v85 + 1) + 24)
                                              + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(v85)
                                              + 4)
                                  + 32)
                      + 40);
      v321 = ((*(uint32_t *)(v84 + 36) & 1) == 0 ? -1 : 0xF806FFFE) & v86 & *(uint32_t *)(v84 + 16);
      v306 = v86 & ~v321;
      if ( v288 == 0 )
        break;
LABEL_160:
      if ( (v321 & 0x18000000) == 0x18000000 )
      {
        v145 = *(uint32_t *)(*(uint32_t *)(v297 + v314 + 12) + 8);
        glitch::video::CVertexStreams::getStream(v145, 27, v145 + 20, *(uint32_t *)(v145 + 16));
        v146 = *(uint32_t **)(v84 + 24);
        v367 = *(uint32_t **)(v84 + 28);
        if ( v146 != v367 )
        {
          v384 = 0;
          do
          {
            v147 = *(uint32_t *)(*((uint32_t *)v302 + 45) + 36 * *v146 + 4);
            if ( v147 != 0 )
            {
              v250 = *(uint32_t *)(*((uint32_t *)v302 + 45) + 36 * *v146 + 4);
              (*(void (**)(int *, int))(*(uint32_t *)v147 + 140))(&v416, v147);
              G4_VCALL<void>(v250, 132);
              G4_VCALL<void>(v250, 124, v146[1], v384);
              v384 += *(uint8_t *)(*(uint32_t *)((*(int (**)(int, uint32_t))(*(uint32_t *)v250 + 136))(v250, v146[1]) + 4)
                               + 76);
            }
            v146 += 2;
          }
          while ( v367 != v146 );
        }
      }
      if ( v275 || (*(uint8_t *)(v84 + 36) & 1) == 0 )
        goto LABEL_157;
      v348 = *((uint32_t *)v302 + 64);
      v331 = -858993459 * ((v84 - *((uint32_t *)v302 + 48)) >> 3);
      v363 = *((uint32_t *)v302 + 65);
      v87 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v297 + v291) + 4) + 4);
      v88 = *(uint32_t *)(v297 + v314 + 12);
      v89 = *(uint32_t *)(v88 + 8);
      v415 = *(uint32_t *)(v88 + 36);
      v393 = *(void (**)(int, int, int, glitch::video::CMaterial::Self *, int *, int))(*(uint32_t *)v87 + 180);
      v322 = (glitch::video::CMaterial::Self *)(v88 + 8);
      if ( v89 != 0 )
      {
        v242 = v87;
        sub_8B1B00((volatile int32_t *)v89);
        v87 = v242;
      }
      v90 = *(uint32_t *)(v89 + 8);
      if ( __sync_fetch_and_add((volatile int32_t *)v89, 0xFFFFFFFF) == 1 )
      {
        v243 = v87;
        v227 = v90;
        glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v89);
        gll_operator_delete_arr(v89);
        v90 = v227;
        v87 = v243;
      }
      v223 = v363;
      v393(v87, v90, v306 & 0x7F90001, v322, &v415, v348);
      v91 = v415;
      v92 = *(uint32_t *)(v297 + v314 + 12);
      v93 = *(uint32_t *)(v92 + 36);
      if ( v415 != v93 )
      {
        if ( v93 != 0 && *(uint8_t *)(v92 + 40) != 0 )
        {
          v232 = v415;
          G4_VCALL<void>(v93, 4);
          v91 = v232;
        }
        *(uint32_t *)(v92 + 36) = v91;
        *(uint8_t *)(v92 + 40) = 1;
      }
      *((uint32_t *)v302 + 8) |= 1 << ((v331) & 31);
      v94 = *(uint32_t *)(v84 + 24);
      for ( k = *(uint32_t *)(v84 + 28); k != v94; *(uint32_t *)(v96 + 32) |= 1 << ((v97) & 31) )
      {
        v96 = *(uint32_t *)(*((uint32_t *)v302 + 45) + 36 * *(uint32_t *)v94 + 4);
        v97 = *(uint8_t *)(v94 + 4);
        v94 += 8;
      }
      v84 += 40;
      *((uint32_t *)v302 + 10) |= 0x800u;
      if ( v311 == v84 )
        goto LABEL_175;
    }
    v365 = *(uint32_t **)(v84 + 28);
    v126 = *(uint32_t **)(v84 + 24);
    v350 = 0;
    v340 = 0;
    if ( v126 != v365 )
    {
      v333 = v84;
      while ( 1 )
      {
        v127 = *v286 + 36 * *v126;
        v383 = *(uint32_t *)(v127 + 4);
        (*(void (**)(volatile int32_t **))(*(uint32_t *)v383 + 20))(&v406);
        v128 = v406;
        if ( v406 != nullptr )
        {
          v246 = v406;
          sub_5459C0(v406);
          v128 = v246;
        }
        v129 = *(uint32_t *)(v127 + 8);
        if ( v129 != 0 && *(uint32_t *)(v129 + 36) != 0 )
          break;
        v247 = v128;
        if ( G4_VCALL<uint8_t>(v383, 104) != 0 || (*v289 & 0x1000) != 0 )
        {
          v340 += *((uint32_t *)v247 + 5);
          v130 = *((glitch::video::CVertexStreams::Self **)v247 + 2);
          if ( v130 != nullptr )
            sub_8B1B00(*((volatile int32_t **)v247 + 2));
          v131 = *((uint32_t *)v130 + 2);
          if ( __sync_fetch_and_add((volatile int32_t *)v130, 0xFFFFFFFF) == 1 )
          {
            v248 = v131;
            glitch::video::CVertexStreams::Destroy(v130);
            gll_operator_delete_arr((int)(uintptr_t)(v130));
            v131 = v248;
          }
          v350 += v131;
          v126 += 2;
          *v289 |= 0x4000u;
          if ( v365 == v126 )
          {
LABEL_254:
            v84 = v333;
            goto LABEL_255;
          }
        }
        else
        {
          v129 = *(uint32_t *)(v127 + 8);
          if ( v129 != 0 )
            break;
LABEL_243:
          v126 += 2;
          if ( v365 == v126 )
            goto LABEL_254;
        }
      }
      if ( *(uint32_t *)(v129 + 36) != 0 )
        *v289 |= 0x2000u;
      goto LABEL_243;
    }
LABEL_255:
    v132 = 1;
    if ( *((uint32_t *)v302 + 64) != 4 && *((uint8_t *)v302 + 264) == 0 )
    {
      Instance = (glf::App::Self *)glf::App::GetInstance();
      v132 = (uint8_t)glf::App::HasContext(Instance) == 0;
    }
    result = sub_D04C00(v286, v84, (uint32_t *)v302 + 64, v321, v306, v350, v340, v132);
    if ( result != 0 )
      return result;
    v148 = (glf::App::Self *)glf::App::GetInstance();
    v272 = v314 + 12;
    if ( (uint8_t)glf::App::HasContext(v148) != 0 )
    {
      v210 = 2;
      if ( *((uint8_t *)v302 + 264) == 0 )
        v210 = 3 - ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v297 + v291) + 4) + 4) + 256) & 0x40) == 0);
      if ( *(uint32_t *)v84 != 0 )
        glitch::video::IBuffer::bind(*(glitch::video::IBuffer::Self **)v84, v210, 0);
      v272 = v314 + 12;
      v211 = *(glitch::video::IBuffer::Self **)(*(uint32_t *)(v297 + v314 + 12) + 12);
      if ( v211 != nullptr )
        glitch::video::IBuffer::bind(v211, v210, 0);
    }
    v283 = *(glitch::video::IBuffer::Self **)v84;
    if ( *(uint32_t *)v84 != 0 )
      sub_8B1B00((volatile int32_t *)(*(uint32_t *)v84 + 4));
    v149 = *(uint32_t *)(v297 + v314 + 4);
    v281 = (glitch::video::IBuffer::Self *)v149;
    if ( v149 != 0 )
      sub_8B1B00((volatile int32_t *)(v149 + 4));
    if ( v283 != nullptr )
      glitch::video::IBuffer::mapInternal(v283, 1u, 0, *((uint32_t *)v283 + 5), 1u);
    if ( v149 != 0 )
      glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v149, 1u, 0, *(uint32_t *)(v149 + 20), 1u);
    v308 = v321 & 0x18000000;
    v150 = 0;
    v385 = *(uint32_t **)(v84 + 28);
    v341 = 0;
    v368 = *(uint32_t **)(v297 + v272);
    v151 = *(uint32_t **)(v84 + 24);
    if ( v151 != v385 )
    {
      v353 = nullptr;
      v317 = v84;
      do
      {
        while ( 1 )
        {
          v152 = *v286 + 36 * *v151;
          v153 = *(uint32_t *)(v152 + 4);
          if ( v153 != 0 )
          {
            v251 = *(uint32_t *)(v152 + 4);
            (*(void (**)(int *, int))(*(uint32_t *)v153 + 140))(&v418, (int)(uintptr_t)((uint32_t *)v153));
            v154 = *(uint32_t *)(v152 + 8);
            if ( v154 == 0 || *(uint32_t *)(v154 + 36) == 0 )
              break;
          }
          v151 += 2;
          if ( v385 == v151 )
            goto LABEL_308;
        }
        (*(void (**)(volatile int32_t **))(*(uint32_t *)v251 + 20))(&v412);
        v155 = v412;
        if ( v412 != nullptr )
          sub_5459C0(v412);
        PrimitiveCount = glitch::video::getPrimitiveCount(*((uint16_t *)v155 + 17), *((uint32_t *)v155 + 5));
        v326 = (glitch::video::CPrimitiveStream::Self *)((char *)v353 + PrimitiveCount);
        glitch::core::overridePrimitiveStream(
          (glitch::core::Self *)(v155 + 3),
          nullptr,
          PrimitiveCount,
          (unsigned int)(uintptr_t)(v368 + 3),
          v353,
          v341,
          v223);
        v157 = *((uint32_t *)v155 + 2);
        if ( v157 != 0 )
          sub_8B1B00((volatile int32_t *)v157);
        v354 = *(uint32_t *)(v157 + 8);
        if ( __sync_fetch_and_add((volatile int32_t *)v157, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v157);
          gll_operator_delete_arr(v157);
        }
        v341 += v354;
        v151 += 2;
        v353 = v326;
      }
      while ( v385 != v151 );
LABEL_308:
      v84 = v317;
      v150 = 3 * (uint32_t)(uintptr_t)(v353);
    }
    v368[5] = v150;
    v368[4] = 0;
    v368[6] = 0;
    v368[7] = v341;
    if ( (v321 & 0xE7FFFFFF) == 0
      || (v420[0] = *(uint32_t *)(*(uint32_t *)(v297 + v314 + 20)
                              - 613566756
                              * ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v297 + v314 + 20) + 4) + 24)
                                            + 12
                                            * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(v297 + v291))
                                            + 4)
                                - *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v297 + v314 + 20) + 4) + 28)) >> 3)
                              + 8)
                  + 4,
          v420[1] = v368[2],
          v422 = v321 & 0xE7FFFFFF,
          v420[2] = 0,
          v421 = 0,
          v343 = *(uint32_t **)(v84 + 28),
          v336 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v297 + v291) + 4) + 4),
          *(uint32_t **)(v84 + 24) == v343) )
    {
      if ( v308 == 0 )
      {
LABEL_311:
        if ( v283 != nullptr )
          glitch::video::IBuffer::unmap(v283);
        if ( v281 != nullptr )
          glitch::video::IBuffer::unmap(v281);
        v158 = 2;
        if ( *((uint8_t *)v302 + 264) == 0 )
          v158 = 3 - ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v297 + v291) + 4) + 4) + 256) & 0x40) == 0);
        if ( *(uint32_t *)v84 != 0 )
          glitch::video::IBuffer::bind(*(glitch::video::IBuffer::Self **)v84, v158, 0);
        v159 = *(glitch::video::IBuffer::Self **)(*(uint32_t *)(v297 + v272) + 12);
        if ( v159 != nullptr )
          glitch::video::IBuffer::bind(v159, v158, 0);
        if ( v281 != nullptr )
          sub_5459C0((volatile int32_t *)v281);
        if ( v283 != nullptr )
          sub_5459C0((volatile int32_t *)v283);
        goto LABEL_160;
      }
    }
    else
    {
      v179 = *(uint32_t **)(v84 + 24);
      v304 = v84;
      do
      {
        v184 = *(uint32_t *)(*v286 + 36 * *v179 + 4);
        if ( v184 != 0 )
        {
          v255 = *v286 + 36 * *v179;
          (*(void (**)(int *, int, volatile int32_t *, unsigned int))(*(uint32_t *)v184 + 140))(
            &v417,
            v184,
            n,
            n_4);
          v185 = *(uint32_t *)(v255 + 8);
          if ( v185 != 0 && (v180 = *(uint32_t *)(v185 + 36), v387 = v180, v180 != 0) )
          {
            v371 = *(uint32_t *)(v180 + 20);
            (*(void (**)(glitch::video::CMaterial::Self **, int, uint32_t))(*(uint32_t *)v184 + 24))(&v409, v184, v179[1]);
            v181 = v409;
            if ( v409 != nullptr )
            {
              v63 = *(uint32_t *)v409 == 2;
              _mm_mfence();
              if ( v63 )
              {
                v263 = v181;
                glitch::video::CMaterial::removeFromRootSceneNode(v181);
                v181 = v263;
              }
              if ( __sync_fetch_and_add((volatile int32_t *)v181, 0xFFFFFFFF) == 1 )
              {
                v253 = (int)(uintptr_t)(v181);
                glitch::video::CMaterial::Destroy(v181);
                gll_operator_delete_arr(v253);
                v181 = (glitch::video::CMaterial::Self *)v253;
              }
            }
            v254 = (volatile int32_t *)v181;
            v327 = *(void (**)(int, uint32_t))(*(uint32_t *)v371 + 120);
            v318 = glitch::video::CMaterial::getTechnique(v181);
            (*(void (**)(volatile int32_t **, int, uint32_t))(*(uint32_t *)v184 + 28))(&v402, v184, v179[1]);
            v401 = (glitch::video::CMaterial::Self *)v254;
            v356 = &v402[-153391689
                       * ((*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v402 + 1) + 24) + 12 * v318 + 4)
                         - *(uint32_t *)(*((uint32_t *)v402 + 1) + 28)) >> 3)
                       + 2];
            if ( v254 != nullptr )
              sub_8B1B00(v254);
            (*(void (**)(volatile int32_t **, int, uint32_t))(*(uint32_t *)v184 + 20))(&v408, v184, v179[1]);
            v223 = (int)(uintptr_t)(v356);
            n_4 = v321 & 0xE7FFFFFF;
            n = v408;
            v327(v371, *(uint32_t *)(v387 + 28));
            if ( v408 != nullptr )
              sub_5459C0(v408);
            v182 = v401;
            if ( v401 != nullptr )
            {
              v63 = *(uint32_t *)v401 == 2;
              _mm_mfence();
              if ( v63 )
                glitch::video::CMaterial::removeFromRootSceneNode(v182);
              if ( __sync_fetch_and_add((volatile int32_t *)v182, 0xFFFFFFFF) == 1 )
              {
                glitch::video::CMaterial::Destroy(v182);
                gll_operator_delete_arr((int)(uintptr_t)(v182));
              }
            }
            v183 = (glitch::video::CMaterialVertexAttributeMap::Self *)v402;
            if ( v402 != nullptr && __sync_fetch_and_add(v402, 0xFFFFFFFF) == 1 )
            {
              glitch::video::CMaterialVertexAttributeMap::Destroy(v183);
              gll_operator_delete_arr((int)(uintptr_t)(v183));
            }
            *v289 |= 0x2000u;
          }
          else
          {
            (*(void (**)(volatile int32_t **, int, uint32_t))(*(uint32_t *)v184 + 20))(&v411, v184, v179[1]);
            v186 = v411;
            if ( v411 != nullptr )
            {
              v256 = v411;
              sub_5459C0(v411);
              v186 = v256;
            }
            v257 = v186;
            (*(void (**)(volatile int32_t **, int, uint32_t))(*(uint32_t *)v184 + 28))(&v407, v184, v179[1]);
            v423[1] = *((glitch::video::CMaterial::Self **)v257 + 2);
            v424 = *((uint32_t *)v257 + 6);
            v425 = *((uint32_t *)v257 + 7);
            (*(void (**)(glitch::video::CMaterial::Self **, int, uint32_t))(*(uint32_t *)v184 + 24))(&v410, v184, v179[1]);
            v187 = v410;
            v188 = nullptr;
            v426 = v410;
            if ( v410 != nullptr )
            {
              v63 = *(uint32_t *)v410 == 2;
              _mm_mfence();
              if ( v63 )
                glitch::video::CMaterial::removeFromRootSceneNode(v187);
              if ( __sync_fetch_and_add((volatile int32_t *)v187, 0xFFFFFFFF) == 1 )
              {
                glitch::video::CMaterial::Destroy(v187);
                gll_operator_delete_arr((int)(uintptr_t)(v187));
              }
              v188 = v426;
            }
            v427 = glitch::video::CMaterial::getTechnique(v188);
            v189 = v407[-153391689
                      * ((*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v407 + 1) + 24) + 12 * v427 + 4)
                        - *(uint32_t *)(*((uint32_t *)v407 + 1) + 28)) >> 3)
                      + 2];
            v428 = 0;
            v423[0] = (glitch::video::CMaterial::Self *)(v189 + 4);
            v421 = v421 + v425 - v424;
            glitch::core::overrideVertexStreams(v423, v420, v336, 0, 0, 1);
            v420[2] = v421;
            *v289 |= 0x4000u;
            v190 = (glitch::video::CMaterialVertexAttributeMap::Self *)v407;
            if ( v407 != nullptr && __sync_fetch_and_add(v407, 0xFFFFFFFF) == 1 )
            {
              glitch::video::CMaterialVertexAttributeMap::Destroy(v190);
              gll_operator_delete_arr((int)(uintptr_t)(v190));
            }
          }
        }
        v179 += 2;
      }
      while ( v343 != v179 );
      v84 = v304;
      if ( v308 == 0 )
        goto LABEL_311;
    }
    v160 = *(uint32_t *)(*(uint32_t *)(v297 + v272) + 8);
    Stream = glitch::video::CVertexStreams::getStream(v160, 27, v160 + 20, *(uint32_t *)(v160 + 16));
    v161 = glitch::video::IBuffer::mapInternal(
             *(glitch::video::IBuffer::Self **)Stream,
             1u,
             0,
             *(uint32_t *)(*(uint32_t *)Stream + 20),
             0);
    v269 = 0;
    if ( v161 != 0 )
      v269 = *(uint32_t *)(Stream + 4) + v161;
    v265 = *(uint16_t *)(Stream + 14);
    v274 = *(uint16_t *)(Stream + 12)
         * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
           + *(uint16_t *)(Stream + 10));
    v271 = glitch::video::CVertexStreams::getStream(v160, 28, Stream, *(uint32_t *)(v160 + 16));
    v162 = glitch::video::IBuffer::mapInternal(
             *(glitch::video::IBuffer::Self **)v271,
             1u,
             0,
             *(uint32_t *)(*(uint32_t *)v271 + 20),
             0);
    v268 = 0;
    if ( v162 != 0 )
      v268 = *(uint32_t *)(v271 + 4) + v162;
    v267 = *(uint32_t **)(v84 + 28);
    if ( *(uint32_t **)(v84 + 24) != v267 )
    {
      v264 = v84;
      v295 = *(uint32_t **)(v84 + 24);
      v279 = 0;
      v163 = 0;
      v164 = v295;
      do
      {
        v165 = *(uint32_t *)(*v286 + 36 * *v164 + 4);
        v299 = v165;
        if ( v165 != 0 )
        {
          v233 = v163;
          (*(void (**)(int *, int))(*(uint32_t *)v165 + 140))(&v419, v165);
          (*(void (**)(volatile int32_t **))(*(uint32_t *)v299 + 20))(&v414);
          v166 = v233;
          if ( v414 != nullptr )
          {
            sub_5459C0(v414);
            v166 = v233;
          }
          v234 = v166;
          (*(void (**)(volatile int32_t **, int, uint32_t))(*(uint32_t *)v299 + 20))(&v413, v299, v295[1]);
          v167 = v413;
          v168 = v234;
          if ( v413 != nullptr )
          {
            sub_5459C0(v413);
            v168 = v234;
          }
          v169 = *((uint32_t *)v167 + 2);
          if ( v169 != 0 )
          {
            v235 = v168;
            sub_8B1B00((volatile int32_t *)v169);
            v168 = v235;
            if ( __sync_fetch_and_add((volatile int32_t *)v169, 0xFFFFFFFF) == 1 )
            {
              glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v169);
              gll_operator_delete_arr(v169);
              v168 = v235;
            }
          }
          v236 = v168;
          v270 = *(uint32_t *)(v169 + 8);
          v293 = glitch::video::CVertexStreams::getStream(v169, 27, v169 + 20, *(uint32_t *)(v169 + 16));
          v170 = glitch::video::IBuffer::mapInternal(
                   *(glitch::video::IBuffer::Self **)v293,
                   0,
                   0,
                   *(uint32_t *)(*(uint32_t *)v293 + 20),
                   0);
          v273 = nullptr;
          if ( v170 != 0 )
            v273 = (char *)(*(uint32_t *)(v293 + 4) + v170);
          v386 = *(uint16_t *)(v293 + 14);
          v171 = *(uint16_t *)(v293 + 12);
          v369 = *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
                 + *(uint16_t *)(v293 + 10));
          v277 = glitch::video::CVertexStreams::getStream(v169, 28, v293, *(uint32_t *)(v169 + 16));
          v172 = glitch::video::IBuffer::mapInternal(
                   *(glitch::video::IBuffer::Self **)v277,
                   0,
                   0,
                   *(uint32_t *)(*(uint32_t *)v277 + 20),
                   0);
          v285 = nullptr;
          v173 = v236;
          if ( v172 != 0 )
            v285 = (uint8_t *)(*(uint32_t *)(v277 + 4) + v172);
          v309 = *(uint16_t *)(v277 + 14);
          if ( v285 != &v285[v270 * v309] )
          {
            v174 = v171 * v369;
            v335 = *(uint16_t *)(v271 + 14);
            v370 = (char *)(v269 + v265 * v279);
            v355 = v174;
            v175 = v285;
            v301 = (uint16_t)(v274 - v174);
            v176 = (uint8_t *)(v268 + v335 * v279);
            v177 = v273;
            do
            {
              v342 = v175[3] + v236;
              v397 = v175[2] + v236;
              v178 = *v175 + v236;
              v176[1] = v175[1] + v236;
              *v176 = v178;
              v176[3] = v342;
              v176[2] = v397;
              v252 = v177;
              memcpy(v370, v177, v355);
              memset(&v370[v355], 0, v301);
              v370 += v265;
              v177 = &v252[v386];
              v175 += v309;
              v176 += v335;
            }
            while ( &v285[v270 * v309] != v175 );
            v173 = v236;
          }
          v279 += v270;
          v163 = *(uint8_t *)(*(uint32_t *)((*(int (**)(int, uint32_t))(*(uint32_t *)v299 + 136))(v299, v295[1]) + 4)
                          + 76)
               + v173;
          if ( v285 != nullptr )
          {
            v237 = v163;
            glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v277);
            v163 = v237;
          }
          if ( v273 != nullptr )
          {
            v238 = v163;
            glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v293);
            v163 = v238;
          }
        }
        v295 += 2;
        v164 = v295;
      }
      while ( v267 != v295 );
      v84 = v264;
    }
    if ( v268 != 0 )
      glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)v271);
    if ( v269 != 0 )
      glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)Stream);
    goto LABEL_311;
  }
LABEL_175:
  if ( *((uint32_t *)v302 + 45) != *((uint32_t *)v302 + 46) )
  {
    v98 = *((uint32_t *)v302 + 45);
    v99 = *((uint32_t *)v302 + 46);
    do
    {
      v100 = *(uint32_t *)(v98 + 4);
      if ( v100 != 0 )
        glitch::collada::ISkinnedMesh::initIsSkinningDirty(
          *(glitch::collada::ISkinnedMesh::Self **)(v98 + 4),
          *(uint32_t *)(v100 + 32) & 1);
      v98 += 36;
    }
    while ( v99 != v98 );
  }
  v101 = *((uint32_t *)v302 + 10);
  if ( (v101 & 0x1000) != 0 && v288 == 0 )
  {
    glitch::collada::CModularSkinnedMeshBatchManager::add(
      a5,
      (boost::unordered::detail::table<boost::unordered::detail::map<glitch::core::SAllocator<std::pair<glitch::collada::modularSkinnedMesh::SKey const, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (glitch::memory::E_MEMORY_HINT)0>> const*>>, (glitch::memory::E_MEMORY_HINT)0>, glitch::collada::modularSkinnedMesh::SKey, std::pair<int, std::vector<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, glitch::core::SAllocator<glitch::collada::modularSkinnedMesh::SSharedModularBuffer, (glitch::memory::E_MEMORY_HINT)0>> const*>, glitch::collada::CModularSkinnedMeshBatchManager::SHash, glitch::collada::CModularSkinnedMeshBatchManager::SEqualTo>> *)&byte_20DFBC0,
      (glitch::collada::modularSkinnedMesh::SKey *)v266,
      (const glitch::collada::modularSkinnedMesh::SModularBuffer **)v315);
    v101 = *((uint32_t *)v302 + 10);
  }
  v102 = v101;
  BYTE1(v102) = BYTE1(v101) & 0x7F;
  *((uint32_t *)v302 + 10) = v102;
  glitch::collada::ISkinnedMesh::initIsSkinningDirty(v302, (v101 & 0x800) != 0);
  return 0;
}


// ============================================================================
// Address:   0xd312f0 (size: 618 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh27onPrepareBufferForRenderingENS0_21E_PREPARE_BUFFER_STEPEPNS_5video12IVideoDriverEj
// Demangled: glitch::collada::CModularSkinnedMesh::onPrepareBufferForRendering(glitch::collada::E_PREPARE_BUFFER_STEP,glitch::video::IVideoDriver *,unsigned int)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::onPrepareBufferForRendering(
        int a1,
        __m128d a2,
        glitch::collada::CModularSkinnedMesh::Self *a3,
        int a4,
        int a5,
        int a6)
{
  int v6;
  int result;
  int v8;
  int v9;
  uint8_t Technique;
  int v11;
  int v12;
  int v13;
  int v14;
  typedef glitch::video::CMaterial::Self *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint32_t _g4_t_v21[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v17)) > _g4_s2 ? (8u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v18)) > _g4_s3 ? (8u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v19)) > _g4_s4 ? (8u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v20)) > _g4_s5 ? (12u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v21)) > _g4_s6 ? (28u + sizeof(_g4_t_v21)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);

  v6 = *((uint32_t *)a3 + 10);
  if ( (v6 & 0x8000) != 0 )
  {
    glitch::collada::CModularSkinnedMesh::updateBuffers((int)(uintptr_t)(dword_20B9FF4), a6, a1, (int)(uintptr_t)(a3), a2, a3, (v6 & 0x200) != 0);
    v6 = *((uint32_t *)a3 + 10);
  }
  result = 16;
  if ( (v6 & 0x10) != 0 )
  {
    v8 = *((uint32_t *)a3 + 48) + 40 * a6;
    if ( (*(uint8_t *)(v8 + 36) & 1) != 0 )
    {
      v9 = *(uint32_t *)(v8 + 12);
      if ( v9 != 0 )
      {
        sub_8B1B00((volatile int32_t *)(v9 + 4));
        v8 = 40 * a6 + *((uint32_t *)a3 + 48);
      }
      v15 = *(glitch::video::CMaterial::Self **)(v8 + 8);
      Technique = glitch::video::CMaterial::getTechnique(v15);
      v11 = *(uint32_t *)(*((uint32_t *)v15 + 1) + 24);
      v21[0] = *(uint32_t *)(v9 + 36);
      v12 = G4_VCALL<int>(a5, 184, a4 == 0, *(uint32_t *)(v9 + 24), *(uint32_t *)(v9 + 28), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v11 + 12 * Technique + 4) + 32) + 40) & 0x7F90001, v9 + 8, v21);
      v13 = *(uint32_t *)(v9 + 36);
      v20 = v21[0];
      if ( v21[0] != v13 )
      {
        if ( v13 != 0 && *(uint8_t *)(v9 + 40) != 0 )
        {
          v17 = v12;
          G4_VCALL<void>(v13, 4);
          v12 = v17;
        }
        *(uint8_t *)(v9 + 40) = 1;
        *(uint32_t *)(v9 + 36) = v20;
      }
      if ( (v12 & 4) != 0 )
      {
        *((uint32_t *)a3 + 8) |= 1 << ((a6) & 31);
        v19 = v12;
        glitch::collada::CModularSkinnedMesh::skin(a3, a6, a4, a5, 0);
        v14 = *((uint32_t *)a3 + 10);
        v12 = v19;
        if ( (v14 & 1) == 0 && (v14 & 0x800) != 0 )
        {
          *((uint32_t *)a3 + 10) = v14 | 0x10000;
          glitch::collada::CModularSkinnedMesh::computeBoundingBox(a3);
          *((uint32_t *)a3 + 10) |= 0xC0u;
          v12 = v19;
        }
      }
      else if ( (*((uint8_t *)a3 + 41) & 0x20) != 0 )
      {
        v18 = v12;
        glitch::collada::CModularSkinnedMesh::skin(a3, a6, a4, a5, 1);
        v12 = v18;
        if ( (*((uint8_t *)a3 + 41) & 0x40) == 0 )
          v12 = 5;
      }
      v16 = v12;
      sub_5459C0((volatile int32_t *)v9);
      return v16;
    }
    else if ( a4 == 1 )
    {
      glitch::collada::CModularSkinnedMesh::skin(a3, a6, 1, a5, 0);
      return 16;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd31560 (size: 89 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh25updateMeshBuffersInternalEv
// Demangled: glitch::collada::CModularSkinnedMesh::updateMeshBuffersInternal(void)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::updateMeshBuffersInternal(
        int a1,
        int a2,
        __m128d a3,
        glitch::collada::CModularSkinnedMesh::Self *self)
{
  int v4;

  v4 = *((uint32_t *)self + 10)
     | (G4_VCALL<uint8_t>(self, 152) != 0
      ? 0x8000
      : 0);
  *((uint32_t *)self + 10) = v4;
  return glitch::collada::CModularSkinnedMesh::updateBuffers(
           (int)(uintptr_t)(dword_20B9FF4),
           a1,
           a2,
           (int)(uintptr_t)(self),
           a3,
           self,
           (v4 & 0x200) != 0);
}


// ============================================================================
// Address:   0xd315c0 (size: 34 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh17updateMeshBuffersEv
// Demangled: glitch::collada::CModularSkinnedMesh::updateMeshBuffers(void)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::updateMeshBuffers(
        int a1,
        int a2,
        __m128d a3,
        glitch::collada::CModularSkinnedMesh::Self *self)
{
  return glitch::collada::CModularSkinnedMesh::updateMeshBuffersInternal(a1, a2, a3, self);
}

extern "C" int g4_CModularSkinnedMesh_onPrepareBufferForRendering_vslot(
        glitch::collada::CModularSkinnedMesh::Self *self,
        int a4,
        int a5,
        int a6)
{
  return glitch::collada::CModularSkinnedMesh::onPrepareBufferForRendering(0, __m128d{}, self, a4, a5, a6);
}

extern "C" int g4_CModularSkinnedMesh_init_vslot(
        glitch::collada::CModularSkinnedMesh::Self *self,
        int a5,
        char a6,
        int a7)
{
  return glitch::collada::CModularSkinnedMesh::init(0, 0, __m128d{}, self, a5, a6, a7);
}

extern "C" int g4_CModularSkinnedMesh_updateMeshBuffers_vslot(glitch::collada::CModularSkinnedMesh::Self *self)
{
  return glitch::collada::CModularSkinnedMesh::updateMeshBuffers(0, 0, __m128d{}, self);
}


// ============================================================================
// Address:   0xd315f0 (size: 135 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh9setModuleEjRKN5boost13intrusive_ptrINS0_12ISkinnedMeshEEE
// Demangled: glitch::collada::CModularSkinnedMesh::setModule(unsigned int,boost::intrusive_ptr<glitch::collada::ISkinnedMesh> const&)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::setModule(
        __m128d a1,
        glitch::collada::CModularSkinnedMesh::Self *a2,
        int a3,
        int *a4)
{
  int v4;
  int v5;
  volatile int32_t *v6;
  int result;

  v4 = *((uint32_t *)a2 + 45) + 36 * a3;
  v5 = *a4;
  v6 = *(volatile int32_t **)(v4 + 4);
  result = 0;
  if ( v6 != (volatile int32_t *)*a4 )
  {
    if ( v5 != 0 )
    {
      sub_8B1B00((volatile int32_t *)(v5 + 4));
      v6 = *(volatile int32_t **)(v4 + 4);
    }
    *(uint32_t *)(v4 + 4) = v5;
    if ( v6 != nullptr )
      sub_5459C0(v6);
    *((uint32_t *)a2 + 10) |= 0x8000u;
    return glitch::collada::CModularSkinnedMesh::updateMeshBuffersInternal(v5, (int)(uintptr_t)(a2), a1, a2);
  }
  return result;
}


// ============================================================================
// Address:   0xd31680 (size: 3924 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh14setModuleCountEjb
// Demangled: glitch::collada::CModularSkinnedMesh::setModuleCount(unsigned int,bool)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::setModuleCount(
        __m128d a1,
        glitch::collada::CModularSkinnedMesh::Self *self,
        unsigned int a3,
        bool a4)
{
  glitch::collada::CModularSkinnedMesh::Self *v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  uint32_t *v10;
  unsigned int v11;
  int v12;
  int v13;
  int result;
  unsigned int v15;
  bool v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  uint32_t *v20;
  volatile int32_t *v21;
  bool v22;
  volatile int32_t *v23;
  int v24;
  int i;
  uint32_t *v26;
  char *v27;
  char *v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int j;
  unsigned int v35;
  unsigned int v36;
  char *v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int k;
  int v43;
  int v44;
  int v45;
  uint32_t *v46;
  char *v47;
  int v48;
  unsigned int v49;
  char *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int jj;
  char *v56;
  char *kk;
  int v58;
  volatile int32_t *v59;
  int v60;
  volatile int32_t *v61;
  int v62;
  int v63;
  int mm;
  unsigned int v65;
  uint32_t *v66;
  volatile int32_t *v67;
  volatile int32_t *v68;
  int v69;
  int m;
  char *v71;
  char *v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int n;
  volatile int32_t *v79;
  unsigned int v80;
  volatile int32_t *v81;
  volatile int32_t *v82;
  volatile int32_t *v83;
  int v84;
  int ii;
  volatile int32_t *v86;
  unsigned int v87;
  volatile int32_t *v88;
  volatile int32_t *v89;
  volatile int32_t *v90;
  int v91;
  int nn;
  int savedregs;
  typedef glitch::collada::modularSkinnedMesh::SCategory::Self *_g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef volatile int32_t *_g4_t_v96;
  typedef volatile int32_t *_g4_t_v97;
  typedef volatile int32_t *_g4_t_v98;
  typedef volatile int32_t *_g4_t_v99;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v100;
  typedef int _g4_t_v101;
  typedef char *_g4_t_v102;
  typedef char *_g4_t_v103;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v104;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v105;
  typedef unsigned int _g4_t_v106;
  typedef char *_g4_t_v107;
  typedef size_t _g4_t_v108;
  typedef char *_g4_t_v109;
  typedef char *_g4_t_v110;
  typedef unsigned int _g4_t_v111;
  typedef char *_g4_t_v112;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v113;
  typedef int _g4_t_v114;
  typedef unsigned int _g4_t_v115;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v116;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v117;
  typedef int *_g4_t_v118;
  typedef char *_g4_t_v119;
  typedef uint32_t *_g4_t_v120;
  typedef uint32_t *_g4_t_v121;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v122;
  typedef char *_g4_t_v123;
  typedef uint32_t *_g4_t_v124;
  typedef unsigned int _g4_t_v125;
  typedef char *_g4_t_v126;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v127;
  typedef uint32_t *_g4_t_v128;
  typedef int _g4_t_v129;
  typedef uint32_t *_g4_t_v130;
  typedef char *_g4_t_v131;
  typedef char *_g4_t_v132;
  typedef unsigned int _g4_t_v133;
  typedef uint32_t *_g4_t_v134;
  typedef int _g4_t_v135;
  typedef uint32_t *_g4_t_v136;
  typedef int _g4_t_v137;
  typedef char *_g4_t_v138;
  typedef int _g4_t_v139;
  typedef unsigned int _g4_t_v140;
  typedef char *_g4_t_v141;
  typedef uint32_t *_g4_t_v142;
  typedef int _g4_t_v143;
  typedef char *_g4_t_v144;
  typedef char *_g4_t_v145;
  typedef int _g4_t_v146;
  typedef char *_g4_t_v147;
  typedef signed int _g4_t_v148;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v149;
  typedef int _g4_t_v150;
  typedef volatile int32_t *_g4_t_v151[3];
  typedef void *_g4_t_v152[9];
  typedef volatile int32_t *_g4_t_v153[3];
  typedef void *_g4_t_v154[12];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v93)) > _g4_s0 ? (0u + sizeof(_g4_t_v93)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v94)) > _g4_s1 ? (20u + sizeof(_g4_t_v94)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v95)) > _g4_s2 ? (20u + sizeof(_g4_t_v95)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v96)) > _g4_s3 ? (20u + sizeof(_g4_t_v96)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v97)) > _g4_s4 ? (20u + sizeof(_g4_t_v97)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v98)) > _g4_s5 ? (20u + sizeof(_g4_t_v98)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v99)) > _g4_s6 ? (20u + sizeof(_g4_t_v99)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v100)) > _g4_s7 ? (24u + sizeof(_g4_t_v100)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v101)) > _g4_s8 ? (28u + sizeof(_g4_t_v101)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v102)) > _g4_s9 ? (32u + sizeof(_g4_t_v102)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v103)) > _g4_s10 ? (48u + sizeof(_g4_t_v103)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v104)) > _g4_s11 ? (48u + sizeof(_g4_t_v104)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v105)) > _g4_s12 ? (52u + sizeof(_g4_t_v105)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v106)) > _g4_s13 ? (52u + sizeof(_g4_t_v106)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v107)) > _g4_s14 ? (52u + sizeof(_g4_t_v107)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v108)) > _g4_s15 ? (56u + sizeof(_g4_t_v108)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v109)) > _g4_s16 ? (56u + sizeof(_g4_t_v109)) : _g4_s16,
    _g4_s18 = (56u + sizeof(_g4_t_v110)) > _g4_s17 ? (56u + sizeof(_g4_t_v110)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v111)) > _g4_s18 ? (64u + sizeof(_g4_t_v111)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v112)) > _g4_s19 ? (64u + sizeof(_g4_t_v112)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v113)) > _g4_s20 ? (64u + sizeof(_g4_t_v113)) : _g4_s20,
    _g4_s22 = (64u + sizeof(_g4_t_v114)) > _g4_s21 ? (64u + sizeof(_g4_t_v114)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v115)) > _g4_s22 ? (64u + sizeof(_g4_t_v115)) : _g4_s22,
    _g4_s24 = (64u + sizeof(_g4_t_v116)) > _g4_s23 ? (64u + sizeof(_g4_t_v116)) : _g4_s23,
    _g4_s25 = (68u + sizeof(_g4_t_v117)) > _g4_s24 ? (68u + sizeof(_g4_t_v117)) : _g4_s24,
    _g4_s26 = (68u + sizeof(_g4_t_v118)) > _g4_s25 ? (68u + sizeof(_g4_t_v118)) : _g4_s25,
    _g4_s27 = (68u + sizeof(_g4_t_v119)) > _g4_s26 ? (68u + sizeof(_g4_t_v119)) : _g4_s26,
    _g4_s28 = (68u + sizeof(_g4_t_v120)) > _g4_s27 ? (68u + sizeof(_g4_t_v120)) : _g4_s27,
    _g4_s29 = (68u + sizeof(_g4_t_v121)) > _g4_s28 ? (68u + sizeof(_g4_t_v121)) : _g4_s28,
    _g4_s30 = (72u + sizeof(_g4_t_v122)) > _g4_s29 ? (72u + sizeof(_g4_t_v122)) : _g4_s29,
    _g4_s31 = (72u + sizeof(_g4_t_v123)) > _g4_s30 ? (72u + sizeof(_g4_t_v123)) : _g4_s30,
    _g4_s32 = (72u + sizeof(_g4_t_v124)) > _g4_s31 ? (72u + sizeof(_g4_t_v124)) : _g4_s31,
    _g4_s33 = (72u + sizeof(_g4_t_v125)) > _g4_s32 ? (72u + sizeof(_g4_t_v125)) : _g4_s32,
    _g4_s34 = (72u + sizeof(_g4_t_v126)) > _g4_s33 ? (72u + sizeof(_g4_t_v126)) : _g4_s33,
    _g4_s35 = (72u + sizeof(_g4_t_v127)) > _g4_s34 ? (72u + sizeof(_g4_t_v127)) : _g4_s34,
    _g4_s36 = (76u + sizeof(_g4_t_v128)) > _g4_s35 ? (76u + sizeof(_g4_t_v128)) : _g4_s35,
    _g4_s37 = (76u + sizeof(_g4_t_v129)) > _g4_s36 ? (76u + sizeof(_g4_t_v129)) : _g4_s36,
    _g4_s38 = (76u + sizeof(_g4_t_v130)) > _g4_s37 ? (76u + sizeof(_g4_t_v130)) : _g4_s37,
    _g4_s39 = (76u + sizeof(_g4_t_v131)) > _g4_s38 ? (76u + sizeof(_g4_t_v131)) : _g4_s38,
    _g4_s40 = (76u + sizeof(_g4_t_v132)) > _g4_s39 ? (76u + sizeof(_g4_t_v132)) : _g4_s39,
    _g4_s41 = (80u + sizeof(_g4_t_v133)) > _g4_s40 ? (80u + sizeof(_g4_t_v133)) : _g4_s40,
    _g4_s42 = (84u + sizeof(_g4_t_v134)) > _g4_s41 ? (84u + sizeof(_g4_t_v134)) : _g4_s41,
    _g4_s43 = (84u + sizeof(_g4_t_v135)) > _g4_s42 ? (84u + sizeof(_g4_t_v135)) : _g4_s42,
    _g4_s44 = (84u + sizeof(_g4_t_v136)) > _g4_s43 ? (84u + sizeof(_g4_t_v136)) : _g4_s43,
    _g4_s45 = (84u + sizeof(_g4_t_v137)) > _g4_s44 ? (84u + sizeof(_g4_t_v137)) : _g4_s44,
    _g4_s46 = (84u + sizeof(_g4_t_v138)) > _g4_s45 ? (84u + sizeof(_g4_t_v138)) : _g4_s45,
    _g4_s47 = (84u + sizeof(_g4_t_v139)) > _g4_s46 ? (84u + sizeof(_g4_t_v139)) : _g4_s46,
    _g4_s48 = (84u + sizeof(_g4_t_v140)) > _g4_s47 ? (84u + sizeof(_g4_t_v140)) : _g4_s47,
    _g4_s49 = (84u + sizeof(_g4_t_v141)) > _g4_s48 ? (84u + sizeof(_g4_t_v141)) : _g4_s48,
    _g4_s50 = (88u + sizeof(_g4_t_v142)) > _g4_s49 ? (88u + sizeof(_g4_t_v142)) : _g4_s49,
    _g4_s51 = (88u + sizeof(_g4_t_v143)) > _g4_s50 ? (88u + sizeof(_g4_t_v143)) : _g4_s50,
    _g4_s52 = (88u + sizeof(_g4_t_v144)) > _g4_s51 ? (88u + sizeof(_g4_t_v144)) : _g4_s51,
    _g4_s53 = (88u + sizeof(_g4_t_v145)) > _g4_s52 ? (88u + sizeof(_g4_t_v145)) : _g4_s52,
    _g4_s54 = (88u + sizeof(_g4_t_v146)) > _g4_s53 ? (88u + sizeof(_g4_t_v146)) : _g4_s53,
    _g4_s55 = (88u + sizeof(_g4_t_v147)) > _g4_s54 ? (88u + sizeof(_g4_t_v147)) : _g4_s54,
    _g4_s56 = (92u + sizeof(_g4_t_v148)) > _g4_s55 ? (92u + sizeof(_g4_t_v148)) : _g4_s55,
    _g4_s57 = (92u + sizeof(_g4_t_v149)) > _g4_s56 ? (92u + sizeof(_g4_t_v149)) : _g4_s56,
    _g4_s58 = (92u + sizeof(_g4_t_v150)) > _g4_s57 ? (92u + sizeof(_g4_t_v150)) : _g4_s57,
    _g4_s59 = (96u + sizeof(_g4_t_v151)) > _g4_s58 ? (96u + sizeof(_g4_t_v151)) : _g4_s58,
    _g4_s60 = (108u + sizeof(_g4_t_v152)) > _g4_s59 ? (108u + sizeof(_g4_t_v152)) : _g4_s59,
    _g4_s61 = (144u + sizeof(_g4_t_v153)) > _g4_s60 ? (144u + sizeof(_g4_t_v153)) : _g4_s60,
    _g4_s62 = (156u + sizeof(_g4_t_v154)) > _g4_s61 ? (156u + sizeof(_g4_t_v154)) : _g4_s61
  };
  alignas(16) uint8_t _g4_sf[_g4_s62];
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 0u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 20u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 20u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 20u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 20u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 20u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 20u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 24u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 28u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 32u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 48u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 48u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 52u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 52u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 52u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 56u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 56u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 56u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 64u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 64u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 64u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 64u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 64u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 64u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 68u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 68u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 68u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 68u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 68u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 72u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 72u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 72u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 72u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 72u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 72u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 76u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 76u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 76u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 76u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 76u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 80u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 84u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 84u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 84u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 84u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 84u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 84u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 84u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 84u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 88u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 88u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 88u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 88u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 88u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 88u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 92u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 92u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 92u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 96u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 108u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 144u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 156u);

  v4 = self;
  v5 = *((uint32_t *)self + 45);
  v133 = 954437177 * ((*((uint32_t *)self + 46) - v5) >> 2);
  if ( a3 < v133 )
  {
    v6 = a3;
    v7 = 36 * a3;
    while ( 1 )
    {
      ++v6;
      v93 = (glitch::collada::modularSkinnedMesh::SCategory::Self *)(v7 + v5);
      v7 += 36;
      glitch::collada::modularSkinnedMesh::SCategory::reset(v93);
      if ( v6 >= v133 )
        break;
      v5 = *((uint32_t *)self + 45);
    }
    v4 = self;
  }
  glitch::collada::modularSkinnedMesh::SCategory::Construct((glitch::collada::modularSkinnedMesh::SCategory::Self *)v151);
  v8 = *((uint32_t *)v4 + 45);
  v148 = *((uint32_t *)v4 + 46);
  v9 = 954437177 * ((v148 - v8) >> 2);
  if ( a3 <= v9 )
  {
    if ( a3 < v9 )
    {
      v10 = (uint32_t *)(v8 + 36 * a3);
      v142 = v10;
      if ( (uint32_t *)v148 != v10 )
      {
        v9 = v8 + 36 * a3;
        v128 = v10 + 2;
        v134 = v10 + 1;
        v122 = v4;
        do
        {
          g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
            v9 + 12,
            *(void **)(v9 + 20));
          v11 = v9 - (uint32_t)(uintptr_t)(v142);
          if ( *(uint32_t *)((char *)v128 + v9 - (uint32_t)(uintptr_t)(v142)) != 0 )
            sub_5459C0(*(volatile int32_t **)((char *)v128 + v11));
          if ( *(uint32_t *)((char *)v134 + v11) != 0 )
            sub_5459C0(*(volatile int32_t **)((char *)v134 + v11));
          v9 += 36;
        }
        while ( v148 != v9 );
        v4 = v122;
      }
      *((uint32_t *)v4 + 46) = (uint32_t)(uintptr_t)(v142);
    }
    goto LABEL_17;
  }
  v111 = a3 - v9;
  if ( a3 == v9 )
    goto LABEL_17;
  if ( a3 - v9 > 954437177 * ((*((uint32_t *)v4 + 47) - v148) >> 2) )
  {
    if ( v111 > 119304647 - v9 )
      sub_1900180("vector::_M_fill_insert");
    v15 = a3 - v9;
    if ( v111 < v9 )
      v15 = v9;
    v108 = 0xFFFFFFFC;
    v16 = __CFADD__(v9, v15);
    v17 = v9 + v15;
    if ( !v16 && v17 <= 0x71C71C7 )
    {
      if ( v17 == 0 )
      {
        v129 = 0;
        v108 = 0;
        v18 = 0;
LABEL_36:
        v117 = v4;
        v143 = a3 - v9;
        v19 = v18 + 36 * v9;
        v20 = (uint32_t *)(v19 + 16);
        do
        {
          if ( v19 != 0 )
          {
            *(volatile int32_t **)v19 = v151[0];
            v21 = v151[1];
            v22 = v151[1] == nullptr;
            *(volatile int32_t **)(v19 + 4) = v151[1];
            if ( !v22 )
              sub_8B1B00(v21 + 1);
            v23 = v151[2];
            v22 = v151[2] == nullptr;
            *(volatile int32_t **)(v19 + 8) = v151[2];
            if ( !v22 )
              sub_8B1B00(v23 + 1);
            *v20 = 0;
            v20[1] = 0;
            v20[4] = 0;
            v20[2] = v19 + 16;
            v20[3] = v19 + 16;
            if ( v152[2] != nullptr )
            {
              v24 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                      v19 + 12,
                      v152[2],
                      v19 + 16);
              *(uint32_t *)(v19 + 20) = v24;
              for ( i = v24; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
                ;
              *(uint32_t *)(v19 + 24) = i;
              while ( *(uint32_t *)(v24 + 12) != 0 )
                v24 = *(uint32_t *)(v24 + 12);
              *(uint32_t *)(v19 + 28) = v24;
              *(void **)(v19 + 32) = v152[5];
            }
          }
          v19 += 36;
          v20 += 9;
          --v143;
        }
        while ( v143 != 0 );
        v4 = v117;
        v26 = (uint32_t *)v129;
        v123 = *((char **)v117 + 45);
        if ( (char *)v148 != v123 )
        {
          v144 = *((char **)v117 + 45);
          do
          {
            if ( v26 != nullptr )
            {
              v27 = (char *)v26 - v129;
              v28 = (char *)(v144 - v123);
              *v26 = *(uint32_t *)v144;
              v29 = *((uint32_t *)v144 + 1);
              v26[1] = v29;
              if ( v29 != 0 )
              {
                sub_8B1B00((volatile int32_t *)(v29 + 4));
                v28 = (char *)(v144 - v123);
              }
              v30 = *(uint32_t *)&v28[(uint32_t)(uintptr_t)(v123) + 8];
              v26[2] = v30;
              if ( v30 != 0 )
                sub_8B1B00((volatile int32_t *)(v30 + 4));
              v135 = v129 + 12;
              v31 = v129 + 12;
              *(uint32_t *)&v27[v135 + 4] = 0;
              *(uint32_t *)&v27[v135 + 8] = 0;
              *(uint32_t *)&v27[v135 + 20] = 0;
              *(uint32_t *)&v27[v31 + 12] = (uint32_t)(uintptr_t)(v26 + 4);
              *(uint32_t *)&v27[v31 + 16] = (uint32_t)(uintptr_t)(v26 + 4);
              v32 = *((uint32_t *)v144 + 5);
              if ( v32 != 0 )
              {
                v33 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                        v26 + 3,
                        v32,
                        v26 + 4);
                v26[5] = v33;
                for ( j = v33; *(uint32_t *)(j + 8) != 0; j = *(uint32_t *)(j + 8) )
                  ;
                v26[6] = j;
                while ( *(uint32_t *)(v33 + 12) != 0 )
                  v33 = *(uint32_t *)(v33 + 12);
                v26[7] = v33;
                *(uint32_t *)&v27[v135 + 20] = *((uint32_t *)v144 + 8);
              }
            }
            v144 += 36;
            v26 += 9;
          }
          while ( (char *)v148 != v144 );
          v4 = v117;
        }
        v35 = v111;
        v112 = *((char **)v4 + 46);
        v124 = &v26[9 * v35];
        v9 = (unsigned int)(uintptr_t)(v124);
        if ( (char *)v148 != v112 )
        {
          v105 = v4;
          v145 = (char *)v148;
          do
          {
            if ( v9 != 0 )
            {
              v36 = v9 - (uint32_t)(uintptr_t)(v124);
              v37 = &v145[-v148];
              *(uint32_t *)v9 = *(uint32_t *)v145;
              v38 = *((uint32_t *)v145 + 1);
              *(uint32_t *)(v9 + 4) = v38;
              if ( v38 != 0 )
              {
                sub_8B1B00((volatile int32_t *)(v38 + 4));
                v37 = &v145[-v148];
              }
              v39 = *(uint32_t *)&v37[v148 + 8];
              *(uint32_t *)(v9 + 8) = v39;
              if ( v39 != 0 )
                sub_8B1B00((volatile int32_t *)(v39 + 4));
              v136 = v124 + 3;
              *(uint32_t *)((char *)v136 + v36 + 4) = 0;
              *(uint32_t *)((char *)v136 + v36 + 8) = 0;
              *(uint32_t *)((char *)v136 + v36 + 20) = 0;
              *(uint32_t *)((char *)v136 + v36 + 12) = v9 + 16;
              *(uint32_t *)((char *)v136 + v36 + 16) = v9 + 16;
              v40 = *((uint32_t *)v145 + 5);
              if ( v40 != 0 )
              {
                v41 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                        v9 + 12,
                        v40,
                        v9 + 16);
                *(uint32_t *)(v9 + 20) = v41;
                for ( k = v41; *(uint32_t *)(k + 8) != 0; k = *(uint32_t *)(k + 8) )
                  ;
                *(uint32_t *)(v9 + 24) = k;
                while ( *(uint32_t *)(v41 + 12) != 0 )
                  v41 = *(uint32_t *)(v41 + 12);
                *(uint32_t *)(v9 + 28) = v41;
                *(uint32_t *)((char *)v136 + v36 + 20) = *((uint32_t *)v145 + 8);
              }
            }
            v145 += 36;
            v9 += 36;
          }
          while ( v112 != v145 );
          v4 = v105;
          v112 = *((char **)v105 + 46);
        }
        v43 = *((uint32_t *)v4 + 45);
        v150 = v43;
        if ( v112 != (char *)v43 )
        {
          v118 = (int *)v4;
          v137 = v43 + 8;
          v146 = v43 + 4;
          v125 = v9;
          v44 = *((uint32_t *)v4 + 45);
          do
          {
            g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
              v44 + 12,
              *(void **)(v44 + 20));
            v45 = v44 - v150;
            if ( *(uint32_t *)(v44 - v150 + v137) != 0 )
              sub_5459C0(*(volatile int32_t **)(v45 + v137));
            if ( *(uint32_t *)(v45 + v146) != 0 )
              sub_5459C0(*(volatile int32_t **)(v45 + v146));
            v44 += 36;
          }
          while ( v112 != (char *)v44 );
          v4 = (glitch::collada::CModularSkinnedMesh::Self *)v118;
          v9 = v125;
          v150 = v118[45];
        }
        if ( v150 != 0 )
          gll_operator_delete_arr(v150);
        *((uint32_t *)v4 + 46) = v9;
        *((uint32_t *)v4 + 45) = v129;
        *((uint32_t *)v4 + 47) = v108 + v129;
        goto LABEL_17;
      }
      v108 = 36 * v17;
    }
    v129 = sub_4EBDC0(v108);
    v18 = v129;
    goto LABEL_36;
  }
  // SCategory copy constructor (v153 <- v151) was never lifted; this call was a no-op stub.
  v46 = *((uint32_t **)v4 + 46);
  v147 = (char *)v46;
  v106 = 954437177 * (((int)(uintptr_t)(v46) - v148) >> 2);
  if ( v111 >= v106 )
  {
    v65 = v111 - v106;
    v115 = v65;
    if ( v65 != 0 )
    {
      v127 = v4;
      v140 = v65;
      v9 = *((uint32_t *)v4 + 46);
      v66 = v46 + 4;
      do
      {
        if ( v9 != 0 )
        {
          *(volatile int32_t **)v9 = v153[0];
          v67 = v153[1];
          v22 = v153[1] == nullptr;
          *(volatile int32_t **)(v9 + 4) = v153[1];
          if ( !v22 )
            sub_8B1B00(v67 + 1);
          v68 = v153[2];
          v22 = v153[2] == nullptr;
          *(volatile int32_t **)(v9 + 8) = v153[2];
          if ( !v22 )
            sub_8B1B00(v68 + 1);
          *v66 = 0;
          v66[1] = 0;
          v66[4] = 0;
          v66[2] = v9 + 16;
          v66[3] = v9 + 16;
          if ( v154[2] != nullptr )
          {
            v69 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                    v9 + 12,
                    v154[2],
                    v9 + 16);
            *(uint32_t *)(v9 + 20) = v69;
            for ( m = v69; *(uint32_t *)(m + 8) != 0; m = *(uint32_t *)(m + 8) )
              ;
            *(uint32_t *)(v9 + 24) = m;
            while ( *(uint32_t *)(v69 + 12) != 0 )
              v69 = *(uint32_t *)(v69 + 12);
            *(uint32_t *)(v9 + 28) = v69;
            *(void **)(v9 + 32) = v154[5];
          }
        }
        v9 += 36;
        v66 += 9;
        --v140;
      }
      while ( v140 != 0 );
      v4 = v127;
      v65 = v115;
      v46 = *((uint32_t **)v127 + 46);
    }
    v71 = (char *)&v46[9 * v65];
    v110 = v71;
    *((uint32_t *)v4 + 46) = (uint32_t)(uintptr_t)(v71);
    if ( (char *)v148 == v147 )
    {
      *((uint32_t *)v4 + 46) = (uint32_t)(uintptr_t)(&v71[36 * v106]);
      g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
        (int)(uintptr_t)(v154),
        v154[2]);
      goto LABEL_192;
    }
    v72 = (char *)&v46[9 * v65];
    v132 = (char *)v148;
    v104 = v4;
    v120 = (uint32_t *)(v148 + 8);
    do
    {
      if ( v72 != nullptr )
      {
        v73 = v72 - v110;
        *(uint32_t *)v72 = *(uint32_t *)v132;
        v74 = *((uint32_t *)v132 + 1);
        *((uint32_t *)v72 + 1) = v74;
        if ( v74 != 0 )
          sub_8B1B00((volatile int32_t *)(v74 + 4));
        v75 = *((uint32_t *)v132 + 2);
        *((uint32_t *)v72 + 2) = v75;
        if ( v75 != 0 )
          sub_8B1B00((volatile int32_t *)(v75 + 4));
        v141 = v110 + 12;
        *(uint32_t *)&v141[v73 + 4] = 0;
        *(uint32_t *)&v141[v73 + 8] = 0;
        *(uint32_t *)&v141[v73 + 20] = 0;
        *(uint32_t *)&v141[v73 + 12] = (uint32_t)(uintptr_t)(v72 + 16);
        *(uint32_t *)&v141[v73 + 16] = (uint32_t)(uintptr_t)(v72 + 16);
        v76 = *((uint32_t *)v132 + 5);
        if ( v76 != 0 )
        {
          v77 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                  v72 + 12,
                  v76,
                  v72 + 16);
          *((uint32_t *)v72 + 5) = v77;
          for ( n = v77; *(uint32_t *)(n + 8) != 0; n = *(uint32_t *)(n + 8) )
            ;
          *((uint32_t *)v72 + 6) = n;
          while ( *(uint32_t *)(v77 + 12) != 0 )
            v77 = *(uint32_t *)(v77 + 12);
          *((uint32_t *)v72 + 7) = v77;
          *(uint32_t *)&v141[v73 + 20] = *((uint32_t *)v132 + 8);
        }
      }
      v132 += 36;
      v72 += 36;
    }
    while ( v147 != v132 );
    v9 = v148;
    v116 = v104;
    *((uint32_t *)v104 + 46) += 36 * v106;
    do
    {
      *(volatile int32_t **)v9 = v153[0];
      v79 = v153[1];
      if ( v153[1] != nullptr )
      {
        v96 = v153[1];
        sub_8B1B00(v153[1] + 1);
        v79 = v96;
      }
      v80 = v9 - v148;
      v81 = *(volatile int32_t **)(v9 + 4);
      *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(v79);
      if ( v81 != nullptr )
        sub_5459C0(v81);
      v82 = v153[2];
      if ( v153[2] != nullptr )
      {
        v97 = v153[2];
        sub_8B1B00(v153[2] + 1);
        v82 = v97;
      }
      v83 = *(volatile int32_t **)((char *)v120 + v80);
      *(uint32_t *)((char *)v120 + v80) = (uint32_t)(uintptr_t)(v82);
      if ( v83 != nullptr )
        sub_5459C0(v83);
      if ( (void **)(v9 + 12) != v154 )
      {
        g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
          v9 + 12,
          *(void **)(v9 + 20));
        *(uint32_t *)(v9 + 20) = 0;
        *(uint32_t *)(v9 + 24) = v9 + 16;
        *(uint32_t *)(v9 + 28) = v9 + 16;
        *(uint32_t *)(v9 + 32) = 0;
        if ( v154[2] != nullptr )
        {
          v84 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                  v9 + 12,
                  v154[2],
                  v9 + 16);
          *(uint32_t *)(v9 + 20) = v84;
          for ( ii = v84; *(uint32_t *)(ii + 8) != 0; ii = *(uint32_t *)(ii + 8) )
            ;
          *(uint32_t *)(v9 + 24) = ii;
          while ( *(uint32_t *)(v84 + 12) != 0 )
            v84 = *(uint32_t *)(v84 + 12);
          *(uint32_t *)(v9 + 28) = v84;
          *(void **)(v9 + 32) = v154[5];
        }
      }
      v9 += 36;
    }
    while ( v147 != (char *)v9 );
  }
  else
  {
    v47 = (char *)&v46[-9 * v111];
    v101 = 36 * v111;
    v48 = *((uint32_t *)v4 + 46);
    v126 = v47;
    if ( v147 != v47 )
    {
      v138 = v47;
      v9 = *((uint32_t *)v4 + 46);
      v113 = v4;
      do
      {
        if ( v9 != 0 )
        {
          v49 = v9 - (uint32_t)(uintptr_t)(v147);
          v50 = (char *)(v138 - v126);
          *(uint32_t *)v9 = *(uint32_t *)v138;
          v51 = *((uint32_t *)v138 + 1);
          *(uint32_t *)(v9 + 4) = v51;
          if ( v51 != 0 )
          {
            sub_8B1B00((volatile int32_t *)(v51 + 4));
            v50 = (char *)(v138 - v126);
          }
          v52 = *(uint32_t *)&v50[(uint32_t)(uintptr_t)(v126) + 8];
          *(uint32_t *)(v9 + 8) = v52;
          if ( v52 != 0 )
            sub_8B1B00((volatile int32_t *)(v52 + 4));
          v130 = (uint32_t *)(v147 + 12);
          *(uint32_t *)((char *)v130 + v49 + 4) = 0;
          *(uint32_t *)((char *)v130 + v49 + 8) = 0;
          *(uint32_t *)((char *)v130 + v49 + 20) = 0;
          *(uint32_t *)((char *)v130 + v49 + 12) = v9 + 16;
          *(uint32_t *)((char *)v130 + v49 + 16) = v9 + 16;
          v53 = *((uint32_t *)v138 + 5);
          if ( v53 != 0 )
          {
            v54 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                    v9 + 12,
                    v53,
                    v9 + 16);
            *(uint32_t *)(v9 + 20) = v54;
            for ( jj = v54; *(uint32_t *)(jj + 8) != 0; jj = *(uint32_t *)(jj + 8) )
              ;
            *(uint32_t *)(v9 + 24) = jj;
            while ( *(uint32_t *)(v54 + 12) != 0 )
              v54 = *(uint32_t *)(v54 + 12);
            *(uint32_t *)(v9 + 28) = v54;
            *(uint32_t *)((char *)v130 + v49 + 20) = *((uint32_t *)v138 + 8);
          }
        }
        v138 += 36;
        v9 += 36;
      }
      while ( v147 != v138 );
      v4 = v113;
      v48 = *((uint32_t *)v113 + 46);
    }
    *((uint32_t *)v4 + 46) = v101 + v48;
    v114 = 954437177 * ((int)(uintptr_t)(&v126[-v148]) >> 2);
    if ( v114 > 0 )
    {
      v131 = v147;
      v109 = v126;
      v100 = v4;
      v56 = v147;
      v107 = v147 - 32;
      v102 = v126 - 28;
      v103 = v147 - 28;
      for ( kk = v126; ; kk = v119 )
      {
        v119 = kk - 36;
        v56 -= 36;
        v139 = kk - 36 - v126;
        v9 = v56 - v147;
        *(uint32_t *)v56 = *((uint32_t *)kk - 9);
        v58 = *((uint32_t *)kk - 8);
        if ( v58 != 0 )
        {
          v94 = *((uint32_t *)kk - 8);
          sub_8B1B00((volatile int32_t *)(v58 + 4));
          v58 = v94;
        }
        v59 = *(volatile int32_t **)&v107[v9 + 36];
        *(uint32_t *)&v107[v9 + 36] = v58;
        if ( v59 != nullptr )
          sub_5459C0(v59);
        v60 = *(uint32_t *)&v102[v139 + 36];
        if ( v60 != 0 )
        {
          v95 = *(uint32_t *)&v102[v139 + 36];
          sub_8B1B00((volatile int32_t *)(v60 + 4));
          v60 = v95;
        }
        v61 = *(volatile int32_t **)&v103[v9 + 36];
        *(uint32_t *)&v103[v9 + 36] = v60;
        if ( v61 != nullptr )
          sub_5459C0(v61);
        if ( v131 - 24 != v109 - 24 )
        {
          g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
            (int)(uintptr_t)(v131 - 24),
            *((void **)v56 + 5));
          *((uint32_t *)v56 + 5) = 0;
          *((uint32_t *)v56 + 6) = (uint32_t)(uintptr_t)(v131 - 20);
          *((uint32_t *)v56 + 7) = (uint32_t)(uintptr_t)(v131 - 20);
          *((uint32_t *)v56 + 8) = 0;
          v62 = *((uint32_t *)v119 + 5);
          if ( v62 != 0 )
          {
            v63 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                    v131 - 24,
                    v62,
                    v131 - 20);
            *((uint32_t *)v56 + 5) = v63;
            for ( mm = v63; *(uint32_t *)(mm + 8) != 0; mm = *(uint32_t *)(mm + 8) )
              ;
            *((uint32_t *)v56 + 6) = mm;
            while ( *(uint32_t *)(v63 + 12) != 0 )
              v63 = *(uint32_t *)(v63 + 12);
            *((uint32_t *)v56 + 7) = v63;
            *((uint32_t *)v56 + 8) = *(uint32_t *)&v126[v139 + 32];
          }
        }
        if ( --v114 == 0 )
          break;
        v131 = v56;
        v109 = v119;
      }
      v4 = v100;
    }
    if ( v148 == v101 + v148 )
      goto LABEL_191;
    v9 = v148;
    v116 = v4;
    v121 = (uint32_t *)(v148 + 8);
    do
    {
      *(volatile int32_t **)v9 = v153[0];
      v86 = v153[1];
      if ( v153[1] != nullptr )
      {
        v98 = v153[1];
        sub_8B1B00(v153[1] + 1);
        v86 = v98;
      }
      v87 = v9 - v148;
      v88 = *(volatile int32_t **)(v9 + 4);
      *(uint32_t *)(v9 + 4) = (uint32_t)(uintptr_t)(v86);
      if ( v88 != nullptr )
        sub_5459C0(v88);
      v89 = v153[2];
      if ( v153[2] != nullptr )
      {
        v99 = v153[2];
        sub_8B1B00(v153[2] + 1);
        v89 = v99;
      }
      v90 = *(volatile int32_t **)((char *)v121 + v87);
      *(uint32_t *)((char *)v121 + v87) = (uint32_t)(uintptr_t)(v89);
      if ( v90 != nullptr )
        sub_5459C0(v90);
      if ( (void **)(v9 + 12) != v154 )
      {
        g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
          v9 + 12,
          *(void **)(v9 + 20));
        *(uint32_t *)(v9 + 20) = 0;
        *(uint32_t *)(v9 + 24) = v9 + 16;
        *(uint32_t *)(v9 + 28) = v9 + 16;
        *(uint32_t *)(v9 + 32) = 0;
        if ( v154[2] != nullptr )
        {
          v91 = (int)(uintptr_t)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
                  v9 + 12,
                  v154[2],
                  v9 + 16);
          *(uint32_t *)(v9 + 20) = v91;
          for ( nn = v91; *(uint32_t *)(nn + 8) != 0; nn = *(uint32_t *)(nn + 8) )
            ;
          *(uint32_t *)(v9 + 24) = nn;
          while ( *(uint32_t *)(v91 + 12) != 0 )
            v91 = *(uint32_t *)(v91 + 12);
          *(uint32_t *)(v9 + 28) = v91;
          *(void **)(v9 + 32) = v154[5];
        }
      }
      v9 += 36;
    }
    while ( v101 + v148 != v9 );
  }
  v4 = v116;
LABEL_191:
  g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
    (int)(uintptr_t)(v154),
    v154[2]);
LABEL_192:
  if ( v153[2] != nullptr )
    sub_5459C0(v153[2]);
  if ( v153[1] != nullptr )
    sub_5459C0(v153[1]);
LABEL_17:
  g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_erase(
    (int)(uintptr_t)(v152),
    v152[2]);
  if ( v151[2] != nullptr )
    sub_5459C0(v151[2]);
  if ( v151[1] != nullptr )
    sub_5459C0(v151[1]);
  if ( a3 > v133 )
  {
    v149 = v4;
    v9 = v133;
    v12 = 36 * v133;
    do
    {
      v13 = v12;
      ++v9;
      v12 += 36;
      glitch::collada::modularSkinnedMesh::SCategory::reset((glitch::collada::modularSkinnedMesh::SCategory::Self *)(*((uint32_t *)v149 + 45) + v13));
    }
    while ( a3 > v9 );
    v4 = v149;
  }
  result = 0;
  if ( a4 && a3 < v133 )
  {
    *((uint32_t *)v4 + 10) |= 0x8000u;
    return glitch::collada::CModularSkinnedMesh::updateMeshBuffersInternal((int)(uintptr_t)(&savedregs), v9, a1, v4);
  }
  return result;
}


// ============================================================================
// Address:   0xd325e0 (size: 237 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh10setModulesEPKN5boost13intrusive_ptrINS0_12ISkinnedMeshEEEj
// Demangled: glitch::collada::CModularSkinnedMesh::setModules(boost::intrusive_ptr<glitch::collada::ISkinnedMesh> const*,unsigned int)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::setModules(
        int a1,
        unsigned int a2,
        __m128d a3,
        glitch::collada::CModularSkinnedMesh::Self *a4,
        int a5,
        unsigned int a6)
{
  glitch::collada::CModularSkinnedMesh::Self *v6;
  __m128d v7;
  int v8;
  int v9;
  volatile int32_t *v10;
  int v12;

  v6 = a4;
  if ( a6 != 0 )
  {
    glitch::collada::CModularSkinnedMesh::setModuleCount(a3, a4, a6, false);
  }
  else
  {
    a6 = 954437177 * ((*((uint32_t *)a4 + 46) - *((uint32_t *)a4 + 45)) >> 2);
    glitch::collada::CModularSkinnedMesh::setModuleCount(a3, a4, a6, false);
    if ( a6 == 0 )
      goto LABEL_10;
  }
  a2 = 0;
  v8 = 0;
  do
  {
    v9 = *((uint32_t *)a4 + 45) + v8;
    a1 = *(uint32_t *)(a5 + 4 * a2);
    if ( a1 != 0 )
    {
      v12 = *((uint32_t *)a4 + 45) + v8;
      sub_8B1B00((volatile int32_t *)(a1 + 4));
      v9 = v12;
    }
    v10 = *(volatile int32_t **)(v9 + 4);
    *(uint32_t *)(v9 + 4) = a1;
    if ( v10 != nullptr )
      sub_5459C0(v10);
    ++a2;
    v8 += 36;
  }
  while ( a2 < a6 );
  v6 = a4;
LABEL_10:
  *((uint32_t *)v6 + 10) |= 0x8000u;
  return glitch::collada::CModularSkinnedMesh::updateMeshBuffersInternal(a1, a2, v7, v6);
}


// ============================================================================
// Address:   0xd326d0 (size: 107 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh4initEPNS_5video12IVideoDriverEbRKNS0_20SProcessBufferConfigE
// Demangled: glitch::collada::CModularSkinnedMesh::init(glitch::video::IVideoDriver *,bool,glitch::collada::SProcessBufferConfig const&)
// ============================================================================
int glitch::collada::CModularSkinnedMesh::init(
        int a1,
        int a2,
        __m128d a3,
        glitch::collada::CModularSkinnedMesh::Self *a4,
        int a5,
        char a6,
        int a7)
{
  int v7;
  int v8;

  *((uint32_t *)a4 + 64) = *(uint32_t *)a7;
  v7 = *(uint32_t *)(a7 + 4);
  *((uint32_t *)a4 + 65) = v7;
  *((uint8_t *)a4 + 264) = *(uint8_t *)(a7 + 8);
  v8 = *((uint32_t *)a4 + 10);
  BYTE1(v8) &= ~2u;
  *((uint32_t *)a4 + 10) = (a6 != 0 ? 0x200 : 0) | v8 | 0x18000;
  return glitch::collada::CModularSkinnedMesh::updateBuffers((int)(uintptr_t)(dword_20B9FF4), a1, a2, v7, a3, a4, a6);
}


// ============================================================================
// Address:   0xd32740 (size: 715 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMeshC1ERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_20SInstanceModularSkinEPNS0_14CRootSceneNodeEbRKNS0_20SProcessBufferConfigEb
// Demangled: glitch::collada::CModularSkinnedMesh::CModularSkinnedMesh(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SInstanceModularSkin *,glitch::collada::CRootSceneNode *,bool,glitch::collada::SProcessBufferConfig const&,bool)
// ============================================================================
// Alternative name is '_ZN6glitch7collada19CModularSkinnedMeshC2ERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_20SInstanceModularSkinEPNS0_14CRootSceneNodeEbRKNS0_20SProcessBufferConfigEb'
int glitch::collada::CModularSkinnedMesh::CModularSkinnedMesh(
        __m128d a1,
        glitch::collada::CModularSkinnedMesh::Self *a2,
        const glitch::collada::CColladaDatabase::Self *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        uint32_t *a8,
        char a9)
{
  int v9;
  char *v10;
  unsigned int v11;
  char *v12;
  char *v13;
  unsigned int v14;
  int i;
  __m128d v16;
  int ModuleId;
  char *v19;
  unsigned int v20;

  v9 = (int)(uintptr_t)(a8);
  v10 = (char *)a2 + 44;
  glitch::collada::IMesh::Construct(a2, a3);
  *((uint32_t *)a2 + 10) = 3;
  *(uint32_t *)a2 = ((uint32_t)(uintptr_t)&off_206FEC8);
  v11 = 64;
  if ( (((unsigned int)(uintptr_t)(a2) + 44) & 1) != 0 )
  {
    v10 = (char *)a2 + 45;
    *((uint8_t *)a2 + 44) = 0;
    LOBYTE(v11) = 63;
    if ( (((unsigned int)(uintptr_t)(a2) + 45) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v10) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v10 = 0;
  v11 -= 2;
  v10 += 2;
LABEL_3:
  memset(v10, 0, 4 * (v11 >> 2));
  v12 = &v10[4 * (v11 >> 2)];
  if ( (v11 & 2) != 0 )
  {
    *(uint16_t *)v12 = 0;
    v12 += 2;
  }
  if ( (v11 & 1) != 0 )
    *v12 = 0;
  v13 = (char *)a2 + 108;
  *((uint32_t *)a2 + 11) = 1065353216;
  *((uint32_t *)a2 + 16) = 1065353216;
  *((uint32_t *)a2 + 21) = 1065353216;
  *((uint32_t *)a2 + 26) = 1065353216;
  v14 = 64;
  if ( (((unsigned int)(uintptr_t)(a2) + 108) & 1) != 0 )
  {
    v13 = (char *)a2 + 109;
    *((uint8_t *)a2 + 108) = 0;
    LOBYTE(v14) = 63;
    if ( (((unsigned int)(uintptr_t)(a2) + 109) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)(v13) & 2) == 0 )
  {
    goto LABEL_9;
  }
  *(uint16_t *)v13 = 0;
  v14 -= 2;
  v13 += 2;
LABEL_9:
  memset(v13, 0, 4 * (v14 >> 2));
  i = (int)(uintptr_t)(&v13[4 * (v14 >> 2)]);
  if ( (v14 & 2) != 0 )
  {
    *(uint16_t *)i = 0;
    i += 2;
  }
  if ( (v14 & 1) != 0 )
    *(uint8_t *)i = 0;
  *((uint32_t *)a2 + 27) = 1065353216;
  *((uint32_t *)a2 + 32) = 1065353216;
  *(uint32_t *)a2 = ((uint32_t)(uintptr_t)&off_206FC68);
  *((uint32_t *)a2 + 43) = a5;
  *((uint32_t *)a2 + 44) = a6;
  *((uint32_t *)a2 + 37) = 1065353216;
  *((uint32_t *)a2 + 42) = 1065353216;
  *((uint32_t *)a2 + 45) = 0;
  *((uint32_t *)a2 + 46) = 0;
  *((uint32_t *)a2 + 47) = 0;
  *((uint32_t *)a2 + 48) = 0;
  *((uint32_t *)a2 + 49) = 0;
  *((uint32_t *)a2 + 50) = 0;
  glitch::collada::modularSkinnedMesh::SKey::Construct((glitch::collada::modularSkinnedMesh::SKey *)((char *)a2 + 204));
  *((uint32_t *)a2 + 58) = 2139095039;
  *((uint32_t *)a2 + 59) = 2139095039;
  *((uint32_t *)a2 + 60) = 2139095039;
  *((uint32_t *)a2 + 61) = -8388609;
  *((uint32_t *)a2 + 62) = -8388609;
  *((uint32_t *)a2 + 63) = -8388609;
  *((uint32_t *)a2 + 64) = *a8;
  *((uint32_t *)a2 + 65) = a8[1];
  *((uint32_t *)a2 + 66) = a8[2];
  v20 = *(uint32_t *)(*((uint32_t *)a2 + 43) + 8) + **((uint32_t **)a2 + 43);
  glitch::collada::CModularSkinnedMesh::setModuleCount(a1, a2, v20, false);
  if ( v20 != 0 )
  {
    for ( i = 0; i != v20; ++i )
    {
      ModuleId = glitch::collada::CModularSkinnedMesh::getModuleId(
                   a2,
                   *(char **)(*(uint32_t *)(*((uint32_t *)a2 + 43) + 4) + *((uint32_t *)a2 + 43) + 16 * i + 8));
      v19 = (char *)i;
      glitch::collada::CModularSkinnedMesh::setCategoryModule(a2, (int)(uintptr_t)(v19), ModuleId, false);
    }
    v9 = (int)(uintptr_t)(a8);
  }
  *((uint32_t *)a2 + 10) |= a9 != 0 ? 0x1000 : 0;
  return glitch::collada::CModularSkinnedMesh::init(v9, i, v16, a2, 0, a7, v9);
}


// ============================================================================
// Address:   0xd32a10 (size: 221 bytes)
// Symbol:    _ZN6glitch7collada15CColladaFactory17createModularSkinERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverEPNS0_20SInstanceModularSkinEPNS0_14CRootSceneNodeE
// Demangled: glitch::collada::CColladaFactory::createModularSkin(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SInstanceModularSkin *,glitch::collada::CRootSceneNode *)
// ============================================================================
volatile int32_t **glitch::collada::CColladaFactory::createModularSkin(
        __m128d a1,
        volatile int32_t **a2,
        int a3,
        const glitch::collada::CColladaDatabase::Self *a4,
        int a5,
        int a6,
        int a7)
{
  return (volatile int32_t **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d32a10)((uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}


// ============================================================================
// Address:   0xd32af0 (size: 2912 bytes)
// Symbol:    _ZN6glitch7collada2ps25CParticleSystemStripBakerC2EPNS1_15CParticleSystemE
// Demangled: glitch::collada::ps::CParticleSystemStripBaker::CParticleSystemStripBaker(glitch::collada::ps::CParticleSystem::Self *)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps25CParticleSystemStripBakerC1EPNS1_15CParticleSystemE'
unsigned int glitch::collada::ps::CParticleSystemStripBaker::CParticleSystemStripBaker(
        void ***self,
        glitch::collada::ps::CParticleSystem::Self *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        char *a12,
        char *a13,
        int a14,
        int a15,
        void **a16,
        char *a17)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d32af0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xd33650 (size: 722 bytes)
// Symbol:    _ZN6glitch7collada2ps30CParticleSystemRenderDataModel19initRenderDataModelEv
// Demangled: glitch::collada::ps::CParticleSystemRenderDataModel::initRenderDataModel(void)
// ============================================================================
namespace glitch { namespace collada { namespace ps { namespace CParticleSystemRenderDataModel {
int initRenderDataModel(glitch::collada::ps::CParticleSystemRenderDataModel::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_d33650)((uint32_t)(uintptr_t)self);
}
} } } }


// ============================================================================
// Address:   0xd33930 (size: 660 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystem4initEv
// Demangled: glitch::collada::ps::CParticleSystem::init(void)
// ============================================================================
int glitch::collada::ps::CParticleSystem::init(glitch::collada::ps::CParticleSystem::Self *self)
{
  glitch::collada::ps::CParticleSystem::Self *v1;
  char *v2;
  int v3;
  uint32_t *v4;
  char *v5;
  char *v6;
  uint32_t *v7;
  bool v8;
  int i;
  char *v10;
  signed int v11;
  uint16_t obj;
  char *v14;

  v1 = self;
  v2 = (char *)self + *(uint32_t *)(*(uint32_t *)self - 12);
  v3 = *((uint32_t *)v2 + 26);
  if ( v3 == 0 )
    v3 = lrand48();
  *((uint32_t *)v2 + 25) = v3;
  v4 = (uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12));
  v5 = (char *)v4[10];
  v6 = (char *)v4[9];
  v14 = v5;
  if ( v6 != v5 )
  {
    do
    {
      v7 = *(uint32_t **)v6;
      if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0
        && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0 )
      {
        glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
        _cxa_guard_release(g4_guard_2f7f3188ff);
        __cxa_atexit(
          (void (*)(void *))g4_noop_dtor,
          g4_fnstatic_aa14cdda2c,
          &unk_20D1280);
      }
      v6 += 4;
      glitch::collada::ps::CParticleSystemManager::deallocateParticle(
        g4_fnstatic_aa14cdda2c,
        v7);
    }
    while ( v14 != v6 );
    v1 = self;
    v4 = (uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12));
    v6 = (char *)v4[9];
    v5 = (char *)v4[10];
  }
  if ( (unsigned int)(v5 - v6) >> 2 != 0 )
  {
    v4[10] = (uint32_t)(uintptr_t)(v6);
    v4 = (uint32_t *)((char *)v1 + *(uint32_t *)(*(uint32_t *)v1 - 12));
  }
  v4[14] = 0;
  *(uint32_t *)((char *)v1 + *(uint32_t *)(*(uint32_t *)v1 - 12) + 52) = 0;
  v8 = *((uint8_t *)v1 + 640) == 0;
  *((uint32_t *)v1 + 161) = 0;
  *((uint32_t *)v1 + 162) = 0;
  if ( !v8 )
  {
    if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0
      && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0 )
    {
      glitch::collada::ps::CParticleSystemManager::Construct((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
      _cxa_guard_release(g4_guard_2f7f3188ff);
      __cxa_atexit(
        (void (*)(void *))g4_noop_dtor,
        g4_fnstatic_aa14cdda2c,
        &unk_20D1280);
    }
    glitch::collada::ps::CParticleSystemManager::releaseEmitter(
      (glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c,
      v1);
  }
  for ( i = 0; i != 18; ++i )
  {
    v10 = (char *)v1 + *(uint32_t *)(*(uint32_t *)v1 - 12);
    v11 = 48271 * ((int32_t)(*((uint32_t *)v10 + 25)) % 44488) + 3399 * ((int32_t)(*((uint32_t *)v10 + 25)) / -44488);
    *((uint32_t *)v10 + 25) = v11;
    if ( v11 < 0 )
    {
      v11 += 0x7FFFFFFF;
      *((uint32_t *)v10 + 25) = v11;
    }
    obj = i;
    glitch::collada::ps::CSmoothRandomGenerator::registerGenerator(
      (glitch::collada::ps::CSmoothRandomGenerator::Self *)((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + *(uint32_t *)(*(uint32_t *)v1 - 12) + 108)),
      obj,
      v11);
  }
  glitch::collada::ps::CParticleSystemGenerationModel::initGenerationModel();
  glitch::collada::ps::CParticleSystemSizeModel::initPSizeModel();
  glitch::collada::ps::CParticleSystemColorModel::initPColorModel((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + 376));
  glitch::collada::ps::CParticleSystemEmitterModel::initPEmitterModel((glitch::collada::ps::CParticleSystemEmitterModel::Self *)((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + 44)));
  glitch::collada::ps::CParticleSystemMotionModel::initPMotionModel();
  glitch::collada::ps::CParticleSystemForcesModel::initPForcesModel((glitch::collada::ps::CParticleSystemForcesModel::Self *)((glitch::collada::ps::CParticleSystem::Self *)((char *)v1 + 616)));
  glitch::collada::ps::CParticleSystemSpinModel::initPSpinModel();
  glitch::collada::ps::CParticleSystemLifeModel::initPLifeModel();
  return glitch::collada::ps::CParticleSystemRenderDataModel::initRenderDataModel((glitch::collada::ps::CParticleSystemRenderDataModel::Self *)((char *)v1 + 468));
}


// ============================================================================
// Address:   0xd33bd0 (size: 686 bytes)
// Symbol:    _ZN6glitch7collada2ps20IParticleSystemBaker23removeStaticIndexBufferENS2_25E_INDEX_BUFFER_TYPE_INDEXEPNS1_15CParticleSystemE
// Demangled: glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(glitch::collada::ps::IParticleSystemBaker::E_INDEX_BUFFER_TYPE_INDEX,glitch::collada::ps::CParticleSystem::Self *)
// ============================================================================
int glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(int a1, int a2, unsigned int a3)
{
  unsigned int *v3;
  unsigned int *v4;
  unsigned int *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  uint32_t *v9;
  glitch::video::IBuffer::Self **v10;
  int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  void *v18;
  int16_t v19;
  int v21;
  volatile int32_t *v22;
  uint32_t *v23;
  unsigned int v24;
  uint32_t *v25;
  int v26;

  glf::Mutex::Lock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
  v3 = (unsigned int *)glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 1];
  if ( (v3[5] & 0xFFFFFFFE) == 0 )
    return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
  v4 = (unsigned int *)((v3[5] & 0xFFFFFFFE) - 20);
  if ( (v3[5] & 0xFFFFFFFE) == 0x14 )
    return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
  v5 = (unsigned int *)glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 1];
  do
  {
    if ( *v4 >= a3 )
    {
      v6 = v4[6];
      if ( v6 == 0 )
        goto LABEL_11;
      v5 = v4;
      v4 = (unsigned int *)(v6 - 20);
      continue;
    }
    v7 = v4[7];
    if ( v7 == 0 )
      break;
    v4 = (unsigned int *)(v7 - 20);
  }
  while ( v4 != nullptr );
  v4 = v5;
LABEL_11:
  if ( v3 != v4 && *v4 <= a3 )
  {
    v26 = v4[1];
    v25 = v4 + 5;
    v8 = v4[7];
    if ( v8 != 0 )
    {
      do
      {
        v21 = *(uint32_t *)(v8 + 4);
        if ( v21 == 0 )
          break;
        v8 = *(uint32_t *)(v21 + 4);
      }
      while ( v8 != 0 );
    }
    else
    {
      v9 = (uint32_t *)(v4[5] & 0xFFFFFFFE);
      if ( (uint32_t *)v9[2] == v25 )
      {
        while ( *(uint32_t **)((*v9 & 0xFFFFFFFE) + 8) == v9 )
          v9 = (uint32_t *)(*v9 & 0xFFFFFFFE);
      }
    }
    --glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 3];
    boost::multi_index::detail::ordered_index_node_impl_allocator_char_8071f8::rebalance_for_erase(
      v25,
      v3 + 5,
      v3 + 6,
      v3 + 7);
    boost::multi_index::detail::ordered_index_node_impl_allocator_char_8071f8::rebalance_for_erase(
      v4 + 2,
      glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 1] + 8,
      glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 1] + 12,
      glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 1] + 16);
    opDelete(v4);
    v10 = (glitch::video::IBuffer::Self **)((char *)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBuffers + 4 * a2);
    v11 = *((uint32_t *)*v10 + 1);
    _mm_mfence();
    if ( v11 == 2 || glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 3] == 0 )
    {
      v22 = (volatile int32_t *)*v10;
      *v10 = nullptr;
      if ( v22 != nullptr )
        sub_5459C0(v22);
    }
    else
    {
      v12 = (uint32_t *)glitch::collada::ps::IParticleSystemBaker::MaxParticles[4 * a2 + 1];
      v13 = v12[2];
      v14 = v12 + 2;
      if ( (v13 & 1) != 0 || v14 != (uint32_t *)(*(uint32_t *)(v13 & 0xFFFFFFFE) & 0xFFFFFFFE) )
      {
        v15 = v12[3];
        if ( v15 != 0 )
        {
          while ( *(uint32_t *)(v15 + 8) != 0 )
            v15 = *(uint32_t *)(v15 + 8);
        }
        else
        {
          v23 = (uint32_t *)(v13 & 0xFFFFFFFE);
          v15 = (unsigned int)(uintptr_t)(v23);
          if ( (uint32_t *)v23[1] == v14 )
          {
            while ( 1 )
            {
              v15 = *v23 & 0xFFFFFFFE;
              if ( v23 != *(uint32_t **)(v15 + 4) )
                break;
              v23 = (uint32_t *)(*v23 & 0xFFFFFFFE);
            }
          }
        }
      }
      else
      {
        v15 = v12[4];
      }
      v16 = 0;
      if ( v15 != 0 )
        v16 = v15 - 8;
      v17 = *(uint32_t *)(v16 + 4);
      if ( v17 != 0 && v17 < v26 )
      {
        v24 = (*(int (**)(uint32_t))(**(uint32_t **)(a3 + 480) + 28))(*(uint32_t *)(a3 + 480));
        v18 = (void *)sub_4EBDC0(v24 * 2 * v17);
        glitch::video::IBuffer::reset(*v10, v24 * 2 * v17, v18, true);
        v19 = (*(int (**)(uint32_t))(**(uint32_t **)(a3 + 480) + 24))(*(uint32_t *)(a3 + 480));
        glitch::collada::ps::IParticleSystemBaker::fillIndexBuffer(a1, v10, (uint16_t *)v17, v19, v24, 0, 0, 0);
      }
    }
  }
  return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
}


// ============================================================================
// Address:   0xd33e80 (size: 125 bytes)
// Symbol:    _ZN6glitch7collada2ps25CParticleSystemStripBakerD2Ev
// Demangled: glitch::collada::ps::CParticleSystemStripBaker::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps25CParticleSystemStripBakerD1Ev'
void glitch::collada::ps::CParticleSystemStripBaker::Destroy(
        glitch::collada::ps::CParticleSystemStripBaker::Self *self)
{
  void **v1;
  void **v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20703C8);
  glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer((int)(uintptr_t)(self), 2, *((uint32_t *)self + 10));
  v1 = *((void ***)self + 12);
  v2 = *((void ***)self + 11);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        opDelete(*v2);
      v2 += 3;
    }
    while ( v1 != v2 );
    v2 = *((void ***)self + 11);
  }
  if ( v2 != nullptr )
    opDelete(v2);
  glitch::collada::ps::IParticleSystemBaker::Destroy(self);
}


// ============================================================================
// Address:   0xd33f00 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada2ps25CParticleSystemStripBakerD0Ev
// Demangled: glitch::collada::ps::CParticleSystemStripBaker::Destroy()
// ============================================================================
void glitch::collada::ps::CParticleSystemStripBaker::DestroyDeleting(
        glitch::collada::ps::CParticleSystemStripBaker::Self *self)
{
  glitch::collada::ps::CParticleSystemStripBaker::Destroy(self);
  opDelete(self);
}


// ============================================================================
// Address:   0xd33f40 (size: 81 bytes)
// Symbol:    _ZN6glitch7collada2ps29CParticleSystemBillboardBakerD2Ev
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps29CParticleSystemBillboardBakerD1Ev'
void glitch::collada::ps::CParticleSystemBillboardBaker::Destroy(
        glitch::collada::ps::CParticleSystemBillboardBaker::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070348);
  glitch::collada::ps::IParticleSystemBaker::removeStaticIndexBuffer(
    (int)(uintptr_t)(self),
    *((uint32_t *)self + 12),
    *((uint32_t *)self + 11));
  glitch::collada::ps::IParticleSystemBaker::Destroy(self);
}


// ============================================================================
// Address:   0xd33fa0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada2ps29CParticleSystemBillboardBakerD0Ev
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::Destroy()
// ============================================================================
void glitch::collada::ps::CParticleSystemBillboardBaker::DestroyDeleting(
        glitch::collada::ps::CParticleSystemBillboardBaker::Self *self)
{
  glitch::collada::ps::CParticleSystemBillboardBaker::Destroy(self);
  opDelete(self);
}


// ============================================================================
// Address:   0xd34300 (size: 2103 bytes)
// Symbol:    _ZN6glitch7collada2ps20IParticleSystemBaker20addStaticIndexBufferENS2_25E_INDEX_BUFFER_TYPE_INDEXEPNS1_15CParticleSystemE
// Demangled: glitch::collada::ps::IParticleSystemBaker::addStaticIndexBuffer(glitch::collada::ps::IParticleSystemBaker::E_INDEX_BUFFER_TYPE_INDEX,glitch::collada::ps::CParticleSystem::Self *)
// ============================================================================


// ============================================================================
// Address:   0xd34b40 (size: 185 bytes)
// Symbol:    _ZN6glitch7collada2ps25CParticleSystemStripBaker17createIndexBufferEPNS1_15CParticleSystemEPKNS_5scene11CMeshBufferEPNS_5video16CPrimitiveStreamE
// Demangled: glitch::collada::ps::CParticleSystemStripBaker::createIndexBuffer(glitch::collada::ps::CParticleSystem::Self *,glitch::scene::CMeshBuffer const*,glitch::video::CPrimitiveStream *)
// ============================================================================
int glitch::collada::ps::CParticleSystemStripBaker::createIndexBuffer(
        glitch::collada::ps::CParticleSystemStripBaker::Self *self,
        glitch::collada::ps::CParticleSystem::Self *a2,
        const glitch::scene::CMeshBuffer *a3,
        glitch::video::CPrimitiveStream::Self *a4)
{
  int v4;
  volatile int32_t *v5;

  glf::Mutex::Lock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(a2);
  *((uint16_t *)a4 + 10) = 1;
  *((uint32_t *)a4 + 2) = 0;
  *((uint32_t *)a4 + 3) = 0;
  *((uint32_t *)a4 + 4) = 0;
  *((uint16_t *)a4 + 11) = 4;
  glitch::collada::ps::IParticleSystemBaker::addStaticIndexBuffer(self, 2, *((uint32_t *)self + 10));
  v4 = (int)(uintptr_t)((*(uint8_t **)unk_20DFA58));
  if ( (*(uint8_t **)unk_20DFA58) != 0 )
    sub_8B1B00((volatile int32_t *)((*(uint8_t **)unk_20DFA58) + 4));
  v5 = *(volatile int32_t **)a4;
  *(uint32_t *)a4 = v4;
  if ( v5 != nullptr )
    sub_5459C0(v5);
  return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
}


// ============================================================================
// Address:   0xd34c00 (size: 186 bytes)
// Symbol:    _ZN6glitch7collada2ps29CParticleSystemBillboardBaker17createIndexBufferEPNS1_15CParticleSystemEPKNS_5scene11CMeshBufferEPNS_5video16CPrimitiveStreamE
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::createIndexBuffer(glitch::collada::ps::CParticleSystem::Self *,glitch::scene::CMeshBuffer const*,glitch::video::CPrimitiveStream *)
// ============================================================================
int glitch::collada::ps::CParticleSystemBillboardBaker::createIndexBuffer(
        glitch::collada::ps::CParticleSystemBillboardBaker::Self *self,
        glitch::collada::ps::CParticleSystem::Self *a2,
        const glitch::scene::CMeshBuffer *a3,
        glitch::video::CPrimitiveStream::Self *a4)
{
  int v4;
  volatile int32_t *v5;

  glf::Mutex::Lock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(a2);
  *((uint16_t *)a4 + 10) = 1;
  *((uint32_t *)a4 + 2) = 0;
  *((uint32_t *)a4 + 3) = 0;
  *((uint32_t *)a4 + 4) = 0;
  glitch::collada::ps::IParticleSystemBaker::addStaticIndexBuffer(self, *((uint32_t *)self + 12), a2);
  v4 = glitch::collada::ps::IParticleSystemBaker::StaticIndexBuffers[*((uint32_t *)self + 12)];
  if ( v4 != 0 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  v5 = *(volatile int32_t **)a4;
  *(uint32_t *)a4 = v4;
  if ( v5 != nullptr )
    sub_5459C0(v5);
  return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::collada::ps::IParticleSystemBaker::StaticIndexBufferLock);
}


// ============================================================================
// Address:   0xd34e20 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada12ISkinnedMesh20getSkinIndicesOffsetEj
// Demangled: glitch::collada::ISkinnedMesh::getSkinIndicesOffset(unsigned int)const
// ============================================================================
int glitch::collada::ISkinnedMesh::getSkinIndicesOffset()
{
  return 0;
}


// ============================================================================
// Address:   0xd34e30 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada12ISkinnedMesh20setSkinIndicesOffsetEjj
// Demangled: glitch::collada::ISkinnedMesh::setSkinIndicesOffset(unsigned int,unsigned int)
// ============================================================================
void glitch::collada::ISkinnedMesh::setSkinIndicesOffset()
{
  ;
}


// ============================================================================
// Address:   0xd34e40 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada12ISkinnedMesh28getSkinMaxVertexWeightsCountEj
// Demangled: glitch::collada::ISkinnedMesh::getSkinMaxVertexWeightsCount(unsigned int)const
// ============================================================================
int glitch::collada::ISkinnedMesh::getSkinMaxVertexWeightsCount()
{
  return -1;
}


// ============================================================================
// Address:   0xd34e50 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada12ISkinnedMesh28setSkinMaxVertexWeightsCountEjh
// Demangled: glitch::collada::ISkinnedMesh::setSkinMaxVertexWeightsCount(unsigned int,unsigned char)
// ============================================================================
void glitch::collada::ISkinnedMesh::setSkinMaxVertexWeightsCount()
{
  ;
}


// ============================================================================
// Address:   0xd34e60 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada12ISkinnedMesh16getSkinTechniqueEj
// Demangled: glitch::collada::ISkinnedMesh::getSkinTechnique(unsigned int)const
// ============================================================================
int glitch::collada::ISkinnedMesh::getSkinTechnique()
{
  return 0;
}


// ============================================================================
// Address:   0xd34e70 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh4skinEj
// Demangled: glitch::collada::CModularSkinnedMesh::skin(unsigned int)
// ============================================================================
void glitch::collada::CModularSkinnedMesh::skin()
{
  ;
}


// ============================================================================
// Address:   0xd34e80 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada19CModularSkinnedMesh4skinEjN5boost13intrusive_ptrINS_5video9CMaterialEEE
// Demangled: glitch::collada::CModularSkinnedMesh::skin(unsigned int,boost::intrusive_ptr<glitch::video::CMaterial>)
// ============================================================================
void glitch::collada::CModularSkinnedMesh::skin(unsigned int)
{
  ;
}


// ============================================================================
// Address:   0xd34e90 (size: 37 bytes)
// Symbol:    _ZNK6glitch7collada19CModularSkinnedMesh22getProcessBufferConfigEv
// Demangled: glitch::collada::CModularSkinnedMesh::getProcessBufferConfig(void)const
// ============================================================================
glitch::collada::CModularSkinnedMesh::Self *glitch::collada::CModularSkinnedMesh::getProcessBufferConfig(
        glitch::collada::CModularSkinnedMesh::Self *self,
        uint32_t *a2)
{
  int v3;

  *(uint32_t *)self = a2[64];
  v3 = a2[66];
  *((uint32_t *)self + 1) = a2[65];
  *((uint32_t *)self + 2) = v3;
  return self;
}


// ============================================================================
// Address:   0xd34ec0 (size: 15 bytes)
// Symbol:    _ZTv0_n20_N6glitch7collada2ps15CParticleSystem17getParticleSystemEv
// Demangled: g4_thunk_0xd34ec0_13(void)
// ============================================================================
int g4_thunk_0xd34ec0_14(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  return (int)(uintptr_t)(glitch::collada::ps::CParticleSystem::getParticleSystem((glitch::collada::ps::CParticleSystem::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 20))));
}


// ============================================================================
// Address:   0xd34ed0 (size: 11 bytes)
// Symbol:    _ZN6glitch7collada2ps15CParticleSystem17getParticleSystemEv
// Demangled: glitch::collada::ps::CParticleSystem::getParticleSystem(void)
// ============================================================================
glitch::collada::ps::CParticleSystem::Self *glitch::collada::ps::CParticleSystem::getParticleSystem(
        glitch::collada::ps::CParticleSystem::Self *self)
{
  return self;
}


// ============================================================================
// Address:   0xd34ee0 (size: 37 bytes)
// Symbol:    _ZNK6glitch7collada12CSkinnedMesh22getProcessBufferConfigEv
// Demangled: glitch::collada::CSkinnedMesh::getProcessBufferConfig(void)const
// ============================================================================
glitch::collada::CSkinnedMesh::Self *glitch::collada::CSkinnedMesh::getProcessBufferConfig(
        glitch::collada::CSkinnedMesh::Self *self,
        uint32_t *a2)
{
  int v3;

  *(uint32_t *)self = a2[49];
  v3 = a2[51];
  *((uint32_t *)self + 1) = a2[50];
  *((uint32_t *)self + 2) = v3;
  return self;
}


// ============================================================================
// Address:   0xd34f10 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada17CCommandSceneNode7getTypeEv
// Demangled: glitch::collada::CCommandSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CCommandSceneNode::getType()
{
  return 1684234596;
}


// ============================================================================
// Address:   0xd34f20 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada25CColladaFactoryChooseSkinD2Ev
// Demangled: glitch::collada::CColladaFactoryChooseSkin::~CColladaFactoryChooseSkin()
// ============================================================================
// Alternative name is '_ZN6glitch7collada25CColladaFactoryChooseSkinD1Ev'
void glitch::collada::CColladaFactoryChooseSkin::Destroy(
        glitch::collada::CColladaFactoryChooseSkin *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F9E8);
  glitch::collada::CColladaFactory::Destroy((glitch::collada::CColladaFactory::Self *)self);
}


// ============================================================================
// Address:   0xd34f50 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada26CColladaFactoryWrapperBase17createModularSkinERKNS0_16CColladaDatabaseEPNS0_20SInstanceModularSkinEPNS0_14CRootSceneNodeE
// Demangled: glitch::collada::CColladaFactoryWrapperBase::createModularSkin(glitch::collada::CColladaDatabase const&,glitch::collada::SInstanceModularSkin *,glitch::collada::CRootSceneNode *)
// ============================================================================
int glitch::collada::CColladaFactoryWrapperBase::createModularSkin()
{
  return 0;
}


// ============================================================================
// Address:   0xd34f60 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps15IEmissionDomainD2Ev
// Demangled: glitch::collada::ps::IEmissionDomain::~IEmissionDomain()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps15IEmissionDomainD1Ev'
void glitch::collada::ps::IEmissionDomain::Destroy(glitch::collada::ps::IEmissionDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd34f80 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada2ps15IEmissionDomain5startEv
// Demangled: glitch::collada::ps::IEmissionDomain::start(void)
// ============================================================================
void glitch::collada::ps::IEmissionDomain::start()
{
  ;
}


// ============================================================================
// Address:   0xd34f90 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada2ps15IEmissionDomain4stopEv
// Demangled: glitch::collada::ps::IEmissionDomain::stop(void)
// ============================================================================
void glitch::collada::ps::IEmissionDomain::stop()
{
  ;
}


// ============================================================================
// Address:   0xd34fa0 (size: 14 bytes)
// Symbol:    _ZNK6glitch7collada2ps29CParticleSystemBillboardBaker25getNumVerticesPerParticleEv
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::getNumVerticesPerParticle(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemBillboardBaker::getNumVerticesPerParticle(
        glitch::collada::ps::CParticleSystemBillboardBaker::Self *self)
{
  return 5 - (*((uint8_t *)self + 40) == 0);
}


// ============================================================================
// Address:   0xd34fb0 (size: 17 bytes)
// Symbol:    _ZNK6glitch7collada2ps29CParticleSystemBillboardBaker24getNumIndicesPerParticleEv
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::getNumIndicesPerParticle(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemBillboardBaker::getNumIndicesPerParticle(
        glitch::collada::ps::CParticleSystemBillboardBaker::Self *self)
{
  return *((uint8_t *)self + 40) == 0 ? 6 : 12;
}


// ============================================================================
// Address:   0xd34fd0 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada2ps29CParticleSystemBillboardBaker18generateParticleIdEv
// Demangled: glitch::collada::ps::CParticleSystemBillboardBaker::generateParticleId(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemBillboardBaker::generateParticleId()
{
  return 0;
}


// ============================================================================
// Address:   0xd34fe0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps28CParticleSystemGeometryBaker25getNumVerticesPerParticleEv
// Demangled: glitch::collada::ps::CParticleSystemGeometryBaker::getNumVerticesPerParticle(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemGeometryBaker::getNumVerticesPerParticle(
        glitch::collada::ps::CParticleSystemGeometryBaker::Self *self)
{
  return *((uint32_t *)self + 10);
}


// ============================================================================
// Address:   0xd34ff0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps28CParticleSystemGeometryBaker24getNumIndicesPerParticleEv
// Demangled: glitch::collada::ps::CParticleSystemGeometryBaker::getNumIndicesPerParticle(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemGeometryBaker::getNumIndicesPerParticle(
        glitch::collada::ps::CParticleSystemGeometryBaker::Self *self)
{
  return *((uint32_t *)self + 11);
}


// ============================================================================
// Address:   0xd35000 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada2ps28CParticleSystemGeometryBaker18generateParticleIdEv
// Demangled: glitch::collada::ps::CParticleSystemGeometryBaker::generateParticleId(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemGeometryBaker::generateParticleId()
{
  return 0;
}


// ============================================================================
// Address:   0xd35010 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps25CParticleSystemStripBaker25getNumVerticesPerParticleEv
// Demangled: glitch::collada::ps::CParticleSystemStripBaker::getNumVerticesPerParticle(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemStripBaker::getNumVerticesPerParticle()
{
  return 2;
}


// ============================================================================
// Address:   0xd35020 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps25CParticleSystemStripBaker24getNumIndicesPerParticleEv
// Demangled: glitch::collada::ps::CParticleSystemStripBaker::getNumIndicesPerParticle(void)const
// ============================================================================
int glitch::collada::ps::CParticleSystemStripBaker::getNumIndicesPerParticle()
{
  return 2;
}


// ============================================================================
// Address:   0xd35030 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps10CBoxDomainD2Ev
// Demangled: glitch::collada::ps::CBoxDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps10CBoxDomainD1Ev'
void glitch::collada::ps::CBoxDomain::Destroy(glitch::collada::ps::CBoxDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd35050 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada2ps10CBoxDomain7getTypeEv
// Demangled: glitch::collada::ps::CBoxDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CBoxDomain::getType()
{
  return 0;
}


// ============================================================================
// Address:   0xd35060 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps10CBoxDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CBoxDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CBoxDomain::Self *glitch::collada::ps::CBoxDomain::resetLastPosition(
        glitch::collada::ps::CBoxDomain::Self *self)
{
  *((uint32_t *)self + 13) = *((uint32_t *)self + 4);
  *((uint32_t *)self + 14) = *((uint32_t *)self + 5);
  *((uint32_t *)self + 15) = *((uint32_t *)self + 6);
  return self;
}


// ============================================================================
// Address:   0xd35080 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps13CSphereDomainD2Ev
// Demangled: glitch::collada::ps::CSphereDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps13CSphereDomainD1Ev'
void glitch::collada::ps::CSphereDomain::Destroy(glitch::collada::ps::CSphereDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd350a0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps13CSphereDomain7getTypeEv
// Demangled: glitch::collada::ps::CSphereDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CSphereDomain::getType()
{
  return 1;
}


// ============================================================================
// Address:   0xd350b0 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps13CSphereDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CSphereDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CSphereDomain::Self *glitch::collada::ps::CSphereDomain::resetLastPosition(
        glitch::collada::ps::CSphereDomain::Self *self)
{
  *((uint32_t *)self + 4) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 5) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 6) = *((uint32_t *)self + 3);
  return self;
}


// ============================================================================
// Address:   0xd350d0 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps15CCylinderDomainD2Ev
// Demangled: glitch::collada::ps::CCylinderDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps15CCylinderDomainD1Ev'
void glitch::collada::ps::CCylinderDomain::Destroy(glitch::collada::ps::CCylinderDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd350f0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CCylinderDomain7getTypeEv
// Demangled: glitch::collada::ps::CCylinderDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CCylinderDomain::getType()
{
  return 2;
}


// ============================================================================
// Address:   0xd35100 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps15CCylinderDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CCylinderDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CCylinderDomain::Self *glitch::collada::ps::CCylinderDomain::resetLastPosition(
        glitch::collada::ps::CCylinderDomain::Self *self)
{
  *((uint32_t *)self + 13) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 14) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 15) = *((uint32_t *)self + 3);
  return self;
}


// ============================================================================
// Address:   0xd35120 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps12CPointDomainD2Ev
// Demangled: glitch::collada::ps::CPointDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps12CPointDomainD1Ev'
void glitch::collada::ps::CPointDomain::Destroy(glitch::collada::ps::CPointDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd35140 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps12CPointDomain7getTypeEv
// Demangled: glitch::collada::ps::CPointDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CPointDomain::getType()
{
  return 3;
}


// ============================================================================
// Address:   0xd35150 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps12CPointDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CPointDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CPointDomain::Self *glitch::collada::ps::CPointDomain::resetLastPosition(
        glitch::collada::ps::CPointDomain::Self *self)
{
  *((uint32_t *)self + 4) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 5) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 6) = *((uint32_t *)self + 3);
  return self;
}


// ============================================================================
// Address:   0xd35170 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps11CBlobDomainD2Ev
// Demangled: glitch::collada::ps::CBlobDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps11CBlobDomainD1Ev'
void glitch::collada::ps::CBlobDomain::Destroy(glitch::collada::ps::CBlobDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd35190 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps11CBlobDomain7getTypeEv
// Demangled: glitch::collada::ps::CBlobDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CBlobDomain::getType()
{
  return 6;
}


// ============================================================================
// Address:   0xd351a0 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps11CBlobDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CBlobDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CBlobDomain::Self *glitch::collada::ps::CBlobDomain::resetLastPosition(
        glitch::collada::ps::CBlobDomain::Self *self)
{
  *((uint32_t *)self + 4) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 5) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 6) = *((uint32_t *)self + 3);
  return self;
}


// ============================================================================
// Address:   0xd351c0 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps11CConeDomainD2Ev
// Demangled: glitch::collada::ps::CConeDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps11CConeDomainD1Ev'
void glitch::collada::ps::CConeDomain::Destroy(glitch::collada::ps::CConeDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd351e0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps11CConeDomain7getTypeEv
// Demangled: glitch::collada::ps::CConeDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CConeDomain::getType()
{
  return 5;
}


// ============================================================================
// Address:   0xd351f0 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps11CConeDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CConeDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CConeDomain::Self *glitch::collada::ps::CConeDomain::resetLastPosition(
        glitch::collada::ps::CConeDomain::Self *self)
{
  *((uint32_t *)self + 13) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 14) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 15) = *((uint32_t *)self + 3);
  return self;
}


// ============================================================================
// Address:   0xd35210 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada2ps11CLineDomainD2Ev
// Demangled: glitch::collada::ps::CLineDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps11CLineDomainD1Ev'
void glitch::collada::ps::CLineDomain::Destroy(glitch::collada::ps::CLineDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd35230 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps11CLineDomain7getTypeEv
// Demangled: glitch::collada::ps::CLineDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CLineDomain::getType()
{
  return 4;
}


// ============================================================================
// Address:   0xd35240 (size: 23 bytes)
// Symbol:    _ZN6glitch7collada2ps11CLineDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CLineDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CLineDomain::Self *glitch::collada::ps::CLineDomain::resetLastPosition(
        glitch::collada::ps::CLineDomain::Self *self)
{
  *((uint32_t *)self + 10) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 11) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 12) = *((uint32_t *)self + 3);
  return self;
}


// ============================================================================
// Address:   0xd35260 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada2ps15CGeometryDomain7getTypeEv
// Demangled: glitch::collada::ps::CGeometryDomain::getType(void)const
// ============================================================================
int glitch::collada::ps::CGeometryDomain::getType()
{
  return 7;
}


// ============================================================================
// Address:   0xd35270 (size: 104 bytes)
// Symbol:    _ZN6glitch7collada2ps15CGeometryDomain17resetLastPositionEv
// Demangled: glitch::collada::ps::CGeometryDomain::resetLastPosition(void)
// ============================================================================
glitch::collada::ps::CGeometryDomain::Self *glitch::collada::ps::CGeometryDomain::resetLastPosition(
        glitch::collada::ps::CGeometryDomain::Self *self)
{
  *((uint32_t *)self + 17) = *((uint32_t *)self + 1);
  *((uint32_t *)self + 18) = *((uint32_t *)self + 2);
  *((uint32_t *)self + 19) = *((uint32_t *)self + 3);
  *((uint32_t *)self + 20) = *((uint32_t *)self + 4);
  *((uint32_t *)self + 21) = *((uint32_t *)self + 5);
  *((uint32_t *)self + 22) = *((uint32_t *)self + 6);
  *((uint32_t *)self + 23) = *((uint32_t *)self + 7);
  *((uint32_t *)self + 24) = *((uint32_t *)self + 8);
  *((uint32_t *)self + 25) = *((uint32_t *)self + 9);
  *((uint32_t *)self + 26) = *((uint32_t *)self + 10);
  *((uint32_t *)self + 27) = *((uint32_t *)self + 11);
  *((uint32_t *)self + 28) = *((uint32_t *)self + 12);
  *((uint32_t *)self + 29) = *((uint32_t *)self + 13);
  *((uint32_t *)self + 30) = *((uint32_t *)self + 14);
  *((uint32_t *)self + 31) = *((uint32_t *)self + 15);
  *((uint32_t *)self + 32) = *((uint32_t *)self + 16);
  return self;
}


// ============================================================================
// Address:   0xd352e0 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps11CLineDomainD0Ev
// Demangled: glitch::collada::ps::CLineDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CLineDomain::DestroyDeleting(glitch::collada::ps::CLineDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35310 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps11CConeDomainD0Ev
// Demangled: glitch::collada::ps::CConeDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CConeDomain::DestroyDeleting(glitch::collada::ps::CConeDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35340 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps11CBlobDomainD0Ev
// Demangled: glitch::collada::ps::CBlobDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CBlobDomain::DestroyDeleting(glitch::collada::ps::CBlobDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35370 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps12CPointDomainD0Ev
// Demangled: glitch::collada::ps::CPointDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CPointDomain::DestroyDeleting(glitch::collada::ps::CPointDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd353a0 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps15CCylinderDomainD0Ev
// Demangled: glitch::collada::ps::CCylinderDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CCylinderDomain::DestroyDeleting(glitch::collada::ps::CCylinderDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd353d0 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps13CSphereDomainD0Ev
// Demangled: glitch::collada::ps::CSphereDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CSphereDomain::DestroyDeleting(glitch::collada::ps::CSphereDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35400 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps10CBoxDomainD0Ev
// Demangled: glitch::collada::ps::CBoxDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CBoxDomain::DestroyDeleting(glitch::collada::ps::CBoxDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35430 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps15IEmissionDomainD0Ev
// Demangled: glitch::collada::ps::IEmissionDomain::~IEmissionDomain()
// ============================================================================
void glitch::collada::ps::IEmissionDomain::Destroy_ead35430(glitch::collada::ps::IEmissionDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35490 (size: 70 bytes)
// Symbol:    _ZN6glitch7collada25CParametricControllerBaseD2Ev
// Demangled: glitch::collada::CParametricControllerBase::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada25CParametricControllerBaseD1Ev'
void glitch::collada::CParametricControllerBase::Destroy(
        glitch::collada::CParametricControllerBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
}


// ============================================================================
// Address:   0xd354e0 (size: 73 bytes)
// Symbol:    _ZN6glitch7collada5IMeshD2Ev
// Demangled: glitch::collada::IMesh::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada5IMeshD1Ev'
void glitch::collada::IMesh::Destroy(glitch::collada::IMesh::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::IMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd35530 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada2ps28CParticleSystemGeometryBakerD2Ev
// Demangled: glitch::collada::ps::CParticleSystemGeometryBaker::~CParticleSystemGeometryBaker()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps28CParticleSystemGeometryBakerD1Ev'
void glitch::collada::ps::CParticleSystemGeometryBaker::Destroy(
        glitch::collada::ps::CParticleSystemGeometryBaker::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070388);
  glitch::collada::ps::IParticleSystemBaker::Destroy(self);
}


// ============================================================================
// Address:   0xd35560 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada2ps28CParticleSystemGeometryBakerD0Ev
// Demangled: glitch::collada::ps::CParticleSystemGeometryBaker::~CParticleSystemGeometryBaker()
// ============================================================================
void glitch::collada::ps::CParticleSystemGeometryBaker::Destroy_ead35560(
        glitch::collada::ps::CParticleSystemGeometryBaker::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070388);
  glitch::collada::ps::IParticleSystemBaker::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd355b0 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada28CColladaFactoryCommonSkinnedD2Ev
// Demangled: glitch::collada::CColladaFactoryCommonSkinned::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada28CColladaFactoryCommonSkinnedD1Ev'
void glitch::collada::CColladaFactoryCommonSkinned::Destroy(
        glitch::collada::CColladaFactoryCommonSkinned::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F9E8);
  glitch::collada::CColladaFactory::Destroy(self);
}


// ============================================================================
// Address:   0xd355e0 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada25CColladaFactoryChooseSkinD0Ev
// Demangled: glitch::collada::CColladaFactoryChooseSkin::~CColladaFactoryChooseSkin()
// ============================================================================
void glitch::collada::CColladaFactoryChooseSkin::Destroy_ead355e0(
        glitch::collada::CColladaFactoryChooseSkin *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F9E8);
  glitch::collada::CColladaFactory::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35630 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada28CColladaFactoryCommonSkinnedD0Ev
// Demangled: glitch::collada::CColladaFactoryCommonSkinned::Destroy()
// ============================================================================
void glitch::collada::CColladaFactoryCommonSkinned::DestroyDeleting(
        glitch::collada::CColladaFactoryCommonSkinned::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F9E8);
  glitch::collada::CColladaFactory::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35680 (size: 81 bytes)
// Symbol:    _ZN6glitch7collada12ISkinnedMeshD0Ev
// Demangled: glitch::collada::ISkinnedMesh::Destroy()
// ============================================================================
void glitch::collada::ISkinnedMesh::DestroyDeleting(glitch::collada::ISkinnedMesh::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::ISkinnedMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xd356e0 (size: 73 bytes)
// Symbol:    _ZN6glitch7collada12ISkinnedMeshD2Ev
// Demangled: glitch::collada::ISkinnedMesh::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada12ISkinnedMeshD1Ev'
void glitch::collada::ISkinnedMesh::Destroy(glitch::collada::ISkinnedMesh::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::ISkinnedMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd35730 (size: 81 bytes)
// Symbol:    _ZN6glitch7collada5IMeshD0Ev
// Demangled: glitch::collada::IMesh::Destroy()
// ============================================================================
void glitch::collada::IMesh::DestroyDeleting(glitch::collada::IMesh::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206FE48);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::IMesh::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35790 (size: 78 bytes)
// Symbol:    _ZN6glitch7collada34CCylindricalParametricController3DD0Ev
// Demangled: glitch::collada::CCylindricalParametricController3D::Destroy()
// ============================================================================
void glitch::collada::CCylindricalParametricController3D::DestroyDeleting(glitch::collada::CCylindricalParametricController3D::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CCylindricalParametricController3D::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd357e0 (size: 70 bytes)
// Symbol:    _ZN6glitch7collada23CParametricController3dD2Ev
// Demangled: glitch::collada::CParametricController3d::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada23CParametricController3dD1Ev'
void glitch::collada::CParametricController3d::Destroy(
        glitch::collada::CParametricController3d::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CParametricController3d::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
}


// ============================================================================
// Address:   0xd35830 (size: 70 bytes)
// Symbol:    _ZN6glitch7collada27CParametricController1DBaseD2Ev
// Demangled: glitch::collada::CParametricController1DBase::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada27CParametricController1DBaseD1Ev'
void glitch::collada::CParametricController1DBase::Destroy(
        glitch::collada::CParametricController1DBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CParametricController1DBase::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
}


// ============================================================================
// Address:   0xd35880 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada29CPlanarParametricController2dD2Ev
// Demangled: glitch::collada::CPlanarParametricController2d::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada29CPlanarParametricController2dD1Ev'
void glitch::collada::CPlanarParametricController2d::Destroy(
        glitch::collada::CPlanarParametricController2d::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F7E8);
  glitch::collada::CParametricController2DBase::Destroy(self);
}


// ============================================================================
// Address:   0xd358b0 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada32CSphericalParametricController2dD2Ev
// Demangled: glitch::collada::CSphericalParametricController2d::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada32CSphericalParametricController2dD1Ev'
void glitch::collada::CSphericalParametricController2d::Destroy(
        glitch::collada::CSphericalParametricController2d::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F828);
  glitch::collada::CParametricController2DBase::Destroy(self);
}


// ============================================================================
// Address:   0xd358e0 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada32CSphericalParametricController2dD0Ev
// Demangled: glitch::collada::CSphericalParametricController2d::Destroy()
// ============================================================================
void glitch::collada::CSphericalParametricController2d::DestroyDeleting(glitch::collada::CSphericalParametricController2d::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F828);
  glitch::collada::CParametricController2DBase::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35930 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada29CPlanarParametricController2dD0Ev
// Demangled: glitch::collada::CPlanarParametricController2d::Destroy()
// ============================================================================
void glitch::collada::CPlanarParametricController2d::DestroyDeleting(glitch::collada::CPlanarParametricController2d::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206F7E8);
  glitch::collada::CParametricController2DBase::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35980 (size: 78 bytes)
// Symbol:    _ZN6glitch7collada25CParametricControllerBaseD0Ev
// Demangled: glitch::collada::CParametricControllerBase::Destroy()
// ============================================================================
void glitch::collada::CParametricControllerBase::DestroyDeleting(
        glitch::collada::CParametricControllerBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd359d0 (size: 78 bytes)
// Symbol:    _ZN6glitch7collada27CParametricController1DBaseD0Ev
// Demangled: glitch::collada::CParametricController1DBase::Destroy()
// ============================================================================
void glitch::collada::CParametricController1DBase::DestroyDeleting(glitch::collada::CParametricController1DBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CParametricController1DBase::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35a20 (size: 70 bytes)
// Symbol:    _ZN6glitch7collada34CCylindricalParametricController3DD2Ev
// Demangled: glitch::collada::CCylindricalParametricController3D::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada34CCylindricalParametricController3DD1Ev'
void glitch::collada::CCylindricalParametricController3D::Destroy(
        glitch::collada::CCylindricalParametricController3D::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CCylindricalParametricController3D::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
}


// ============================================================================
// Address:   0xd35a70 (size: 78 bytes)
// Symbol:    _ZN6glitch7collada23CParametricController3dD0Ev
// Demangled: glitch::collada::CParametricController3d::Destroy()
// ============================================================================
void glitch::collada::CParametricController3d::DestroyDeleting(glitch::collada::CParametricController3d::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20708E8);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CParametricController3d::Self *)((char *)self + 20));
  glitch::collada::IParametricController::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd35ac0 (size: 164 bytes)
// Symbol:    _ZN6glitch7collada31CModularSkinnedMeshBatchManagerD2Ev
// Demangled: glitch::collada::CModularSkinnedMeshBatchManager::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada31CModularSkinnedMeshBatchManagerD1Ev'
void glitch::collada::CModularSkinnedMeshBatchManager::Destroy(pthread_mutex_t **self)
{
  int v1;
  int *v2;
  int v3;
  int *i;

  glf::Mutex::Destroy(self + 6);
  v1 = (int)(uintptr_t)(*(self + 5));
  if ( v1 != 0 )
  {
    if ( *(self + 2) != nullptr )
    {
      v2 = (int *)(v1 + 4 * (uint32_t)(uintptr_t)(*(self + 1)));
      v3 = *v2;
      if ( *v2 != 0 )
        goto LABEL_5;
      for ( i = nullptr; ; i = (int *)(v3 - 36) )
      {
        *v2 = i[9];
        if ( i[4] != 0 )
          gll_operator_delete_arr(i[4]);
        if ( i[1] != 0 )
          gll_operator_delete_arr(i[1]);
        gll_operator_delete_arr((int)(uintptr_t)(i));
        *(self + 2) = (pthread_mutex_t *)((char *)*(self + 2) - 1);
        v3 = *v2;
        if ( *v2 == 0 )
          break;
LABEL_5:
        ;
      }
      v1 = (int)(uintptr_t)(*(self + 5));
    }
    gll_operator_delete_arr(v1);
    *(self + 5) = nullptr;
    *(self + 4) = nullptr;
  }
}


// ============================================================================
// Address:   0xd35b70 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada17CCommandSceneNodeD1Ev
// Demangled: g4_thunk_0xd35b70_15()
// ============================================================================
void g4_thunk_0xd35b70_16(
        glitch::collada::CCommandSceneNode::Self *self)
{
  glitch::collada::CCommandSceneNode::Destroy((glitch::collada::CCommandSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd35b80 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada17CCommandSceneNodeD1Ev
// Demangled: g4_thunk_0xd35b80_17()
// ============================================================================
void g4_thunk_0xd35b80_18(
        glitch::collada::CCommandSceneNode::Self *self)
{
  glitch::collada::CCommandSceneNode::Destroy((glitch::collada::CCommandSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd35b90 (size: 194 bytes)
// Symbol:    _ZN6glitch7collada17CCommandSceneNodeD1Ev
// Demangled: glitch::collada::CCommandSceneNode::~CCommandSceneNode()
// ============================================================================
void glitch::collada::CCommandSceneNode::Destroy(glitch::collada::CCommandSceneNode::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_d35b90)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xd35c60 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada17CCommandSceneNodeD0Ev
// Demangled: g4_thunk_0xd35c60_19()
// ============================================================================
void g4_thunk_0xd35c60_20(
        glitch::collada::CCommandSceneNode::Self *self)
{
  glitch::collada::CCommandSceneNode::Destroy((glitch::collada::CCommandSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd35c70 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada17CCommandSceneNodeD0Ev
// Demangled: g4_thunk_0xd35c70_21()
// ============================================================================
void g4_thunk_0xd35c70_22(
        glitch::collada::CCommandSceneNode::Self *self)
{
  glitch::collada::CCommandSceneNode::Destroy((glitch::collada::CCommandSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd35c80 (size: 202 bytes)
// Symbol:    _ZN6glitch7collada17CCommandSceneNodeD0Ev
// Demangled: glitch::collada::CCommandSceneNode::~CCommandSceneNode()
// ============================================================================
void glitch::collada::CCommandSceneNode::Destroy_ead35c80(glitch::collada::CCommandSceneNode::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_d35c80)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xd35d50 (size: 340 bytes)
// Symbol:    _ZNK6glitch7collada25CParametricControllerBase5getIdEv
// Demangled: glitch::collada::CParametricControllerBase::getId(void)const
// ============================================================================
glitch::collada::CParametricControllerBase *glitch::collada::CParametricControllerBase::getId(
        glitch::collada::CParametricControllerBase *self,
        int a2)
{
  uint8_t *src;
  size_t v3;
  size_t n;
  unsigned int v5;
  int v6;
  int v7;
  void *v8;
  int v10;
  void *v11;

  src = *(uint8_t **)(a2 + 16);
  if ( src == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v3 = strlen(*(const char **)(a2 + 16));
  if ( src == &src[v3] )
  {
    v8 = &unk_20D3E78;
    goto LABEL_12;
  }
  n = v3;
  if ( v3 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v3 + 29 > 0x1000 && v3 != 0 )
  {
    v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
    v6 = 1073741820;
    if ( v5 <= 0x3FFFFFFC )
      v6 = v5;
    v10 = v6;
    v7 = sub_4EBDC0(v6 + 13);
    *(uint32_t *)(v7 + 4) = v10;
    *(uint32_t *)(v7 + 8) = 0;
    v8 = (void *)(v7 + 12);
    goto LABEL_9;
  }
  v7 = sub_4EBDC0(v3 + 13);
  *(uint32_t *)(v7 + 4) = n;
  *(uint32_t *)(v7 + 8) = 0;
  v8 = (void *)(v7 + 12);
  if ( n != 1 )
  {
LABEL_9:
    v11 = v8;
    memcpy(v8, src, n);
    v8 = v11;
    goto LABEL_10;
  }
  *(uint8_t *)(v7 + 12) = *src;
LABEL_10:
  if ( (int *)v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = n;
    *((uint8_t *)v8 + n) = 0;
  }
LABEL_12:
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v8);
  return self;
}


// ============================================================================
// Address:   0xd35eb0 (size: 156 bytes)
// Symbol:    _ZN6glitch7collada2ps15CGeometryDomainD2Ev
// Demangled: glitch::collada::ps::CGeometryDomain::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps15CGeometryDomainD1Ev'
void glitch::collada::ps::CGeometryDomain::Destroy(glitch::collada::ps::CGeometryDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070788);
  if ( *((uint32_t *)self + 39) != 0 )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)self + 38));
  if ( *((uint32_t *)self + 38) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 38));
  if ( *((uint32_t *)self + 35) != 0 )
  {
    glitch::video::IBuffer::unmap(**((glitch::video::IBuffer::Self ***)self + 34));
    *((uint32_t *)self + 34) = 0;
    *((uint32_t *)self + 35) = 0;
  }
  if ( *((uint32_t *)self + 33) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 33));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
}


// ============================================================================
// Address:   0xd35f50 (size: 164 bytes)
// Symbol:    _ZN6glitch7collada2ps15CGeometryDomainD0Ev
// Demangled: glitch::collada::ps::CGeometryDomain::Destroy()
// ============================================================================
void glitch::collada::ps::CGeometryDomain::DestroyDeleting(glitch::collada::ps::CGeometryDomain::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070788);
  if ( *((uint32_t *)self + 39) != 0 )
    glitch::video::IBuffer::unmap(*((glitch::video::IBuffer::Self **)self + 38));
  if ( *((uint32_t *)self + 38) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 38));
  if ( *((uint32_t *)self + 35) != 0 )
  {
    glitch::video::IBuffer::unmap(**((glitch::video::IBuffer::Self ***)self + 34));
    *((uint32_t *)self + 34) = 0;
    *((uint32_t *)self + 35) = 0;
  }
  if ( *((uint32_t *)self + 33) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 33));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070968);
  operator delete(self);
}


// ============================================================================
// Address:   0xd36000 (size: 70 bytes)
// Symbol:    _ZN6glitch7collada18modularSkinnedMesh4SKeyD2Ev
// Demangled: glitch::collada::modularSkinnedMesh::SKey::~SKey()
// ============================================================================
// Alternative name is '_ZN6glitch7collada18modularSkinnedMesh4SKeyD1Ev'
void glitch::collada::modularSkinnedMesh::SKey::Destroy(glitch::collada::modularSkinnedMesh::SKey *self)
{
  if ( *((uint32_t *)self + 4) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 4));
  if ( *((uint32_t *)self + 1) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 1));
}


// ============================================================================
// Address:   0xd36050 (size: 318 bytes)
// Symbol:    _ZN6glitch7collada18modularSkinnedMesh14SModularBufferC2ERKS2_
// Demangled: glitch::collada::modularSkinnedMesh::SModularBuffer::SModularBuffer(glitch::collada::modularSkinnedMesh::SModularBuffer const&)
// ============================================================================
// Alternative name is '_ZN6glitch7collada18modularSkinnedMesh14SModularBufferC1ERKS2_'
glitch::collada::modularSkinnedMesh::SModularBuffer *glitch::collada::modularSkinnedMesh::SModularBuffer::Construct(
        glitch::collada::modularSkinnedMesh::SModularBuffer *self,
        const glitch::collada::modularSkinnedMesh::SModularBuffer *a2)
{
  glitch::collada::modularSkinnedMesh::SModularBuffer *v2;
  int v3;
  bool v4;
  int v5;
  volatile int32_t *v6;
  int v7;
  volatile int32_t *v8;
  int v9;
  int v10;
  int v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  glitch::collada::modularSkinnedMesh::SModularBuffer *result;
  int v17;
  char *v18;

  v2 = self;
  v3 = *(uint32_t *)a2;
  v4 = *(uint32_t *)a2 == 0;
  *(uint32_t *)self = *(uint32_t *)a2;
  if ( !v4 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  v5 = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 1) = v5;
  if ( v5 != 0 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  v6 = *((volatile int32_t **)a2 + 2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  if ( v6 != nullptr )
    sub_8B1B00(v6);
  v7 = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 3) = v7;
  if ( v7 != 0 )
    sub_8B1B00((volatile int32_t *)(v7 + 4));
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  v8 = *((volatile int32_t **)a2 + 5);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v8);
  if ( v8 != nullptr )
    sub_8B1B00(v8);
  v9 = 0;
  v10 = 0;
  v11 = (*((uint32_t *)a2 + 7) - *((uint32_t *)a2 + 6)) >> 3;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  if ( v11 != 0 )
  {
    v17 = 8 * v11;
    v10 = sub_4EBDC0(8 * v11);
    v9 = v17;
  }
  *((uint32_t *)self + 6) = v10;
  *((uint32_t *)self + 7) = v10;
  *((uint32_t *)self + 8) = v10 + v9;
  v12 = *((char **)a2 + 7);
  v18 = *((char **)a2 + 6);
  if ( v12 != v18 )
  {
    v13 = *((char **)a2 + 6);
    v14 = (uint32_t *)v10;
    do
    {
      if ( v14 != nullptr )
      {
        v15 = *(uint32_t *)v13;
        v14[1] = *((uint32_t *)v13 + 1);
        *v14 = v15;
      }
      v13 += 8;
      v14 += 2;
    }
    while ( v12 != v13 );
    v2 = self;
    v10 += 8 * ((unsigned int)(v12 - (v18 + 8)) >> 3) + 8;
  }
  *((uint32_t *)v2 + 7) = v10;
  result = *((glitch::collada::modularSkinnedMesh::SModularBuffer **)a2 + 9);
  *((uint32_t *)v2 + 9) = (uint32_t)(uintptr_t)(result);
  return result;
}


// ============================================================================
// Address:   0xd39710 (size: 361 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemBatcherC2ERKS2_
// Demangled: glitch::collada::ps::CParticleSystemBatcher::CParticleSystemBatcher(glitch::collada::ps::CParticleSystemBatcher const&)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps22CParticleSystemBatcherC1ERKS2_'
glitch::collada::ps::CParticleSystemBatcher *glitch::collada::ps::CParticleSystemBatcher::Construct(
        glitch::collada::ps::CParticleSystemBatcher *self,
        const glitch::collada::ps::CParticleSystemBatcher *a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  glitch::collada::ps::CParticleSystemBatcher *result;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2070328);
  v2 = *((volatile int32_t **)a2 + 1);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr )
    sub_8B1B00(v2);
  v3 = *((volatile int32_t **)a2 + 2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    sub_8B1B00(v3);
  v4 = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 3) = v4;
  if ( v4 != 0 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
  *((uint16_t *)self + 16) = *((uint16_t *)a2 + 16);
  *((uint16_t *)self + 17) = *((uint16_t *)a2 + 17);
  v5 = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 9) = v5;
  if ( v5 != 0 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 12) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 13);
  *((uint16_t *)self + 28) = *((uint16_t *)a2 + 28);
  *((uint16_t *)self + 29) = *((uint16_t *)a2 + 29);
  v6 = *((uint32_t *)a2 + 15);
  *((uint32_t *)self + 15) = v6;
  if ( v6 != 0 )
    sub_8B1B00((volatile int32_t *)(v6 + 4));
  v7 = *((uint32_t *)a2 + 16);
  *((uint32_t *)self + 16) = v7;
  if ( v7 != 0 )
    sub_8B1B00((volatile int32_t *)(v7 + 4));
  *((uint16_t *)self + 34) = *((uint16_t *)a2 + 34);
  v8 = *((uint32_t *)a2 + 19);
  *((uint32_t *)self + 18) = *((uint32_t *)a2 + 18);
  *((uint32_t *)self + 19) = v8;
  v9 = *((uint32_t *)a2 + 21);
  *((uint32_t *)self + 20) = *((uint32_t *)a2 + 20);
  *((uint32_t *)self + 21) = v9;
  v10 = *((uint32_t *)a2 + 23);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 22);
  *((uint32_t *)self + 23) = v10;
  v11 = *((uint32_t *)a2 + 25);
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 24);
  *((uint32_t *)self + 25) = v11;
  v12 = *((uint32_t *)a2 + 27);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 26);
  *((uint32_t *)self + 27) = v12;
  *((uint32_t *)self + 28) = *((uint32_t *)a2 + 28);
  *((uint32_t *)self + 29) = *((uint32_t *)a2 + 29);
  *((uint32_t *)self + 30) = *((uint32_t *)a2 + 30);
  *((uint32_t *)self + 31) = *((uint32_t *)a2 + 31);
  *((uint32_t *)self + 32) = *((uint32_t *)a2 + 32);
  result = *((glitch::collada::ps::CParticleSystemBatcher **)a2 + 33);
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)(result);
  return result;
}


// ============================================================================
// Address:   0xd39880 (size: 533 bytes)
// Symbol:    _ZN6glitch7collada2ps22CParticleSystemBatcheraSERKS2_
// Demangled: glitch::collada::ps::CParticleSystemBatcher::operator=(glitch::collada::ps::CParticleSystemBatcher const&)
// ============================================================================
glitch::collada::ps::CParticleSystemBatcher *glitch::collada::ps::CParticleSystemBatcher::opAssign(
        glitch::collada::ps::CParticleSystemBatcher *self,
        const glitch::collada::ps::CParticleSystemBatcher *a2)
{
  volatile int32_t *v2;
  glitch::video::CVertexStreams::Self *v3;
  volatile int32_t *v4;
  glitch::video::CVertexStreams::Self *v5;
  int v6;
  volatile int32_t *v7;
  int v8;
  volatile int32_t *v9;
  int v10;
  volatile int32_t *v11;
  int v12;
  volatile int32_t *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  volatile int32_t *v20;
  volatile int32_t *v21;

  v2 = *((volatile int32_t **)a2 + 1);
  if ( v2 != nullptr )
  {
    v20 = *((volatile int32_t **)a2 + 1);
    sub_8B1B00(v20);
    v2 = v20;
  }
  v3 = *((glitch::video::CVertexStreams::Self **)self + 1);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v2);
  if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v3);
    gll_operator_delete_arr((int)(uintptr_t)(v3));
  }
  v4 = *((volatile int32_t **)a2 + 2);
  if ( v4 != nullptr )
  {
    v21 = *((volatile int32_t **)a2 + 2);
    sub_8B1B00(v21);
    v4 = v21;
  }
  v5 = *((glitch::video::CVertexStreams::Self **)self + 2);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4);
  if ( v5 != nullptr && __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v5);
    gll_operator_delete_arr((int)(uintptr_t)(v5));
  }
  v6 = *((uint32_t *)a2 + 3);
  if ( v6 != 0 )
    sub_8B1B00((volatile int32_t *)(v6 + 4));
  v7 = *((volatile int32_t **)self + 3);
  *((uint32_t *)self + 3) = v6;
  if ( v7 != nullptr )
    sub_5459C0(v7);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
  *((uint16_t *)self + 16) = *((uint16_t *)a2 + 16);
  *((uint16_t *)self + 17) = *((uint16_t *)a2 + 17);
  v8 = *((uint32_t *)a2 + 9);
  if ( v8 != 0 )
    sub_8B1B00((volatile int32_t *)(v8 + 4));
  v9 = *((volatile int32_t **)self + 9);
  *((uint32_t *)self + 9) = v8;
  if ( v9 != nullptr )
    sub_5459C0(v9);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 12) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 13);
  *((uint16_t *)self + 28) = *((uint16_t *)a2 + 28);
  *((uint16_t *)self + 29) = *((uint16_t *)a2 + 29);
  v10 = *((uint32_t *)a2 + 15);
  if ( v10 != 0 )
    sub_8B1B00((volatile int32_t *)(v10 + 4));
  v11 = *((volatile int32_t **)self + 15);
  *((uint32_t *)self + 15) = v10;
  if ( v11 != nullptr )
    sub_5459C0(v11);
  v12 = *((uint32_t *)a2 + 16);
  if ( v12 != 0 )
    sub_8B1B00((volatile int32_t *)(v12 + 4));
  v13 = *((volatile int32_t **)self + 16);
  *((uint32_t *)self + 16) = v12;
  if ( v13 != nullptr )
    sub_5459C0(v13);
  *((uint16_t *)self + 34) = *((uint16_t *)a2 + 34);
  v14 = *((uint32_t *)a2 + 19);
  *((uint32_t *)self + 18) = *((uint32_t *)a2 + 18);
  *((uint32_t *)self + 19) = v14;
  v15 = *((uint32_t *)a2 + 21);
  *((uint32_t *)self + 20) = *((uint32_t *)a2 + 20);
  *((uint32_t *)self + 21) = v15;
  v16 = *((uint32_t *)a2 + 23);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 22);
  *((uint32_t *)self + 23) = v16;
  v17 = *((uint32_t *)a2 + 25);
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 24);
  *((uint32_t *)self + 25) = v17;
  v18 = *((uint32_t *)a2 + 27);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 26);
  *((uint32_t *)self + 27) = v18;
  *((uint32_t *)self + 28) = *((uint32_t *)a2 + 28);
  *((uint32_t *)self + 29) = *((uint32_t *)a2 + 29);
  *((uint32_t *)self + 30) = *((uint32_t *)a2 + 30);
  *((uint32_t *)self + 31) = *((uint32_t *)a2 + 31);
  *((uint32_t *)self + 32) = *((uint32_t *)a2 + 32);
  *((uint32_t *)self + 33) = *((uint32_t *)a2 + 33);
  return self;
}


// ============================================================================
// Address:   0xd39aa0 (size: 499 bytes)
// Symbol:    _ZN6glitch7collada2ps30CParticleSystemBatchingManager16SRegisteredBatchC2ERKS3_
// Demangled: glitch::collada::ps::CParticleSystemBatchingManager::SRegisteredBatch::SRegisteredBatch(glitch::collada::ps::CParticleSystemBatchingManager::SRegisteredBatch const&)
// ============================================================================
// Alternative name is '_ZN6glitch7collada2ps30CParticleSystemBatchingManager16SRegisteredBatchC1ERKS3_'
void *glitch::collada::ps::CParticleSystemBatchingManager::SRegisteredBatch::Construct(
        glitch::collada::ps::CParticleSystemBatchingManager::SRegisteredBatch::Self *self,
        const glitch::collada::ps::CParticleSystemBatchingManager::SRegisteredBatch::Self *a2)
{
  int v2;
  int v3;
  unsigned int v4;
  char *dest;
  int v6;
  int v7;
  int v8;
  int v9;
  char *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  const void *src;
  int v18;
  void *result;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;

  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  v3 = *((uint32_t *)a2 + 8) - *((uint32_t *)a2 + 7);
  *((uint32_t *)self + 7) = 0;
  v4 = v3 >> 2;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  if ( v4 != 0 )
  {
    if ( v4 > 0x3FFFFFFF )
      goto LABEL_20;
    v20 = 4 * v4;
    dest = (char *)operator new(4 * v4);
    v6 = v20;
  }
  else
  {
    v6 = 0;
    dest = nullptr;
  }
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(dest);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dest[v6]);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(dest);
  v2 = *((uint32_t *)a2 + 7);
  v7 = 0;
  v8 = (*((uint32_t *)a2 + 8) - v2) >> 2;
  if ( v8 != 0 )
  {
    v21 = 4 * v8;
    memmove(dest, *((const void **)a2 + 7), 4 * v8);
    v7 = v21;
  }
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dest[v7]);
  v9 = *((uint32_t *)a2 + 11) - *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 10) = 0;
  v4 = v9 >> 2;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  if ( v4 != 0 )
  {
    if ( v4 > 0x3FFFFFFF )
      goto LABEL_20;
    v22 = 4 * v4;
    v10 = (char *)operator new(4 * v4);
    v11 = v22;
  }
  else
  {
    v11 = 0;
    v10 = nullptr;
  }
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(v10);
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&v10[v11]);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(v10);
  v2 = *((uint32_t *)a2 + 10);
  v12 = 0;
  v13 = (*((uint32_t *)a2 + 11) - v2) >> 2;
  if ( v13 != 0 )
  {
    v23 = 4 * v13;
    memmove(v10, *((const void **)a2 + 10), 4 * v13);
    v12 = v23;
  }
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&v10[v12]);
  v14 = *((uint32_t *)a2 + 14) - *((uint32_t *)a2 + 13);
  *((uint32_t *)self + 13) = 0;
  v4 = v14 >> 2;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  if ( v4 != 0 )
  {
    if ( v4 <= 0x3FFFFFFF )
    {
      v24 = 4 * v4;
      v15 = (char *)operator new(4 * v4);
      v16 = v24;
      goto LABEL_14;
    }
LABEL_20:
    sub_18FFEE0(v2, v4);
  }
  v16 = 0;
  v15 = nullptr;
LABEL_14:
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v15);
  *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(v15);
  *((uint32_t *)self + 15) = (uint32_t)(uintptr_t)(&v15[v16]);
  src = *((const void **)a2 + 13);
  v18 = 0;
  result = (void *)((*((uint32_t *)a2 + 14) - (int)(uintptr_t)(src)) >> 2);
  if ( result != nullptr )
  {
    v18 = 4 * (uint32_t)(uintptr_t)(result);
    result = memmove(v15, src, 4 * (uint32_t)(uintptr_t)(result));
  }
  *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(&v15[v18]);
  return result;
}


// ============================================================================
// Address:   0xd3b1f0 (size: 178 bytes)
// Symbol:    _ZN6glitch7collada18modularSkinnedMesh9SCategoryC2ERKS2_
// Demangled: glitch::collada::modularSkinnedMesh::SCategory::SCategory(glitch::collada::modularSkinnedMesh::SCategory const&)
// ============================================================================
// Alternative name is '_ZN6glitch7collada18modularSkinnedMesh9SCategoryC1ERKS2_'
glitch::collada::modularSkinnedMesh::SCategory::Self *glitch::collada::modularSkinnedMesh::SCategory::SCategory(
        glitch::collada::modularSkinnedMesh::SCategory::Self *self,
        const glitch::collada::modularSkinnedMesh::SCategory::Self *a2)
{
  int v2;
  int v3;
  glitch::collada::modularSkinnedMesh::SCategory::Self *result;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *i;

  *(uint32_t *)self = *(uint32_t *)a2;
  v2 = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 1) = v2;
  if ( v2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  v3 = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 2) = v3;
  if ( v3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  result = (glitch::collada::modularSkinnedMesh::SCategory::Self *)((char *)self + 16);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)((char *)self + 16);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)((char *)self + 16);
  v5 = *((uint32_t **)a2 + 5);
  if ( v5 != nullptr )
  {
    v6 = (uint32_t *)g4_std::Rb_tree_video_CMaterial_pair_vid_63f8de::M_copy(
           (int)(uintptr_t)(self) + 12,
           v5,
           (int)(uintptr_t)(self) + 16);
    *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v6);
    for ( i = v6; i[2] != 0; i = (uint32_t *)i[2] )
      ;
    *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(i);
    while ( v6[3] != 0 )
      v6 = (uint32_t *)v6[3];
    *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v6);
    result = *((glitch::collada::modularSkinnedMesh::SCategory::Self **)a2 + 8);
    *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}


// ============================================================================
// Address:   0xd3b940 (size: 757 bytes)
// Symbol:    _ZN6glitch7collada18modularSkinnedMesh14SModularBufferaSERKS2_
// Demangled: glitch::collada::modularSkinnedMesh::SModularBuffer::operator=(glitch::collada::modularSkinnedMesh::SModularBuffer const&)
// ============================================================================
int *glitch::collada::modularSkinnedMesh::SModularBuffer::opAssign(
        glitch::collada::modularSkinnedMesh::SModularBuffer *self,
        const glitch::collada::modularSkinnedMesh::SModularBuffer *a2)
{
  int *v2;
  int v3;
  volatile int32_t *v4;
  int v5;
  volatile int32_t *v6;
  int v7;
  glitch::video::CMaterial::Self *v8;
  bool v9;
  int v10;
  volatile int32_t *v11;
  int v12;
  glitch::video::CMaterialVertexAttributeMap::Self *v13;
  char *v14;
  char *v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  char *v21;
  int v22;
  int v23;
  int v24;
  char *v25;
  int v26;
  int v27;
  int v28;
  char *v29;
  int v30;

  v2 = (int *)self;
  v3 = *(uint32_t *)a2;
  if ( *(uint32_t *)a2 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  v4 = *(volatile int32_t **)self;
  *(uint32_t *)self = v3;
  if ( v4 != nullptr )
    sub_5459C0(v4);
  v5 = *((uint32_t *)a2 + 1);
  if ( v5 != 0 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  v6 = *((volatile int32_t **)self + 1);
  *((uint32_t *)self + 1) = v5;
  if ( v6 != nullptr )
    sub_5459C0(v6);
  v7 = *((uint32_t *)a2 + 2);
  if ( v7 != 0 )
    sub_8B1B00(*((volatile int32_t **)a2 + 2));
  v8 = *((glitch::video::CMaterial::Self **)self + 2);
  *((uint32_t *)self + 2) = v7;
  if ( v8 != nullptr )
  {
    v9 = *(uint32_t *)v8 == 2;
    _mm_mfence();
    if ( v9 )
      glitch::video::CMaterial::removeFromRootSceneNode(v8);
    if ( __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v8);
      gll_operator_delete_arr((int)(uintptr_t)(v8));
    }
  }
  v10 = *((uint32_t *)a2 + 3);
  if ( v10 != 0 )
    sub_8B1B00((volatile int32_t *)(v10 + 4));
  v11 = *((volatile int32_t **)self + 3);
  *((uint32_t *)self + 3) = v10;
  if ( v11 != nullptr )
    sub_5459C0(v11);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  v12 = *((uint32_t *)a2 + 5);
  if ( v12 != 0 )
    sub_8B1B00(*((volatile int32_t **)a2 + 5));
  v13 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 5);
  *((uint32_t *)self + 5) = v12;
  if ( v13 != nullptr && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v13);
    gll_operator_delete_arr((int)(uintptr_t)(v13));
  }
  if ( a2 != self )
  {
    v14 = *((char **)self + 6);
    v15 = *((char **)a2 + 6);
    v29 = *((char **)a2 + 7);
    v28 = (v29 - v15) >> 3;
    if ( v28 <= (unsigned int)((*((uint32_t *)self + 8) - (int)(uintptr_t)(v14)) >> 3) )
    {
      v21 = *((char **)self + 7);
      v22 = (v21 - v14) >> 3;
      if ( v28 > (unsigned int)v22 )
      {
        v25 = &v15[8 * v22];
        if ( v22 > 0 )
        {
          do
          {
            v26 = *((uint32_t *)v15 + 1);
            --v22;
            *(uint32_t *)v14 = *(uint32_t *)v15;
            *((uint32_t *)v14 + 1) = v26;
            v15 += 8;
            v14 += 8;
          }
          while ( v22 != 0 );
          v21 = *((char **)self + 7);
          v14 = *((char **)self + 6);
          v29 = *((char **)a2 + 7);
          v25 = (char *)(*((uint32_t *)a2 + 6) + ((v21 - v14) & 0xFFFFFFF8));
        }
        if ( v29 == v25 )
        {
          v19 = (int)(uintptr_t)(&v14[8 * v28]);
        }
        else
        {
          do
          {
            if ( v21 != nullptr )
            {
              v27 = *(uint32_t *)v25;
              *((uint32_t *)v21 + 1) = *((uint32_t *)v25 + 1);
              *(uint32_t *)v21 = v27;
            }
            v25 += 8;
            v21 += 8;
          }
          while ( v25 != v29 );
          v19 = *((uint32_t *)self + 6) + 8 * v28;
        }
      }
      else if ( v28 <= 0 )
      {
        v19 = (int)(uintptr_t)(&v14[8 * v28]);
      }
      else
      {
        v23 = (v29 - v15) >> 3;
        do
        {
          v24 = *((uint32_t *)v15 + 1);
          --v23;
          *(uint32_t *)v14 = *(uint32_t *)v15;
          *((uint32_t *)v14 + 1) = v24;
          v15 += 8;
          v14 += 8;
        }
        while ( v23 != 0 );
        v19 = *((uint32_t *)self + 6) + 8 * v28;
      }
    }
    else
    {
      v16 = 0;
      v30 = 0;
      if ( v28 != 0 )
      {
        v30 = 8 * v28;
        v16 = sub_4EBDC0(8 * v28);
      }
      if ( v15 != v29 )
      {
        v17 = (uint32_t *)v16;
        do
        {
          if ( v17 != nullptr )
          {
            v18 = *(uint32_t *)v15;
            v17[1] = *((uint32_t *)v15 + 1);
            *v17 = v18;
          }
          v15 += 8;
          v17 += 2;
        }
        while ( v29 != v15 );
        v2 = (int *)self;
      }
      if ( v2[6] != 0 )
        gll_operator_delete_arr(v2[6]);
      v2[6] = v16;
      v19 = v30 + v16;
      v2[8] = v19;
    }
    v2[7] = v19;
  }
  v2[9] = *((uint32_t *)a2 + 9);
  return v2;
}


// ============================================================================
// Address:   0xd3e890 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone6updateEf
// Demangled: glitch::collada::CTimelineControllerClone::update(float)
// ============================================================================
void glitch::collada::CTimelineControllerClone::update()
{
  ;
}


// ============================================================================
// Address:   0xd3e8a0 (size: 32 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone16willReachClipEndEf
// Demangled: glitch::collada::CTimelineControllerClone::willReachClipEnd(float)
// ============================================================================
int glitch::collada::CTimelineControllerClone::willReachClipEnd(
        glitch::collada::CTimelineControllerClone::Self *self,
        float a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 6) + 4))(*((uint32_t *)self + 6), LODWORD(a2));
}


// ============================================================================
// Address:   0xd3e8c0 (size: 32 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone6jumpToEf
// Demangled: glitch::collada::CTimelineControllerClone::jumpTo(float)
// ============================================================================
int glitch::collada::CTimelineControllerClone::jumpTo(
        glitch::collada::CTimelineControllerClone::Self *self,
        float a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 6) + 16))(*((uint32_t *)self + 6), LODWORD(a2));
}


// ============================================================================
// Address:   0xd3e8e0 (size: 33 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone7setLoopEb
// Demangled: glitch::collada::CTimelineControllerClone::setLoop(bool)
// ============================================================================
int glitch::collada::CTimelineControllerClone::setLoop(
        glitch::collada::CTimelineControllerClone::Self *self,
        bool a2)
{
  return (*(int (**)(uint32_t, bool))(**((uint32_t **)self + 6) + 72))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3e910 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone7getLoopEv
// Demangled: glitch::collada::CTimelineControllerClone::getLoop(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getLoop(glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 76))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3e930 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone8getScaleEv
// Demangled: glitch::collada::CTimelineControllerClone::getScale(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getScale(glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 84))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3e950 (size: 32 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone8setScaleEf
// Demangled: glitch::collada::CTimelineControllerClone::setScale(float)
// ============================================================================
int glitch::collada::CTimelineControllerClone::setScale(
        glitch::collada::CTimelineControllerClone::Self *self,
        float a2)
{
  return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 6) + 80))(*((uint32_t *)self + 6), LODWORD(a2));
}


// ============================================================================
// Address:   0xd3e970 (size: 49 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone8setRangeEffb
// Demangled: glitch::collada::CTimelineControllerClone::setRange(float,float,bool)
// ============================================================================
int glitch::collada::CTimelineControllerClone::setRange(
        glitch::collada::CTimelineControllerClone::Self *self,
        float a2,
        float a3,
        bool a4)
{
  return (*(int (**)(uint32_t, uint32_t, uint32_t, bool))(**((uint32_t **)self + 6) + 88))(
           *((uint32_t *)self + 6),
           LODWORD(a2),
           LODWORD(a3),
           a4);
}


// ============================================================================
// Address:   0xd3e9b0 (size: 32 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone7setClipEi
// Demangled: glitch::collada::CTimelineControllerClone::setClip(int)
// ============================================================================
int glitch::collada::CTimelineControllerClone::setClip(glitch::collada::CTimelineControllerClone::Self *self, int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 6) + 20))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3e9d0 (size: 32 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerClone7setClipEPKc
// Demangled: glitch::collada::CTimelineControllerClone::setClip(char const*)
// ============================================================================
int glitch::collada::CTimelineControllerClone::setClip(
        glitch::collada::CTimelineControllerClone::Self *self,
        const char *a2)
{
  return (*(int (**)(uint32_t, const char *))(**((uint32_t **)self + 6) + 24))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3e9f0 (size: 32 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone12getClipIndexEPKc
// Demangled: glitch::collada::CTimelineControllerClone::getClipIndex(char const*)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getClipIndex(
        glitch::collada::CTimelineControllerClone::Self *self,
        const char *a2)
{
  return (*(int (**)(uint32_t, const char *))(**((uint32_t **)self + 6) + 28))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3ea10 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone12getClipCountEv
// Demangled: glitch::collada::CTimelineControllerClone::getClipCount(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getClipCount(glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 32))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3ea30 (size: 32 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone12getClipStartEi
// Demangled: glitch::collada::CTimelineControllerClone::getClipStart(int)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getClipStart(
        glitch::collada::CTimelineControllerClone::Self *self,
        int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 6) + 36))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3ea50 (size: 32 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone10getClipEndEi
// Demangled: glitch::collada::CTimelineControllerClone::getClipEnd(int)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getClipEnd(
        glitch::collada::CTimelineControllerClone::Self *self,
        int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 6) + 40))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3ea70 (size: 32 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone13getClipLengthEi
// Demangled: glitch::collada::CTimelineControllerClone::getClipLength(int)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getClipLength(
        glitch::collada::CTimelineControllerClone::Self *self,
        int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 6) + 44))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3ea90 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone19getCurrentClipStartEv
// Demangled: glitch::collada::CTimelineControllerClone::getCurrentClipStart(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getCurrentClipStart(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 48))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3eab0 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone17getCurrentClipEndEv
// Demangled: glitch::collada::CTimelineControllerClone::getCurrentClipEnd(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getCurrentClipEnd(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 52))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3ead0 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone20getCurrentClipLengthEv
// Demangled: glitch::collada::CTimelineControllerClone::getCurrentClipLength(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getCurrentClipLength(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 56))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3eaf0 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone19getCurrentClipIndexEv
// Demangled: glitch::collada::CTimelineControllerClone::getCurrentClipIndex(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getCurrentClipIndex(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 60))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3eb10 (size: 24 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone27getCurrentClipReferenceTimeEv
// Demangled: glitch::collada::CTimelineControllerClone::getCurrentClipReferenceTime(void)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getCurrentClipReferenceTime(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 64))(*((uint32_t *)self + 6));
}


// ============================================================================
// Address:   0xd3eb30 (size: 32 bytes)
// Symbol:    _ZNK6glitch7collada24CTimelineControllerClone11getClipNameEi
// Demangled: glitch::collada::CTimelineControllerClone::getClipName(int)const
// ============================================================================
int glitch::collada::CTimelineControllerClone::getClipName(
        glitch::collada::CTimelineControllerClone::Self *self,
        int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 6) + 68))(*((uint32_t *)self + 6), a2);
}


// ============================================================================
// Address:   0xd3eb50 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada6detail28CHardwareMatrixSkinTechnique16needOutputBufferEv
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::needOutputBuffer(void)const
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::needOutputBuffer()
{
  return 0;
}


// ============================================================================
// Address:   0xd3eb60 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada6detail28CHardwareMatrixSkinTechnique16needOutputBufferEj
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::needOutputBuffer(unsigned int)const
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::needOutputBuffer(unsigned int)
{
  return 0;
}


// ============================================================================
// Address:   0xd3eb70 (size: 14 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechnique6attachEPNS_5scene10ISceneNodeE
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::attach(glitch::scene::ISceneNode *)
// ============================================================================
glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *glitch::collada::detail::CHardwareMatrixSkinTechnique::attach(
        glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  return (glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *)(self);
}


// ============================================================================
// Address:   0xd3eb80 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada6detail22CSoftwareSkinTechnique16needOutputBufferEv
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::needOutputBuffer(void)const
// ============================================================================
int glitch::collada::detail::CSoftwareSkinTechnique::needOutputBuffer()
{
  return 1;
}


// ============================================================================
// Address:   0xd3eb90 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada6detail22CSoftwareSkinTechnique16needOutputBufferEj
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::needOutputBuffer(unsigned int)const
// ============================================================================
int glitch::collada::detail::CSoftwareSkinTechnique::needOutputBuffer(unsigned int)
{
  return 1;
}


// ============================================================================
// Address:   0xd3eba0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada6detail22CSoftwareSkinTechnique17checkAvailabilityERKNS_5video10STechniqueEj
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::checkAvailability(glitch::video::STechnique const&,unsigned int)const
// ============================================================================
int glitch::collada::detail::CSoftwareSkinTechnique::checkAvailability()
{
  return 1;
}


// ============================================================================
// Address:   0xd3ebb0 (size: 14 bytes)
// Symbol:    _ZN6glitch7collada6detail22CSoftwareSkinTechnique6attachEPNS_5scene10ISceneNodeE
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::attach(glitch::scene::ISceneNode *)
// ============================================================================
glitch::collada::detail::CSoftwareSkinTechnique::Self *glitch::collada::detail::CSoftwareSkinTechnique::attach(
        glitch::collada::detail::CSoftwareSkinTechnique::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  return (glitch::collada::detail::CSoftwareSkinTechnique::Self *)(self);
}


// ============================================================================
// Address:   0xd3ebc0 (size: 27 bytes)
// Symbol:    _ZN6glitch7collada6detail14ISkinTechniqueD2Ev
// Demangled: glitch::collada::detail::ISkinTechnique::~ISkinTechnique()
// ============================================================================
// Alternative name is '_ZN6glitch7collada6detail14ISkinTechniqueD1Ev'
void glitch::collada::detail::ISkinTechnique::Destroy(glitch::collada::detail::ISkinTechnique *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2071848);
}


// ============================================================================
// Address:   0xd3ebe0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada19CBillboardSceneNode7getTypeEv
// Demangled: glitch::collada::CBillboardSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CBillboardSceneNode::getType()
{
  return 1650811236;
}


// ============================================================================
// Address:   0xd3ebf0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada20CCameraFreeSceneNode7getTypeEv
// Demangled: glitch::collada::CCameraFreeSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CCameraFreeSceneNode::getType()
{
  return 1130717540;
}


// ============================================================================
// Address:   0xd3ec00 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada16CCameraSceneNode7getTypeEv
// Demangled: glitch::collada::CCameraSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CCameraSceneNode::getType()
{
  return 1667588452;
}


// ============================================================================
// Address:   0xd3ec10 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada16CCameraSceneNode6getUIDEv
// Demangled: glitch::collada::CCameraSceneNode::getUID(void)const
// ============================================================================
int glitch::collada::CCameraSceneNode::getUID(glitch::collada::CCameraSceneNode *self)
{
  return **((uint32_t **)self + 216);
}


// ============================================================================
// Address:   0xd3ec20 (size: 89 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNode7setSizeERKNS_4core11dimension2dIfEE
// Demangled: glitch::collada::CCoronasSceneNode::setSize(glitch::core::dimension2d<float> const&)
// ============================================================================
int glitch::collada::CCoronasSceneNode::setSize(int a1, uint32_t *a2)
{
  int result;
  int v3;

  result = a1;
  v3 = a2[1];
  *(uint32_t *)(a1 + 276) = *a2;
  *(uint32_t *)(a1 + 280) = v3;
  if ( *(float *)(a1 + 276) == 0.0 )
    *(uint32_t *)(a1 + 276) = 1065353216;
  if ( *(float *)(a1 + 280) == 0.0 )
    *(uint32_t *)(a1 + 280) = 1065353216;
  return result;
}


// ============================================================================
// Address:   0xd3ec80 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada17CCoronasSceneNode7getTypeEv
// Demangled: glitch::collada::CCoronasSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CCoronasSceneNode::getType()
{
  return 1936618083;
}


// ============================================================================
// Address:   0xd3ec90 (size: 14 bytes)
// Symbol:    _ZNK6glitch7collada17CCoronasSceneNode14getBoundingBoxEv
// Demangled: glitch::collada::CCoronasSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::collada::CCoronasSceneNode::getBoundingBox(glitch::collada::CCoronasSceneNode::Self *self)
{
  return (char *)self + 284;
}


// ============================================================================
// Address:   0xd3eca0 (size: 37 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNode14getCullingDataERNS_5scene20ICullingDataConsumerE
// Demangled: glitch::collada::CCoronasSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::collada::CCoronasSceneNode::getCullingData(
        glitch::collada::CCoronasSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::collada::CCoronasSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xd3ecd0 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch7collada17CCoronasSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xd3ecd0_23(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xd3ecd0_24(uint32_t *a1, int a2)
{
  return glitch::collada::CCoronasSceneNode::serializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 16), a2);
}


// ============================================================================
// Address:   0xd3ece0 (size: 163 bytes)
// Symbol:    _ZNK6glitch7collada17CCoronasSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::collada::CCoronasSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::collada::CCoronasSceneNode::serializeAttributes(uint32_t *a1, int a2)
{
  (*(void (**)(int, const char *, uint32_t, uint32_t))(*(uint32_t *)a2 + 100))(a2, "Width", a1[69], 0);
  (*(void (**)(int, const char *, uint32_t, uint32_t))(*(uint32_t *)a2 + 100))(a2, "Height", a1[70], 0);
  return (*(int (**)(int, const char *, uint32_t, uint32_t))(*(uint32_t *)a2 + 280))(a2, "VColor", a1[86], 0);
}


// ============================================================================
// Address:   0xd3ed90 (size: 15 bytes)
// Symbol:    _ZTv0_n20_N6glitch7collada17CCoronasSceneNode21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xd3ed90_25(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int g4_thunk_0xd3ed90_26(uint32_t *a1, int a2)
{
  return glitch::collada::CCoronasSceneNode::deserializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}


// ============================================================================
// Address:   0xd3eda0 (size: 164 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNode21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::collada::CCoronasSceneNode::deserializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int glitch::collada::CCoronasSceneNode::deserializeAttributes(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d3eda0)((uint32_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0xd3ee50 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada15CLightSceneNode6getUIDEv
// Demangled: glitch::collada::CLightSceneNode::getUID(void)const
// ============================================================================
int glitch::collada::CLightSceneNode::getUID(glitch::collada::CLightSceneNode::Self *self)
{
  return **((uint32_t **)self + 81);
}


// ============================================================================
// Address:   0xd3ee60 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada17CLODMeshSceneNode7getTypeEv
// Demangled: glitch::collada::CLODMeshSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CLODMeshSceneNode::getType()
{
  return 1818583396;
}


// ============================================================================
// Address:   0xd3ee70 (size: 34 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode6getUIDEv
// Demangled: glitch::collada::CMeshSceneNode::getUID(void)const
// ============================================================================
int glitch::collada::CMeshSceneNode::getUID(glitch::collada::CMeshSceneNode::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 65);
  if ( v1 != 0 )
    return *(uint32_t *)v1;
  else
    return *(uint32_t *)(*((uint32_t *)self + 66) + 8);
}


// ============================================================================
// Address:   0xd3eea0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode7getTypeEv
// Demangled: glitch::collada::CMeshSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CMeshSceneNode::getType()
{
  return 1835360612;
}


// ============================================================================
// Address:   0xd3eeb0 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode7setMeshERKN5boost13intrusive_ptrINS_5scene5IMeshEEE
// Demangled: glitch::collada::CMeshSceneNode::setMesh(boost::intrusive_ptr<glitch::scene::IMesh> const&)
// ============================================================================
void glitch::collada::CMeshSceneNode::setMesh()
{
  ;
}


// ============================================================================
// Address:   0xd3eec0 (size: 27 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode14getBoundingBoxEv
// Demangled: glitch::collada::CMeshSceneNode::getBoundingBox(void)const
// ============================================================================
int glitch::collada::CMeshSceneNode::getBoundingBox(glitch::collada::CMeshSceneNode::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 66) + 36))(*((uint32_t *)self + 66));
}


// ============================================================================
// Address:   0xd3eee0 (size: 52 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode11getMaterialEj
// Demangled: glitch::collada::CMeshSceneNode::getMaterial(unsigned int)const
// ============================================================================
namespace glitch { namespace collada { namespace CMeshSceneNode {
Self *getMaterial(Self *self, unsigned int a2, unsigned int a3)
{
  (*(void (**)(Self *, int, int))(**(uint32_t **)(a2 + 264) + 24))(self, (int)(uintptr_t)(*(uint32_t **)(a2 + 264)), (int)(uintptr_t)(a3));
  return self;
}
}}}

glitch::collada::CMeshSceneNode::Self *glitch::collada::CMeshSceneNode::getMaterial(
        glitch::collada::CMeshSceneNode::Self *self,
        unsigned int a2)
{
  return glitch::collada::CMeshSceneNode::getMaterial(self, a2, 0u);
}


// ============================================================================
// Address:   0xd3ef20 (size: 27 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode16getMaterialCountEv
// Demangled: glitch::collada::CMeshSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::collada::CMeshSceneNode::getMaterialCount(glitch::collada::CMeshSceneNode::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 66) + 16))(*((uint32_t *)self + 66));
}


// ============================================================================
// Address:   0xd3ef40 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode19getAutomaticCullingEPKv
// Demangled: glitch::collada::CMeshSceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::collada::CMeshSceneNode::getAutomaticCulling(glitch::collada::CMeshSceneNode::Self *self)
{
  return *((uint32_t *)self + 68);
}


// ============================================================================
// Address:   0xd3ef50 (size: 17 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode19setAutomaticCullingEPKvNS_5scene14E_CULLING_TYPEE
// Demangled: glitch::collada::CMeshSceneNode::setAutomaticCulling(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
int glitch::collada::CMeshSceneNode::setAutomaticCulling(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 272) = a3;
  return a1;
}


// ============================================================================
// Address:   0xd3ef70 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada28CModularSkinnedMeshSceneNode7getTypeEv
// Demangled: glitch::collada::CModularSkinnedMeshSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CModularSkinnedMeshSceneNode::getType()
{
  return 1298489700;
}


// ============================================================================
// Address:   0xd3ef80 (size: 20 bytes)
// Symbol:    _ZNK6glitch7collada14CRootSceneNode6getUIDEv
// Demangled: glitch::collada::CRootSceneNode::getUID(void)const
// ============================================================================
int glitch::collada::CRootSceneNode::getUID(glitch::collada::CRootSceneNode::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 72);
  result = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(v1 + 12);
  return result;
}


// ============================================================================
// Address:   0xd3efa0 (size: 34 bytes)
// Symbol:    _ZNK6glitch7collada14CRootSceneNode16getMaterialCountEv
// Demangled: glitch::collada::CRootSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::collada::CRootSceneNode::getMaterialCount(glitch::collada::CRootSceneNode::Self *self)
{
  glitch::collada::CRootSceneNode::Self *v1;
  int result;

  v1 = *((glitch::collada::CRootSceneNode::Self **)self + 86);
  for ( result = 0; (glitch::collada::CRootSceneNode::Self *)((char *)self + 344) != v1; ++result )
    v1 = *(glitch::collada::CRootSceneNode::Self **)v1;
  return result;
}


// ============================================================================
// Address:   0xd3efd0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada14CRootSceneNode7getTypeEv
// Demangled: glitch::collada::CRootSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CRootSceneNode::getType()
{
  return 1919246692;
}


// ============================================================================
// Address:   0xd3efe0 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada14CRootSceneNode19getAutomaticCullingEPKv
// Demangled: glitch::collada::CRootSceneNode::getAutomaticCulling(void const*)const
// ============================================================================
int glitch::collada::CRootSceneNode::getAutomaticCulling(glitch::collada::CRootSceneNode::Self *self)
{
  return *((uint32_t *)self + 99);
}


// ============================================================================
// Address:   0xd3eff0 (size: 17 bytes)
// Symbol:    _ZN6glitch7collada14CRootSceneNode19setAutomaticCullingEPKvNS_5scene14E_CULLING_TYPEE
// Demangled: glitch::collada::CRootSceneNode::setAutomaticCulling(void const*,glitch::scene::E_CULLING_TYPE)
// ============================================================================
int glitch::collada::CRootSceneNode::setAutomaticCulling(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 396) = a3;
  return a1;
}


// ============================================================================
// Address:   0xd3f010 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada10CSceneNode7getTypeEv
// Demangled: glitch::collada::CSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CSceneNode::getType()
{
  return 1852137828;
}


// ============================================================================
// Address:   0xd3f020 (size: 34 bytes)
// Symbol:    _ZNK6glitch7collada10CSceneNode6getUIDEv
// Demangled: glitch::collada::CSceneNode::getUID(void)const
// ============================================================================
void *glitch::collada::CSceneNode::getUID(glitch::collada::CSceneNode *self)
{
  int v1;
  void *result;

  v1 = *((uint32_t *)self + 77);
  result = &unk_1B15112;
  if ( v1 != 0 )
    return *(void **)v1;
  return result;
}


// ============================================================================
// Address:   0xd3f050 (size: 35 bytes)
// Symbol:    _ZNK6glitch7collada10CSceneNode10getScopeIDEv
// Demangled: glitch::collada::CSceneNode::getScopeID(void)const
// ============================================================================
void *glitch::collada::CSceneNode::getScopeID(glitch::collada::CSceneNode *self)
{
  int v1;
  void *result;

  v1 = *((uint32_t *)self + 77);
  result = &unk_1B15112;
  if ( v1 != 0 )
    return *(void **)(v1 + 8);
  return result;
}


// ============================================================================
// Address:   0xd3f080 (size: 35 bytes)
// Symbol:    _ZNK6glitch7collada10CSceneNode15getUserPropertyEv
// Demangled: glitch::collada::CSceneNode::getUserProperty(void)const
// ============================================================================
int glitch::collada::CSceneNode::getUserProperty(glitch::collada::CSceneNode *self)
{
  int v1;
  int v2;
  int result;
  int v4;

  v1 = *((uint32_t *)self + 77);
  if ( v1 == 0 )
    return 0;
  v2 = *(uint32_t *)(v1 + 72);
  result = 0;
  v4 = v1 + v2 + 72;
  if ( v2 != 0 )
    return v4;
  return result;
}


// ============================================================================
// Address:   0xd3f0b0 (size: 28 bytes)
// Symbol:    _ZNK6glitch7collada10CSceneNode18getUserPropertyStrEv
// Demangled: glitch::collada::CSceneNode::getUserPropertyStr(void)const
// ============================================================================
int glitch::collada::CSceneNode::getUserPropertyStr(glitch::collada::CSceneNode *self)
{
  int v1;
  int result;
  int v3;

  v1 = *((uint32_t *)self + 77);
  result = 0;
  if ( v1 != 0 )
  {
    v3 = *(uint32_t *)(v1 + 72);
    if ( v3 != 0 )
      return *(uint32_t *)(v1 + v3 + 72);
  }
  return result;
}


// ============================================================================
// Address:   0xd3f0d0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada21CSkinnedMeshSceneNode7getTypeEv
// Demangled: glitch::collada::CSkinnedMeshSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CSkinnedMeshSceneNode::getType()
{
  return 1936023908;
}


// ============================================================================
// Address:   0xd3f0e0 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode6getUIDEv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getUID(void)const
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::getUID(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  return **((uint32_t **)self + 72);
}


// ============================================================================
// Address:   0xd3f0f0 (size: 37 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode14getCullingDataERNS_5scene20ICullingDataConsumerE
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::getCullingData(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  return (*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::collada::CParticleSystemEmitterSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
           a2,
           self,
           0);
}


// ============================================================================
// Address:   0xd3f120 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode16getMaterialCountEv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getMaterialCount(void)const
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::getMaterialCount()
{
  return 1;
}


// ============================================================================
// Address:   0xd3f130 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode7getTypeEv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::getType()
{
  return 1734697316;
}


// ============================================================================
// Address:   0xd3f140 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode25getTransformedBoundingBoxEv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getTransformedBoundingBox(void)const
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::getTransformedBoundingBox(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  return *((uint32_t *)self + 73);
}


// ============================================================================
// Address:   0xd3f150 (size: 91 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode34onRegisterSceneNodeCompileInternalEPKv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::onRegisterSceneNodeCompileInternal(void const*)
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::onRegisterSceneNodeCompileInternal(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        const void *a2)
{
  (*(void (**)(uint32_t, glitch::collada::CParticleSystemEmitterSceneNode::Self *, const void *, char *, int, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 58) + 44) + 8))(
    *(uint32_t *)(*((uint32_t *)self + 58) + 44),
    self,
    a2,
    (char *)self + 296,
    1,
    9,
    0,
    0x7FFFFFFF);
  return 1;
}


// ============================================================================
// Address:   0xd3f1b0 (size: 29 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode21renderCompileInternalEPv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::renderCompileInternal(void *)
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::renderCompileInternal(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        void *a2)
{
  return (*(int (**)(glitch::collada::CParticleSystemEmitterSceneNode::Self *, void *))(*(uint32_t *)self + 8))(
           self,
           a2);
}


// ============================================================================
// Address:   0xd3f1d0 (size: 12 bytes)
// Symbol:    _ZN6glitch7collada15CForceSceneNode4bindEPNS0_31CParticleSystemEmitterSceneNodeE
// Demangled: glitch::collada::CForceSceneNode::bind(glitch::collada::CParticleSystemEmitterSceneNode *)
// ============================================================================
int glitch::collada::CForceSceneNode::bind()
{
  return -1;
}


// ============================================================================
// Address:   0xd3f1e0 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada15CForceSceneNode6getUIDEv
// Demangled: glitch::collada::CForceSceneNode::getUID(void)const
// ============================================================================
int glitch::collada::CForceSceneNode::getUID(glitch::collada::CForceSceneNode::Self *self)
{
  return **((uint32_t **)self + 71);
}


// ============================================================================
// Address:   0xd3f1f0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada15CForceSceneNode7getTypeEv
// Demangled: glitch::collada::CForceSceneNode::getType(void)const
// ============================================================================
int glitch::collada::CForceSceneNode::getType()
{
  return 1717920100;
}


// ============================================================================
// Address:   0xd3f200 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada15CForceSceneNode14renderInternalEPv
// Demangled: glitch::collada::CForceSceneNode::renderInternal(void *)
// ============================================================================
void glitch::collada::CForceSceneNode::renderInternal()
{
  ;
}


// ============================================================================
// Address:   0xd3f210 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch7collada15CForceSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xd3f210_27(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xd3f210_28(uint32_t *a1, int a2)
{
  return glitch::collada::CForceSceneNode::serializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 16), a2);
}


// ============================================================================
// Address:   0xd3f220 (size: 70 bytes)
// Symbol:    _ZNK6glitch7collada15CForceSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::collada::CForceSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::collada::CForceSceneNode::serializeAttributes(int a1, int a2)
{
  return (*(int (**)(int, const char *, uint32_t, uint32_t))(*(uint32_t *)a2 + 216))(
           a2,
           "isAbsolute",
           *(uint8_t *)(a1 + 288),
           0);
}


// ============================================================================
// Address:   0xd3f270 (size: 15 bytes)
// Symbol:    _ZTv0_n20_N6glitch7collada15CForceSceneNode21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xd3f270_29(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int g4_thunk_0xd3f270_30(uint32_t *a1, int a2)
{
  return glitch::collada::CForceSceneNode::deserializeAttributes((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}


// ============================================================================
// Address:   0xd3f280 (size: 57 bytes)
// Symbol:    _ZN6glitch7collada15CForceSceneNode21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::collada::CForceSceneNode::deserializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int glitch::collada::CForceSceneNode::deserializeAttributes(int a1, int a2)
{
  int result;

  result = (*(int (**)(int, const char *))(*(uint32_t *)a2 + 228))(a2, "isAbsolute");
  *(uint8_t *)(a1 + 288) = result;
  return result;
}


// ============================================================================
// Address:   0xd3f2c0 (size: 17 bytes)
// Symbol:    _ZN6glitch7collada15CForceSceneNode11setAbsoluteEb
// Demangled: glitch::collada::CForceSceneNode::setAbsolute(bool)
// ============================================================================
glitch::collada::CForceSceneNode::Self *glitch::collada::CForceSceneNode::setAbsolute(
        glitch::collada::CForceSceneNode::Self *self,
        bool a2)
{
  *((uint8_t *)self + 288) = a2;
  return self;
}


// ============================================================================
// Address:   0xd3f2e0 (size: 14 bytes)
// Symbol:    _ZN6glitch7collada13CAnimationSet19setMismatchBehaviorENS1_19E_MISMATCH_BEHAVIORE
// Demangled: glitch::collada::CAnimationSet::setMismatchBehavior(glitch::collada::CAnimationSet::E_MISMATCH_BEHAVIOR)
// ============================================================================
int glitch::collada::CAnimationSet::setMismatchBehavior(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) = a2;
  return a1;
}


// ============================================================================
// Address:   0xd3f2f0 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada13CAnimationSet19remAnimationLibraryERNS0_16CColladaDatabaseE
// Demangled: glitch::collada::CAnimationSet::remAnimationLibrary(glitch::collada::CColladaDatabase &)
// ============================================================================
void glitch::collada::CAnimationSet::remAnimationLibrary()
{
  ;
}


// ============================================================================
// Address:   0xd3f300 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada13CAnimationSet19remAnimationLibraryEi
// Demangled: glitch::collada::CAnimationSet::remAnimationLibrary(int)
// ============================================================================
void glitch::collada::CAnimationSet::remAnimationLibrary(int)
{
  ;
}


// ============================================================================
// Address:   0xd3f310 (size: 21 bytes)
// Symbol:    _ZN6glitch7collada20CDynamicAnimationSet10getChannelEj
// Demangled: glitch::collada::CDynamicAnimationSet::getChannel(unsigned int)
// ============================================================================
unsigned int glitch::collada::CDynamicAnimationSet::getChannel(
        glitch::collada::CDynamicAnimationSet::Self *self,
        unsigned int a2)
{
  return *((uint32_t *)self + 42) + 12 * a2;
}


// ============================================================================
// Address:   0xd3f330 (size: 21 bytes)
// Symbol:    _ZNK6glitch7collada20CDynamicAnimationSet10getChannelEj
// Demangled: glitch::collada::CDynamicAnimationSet::getChannel(unsigned int)const
// ============================================================================
unsigned int glitch::collada::CDynamicAnimationSet::getChannel(
        const glitch::collada::CDynamicAnimationSet::Self *self,
        unsigned int a2)
{
  return *((uint32_t *)self + 42) + 12 * a2;
}


// ============================================================================
// Address:   0xd3f350 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx13retrieveValueEPvS3_
// Demangled: glitch::collada::animation_track::CTextureTransformEx::retrieveValue(void *,void *)const
// ============================================================================
void glitch::collada::animation_track::CTextureTransformEx::retrieveValue()
{
  ;
}


// ============================================================================
// Address:   0xd3f360 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx12getValueSizeEv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getValueSize(void)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::getValueSize()
{
  return 20;
}


// ============================================================================
// Address:   0xd3f370 (size: 26 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx16getIdentityValueEPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getIdentityValue(void *)const
// ============================================================================
uint32_t *glitch::collada::animation_track::CTextureTransformEx::getIdentityValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        uint32_t *a2)
{
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 1065353216;
  a2[4] = 1065353216;
  return a2;
}


// ============================================================================
// Address:   0xd3f390 (size: 258 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx15getBlendedValueEPKvPKfiPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getBlendedValue(void const*,float const*,int,void *)const
// ============================================================================
void glitch::collada::animation_track::CTextureTransformEx::getBlendedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        float *a2,
        const float *a3,
        int a4,
        float *a5)
{
  float v5; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  int v9;
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm4_4
  float v14; // xmm2_4
  float v15; // xmm4_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19;
  float v20;

  if ( a4 <= 0 )
  {
    v5 = 0.0;
    v7 = 1.0;
    v8 = 0.0;
    v20 = 1.0;
    v18 = 0.0;
  }
  else
  {
    v5 = 0.0;
    v7 = 1.0;
    v8 = 0.0;
    v20 = 1.0;
    v9 = 0;
    v19 = 0.0;
    do
    {
      v10 = a3[v9++];
      v11 = a2[1] * v10;
      v12 = a2[3] * v10;
      v13 = *a2;
      v14 = a2[2];
      a2[1] = v11;
      a2[3] = v12;
      v15 = v13 * v10;
      v16 = v14 * v10;
      v17 = v10 * a2[4];
      v19 = v11 + v19;
      *a2 = v15;
      v8 = v8 + v15;
      a2[2] = v16;
      v5 = v5 + v16;
      a2[4] = v17;
      v7 = v7 + v17;
      v20 = v12 + v20;
      a2 += 5;
    }
    while ( v9 != a4 );
    v18 = v19;
  }
  a5[1] = v18;
  *a5 = v8;
  a5[2] = v5;
  a5[3] = v20;
  a5[4] = v7;
}


// ============================================================================
// Address:   0xd3f4a0 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx16getKeyBasedValueERKNS0_18SAnimationAccessorEiiifPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(glitch::collada::SAnimationAccessor const&,int,int,int,float,void *)const
// ============================================================================
void glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue()
{
  ;
}


// ============================================================================
// Address:   0xd3f4b0 (size: 9 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx16getKeyBasedValueERKNS0_18SAnimationAccessorEiiPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(glitch::collada::SAnimationAccessor const&,int,int,void *)const
// ============================================================================
void glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(int)
{
  ;
}


// ============================================================================
// Address:   0xd3f4c0 (size: 93 bytes)
// Symbol:    _ZN6glitch7collada25CSceneNodeAnimatorBlender10onUnbindExEPNS0_14CRootSceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorBlender::onUnbindEx(glitch::collada::CRootSceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorBlender::onUnbindEx(int a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;

  result = *(uint32_t *)(a1 + 64);
  if ( (int32_t)((*(uint32_t *)(a1 + 68) - result) >> 2) > 0 )
  {
    v4 = 0;
    v5 = (*(uint32_t *)(a1 + 68) - result) >> 2;
    while ( 1 )
    {
      v6 = *(uint32_t *)(result + 4 * v4++);
      result = (*(int (**)(int, int, int))(*(uint32_t *)v6 + 92))(v6, a2, a3);
      if ( v4 == v5 )
        break;
      result = *(uint32_t *)(a1 + 64);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd3f520 (size: 69 bytes)
// Symbol:    _ZN6glitch7collada25CSceneNodeAnimatorBlender22setAnimationDictionaryERKN5boost13intrusive_ptrINS0_20IAnimationDictionaryEEE
// Demangled: glitch::collada::CSceneNodeAnimatorBlender::setAnimationDictionary(boost::intrusive_ptr<glitch::collada::IAnimationDictionary> const&)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorBlender::setAnimationDictionary(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;

  result = *(uint32_t *)(a1 + 64);
  v3 = (*(uint32_t *)(a1 + 68) - result) >> 2;
  if ( v3 > 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(uint32_t *)(result + 4 * v4++);
      result = (*(int (**)(int, int))(*(uint32_t *)v5 + 100))(v5, a2);
      if ( v4 == v3 )
        break;
      result = *(uint32_t *)(a1 + 64);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd3f570 (size: 26 bytes)
// Symbol:    _ZN6glitch7collada25CSceneNodeAnimatorBlender15getAnimationSetEv
// Demangled: glitch::collada::CSceneNodeAnimatorBlender::getAnimationSet(void)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorBlender::getAnimationSet(
        glitch::collada::CSceneNodeAnimatorBlender::Self *self)
{
  return (*(int (**)(uint32_t))(***((uint32_t ***)self + 16) + 84))(**((uint32_t **)self + 16));
}


// ============================================================================
// Address:   0xd3f590 (size: 26 bytes)
// Symbol:    _ZNK6glitch7collada25CSceneNodeAnimatorBlender9getLengthEv
// Demangled: glitch::collada::CSceneNodeAnimatorBlender::getLength(void)const
// ============================================================================
int glitch::collada::CSceneNodeAnimatorBlender::getLength(glitch::collada::CSceneNodeAnimatorBlender::Self *self)
{
  return (*(int (**)(uint32_t))(***((uint32_t ***)self + 16) + 72))(**((uint32_t **)self + 16));
}


// ============================================================================
// Address:   0xd3f5b0 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada25CSceneNodeAnimatorBlender17getAnimationValueEifPv
// Demangled: glitch::collada::CSceneNodeAnimatorBlender::getAnimationValue(int,float,void *)
// ============================================================================
void glitch::collada::CSceneNodeAnimatorBlender::getAnimationValue()
{
  ;
}


// ============================================================================
// Address:   0xd3f5c0 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet10onUnbindExEPNS0_14CRootSceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSet::onUnbindEx(glitch::collada::CRootSceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
void glitch::collada::CSceneNodeAnimatorSet::onUnbindEx()
{
  ;
}


// ============================================================================
// Address:   0xd3f5d0 (size: 93 bytes)
// Symbol:    _ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender10onUnbindExEPNS0_14CRootSceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSynchronizedBlender::onUnbindEx(glitch::collada::CRootSceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSynchronizedBlender::onUnbindEx(int a1, int a2, int a3)
{
  int result;
  int v4;
  int v5;
  int v6;

  result = *(uint32_t *)(a1 + 64);
  if ( (int32_t)((*(uint32_t *)(a1 + 68) - result) >> 2) > 0 )
  {
    v4 = 0;
    v5 = (*(uint32_t *)(a1 + 68) - result) >> 2;
    while ( 1 )
    {
      v6 = *(uint32_t *)(result + 4 * v4++);
      result = (*(int (**)(int, int, int))(*(uint32_t *)v6 + 92))(v6, a2, a3);
      if ( v4 == v5 )
        break;
      result = *(uint32_t *)(a1 + 64);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd3f630 (size: 69 bytes)
// Symbol:    _ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender22setAnimationDictionaryERKN5boost13intrusive_ptrINS0_20IAnimationDictionaryEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSynchronizedBlender::setAnimationDictionary(boost::intrusive_ptr<glitch::collada::IAnimationDictionary> const&)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSynchronizedBlender::setAnimationDictionary(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;

  result = *(uint32_t *)(a1 + 64);
  v3 = (*(uint32_t *)(a1 + 68) - result) >> 2;
  if ( v3 > 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(uint32_t *)(result + 4 * v4++);
      result = (*(int (**)(int, int))(*(uint32_t *)v5 + 100))(v5, a2);
      if ( v4 == v3 )
        break;
      result = *(uint32_t *)(a1 + 64);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd3f680 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender17getAnimationValueEifPv
// Demangled: glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getAnimationValue(int,float,void *)
// ============================================================================
void glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getAnimationValue()
{
  ;
}


// ============================================================================
// Address:   0xd3f690 (size: 12 bytes)
// Symbol:    _ZN6glitch7collada37CSceneNodeAnimatorSynchronizedBlender15getAnimationSetEv
// Demangled: glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getAnimationSet(void)
// ============================================================================
char *glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getAnimationSet(
        glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self)
{
  return (char *)self + 84;
}


// ============================================================================
// Address:   0xd3f6a0 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada37CSceneNodeAnimatorSynchronizedBlender9getLengthEv
// Demangled: glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getLength(void)const
// ============================================================================
long double glitch::collada::CSceneNodeAnimatorSynchronizedBlender::getLength(
        glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *self)
{
  return *((float *)self + 22);
}


// ============================================================================
// Address:   0xd3f6b0 (size: 63 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimator8onUnbindEPNS_5scene10ISceneNodeE
// Demangled: glitch::collada::ISceneNodeAnimator::onUnbind(glitch::scene::ISceneNode *)
// ============================================================================
int glitch::collada::ISceneNodeAnimator::onUnbind(
        glitch::collada::ISceneNodeAnimator::Self *self,
        glitch::scene::ISceneNode::Self *a2)
{
  (*(void (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)a2 + 212))(a2);
  return (*(int (**)(glitch::collada::ISceneNodeAnimator::Self *, glitch::scene::ISceneNode::Self *, char *))(*(uint32_t *)self + 92))(
           self,
           a2,
           (char *)self + 16);
}


// ============================================================================
// Address:   0xd3f6f0 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimator8onBindExEPNS_5scene10ISceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::ISceneNodeAnimator::onBindEx(glitch::scene::ISceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
void glitch::collada::ISceneNodeAnimator::onBindEx()
{
  ;
}


// ============================================================================
// Address:   0xd3f700 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimator10onUnbindExEPNS0_14CRootSceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::ISceneNodeAnimator::onUnbindEx(glitch::collada::CRootSceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
void glitch::collada::ISceneNodeAnimator::onUnbindEx()
{
  ;
}


// ============================================================================
// Address:   0xd3f710 (size: 36 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimator11animateNodeEPNS_5scene10ISceneNodeEf
// Demangled: glitch::collada::ISceneNodeAnimator::animateNode(glitch::scene::ISceneNode *,float)
// ============================================================================
int glitch::collada::ISceneNodeAnimator::animateNode(
        glitch::collada::ISceneNodeAnimator::Self *self,
        glitch::scene::ISceneNode::Self *a2,
        float a3)
{
  return (*(int (**)(glitch::collada::ISceneNodeAnimator::Self *, uint32_t, char *))(*(uint32_t *)self + 96))(
           self,
           LODWORD(a3),
           (char *)self + 16);
}


// ============================================================================
// Address:   0xd3f740 (size: 38 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimator10updateTimeEf
// Demangled: glitch::collada::ISceneNodeAnimator::updateTime(float)
// ============================================================================
int glitch::collada::ISceneNodeAnimator::updateTime(glitch::collada::ISceneNodeAnimator::Self *self, float a2)
{
  uint32_t *v2;

  v2 = (uint32_t *)(*(int (**)(glitch::collada::ISceneNodeAnimator::Self *))(*(uint32_t *)self + 68))(self);
  return (**(int (***)(uint32_t, uint32_t))*v2)(*v2, LODWORD(a2));
}


// ============================================================================
// Address:   0xd3f770 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada18ISceneNodeAnimator9getLengthEv
// Demangled: glitch::collada::ISceneNodeAnimator::getLength(void)const
// ============================================================================
long double glitch::collada::ISceneNodeAnimator::getLength(glitch::collada::ISceneNodeAnimator::Self *self)
{
  return *((float *)self + 6);
}


// ============================================================================
// Address:   0xd3f780 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimator22setAnimationDictionaryERKN5boost13intrusive_ptrINS0_20IAnimationDictionaryEEE
// Demangled: glitch::collada::ISceneNodeAnimator::setAnimationDictionary(boost::intrusive_ptr<glitch::collada::IAnimationDictionary> const&)
// ============================================================================
void glitch::collada::ISceneNodeAnimator::setAnimationDictionary()
{
  ;
}


// ============================================================================
// Address:   0xd3f790 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada20IAnimationDictionaryD1Ev
// Demangled: g4_thunk_0xd3f790_31()
// ============================================================================
void g4_thunk_0xd3f790_32(
        glitch::collada::IAnimationDictionary::Self *self)
{
  glitch::collada::IAnimationDictionary::Destroy((glitch::collada::IAnimationDictionary::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd3f7a0 (size: 39 bytes)
// Symbol:    _ZN6glitch7collada20IAnimationDictionaryD1Ev
// Demangled: glitch::collada::IAnimationDictionary::~IAnimationDictionary()
// ============================================================================
void glitch::collada::IAnimationDictionary::Destroy(glitch::collada::IAnimationDictionary::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20790CC);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)&off_20483C0;
}


// ============================================================================
// Address:   0xd3f7d0 (size: 50 bytes)
// Symbol:    _ZNK6glitch7collada20CAnimationDictionary18getAnimationClipIDEPKc
// Demangled: glitch::collada::CAnimationDictionary::getAnimationClipID(char const*)const
// ============================================================================
int glitch::collada::CAnimationDictionary::getAnimationClipID(
        glitch::collada::CAnimationDictionary::Self *self,
        const char *a2)
{
  int v2;
  int v3;

  v2 = (*(int (**)(glitch::collada::CAnimationDictionary::Self *, const char *))(*(uint32_t *)self + 8))(self, a2);
  v3 = 0;
  if ( v2 != -1 )
    return *((uint32_t *)self + 10) + 8 * v2;
  return v3;
}


// ============================================================================
// Address:   0xd3f810 (size: 15 bytes)
// Symbol:    _ZNK6glitch7collada20CAnimationDictionary18getAnimationClipIDEi
// Demangled: glitch::collada::CAnimationDictionary::getAnimationClipID(int)const
// ============================================================================
int glitch::collada::CAnimationDictionary::getAnimationClipID(
        glitch::collada::CAnimationDictionary::Self *self,
        int a2)
{
  return *((uint32_t *)self + 10) + 8 * a2;
}


// ============================================================================
// Address:   0xd3f820 (size: 25 bytes)
// Symbol:    _ZN6glitch7collada28CParametricControllerBlender9setWeightEif
// Demangled: glitch::collada::CParametricControllerBlender::setWeight(int,float)
// ============================================================================
int glitch::collada::CParametricControllerBlender::setWeight(
        glitch::collada::CParametricControllerBlender::Self *self,
        int a2,
        float a3)
{
  int result;

  result = *((uint32_t *)self + 7) + 24 * a2;
  *(float *)(result + 12) = a3;
  return result;
}


// ============================================================================
// Address:   0xd3f840 (size: 12 bytes)
// Symbol:    _ZNK6glitch7collada28CParametricControllerBlender8getWidthEv
// Demangled: glitch::collada::CParametricControllerBlender::getWidth(void)const
// ============================================================================
int glitch::collada::CParametricControllerBlender::getWidth(
        glitch::collada::CParametricControllerBlender::Self *self)
{
  return *((uint32_t *)self + 6);
}


// ============================================================================
// Address:   0xd3f850 (size: 9 bytes)
// Symbol:    _ZN6glitch7collada28CParametricControllerBlender14getClipWeightsERKNS_4core8vector3dIfEEPNS0_11SClipWeightEPS4_
// Demangled: glitch::collada::CParametricControllerBlender::getClipWeights(glitch::core::vector3d<float> const&,glitch::collada::SClipWeight *,glitch::core::vector3d<float>*)
// ============================================================================
int glitch::collada::CParametricControllerBlender::getClipWeights()
{
  return 0;
}


// ============================================================================
// Address:   0xd3f860 (size: 33 bytes)
// Symbol:    _ZNK6glitch7collada21IParametricController8getWidthEv
// Demangled: glitch::collada::IParametricController::getWidth(void)const
// ============================================================================
int glitch::collada::IParametricController::getWidth(glitch::collada::IParametricController::Self *self)
{
  unsigned int v1;
  int result;

  v1 = *((uint32_t *)self + 2);
  result = 0;
  if ( v1 <= 4 )
    return dword_1CA8888[v1];
  return result;
}


// ============================================================================
// Address:   0xd3f890 (size: 262 bytes)
// Symbol:    _ZNK6glitch7collada21CSkinnedMeshSceneNode25getAbsoluteTransformationEv
// Demangled: glitch::collada::CSkinnedMeshSceneNode::getAbsoluteTransformation(void)const
// ============================================================================
char *glitch::collada::CSkinnedMeshSceneNode::getAbsoluteTransformation(
        glitch::collada::CSkinnedMeshSceneNode *self)
{
  uint32_t *mesh = *((uint32_t **)self + 66);
  void (*v1)(uint32_t *, uint32_t *, int) = *(void (**)(uint32_t *, uint32_t *, int))(*mesh + 116);
  uint32_t v3[19];

  int absTf = (int)(uintptr_t)glitch::scene::ISceneNode::getAbsoluteTransformation((glitch::scene::ISceneNode::Self *)self);
  v1(v3, mesh, absTf);
  std::memcpy((char *)self + 276, v3, 64);
  return (char *)self + 276;
}


// ============================================================================
// Address:   0xd3f9a0 (size: 34 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode21onChangedSceneManagerEv
// Demangled: glitch::collada::CMeshSceneNode::onChangedSceneManager(void)
// ============================================================================
int glitch::collada::CMeshSceneNode::onChangedSceneManager(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::scene::ISceneNode::onChangedSceneManager((glitch::scene::ISceneNode::Self *)self); return 0;
}


// ============================================================================
// Address:   0xd3f9d0 (size: 15 bytes)
// Symbol:    _ZTv0_n16_NK6glitch7collada14CRootSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xd3f9d0_33(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int g4_thunk_0xd3f9d0_34(
        glitch::scene::ISceneNode::Self *a1,
        int a2,
        int a3)
{
  return glitch::collada::CRootSceneNode::serializeAttributes(
           (glitch::scene::ISceneNode::Self *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)),
           a2,
           a3);
}


// ============================================================================
// Address:   0xd3f9e0 (size: 119 bytes)
// Symbol:    _ZNK6glitch7collada14CRootSceneNode19serializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::collada::CRootSceneNode::serializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)const
// ============================================================================
int glitch::collada::CRootSceneNode::serializeAttributes(glitch::scene::ISceneNode::Self *a1, int a2, int a3)
{
  int v3;
  int v4;

  glitch::scene::ISceneNode::serializeAttributes(a1, a2, a3);
  v3 = *((uint32_t *)a1 + 72);
  v4 = 0;
  if ( v3 != 0 )
    v4 = *(uint32_t *)(v3 + 12);
  return (*(int (**)(int, const char *, int, uint32_t))(*(uint32_t *)a2 + 124))(a2, "Source", v4, 0);
}


// ============================================================================
// Address:   0xd3fa60 (size: 15 bytes)
// Symbol:    _ZTv0_n20_N6glitch7collada14CRootSceneNode21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: g4_thunk_0xd3fa60_35(glitch::io::IAttributes::Self *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int g4_thunk_0xd3fa60_36(uint32_t *a1, int a2, int a3)
{
  return glitch::collada::CRootSceneNode::deserializeAttributes((int)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 20)), a2, a3);
}


// ============================================================================
// Address:   0xd3fa70 (size: 50 bytes)
// Symbol:    _ZN6glitch7collada14CRootSceneNode21deserializeAttributesEPNS_2io11IAttributesEPNS2_26SAttributeReadWriteOptionsE
// Demangled: glitch::collada::CRootSceneNode::deserializeAttributes(glitch::io::IAttributes *,glitch::io::SAttributeReadWriteOptions *)
// ============================================================================
int glitch::collada::CRootSceneNode::deserializeAttributes(int a1, int a2, int a3)
{
  return glitch::scene::ISceneNode::deserializeAttributes(a1, a2, a3);
}


// ============================================================================
// Address:   0xd3fab0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada20IAnimationDictionaryD0Ev
// Demangled: g4_thunk_0xd3fab0_37()
// ============================================================================
void g4_thunk_0xd3fab0_38(
        glitch::collada::IAnimationDictionary::Self *self)
{
  glitch::collada::IAnimationDictionary::Destroy((glitch::collada::IAnimationDictionary::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd3fac0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada20IAnimationDictionaryD0Ev
// Demangled: glitch::collada::IAnimationDictionary::~IAnimationDictionary()
// ============================================================================
void glitch::collada::IAnimationDictionary::DestroyDeleting(glitch::collada::IAnimationDictionary::Self *self)
{
  glitch::collada::IAnimationDictionary::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd3fb00 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada6detail14ISkinTechniqueD0Ev
// Demangled: glitch::collada::detail::ISkinTechnique::~ISkinTechnique()
// ============================================================================
void glitch::collada::detail::ISkinTechnique::Destroy_D0(glitch::collada::detail::ISkinTechnique *self)
{
  glitch::collada::detail::ISkinTechnique::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd3fb40 (size: 119 bytes)
// Symbol:    _ZN6glitch7collada21IAnimationSetTemplateD2Ev
// Demangled: glitch::collada::IAnimationSetTemplate::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada21IAnimationSetTemplateD1Ev'
void glitch::collada::IAnimationSetTemplate::Destroy(
        glitch::collada::IAnimationSetTemplate::Self *self)
{
  int v1;
  glitch::core::Self *v2;
  glitch::core::Self *v3;
  int v4;
  void *v5;
  void *v6;

  v1 = *((uint32_t *)self + 2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2077E28);
  v2 = *((glitch::core::Self **)self + 1);
  v3 = v2;
  if ( (unsigned int)(v1 - (uint32_t)(uintptr_t)v2) >> 2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(void **)(*((uint32_t *)v2 + v4) + 12);
      if ( v5 != nullptr )
      {
        operator delete(v5);
        v3 = *((glitch::core::Self **)self + 1);
        v1 = *((uint32_t *)self + 2);
      }
      if ( ++v4 >= (unsigned int)((v1 - (int)(uintptr_t)v3) >> 2) )
        break;
      v2 = v3;
    }
  }
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    glitch::core::releaseProcessBuffer(v3, v6);
}


// ============================================================================
// Address:   0xd3fbc0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada21IAnimationSetTemplateD0Ev
// Demangled: glitch::collada::IAnimationSetTemplate::Destroy()
// ============================================================================
void glitch::collada::IAnimationSetTemplate::DestroyDeleting(glitch::collada::IAnimationSetTemplate::Self *self)
{
  glitch::collada::IAnimationSetTemplate::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd3fc00 (size: 45 bytes)
// Symbol:    _ZN6glitch7collada35CAnimationSetTransformationTemplateD2Ev
// Demangled: glitch::collada::CAnimationSetTransformationTemplate::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada35CAnimationSetTransformationTemplateD1Ev'
void glitch::collada::CAnimationSetTransformationTemplate::Destroy(
        glitch::collada::CAnimationSetTransformationTemplate::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2077D90);
  glitch::collada::IAnimationSetTemplate::Destroy((glitch::collada::IAnimationSetTemplate::Self *)(self));
}


// ============================================================================
// Address:   0xd3fc30 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada35CAnimationSetTransformationTemplateD0Ev
// Demangled: glitch::collada::CAnimationSetTransformationTemplate::Destroy()
// ============================================================================
void glitch::collada::CAnimationSetTransformationTemplate::DestroyDeleting(glitch::collada::CAnimationSetTransformationTemplate::Self *self)
{
  glitch::collada::CAnimationSetTransformationTemplate::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd3fc70 (size: 262 bytes)
// Symbol:    _ZN6glitch7collada35CAnimationSetTransformationTemplate16isAnimationExistEPKNS0_8SChannelE
// Demangled: glitch::collada::CAnimationSetTransformationTemplate::isAnimationExist(glitch::collada::SChannel const*)
// ============================================================================
int glitch::collada::CAnimationSetTransformationTemplate::isAnimationExist(int a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  const char *s2;
  int v8;
  char *s1;

  result = 0;
  v3 = *(uint32_t *)(a1 + 4);
  if ( (unsigned int)(*(uint32_t *)(a1 + 8) - v3) >> 2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        s1 = *(char **)(*(uint32_t *)(v3 + 4 * v4) + 8);
        s2 = (const char *)(*(int (**)(char *))(*(uint32_t *)s1 + 96))(s1);
        v8 = strcmp(*(const char **)a2, s2);
        if ( v8 != 0 || *(uint32_t *)(a2 + 4) > 0xDu )
          goto LABEL_10;
        LOBYTE(v8) = 1;
        v5 = v8 << ((*(uint32_t *)(a2 + 4)) & 31);
        if ( (v5 & 0x3C00) == 0 )
          break;
        v3 = *(uint32_t *)(a1 + 4);
        v6 = *(uint32_t *)(v3 + 4 * v4);
        if ( *(uint32_t *)(v6 + 4) == 10 )
        {
LABEL_14:
          *(uint8_t *)v6 = 1;
          return 1;
        }
LABEL_8:
        if ( ++v4 >= (unsigned int)((*(uint32_t *)(a1 + 8) - v3) >> 2) )
          return 0;
      }
      if ( (v5 & 0x3E0) != 0 )
      {
        v3 = *(uint32_t *)(a1 + 4);
        v6 = *(uint32_t *)(v3 + 4 * v4);
        if ( *(uint32_t *)(v6 + 4) == 5 )
          goto LABEL_14;
        goto LABEL_8;
      }
      if ( (v5 & 0x1E) != 0 )
      {
        v3 = *(uint32_t *)(a1 + 4);
        v6 = *(uint32_t *)(v3 + 4 * v4);
        if ( *(uint32_t *)(v6 + 4) == 1 )
          goto LABEL_14;
        goto LABEL_8;
      }
LABEL_10:
      v3 = *(uint32_t *)(a1 + 4);
      if ( ++v4 >= (unsigned int)((*(uint32_t *)(a1 + 8) - v3) >> 2) )
        return 0;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd3fdd0 (size: 96 bytes)
// Symbol:    _ZNK6glitch7collada35CAnimationSetTransformationTemplate15getDefaultValueEPKNS0_8SChannelEPPv
// Demangled: glitch::collada::CAnimationSetTransformationTemplate::getDefaultValue(glitch::collada::SChannel const*,void **)const
// ============================================================================
int glitch::collada::CAnimationSetTransformationTemplate::getDefaultValue(int a1, int a2, int a3)
{
  int result;
  int v4;

  result = 0;
  v4 = *(uint32_t *)(a1 + 4);
  if ( v4 != *(uint32_t *)(a1 + 8) )
  {
    while ( 1 )
    {
      result = glitch::collada::CColladaDatabase::getDefaultValue(
                 (glitch::collada::CColladaDatabase::Self *)(*(uint32_t *)(*(uint32_t *)v4 + 8) + 288),
                 a2,
                 a3);
      if ( (uint8_t)result != 0 )
        break;
      v4 += 4;
      if ( *(uint32_t *)(a1 + 8) == v4 )
        return result;
    }
    return 1;
  }
  return result;
}


// ============================================================================
// Address:   0xd3fe30 (size: 161 bytes)
// Symbol:    _ZN6glitch7collada19CWindForceSceneNode4bindEPNS0_31CParticleSystemEmitterSceneNodeE
// Demangled: glitch::collada::CWindForceSceneNode::bind(glitch::collada::CParticleSystemEmitterSceneNode *)
// ============================================================================
int glitch::collada::CWindForceSceneNode::bind(
        glitch::collada::CWindForceSceneNode::Self *self,
        glitch::collada::CParticleSystemEmitterSceneNode::Self *a2)
{
  int v2;
  glitch::collada::ps::IForce::Self *v3;

  v2 = *((uint32_t *)a2 + 71);
  v3 = (glitch::collada::ps::IForce::Self *)operator new(0x10u);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079330);
  *((uint32_t *)v3 + 1) = (uint32_t)(uintptr_t)((char *)self + 292);
  *((uint32_t *)v3 + 2) = 0;
  glitch::collada::ps::CWind::Construct((uint32_t *)v3 + 3, (int)(uintptr_t)self + 292);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079430);
  return glitch::collada::ps::CParticleSystemForcesModel::addPForce(
           (glitch::collada::ps::CParticleSystemForcesModel::Self *)(v2 + 616),
           v3);
}


// ============================================================================
// Address:   0xd3fee0 (size: 161 bytes)
// Symbol:    _ZN6glitch7collada21CVortexForceSceneNode4bindEPNS0_31CParticleSystemEmitterSceneNodeE
// Demangled: glitch::collada::CVortexForceSceneNode::bind(glitch::collada::CParticleSystemEmitterSceneNode *)
// ============================================================================
int glitch::collada::CVortexForceSceneNode::bind(
        glitch::collada::CVortexForceSceneNode::Self *self,
        glitch::collada::CParticleSystemEmitterSceneNode::Self *a2)
{
  int v2;
  glitch::collada::ps::IForce::Self *v3;

  v2 = *((uint32_t *)a2 + 71);
  v3 = (glitch::collada::ps::IForce::Self *)operator new(0x10u);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079330);
  *((uint32_t *)v3 + 1) = (uint32_t)(uintptr_t)((char *)self + 292);
  *((uint32_t *)v3 + 2) = 0;
  glitch::collada::ps::CVortex::Construct((uint32_t *)v3 + 3, (int)(uintptr_t)self + 292);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_20793F0);
  return glitch::collada::ps::CParticleSystemForcesModel::addPForce(
           (glitch::collada::ps::CParticleSystemForcesModel::Self *)(v2 + 616),
           v3);
}


// ============================================================================
// Address:   0xd3ff90 (size: 161 bytes)
// Symbol:    _ZN6glitch7collada22CGravityForceSceneNode4bindEPNS0_31CParticleSystemEmitterSceneNodeE
// Demangled: glitch::collada::CGravityForceSceneNode::bind(glitch::collada::CParticleSystemEmitterSceneNode *)
// ============================================================================
int glitch::collada::CGravityForceSceneNode::bind(
        glitch::collada::CGravityForceSceneNode::Self *self,
        glitch::collada::CParticleSystemEmitterSceneNode::Self *a2)
{
  int v2;
  glitch::collada::ps::IForce::Self *v3;

  v2 = *((uint32_t *)a2 + 71);
  v3 = (glitch::collada::ps::IForce::Self *)operator new(0x10u);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079330);
  *((uint32_t *)v3 + 1) = (uint32_t)(uintptr_t)((char *)self + 292);
  *((uint32_t *)v3 + 2) = 0;
  glitch::collada::ps::CGravity::Construct((uint32_t *)v3 + 3, (int)(uintptr_t)self + 292);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079398);
  return glitch::collada::ps::CParticleSystemForcesModel::addPForce(
           (glitch::collada::ps::CParticleSystemForcesModel::Self *)(v2 + 616),
           v3);
}


// ============================================================================
// Address:   0xd40040 (size: 295 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode14getBoundingBoxEv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getBoundingBox(void)const
// ============================================================================
int *glitch::collada::CParticleSystemEmitterSceneNode::getBoundingBox(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  float *v1;
  float v2; // xmm7_4
  float v3; // xmm6_4
  int v4; // xmm4_4
  int v5; // xmm2_4
  int v6; // xmm3_4
  int v7; // xmm0_4
  int v8; // xmm1_4
  float v10;

  if ( byte_20E0450 == 0 && _cxa_guard_acquire((__guard *)&byte_20E0450) != 0 )
  {
    dword_20E0460 = 2139095039;
    dword_20E0464 = 2139095039;
    dword_20E0468 = 2139095039;
    dword_20E046C = -8388609;
    dword_20E0470 = -8388609;
    dword_20E0474 = -8388609;
    _cxa_guard_release((__guard *)&byte_20E0450);
  }
  v1 = *((float **)self + 73);
  v2 = *((float *)self + 16);
  v3 = *((float *)self + 17);
  v10 = *((float *)self + 18);
  *(float *)&v4 = v1[4] - v3;
  *(float *)&v5 = *v1 - v2;
  *(float *)&v6 = v1[5] - v10;
  *(float *)&v7 = v1[2] - v10;
  *(float *)&v8 = v1[1] - v3;
  *(float *)&dword_20E046C = v1[3] - v2;
  dword_20E0470 = v4;
  dword_20E0460 = v5;
  dword_20E0474 = v6;
  dword_20E0468 = v7;
  dword_20E0464 = v8;
  return (int *)(&dword_20E0460);
}


// ============================================================================
// Address:   0xd40170 (size: 161 bytes)
// Symbol:    _ZN6glitch7collada24CDeflectorForceSceneNode4bindEPNS0_31CParticleSystemEmitterSceneNodeE
// Demangled: glitch::collada::CDeflectorForceSceneNode::bind(glitch::collada::CParticleSystemEmitterSceneNode *)
// ============================================================================
int glitch::collada::CDeflectorForceSceneNode::bind(
        glitch::collada::CDeflectorForceSceneNode::Self *self,
        glitch::collada::CParticleSystemEmitterSceneNode::Self *a2)
{
  int v2;
  glitch::collada::ps::IForce::Self *v3;

  v2 = *((uint32_t *)a2 + 71);
  v3 = (glitch::collada::ps::IForce::Self *)operator new(0x50u);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079330);
  *((uint32_t *)v3 + 1) = (uint32_t)(uintptr_t)((char *)self + 292);
  *((uint32_t *)v3 + 2) = 1;
  glitch::collada::ps::CDeflector::Construct((int)(uintptr_t)v3 + 12, (int)(uintptr_t)self + 292);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2079348);
  return glitch::collada::ps::CParticleSystemForcesModel::addPForce(
           (glitch::collada::ps::CParticleSystemForcesModel::Self *)(v2 + 616),
           v3);
}


// ============================================================================
// Address:   0xd40220 (size: 74 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechnique27onPrepareBufferForRenderingENS0_21E_PREPARE_BUFFER_STEPEjPNS_5video12IVideoDriverERNS0_11SSkinBufferEPNS_5scene11CMeshBufferE
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::onPrepareBufferForRendering(glitch::collada::E_PREPARE_BUFFER_STEP,unsigned int,glitch::video::IVideoDriver *,glitch::collada::SSkinBuffer &,glitch::scene::CMeshBuffer *)
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::onPrepareBufferForRendering(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  if ( a2 == 1 )
    (*(void (**)(int, int, int, int))(*(uint32_t *)a1 + 20))(a1, a3, a5, a6);
  return 16;
}


// ============================================================================
// Address:   0xd40270 (size: 135 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode9preRenderEb
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::preRender(bool)
// ============================================================================
uint8_t *glitch::collada::CParticleSystemEmitterSceneNode::preRender(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        bool a2)
{
  uint8_t *result;

  result = (uint8_t *)(*(int (**)(uint32_t, int))(**((uint32_t **)self + 71) + 12))(*((uint32_t *)self + 71), 86);
  if ( *result != 0 )
  {
    glitch::collada::ps::CParticleSystemRenderDataModel::updateRenderData((glitch::collada::ps::CParticleSystemRenderDataModel::Self *)(*((uint32_t *)self + 71) + 468));
    return (uint8_t *)glitch::collada::ps::CParticleSystemRenderDataModel::registerForRendering(
                      (glitch::collada::ps::CParticleSystemRenderDataModel::Self *)(*((uint32_t *)self + 71) + 468),
                      a2);
  }
  return result;
}


// ============================================================================
// Address:   0xd40300 (size: 130 bytes)
// Symbol:    _ZN6glitch7collada19CWindForceSceneNode11setAbsoluteEb
// Demangled: glitch::collada::CWindForceSceneNode::setAbsolute(bool)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::collada::CWindForceSceneNode::setAbsolute(
        glitch::scene::ISceneNode::Self **self,
        bool a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *result;

  glitch::collada::CForceSceneNode::setAbsolute((glitch::collada::CForceSceneNode::Self *)self, a2);
  v2 = (int)(uintptr_t)*(self + 52);
  if ( v2 != 0 )
  {
    if ( *((uint8_t *)self + 288) != 0 )
      result = (glitch::scene::ISceneNode::Self *)glitch::scene::ISceneNode::getRelativeTransformation(*(self + 52));
    else
      result = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(*(uint32_t *)v2 + 72))((uint32_t)(uintptr_t)(*(self + 52)));
  }
  else
  {
    result = (glitch::scene::ISceneNode::Self *)(self + 20);
    if ( *((uint8_t *)self + 288) == 0 )
      result = (glitch::scene::ISceneNode::Self *)(self + 4);
  }
  *(self + 73) = result;
  return result;
}


// ============================================================================
// Address:   0xd40390 (size: 130 bytes)
// Symbol:    _ZN6glitch7collada21CVortexForceSceneNode11setAbsoluteEb
// Demangled: glitch::collada::CVortexForceSceneNode::setAbsolute(bool)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::collada::CVortexForceSceneNode::setAbsolute(
        glitch::scene::ISceneNode::Self **self,
        bool a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *result;

  glitch::collada::CForceSceneNode::setAbsolute((glitch::collada::CForceSceneNode::Self *)self, a2);
  v2 = (int)(uintptr_t)*(self + 52);
  if ( v2 != 0 )
  {
    if ( *((uint8_t *)self + 288) != 0 )
      result = (glitch::scene::ISceneNode::Self *)glitch::scene::ISceneNode::getRelativeTransformation(*(self + 52));
    else
      result = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(*(uint32_t *)v2 + 72))((uint32_t)(uintptr_t)(*(self + 52)));
  }
  else
  {
    result = (glitch::scene::ISceneNode::Self *)(self + 20);
    if ( *((uint8_t *)self + 288) == 0 )
      result = (glitch::scene::ISceneNode::Self *)(self + 4);
  }
  *(self + 73) = result;
  return result;
}


// ============================================================================
// Address:   0xd40420 (size: 130 bytes)
// Symbol:    _ZN6glitch7collada22CGravityForceSceneNode11setAbsoluteEb
// Demangled: glitch::collada::CGravityForceSceneNode::setAbsolute(bool)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::collada::CGravityForceSceneNode::setAbsolute(
        glitch::scene::ISceneNode::Self **self,
        bool a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *result;

  glitch::collada::CForceSceneNode::setAbsolute((glitch::collada::CForceSceneNode::Self *)self, a2);
  v2 = (int)(uintptr_t)*(self + 52);
  if ( v2 != 0 )
  {
    if ( *((uint8_t *)self + 288) != 0 )
      result = (glitch::scene::ISceneNode::Self *)glitch::scene::ISceneNode::getRelativeTransformation(*(self + 52));
    else
      result = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(*(uint32_t *)v2 + 72))((uint32_t)(uintptr_t)(*(self + 52)));
  }
  else
  {
    result = (glitch::scene::ISceneNode::Self *)(self + 20);
    if ( *((uint8_t *)self + 288) == 0 )
      result = (glitch::scene::ISceneNode::Self *)(self + 4);
  }
  *(self + 73) = result;
  return result;
}


// ============================================================================
// Address:   0xd404b0 (size: 130 bytes)
// Symbol:    _ZN6glitch7collada24CDeflectorForceSceneNode11setAbsoluteEb
// Demangled: glitch::collada::CDeflectorForceSceneNode::setAbsolute(bool)
// ============================================================================
glitch::scene::ISceneNode::Self *glitch::collada::CDeflectorForceSceneNode::setAbsolute(
        glitch::scene::ISceneNode::Self **self,
        bool a2)
{
  int v2;
  glitch::scene::ISceneNode::Self *result;

  glitch::collada::CForceSceneNode::setAbsolute((glitch::collada::CForceSceneNode::Self *)self, a2);
  v2 = (int)(uintptr_t)*(self + 52);
  if ( v2 != 0 )
  {
    if ( *((uint8_t *)self + 288) != 0 )
      result = (glitch::scene::ISceneNode::Self *)glitch::scene::ISceneNode::getRelativeTransformation(*(self + 52));
    else
      result = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(*(uint32_t *)v2 + 72))((uint32_t)(uintptr_t)(*(self + 52)));
  }
  else
  {
    result = (glitch::scene::ISceneNode::Self *)(self + 20);
    if ( *((uint8_t *)self + 288) == 0 )
      result = (glitch::scene::ISceneNode::Self *)(self + 4);
  }
  *(self + 73) = result;
  return result;
}


// ============================================================================
// Address:   0xd40540 (size: 47 bytes)
// Symbol:    _ZN6glitch7collada14CRootSceneNode14getCullingDataERNS_5scene20ICullingDataConsumerE
// Demangled: glitch::collada::CRootSceneNode::getCullingData(glitch::scene::ICullingDataConsumer &)
// ============================================================================
glitch::collada::CRootSceneNode::Self *glitch::collada::CRootSceneNode::getCullingData(
        glitch::collada::CRootSceneNode::Self *self,
        glitch::scene::ICullingDataConsumer *a2)
{
  glitch::collada::CRootSceneNode::Self *result;

  result = self;
  if ( *((uint32_t *)self + 98) == 0 )
    return (glitch::collada::CRootSceneNode::Self *)(*(int (**)(glitch::scene::ICullingDataConsumer *, glitch::collada::CRootSceneNode::Self *, uint32_t))(*(uint32_t *)a2 + 8))(
                                                a2,
                                                self,
                                                0);
  return result;
}


// ============================================================================
// Address:   0xd40570 (size: 67 bytes)
// Symbol:    _ZN6glitch7collada14CRootSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::collada::CRootSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::collada::CRootSceneNode::onRegisterSceneNodeInternal(glitch::collada::CRootSceneNode::Self *self)
{
  uint32_t v2[4];

  if ( *((uint32_t *)self + 98) == 0 )
  {
    v2[0] = *((uint32_t *)self + 100);
    glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::traverse(
      (glitch::scene::SAnimateAndUpdateAbsolutePositionTraversal::Self *)v2,
      self);
  }
  return 1;
}


// ============================================================================
// Address:   0xd405c0 (size: 91 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode9onAnimateEf
// Demangled: glitch::collada::CMeshSceneNode::onAnimate(float)
// ============================================================================
int glitch::collada::CMeshSceneNode::onAnimate(glitch::collada::CMeshSceneNode::Self *self, float a2)
{
  int result;

  result = glitch::scene::ISceneNode::onAnimate((glitch::scene::ISceneNode::Self *)(self), a2);
  if ( (*((uint8_t *)self + 245) & 0x10) != 0 )
    return (*(int (**)(uint32_t, uint32_t))(**((uint32_t **)self + 66) + 60))(*((uint32_t *)self + 66), LODWORD(a2));
  return result;
}


// ============================================================================
// Address:   0xd40620 (size: 106 bytes)
// Symbol:    _ZN6glitch7collada21CSkinnedMeshSceneNode9onAnimateEf
// Demangled: glitch::collada::CSkinnedMeshSceneNode::onAnimate(float)
// ============================================================================
int glitch::collada::CSkinnedMeshSceneNode::onAnimate(glitch::collada::CSkinnedMeshSceneNode *self, float a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 66);
  *((uint32_t *)self + 61) |= (4 * (uint16_t)*(uint32_t *)(v2 + 40)) & 0x400;
  glitch::collada::CMeshSceneNode::onAnimate((glitch::collada::CMeshSceneNode::Self *)(self), a2);
  result = -(*(uint32_t *)(v2 + 40) & 1) & 0x400;
  *((uint32_t *)self + 61) |= result;
  return result;
}


// ============================================================================
// Address:   0xd40690 (size: 274 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::onRegisterSceneNodeInternal(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        const void *a2)
{
  int v3;
  char v4;

  if ( (*((uint32_t *)self + 61) & 0x18) == 0x18 )
  {
    v3 = *((uint32_t *)self + 71);
    if ( *(uint8_t *)(v3 + 640) != 0
      && (unsigned int)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)v3 - 12) + v3 + 40)
                      - *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v3 - 12) + v3 + 36)) >> 2 != 0 )
    {
      *(uint32_t *)(v3 + 520) = 0;
      v4 = (*(int (**)(uint32_t, glitch::collada::CParticleSystemEmitterSceneNode::Self *, const void *, char *, uint32_t, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 58) + 44) + 8))(
             *(uint32_t *)(*((uint32_t *)self + 58) + 44),
             self,
             a2,
             (char *)self + 296,
             0,
             9,
             0,
             0x7FFFFFFF);
      if ( *(uint8_t *)(*(int (**)(uint32_t, int))(**((uint32_t **)self + 71) + 12))(*((uint32_t *)self + 71), 86) != 0
        && v4 != 0 )
      {
        glitch::collada::ps::CParticleSystemBatchingManager::incrPSRegisteredCount(
          *(glitch::collada::ps::CParticleSystemBatchingManager::Self **)(*((uint32_t *)self + 71) + 524),
          *(uint32_t *)(*((uint32_t *)self + 71) + 516),
          *(uint32_t *)(*((uint32_t *)self + 71) + 520));
      }
    }
  }
  return 1;
}


// ============================================================================
// Address:   0xd407b0 (size: 74 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet21getAnimationClipIndexEPKc
// Demangled: glitch::collada::CSceneNodeAnimatorSet::getAnimationClipIndex(char const*)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSet::getAnimationClipIndex(
        glitch::collada::CSceneNodeAnimatorSet::Self *self,
        char *a2)
{
  int v2;

  v2 = *((uint32_t *)self + 19);
  if ( v2 != 0 )
    return (*(int (**)(int, char *))(*(uint32_t *)v2 + 8))(v2, a2);
  else
    return glitch::scene::ISceneNodeAnimator::getAnimationClipIndex(self, a2);
}


// ============================================================================
// Address:   0xd40800 (size: 142 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet16setAnimationClipEPKc
// Demangled: glitch::collada::CSceneNodeAnimatorSet::setAnimationClip(char const*)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSet::setAnimationClip(
        glitch::collada::CSceneNodeAnimatorSet::Self *self,
        char *a2)
{
  int v2;
  int result;
  uint32_t *v4;

  v2 = *((uint32_t *)self + 19);
  if ( v2 == 0 )
    return glitch::scene::ISceneNodeAnimator::setAnimationClip(self, a2);
  result = (*(int (**)(int, char *))(*(uint32_t *)v2 + 8))(v2, a2);
  *((uint32_t *)self + 20) = result;
  if ( result != -1 )
  {
    v4 = (uint32_t *)(*(int (**)(uint32_t, int))(**((uint32_t **)self + 19) + 16))(*((uint32_t *)self + 19), result);
    (*(void (**)(glitch::collada::CSceneNodeAnimatorSet::Self *, uint32_t))(*(uint32_t *)self + 164))(self, *v4);
    return glitch::scene::ISceneNodeAnimator::setAnimationClip(self, v4[1]);
  }
  return result;
}


// ============================================================================
// Address:   0xd40890 (size: 134 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet16setAnimationClipEi
// Demangled: glitch::collada::CSceneNodeAnimatorSet::setAnimationClip(int)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSet::setAnimationClip(
        glitch::collada::CSceneNodeAnimatorSet::Self *self,
        int a2)
{
  int v2;
  uint32_t *v3;
  int result;

  v2 = *((uint32_t *)self + 19);
  if ( v2 == 0 )
    return glitch::scene::ISceneNodeAnimator::setAnimationClip(self, a2);
  v3 = (uint32_t *)(*(int (**)(int, int))(*(uint32_t *)v2 + 16))(v2, a2);
  (*(void (**)(glitch::collada::CSceneNodeAnimatorSet::Self *, uint32_t))(*(uint32_t *)self + 164))(self, *v3);
  result = glitch::scene::ISceneNodeAnimator::setAnimationClip(self, v3[1]);
  *((uint32_t *)self + 20) = a2;
  return result;
}


// ============================================================================
// Address:   0xd40920 (size: 144 bytes)
// Symbol:    _ZNK6glitch7collada15CForceSceneNode14getBoundingBoxEv
// Demangled: glitch::collada::CForceSceneNode::getBoundingBox(void)const
// ============================================================================
int *glitch::collada::CForceSceneNode::getBoundingBox()
{
  if ( byte_20E0480 == 0 && _cxa_guard_acquire((__guard *)&byte_20E0480) != 0 )
  {
    dword_20E0488 = 2139095039;
    dword_20E048C = 2139095039;
    dword_20E0490 = 2139095039;
    dword_20E0494 = -8388609;
    dword_20E0498 = -8388609;
    dword_20E049C = -8388609;
    _cxa_guard_release((__guard *)&byte_20E0480);
  }
  return (int *)(&dword_20E0488);
}


// ============================================================================
// Address:   0xd409b0 (size: 93 bytes)
// Symbol:    _ZNK6glitch7collada17CLODMeshSceneNode6getUIDEv
// Demangled: glitch::collada::CLODMeshSceneNode::getUID(void)const
// ============================================================================
void *glitch::collada::CLODMeshSceneNode::getUID(glitch::collada::CLODMeshSceneNode::Self *self)
{
  int v1;
  void *result;
  int v3;
  int v4;
  int **v5;

  v1 = *((uint32_t *)self + 65);
  if ( v1 != 0 )
    return *(void **)v1;
  v3 = *((uint32_t *)self + 66);
  if ( v3 != 0 )
    return *(void **)(v3 + 8);
  v4 = *((uint32_t *)self + 79);
  result = &unk_1B15112;
  if ( v4 != 0 )
  {
    v5 = (int **)(v4 + 12 * *((uint32_t *)self + 70));
    result = &unk_1B15112;
    if ( v5[1] != *v5 )
    {
      v3 = **v5;
      return *(void **)(v3 + 8);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd40b80 (size: 249 bytes)
// Symbol:    _ZN6glitch7collada10CSceneNode14resetTransformEb
// Demangled: glitch::collada::CSceneNode::resetTransform(bool)
// ============================================================================
uint32_t *glitch::collada::CSceneNode::resetTransform(glitch::collada::CSceneNode *self, bool a2)
{
  uint32_t *result;
  int v3;
  int v4;
  int v5;
  void (*v6)(glitch::collada::CSceneNode *, uint32_t *);
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int (*v11)(glitch::collada::CSceneNode *, uint32_t *);
  uint32_t *v12;
  int v13;
  int v14;
  glitch::collada::CSceneNode *i;
  char *v16;
  typedef uint32_t _g4_t_v17[3];
  typedef uint32_t _g4_t_v18[3];
  typedef uint32_t _g4_t_v19[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v17)) > _g4_s0 ? (8u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v18)) > _g4_s1 ? (20u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v19)) > _g4_s2 ? (32u + sizeof(_g4_t_v19)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);

  result = *((uint32_t **)self + 77);
  if ( result != nullptr )
  {
    v3 = *(uint32_t *)self;
    v17[0] = result[3];
    v4 = result[4];
    v5 = result[5];
    v17[1] = v4;
    v17[2] = v5;
    (*(void (**)(glitch::collada::CSceneNode *, uint32_t *))(v3 + 184))(self, v17);
    v6 = *(void (**)(glitch::collada::CSceneNode *, uint32_t *))(*(uint32_t *)self + 176);
    v7 = *((uint32_t **)self + 77);
    v8 = v7[9];
    v9 = v7[8];
    v10 = v7[7];
    v19[0] = v7[6];
    v19[3] = v8;
    v19[1] = v10;
    v19[2] = v9;
    v6(self, v19);
    v11 = *(int (**)(glitch::collada::CSceneNode *, uint32_t *))(*(uint32_t *)self + 168);
    v12 = *((uint32_t **)self + 77);
    v18[0] = v12[10];
    v13 = v12[11];
    v14 = v12[12];
    v18[1] = v13;
    v18[2] = v14;
    result = (uint32_t *)v11(self, v18);
  }
  if ( a2 )
  {
    for ( i = *((glitch::collada::CSceneNode **)self + 53);
          i != (glitch::collada::CSceneNode *)((char *)self + 212);
          i = *(glitch::collada::CSceneNode **)i )
    {
      v16 = (char *)i - 4;
      if ( i == nullptr )
        v16 = nullptr;
      result = (uint32_t *)(*(int (**)(char *, int))(*(uint32_t *)v16 + 244))(v16, 1);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd41ee0 (size: 404 bytes)
// Symbol:    _ZN6glitch7collada20CDynamicAnimationSet12remAnimationEPKNS0_10SAnimationE
// Demangled: glitch::collada::CDynamicAnimationSet::remAnimation(glitch::collada::SAnimation const*)
// ============================================================================
int glitch::collada::CDynamicAnimationSet::remAnimation(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  char v14;
  int v15;
  int v16;

  v2 = a1[42];
  v3 = *(uint32_t *)(a2 + 16);
  v16 = a1[43];
  v4 = -1431655765 * ((v16 - v2) >> 2);
  if ( v4 == 0 )
    return -1;
  v5 = 0;
  v15 = a2 + v3 + 16;
  v14 = *(uint8_t *)(a2 + v3 + 24);
  while ( 1 )
  {
    if ( *(uint8_t *)(v2 + 8) == v14 )
    {
      v6 = *(uint32_t *)(v15 + 4);
      v7 = *(uint32_t *)(v2 + 4);
      if ( v7 != -1 && v6 != -1 )
      {
        if ( v6 > 0x72 )
          sub_1900210("bitset::test");
        if ( ((1 << ((v6) & 31))
            & *(uint32_t *)(glitch::collada::detail::ISceneNodeAnimatorChannelType::CompatibilityTable
                        + 16 * v7
                        + 4 * (v6 >> 5))) != 0
          && strcmp(*(const char **)v2, *(const char **)v15) == 0 )
        {
          break;
        }
      }
    }
    ++v5;
    v2 += 12;
    if ( v5 == v4 )
      return -1;
  }
  v8 = v5;
  if ( v16 != v2 + 12 )
  {
    v9 = (v16 - (v2 + 12)) >> 2;
    if ( -1431655765 * v9 != 0 )
    {
      memmove((void *)v2, (const void *)(v2 + 12), 4 * v9);
      v16 = a1[43];
    }
  }
  a1[43] = v16 - 12;
  v10 = a1[6] + 4 * v5;
  v11 = a1[7];
  v12 = v10 + 4;
  if ( v11 != v10 + 4 && (v11 - v12) >> 2 != 0 )
  {
    memmove((void *)v10, (const void *)(v10 + 4), 4 * ((v11 - v12) >> 2));
    v11 = a1[7];
  }
  a1[7] = v11 - 4;
  return v8;
}


// ============================================================================
// Address:   0xd42740 (size: 411 bytes)
// Symbol:    _ZN6glitch7collada26CSceneNodeAnimatorSnapShot22computeAnimationValuesEfRN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEERNS0_13CBlendingUnitE
// Demangled: glitch::collada::CSceneNodeAnimatorSnapShot::computeAnimationValues(float,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &,glitch::collada::CBlendingUnit &)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSnapShot::computeAnimationValues(int a1, int a2, int *a3, uint32_t *a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  int v13;
  size_t v14;
  char v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef int _g4_t_v19;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v19)) > _g4_s3 ? (20u + sizeof(_g4_t_v19)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);

  v19 = 0;
  v18 = *(uint32_t **)(a1 + 84);
  v4 = *(uint32_t *)(a1 + 92);
  if ( v4 == 0
    || *(uint8_t *)(a1 + 96) != 0
    || (*(uint8_t *)(a1 + 96) = 1,
        v15 = (*(int (**)(int, int, int *, uint32_t **))(*(uint32_t *)v4 + 104))(v4, a2, a3, &v18),
        *(uint8_t *)(a1 + 96) = 0,
        result = 1,
        v15 == 0) )
  {
    v5 = *a3;
    v6 = *(uint32_t *)(*a3 + 44);
    v7 = *a3 + 28;
    if ( v6 != 1 )
    {
      v7 = v5 + 24;
      if ( v6 == 2 )
      {
        v7 = v5 + 32;
        if ( *(uint32_t *)(v5 + 16) == 0 )
          v7 = v5 + 24;
      }
    }
    v17 = *(uint32_t *)v7;
    v8 = *(uint32_t *)(*(uint32_t *)v7 + 8);
    result = 0;
    v10 = (*(uint32_t *)(v17 + 12) - v8) >> 1;
    if ( v10 > 0 )
    {
      v16 = 2 * v10;
      v11 = 0;
      while ( 1 )
      {
        v12 = *(uint16_t *)(v8 + v11);
        if ( *(uint32_t *)(*(uint32_t *)(v5 + 60) + 4 * v12) != 0 )
        {
          v13 = *(uint32_t *)(*a4 + 4);
          v14 = *(uint8_t *)(**(uint32_t **)(v13 + 52) + v12);
          memcpy(
            (void *)(*(uint32_t *)(*a4 + 8)
                   + a4[1] * v14
                   + *(uint32_t *)(*a4 + 12) * *(uint16_t *)(**(uint32_t **)(v13 + 56) + 2 * v12)),
            (const void *)(v18[2]
                         + v19 * *(uint8_t *)(**(uint32_t **)(v18[1] + 52) + v12)
                         + v18[3] * *(uint16_t *)(**(uint32_t **)(v18[1] + 56) + 2 * v12)),
            v14);
        }
        v11 += 2;
        if ( v11 == v16 )
          break;
        v8 = *(uint32_t *)(v17 + 8);
        v5 = *a3;
      }
      return 0;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd428e0 (size: 443 bytes)
// Symbol:    _ZNK6glitch7collada17CLODMeshSceneNode14getBoundingBoxEv
// Demangled: glitch::collada::CLODMeshSceneNode::getBoundingBox(void)const
// ============================================================================
char *glitch::collada::CLODMeshSceneNode::getBoundingBox(glitch::collada::CLODMeshSceneNode::Self *self)
{
  int v1;
  int v2;
  int v3;
  uint32_t *v4;
  float *v5;
  float v6; // xmm2_4
  float v7; // xmm7_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  float v18;

  if ( *((uint8_t *)self + 288) != 0 )
  {
    v1 = *((uint32_t *)self + 70);
    v2 = *((uint32_t *)self + 79);
    *((uint32_t *)self + 76) = -8388609;
    *((uint32_t *)self + 77) = -8388609;
    *((uint32_t *)self + 78) = -8388609;
    *((uint32_t *)self + 73) = 2139095039;
    *((uint32_t *)self + 74) = 2139095039;
    *((uint32_t *)self + 75) = 2139095039;
    v3 = v2 + 12 * v1;
    v4 = *(uint32_t **)v3;
    if ( *(uint32_t *)v3 != *(uint32_t *)(v3 + 4) )
    {
      do
      {
        v5 = (float *)(*(int (**)(uint32_t))(*(uint32_t *)*v4 + 36))(*v4);
        v6 = v5[3];
        v7 = *((float *)self + 76);
        v8 = v5[5];
        v9 = v5[4];
        if ( v6 > v7 )
        {
          *((float *)self + 76) = v6;
          v7 = v6;
        }
        v10 = *((float *)self + 77);
        if ( v9 > v10 )
        {
          *((float *)self + 77) = v9;
          v10 = v9;
        }
        v18 = *((float *)self + 78);
        if ( v8 > v18 )
        {
          *((float *)self + 78) = v8;
          v18 = v8;
        }
        v11 = *((float *)self + 73);
        if ( v11 > v6 )
        {
          *((float *)self + 73) = v6;
          v11 = v6;
        }
        v12 = *((float *)self + 74);
        if ( v12 > v9 )
        {
          *((float *)self + 74) = v9;
          v12 = v9;
        }
        v13 = *((float *)self + 75);
        if ( v13 > v8 )
        {
          *((float *)self + 75) = v8;
          v13 = v8;
        }
        v14 = *v5;
        v15 = v5[2];
        v16 = v5[1];
        if ( *v5 > v7 )
          *((float *)self + 76) = v14;
        if ( v16 > v10 )
          *((float *)self + 77) = v16;
        if ( v15 > v18 )
          *((float *)self + 78) = v15;
        if ( v11 > v14 )
          *((float *)self + 73) = v14;
        if ( v12 > v16 )
          *((float *)self + 74) = v16;
        if ( v13 > v15 )
          *((float *)self + 75) = v15;
        ++v4;
      }
      while ( v4 != *(uint32_t **)(*((uint32_t *)self + 79) + 12 * *((uint32_t *)self + 70) + 4) );
    }
    *((uint8_t *)self + 288) = 0;
  }
  return (char *)self + 292;
}


// ============================================================================
// Address:   0xd42aa0 (size: 1926 bytes)
// Symbol:    _ZN6glitch7collada10CSceneNode18computeBoundingBoxEv
// Demangled: glitch::collada::CSceneNode::computeBoundingBox(void)
// ============================================================================
float *glitch::collada::CSceneNode::computeBoundingBox(glitch::collada::CSceneNode *self)
{
  float *result;
  glitch::collada::CSceneNode *v2;
  char *v3;
  glitch::scene::ISceneNode::Self *v4;
  uint32_t *v5;
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm4_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm7_4
  float v20; // xmm5_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  float v23; // xmm7_4
  float v24; // xmm4_4
  float v25; // xmm5_4
  float v26; // xmm4_4
  float v27; // xmm7_4
  float v28; // xmm6_4
  float v29; // xmm4_4
  float v30; // xmm5_4
  float v31; // xmm4_4
  float v32; // xmm7_4
  float v33; // xmm6_4
  float v34; // xmm5_4
  float v35; // xmm4_4
  float v36; // xmm5_4
  float v37; // xmm7_4
  float v38; // xmm6_4
  float v39; // xmm4_4
  float v40; // xmm3_4
  float v41; // xmm2_4
  float v42; // xmm5_4
  float v43; // xmm3_4
  float v44; // xmm2_4
  float v45; // xmm1_4
  float v46; // xmm2_4
  float v47; // xmm5_4
  float v48; // xmm3_4
  float v49; // xmm4_4
  float v50; // xmm0_4
  float v51; // xmm4_4
  float v52; // xmm5_4
  float v53; // xmm3_4
  char *v54;
  float *v55;
  glitch::scene::ISceneNode::Self *v56;
  float v57; // xmm4_4
  float v58; // xmm0_4
  float v59; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm7_4
  float v62; // xmm5_4
  float v63; // xmm2_4
  float v64; // xmm0_4
  float v65; // xmm4_4
  float v66; // xmm0_4
  float v67; // xmm5_4
  float v68; // xmm2_4
  float v69; // xmm0_4
  float v70; // xmm4_4
  float v71; // xmm0_4
  float v72; // xmm5_4
  float v73; // xmm2_4
  float v74; // xmm0_4
  float v75; // xmm6_4
  float v76; // xmm0_4
  float v77; // xmm4_4
  float v78; // xmm1_4
  float v79; // xmm0_4
  float v80; // xmm6_4
  float v81; // xmm0_4
  float v82; // xmm4_4
  float v83; // xmm1_4
  float v84; // xmm0_4
  float v85; // xmm6_4
  float v86; // xmm0_4
  float v87; // xmm4_4
  float v88; // xmm1_4
  float v89; // xmm6_4
  float v90; // xmm0_4
  float v91; // xmm6_4
  float v92; // xmm0_4
  float v93; // xmm3_4
  float v94; // xmm6_4
  float v95; // xmm7_4
  float v96; // xmm6_4
  float v97; // xmm3_4
  float v98; // xmm0_4
  float v99; // xmm6_4
  float v100; // xmm7_4
  float v101; // xmm6_4
  float v102; // xmm3_4
  float v103; // xmm0_4
  float v104; // xmm7_4
  float v105; // xmm6_4
  float v106; // xmm2_4
  float v107; // xmm1_4
  float v108; // xmm5_4
  glitch::scene::ISceneNode::Self *v109;
  float v110;
  float v111;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  float v118;
  float v119;
  float v120;
  float v121;
  float v122;
  float v123;
  float v124;
  char v125;
  glitch::collada::CSceneNode *v126;

  result = (float *)((char *)self + 212);
  v2 = *((glitch::collada::CSceneNode **)self + 53);
  v126 = (glitch::collada::CSceneNode *)((char *)self + 212);
  if ( v2 != (glitch::collada::CSceneNode *)((char *)self + 212) )
  {
    v125 = 0;
    while ( 1 )
    {
      v3 = (char *)v2 - 4;
      if ( v2 == nullptr )
        v3 = nullptr;
      result = (float *)(*(int (**)(char *))(*(uint32_t *)v3 + 212))(v3);
      if ( result == (float *)1936023908 || result == (float *)1835360612 )
        break;
      if ( result == (float *)1852137828 )
        goto LABEL_34;
      if ( result == (float *)1298489700 )
        break;
      if ( result == (float *)1650811236 )
      {
LABEL_34:
        v54 = (char *)v2 - 4;
        if ( v2 == nullptr )
          v54 = nullptr;
        (*(void (**)(char *))(*(uint32_t *)v54 + 284))(v54);
        if ( v125 != 0 )
        {
LABEL_37:
          if ( v2 != nullptr )
          {
            v55 = (float *)(*(int (**)(int))(*((uint32_t *)v2 - 1) + 60))((int)(uintptr_t)v2 - 4);
            v56 = (glitch::scene::ISceneNode::Self *)((glitch::collada::CSceneNode *)((char *)v2 - 4));
          }
          else
          {
            v55 = nullptr;
            v56 = nullptr;
          }
          v124 = v55[1];
          v117 = v55[2];
          v122 = v55[3];
          v120 = v55[4];
          v114 = v55[5];
          v110 = *v55;
          result = (float *)glitch::scene::ISceneNode::getRelativeTransformation(v56);
          v57 = v110 * *result;
          v58 = *result * v122;
          v59 = result[12];
          v60 = result[13];
          v61 = result[14];
          if ( v58 > v57 )
          {
            v62 = v57 + v59;
            v63 = v59 + v58;
          }
          else
          {
            v62 = v58 + v59;
            v63 = v59 + v57;
          }
          v64 = result[4];
          v65 = v124 * v64;
          v66 = v64 * v120;
          if ( v66 > v65 )
          {
            v67 = v62 + v65;
            v68 = v63 + v66;
          }
          else
          {
            v67 = v62 + v66;
            v68 = v63 + v65;
          }
          v69 = result[8];
          v70 = v117 * v69;
          v71 = v69 * v114;
          if ( v71 > v70 )
          {
            v72 = v67 + v70;
            v73 = v68 + v71;
          }
          else
          {
            v72 = v67 + v71;
            v73 = v68 + v70;
          }
          v74 = result[1];
          v75 = v110 * v74;
          v76 = v74 * v122;
          if ( v76 > v75 )
          {
            v77 = v75 + v60;
            v78 = v60 + v76;
          }
          else
          {
            v77 = v76 + v60;
            v78 = v60 + v75;
          }
          v79 = result[5];
          v80 = v124 * v79;
          v81 = v79 * v120;
          if ( v81 > v80 )
          {
            v82 = v77 + v80;
            v83 = v78 + v81;
          }
          else
          {
            v82 = v77 + v81;
            v83 = v78 + v80;
          }
          v84 = result[9];
          v85 = v117 * v84;
          v86 = v84 * v114;
          if ( v86 > v85 )
          {
            v87 = v82 + v85;
            v88 = v83 + v86;
          }
          else
          {
            v87 = v82 + v86;
            v88 = v83 + v85;
          }
          v89 = result[2];
          v90 = v110 * v89;
          v91 = v89 * v122;
          if ( v91 > v90 )
          {
            v93 = v90 + v61;
            v92 = v91 + v61;
          }
          else
          {
            v92 = v90 + v61;
            v93 = v91 + v61;
          }
          v94 = result[6];
          v95 = v124 * v94;
          v96 = v94 * v120;
          if ( v96 > v95 )
          {
            v97 = v93 + v95;
            v98 = v92 + v96;
          }
          else
          {
            v97 = v93 + v96;
            v98 = v92 + v95;
          }
          v99 = result[10];
          v100 = v117 * v99;
          v101 = v99 * v114;
          if ( v101 > v100 )
          {
            v102 = v97 + v100;
            v103 = v98 + v101;
          }
          else
          {
            v102 = v97 + v101;
            v103 = v98 + v100;
          }
          v104 = *((float *)self + 68);
          if ( v73 > v104 )
          {
            *((float *)self + 68) = v73;
            v104 = v73;
          }
          v115 = *((float *)self + 69);
          if ( v88 > v115 )
          {
            *((float *)self + 69) = v88;
            v115 = v88;
          }
          v118 = *((float *)self + 70);
          if ( v103 > v118 )
          {
            *((float *)self + 70) = v103;
            v118 = v103;
          }
          v105 = *((float *)self + 65);
          if ( v105 > v73 )
          {
            *((float *)self + 65) = v73;
            v105 = v73;
          }
          v106 = *((float *)self + 66);
          if ( v106 > v88 )
          {
            *((float *)self + 66) = v88;
            v106 = v88;
          }
          v107 = *((float *)self + 67);
          if ( v107 > v103 )
          {
            *((float *)self + 67) = v103;
            v107 = v103;
          }
          if ( v72 > v104 )
            *((float *)self + 68) = v72;
          if ( v87 > v115 )
            *((float *)self + 69) = v87;
          if ( v102 > v118 )
            *((float *)self + 70) = v102;
          if ( v105 > v72 )
            *((float *)self + 65) = v72;
          if ( v106 > v87 )
            *((float *)self + 66) = v87;
          if ( v107 > v102 )
            *((float *)self + 67) = v102;
          goto LABEL_7;
        }
LABEL_12:
        v4 = (glitch::scene::ISceneNode::Self *)((glitch::collada::CSceneNode *)((char *)v2 - 4));
        if ( v2 == nullptr )
          v4 = nullptr;
        v109 = v4;
        v5 = (uint32_t *)(*(int (**)(glitch::scene::ISceneNode::Self *))(*(uint32_t *)v4 + 60))(v4);
        *((uint32_t *)self + 65) = *v5;
        *((uint32_t *)self + 66) = v5[1];
        *((uint32_t *)self + 67) = v5[2];
        *((uint32_t *)self + 68) = v5[3];
        *((uint32_t *)self + 69) = v5[4];
        *((uint32_t *)self + 70) = v5[5];
        result = (float *)glitch::scene::ISceneNode::getRelativeTransformation(v109);
        v6 = *((float *)self + 65);
        v116 = *((float *)self + 69);
        v7 = *((float *)self + 68);
        v121 = result[14];
        v8 = v6 * *result;
        v9 = *result * v7;
        v119 = *((float *)self + 70);
        v10 = *((float *)self + 66);
        v11 = *((float *)self + 67);
        v12 = result[12];
        v13 = result[13];
        if ( v9 > v8 )
        {
          v108 = v8 + v12;
          v15 = v12 + v9;
          v111 = v108;
        }
        else
        {
          v14 = v9 + v12;
          v15 = v12 + v8;
          v111 = v14;
        }
        v16 = result[4];
        v17 = v10 * v16;
        v18 = v16 * v116;
        if ( v18 > v17 )
        {
          v19 = v15 + v18;
          v112 = v17 + v111;
        }
        else
        {
          v19 = v15 + v17;
          v112 = v18 + v111;
        }
        v20 = result[8];
        v21 = v11 * v20;
        v22 = v20 * v119;
        if ( v22 > v21 )
        {
          v23 = v19 + v22;
          v113 = v21 + v112;
        }
        else
        {
          v23 = v19 + v21;
          v113 = v22 + v112;
        }
        v123 = v23;
        v24 = result[1];
        v25 = v6 * v24;
        v26 = v24 * v7;
        if ( v26 > v25 )
        {
          v27 = v13 + v25;
          v28 = v13 + v26;
        }
        else
        {
          v27 = v13 + v26;
          v28 = v13 + v25;
        }
        v29 = result[5];
        v30 = v10 * v29;
        v31 = v29 * v116;
        if ( v31 > v30 )
        {
          v32 = v27 + v30;
          v33 = v28 + v31;
        }
        else
        {
          v32 = v27 + v31;
          v33 = v28 + v30;
        }
        v34 = result[9];
        v35 = v11 * v34;
        v36 = v34 * v119;
        if ( v36 > v35 )
        {
          v37 = v32 + v35;
          v38 = v33 + v36;
        }
        else
        {
          v37 = v32 + v36;
          v38 = v33 + v35;
        }
        v39 = result[2];
        v40 = v6 * v39;
        v41 = v7 * v39;
        if ( v41 > v40 )
        {
          v42 = v121 + v40;
          v43 = v121 + v41;
        }
        else
        {
          v42 = v121 + v41;
          v43 = v40 + v121;
        }
        v44 = result[6];
        v45 = v10 * v44;
        v46 = v44 * v116;
        if ( v46 > v45 )
        {
          v47 = v42 + v45;
          v48 = v43 + v46;
        }
        else
        {
          v47 = v42 + v46;
          v48 = v43 + v45;
        }
        v49 = result[10];
        v50 = v11 * v49;
        v51 = v49 * v119;
        if ( v51 > v50 )
        {
          v52 = v47 + v50;
          v53 = v48 + v51;
        }
        else
        {
          v52 = v47 + v51;
          v53 = v48 + v50;
        }
        v125 = 1;
        *((float *)self + 65) = v113;
        *((float *)self + 66) = v37;
        *((float *)self + 67) = v52;
        *((float *)self + 68) = v123;
        *((float *)self + 69) = v38;
        *((float *)self + 70) = v53;
        v2 = *(glitch::collada::CSceneNode **)v2;
        if ( v2 == v126 )
          return result;
      }
      else
      {
LABEL_7:
        v2 = *(glitch::collada::CSceneNode **)v2;
        if ( v2 == v126 )
          return result;
      }
    }
    if ( v125 != 0 )
      goto LABEL_37;
    goto LABEL_12;
  }
  return result;
}


// ============================================================================
// Address:   0xd43230 (size: 465 bytes)
// Symbol:    _ZN6glitch7collada19CBillboardSceneNode18computeBoundingBoxEv
// Demangled: glitch::collada::CBillboardSceneNode::computeBoundingBox(void)
// ============================================================================
int glitch::collada::CBillboardSceneNode::computeBoundingBox(glitch::collada::CBillboardSceneNode *self)
{
  int v1;
  int result;
  int v3;
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm4_4

  glitch::collada::CSceneNode::computeBoundingBox(self);
  v1 = *((uint32_t *)self + 77);
  result = *(uint32_t *)(v1 + 76);
  v3 = 0;
  if ( result != 0 )
    v3 = v1 + result + 76;
  v4 = fmaxf(
         fsqrt(
           (float)((float)(*((float *)self + 69) * *((float *)self + 69))
                 + (float)(*((float *)self + 68) * *((float *)self + 68)))
         + (float)(*((float *)self + 70) * *((float *)self + 70))),
         fsqrt(
           (float)((float)(*((float *)self + 66) * *((float *)self + 66))
                 + (float)(*((float *)self + 65) * *((float *)self + 65)))
         + (float)(*((float *)self + 67) * *((float *)self + 67))));
  if ( *(uint32_t *)v3 != 2 )
    goto LABEL_4;
  v5 = *(float *)(v3 + 20);
  v6 = *(float *)(v3 + 24);
  v7 = *(float *)(v3 + 28);
  if ( v5 == 1.0 )
  {
    if ( v6 == 0.0 && v7 == 0.0 )
    {
      *((float *)self + 66) = -v4;
      *((float *)self + 67) = -v4;
      *((float *)self + 69) = v4;
      *((float *)self + 70) = v4;
      return result;
    }
LABEL_4:
    *((float *)self + 65) = -v4;
    *((float *)self + 66) = -v4;
    *((float *)self + 67) = -v4;
    *((float *)self + 68) = v4;
    *((float *)self + 69) = v4;
    *((float *)self + 70) = v4;
    return result;
  }
  if ( v5 != 0.0 )
    goto LABEL_4;
  if ( v6 == 1.0 )
  {
    if ( v7 != 0.0 )
      goto LABEL_4;
    *((float *)self + 65) = -v4;
    *((float *)self + 67) = -v4;
    *((float *)self + 68) = v4;
    *((float *)self + 70) = v4;
  }
  else
  {
    if ( v6 != 0.0 || v7 != 1.0 )
      goto LABEL_4;
    *((float *)self + 65) = -v4;
    *((float *)self + 66) = -v4;
    *((float *)self + 68) = v4;
    *((float *)self + 69) = v4;
  }
  return result;
}


// ============================================================================
// Address:   0xd43610 (size: 553 bytes)
// Symbol:    _ZN6glitch7collada20CCameraFreeSceneNode19recalculateMatricesEv
// Demangled: glitch::collada::CCameraFreeSceneNode::recalculateMatrices(void)
// ============================================================================
int glitch::collada::CCameraFreeSceneNode::recalculateMatrices(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_d43610)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xd43840 (size: 258 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx13getAddedValueEPKvPKfiPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getAddedValue(void const*,float const*,int,void *)const
// ============================================================================
void glitch::collada::animation_track::CTextureTransformEx::getAddedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        float *a2,
        const float *a3,
        int a4,
        float *a5)
{
  float v5; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  int v9;
  float v10; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm4_4
  float v14; // xmm2_4
  float v15; // xmm4_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19;
  float v20;

  if ( a4 <= 0 )
  {
    v5 = 0.0;
    v7 = 1.0;
    v8 = 0.0;
    v20 = 1.0;
    v18 = 0.0;
  }
  else
  {
    v5 = 0.0;
    v7 = 1.0;
    v8 = 0.0;
    v20 = 1.0;
    v9 = 0;
    v19 = 0.0;
    do
    {
      v10 = a3[v9++];
      v11 = a2[1] * v10;
      v12 = a2[3] * v10;
      v13 = *a2;
      v14 = a2[2];
      a2[1] = v11;
      a2[3] = v12;
      v15 = v13 * v10;
      v16 = v14 * v10;
      v17 = v10 * a2[4];
      v19 = v11 + v19;
      *a2 = v15;
      v8 = v8 + v15;
      a2[2] = v16;
      v5 = v5 + v16;
      a2[4] = v17;
      v7 = v7 + v17;
      v20 = v12 + v20;
      a2 += 5;
    }
    while ( v9 != a4 );
    v18 = v19;
  }
  a5[1] = v18;
  *a5 = v8;
  a5[2] = v5;
  a5[3] = v20;
  a5[4] = v7;
}


// ============================================================================
// Address:   0xd43950 (size: 434 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx10applyValueEPKvPvPNS1_15CApplicatorInfoE
// Demangled: glitch::collada::animation_track::CTextureTransformEx::applyValue(void const*,void *,glitch::collada::animation_track::CApplicatorInfo *)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::applyValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        float *a2,
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a3,
        glitch::collada::animation_track::CApplicatorInfo::Self *a4)
{
  typedef float _g4_t_v5;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14[16];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v6)) > _g4_s1 ? (28u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v7)) > _g4_s2 ? (28u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v8)) > _g4_s3 ? (32u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v9)) > _g4_s4 ? (48u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v10)) > _g4_s5 ? (64u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v11)) > _g4_s6 ? (80u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v12)) > _g4_s7 ? (80u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v13)) > _g4_s8 ? (108u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (112u + sizeof(_g4_t_v14)) > _g4_s9 ? (112u + sizeof(_g4_t_v14)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 64u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 80u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 80u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 108u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 112u);

  v13 = a2[4];
  v10 = a2[3];
  v8 = *a2;
  v9 = a2[1];
  v11 = 0.017453313f * a2[2];
  v6 = cosf(v11);
  v5 = v11;
  v12 = v6;
  v7 = sinf(v5);
  v14[2] = 0.0;
  v14[3] = 0.0;
  v14[0] = v12 * v10;
  v14[6] = 0.0;
  v14[7] = 0.0;
  v14[1] = v13 * v7;
  v14[4] = (float)-v7 * v10;
  v14[5] = v13 * v12;
  v14[8] = (float)((float)((float)((float)-v7 * (float)(v9 - 0.5)) + (float)(v12 * (float)(v8 - 0.5))) * v10) + 0.5;
  v14[9] = (float)((float)((float)(v12 * (float)(v9 - 0.5)) + (float)(v7 * (float)(v8 - 0.5))) * v13) + 0.5;
  memset(&v14[11], 0, 16);
  v14[10] = 1.0;
  v14[15] = 1.0;
  return glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>>::setParameter(
           a3,
           *((uint16_t *)a4 + 4),
           0,
           (const glitch::core::CMatrix4<float> *)v14);
}


// ============================================================================
// Address:   0xd43b10 (size: 557 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx18applyKeyBasedValueERKNS0_18SAnimationAccessorEiifPvPNS1_15CApplicatorInfoE
// Demangled: glitch::collada::animation_track::CTextureTransformEx::applyKeyBasedValue(glitch::collada::SAnimationAccessor const&,int,int,float,void *,glitch::collada::animation_track::CApplicatorInfo *)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::applyKeyBasedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        int a3,
        int a4,
        float a5,
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a6,
        glitch::collada::animation_track::CApplicatorInfo::Self *a7)
{
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef float _g4_t_v22[19];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v9)) > _g4_s1 ? (44u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v10)) > _g4_s2 ? (44u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v11)) > _g4_s3 ? (48u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v12)) > _g4_s4 ? (64u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v13)) > _g4_s5 ? (80u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v14)) > _g4_s6 ? (96u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v15)) > _g4_s7 ? (96u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (124u + sizeof(_g4_t_v16)) > _g4_s8 ? (124u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (140u + sizeof(_g4_t_v17)) > _g4_s9 ? (140u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (144u + sizeof(_g4_t_v18)) > _g4_s10 ? (144u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (148u + sizeof(_g4_t_v19)) > _g4_s11 ? (148u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (152u + sizeof(_g4_t_v20)) > _g4_s12 ? (152u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (156u + sizeof(_g4_t_v21)) > _g4_s13 ? (156u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (160u + sizeof(_g4_t_v22)) > _g4_s14 ? (160u + sizeof(_g4_t_v22)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 64u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 80u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 96u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 96u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 124u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 140u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 144u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 148u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 152u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 156u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 160u);

  v17 = 0.0;
  v18 = 0.0;
  v19 = 0.0;
  *(float *)&v20 = 1.0;
  *(float *)&v21 = 1.0;
  (*(void (**)(glitch::collada::animation_track::CTextureTransformEx::Self *, const glitch::collada::SAnimationAccessor *, int, int, uint32_t, float *))(*(uint32_t *)self + 44))(
    self,
    a2,
    a3,
    a4,
    LODWORD(a5),
    &v17);
  v16 = *(float *)&v21;
  v13 = *(float *)&v20;
  v11 = v17;
  v12 = v18;
  v14 = 0.017453313f * v19;
  v9 = cosf(0.017453313f * v19);
  v8 = v14;
  v15 = v9;
  v10 = sinf(v8);
  v22[2] = 0.0;
  v22[3] = 0.0;
  v22[6] = 0.0;
  v22[0] = v15 * v13;
  v22[7] = 0.0;
  v22[1] = v16 * v10;
  v22[4] = (float)-v10 * v13;
  v22[5] = v16 * v15;
  v22[8] = (float)((float)((float)((float)-v10 * (float)(v12 - 0.5)) + (float)(v15 * (float)(v11 - 0.5))) * v13) + 0.5;
  v22[9] = (float)((float)((float)(v15 * (float)(v12 - 0.5)) + (float)(v10 * (float)(v11 - 0.5))) * v16) + 0.5;
  v22[10] = 1.0;
  memset(&v22[11], 0, 16);
  v22[15] = 1.0;
  return glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>>::setParameter(
           a6,
           *((uint16_t *)a7 + 4),
           0,
           (const glitch::core::CMatrix4<float> *)v22);
}


// ============================================================================
// Address:   0xd43d40 (size: 534 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx18applyKeyBasedValueERKNS0_18SAnimationAccessorEiPvPNS1_15CApplicatorInfoE
// Demangled: glitch::collada::animation_track::CTextureTransformEx::applyKeyBasedValue(glitch::collada::SAnimationAccessor const&,int,void *,glitch::collada::animation_track::CApplicatorInfo *)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::applyKeyBasedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        int a3,
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a4,
        glitch::collada::animation_track::CApplicatorInfo::Self *a5)
{
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef float _g4_t_v20[19];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v9)) > _g4_s3 ? (32u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v10)) > _g4_s4 ? (48u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v11)) > _g4_s5 ? (64u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v12)) > _g4_s6 ? (80u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v13)) > _g4_s7 ? (80u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v14)) > _g4_s8 ? (108u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (124u + sizeof(_g4_t_v15)) > _g4_s9 ? (124u + sizeof(_g4_t_v15)) : _g4_s9,
    _g4_s11 = (128u + sizeof(_g4_t_v16)) > _g4_s10 ? (128u + sizeof(_g4_t_v16)) : _g4_s10,
    _g4_s12 = (132u + sizeof(_g4_t_v17)) > _g4_s11 ? (132u + sizeof(_g4_t_v17)) : _g4_s11,
    _g4_s13 = (136u + sizeof(_g4_t_v18)) > _g4_s12 ? (136u + sizeof(_g4_t_v18)) : _g4_s12,
    _g4_s14 = (140u + sizeof(_g4_t_v19)) > _g4_s13 ? (140u + sizeof(_g4_t_v19)) : _g4_s13,
    _g4_s15 = (144u + sizeof(_g4_t_v20)) > _g4_s14 ? (144u + sizeof(_g4_t_v20)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 64u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 80u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 80u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 108u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 124u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 128u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 132u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 136u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 140u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 144u);

  v15 = 0.0;
  v16 = 0.0;
  v17 = 0.0;
  *(float *)&v18 = 1.0;
  *(float *)&v19 = 1.0;
  (*(void (**)(glitch::collada::animation_track::CTextureTransformEx::Self *, const glitch::collada::SAnimationAccessor *, int, float *))(*(uint32_t *)self + 48))(
    self,
    a2,
    a3,
    &v15);
  v14 = *(float *)&v19;
  v11 = *(float *)&v18;
  v9 = v15;
  v10 = v16;
  v12 = 0.017453313f * v17;
  v7 = cosf(0.017453313f * v17);
  v6 = v12;
  v13 = v7;
  v8 = sinf(v6);
  v20[2] = 0.0;
  v20[3] = 0.0;
  v20[6] = 0.0;
  v20[0] = v13 * v11;
  v20[7] = 0.0;
  v20[1] = v14 * v8;
  v20[4] = (float)-v8 * v11;
  v20[5] = v14 * v13;
  v20[8] = (float)((float)((float)((float)-v8 * (float)(v10 - 0.5)) + (float)(v13 * (float)(v9 - 0.5))) * v11) + 0.5;
  v20[9] = (float)((float)((float)(v13 * (float)(v10 - 0.5)) + (float)(v8 * (float)(v9 - 0.5))) * v14) + 0.5;
  v20[10] = 1.0;
  memset(&v20[11], 0, 16);
  v20[15] = 1.0;
  return glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>>::setParameter(
           a4,
           *((uint16_t *)a5 + 4),
           0,
           (const glitch::core::CMatrix4<float> *)v20);
}


// ============================================================================
// Address:   0xd43f60 (size: 472 bytes)
// Symbol:    _ZN6glitch7collada17CLODMeshSceneNode34onRegisterSceneNodeCompileInternalEPKv
// Demangled: glitch::collada::CLODMeshSceneNode::onRegisterSceneNodeCompileInternal(void const*)
// ============================================================================
int glitch::collada::CLODMeshSceneNode::onRegisterSceneNodeCompileInternal(
        glitch::collada::CLODMeshSceneNode::Self *self)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  unsigned int i;
  unsigned int v6;
  glitch::video::CMaterial::Self *v7;
  bool v8;
  uint32_t *retaddr;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef glitch::video::CMaterial::Self *_g4_t_v14;
  typedef glitch::video::CMaterial::Self *_g4_t_v15;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v11)) > _g4_s1 ? (4u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v14)) > _g4_s4 ? (28u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v15)) > _g4_s5 ? (32u + sizeof(_g4_t_v15)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);

  v13 = (*(int (**)(uint32_t))(**((uint32_t **)self + 69) + 20))(*((uint32_t *)self + 69));
  if ( v13 != 0 )
  {
    v11 = 0;
    v12 = 0;
    v1 = *((uint32_t *)self + 79);
    do
    {
      v2 = *(uint32_t **)(v1 + v11);
      v3 = *(uint32_t **)(v1 + v11 + 4);
      if ( v2 != v3 )
      {
        v10 = 0;
        do
        {
          v4 = *v2;
          if ( *v2 != 0 )
          {
            for ( i = 0; i < (*(int (**)(int))(*(uint32_t *)v4 + 16))(v4); i = v6 )
            {
              v6 = i + 1;
              (*(void (**)(glitch::video::CMaterial::Self **, uint32_t, unsigned int))(*(uint32_t *)*v2 + 24))(
                &v15,
                *v2,
                i);
              glitch::video::CMaterial::getTechnique(v14);
              (*(void (**)(uint32_t))(**(uint32_t **)(retaddr[58] + 44) + 8))(*(uint32_t *)(retaddr[58] + 44));
              v7 = v15;
              if ( v15 != nullptr )
              {
                v8 = *(uint32_t *)v15 == 2;
                _mm_mfence();
                if ( v8 )
                  glitch::video::CMaterial::removeFromRootSceneNode(v7);
                if ( __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
                {
                  glitch::video::CMaterial::Destroy(v7);
                  gll_operator_delete_arr((int)(uintptr_t)v7);
                }
              }
              v4 = *v2;
            }
            v1 = *((uint32_t *)self + 79);
            v3 = *(uint32_t **)(v1 + v11 + 4);
          }
          ++v2;
          ++v10;
        }
        while ( v2 != v3 );
      }
      ++v12;
      v11 += 12;
    }
    while ( v12 != v13 );
  }
  return 1;
}


// ============================================================================
// Address:   0xd44140 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada17CCoronasSceneNodeD1Ev
// Demangled: g4_thunk_0xd44140_39()
// ============================================================================
void g4_thunk_0xd44140_40(
        glitch::collada::CCoronasSceneNode::Self *self)
{
  glitch::collada::CCoronasSceneNode::Destroy((glitch::collada::CCoronasSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd44150 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada17CCoronasSceneNodeD1Ev
// Demangled: g4_thunk_0xd44150_41()
// ============================================================================
void g4_thunk_0xd44150_42(
        glitch::collada::CCoronasSceneNode::Self *self)
{
  glitch::collada::CCoronasSceneNode::Destroy((glitch::collada::CCoronasSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd44160 (size: 261 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeD1Ev
// Demangled: glitch::collada::CCoronasSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCoronasSceneNode::Destroy(glitch::collada::CCoronasSceneNode::Self *self)
{
  glitch::video::CVertexStreams::Self *v1;
  glitch::video::CMaterial::Self *v2;
  bool v3;

  v1 = *((glitch::video::CVertexStreams::Self **)self + 114);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2073650);
  *((uint32_t *)self + 116) = ((uint32_t)(uintptr_t)&off_2073788);
  *((uint32_t *)self + 117) = ((uint32_t)(uintptr_t)&off_20737A8);
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)v1);
  }
  v2 = *((glitch::video::CMaterial::Self **)self + 77);
  if ( v2 != nullptr )
  {
    v3 = *(uint32_t *)v2 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v2);
      gll_operator_delete_arr((int)(uintptr_t)v2);
    }
  }
  glitch::scene::ISceneNode::Destroy(self);
  *((uint32_t *)self + 116) = ((uint32_t)(uintptr_t)&off_207346C);
  *((uint32_t *)self + 117) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd44270 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada17CCoronasSceneNodeD0Ev
// Demangled: g4_thunk_0xd44270_43()
// ============================================================================
void g4_thunk_0xd44270_44(
        glitch::collada::CCoronasSceneNode::Self *self)
{
  glitch::collada::CCoronasSceneNode::Destroy((glitch::collada::CCoronasSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd44280 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada17CCoronasSceneNodeD0Ev
// Demangled: g4_thunk_0xd44280_45()
// ============================================================================
void g4_thunk_0xd44280_46(
        glitch::collada::CCoronasSceneNode::Self *self)
{
  glitch::collada::CCoronasSceneNode::Destroy((glitch::collada::CCoronasSceneNode::Self *)((char *)self
                                                                                              + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd44290 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeD0Ev
// Demangled: glitch::collada::CCoronasSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCoronasSceneNode::DestroyDeleting(glitch::collada::CCoronasSceneNode::Self *self)
{
  glitch::collada::CCoronasSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd442d0 (size: 551 bytes)
// Symbol:    _ZNK6glitch7collada17CAnimationTrackEx8getValueERKNS0_18SAnimationAccessorEfPvRib
// Demangled: glitch::collada::CAnimationTrackEx::getValue(glitch::collada::SAnimationAccessor const&,float,void *,int &,bool)const
// ============================================================================
int glitch::collada::CAnimationTrackEx::getValue(
        glitch::collada::CAnimationTrackEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        float a3,
        void *a4,
        int *a5,
        bool a6)
{
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  uint8_t v12;
  int result;
  int v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19[3];
  typedef float _g4_t_v20[3];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v17)) > _g4_s2 ? (4u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v18)) > _g4_s3 ? (8u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v19)) > _g4_s4 ? (16u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v20)) > _g4_s5 ? (28u + sizeof(_g4_t_v20)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);

  v19[0] = 0;
  v6 = *(uint32_t *)a2;
  v18 = *a5;
  v7 = v6 + *(uint32_t *)(v6 + 8) + 8;
  v8 = (uint32_t *)(*((uint32_t *)a2 + 1)
                + *(uint32_t *)(*((uint32_t *)a2 + 1) + 4)
                + 4
                + 8 * *(uint32_t *)(v6 + *(uint32_t *)(v6 + 8) + 20));
  v9 = *((uint32_t *)a2 + 2);
  if ( *(uint8_t *)(v9 + 13) != 0 )
  {
    if ( a3 != *(float *)(v9 + 4) )
    {
      *(float *)(v9 + 4) = a3;
      v10 = *(uint32_t *)(*(uint32_t *)a2 + *(uint32_t *)(*(uint32_t *)a2 + 8) + 12);
      switch ( v10 )
      {
        case 3:
          v16 = *((uint32_t *)a2 + 2);
          *(uint8_t *)(v16 + 12) = sub_D41500((int)(uintptr_t)a2, v8, a3, (int *)(v16 + 8), (float *)v16, v18);
          v9 = *((uint32_t *)a2 + 2);
          break;
        case 4:
          v15 = *((uint32_t *)a2 + 2);
          *(uint8_t *)(v15 + 12) = sub_D41300((int)(uintptr_t)a2, v8, a3, (int *)(v15 + 8), (float *)v15, v18);
          break;
        case 1:
          v17 = *((uint32_t *)a2 + 2);
          *(uint8_t *)(v17 + 12) = sub_D41740((int)(uintptr_t)a2, v8, a3, (int *)(v17 + 8), (float *)v17, v18);
          v9 = *((uint32_t *)a2 + 2);
          break;
        default:
          v9 = *((uint32_t *)a2 + 2);
          break;
      }
    }
    v20[0] = *(float *)v9;
    v11 = *(uint32_t *)(v9 + 8);
    v19[0] = v11;
    v12 = *(uint8_t *)(v9 + 12);
    goto LABEL_8;
  }
  v14 = *(uint32_t *)(v7 + 4);
  switch ( v14 )
  {
    case 3:
      v12 = sub_D41500((int)(uintptr_t)a2, v8, a3, v19, v20, v18);
      v11 = v19[0];
      break;
    case 4:
      v12 = sub_D41300((int)(uintptr_t)a2, v8, a3, v19, v20, v18);
      v11 = v19[0];
      break;
    case 1:
      v12 = sub_D41740((int)(uintptr_t)a2, v8, a3, v19, v20, v18);
      v11 = v19[0];
      break;
    default:
      v11 = 0;
      goto LABEL_9;
  }
LABEL_8:
  if ( (v12 & a6) == 0 )
  {
LABEL_9:
    (*(void (**)(glitch::collada::CAnimationTrackEx::Self *, const glitch::collada::SAnimationAccessor *, int, void *))(*(uint32_t *)self + 48))(
      self,
      a2,
      v11,
      a4);
    result = v19[0];
    *a5 = v19[0];
    return result;
  }
  (*(void (**)(glitch::collada::CAnimationTrackEx::Self *, const glitch::collada::SAnimationAccessor *, int, int, uint32_t, void *))(*(uint32_t *)self + 44))(
    self,
    a2,
    v11,
    v11 + 1,
    LODWORD(v20[0]),
    a4);
  result = v19[0];
  *a5 = v19[0];
  return result;
}


// ============================================================================
// Address:   0xd44500 (size: 567 bytes)
// Symbol:    _ZNK6glitch7collada17CAnimationTrackEx10applyValueERKNS0_18SAnimationAccessorEfPvPNS0_15animation_track15CApplicatorInfoERib
// Demangled: glitch::collada::CAnimationTrackEx::applyValue(glitch::collada::SAnimationAccessor const&,float,void *,glitch::collada::animation_track::CApplicatorInfo *,int &,bool)const
// ============================================================================
int glitch::collada::CAnimationTrackEx::applyValue(
        glitch::collada::CAnimationTrackEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        float a3,
        void *a4,
        glitch::collada::animation_track::CApplicatorInfo::Self *a5,
        int *a6,
        bool a7)
{
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  uint8_t v13;
  int result;
  int v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20[3];
  typedef float _g4_t_v21[3];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v17)) > _g4_s1 ? (4u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v18)) > _g4_s2 ? (4u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v19)) > _g4_s3 ? (8u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v20)) > _g4_s4 ? (16u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v21)) > _g4_s5 ? (28u + sizeof(_g4_t_v21)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);

  v20[0] = 0;
  v7 = *(uint32_t *)a2;
  v19 = *a6;
  v8 = v7 + *(uint32_t *)(v7 + 8) + 8;
  v9 = (uint32_t *)(*((uint32_t *)a2 + 1)
                + *(uint32_t *)(*((uint32_t *)a2 + 1) + 4)
                + 4
                + 8 * *(uint32_t *)(v7 + *(uint32_t *)(v7 + 8) + 20));
  v10 = *((uint32_t *)a2 + 2);
  if ( *(uint8_t *)(v10 + 13) != 0 )
  {
    if ( a3 != *(float *)(v10 + 4) )
    {
      *(float *)(v10 + 4) = a3;
      v11 = *(uint32_t *)(*(uint32_t *)a2 + *(uint32_t *)(*(uint32_t *)a2 + 8) + 12);
      switch ( v11 )
      {
        case 3:
          v17 = *((uint32_t *)a2 + 2);
          *(uint8_t *)(v17 + 12) = sub_D41500((int)(uintptr_t)a2, v9, a3, (int *)(v17 + 8), (float *)v17, v19);
          v10 = *((uint32_t *)a2 + 2);
          break;
        case 4:
          v16 = *((uint32_t *)a2 + 2);
          *(uint8_t *)(v16 + 12) = sub_D41300((int)(uintptr_t)a2, v9, a3, (int *)(v16 + 8), (float *)v16, v19);
          break;
        case 1:
          v18 = *((uint32_t *)a2 + 2);
          *(uint8_t *)(v18 + 12) = sub_D41740((int)(uintptr_t)a2, v9, a3, (int *)(v18 + 8), (float *)v18, v19);
          v10 = *((uint32_t *)a2 + 2);
          break;
        default:
          v10 = *((uint32_t *)a2 + 2);
          break;
      }
    }
    v21[0] = *(float *)v10;
    v12 = *(uint32_t *)(v10 + 8);
    v20[0] = v12;
    v13 = *(uint8_t *)(v10 + 12);
    goto LABEL_8;
  }
  v15 = *(uint32_t *)(v8 + 4);
  switch ( v15 )
  {
    case 3:
      v13 = sub_D41500((int)(uintptr_t)a2, v9, a3, v20, v21, v19);
      v12 = v20[0];
      break;
    case 4:
      v13 = sub_D41300((int)(uintptr_t)a2, v9, a3, v20, v21, v19);
      v12 = v20[0];
      break;
    case 1:
      v13 = sub_D41740((int)(uintptr_t)a2, v9, a3, v20, v21, v19);
      v12 = v20[0];
      break;
    default:
      v12 = 0;
      goto LABEL_9;
  }
LABEL_8:
  if ( (v13 & a7) == 0 )
  {
LABEL_9:
    (*(void (**)(glitch::collada::CAnimationTrackEx::Self *, const glitch::collada::SAnimationAccessor *, int, void *, glitch::collada::animation_track::CApplicatorInfo::Self *))(*(uint32_t *)self + 56))(
      self,
      a2,
      v12,
      a4,
      a5);
    result = v20[0];
    *a6 = v20[0];
    return result;
  }
  (*(void (**)(glitch::collada::CAnimationTrackEx::Self *, const glitch::collada::SAnimationAccessor *, int, int, uint32_t, void *, glitch::collada::animation_track::CApplicatorInfo::Self *))(*(uint32_t *)self + 52))(
    self,
    a2,
    v12,
    v12 + 1,
    LODWORD(v21[0]),
    a4,
    a5);
  result = v20[0];
  *a6 = v20[0];
  return result;
}


// ============================================================================
// Address:   0xd44740 (size: 737 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx16getKeyBasedValueERKNS0_18SAnimationAccessorEiifPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(glitch::collada::SAnimationAccessor const&,int,int,float,void *)const
// ============================================================================
float *glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        int a3,
        int a4,
        float a5,
        float *a6)
{
  uint32_t *v6;
  int v7;
  int v8;
  float *v9;
  float v10; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm2_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  int v15;
  int i;
  int v17;
  float *v18;
  float v19; // xmm0_4
  int v20;
  float v21; // xmm7_4
  int v22;
  float v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  float v30;
  float v31;
  float v32;

  v6 = *(uint32_t **)a2;
  v7 = 0;
  v8 = *(uint32_t *)(*(uint32_t *)a2 + 24);
  if ( v8 != 0 )
    v7 = (int)(uintptr_t)v6 + v8 + 24;
  v9 = (float *)(v7 + *(uint32_t *)(v7 + 8) + 8);
  v10 = *v9;
  v11 = v9[1];
  v12 = v9[2];
  v13 = v9[3];
  v14 = v9[4];
  v25 = v6[3];
  if ( v25 > 0 )
  {
    v15 = 0;
    for ( i = 0; i != v25; ++i )
    {
      v27 = *((uint32_t *)a2 + 1) + *(uint32_t *)(*((uint32_t *)a2 + 1) + 4) + 4;
      v29 = (int)(uintptr_t)v6 + v6[2] + 8;
      switch ( *(uint32_t *)((char *)&v6[v15 + 5] + v6[4]) )
      {
        case 'n':
          v10 = *(float *)(*(uint32_t *)(v27 + 8 * *(uint32_t *)(v29 + 32 * i + 24) + 4)
                         + *(uint16_t *)(v29 + 32 * i + 28)
                         + v27
                         + 8 * *(uint32_t *)(v29 + 32 * i + 24)
                         + a3 * *(uint16_t *)(v29 + 32 * i + 30)
                         + 4);
          break;
        case 'o':
          v11 = *(float *)(*(uint32_t *)(v27 + 8 * *(uint32_t *)(v29 + 32 * i + 24) + 4)
                         + *(uint16_t *)(v29 + 32 * i + 28)
                         + v27
                         + 8 * *(uint32_t *)(v29 + 32 * i + 24)
                         + a3 * *(uint16_t *)(v29 + 32 * i + 30)
                         + 4);
          break;
        case 'p':
          v12 = *(float *)(*(uint32_t *)(v27 + 8 * *(uint32_t *)(v29 + 32 * i + 24) + 4)
                         + *(uint16_t *)(v29 + 32 * i + 28)
                         + v27
                         + 8 * *(uint32_t *)(v29 + 32 * i + 24)
                         + a3 * *(uint16_t *)(v29 + 32 * i + 30)
                         + 4);
          break;
        case 'q':
          v13 = *(float *)(*(uint32_t *)(v27 + 8 * *(uint32_t *)(v29 + 32 * i + 24) + 4)
                         + *(uint16_t *)(v29 + 32 * i + 28)
                         + v27
                         + 8 * *(uint32_t *)(v29 + 32 * i + 24)
                         + a3 * *(uint16_t *)(v29 + 32 * i + 30)
                         + 4);
          break;
        case 'r':
          v14 = *(float *)(*(uint32_t *)(v27 + 8 * *(uint32_t *)(v29 + 32 * i + 24) + 4)
                         + *(uint16_t *)(v29 + 32 * i + 28)
                         + v27
                         + 8 * *(uint32_t *)(v29 + 32 * i + 24)
                         + a3 * *(uint16_t *)(v29 + 32 * i + 30)
                         + 4);
          break;
        default:
          break;
      }
      v15 += 3;
    }
  }
  v17 = 0;
  if ( v8 != 0 )
    v17 = (int)(uintptr_t)v6 + v8 + 24;
  v18 = (float *)(v17 + *(uint32_t *)(v17 + 8) + 8);
  v24 = v18[1];
  v30 = v18[2];
  v31 = v18[3];
  v19 = *v18;
  v32 = v18[4];
  if ( v25 > 0 )
  {
    v20 = 0;
    v21 = v18[1];
    v28 = (int)(uintptr_t)v6 + v6[2] + 8;
    v22 = 0;
    v26 = *((uint32_t *)a2 + 1) + *(uint32_t *)(*((uint32_t *)a2 + 1) + 4) + 4;
    do
    {
      switch ( *(uint32_t *)((char *)&v6[v20 + 5] + v6[4]) )
      {
        case 'n':
          v19 = *(float *)(*(uint32_t *)(v26 + 8 * *(uint32_t *)(v28 + 32 * v22 + 24) + 4)
                         + *(uint16_t *)(v28 + 32 * v22 + 28)
                         + v26
                         + 8 * *(uint32_t *)(v28 + 32 * v22 + 24)
                         + a4 * *(uint16_t *)(v28 + 32 * v22 + 30)
                         + 4);
          break;
        case 'o':
          v21 = *(float *)(*(uint32_t *)(v26 + 8 * *(uint32_t *)(v28 + 32 * v22 + 24) + 4)
                         + *(uint16_t *)(v28 + 32 * v22 + 28)
                         + v26
                         + 8 * *(uint32_t *)(v28 + 32 * v22 + 24)
                         + a4 * *(uint16_t *)(v28 + 32 * v22 + 30)
                         + 4);
          break;
        case 'p':
          v30 = *(float *)(*(uint32_t *)(v26 + 8 * *(uint32_t *)(v28 + 32 * v22 + 24) + 4)
                         + *(uint16_t *)(v28 + 32 * v22 + 28)
                         + v26
                         + 8 * *(uint32_t *)(v28 + 32 * v22 + 24)
                         + a4 * *(uint16_t *)(v28 + 32 * v22 + 30)
                         + 4);
          break;
        case 'q':
          v31 = *(float *)(*(uint32_t *)(v26 + 8 * *(uint32_t *)(v28 + 32 * v22 + 24) + 4)
                         + *(uint16_t *)(v28 + 32 * v22 + 28)
                         + v26
                         + 8 * *(uint32_t *)(v28 + 32 * v22 + 24)
                         + a4 * *(uint16_t *)(v28 + 32 * v22 + 30)
                         + 4);
          break;
        case 'r':
          v32 = *(float *)(*(uint32_t *)(v26 + 8 * *(uint32_t *)(v28 + 32 * v22 + 24) + 4)
                         + *(uint16_t *)(v28 + 32 * v22 + 28)
                         + v26
                         + 8 * *(uint32_t *)(v28 + 32 * v22 + 24)
                         + a4 * *(uint16_t *)(v28 + 32 * v22 + 30)
                         + 4);
          break;
        default:
          break;
      }
      ++v22;
      v20 += 3;
    }
    while ( v22 != v25 );
    v24 = v21;
  }
  *a6 = (float)((float)(v19 - v10) * a5) + v10;
  a6[1] = (float)((float)(v24 - v11) * a5) + v11;
  a6[3] = (float)((float)(v31 - v13) * a5) + v13;
  a6[4] = (float)((float)(v32 - v14) * a5) + v14;
  a6[2] = (float)((float)(v30 - v12) * a5) + v12;
  return a6;
}


// ============================================================================
// Address:   0xd44a30 (size: 313 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx16getKeyBasedValueERKNS0_18SAnimationAccessorEiPv
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(glitch::collada::SAnimationAccessor const&,int,void *)const
// ============================================================================
uint32_t *glitch::collada::animation_track::CTextureTransformEx::getKeyBasedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        int a3,
        uint32_t *a4)
{
  int v4;
  int v5;
  int v6;
  uint32_t *result;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;

  v4 = 0;
  v5 = *(uint32_t *)(*(uint32_t *)a2 + 24);
  if ( v5 != 0 )
    v4 = *(uint32_t *)a2 + v5 + 24;
  v6 = *(uint32_t *)(v4 + 8);
  *a4 = *(uint32_t *)(v4 + v6 + 8);
  a4[1] = *(uint32_t *)(v4 + v6 + 12);
  a4[2] = *(uint32_t *)(v4 + v6 + 16);
  a4[3] = *(uint32_t *)(v4 + v6 + 20);
  a4[4] = *(uint32_t *)(v4 + v6 + 24);
  result = *(uint32_t **)a2;
  v13 = *(uint32_t *)(*(uint32_t *)a2 + 12);
  if ( v13 > 0 )
  {
    v12 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *((uint32_t *)a2 + 1)
         + *(uint32_t *)(*((uint32_t *)a2 + 1) + 4)
         + 4
         + 8 * *(uint32_t *)((char *)&result[8 * v8 + 8] + result[2]);
      v10 = (int)(uintptr_t)&result[v12] + result[4];
      v11 = *(uint32_t *)(*(uint32_t *)(v9 + 4)
                      + *(uint16_t *)((char *)&result[8 * v8 + 9] + result[2])
                      + v9
                      + a3 * *(uint16_t *)((char *)&result[8 * v8 + 9] + result[2] + 2)
                      + 4);
      switch ( *(uint32_t *)(v10 + 20) )
      {
        case 'n':
          result = a4;
          ++v8;
          v12 += 3;
          *a4 = v11;
          if ( v8 != v13 )
            goto LABEL_9;
          return result;
        case 'o':
          result = a4;
          a4[1] = v11;
          goto LABEL_8;
        case 'p':
          result = a4;
          a4[2] = v11;
          goto LABEL_8;
        case 'q':
          result = a4;
          a4[3] = v11;
          goto LABEL_8;
        case 'r':
          result = a4;
          a4[4] = v11;
          goto LABEL_8;
        default:
          result = (uint32_t *)(*(uint32_t *)(v10 + 20) - 110);
LABEL_8:
          ++v8;
          v12 += 3;
          if ( v8 == v13 )
            return result;
LABEL_9:
          result = *(uint32_t **)a2;
          break;
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd44b70 (size: 929 bytes)
// Symbol:    _ZNK6glitch7collada19CBillboardSceneNode25getTransformedBoundingBoxEv
// Demangled: glitch::collada::CBillboardSceneNode::getTransformedBoundingBox(void)const
// ============================================================================
char *glitch::collada::CBillboardSceneNode::getTransformedBoundingBox(
        glitch::collada::CBillboardSceneNode *self)
{
  uint32_t *v2;
  float *v3;
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm7_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm5_4
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm6_4
  float v24; // xmm5_4
  float v25; // xmm7_4
  float v26; // xmm5_4
  float v27; // xmm6_4
  float v28; // xmm7_4
  float v29; // xmm5_4
  float v30; // xmm5_4
  float v31; // xmm4_4
  float v32; // xmm3_4
  float v33; // xmm7_4
  float v34; // xmm3_4
  float v35; // xmm6_4
  float v36; // xmm2_4
  float v37; // xmm1_4
  float v38; // xmm7_4
  float v39; // xmm3_4
  float v40; // xmm5_4
  float v41; // xmm0_4
  float v42; // xmm5_4
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;

  if ( (*((uint8_t *)self + 245) & 4) == 0 )
    return (char *)self + 184;
  v2 = (uint32_t *)(*(int (**)(glitch::collada::CBillboardSceneNode *))(*(uint32_t *)self + 60))(self);
  *((uint32_t *)self + 46) = *v2;
  *((uint32_t *)self + 47) = v2[1];
  *((uint32_t *)self + 48) = v2[2];
  *((uint32_t *)self + 49) = v2[3];
  *((uint32_t *)self + 50) = v2[4];
  *((uint32_t *)self + 51) = v2[5];
  v3 = (float *)(*(int (**)(uint32_t))(**((uint32_t **)self + 52) + 72))(*((uint32_t *)self + 52));
  v4 = *((float *)self + 46);
  v51 = v3[12];
  v5 = *((float *)self + 49);
  v47 = *((float *)self + 51);
  v6 = v4 * *v3;
  v53 = v3[13];
  v7 = *v3 * v5;
  v8 = *((float *)self + 47);
  v55 = v3[14];
  v9 = *((float *)self + 48);
  v10 = *((float *)self + 50);
  if ( v7 > v6 )
  {
    v11 = v51 + v6;
    v43 = v7 + v51;
  }
  else
  {
    v11 = v51 + v7;
    v43 = v6 + v51;
  }
  v12 = v3[4] * v8;
  v13 = v3[4] * v10;
  if ( v13 <= v12 )
  {
    v14 = v11 + v13;
    v15 = v43 + v12;
  }
  else
  {
    v14 = v11 + v12;
    v15 = v13 + v43;
  }
  v45 = v14;
  v16 = v3[8] * v9;
  v17 = v3[8] * v47;
  if ( v17 <= v16 )
  {
    v18 = v15 + v16;
    v48 = v17 + v45;
  }
  else
  {
    v18 = v15 + v17;
    v48 = v16 + v45;
  }
  v52 = v18;
  v19 = v3[1];
  v20 = v4 * v19;
  v21 = v19 * v5;
  if ( v21 <= v20 )
  {
    v22 = v53 + v21;
    v46 = v20 + v53;
  }
  else
  {
    v22 = v53 + v20;
    v46 = v21 + v53;
  }
  v23 = v3[5] * v8;
  v24 = v3[5] * v10;
  if ( v24 <= v23 )
  {
    v25 = v22 + v24;
    v26 = v46 + v23;
  }
  else
  {
    v25 = v22 + v23;
    v26 = v24 + v46;
  }
  v44 = v25;
  v27 = v3[9] * v9;
  v28 = v3[9] * v47;
  if ( v28 <= v27 )
  {
    v29 = v26 + v27;
    v49 = v28 + v44;
  }
  else
  {
    v29 = v26 + v28;
    v49 = v27 + v44;
  }
  v54 = v29;
  v30 = v3[2];
  v31 = v4 * v30;
  v32 = v5 * v30;
  if ( v32 > v31 )
  {
    v33 = v55 + v31;
    v34 = v32 + v55;
  }
  else
  {
    v33 = v55 + v32;
    v34 = v55 + v31;
  }
  v35 = v3[6];
  v36 = v8 * v35;
  v37 = v10 * v35;
  if ( v37 > v36 )
  {
    v38 = v33 + v36;
    v39 = v34 + v37;
  }
  else
  {
    v38 = v33 + v37;
    v39 = v34 + v36;
  }
  v40 = v3[10];
  v41 = v9 * v40;
  v42 = v40 * v47;
  if ( v42 > v41 )
  {
    v50 = v41 + v38;
    v56 = v42 + v39;
  }
  else
  {
    v50 = v42 + v38;
    v56 = v41 + v39;
  }
  *((uint32_t *)self + 61) &= ~0x400u;
  *((float *)self + 46) = v48;
  *((float *)self + 47) = v49;
  *((float *)self + 48) = v50;
  *((float *)self + 49) = v52;
  *((float *)self + 50) = v54;
  *((float *)self + 51) = v56;
  return (char *)self + 184;
}


// ============================================================================
// Address:   0xd45740 (size: 28 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx8getValueERKNS0_18SAnimationAccessorEfPvRib
// Demangled: glitch::collada::animation_track::CTextureTransformEx::getValue(glitch::collada::SAnimationAccessor const&,float,void *,int &,bool)const
// ============================================================================
uint32_t *glitch::collada::animation_track::CTextureTransformEx::getValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        float a3,
        float *a4,
        int *a5,
        char a6)
{
  return sub_D44F20(a2, a4, a3, a6);
}


// ============================================================================
// Address:   0xd45760 (size: 525 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx10applyValueERKNS0_18SAnimationAccessorEfPvPNS1_15CApplicatorInfoERib
// Demangled: glitch::collada::animation_track::CTextureTransformEx::applyValue(glitch::collada::SAnimationAccessor const&,float,void *,glitch::collada::animation_track::CApplicatorInfo *,int &,bool)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::applyValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        const glitch::collada::SAnimationAccessor *a2,
        float a3,
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a4,
        glitch::collada::animation_track::CApplicatorInfo::Self *a5,
        int *a6,
        char a7)
{
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef float _g4_t_v22[19];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v9)) > _g4_s1 ? (28u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v11)) > _g4_s3 ? (32u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v12)) > _g4_s4 ? (48u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v13)) > _g4_s5 ? (64u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v14)) > _g4_s6 ? (80u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (80u + sizeof(_g4_t_v15)) > _g4_s7 ? (80u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (108u + sizeof(_g4_t_v16)) > _g4_s8 ? (108u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (124u + sizeof(_g4_t_v17)) > _g4_s9 ? (124u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (128u + sizeof(_g4_t_v18)) > _g4_s10 ? (128u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (132u + sizeof(_g4_t_v19)) > _g4_s11 ? (132u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (136u + sizeof(_g4_t_v20)) > _g4_s12 ? (136u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (140u + sizeof(_g4_t_v21)) > _g4_s13 ? (140u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (144u + sizeof(_g4_t_v22)) > _g4_s14 ? (144u + sizeof(_g4_t_v22)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 64u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 80u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 80u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 108u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 124u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 128u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 132u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 136u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 140u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 144u);

  v17 = 0.0;
  v18 = 0.0;
  v19 = 0.0;
  *(float *)&v20 = 1.0;
  *(float *)&v21 = 1.0;
  sub_D44F20(a2, &v17, a3, a7);
  v16 = *(float *)&v21;
  v13 = *(float *)&v20;
  v11 = v17;
  v12 = v18;
  v14 = 0.017453313f * v19;
  v9 = cosf(0.017453313f * v19);
  v8 = v14;
  v15 = v9;
  v10 = sinf(v8);
  v22[2] = 0.0;
  v22[3] = 0.0;
  v22[6] = 0.0;
  v22[0] = v15 * v13;
  v22[7] = 0.0;
  v22[1] = v16 * v10;
  v22[4] = (float)-v10 * v13;
  v22[5] = v16 * v15;
  v22[8] = (float)((float)((float)((float)-v10 * (float)(v12 - 0.5)) + (float)(v15 * (float)(v11 - 0.5))) * v13) + 0.5;
  v22[9] = (float)((float)((float)(v15 * (float)(v12 - 0.5)) + (float)(v10 * (float)(v11 - 0.5))) * v16) + 0.5;
  v22[10] = 1.0;
  memset(&v22[11], 0, 16);
  v22[15] = 1.0;
  return glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>>::setParameter(
           a4,
           *((uint16_t *)a5 + 4),
           0,
           (const glitch::core::CMatrix4<float> *)v22);
}


// ============================================================================
// Address:   0xd459b0 (size: 71 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode7getMeshEv
// Demangled: glitch::collada::CMeshSceneNode::getMesh(void)const
// ============================================================================
glitch::collada::CMeshSceneNode::Self *glitch::collada::CMeshSceneNode::getMesh(
        glitch::collada::CMeshSceneNode::Self *self,
        int a2)
{
  int v2;

  v2 = *(uint32_t *)(a2 + 264);
  *(uint32_t *)self = v2;
  if ( v2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  return self;
}


// ============================================================================
// Address:   0xd45a00 (size: 13 bytes)
// Symbol:    _ZNK6glitch7collada18ISceneNodeAnimator5cloneEv
// Demangled: glitch::collada::ISceneNodeAnimator::clone(void)const
// ============================================================================
glitch::collada::ISceneNodeAnimator::Self *glitch::collada::ISceneNodeAnimator::clone(
        glitch::collada::ISceneNodeAnimator::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xd45a10 (size: 186 bytes)
// Symbol:    _ZN6glitch7collada28CModularSkinnedMeshSceneNode26onRegisterSceneNodeCompileEPKv
// Demangled: glitch::collada::CModularSkinnedMeshSceneNode::onRegisterSceneNodeCompile(void const*)
// ============================================================================
int glitch::collada::CModularSkinnedMeshSceneNode::onRegisterSceneNodeCompile(
        glitch::collada::CModularSkinnedMeshSceneNode::Self *self,
        const void *a2)
{
  glitch::video::CMaterial::Self *v2;
  bool v3;
  typedef glitch::video::CMaterial::Self *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v5 = nullptr;
  (*(void (**)(uint32_t, glitch::collada::CModularSkinnedMeshSceneNode::Self *, const void *, glitch::video::CMaterial::Self **, int, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 58) + 44) + 8))(
    *(uint32_t *)(*((uint32_t *)self + 58) + 44),
    self,
    a2,
    &v5,
    -1,
    3,
    0,
    0x7FFFFFFF);
  v2 = v5;
  if ( v5 == nullptr )
    return 1;
  v3 = *(uint32_t *)v5 == 2;
  _mm_mfence();
  if ( v3 )
    glitch::video::CMaterial::removeFromRootSceneNode(v2);
  if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) != 1 )
    return 1;
  glitch::video::CMaterial::Destroy(v2);
  gll_operator_delete_arr((int)(uintptr_t)v2);
  return 1;
}


// ============================================================================
// Address:   0xd45bb0 (size: 194 bytes)
// Symbol:    _ZN6glitch7collada6detail22CSoftwareSkinTechnique4skinEjRNS0_11SSkinBufferEPNS_5scene11CMeshBufferE
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::skin(unsigned int,glitch::collada::SSkinBuffer &,glitch::scene::CMeshBuffer *)
// ============================================================================
int glitch::collada::detail::CSoftwareSkinTechnique::skin(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        glitch::video::CMaterial::Self *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d45bb0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}


// ============================================================================
// Address:   0xd45c80 (size: 68 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode11getMaterialEj
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::collada::CParticleSystemEmitterSceneNode::Self *glitch::collada::CParticleSystemEmitterSceneNode::getMaterial(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        unsigned int a2)
{
  volatile int32_t *v2;

  v2 = *(volatile int32_t **)(a2 + 296);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr )
    sub_8B1B00(v2);
  return self;
}


// ============================================================================
// Address:   0xd45cd0 (size: 194 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechnique4skinEjRNS0_11SSkinBufferEPNS_5scene11CMeshBufferE
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::skin(unsigned int,glitch::collada::SSkinBuffer &,glitch::scene::CMeshBuffer *)
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::skin(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        glitch::video::CMaterial::Self *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d45cd0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}


// ============================================================================
// Address:   0xd45da0 (size: 125 bytes)
// Symbol:    _ZNK6glitch7collada14CRootSceneNode11getMaterialEj
// Demangled: glitch::collada::CRootSceneNode::getMaterial(unsigned int)const
// ============================================================================
glitch::collada::CRootSceneNode::Self *glitch::collada::CRootSceneNode::getMaterial(
        glitch::collada::CRootSceneNode::Self *self,
        unsigned int a2,
        int a3)
{
  int v3;
  glitch::collada::CRootSceneNode::Self *result;
  uint32_t *v5;
  uint32_t *v6;
  volatile int32_t *v7;

  v3 = a3;
  result = self;
  v5 = *(uint32_t **)(a2 + 344);
  v6 = (uint32_t *)(a2 + 344);
  if ( a3 != 0 )
  {
    if ( v5 == v6 )
      goto LABEL_9;
    while ( 1 )
    {
      v5 = (uint32_t *)*v5;
      if ( v3 == 1 )
        break;
      --v3;
      if ( v6 == v5 )
        goto LABEL_9;
    }
  }
  if ( v6 == v5 )
  {
LABEL_9:
    *(uint32_t *)self = 0;
    return result;
  }
  v7 = (volatile int32_t *)v5[3];
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v7);
  if ( v7 != nullptr )
  {
    sub_8B1B00(v7);
    return self;
  }
  return result;
}


// ============================================================================
// Address:   0xd45e20 (size: 13 bytes)
// Symbol:    _ZNK6glitch7collada17CCoronasSceneNode5cloneEv
// Demangled: glitch::collada::CCoronasSceneNode::clone(void)const
// ============================================================================
glitch::collada::CCoronasSceneNode::Self *glitch::collada::CCoronasSceneNode::clone(
        glitch::collada::CCoronasSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xd45e30 (size: 13 bytes)
// Symbol:    _ZNK6glitch7collada31CParticleSystemEmitterSceneNode5cloneEv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::clone(void)const
// ============================================================================
glitch::collada::CParticleSystemEmitterSceneNode::Self *glitch::collada::CParticleSystemEmitterSceneNode::clone(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xd45e40 (size: 13 bytes)
// Symbol:    _ZNK6glitch7collada15CForceSceneNode5cloneEv
// Demangled: glitch::collada::CForceSceneNode::clone(void)const
// ============================================================================
glitch::collada::CForceSceneNode::Self *glitch::collada::CForceSceneNode::clone(
        glitch::collada::CForceSceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


// ============================================================================
// Address:   0xd45ed0 (size: 68 bytes)
// Symbol:    _ZNK6glitch7collada20CAnimationDictionary15getAnimationSetEv
// Demangled: glitch::collada::CAnimationDictionary::getAnimationSet(void)const
// ============================================================================
glitch::collada::CAnimationDictionary::Self *glitch::collada::CAnimationDictionary::getAnimationSet(
        glitch::collada::CAnimationDictionary::Self *self,
        int a2)
{
  int v2;

  v2 = *(uint32_t *)(a2 + 28);
  *(uint32_t *)self = v2;
  if ( v2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  return self;
}


// ============================================================================
// Address:   0xd460d0 (size: 77 bytes)
// Symbol:    _ZN6glitch7collada20CAnimationFilterBaseD2Ev
// Demangled: glitch::collada::CAnimationFilterBase::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada20CAnimationFilterBaseD1Ev'
void glitch::collada::CAnimationFilterBase::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_2077D20);
  if ( *(self + 3) != nullptr )
    sub_5459C0(*(self + 3));
  *self = (volatile int32_t *)&off_20483C0;
}


// ============================================================================
// Address:   0xd46120 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada20CAnimationFilterBaseD0Ev
// Demangled: glitch::collada::CAnimationFilterBase::Destroy()
// ============================================================================
void glitch::collada::CAnimationFilterBase::DestroyDeleting(volatile int32_t **self)
{
  glitch::collada::CAnimationFilterBase::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd46160 (size: 427 bytes)
// Symbol:    _ZN6glitch7collada26CSceneNodeAnimatorSnapShot20applyAnimationValuesEfRN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSnapShot::applyAnimationValues(float,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSnapShot::applyAnimationValues(int a1, int a2, int *a3)
{
  int v3;
  int v4;
  volatile int32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int result;
  int v15;
  typedef volatile int32_t *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint32_t _g4_t_v21[9];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v17)) > _g4_s1 ? (16u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v18)) > _g4_s2 ? (20u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v19)) > _g4_s3 ? (24u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v20)) > _g4_s4 ? (28u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v21)) > _g4_s5 ? (40u + sizeof(_g4_t_v21)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);

  v19 = *a3;
  v3 = *(uint32_t *)(*a3 + 44);
  *(uint32_t *)(*a3 + 44) = 2;
  v4 = *(uint32_t *)(a1 + 92);
  v20 = v3;
  if ( v4 != 0
    && *(uint8_t *)(a1 + 96) == 0
    && (v15 = *(uint32_t *)(a1 + 84),
        *(uint8_t *)(a1 + 96) = 1,
        v21[0] = v15,
        v21[1] = 0,
        result = (*(int (**)(int, int, int *, uint32_t *))(*(uint32_t *)v4 + 104))(v4, a2, a3, v21),
        *(uint8_t *)(a1 + 96) = 0,
        (uint8_t)result != 0) )
  {
    *(uint32_t *)(v19 + 44) = v20;
  }
  else
  {
    v5 = *(volatile int32_t **)(*(int (**)(int))(*(uint32_t *)a1 + 84))(a1);
    v16 = v5;
    if ( v5 != nullptr )
      sub_8B1B00(v5 + 1);
    v6 = *a3;
    v7 = *(uint32_t *)(*a3 + 44);
    v8 = *a3 + 28;
    if ( v7 != 1 )
    {
      v8 = v6 + 24;
      if ( v7 == 2 )
      {
        v8 = v6 + 32;
        if ( *(uint32_t *)(v6 + 16) == 0 )
          v8 = v6 + 24;
      }
    }
    v17 = *(uint32_t *)v8;
    v9 = *(uint32_t *)(*(uint32_t *)v8 + 8);
    v10 = (*(uint32_t *)(v17 + 12) - v9) >> 1;
    if ( v10 > 0 )
    {
      v11 = 0;
      v18 = 2 * v10;
      while ( 1 )
      {
        v12 = *(uint16_t *)(v9 + v11);
        if ( *(uint32_t *)(*(uint32_t *)(v6 + 60) + 4 * v12) != 0 )
        {
          v13 = (*(int (**)(volatile int32_t *, int))(*v16 + 20))(v16, v12);
          (*(void (**)(int, int, uint32_t, uint32_t))(*(uint32_t *)v13 + 76))(
            v13,
            *(uint32_t *)(*(uint32_t *)(a1 + 84) + 8)
          + *(uint32_t *)(*(uint32_t *)(a1 + 84) + 12)
          * *(uint16_t *)(**(uint32_t **)(*(uint32_t *)(*(uint32_t *)(a1 + 84) + 4) + 56) + 2 * v12),
            *(uint32_t *)(*(uint32_t *)(*a3 + 60) + 4 * v12),
            *(uint32_t *)(*(uint32_t *)(*a3 + 72) + 4 * v12));
        }
        v11 += 2;
        if ( v11 == v18 )
          break;
        v6 = *a3;
        v9 = *(uint32_t *)(v17 + 8);
      }
    }
    result = (int)(uintptr_t)v16;
    if ( v16 != nullptr )
      result = sub_5459C0(v16);
    *(uint32_t *)(v19 + 44) = v20;
  }
  return result;
}


// ============================================================================
// Address:   0xd46310 (size: 167 bytes)
// Symbol:    _ZN6glitch7collada14CRootSceneNode9onAnimateEf
// Demangled: glitch::collada::CRootSceneNode::onAnimate(float)
// ============================================================================
uint32_t *glitch::collada::CRootSceneNode::onAnimate(glitch::collada::CRootSceneNode::Self *self, float a2)
{
  uint32_t *result;
  typedef uint32_t *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);

  if ( *((uint32_t *)self + 98) == 1 && (*((uint8_t *)self + 245) & 0x10) != 0 )
    glitch::scene::ISceneNode::onAnimate((glitch::scene::ISceneNode::Self *)(self), a2);
  result = *((uint32_t **)self + 90);
  *((float *)self + 100) = a2;
  if ( result != nullptr )
  {
    v3 = result;
    sub_8B1B00((uint32_t *)((char *)result + *(uint32_t *)(*result - 12) + 4));
    glitch::scene::CSceneManager::registerIKAnimator(*((uint32_t *)self + 58), &v3);
    result = v3;
    if ( v3 != nullptr )
      return (uint32_t *)sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  }
  return result;
}


// ============================================================================
// Address:   0xd463c0 (size: 701 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode14renderInternalEPv
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::renderInternal(void *)
// ============================================================================
void glitch::collada::CParticleSystemEmitterSceneNode::renderInternal(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self,
        void *a2)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_d463c0)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xd46680 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada31CParticleSystemEmitterSceneNodeD1Ev
// Demangled: g4_thunk_0xd46680_47()
// ============================================================================
void g4_thunk_0xd46680_48(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  glitch::collada::CParticleSystemEmitterSceneNode::Destroy((glitch::collada::CParticleSystemEmitterSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd46690 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada31CParticleSystemEmitterSceneNodeD1Ev
// Demangled: g4_thunk_0xd46690_49()
// ============================================================================
void g4_thunk_0xd46690_50(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  glitch::collada::CParticleSystemEmitterSceneNode::Destroy((glitch::collada::CParticleSystemEmitterSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd466a0 (size: 413 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNodeD1Ev
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::Destroy()
// ============================================================================
void glitch::collada::CParticleSystemEmitterSceneNode::Destroy(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  glitch::collada::ps::CParticleSystem::Self *v1;
  int v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;

  v1 = *((glitch::collada::ps::CParticleSystem::Self **)self + 71);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2076950);
  *((uint32_t *)self + 85) = (uint32_t)(uintptr_t)(&off_2076A84);
  *((uint32_t *)self + 86) = ((uint32_t)(uintptr_t)&off_2076AA4);
  if ( v1 != nullptr )
  {
    if ( LOBYTE(g4_guard_2f7f3188ff[0]) == 0
      && _cxa_guard_acquire(g4_guard_2f7f3188ff) != 0 )
    {
      glitch::collada::ps::CParticleSystemManager::CParticleSystemManager((glitch::collada::ps::CParticleSystemManager::Self *)g4_fnstatic_aa14cdda2c);
      _cxa_guard_release(g4_guard_2f7f3188ff);
      __cxa_atexit(
        (void (*)(void *))static_cast<void (*)(glitch::collada::ps::CParticleSystemManager::Self *)>(glitch::collada::ps::CParticleSystemManager::Destroy),
        g4_fnstatic_aa14cdda2c,
        &unk_20D1280);
    }
    glitch::collada::ps::CParticleSystemManager::deleteParticleSystem(
      (pthread_mutex_t **)g4_fnstatic_aa14cdda2c,
      v1);
    v2 = *((uint32_t *)self + 71);
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*((uint32_t *)self + 71));
  }

  if ( *((uint32_t *)self + 84) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 84));
  if ( *((uint32_t *)self + 76) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 76));
  v3 = *((glitch::video::CMaterial::Self **)self + 74);
// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
if (v3 != nullptr)
{
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v3);
      gll_operator_delete_arr((int)(uintptr_t)v3);
    }
  }

  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CParticleSystemEmitterSceneNode::Self *)((char *)self + 264));
  glitch::scene::ISceneNode::Destroy(self);
  *((uint32_t *)self + 85) = ((uint32_t)(uintptr_t)&off_207676C);
  *((uint32_t *)self + 86) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd46840 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada31CParticleSystemEmitterSceneNodeD0Ev
// Demangled: g4_thunk_0xd46840_51()
// ============================================================================
void g4_thunk_0xd46840_52(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  glitch::collada::CParticleSystemEmitterSceneNode::Destroy((glitch::collada::CParticleSystemEmitterSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd46850 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada31CParticleSystemEmitterSceneNodeD0Ev
// Demangled: g4_thunk_0xd46850_53()
// ============================================================================
void g4_thunk_0xd46850_54(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  glitch::collada::CParticleSystemEmitterSceneNode::Destroy((glitch::collada::CParticleSystemEmitterSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd46860 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNodeD0Ev
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::Destroy()
// ============================================================================
void glitch::collada::CParticleSystemEmitterSceneNode::DestroyDeleting(
        glitch::collada::CParticleSystemEmitterSceneNode::Self *self)
{
  glitch::collada::CParticleSystemEmitterSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd468a0 (size: 105 bytes)
// Symbol:    _ZN6glitch7collada12CAnimationIOD2Ev
// Demangled: glitch::collada::CAnimationIO::~CAnimationIO()
// ============================================================================
// Alternative name is '_ZN6glitch7collada12CAnimationIOD1Ev'
void glitch::collada::CAnimationIO::Destroy(glitch::collada::CAnimationIO::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;

  v1 = *((volatile int32_t ***)self + 3);
  v2 = *((volatile int32_t ***)self + 2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20791D8);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *((volatile int32_t ***)self + 2);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)v2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd46910 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada12CAnimationIOD0Ev
// Demangled: glitch::collada::CAnimationIO::~CAnimationIO()
// ============================================================================
void glitch::collada::CAnimationIO::DestroyDeleting(glitch::collada::CAnimationIO::Self *self)
{
  glitch::collada::CAnimationIO::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd46950 (size: 297 bytes)
// Symbol:    _ZN6glitch7collada13CAnimationSet19addAnimationLibraryEPKc
// Demangled: glitch::collada::CAnimationSet::addAnimationLibrary(char const*)
// ============================================================================
int glitch::collada::CAnimationSet::addAnimationLibrary(glitch::collada::CAnimationSet::Self *self, const char *a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;
  int v4;
  typedef const char *_g4_t_v6;
  typedef const char *_g4_t_v7;
  typedef glitch::collada::CAnimationSet::Self *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef uint32_t _g4_t_v10[11];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v7)) > _g4_s1 ? (40u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v8)) > _g4_s2 ? (44u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v9)) > _g4_s3 ? (48u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v10)) > _g4_s4 ? (64u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 40u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 44u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 64u);

  v10[10] = (uint32_t)(uintptr_t)(&self);
  v8 = self;
  v6 = a2;
  v10[1] = (uint32_t)(uintptr_t)(&glitch::collada::CColladaDatabase::DefaultFactory);
  v10[0] = 0;
  v7 = a2;
  memset(&v10[2], 0, 12);
  glitch::collada::CResFileManager::load((glitch::collada::CResFileManager::Self *)&v9, (char *)glitch::collada::CResFileManager::Inst, (glitch::collada::CColladaDatabase::Self *)(uintptr_t)a2, (glitch::collada::CColladaDatabase::Self *)v10, 0);
  v2 = v9;
  if ( v9 != nullptr )
  {
    sub_8B1B00(v9 + 1);
    v3 = (volatile int32_t *)v10[0];
    v10[0] = (uint32_t)(uintptr_t)(v2);
    if ( v3 != nullptr )
      sub_5459C0(v3);
    v4 = (*(int (**)(glitch::collada::CAnimationSet::Self *, uint32_t *, const char *, uint32_t *, uint32_t, uint32_t))(*(uint32_t *)v8 + 28))(
           v8,
           v10,
           v6,
           v10,
           0,
           0);
  }
  else
  {
    glitch::os::Printer::logf(3, (int)(uintptr_t)"CAnimationSet::addAnimationLibrary: Unable to add url: %s\n", v7, v10, 0, 0);
    v4 = -858993459 * ((*((uint32_t *)v8 + 18) - *((uint32_t *)v8 + 17)) >> 2) - 1;
  }
  if ( v9 != nullptr )
    sub_5459C0(v9);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v10);
  return v4;
}


// ============================================================================
// Address:   0xd46a80 (size: 858 bytes)
// Symbol:    _ZNK6glitch7collada17CLODMeshSceneNode25getTransformedBoundingBoxEv
// Demangled: glitch::collada::CLODMeshSceneNode::getTransformedBoundingBox(void)const
// ============================================================================
char *glitch::collada::CLODMeshSceneNode::getTransformedBoundingBox(glitch::collada::CLODMeshSceneNode::Self *self)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_d46a80)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xd46de0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada14CMeshSceneNodeD1Ev
// Demangled: g4_thunk_0xd46de0_55()
// ============================================================================
void g4_thunk_0xd46de0_56(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::collada::CMeshSceneNode::Destroy((glitch::collada::CMeshSceneNode::Self *)((char *)self
                                                                                     + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd46df0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada14CMeshSceneNodeD1Ev
// Demangled: g4_thunk_0xd46df0_57()
// ============================================================================
void g4_thunk_0xd46df0_58(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::collada::CMeshSceneNode::Destroy((glitch::collada::CMeshSceneNode::Self *)((char *)self
                                                                                     + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd46e00 (size: 165 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNodeD1Ev
// Demangled: glitch::collada::CMeshSceneNode::Destroy()
// ============================================================================
void glitch::collada::CMeshSceneNode::Destroy(glitch::collada::CMeshSceneNode::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20746D0);
  *((uint32_t *)self + 69) = (uint32_t)(uintptr_t)(&off_207480C);
  *((uint32_t *)self + 70) = ((uint32_t)(uintptr_t)&off_207482C);
  if ( *((uint32_t *)self + 66) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 66));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2074510);
  *((uint32_t *)self + 70) = ((uint32_t)(uintptr_t)&off_207466C);
  *((uint32_t *)self + 69) = (uint32_t)(uintptr_t)(&off_207464C);
  glitch::scene::ISceneNode::Destroy(self);
  *((uint32_t *)self + 69) = ((uint32_t)(uintptr_t)&off_207434C);
  *((uint32_t *)self + 70) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd46eb0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada14CMeshSceneNodeD0Ev
// Demangled: g4_thunk_0xd46eb0_59()
// ============================================================================
void g4_thunk_0xd46eb0_60(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::collada::CMeshSceneNode::Destroy((glitch::collada::CMeshSceneNode::Self *)((char *)self
                                                                                     + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd46ec0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada14CMeshSceneNodeD0Ev
// Demangled: g4_thunk_0xd46ec0_61()
// ============================================================================
void g4_thunk_0xd46ec0_62(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::collada::CMeshSceneNode::Destroy((glitch::collada::CMeshSceneNode::Self *)((char *)self
                                                                                     + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd46ed0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNodeD0Ev
// Demangled: glitch::collada::CMeshSceneNode::Destroy()
// ============================================================================
void glitch::collada::CMeshSceneNode::DestroyDeleting(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::collada::CMeshSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd46f10 (size: 555 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::collada::CMeshSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::collada::CMeshSceneNode::onRegisterSceneNodeInternal(
        glitch::collada::CMeshSceneNode::Self *self,
        const void *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d46f10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xd47140 (size: 671 bytes)
// Symbol:    _ZN6glitch7collada17CLODMeshSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::collada::CLODMeshSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::collada::CLODMeshSceneNode::onRegisterSceneNodeInternal(
        glitch::collada::CLODMeshSceneNode::Self *self,
        const void *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d47140)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xd473e0 (size: 552 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode18onVisibilityChangeEb
// Demangled: glitch::collada::CMeshSceneNode::onVisibilityChange(bool)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
volatile int32_t *glitch::collada::CMeshSceneNode::onVisibilityChange(
        glitch::collada::CMeshSceneNode::Self *self,
        bool a2)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d473e0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}


// ============================================================================
// Address:   0xd47610 (size: 138 bytes)
// Symbol:    _ZN6glitch7collada17CLODMeshSceneNode18onVisibilityChangeEb
// Demangled: glitch::collada::CLODMeshSceneNode::onVisibilityChange(bool)
// ============================================================================
int glitch::collada::CLODMeshSceneNode::onVisibilityChange(glitch::collada::CLODMeshSceneNode::Self *self, bool a2)
{
  int result;
  int *i;
  int v4;
  volatile int32_t *v5;

  result = *((uint32_t *)self + 79) + 12 * *((uint32_t *)self + 70);
  for ( i = *(int **)result; i != *(int **)(result + 4); result = *((uint32_t *)self + 79) + 12 * *((uint32_t *)self + 70) )
  {
    v4 = *i;
    if ( *i != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
    v5 = *((volatile int32_t **)self + 66);
    *((uint32_t *)self + 66) = v4;
    if ( v5 != nullptr )
      sub_5459C0(v5);
    glitch::collada::CMeshSceneNode::onVisibilityChange((glitch::collada::CMeshSceneNode::Self *)(self), a2);
    ++i;
  }
  return result;
}


// ============================================================================
// Address:   0xd476a0 (size: 767 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode25getTransformedBoundingBoxEv
// Demangled: glitch::collada::CMeshSceneNode::getTransformedBoundingBox(void)const
// ============================================================================
char *glitch::collada::CMeshSceneNode::getTransformedBoundingBox(glitch::collada::CMeshSceneNode::Self *self)
{
  glitch::collada::CMeshSceneNode::Self *v1;
  int v2;
  int v3;
  volatile int32_t *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  float *v10;
  float v11; // xmm2_4
  float v12; // xmm7_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  typedef int _g4_t_v23;
  typedef char *_g4_t_v24;
  typedef glitch::collada::CMeshSceneNode::Self *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef uint32_t *_g4_t_i;
  typedef int _g4_t_v28;
  typedef float _g4_t_v29;
  typedef volatile int32_t *_g4_t_v30[10];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v24)) > _g4_s1 ? (4u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v25)) > _g4_s2 ? (8u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v26)) > _g4_s3 ? (12u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_i)) > _g4_s4 ? (12u + sizeof(_g4_t_i)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v28)) > _g4_s5 ? (16u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v29)) > _g4_s6 ? (16u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v30)) > _g4_s7 ? (20u + sizeof(_g4_t_v30)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 16u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);

  v30[6] = (volatile int32_t *)&self;
  v1 = self;
  v2 = *((uint32_t *)self + 61);
  v24 = (char *)self + 184;
  if ( (v2 & 0x400) == 0 )
    return v24;
  if ( (v2 & 0x800) != 0 )
  {
    v3 = *((uint32_t *)self + 66);
    *((uint32_t *)self + 49) = 0;
    *((uint32_t *)v1 + 50) = 0;
    *((uint32_t *)v1 + 51) = 0;
    *((uint32_t *)v1 + 46) = 0;
    *((uint32_t *)v1 + 47) = 0;
    *((uint32_t *)v1 + 48) = 0;
    v23 = (*(int (**)(int))(*(uint32_t *)v3 + 16))(v3);
    if ( v23 != 0 )
    {
      v28 = 0;
      v25 = v1;
      do
      {
        (*(void (**)(volatile int32_t **, uint32_t, unsigned int))(**((uint32_t **)v25 + 66) + 20))(
          v30,
          *((uint32_t *)v25 + 66),
          v28);
        v4 = v30[0];
        v5 = *((uint32_t *)v30[0] + 2);
        v6 = glitch::video::IBuffer::mapInternal(
               *(glitch::video::IBuffer::Self **)(v5 + 20),
               0,
               0,
               *(uint32_t *)(*(uint32_t *)(v5 + 20) + 20),
               0);
        v26 = 0;
        if ( v6 != 0 )
          v26 = *(uint32_t *)(v5 + 24) + v6;
        v7 = (*(int (**)(glitch::collada::CMeshSceneNode::Self *))(*(uint32_t *)v25 + 72))(v25);
        glitch::core::computeBoundingBoxWithTransformation(
          v26 + *(uint16_t *)(v5 + 34) * 4 * *((uint32_t *)v4 + 6),
          *(uint16_t *)(v5 + 30),
          *(uint16_t *)(v5 + 32),
          *(uint16_t *)(v5 + 34),
          *((uint32_t *)v4 + 7) - *((uint32_t *)v4 + 6),
          v24,
          v7);
        if ( v26 != 0 )
          glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v5 + 20));
        if ( v30[0] != nullptr )
          sub_5459C0(v30[0]);
        ++v28;
      }
      while ( v28 != v23 );
      v1 = v25;
    }
    v8 = *(uint32_t **)glitch::scene::ISceneNode::getChildren(v1);
    for ( i = (uint32_t *)glitch::scene::ISceneNode::getChildren(v1); i != v8; v8 = (uint32_t *)*v8 )
    {
      v9 = v8 - 1;
      if ( v8 == nullptr )
        v9 = nullptr;
      v10 = (float *)(*(int (**)(uint32_t *))(*v9 + 64))(v9);
      v11 = v10[3];
      v12 = *((float *)v1 + 49);
      v13 = v10[5];
      v14 = v10[4];
      if ( v11 > v12 )
      {
        *((float *)v1 + 49) = v11;
        v12 = v11;
      }
      v15 = *((float *)v1 + 50);
      if ( v14 > v15 )
      {
        *((float *)v1 + 50) = v14;
        v15 = v14;
      }
      v29 = *((float *)v1 + 51);
      if ( v13 > v29 )
      {
        *((float *)v1 + 51) = v13;
        v29 = v13;
      }
      v16 = *((float *)v1 + 46);
      if ( v16 > v11 )
      {
        *((float *)v1 + 46) = v11;
        v16 = v11;
      }
      v17 = *((float *)v1 + 47);
      if ( v17 > v14 )
      {
        *((float *)v1 + 47) = v14;
        v17 = v14;
      }
      v18 = *((float *)v1 + 48);
      if ( v18 > v13 )
      {
        *((float *)v1 + 48) = v13;
        v18 = v13;
      }
      v19 = *v10;
      v20 = v10[2];
      v21 = v10[1];
      if ( *v10 > v12 )
        *((float *)v1 + 49) = v19;
      if ( v21 > v15 )
        *((float *)v1 + 50) = v21;
      if ( v20 > v29 )
        *((float *)v1 + 51) = v20;
      if ( v16 > v19 )
        *((float *)v1 + 46) = v19;
      if ( v17 > v21 )
        *((float *)v1 + 47) = v21;
      if ( v18 > v20 )
        *((float *)v1 + 48) = v20;
    }
    *((uint32_t *)v1 + 61) &= ~0x400u;
    return v24;
  }
  glitch::scene::ISceneNode::getTransformedBoundingBox(self);
  return v24;
}


// ============================================================================
// Address:   0xd479a0 (size: 322 bytes)
// Symbol:    _ZN6glitch7collada6detail22CSoftwareSkinTechnique27onPrepareBufferForRenderingENS0_21E_PREPARE_BUFFER_STEPEjPNS_5video12IVideoDriverERNS0_11SSkinBufferEPNS_5scene11CMeshBufferE
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::onPrepareBufferForRendering(glitch::collada::E_PREPARE_BUFFER_STEP,unsigned int,glitch::video::IVideoDriver *,glitch::collada::SSkinBuffer &,glitch::scene::CMeshBuffer *)
// ============================================================================
int glitch::collada::detail::CSoftwareSkinTechnique::onPrepareBufferForRendering(
        uint8_t *a1,
        int a2,
        unsigned int a3,
        int a4,
        int *a5,
        int a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  typedef glitch::video::CMaterial::Self *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint32_t _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v16)) > _g4_s2 ? (28u + sizeof(_g4_t_v16)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);

  v6 = *a5;
  v7 = a1[16] == 0 ? 8978433 : 9109505;
  if ( *a5 != 0 )
    sub_8B1B00((volatile int32_t *)(v6 + 4));
  v14 = (glitch::video::CMaterial::Self *)a5[1];
  v8 = a5[9]
     | *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v14 + 1) + 24)
                                         + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(v14)
                                         + 4)
                             + 32)
                 + 40)
     & v7;
  v16[0] = *(uint32_t *)(v6 + 36);
  v9 = (*(int (**)(int, bool, uint32_t, uint32_t, int, int, uint32_t *))(*(uint32_t *)a4 + 184))(
         a4,
         a2 == 0,
         *(uint32_t *)(v6 + 24),
         *(uint32_t *)(v6 + 28),
         v8,
         v6 + 8,
         v16);
  v10 = v16[0];
  v11 = *(uint32_t *)(v6 + 36);
  if ( v16[0] != v11 )
  {
    if ( v11 != 0 && *(uint8_t *)(v6 + 40) != 0 )
    {
      v15 = v16[0];
      (*(void (**)(int))(*(uint32_t *)v11 + 4))(v11);
      v10 = v15;
    }
    *(uint32_t *)(v6 + 36) = v10;
    *(uint8_t *)(v6 + 40) = 1;
  }
  if ( (v9 & 4) != 0 )
  {
    v12 = a3 | 0x80000000;
    if ( v9 == 5 )
      v12 = a3;
    (*(void (**)(uint8_t *, unsigned int, int *, int))(*(uint32_t *)a1 + 20))(a1, v12, a5, a6);
  }
  sub_5459C0((volatile int32_t *)v6);
  return v9;
}


// ============================================================================
// Address:   0xd47af0 (size: 137 bytes)
// Symbol:    _ZNK6glitch7collada14CMeshSceneNode20getRenderVertexCountEPv
// Demangled: glitch::collada::CMeshSceneNode::getRenderVertexCount(void *)const
// ============================================================================
extern "C" int g4_CMeshSceneNode_getRenderVertexCount_vslot(
        glitch::collada::CMeshSceneNode::Self *self,
        void *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d47af0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

int glitch::collada::CMeshSceneNode::getRenderVertexCount(glitch::collada::CMeshSceneNode::Self *self)
{
  volatile int32_t *v1;
  int v2;
  int result;
  typedef int _g4_t_v4;
  typedef volatile int32_t *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);

  (*(void (**)(volatile int32_t **))(**((uint32_t **)self + 66) + 20))(&v5);
  v1 = v5;
  if ( v5 != nullptr )
    sub_5459C0(v5);
  v2 = *((uint32_t *)v1 + 2);
  if ( v2 != 0 )
    sub_8B1B00((volatile int32_t *)v2);
  result = *(uint32_t *)(v2 + 8);
  if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
  {
    v4 = result;
    glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v2);
    gll_operator_delete_arr(v2);
    return v4;
  }
  return result;
}


// ============================================================================
// Address:   0xd47b80 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada16CCameraSceneNodeD1Ev
// Demangled: g4_thunk_0xd47b80_63()
// ============================================================================
void g4_thunk_0xd47b80_64(
        glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode *)((char *)self
                                                                                           + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd47b90 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada16CCameraSceneNodeD1Ev
// Demangled: g4_thunk_0xd47b90_65()
// ============================================================================
void g4_thunk_0xd47b90_66(
        glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode *)((char *)self
                                                                                           + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd47ba0 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch7collada16CCameraSceneNodeD1Ev
// Demangled: g4_thunk_0xd47ba0_67()
// ============================================================================
void g4_thunk_0xd47ba0_68(
        glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode *)((char *)self - 260));
}


// ============================================================================
// Address:   0xd47bb0 (size: 262 bytes)
// Symbol:    _ZN6glitch7collada16CCameraSceneNodeD1Ev
// Demangled: glitch::collada::CCameraSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCameraSceneNode::Destroy(glitch::collada::CCameraSceneNode *self)
{
  uint32_t *v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2073270);
  *((uint32_t *)self + 217) = (uint32_t)(uintptr_t)(&off_2073424);
  *((uint32_t *)self + 218) = ((uint32_t)(uintptr_t)&off_2073444);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_2073400);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CCameraSceneNode *)((char *)self + 844));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2073030);
  *((uint32_t *)self + 218) = ((uint32_t)(uintptr_t)&off_20731F0);
  *((uint32_t *)self + 217) = (uint32_t)(uintptr_t)(&off_20731D0);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_2087060);
  v1 = *((uint32_t **)self + 209);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 16)));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2072C70);
  *((uint32_t *)self + 218) = ((uint32_t)(uintptr_t)&off_2072E1C);
  *((uint32_t *)self + 217) = (uint32_t)(uintptr_t)(&off_2072DFC);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_206D428);
  glitch::scene::ISceneNode::Destroy(self);
  *((uint32_t *)self + 217) = ((uint32_t)(uintptr_t)&off_2072AAC);
  *((uint32_t *)self + 218) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd47cc0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada16CCameraSceneNodeD0Ev
// Demangled: g4_thunk_0xd47cc0_69()
// ============================================================================
void g4_thunk_0xd47cc0_70(
        glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode *)((char *)self
                                                                                           + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd47cd0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada16CCameraSceneNodeD0Ev
// Demangled: g4_thunk_0xd47cd0_71()
// ============================================================================
void g4_thunk_0xd47cd0_72(
        glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode *)((char *)self
                                                                                           + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd47ce0 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch7collada16CCameraSceneNodeD0Ev
// Demangled: g4_thunk_0xd47ce0_73()
// ============================================================================
void g4_thunk_0xd47ce0_74(
        glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode *)((char *)self - 260));
}


// ============================================================================
// Address:   0xd47cf0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada16CCameraSceneNodeD0Ev
// Demangled: glitch::collada::CCameraSceneNode::Destroy()
// ============================================================================
void g4_dtor_deleting::dd_CCameraSceneNode_a592af(glitch::collada::CCameraSceneNode *self)
{
  glitch::collada::CCameraSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd47d30 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada24CTimelineControllerCloneD1Ev
// Demangled: g4_thunk_0xd47d30_75()
// ============================================================================
void g4_thunk_0xd47d30_76(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  glitch::collada::CTimelineControllerClone::Destroy((glitch::collada::CTimelineControllerClone::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd47d40 (size: 100 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerCloneD1Ev
// Demangled: glitch::collada::CTimelineControllerClone::~CTimelineControllerClone()
// ============================================================================
void glitch::collada::CTimelineControllerClone::Destroy(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  uint32_t *v1;

  *((uint32_t *)self + 7) = ((uint32_t)(uintptr_t)&off_20717A0);
  v1 = *((uint32_t **)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207172C);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207162C);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd47db0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada24CTimelineControllerCloneD0Ev
// Demangled: g4_thunk_0xd47db0_77()
// ============================================================================
void g4_thunk_0xd47db0_78(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  glitch::collada::CTimelineControllerClone::Destroy((glitch::collada::CTimelineControllerClone::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd47dc0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerCloneD0Ev
// Demangled: glitch::collada::CTimelineControllerClone::~CTimelineControllerClone()
// ============================================================================
void glitch::collada::CTimelineControllerClone::DestroyDeleting(
        glitch::collada::CTimelineControllerClone::Self *self)
{
  glitch::collada::CTimelineControllerClone::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd47e00 (size: 257 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet15setTimelineCtrlERKN5boost13intrusive_ptrINS_5scene19ITimelineControllerEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSet::setTimelineCtrl(boost::intrusive_ptr<glitch::scene::ITimelineController> const&)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorSet::setTimelineCtrl(uint32_t *a1, uint32_t **a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v5;
  uint32_t *v6;

  v2 = *a2;
  if ( *a2 == nullptr )
  {
    v5 = (uint32_t *)operator new(0x48u);
    memset(v5, 0, 0x48u);
    v5[16] = (uint32_t)(uintptr_t)(&off_20483C0);
    v6 = v5;
    glitch::collada::CTimelineController::Construct((glitch::collada::CTimelineController::Self *)v5);
    v6[16] = ((uint32_t)(uintptr_t)&off_2079660);
    *v6 = ((uint32_t)(uintptr_t)&off_20795EC);
    sub_8B1B00(v6 + 17);
    v3 = (uint32_t *)a1[3];
    a1[3] = (uint32_t)(uintptr_t)(v6);
    if ( v3 == nullptr )
      return (*(int (**)(uint32_t *, uint32_t))(*a1 + 164))(a1, a1[15]);
    goto LABEL_3;
  }
  sub_8B1B00((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12) + 4));
  v3 = (uint32_t *)a1[3];
  a1[3] = (uint32_t)(uintptr_t)(v2);
  if ( v3 != nullptr )
LABEL_3:
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  return (*(int (**)(uint32_t *, uint32_t))(*a1 + 164))(a1, a1[15]);
}


// ============================================================================
// Address:   0xd47f10 (size: 86 bytes)
// Symbol:    _ZN6glitch7collada26CSceneNodeAnimatorSnapShot10onUnbindExEPNS0_14CRootSceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSnapShot::onUnbindEx(glitch::collada::CRootSceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
volatile int32_t *glitch::collada::CSceneNodeAnimatorSnapShot::onUnbindEx(int a1)
{
  volatile int32_t *result;

  glitch::collada::CSceneNodeAnimatorSet::onUnbindEx();
  result = *(volatile int32_t **)(a1 + 88);
  *(uint32_t *)(a1 + 88) = 0;
  if ( result != nullptr )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}


// ============================================================================
// Address:   0xd47f70 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada18ISceneNodeAnimatorD1Ev
// Demangled: g4_thunk_0xd47f70_79()
// ============================================================================
void g4_thunk_0xd47f70_80(
        glitch::collada::ISceneNodeAnimator::Self *self)
{
  glitch::collada::ISceneNodeAnimator::Destroy((glitch::collada::ISceneNodeAnimator::Self *)((char *)self
                                                                                                 + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd47f80 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch7collada18ISceneNodeAnimatorD1Ev
// Demangled: g4_thunk_0xd47f80_81()
// ============================================================================
void g4_thunk_0xd47f80_82(
        glitch::collada::ISceneNodeAnimator::Self *self)
{
  glitch::collada::ISceneNodeAnimator::Destroy((glitch::collada::ISceneNodeAnimator::Self *)((char *)self - 4));
}


// ============================================================================
// Address:   0xd47f90 (size: 119 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimatorD1Ev
// Demangled: glitch::collada::ISceneNodeAnimator::Destroy()
// ============================================================================
void glitch::collada::ISceneNodeAnimator::Destroy(glitch::collada::ISceneNodeAnimator::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2078FCC);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_2079094);
  *((uint32_t *)self + 1) = ((uint32_t)(uintptr_t)&off_2079078);
  if ( *((uint32_t *)self + 7) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 7));
  if ( *((uint32_t *)self + 4) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 4));
  glitch::scene::ISceneNodeAnimator::Destroy(self, (uint32_t *)&off_2078FCC - 10);  // VTT + 4 (0x2078FA4)
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd48010 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada18ISceneNodeAnimatorD0Ev
// Demangled: g4_thunk_0xd48010_83()
// ============================================================================
void g4_thunk_0xd48010_84(
        glitch::collada::ISceneNodeAnimator::Self *self)
{
  glitch::collada::ISceneNodeAnimator::Destroy((glitch::collada::ISceneNodeAnimator::Self *)((char *)self
                                                                                                 + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd48020 (size: 7 bytes)
// Symbol:    _ZThn4_N6glitch7collada18ISceneNodeAnimatorD0Ev
// Demangled: g4_thunk_0xd48020_85()
// ============================================================================
void g4_thunk_0xd48020_86(
        glitch::collada::ISceneNodeAnimator::Self *self)
{
  glitch::collada::ISceneNodeAnimator::Destroy((glitch::collada::ISceneNodeAnimator::Self *)((char *)self - 4));
}


// ============================================================================
// Address:   0xd48030 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada18ISceneNodeAnimatorD0Ev
// Demangled: glitch::collada::ISceneNodeAnimator::Destroy()
// ============================================================================
void glitch::collada::ISceneNodeAnimator::DestroyDeleting(glitch::collada::ISceneNodeAnimator::Self *self)
{
  glitch::collada::ISceneNodeAnimator::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd48070 (size: 151 bytes)
// Symbol:    _ZN6glitch7collada15CAnimationGraph38updateControlledSyncBlenderNodeWeightsEiRKNS_4core8vector3dIfEE
// Demangled: glitch::collada::CAnimationGraph::updateControlledSyncBlenderNodeWeights(int,glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::collada::CAnimationGraph::updateControlledSyncBlenderNodeWeights(int a1, int a2, int a3)
{
  int result;
  int *v4;
  int v5;
  uint32_t *v6;
  void (*v7)(int *, uint32_t **, int, uint32_t);
  typedef uint32_t *_g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);

  result = *(uint32_t *)(a1 + 36) + 24 * a2;
  v4 = *(int **)(result + 8);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(uint32_t **)(result + 4);
    v8 = v6;
    v7 = *(void (**)(int *, uint32_t **, int, uint32_t))(v5 + 24);
    if ( v6 != nullptr )
      sub_8B1B00((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 12) + 4));
    v7(v4, &v8, a3, 0);
    result = (int)(uintptr_t)v8;
    if ( v8 != nullptr )
      return sub_5459C0((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 12)));
  }
  return result;
}


// ============================================================================
// Address:   0xd48110 (size: 87 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet8onBindExEPNS_5scene10ISceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSet::onBindEx(glitch::scene::ISceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
volatile int32_t *glitch::collada::CSceneNodeAnimatorSet::onBindEx(int a1, int a2, int *a3)
{
  int v3;
  volatile int32_t *result;

  v3 = *a3;
  if ( *a3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  result = *(volatile int32_t **)(a1 + 16);
  *(uint32_t *)(a1 + 16) = v3;
  if ( result != nullptr )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}


// ============================================================================
// Address:   0xd48170 (size: 142 bytes)
// Symbol:    _ZN6glitch7collada25CSceneNodeAnimatorBlender8onBindExEPNS_5scene10ISceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorBlender::onBindEx(glitch::scene::ISceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
int glitch::collada::CSceneNodeAnimatorBlender::onBindEx(uint32_t *a1, int a2, int *a3)
{
  int v3;
  volatile int32_t *v4;
  int result;
  int v6;
  int v7;
  int v8;

  v3 = *a3;
  if ( *a3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  v4 = (volatile int32_t *)a1[4];
  a1[4] = v3;
  if ( v4 != nullptr )
    sub_5459C0(v4);
  result = a1[16];
  if ( (int32_t)((a1[17] - result) >> 2) > 0 )
  {
    v6 = 0;
    v7 = (a1[17] - result) >> 2;
    while ( 1 )
    {
      v8 = *(uint32_t *)(result + 4 * v6++);
      result = (*(int (**)(int, int, int *))(*(uint32_t *)v8 + 88))(v8, a2, a3);
      if ( v6 == v7 )
        break;
      result = a1[16];
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd48200 (size: 118 bytes)
// Symbol:    _ZN6glitch7collada30CSceneNodeAnimatorTrackBlender10onUnbindExEPNS0_14CRootSceneNodeERN5boost13intrusive_ptrINS0_20CAnimationTreeCookieEEE
// Demangled: glitch::collada::CSceneNodeAnimatorTrackBlender::onUnbindEx(glitch::collada::CRootSceneNode *,boost::intrusive_ptr<glitch::collada::CAnimationTreeCookie> &)
// ============================================================================
volatile int32_t *glitch::collada::CSceneNodeAnimatorTrackBlender::onUnbindEx(
        uint32_t *a1,
        int a2,
        int a3)
{
  volatile int32_t *v3;
  volatile int32_t *v4;
  volatile int32_t *result;

  glitch::collada::CSceneNodeAnimatorBlender::onUnbindEx((int)(uintptr_t)a1, a2, a3);
  v3 = (volatile int32_t *)a1[22];
  a1[22] = 0;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  v4 = (volatile int32_t *)a1[23];
  a1[23] = 0;
  if ( v4 != nullptr )
    sub_5459C0(v4);
  result = (volatile int32_t *)a1[24];
  a1[24] = 0;
  if ( result != nullptr )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}


// ============================================================================
// Address:   0xd48280 (size: 243 bytes)
// Symbol:    _ZN6glitch7collada20CAnimationTreeCookieD2Ev
// Demangled: glitch::collada::CAnimationTreeCookie::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada20CAnimationTreeCookieD1Ev'
void glitch::collada::CAnimationTreeCookie::Destroy(glitch::collada::CAnimationTreeCookie::Self *self)
{
  int v1;
  int v2;
  int v3;
  int i;
  int v5;

  v1 = *((uint32_t *)self + 18);
  v2 = *((uint32_t *)self + 19) - v1;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2077DA8);
  v3 = v2 >> 2;
  if ( v3 > 0 )
  {
    for ( i = 0; i != v3; ++i )
    {
      v5 = *(uint32_t *)(v1 + 4 * i);
      if ( v5 != 0 )
      {
        (*(void (**)(int))(*(uint32_t *)v5 + 4))(v5);
        v1 = *((uint32_t *)self + 18);
      }
    }
  }
  if ( v1 != 0 )
    gll_operator_delete_arr(v1);
  if ( *((uint32_t *)self + 15) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 15));
  if ( *((uint32_t *)self + 9) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 9));
  if ( *((uint32_t *)self + 8) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 8));
  if ( *((uint32_t *)self + 7) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 7));
  if ( *((uint32_t *)self + 6) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 6));
  if ( *((uint32_t *)self + 4) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 4));
  if ( *((uint32_t *)self + 3) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 3));
  *(uint32_t *)(*((uint32_t *)self + 2) + 8) = 0;
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd48380 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada20CAnimationTreeCookieD0Ev
// Demangled: glitch::collada::CAnimationTreeCookie::Destroy()
// ============================================================================
void glitch::collada::CAnimationTreeCookie::DestroyDeleting(glitch::collada::CAnimationTreeCookie::Self *self)
{
  glitch::collada::CAnimationTreeCookie::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd483c0 (size: 159 bytes)
// Symbol:    _ZN6glitch7collada21CSceneNodeAnimatorSet22setAnimationDictionaryERKN5boost13intrusive_ptrINS0_20IAnimationDictionaryEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSet::setAnimationDictionary(boost::intrusive_ptr<glitch::collada::IAnimationDictionary> const&)
// ============================================================================
uint32_t *glitch::collada::CSceneNodeAnimatorSet::setAnimationDictionary(
        glitch::scene::ISceneNodeAnimator::Self *a1,
        int *a2)
{
  int v2;
  uint32_t *result;
  uint32_t *v4;

  v2 = *a2;
  if ( *a2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + *(uint32_t *)(*(uint32_t *)v2 - 12) + 4));
  result = *((uint32_t **)a1 + 19);
  *((uint32_t *)a1 + 19) = v2;
  if ( result != nullptr )
  {
    result = (uint32_t *)sub_5459C0((uint32_t *)((char *)result + *(uint32_t *)(*result - 12)));
    v2 = *((uint32_t *)a1 + 19);
  }
  if ( v2 != 0 )
  {
    result = *((uint32_t **)a1 + 20);
    if ( result != (uint32_t *)-1 )
    {
      v4 = (uint32_t *)(*(int (**)(int, uint32_t *))(*(uint32_t *)v2 + 16))(v2, result);
      (*(void (**)(glitch::scene::ISceneNodeAnimator::Self *, uint32_t))(*(uint32_t *)a1 + 164))(a1, *v4);
      return (uint32_t *)glitch::scene::ISceneNodeAnimator::setAnimationClip(a1, v4[1]);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd48460 (size: 82 bytes)
// Symbol:    _ZN6glitch7collada21IParametricControllerD2Ev
// Demangled: glitch::collada::IParametricController::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada21IParametricControllerD1Ev'
void glitch::collada::IParametricController::Destroy(
        glitch::collada::IParametricController::Self *self)
{
  uint32_t *v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2079248);
  v1 = *((uint32_t **)self + 3);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd484c0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada21IParametricControllerD0Ev
// Demangled: glitch::collada::IParametricController::Destroy()
// ============================================================================
void glitch::collada::IParametricController::DestroyDeleting(
        glitch::collada::IParametricController::Self *self)
{
  glitch::collada::IParametricController::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd48500 (size: 207 bytes)
// Symbol:    _ZN6glitch7collada28CParametricControllerBlenderD2Ev
// Demangled: glitch::collada::CParametricControllerBlender::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada28CParametricControllerBlenderD1Ev'
void glitch::collada::CParametricControllerBlender::Destroy(
        glitch::collada::CParametricControllerBlender::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;

  v1 = *((uint32_t *)self + 11);
  v2 = *((uint32_t *)self + 10);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2079208);
  if ( v1 != v2 )
  {
    do
    {
      if ( *(uint32_t *)(v2 + 4) != 0 )
        gll_operator_delete_arr(*(uint32_t *)(v2 + 4));
      if ( *(uint32_t *)v2 != 0 )
        sub_5459C0(*(volatile int32_t **)v2);
      v2 += 20;
    }
    while ( v1 != v2 );
    v2 = *((uint32_t *)self + 10);
  }
  if ( v2 != 0 )
    gll_operator_delete_arr(v2);
  v3 = *((uint32_t *)self + 7);
  v5 = *((uint32_t *)self + 8);
  if ( v5 != v3 )
  {
    v4 = *((uint32_t *)self + 7);
    do
    {
      if ( *(uint32_t *)(v4 + 16) != 0 )
        sub_5459C0(*(volatile int32_t **)(v4 + 16));
      v4 += 24;
    }
    while ( v5 != v4 );
    v3 = *((uint32_t *)self + 7);
  }
  if ( v3 != 0 )
    gll_operator_delete_arr(v3);
  if ( *((uint32_t *)self + 5) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 5));
  glitch::collada::IParametricController::Destroy(self);
}


// ============================================================================
// Address:   0xd485d0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada28CParametricControllerBlenderD0Ev
// Demangled: glitch::collada::CParametricControllerBlender::Destroy()
// ============================================================================
void glitch::collada::CParametricControllerBlender::DestroyDeleting(glitch::collada::CParametricControllerBlender::Self *self)
{
  glitch::collada::CParametricControllerBlender::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd48610 (size: 199 bytes)
// Symbol:    _ZN6glitch7collada17CAnimationPackageD2Ev
// Demangled: glitch::collada::CAnimationPackage::~CAnimationPackage()
// ============================================================================
// Alternative name is '_ZN6glitch7collada17CAnimationPackageD1Ev'
void glitch::collada::CAnimationPackage::Destroy(volatile int32_t **self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  uint32_t **v3;
  uint32_t **v4;

  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20791A8);
  if ( *(self + 16) != nullptr )
    sub_5459C0(*(self + 16));
  v1 = (volatile int32_t **)*(self + 14);
  v2 = (volatile int32_t **)*(self + 13);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = (volatile int32_t **)*(self + 13);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)v2);
  v3 = (uint32_t **)*(self + 11);
  v4 = (uint32_t **)*(self + 10);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0((uint32_t *)((char *)*v4 + *(uint32_t *)(**v4 - 12)));
      ++v4;
    }
    while ( v3 != v4 );
    v4 = (uint32_t **)*(self + 10);
  }
  if ( v4 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)v4);
  if ( *(self + 9) != nullptr )
    sub_5459C0(*(self + 9));
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)(self + 3));
  *self = (volatile int32_t *)&off_20483C0;
}


// ============================================================================
// Address:   0xd486e0 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada17CAnimationPackageD0Ev
// Demangled: glitch::collada::CAnimationPackage::~CAnimationPackage()
// ============================================================================
void glitch::collada::CAnimationPackage::DestroyDeleting(volatile int32_t **self)
{
  glitch::collada::CAnimationPackage::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd48720 (size: 1685 bytes)
// Symbol:    _ZN6glitch7collada28CModularSkinnedMeshSceneNode13renderCompileEPv
// Demangled: glitch::collada::CModularSkinnedMeshSceneNode::renderCompile(void *)
// ============================================================================
void glitch::collada::CModularSkinnedMeshSceneNode::renderCompile(
        glitch::collada::CModularSkinnedMeshSceneNode::Self *self)
{
  glitch::video::IVideoDriver::Self *v1;
  void **v2;
  int v3;
  void (*v4)(glitch::video::IBuffer::Self **);
  int v5;
  void (*v6)(volatile int32_t **);
  void *v7;
  int v8;
  glitch::video::CVertexStreams::Self *v9;
  bool v10;
  glitch::video::CMaterialVertexAttributeMap::Self *v11;
  int v12;
  glitch::video::CVertexStreams::Self *v13;
  volatile int32_t *v14;
  int v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  glitch::video::CVertexStreams::Self *v18;
  void ***i;
  glitch::video::CMaterial::Self *v20;
  void ***v21;
  glitch::video::CMaterial::Self *v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef glitch::video::CVertexStreams::Self **_g4_t_v25;
  typedef void *_g4_t_v26;
  typedef glitch::video::CMaterial::Self *_g4_t_n;
  typedef size_t _g4_t_na;
  typedef int _g4_t_nb;
  typedef size_t _g4_t_nc;
  typedef size_t _g4_t_nd;
  typedef size_t _g4_t_ne;
  typedef volatile int32_t *_g4_t_nf;
  typedef size_t _g4_t_ng;
  typedef glitch::collada::CModularSkinnedMesh::Self *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef glitch::core::Self *_g4_t_v37;
  typedef glitch::core::Self *_g4_t_v38;
  typedef glitch::core::Self *_g4_t_v39;
  typedef void *_g4_t_v40;
  typedef void (*_g4_t_v41)(glitch::video::IVideoDriver::Self *);
  typedef int _g4_t_v42;
  typedef void *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef volatile int32_t *_g4_t_v45;
  typedef void **_g4_t_v46;
  typedef void **_g4_t_v47;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v48;
  typedef glitch::video::IBuffer::Self *_g4_t_v49[4];
  typedef volatile int32_t *_g4_t_v50;
  typedef volatile int32_t *_g4_t_v51;
  typedef volatile int32_t *_g4_t_v52;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v55;
  typedef void *_g4_t_v56;
  typedef void **_g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef char _g4_t_v62;
  typedef char _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef glitch::core::Self *_g4_t_v67;
  typedef char _g4_t_v68;
  typedef char _g4_t_v69;
  typedef glitch::collada::CModularSkinnedMeshSceneNode::Self **_g4_t_v70;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (8u + sizeof(_g4_t_v23)) > _g4_s0 ? (8u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v24)) > _g4_s1 ? (8u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v25)) > _g4_s2 ? (8u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v26)) > _g4_s3 ? (8u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_n)) > _g4_s4 ? (48u + sizeof(_g4_t_n)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_na)) > _g4_s5 ? (48u + sizeof(_g4_t_na)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_nb)) > _g4_s6 ? (48u + sizeof(_g4_t_nb)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_nc)) > _g4_s7 ? (48u + sizeof(_g4_t_nc)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_nd)) > _g4_s8 ? (48u + sizeof(_g4_t_nd)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_ne)) > _g4_s9 ? (48u + sizeof(_g4_t_ne)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_nf)) > _g4_s10 ? (48u + sizeof(_g4_t_nf)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_ng)) > _g4_s11 ? (48u + sizeof(_g4_t_ng)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v35)) > _g4_s12 ? (52u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v36)) > _g4_s13 ? (56u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v37)) > _g4_s14 ? (60u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v38)) > _g4_s15 ? (64u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v39)) > _g4_s16 ? (64u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v40)) > _g4_s17 ? (68u + sizeof(_g4_t_v40)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v41)) > _g4_s18 ? (68u + sizeof(_g4_t_v41)) : _g4_s18,
    _g4_s20 = (68u + sizeof(_g4_t_v42)) > _g4_s19 ? (68u + sizeof(_g4_t_v42)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v43)) > _g4_s20 ? (72u + sizeof(_g4_t_v43)) : _g4_s20,
    _g4_s22 = (76u + sizeof(_g4_t_v44)) > _g4_s21 ? (76u + sizeof(_g4_t_v44)) : _g4_s21,
    _g4_s23 = (76u + sizeof(_g4_t_v45)) > _g4_s22 ? (76u + sizeof(_g4_t_v45)) : _g4_s22,
    _g4_s24 = (76u + sizeof(_g4_t_v46)) > _g4_s23 ? (76u + sizeof(_g4_t_v46)) : _g4_s23,
    _g4_s25 = (76u + sizeof(_g4_t_v47)) > _g4_s24 ? (76u + sizeof(_g4_t_v47)) : _g4_s24,
    _g4_s26 = (84u + sizeof(_g4_t_v48)) > _g4_s25 ? (84u + sizeof(_g4_t_v48)) : _g4_s25,
    _g4_s27 = (100u + sizeof(_g4_t_v49)) > _g4_s26 ? (100u + sizeof(_g4_t_v49)) : _g4_s26,
    _g4_s28 = (116u + sizeof(_g4_t_v50)) > _g4_s27 ? (116u + sizeof(_g4_t_v50)) : _g4_s27,
    _g4_s29 = (132u + sizeof(_g4_t_v51)) > _g4_s28 ? (132u + sizeof(_g4_t_v51)) : _g4_s28,
    _g4_s30 = (148u + sizeof(_g4_t_v52)) > _g4_s29 ? (148u + sizeof(_g4_t_v52)) : _g4_s29,
    _g4_s31 = (152u + sizeof(_g4_t_v53)) > _g4_s30 ? (152u + sizeof(_g4_t_v53)) : _g4_s30,
    _g4_s32 = (156u + sizeof(_g4_t_v54)) > _g4_s31 ? (156u + sizeof(_g4_t_v54)) : _g4_s31,
    _g4_s33 = (160u + sizeof(_g4_t_v55)) > _g4_s32 ? (160u + sizeof(_g4_t_v55)) : _g4_s32,
    _g4_s34 = (164u + sizeof(_g4_t_v56)) > _g4_s33 ? (164u + sizeof(_g4_t_v56)) : _g4_s33,
    _g4_s35 = (168u + sizeof(_g4_t_v57)) > _g4_s34 ? (168u + sizeof(_g4_t_v57)) : _g4_s34,
    _g4_s36 = (172u + sizeof(_g4_t_v58)) > _g4_s35 ? (172u + sizeof(_g4_t_v58)) : _g4_s35,
    _g4_s37 = (176u + sizeof(_g4_t_v59)) > _g4_s36 ? (176u + sizeof(_g4_t_v59)) : _g4_s36,
    _g4_s38 = (180u + sizeof(_g4_t_v60)) > _g4_s37 ? (180u + sizeof(_g4_t_v60)) : _g4_s37,
    _g4_s39 = (184u + sizeof(_g4_t_v61)) > _g4_s38 ? (184u + sizeof(_g4_t_v61)) : _g4_s38,
    _g4_s40 = (188u + sizeof(_g4_t_v62)) > _g4_s39 ? (188u + sizeof(_g4_t_v62)) : _g4_s39,
    _g4_s41 = (189u + sizeof(_g4_t_v63)) > _g4_s40 ? (189u + sizeof(_g4_t_v63)) : _g4_s40,
    _g4_s42 = (192u + sizeof(_g4_t_v64)) > _g4_s41 ? (192u + sizeof(_g4_t_v64)) : _g4_s41,
    _g4_s43 = (196u + sizeof(_g4_t_v65)) > _g4_s42 ? (196u + sizeof(_g4_t_v65)) : _g4_s42,
    _g4_s44 = (200u + sizeof(_g4_t_v66)) > _g4_s43 ? (200u + sizeof(_g4_t_v66)) : _g4_s43,
    _g4_s45 = (204u + sizeof(_g4_t_v67)) > _g4_s44 ? (204u + sizeof(_g4_t_v67)) : _g4_s44,
    _g4_s46 = (208u + sizeof(_g4_t_v68)) > _g4_s45 ? (208u + sizeof(_g4_t_v68)) : _g4_s45,
    _g4_s47 = (209u + sizeof(_g4_t_v69)) > _g4_s46 ? (209u + sizeof(_g4_t_v69)) : _g4_s46,
    _g4_s48 = (220u + sizeof(_g4_t_v70)) > _g4_s47 ? (220u + sizeof(_g4_t_v70)) : _g4_s47
  };
  alignas(16) uint8_t _g4_sf[_g4_s48];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 48u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 48u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 48u);
  _g4_t_nc &nc = *reinterpret_cast<_g4_t_nc *>(_g4_sf + 48u);
  _g4_t_nd &nd = *reinterpret_cast<_g4_t_nd *>(_g4_sf + 48u);
  _g4_t_ne &ne = *reinterpret_cast<_g4_t_ne *>(_g4_sf + 48u);
  _g4_t_nf &nf = *reinterpret_cast<_g4_t_nf *>(_g4_sf + 48u);
  _g4_t_ng &ng = *reinterpret_cast<_g4_t_ng *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 52u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 56u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 60u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 64u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 68u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 68u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 72u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 76u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 76u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 76u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 76u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 84u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 100u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 116u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 132u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 148u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 152u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 156u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 160u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 164u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 168u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 172u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 176u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 180u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 184u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 188u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 189u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 192u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 196u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 200u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 204u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 208u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 209u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 220u);

  v70 = &self;
  v35 = *((glitch::collada::CModularSkinnedMesh::Self **)self + 66);
  v1 = *(glitch::video::IVideoDriver::Self **)(*((uint32_t *)self + 58) + 16);
  if ( v35 != nullptr && v1 != nullptr )
  {
    v36 = 0;
    v56 = &v56;
    v57 = &v56;
    while ( v36 < glitch::collada::CModularSkinnedMesh::getCategoryCount(v35) )
    {
      glitch::collada::CModularSkinnedMesh::findBiggestModules((int)(uintptr_t)v35, v36, (uint32_t *)&v56);
      v2 = (void **)v56;
      if ( v56 != &v56 )
      {
        do
        {
          n = (glitch::video::CMaterial::Self *)v2[2];
          na = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)n + 1) + 24)
                                                 + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(n)
                                                 + 4)
                                     + 32)
                         + 40);
          glitch::video::CVertexStreams::allocate((glitch::video::CVertexStreams::Self *)&v48, na);
          v3 = *(uint32_t *)v1;
          v58 = 0;
          v59 = 4;
          v60 = 0;
          v61 = 0;
          v62 = 1;
          v4 = *(void (**)(glitch::video::IBuffer::Self **))(v3 + 88);
          v63 = 1;
          v4(v49);
          nb = (uint32_t)(uintptr_t)v2[3] * (uint16_t)glitch::video::CVertexStreams::setupStreams(v48, (int)(uintptr_t)v49, na, 0, 0);
          v38 = (glitch::core::Self *)glitch::core::allocProcessBuffer(nb, v23);
          memset(v38, 0, nb);
          glitch::video::IBuffer::reset(v49[0], nb, v38, false);
          v44 = 2 * (uint32_t)(uintptr_t)v2[4];
          v37 = (glitch::core::Self *)glitch::core::allocProcessBuffer(v44, v24);
          memset(v37, 0, v44);
          v5 = *(uint32_t *)v1;
          v66 = v44;
          v67 = v37;
          v64 = 1;
          v6 = *(void (**)(volatile int32_t **))(v5 + 88);
          v65 = 4;
          v68 = 0;
          v69 = 1;
          v6(&v50);
          v43 = v2[3];
          v40 = v2[4];
          v45 = v50;
          v7 = v43;
          if ( v50 != nullptr )
          {
            sub_8B1B00(v50 + 1);
            v7 = v2[3];
          }
          *((uint32_t *)v48 + 2) = (uint32_t)(uintptr_t)(v7);
          v8 = (int)(uintptr_t)(operator new(0x2Cu));
          *(uint32_t *)(v8 + 4) = 0;
          *(uint32_t *)v8 = ((uint32_t)(uintptr_t)&off_2081E88);
          v9 = v48;
          v10 = v48 == nullptr;
          *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)(v48);
          if ( !v10 )
            __sync_add_and_fetch((volatile int32_t *)v9, 1u);
          *(uint32_t *)(v8 + 12) = (uint32_t)(uintptr_t)(v45);
          if ( v45 != nullptr )
          {
            nc = v8;
            sub_8B1B00(v45 + 1);
            v8 = nc;
          }
          *(uint32_t *)(v8 + 16) = 0;
          *(uint32_t *)(v8 + 20) = (uint32_t)(uintptr_t)(v40);
          *(uint32_t *)(v8 + 24) = 0;
          *(uint32_t *)(v8 + 28) = (uint32_t)(uintptr_t)(v43);
          *(uint16_t *)(v8 + 32) = 1;
          *(uint16_t *)(v8 + 34) = 6;
          *(uint32_t *)(v8 + 36) = 0;
          *(uint8_t *)(v8 + 40) = 1;
          *(uint8_t *)(v8 + 41) = 1;
          v51 = (volatile int32_t *)v8;
          __sync_add_and_fetch((volatile int32_t *)(v8 + 4), 1u);
          v53 = nullptr;
          glitch::video::IVideoDriver::setMaterial(v1, (int)(uintptr_t)(v2 + 2), (int)(uintptr_t)&v53);
          v11 = v53;
          if ( v53 != nullptr && __sync_fetch_and_add((volatile int32_t *)v53, 0xFFFFFFFF) == 1 )
          {
            nd = (size_t)v11;
            glitch::video::CMaterialVertexAttributeMap::Destroy(v11);
            gll_operator_delete_arr(nd);
          }
          if ( v51 != nullptr )
          {
            v54 = *((uint32_t *)v51 + 9);
            v12 = *(uint32_t *)v1;
            v52 = v51;
            v41 = *(void (**)(glitch::video::IVideoDriver::Self *))(v12 + 60);
            sub_8B1B00(v51 + 1);
            v55 = *((glitch::video::CVertexStreams::Self **)v51 + 2);
            if ( v55 != nullptr )
              sub_8B1B00((volatile int32_t *)v55);
            v25 = &v55;
            v41(v1);
            v13 = v55;
            if ( v55 != nullptr && __sync_fetch_and_add((volatile int32_t *)v55, 0xFFFFFFFF) == 1 )
            {
              ne = (size_t)v13;
              glitch::video::CVertexStreams::Destroy(v13);
              gll_operator_delete_arr(ne);
            }
            if ( v52 != nullptr )
              sub_5459C0(v52);
            v14 = v51;
            v42 = v54;
            v15 = *((uint32_t *)v51 + 9);
            if ( v54 != v15 )
            {
              if ( v15 != 0 && *((uint8_t *)v51 + 40) != 0 )
              {
                nf = v51;
                (*(void (**)(int))(*(uint32_t *)v15 + 4))(v15);
                v14 = nf;
              }
              *((uint8_t *)v14 + 40) = 1;
              *((uint32_t *)v14 + 9) = v42;
            }
          }
          v16 = v50;
          v50 = nullptr;
          if ( v16 != nullptr )
            sub_5459C0(v16);
          glitch::core::releaseProcessBuffer(v37, v25);
          *((uint32_t *)v48 + 2) = 0;
          v17 = (volatile int32_t *)v49[0];
          v10 = v49[0] == nullptr;
          v49[0] = nullptr;
          if ( !v10 )
            sub_5459C0(v17);
          glitch::core::releaseProcessBuffer(v38, v26);
          glitch::collada::CModularSkinnedMesh::setCategoryMaterialBinding(
            (int)(uintptr_t)v35,
            v36,
            (unsigned int *)v2 + 2,
            (int *)&v51);
          if ( v51 != nullptr )
            sub_5459C0(v51);
          if ( v45 != nullptr )
            sub_5459C0(v45);
          if ( v50 != nullptr )
            sub_5459C0(v50);
          if ( v49[0] != nullptr )
            sub_5459C0((volatile int32_t *)v49[0]);
          v18 = v48;
          if ( v48 != nullptr && __sync_fetch_and_add((volatile int32_t *)v48, 0xFFFFFFFF) == 1 )
          {
            ng = (size_t)v18;
            glitch::video::CVertexStreams::Destroy(v18);
            gll_operator_delete_arr(ng);
          }
          v2 = (void **)*v2;
        }
        while ( v2 != &v56 );
        if ( v56 != &v56 )
        {
          v39 = (glitch::core::Self *)(v1);
          for ( i = (void ***)v56; ; i = (void ***)v46 )
          {
            v20 = (glitch::video::CMaterial::Self *)i[2];
            v46 = *i;
            if ( v20 != nullptr )
            {
              v10 = *(uint32_t *)v20 == 2;
              _mm_mfence();
              if ( v10 )
                glitch::video::CMaterial::removeFromRootSceneNode(v20);
              if ( __sync_fetch_and_add((volatile int32_t *)v20, 0xFFFFFFFF) == 1 )
              {
                glitch::video::CMaterial::Destroy(v20);
                gll_operator_delete_arr((int)(uintptr_t)v20);
              }
            }
            operator delete(i);
            if ( v46 == &v56 )
              break;
          }
          v1 = (glitch::video::IVideoDriver::Self *)(v39);
        }
      }
      ++v36;
      v56 = &v56;
      v57 = &v56;
    }
    glitch::collada::CModularSkinnedMesh::forceUpdateBuffer(v35);
    v21 = (void ***)v56;
    if ( v56 != &v56 )
    {
      while ( 1 )
      {
        v22 = (glitch::video::CMaterial::Self *)v21[2];
        v47 = *v21;
        if ( v22 != nullptr )
        {
          v10 = *(uint32_t *)v22 == 2;
          _mm_mfence();
          if ( v10 )
            glitch::video::CMaterial::removeFromRootSceneNode(v22);
          if ( __sync_fetch_and_add((volatile int32_t *)v22, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterial::Destroy(v22);
            gll_operator_delete_arr((int)(uintptr_t)v22);
          }
        }
        operator delete(v21);
        if ( v47 == &v56 )
          break;
        v21 = (void ***)v47;
      }
    }
  }
}


// ============================================================================
// Address:   0xd48dc0 (size: 429 bytes)
// Symbol:    _ZN6glitch7collada15CAnimationGraphD2Ev
// Demangled: glitch::collada::CAnimationGraph::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch7collada15CAnimationGraphD1Ev'
void glitch::collada::CAnimationGraph::Destroy(glitch::collada::CAnimationGraph::Self *self)
{
  glitch::collada::CAnimationGraph::Self *v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  volatile int32_t **v9;
  volatile int32_t **v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;

  v1 = self;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20791C0);
  v2 = *((uint32_t **)self + 17);
  if ( v2 != nullptr )
  {
    sub_5459C0((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)));
    v1 = self;
  }
  if ( *((uint32_t *)v1 + 16) != 0 )
    sub_5459C0(*((volatile int32_t **)v1 + 16));
  v3 = *((uint32_t *)self + 14);
  v4 = *((uint32_t *)self + 13);
  if ( v3 != v4 )
  {
    v5 = *((uint32_t *)self + 13);
    do
    {
      v6 = *(uint32_t **)(v5 + 4);
      if ( v6 != nullptr )
        sub_5459C0((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 12)));
      v5 += 8;
    }
    while ( v3 != v5 );
    v4 = *((uint32_t *)self + 13);
  }
  if ( v4 != 0 )
    gll_operator_delete_arr(v4);
  v7 = *((uint32_t *)self + 9);
  v15 = *((uint32_t *)self + 10);
  v14 = v7;
  if ( v15 != v7 )
  {
    v13 = v7 + 12;
    v12 = *((uint32_t *)self + 9);
    v16 = v7 + 8;
    do
    {
      v8 = v12 - v14;
      v9 = *(volatile int32_t ***)(v12 - v14 + v13 + 4);
      v10 = *(volatile int32_t ***)(v12 - v14 + v13);
      if ( v9 != v10 )
      {
        do
        {
          if ( *v10 != nullptr )
            sub_5459C0(*v10);
          ++v10;
        }
        while ( v9 != v10 );
        v10 = *(volatile int32_t ***)(v12 + 12);
      }
      if ( v10 != nullptr )
        operator delete(v10);
      if ( *(uint32_t *)(v8 + v16) != 0 )
        sub_5459C0(*(volatile int32_t **)(v8 + v16));
      v11 = *(uint32_t **)(v12 + 4);
      if ( v11 != nullptr )
        sub_5459C0((uint32_t *)((char *)v11 + *(uint32_t *)(*v11 - 12)));
      v12 += 24;
    }
    while ( v15 != v12 );
    v14 = *((uint32_t *)self + 9);
  }
  if ( v14 != 0 )
    gll_operator_delete_arr(v14);
  if ( *((uint32_t *)self + 8) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 8));
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CAnimationGraph::Self *)((char *)self + 12));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd48f70 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada15CAnimationGraphD0Ev
// Demangled: glitch::collada::CAnimationGraph::Destroy()
// ============================================================================
static void g4_canimgraph_dtor_2(glitch::collada::CAnimationGraph::Self *self)
{
  glitch::collada::CAnimationGraph::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd48fb0 (size: 98 bytes)
// Symbol:    _ZN6glitch7collada26CSceneNodeAnimatorSnapShot8setInputERKN5boost13intrusive_ptrINS0_18ISceneNodeAnimatorEEE
// Demangled: glitch::collada::CSceneNodeAnimatorSnapShot::setInput(boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator> const&)
// ============================================================================
uint32_t *glitch::collada::CSceneNodeAnimatorSnapShot::setInput(
        glitch::collada::CSceneNodeAnimatorSnapShot::Self *self,
        const boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *a2)
{
  uint32_t *v2;
  uint32_t *result;

  v2 = *(uint32_t **)a2;
  if ( *(uint32_t *)a2 != 0 )
    sub_8B1B00((uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12) + 4));
  result = *((uint32_t **)self + 23);
  *((uint32_t *)self + 23) = (uint32_t)(uintptr_t)(v2);
  if ( result != nullptr )
    return (uint32_t *)sub_5459C0((uint32_t *)((char *)result + *(uint32_t *)(*result - 12)));
  return result;
}


// ============================================================================
// Address:   0xd49020 (size: 329 bytes)
// Symbol:    _ZN6glitch7collada31CParticleSystemEmitterSceneNode9onAnimateEf
// Demangled: glitch::collada::CParticleSystemEmitterSceneNode::onAnimate(float)
// ============================================================================
int glitch::collada::CParticleSystemEmitterSceneNode::onAnimate(
        glitch::collada::ps::CParticleSystem::Self **self,
        float a2)
{
  uint32_t *Animators;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;

  glitch::scene::ISceneNode::onAnimate((glitch::scene::ISceneNode::Self *)self, a2);
  if ( *(self + 79) != nullptr )
  {
    Animators = (uint32_t *)glitch::scene::ISceneNode::getAnimators(*(self + 79));
    if ( (uint32_t *)*Animators != Animators )
    {
      v3 = *(uint32_t **)(*(uint32_t *)glitch::scene::ISceneNode::getAnimators(*(self + 79)) + 8);
      if ( v3 != nullptr )
      {
        sub_8B1B00((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12) + 4));
        v4 = (int)(uintptr_t)*(self + 71) + *(uint32_t *)(*(uint32_t *)*(self + 71) - 12);
        sub_8B1B00((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12) + 4));
      }
      else
      {
        v4 = (int)(uintptr_t)*(self + 71) + *(uint32_t *)(*(uint32_t *)*(self + 71) - 12);
      }
      v5 = *(uint32_t **)(v4 + 196);
      *(uint32_t *)(v4 + 196) = (uint32_t)(uintptr_t)(v3);
      if ( v5 != nullptr )
        sub_5459C0((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 12)));
      if ( v3 != nullptr )
        sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
    }
  }
  v6 = *((uint32_t *)*(self + 58) + 57);
  v7 = (uint32_t *)(glitch::core::IdentityMatrix);
  if ( v6 != 0 )
    v7 = (uint32_t *)((*(int (**)(uint32_t))(*(uint32_t *)v6 + 356))(*((uint32_t *)*(self + 58) + 57)) + 196);
  *(uint32_t *)((char *)*(self + 71) + *(uint32_t *)(*(uint32_t *)*(self + 71) - 12) + 188) = (uint32_t)(uintptr_t)(v7);
  return glitch::collada::ps::CParticleSystem::update(*(self + 71), a2 * 0.001f);
}


// ============================================================================
// Address:   0xd49170 (size: 605 bytes)
// Symbol:    _ZN6glitch7collada14CMeshSceneNode10renderTaskEj
// Demangled: glitch::collada::CMeshSceneNode::renderTask(unsigned int)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
volatile int32_t *glitch::collada::CMeshSceneNode::renderTask(
        glitch::collada::CMeshSceneNode::Self *self,
        unsigned int a2)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d49170)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}


// ============================================================================
// Address:   0xd493d0 (size: 66 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx15applyAddedValueEPKvPKfiPvPNS1_15CApplicatorInfoE
// Demangled: glitch::collada::animation_track::CTextureTransformEx::applyAddedValue(void const*,float const*,int,void *,glitch::collada::animation_track::CApplicatorInfo *)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::applyAddedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        glitch::collada::animation_track::CTextureTransformEx::Self *a2,
        const float *a3,
        float *a4,
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a5)
{
  return glitch::collada::animation_track::CTextureTransformEx::applyBlendedValueEx(a2, a3, a4, a5, nullptr);
}


// ============================================================================
// Address:   0xd49420 (size: 66 bytes)
// Symbol:    _ZNK6glitch7collada15animation_track19CTextureTransformEx17applyBlendedValueEPKvPKfiPvPNS1_15CApplicatorInfoE
// Demangled: glitch::collada::animation_track::CTextureTransformEx::applyBlendedValue(void const*,float const*,int,void *,glitch::collada::animation_track::CApplicatorInfo *)const
// ============================================================================
int glitch::collada::animation_track::CTextureTransformEx::applyBlendedValue(
        glitch::collada::animation_track::CTextureTransformEx::Self *self,
        glitch::collada::animation_track::CTextureTransformEx::Self *a2,
        const float *a3,
        float *a4,
        glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a5,
        glitch::collada::animation_track::CApplicatorInfo::Self *a6)
{
  return glitch::collada::animation_track::CTextureTransformEx::applyBlendedValueEx(a2, a3, a4, a5, a6);
}


// ============================================================================
// Address:   0xd49470 (size: 110 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerCloneC2ERKN5boost13intrusive_ptrINS_5scene19ITimelineControllerEEE
// Demangled: glitch::collada::CTimelineControllerClone::CTimelineControllerClone(boost::intrusive_ptr<glitch::scene::ITimelineController> const&)
// ============================================================================
volatile int32_t *glitch::collada::CTimelineControllerClone::CTimelineControllerClone(
        glitch::scene::ITimelineController::Self *a1,
        int *a2,
        volatile int32_t **a3)
{
  int v3;
  volatile int32_t *result;
  bool v5;

  glitch::scene::ITimelineController::ITimelineController(a1);
  v3 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[5];
  result = *a3;
  v5 = *a3 == nullptr;
  *((uint32_t *)a1 + 6) = (uint32_t)(uintptr_t)(*a3);
  if ( !v5 )
    return sub_8B1B00((volatile int32_t *)((char *)result + *(uint32_t *)(*result - 12) + 4));
  return result;
}


// ============================================================================
// Address:   0xd494e0 (size: 115 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerCloneC1ERKN5boost13intrusive_ptrINS_5scene19ITimelineControllerEEE
// Demangled: glitch::collada::CTimelineControllerClone::CTimelineControllerClone(boost::intrusive_ptr<glitch::scene::ITimelineController> const&)
// ============================================================================
volatile int32_t *glitch::collada::CTimelineControllerClone::CTimelineControllerClone(
        glitch::scene::ITimelineController::Self *a1,
        volatile int32_t **a2)
{
  volatile int32_t *result;

  *((uint32_t *)a1 + 7) = (uint32_t)(uintptr_t)(&off_20483C0);
  *((uint32_t *)a1 + 8) = 0;
  glitch::scene::ITimelineController::ITimelineController(a1);
  *((uint32_t *)a1 + 7) = ((uint32_t)(uintptr_t)&off_20717A0);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207172C);
  result = *a2;
  *((uint32_t *)a1 + 6) = (uint32_t)(uintptr_t)(*a2);
  if ( result != nullptr )
    return sub_8B1B00((volatile int32_t *)((char *)result + *(uint32_t *)(*result - 12) + 4));
  return result;
}


// ============================================================================
// Address:   0xd49560 (size: 113 bytes)
// Symbol:    _ZN6glitch7collada24CTimelineControllerCloneD2Ev
// Demangled: glitch::collada::CTimelineControllerClone::~CTimelineControllerClone()
// ============================================================================
void glitch::collada::CTimelineControllerClone::Destroy(
        glitch::collada::CTimelineControllerClone::Self *self,
        int *a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  int v5;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[5];
  v3 = *((uint32_t **)self + 6);
  if ( v3 != nullptr )
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  v4 = a2[1];
  *(uint32_t *)self = v4;
  *(uint32_t *)((char *)self + *(uint32_t *)(v4 - 12)) = a2[4];
  v5 = a2[2];
  *(uint32_t *)self = v5;
  *(uint32_t *)((char *)self + *(uint32_t *)(v5 - 12)) = a2[3];
}


// ============================================================================
// Address:   0xd495e0 (size: 2264 bytes)
// Symbol:    _ZN6glitch7collada11SEffectList3addEPKc
// Demangled: glitch::collada::SEffectList::add(char const*)
// ============================================================================
int glitch::collada::SEffectList::add(glitch::collada::SEffectList *self, char *s)
{
  const char *v2;
  char *v3;
  char *v4;
  char *v5;
  size_t v6;
  size_t v7;
  int v8;
  int Effect;
  uint32_t *v10;
  int v11;
  bool v12;
  void *v13;
  int v14;
  int i;
  int v17;
  uint32_t *v18;
  int v19;
  void *v20;
  int v21;
  int v22;
  const char *v23;
  unsigned int v24;
  unsigned int v25;
  int v26;
  const char *v27;
  size_t v28;
  unsigned int v29;
  int v30;
  uint32_t *v31;
  const char *v32;
  int v33;
  size_t v34;
  int v35;
  char *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  void *v42;
  void *v43;
  int v44;
  int v45;
  typedef void *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef char *_g4_t_v49;
  typedef char *_g4_t_v50;
  typedef const char *_g4_t_v51;
  typedef size_t _g4_t_v52;
  typedef int _g4_t_v53;
  typedef uint32_t *_g4_t_v54;
  typedef int _g4_t_v55;
  typedef uint32_t *_g4_t_v56;
  typedef size_t _g4_t_v57;
  typedef int _g4_t_v58;
  typedef char *_g4_t_v59;
  typedef char *_g4_t_v60;
  typedef int *_g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef unsigned int _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef unsigned int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef size_t _g4_t_v67;
  typedef uint8_t _g4_t_v68;
  typedef char *_g4_t_v69;
  typedef const char *_g4_t_v70;
  typedef int _g4_t_v71;
  typedef uint32_t _g4_t_v72[4];
  typedef int _g4_t_v73;
  typedef void *_g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef uint32_t _g4_t_v78[6];
  typedef uint32_t _g4_t_v79[5];
  typedef uint32_t _g4_t_v80[5];
  typedef int _g4_t_v81;
  typedef void *_g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef void *_g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (4u + sizeof(_g4_t_v46)) > _g4_s0 ? (4u + sizeof(_g4_t_v46)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v47)) > _g4_s1 ? (4u + sizeof(_g4_t_v47)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v48)) > _g4_s2 ? (4u + sizeof(_g4_t_v48)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v49)) > _g4_s3 ? (32u + sizeof(_g4_t_v49)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v50)) > _g4_s4 ? (32u + sizeof(_g4_t_v50)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v51)) > _g4_s5 ? (32u + sizeof(_g4_t_v51)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v52)) > _g4_s6 ? (36u + sizeof(_g4_t_v52)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v53)) > _g4_s7 ? (36u + sizeof(_g4_t_v53)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v54)) > _g4_s8 ? (36u + sizeof(_g4_t_v54)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v55)) > _g4_s9 ? (36u + sizeof(_g4_t_v55)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v56)) > _g4_s10 ? (36u + sizeof(_g4_t_v56)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v57)) > _g4_s11 ? (36u + sizeof(_g4_t_v57)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v58)) > _g4_s12 ? (36u + sizeof(_g4_t_v58)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v59)) > _g4_s13 ? (40u + sizeof(_g4_t_v59)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v60)) > _g4_s14 ? (44u + sizeof(_g4_t_v60)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v61)) > _g4_s15 ? (44u + sizeof(_g4_t_v61)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v62)) > _g4_s16 ? (44u + sizeof(_g4_t_v62)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v63)) > _g4_s17 ? (44u + sizeof(_g4_t_v63)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v64)) > _g4_s18 ? (48u + sizeof(_g4_t_v64)) : _g4_s18,
    _g4_s20 = (52u + sizeof(_g4_t_v65)) > _g4_s19 ? (52u + sizeof(_g4_t_v65)) : _g4_s19,
    _g4_s21 = (52u + sizeof(_g4_t_v66)) > _g4_s20 ? (52u + sizeof(_g4_t_v66)) : _g4_s20,
    _g4_s22 = (52u + sizeof(_g4_t_v67)) > _g4_s21 ? (52u + sizeof(_g4_t_v67)) : _g4_s21,
    _g4_s23 = (56u + sizeof(_g4_t_v68)) > _g4_s22 ? (56u + sizeof(_g4_t_v68)) : _g4_s22,
    _g4_s24 = (56u + sizeof(_g4_t_v69)) > _g4_s23 ? (56u + sizeof(_g4_t_v69)) : _g4_s23,
    _g4_s25 = (60u + sizeof(_g4_t_v70)) > _g4_s24 ? (60u + sizeof(_g4_t_v70)) : _g4_s24,
    _g4_s26 = (60u + sizeof(_g4_t_v71)) > _g4_s25 ? (60u + sizeof(_g4_t_v71)) : _g4_s25,
    _g4_s27 = (64u + sizeof(_g4_t_v72)) > _g4_s26 ? (64u + sizeof(_g4_t_v72)) : _g4_s26,
    _g4_s28 = (80u + sizeof(_g4_t_v73)) > _g4_s27 ? (80u + sizeof(_g4_t_v73)) : _g4_s27,
    _g4_s29 = (84u + sizeof(_g4_t_v74)) > _g4_s28 ? (84u + sizeof(_g4_t_v74)) : _g4_s28,
    _g4_s30 = (88u + sizeof(_g4_t_v75)) > _g4_s29 ? (88u + sizeof(_g4_t_v75)) : _g4_s29,
    _g4_s31 = (92u + sizeof(_g4_t_v76)) > _g4_s30 ? (92u + sizeof(_g4_t_v76)) : _g4_s30,
    _g4_s32 = (96u + sizeof(_g4_t_v77)) > _g4_s31 ? (96u + sizeof(_g4_t_v77)) : _g4_s31,
    _g4_s33 = (112u + sizeof(_g4_t_v78)) > _g4_s32 ? (112u + sizeof(_g4_t_v78)) : _g4_s32,
    _g4_s34 = (136u + sizeof(_g4_t_v79)) > _g4_s33 ? (136u + sizeof(_g4_t_v79)) : _g4_s33,
    _g4_s35 = (156u + sizeof(_g4_t_v80)) > _g4_s34 ? (156u + sizeof(_g4_t_v80)) : _g4_s34,
    _g4_s36 = (176u + sizeof(_g4_t_v81)) > _g4_s35 ? (176u + sizeof(_g4_t_v81)) : _g4_s35,
    _g4_s37 = (180u + sizeof(_g4_t_v82)) > _g4_s36 ? (180u + sizeof(_g4_t_v82)) : _g4_s36,
    _g4_s38 = (184u + sizeof(_g4_t_v83)) > _g4_s37 ? (184u + sizeof(_g4_t_v83)) : _g4_s37,
    _g4_s39 = (188u + sizeof(_g4_t_v84)) > _g4_s38 ? (188u + sizeof(_g4_t_v84)) : _g4_s38,
    _g4_s40 = (192u + sizeof(_g4_t_v85)) > _g4_s39 ? (192u + sizeof(_g4_t_v85)) : _g4_s39,
    _g4_s41 = (196u + sizeof(_g4_t_v86)) > _g4_s40 ? (196u + sizeof(_g4_t_v86)) : _g4_s40,
    _g4_s42 = (200u + sizeof(_g4_t_v87)) > _g4_s41 ? (200u + sizeof(_g4_t_v87)) : _g4_s41,
    _g4_s43 = (204u + sizeof(_g4_t_v88)) > _g4_s42 ? (204u + sizeof(_g4_t_v88)) : _g4_s42,
    _g4_s44 = (208u + sizeof(_g4_t_v89)) > _g4_s43 ? (208u + sizeof(_g4_t_v89)) : _g4_s43,
    _g4_s45 = (212u + sizeof(_g4_t_v90)) > _g4_s44 ? (212u + sizeof(_g4_t_v90)) : _g4_s44,
    _g4_s46 = (216u + sizeof(_g4_t_v91)) > _g4_s45 ? (216u + sizeof(_g4_t_v91)) : _g4_s45,
    _g4_s47 = (220u + sizeof(_g4_t_v92)) > _g4_s46 ? (220u + sizeof(_g4_t_v92)) : _g4_s46
  };
  alignas(16) uint8_t _g4_sf[_g4_s47];
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 4u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 4u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 4u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 32u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 32u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 32u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 36u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 36u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 36u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 36u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 36u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 36u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 36u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 40u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 44u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 44u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 44u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 44u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 48u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 52u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 52u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 52u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 56u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 56u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 60u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 64u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 80u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 84u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 88u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 92u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 96u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 112u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 136u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 156u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 176u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 180u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 184u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 188u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 192u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 196u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 200u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 204u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 208u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 212u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 216u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 220u);

  v2 = s;
  v3 = strchr(s, 35);
  v4 = v3;
  if ( v3 != nullptr )
  {
    if ( v3 == s )
    {
      v5 = nullptr;
      v70 = v3 + 1;
      v2 = nullptr;
    }
    else
    {
      v5 = nullptr;
      v6 = v3 - s;
      v7 = v3 - s + 1;
      if ( v7 != 0 )
      {
        v50 = v4;
        v57 = v6;
        v5 = (char *)glitch::core::allocProcessBuffer(v7, (int)(uintptr_t)v46);
        v6 = v57;
        v4 = v50;
      }
      v49 = v4;
      v52 = v6;
      v2 = v5;
      strncpy(v5, s, v6);
      v5[v52] = 0;
      v70 = v49 + 1;
    }
  }
  else
  {
    v5 = nullptr;
    v70 = nullptr;
  }
  v73 = 0;
  v74 = &glitch::collada::CColladaDatabase::DefaultFactory;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  if ( v2 != nullptr )
  {
    glitch::collada::CColladaDatabase::Construct((glitch::collada::CColladaDatabase::Self *)v79, v2, nullptr);
    v8 = 0;
    v80[0] = v79[0];
    if ( v79[0] != 0 )
    {
      sub_8B1B00((volatile int32_t *)(v79[0] + 4));
      v8 = v80[0];
    }
    memset(&v80[2], 0, 12);
    v80[0] = v73;
    v80[1] = (uint32_t)(uintptr_t)(v74);
    v73 = v8;
    v74 = (void *)v79[1];
    glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v80);
    glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v79);
    if ( v73 == 0 )
    {
      glitch::os::Printer::log((int)(uintptr_t)"effect file not file", (int)(uintptr_t)v2, 3);
      v68 = 0;
      goto LABEL_19;
    }
  }
  else
  {
    v39 = *(uint32_t *)self;
    v78[0] = *(uint32_t *)(*(uint32_t *)self + 8);
    if ( v78[0] != 0 )
    {
      sub_8B1B00((volatile int32_t *)(v78[0] + 4));
      v40 = v78[0];
      v41 = v73;
      v42 = v74;
    }
    else
    {
      v42 = &glitch::collada::CColladaDatabase::DefaultFactory;
      v40 = 0;
      v41 = 0;
    }
    v43 = *(void **)(v39 + 12);
    v78[0] = v41;
    memset(&v78[2], 0, 12);
    v73 = v40;
    v78[1] = (uint32_t)(uintptr_t)(v42);
    v74 = v43;
    glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v78);
  }
  if ( v70 != nullptr )
  {
    Effect = (int)(uintptr_t)glitch::collada::CColladaDatabase::getEffect((glitch::collada::CColladaDatabase::Self *)&v73, v70); // G4_PTR32: pointer narrowed to int (32-bit only)
    if ( Effect != 0 )
    {
      v81 = v73;
      if ( v73 != 0 )
      {
        v53 = Effect;
        sub_8B1B00((volatile int32_t *)(v73 + 4));
        Effect = v53;
      }
      v83 = 0;
      v82 = v74;
      v84 = 0;
      v85 = 0;
      v86 = Effect;
      v10 = (uint32_t *)glitch::core::allocProcessBuffer(0x20u, v47);
      if ( v10 != (uint32_t *)-8 )
      {
        v11 = v81;
        v12 = v81 == 0;
        v10[2] = v81;
        if ( !v12 )
        {
          v54 = v10;
          sub_8B1B00((volatile int32_t *)(v11 + 4));
          v10 = v54;
        }
        v13 = v82;
        v10[4] = 0;
        v10[3] = (uint32_t)(uintptr_t)(v13);
        v10[5] = 0;
        v14 = v86;
        v10[6] = 0;
        v10[7] = v14;
      }
      sub_1901920(v10, self);
      glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)&v81);
      v68 = 1;
      goto LABEL_19;
    }
    if ( v73 == 0 || (v22 = *(uint32_t *)(v73 + 12)) == 0 )
      sub_18FFFD0("basic_string::_S_construct null not valid");
    v51 = *(const char **)(v73 + 12);
    v23 = (const char *)(v22 + strlen(v51));
    if ( v51 == v23 )
    {
      v69 = (char *)(byte_20D3E78);
LABEL_44:
      v29 = (unsigned int)(uintptr_t)byte_20D3E78;
      v72[0] = (uint32_t)(uintptr_t)byte_20D3E78;
      if ( *((uint32_t *)v69 - 3) + 20 != (*(uint32_t *)unk_20D3E70) || *(int32_t *)unk_20D3E74 > 0 )
      {
        sub_D42200(v72, *((uint32_t *)v69 - 3) + 20);
        v29 = v72[0];
      }
      v30 = *(uint32_t *)(v29 - 12);
      v66 = v30;
      if ( (unsigned int)(1073741820 - v30) <= 0x13 )
        sub_1900180("basic_string::append");
      v62 = v30 + 20;
      v64 = *(uint32_t *)(v29 - 8);
      if ( v30 + 20 <= v64 && *(int *)(v29 - 4) <= 0 )
      {
        v31 = (uint32_t *)(v29 + v30);
        v32 = "effect not found in ";
      }
      else if ( v29 > (unsigned int)(uintptr_t)"effect not found in "
             || (v31 = (uint32_t *)(v29 + v30), v29 + v30 < (unsigned int)(uintptr_t)"effect not found in ") )
      {
        if ( v62 == v64 && *(int *)(v29 - 4) <= 0 )
        {
          v31 = (uint32_t *)(v29 + v30);
          v32 = "effect not found in ";
        }
        else
        {
          sub_D42200(v72, v62);
          v32 = "effect not found in ";
          v31 = (uint32_t *)(*(uint32_t *)(v72[0] - 12) + v72[0]);
        }
      }
      else
      {
        v59 = (char *)(&aEffectNotFound[-v29]);
        if ( v62 != v64 || *(int *)(v29 - 4) > 0 )
        {
          sub_D42200(v72, v62);
          v29 = v72[0];
          v31 = (uint32_t *)(v72[0] + *(uint32_t *)(v72[0] - 12));
        }
        v32 = &v59[v29];
      }
      *v31 = *(uint32_t *)v32;
      v31[1] = *((uint32_t *)v32 + 1);
      v31[2] = *((uint32_t *)v32 + 2);
      v31[3] = *((uint32_t *)v32 + 3);
      v31[4] = *((uint32_t *)v32 + 4);
      v33 = v72[0];
      if ( (int *)(v72[0] - 12) != (int *)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v72[0] - 4) = 0;
        *(uint32_t *)(v33 - 12) = v62;
        *(uint8_t *)(v33 + v66 + 20) = 0;
        v33 = v72[0];
      }
      v34 = *((uint32_t *)v69 - 3);
      v67 = v34;
      if ( v34 != 0 )
      {
        v35 = *(uint32_t *)(v33 - 12);
        v63 = v35 + v34;
        if ( v35 + v34 > *(uint32_t *)(v33 - 8) || *(int *)(v33 - 4) > 0 )
        {
          sub_D42200(v72, v63);
          v33 = v72[0];
          v35 = *(uint32_t *)(v72[0] - 12);
        }
        v36 = (char *)(v35 + v33);
        if ( v67 == 1 )
          *v36 = *v69;
        else
          memcpy(v36, v69, v67);
        v33 = v72[0];
        if ( (int *)(v72[0] - 12) != (int *)(&dword_20D3E6C) )
        {
          *(uint32_t *)(v72[0] - 4) = 0;
          *(uint32_t *)(v33 - 12) = v63;
          *(uint8_t *)(v33 + v63) = 0;
          v33 = v72[0];
        }
      }
      glitch::os::Printer::log(v33, (int)(uintptr_t)v70, 3);
      v37 = v72[0] - 12;
      if ( (int *)(v72[0] - 12) != (int *)(&dword_20D3E6C)
        && __sync_fetch_and_add((volatile int32_t *)(v72[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        gll_operator_delete_arr(v37);
      }
      v38 = (int)(uintptr_t)(v69 - 12);
      if ( v69 - 12 == (char *)&dword_20D3E6C )
      {
        v68 = 0;
      }
      else
      {
        v45 = __sync_fetch_and_add((volatile int32_t *)v69 - 1, 0xFFFFFFFF);
        v68 = 0;
        if ( v45 <= 0 )
          gll_operator_delete_arr(v38);
      }
      goto LABEL_19;
    }
    v24 = v23 - v51;
    v65 = v24;
    if ( v24 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    if ( v24 + 29 > 0x1000 && v24 != 0 )
    {
      v25 = v24 + 4096 - (((uint16_t)v24 + 29) & 0xFFF);
      v26 = 1073741820;
      if ( v25 <= 0x3FFFFFFC )
        v26 = v25;
      v58 = v26;
      v61 = (int *)sub_4EBDC0(v26 + 13);
      v61[1] = v58;
      v61[2] = 0;
      v27 = v51;
      v69 = (char *)(v61 + 3);
      v28 = v65;
    }
    else
    {
      v44 = sub_4EBDC0(v24 + 13);
      v28 = v65;
      *(uint32_t *)(v44 + 8) = 0;
      *(uint32_t *)(v44 + 4) = v65;
      v61 = (int *)v44;
      v69 = (char *)(v44 + 12);
      v27 = v51;
      if ( v65 == 1 )
      {
        *(uint8_t *)(v44 + 12) = *v51;
LABEL_42:
        if ( v61 != (int *)(&dword_20D3E6C) )
        {
          v61[2] = 0;
          *v61 = v65;
          v69[v65] = 0;
        }
        goto LABEL_44;
      }
    }
    memcpy(v69, v27, v28);
    goto LABEL_42;
  }
  v68 = 1;
  v71 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v73 + 16) + 32) + 116);
  if ( v71 > 0 )
  {
    v60 = v5;
    for ( i = 0; i != v71; ++i )
    {
      v17 = glitch::collada::CColladaDatabase::getEffect((glitch::collada::CColladaDatabase::Self *)&v73, i);
      v87 = v73;
      if ( v73 != 0 )
      {
        v55 = v17;
        sub_8B1B00((volatile int32_t *)(v73 + 4));
        v17 = v55;
      }
      v89 = 0;
      v88 = v74;
      v90 = 0;
      v91 = 0;
      v92 = v17;
      v18 = (uint32_t *)glitch::core::allocProcessBuffer(0x20u, v48);
      if ( v18 != (uint32_t *)-8 )
      {
        v19 = v87;
        v12 = v87 == 0;
        v18[2] = v87;
        if ( !v12 )
        {
          v56 = v18;
          sub_8B1B00((volatile int32_t *)(v19 + 4));
          v18 = v56;
        }
        v20 = v88;
        v18[4] = 0;
        v18[3] = (uint32_t)(uintptr_t)(v20);
        v18[5] = 0;
        v21 = v92;
        v18[6] = 0;
        v18[7] = v21;
      }
      sub_1901920(v18, self);
      glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)&v87);
    }
    v5 = v60;
    v68 = 1;
  }
LABEL_19:
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)&v73);
  if ( v5 != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v5, v46);
  return v68;
}


// ============================================================================
// Address:   0xd49ec0 (size: 87 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechnique19isHardwareTechniqueERKNS_5video10STechniqueE
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::isHardwareTechnique(glitch::video::STechnique const&)
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::isHardwareTechnique(
        glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self)
{
  int result;
  int v2;
  int v3;
  int v4;

  result = 0;
  if ( *((uint8_t *)self + 8) != 0 )
  {
    v2 = *((uint32_t *)self + 1);
    result = 1;
    if ( (*(uint8_t *)(*(uint32_t *)(v2 + 32) + 48) & 4) == 0 )
    {
      v3 = 56;
      do
      {
        if ( v3 == 56 * ((uint8_t)(*((uint8_t *)self + 8) - 1) + 1) )
          return 0;
        v4 = *(uint32_t *)(v2 + v3 + 32);
        v3 += 56;
      }
      while ( (*(uint8_t *)(v4 + 48) & 4) == 0 );
      return 1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd49f20 (size: 120 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechnique23checkAvailabilityStaticERKNS_5video10STechniqueEj
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::checkAvailabilityStatic(glitch::video::STechnique const&,unsigned int)
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::checkAvailabilityStatic(
        glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self,
        const glitch::video::STechnique::Self *a2)
{
  char isHardwareTechnique;
  int v3;
  uint16_t ParameterID;

  isHardwareTechnique = glitch::collada::detail::CHardwareMatrixSkinTechnique::isHardwareTechnique(self);
  v3 = 0;
  if ( isHardwareTechnique != 0 )
  {
    ParameterID = glitch::video::IShader::getParameterID(*(uint32_t *)(*((uint32_t *)self + 1) + 32), 13, 0, 0);
    v3 = *(uint32_t *)(*((uint32_t *)self + 1) + 32);
    LOBYTE(v3) = *(uint16_t *)(*(uint32_t *)(v3 + 20) + 16 * ParameterID + 12) >= (unsigned int)(uintptr_t)a2;
  }
  return v3;
}


// ============================================================================
// Address:   0xd49fa0 (size: 85 bytes)
// Symbol:    _ZNK6glitch7collada6detail28CHardwareMatrixSkinTechnique17checkAvailabilityERKNS_5video10STechniqueEj
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::checkAvailability(glitch::video::STechnique const&,unsigned int)const
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::checkAvailability(
        glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *self,
        const glitch::video::STechnique::Self *a2,
        glitch::video::STechnique::Self *a3)
{
  int result;
  glitch::video::IBuffer::Self *v4;
  uint8_t v5;

  result = glitch::collada::detail::CHardwareMatrixSkinTechnique::checkAvailabilityStatic((glitch::collada::detail::CHardwareMatrixSkinTechnique::Self *)a2, (const glitch::video::STechnique::Self *)a3);
  if ( (uint8_t)result != 0 )
  {
    v4 = *(glitch::video::IBuffer::Self **)(*((uint32_t *)self + 1) + 108);
    if ( v4 != nullptr )
    {
      v5 = result;
      glitch::video::IBuffer::setUsage(v4, 0);
      return v5;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xd4a000 (size: 7306 bytes)
// Symbol:    _ZN6glitch7collada6detail27constructCompatibilityTableEv
// Demangled: glitch::collada::detail::constructCompatibilityTable(void)
// ============================================================================
char *glitch::collada::detail::constructCompatibilityTable()
{
  unsigned int v0;
  char *v1;
  char v2;
  char *v4;
  typedef unsigned int _g4_t_i;
  typedef uint32_t _g4_t_v6[2];
  typedef uint32_t _g4_t_v7[2];
  typedef uint32_t _g4_t_v8[2];
  typedef uint32_t _g4_t_v9[2];
  typedef uint32_t _g4_t_v10[2];
  typedef uint32_t _g4_t_v11[2];
  typedef uint32_t _g4_t_v12[2];
  typedef uint32_t _g4_t_v13[2];
  typedef uint32_t _g4_t_v14[2];
  typedef uint32_t _g4_t_v15[2];
  typedef uint32_t _g4_t_v16[2];
  typedef uint32_t _g4_t_v17[2];
  typedef uint32_t _g4_t_v18[2];
  typedef uint32_t _g4_t_v19[2];
  typedef uint32_t _g4_t_v20[2];
  typedef uint32_t _g4_t_v21[2];
  typedef uint32_t _g4_t_v22[2];
  typedef uint32_t _g4_t_v23[2];
  typedef uint32_t _g4_t_v24[2];
  typedef uint32_t _g4_t_v25[2];
  typedef uint32_t _g4_t_v26[2];
  typedef uint32_t _g4_t_v27[2];
  typedef uint32_t _g4_t_v28[2];
  typedef uint32_t _g4_t_v29[2];
  typedef uint32_t _g4_t_v30[2];
  typedef uint32_t _g4_t_v31[2];
  typedef uint32_t _g4_t_v32[2];
  typedef uint32_t _g4_t_v33[2];
  typedef uint32_t _g4_t_v34[2];
  typedef uint32_t _g4_t_v35[2];
  typedef uint32_t _g4_t_v36[2];
  typedef uint32_t _g4_t_v37[2];
  typedef uint32_t _g4_t_v38[2];
  typedef uint32_t _g4_t_v39[2];
  typedef uint32_t _g4_t_v40[2];
  typedef uint32_t _g4_t_v41[2];
  typedef uint32_t _g4_t_v42[2];
  typedef uint32_t _g4_t_v43[2];
  typedef uint32_t _g4_t_v44[2];
  typedef uint32_t _g4_t_v45[2];
  typedef uint32_t _g4_t_v46[2];
  typedef uint32_t _g4_t_v47[2];
  typedef uint32_t _g4_t_v48[2];
  typedef uint32_t _g4_t_v49[2];
  typedef uint32_t _g4_t_v50[2];
  typedef uint32_t _g4_t_v51[2];
  typedef uint32_t _g4_t_v52[2];
  typedef uint32_t _g4_t_v53[2];
  typedef uint32_t _g4_t_v54[2];
  typedef uint32_t _g4_t_v55[2];
  typedef uint32_t _g4_t_v56[2];
  typedef uint32_t _g4_t_v57[2];
  typedef uint32_t _g4_t_v58[2];
  typedef uint32_t _g4_t_v59[2];
  typedef uint32_t _g4_t_v60[2];
  typedef uint32_t _g4_t_v61[2];
  typedef uint32_t _g4_t_v62[2];
  typedef uint32_t _g4_t_v63[2];
  typedef uint32_t _g4_t_v64[2];
  typedef uint32_t _g4_t_v65[2];
  typedef uint32_t _g4_t_v66[2];
  typedef uint32_t _g4_t_v67[2];
  typedef uint32_t _g4_t_v68[2];
  typedef uint32_t _g4_t_v69[2];
  typedef uint32_t _g4_t_v70[2];
  typedef uint32_t _g4_t_v71[2];
  typedef uint32_t _g4_t_v72[2];
  typedef uint32_t _g4_t_v73[2];
  typedef uint32_t _g4_t_v74[2];
  typedef uint32_t _g4_t_v75[2];
  typedef uint32_t _g4_t_v76[2];
  typedef uint32_t _g4_t_v77[2];
  typedef uint32_t _g4_t_v78[2];
  typedef uint32_t _g4_t_v79[2];
  typedef uint32_t _g4_t_v80[2];
  typedef uint32_t _g4_t_v81[2];
  typedef uint32_t _g4_t_v82[2];
  typedef uint32_t _g4_t_v83[2];
  typedef uint32_t _g4_t_v84[2];
  typedef uint32_t _g4_t_v85[2];
  typedef uint32_t _g4_t_v86[2];
  typedef uint32_t _g4_t_v87[2];
  typedef uint32_t _g4_t_v88[2];
  typedef uint32_t _g4_t_v89[2];
  typedef uint32_t _g4_t_v90[2];
  typedef uint32_t _g4_t_v91[2];
  typedef uint32_t _g4_t_v92[2];
  typedef uint32_t _g4_t_v93[2];
  typedef uint32_t _g4_t_v94[2];
  typedef uint32_t _g4_t_v95[2];
  typedef uint32_t _g4_t_v96[2];
  typedef uint32_t _g4_t_v97[2];
  typedef uint32_t _g4_t_v98[2];
  typedef uint32_t _g4_t_v99[2];
  typedef uint32_t _g4_t_v100[2];
  typedef uint32_t _g4_t_v101[2];
  typedef uint32_t _g4_t_v102[2];
  typedef uint32_t _g4_t_v103[2];
  typedef uint32_t _g4_t_v104[2];
  typedef uint32_t _g4_t_v105[2];
  typedef uint32_t _g4_t_v106[2];
  typedef uint32_t _g4_t_v107[2];
  typedef uint32_t _g4_t_v108[2];
  typedef uint32_t _g4_t_v109[2];
  typedef uint32_t _g4_t_v110[2];
  typedef uint32_t _g4_t_v111[2];
  typedef uint32_t _g4_t_v112[2];
  typedef uint32_t _g4_t_v113[2];
  typedef uint32_t _g4_t_v114[2];
  typedef uint32_t _g4_t_v115[2];
  typedef uint32_t _g4_t_v116[2];
  typedef uint32_t _g4_t_v117[2];
  typedef uint32_t _g4_t_v118[2];
  typedef uint32_t _g4_t_v119[2];
  typedef uint32_t _g4_t_v120[2];
  typedef uint32_t _g4_t_v121[2];
  typedef uint32_t _g4_t_v122[2];
  typedef uint32_t _g4_t_v123[2];
  typedef uint32_t _g4_t_v124[2];
  typedef uint32_t _g4_t_v125[2];
  typedef uint32_t _g4_t_v126[2];
  typedef uint32_t _g4_t_v127[2];
  typedef uint32_t _g4_t_v128[2];
  typedef uint32_t _g4_t_v129[2];
  typedef uint32_t _g4_t_v130[2];
  typedef uint32_t _g4_t_v131[2];
  typedef uint32_t _g4_t_v132[2];
  typedef uint32_t _g4_t_v133[2];
  typedef uint32_t _g4_t_v134[2];
  typedef uint32_t _g4_t_v135[2];
  typedef uint32_t _g4_t_v136[2];
  typedef uint32_t _g4_t_v137[2];
  typedef uint32_t _g4_t_v138[2];
  typedef uint32_t _g4_t_v139[2];
  typedef uint32_t _g4_t_v140[2];
  typedef uint32_t _g4_t_v141[2];
  typedef uint32_t _g4_t_v142[2];
  typedef uint32_t _g4_t_v143[2];
  typedef uint32_t _g4_t_v144[2];
  typedef uint32_t _g4_t_v145[2];
  typedef uint32_t _g4_t_v146[2];
  typedef uint32_t _g4_t_v147[2];
  typedef uint32_t _g4_t_v148[2];
  typedef uint32_t _g4_t_v149[2];
  typedef uint32_t _g4_t_v150[2];
  typedef uint32_t _g4_t_v151[2];
  typedef uint32_t _g4_t_v152[2];
  typedef uint32_t _g4_t_v153[2];
  typedef uint32_t _g4_t_v154[2];
  typedef uint32_t _g4_t_v155[2];
  typedef uint32_t _g4_t_v156[2];
  typedef uint32_t _g4_t_v157[2];
  typedef uint32_t _g4_t_v158[2];
  typedef uint32_t _g4_t_v159[2];
  typedef uint32_t _g4_t_v160[2];
  typedef uint32_t _g4_t_v161[2];
  typedef uint32_t _g4_t_v162[2];
  typedef uint32_t _g4_t_v163[2];
  typedef uint32_t _g4_t_v164[2];
  typedef uint32_t _g4_t_v165[2];
  typedef uint32_t _g4_t_v166[2];
  typedef uint32_t _g4_t_v167[2];
  typedef uint32_t _g4_t_v168[2];
  typedef uint32_t _g4_t_v169[2];
  typedef uint32_t _g4_t_v170[2];
  typedef uint32_t _g4_t_v171[2];
  typedef uint32_t _g4_t_v172[2];
  typedef uint32_t _g4_t_v173[2];
  typedef uint32_t _g4_t_v174[2];
  typedef uint32_t _g4_t_v175[2];
  typedef uint32_t _g4_t_v176[2];
  typedef uint32_t _g4_t_v177[2];
  typedef uint32_t _g4_t_v178[2];
  typedef uint32_t _g4_t_v179[2];
  typedef uint32_t _g4_t_v180[2];
  typedef uint32_t _g4_t_v181[2];
  typedef uint32_t _g4_t_v182[2];
  typedef uint32_t _g4_t_v183[2];
  typedef uint32_t _g4_t_v184[2];
  typedef uint32_t _g4_t_v185[2];
  typedef uint32_t _g4_t_v186[2];
  typedef uint32_t _g4_t_v187[5];
  enum : size_t {
    _g4_s0 = 1552u,
    _g4_s1 = (12u + sizeof(_g4_t_i)) > _g4_s0 ? (12u + sizeof(_g4_t_i)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v7)) > _g4_s2 ? (24u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v8)) > _g4_s3 ? (32u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v9)) > _g4_s4 ? (40u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v10)) > _g4_s5 ? (48u + sizeof(_g4_t_v10)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v11)) > _g4_s6 ? (56u + sizeof(_g4_t_v11)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v12)) > _g4_s7 ? (64u + sizeof(_g4_t_v12)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v13)) > _g4_s8 ? (72u + sizeof(_g4_t_v13)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v14)) > _g4_s9 ? (80u + sizeof(_g4_t_v14)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v15)) > _g4_s10 ? (88u + sizeof(_g4_t_v15)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v16)) > _g4_s11 ? (96u + sizeof(_g4_t_v16)) : _g4_s11,
    _g4_s13 = (104u + sizeof(_g4_t_v17)) > _g4_s12 ? (104u + sizeof(_g4_t_v17)) : _g4_s12,
    _g4_s14 = (112u + sizeof(_g4_t_v18)) > _g4_s13 ? (112u + sizeof(_g4_t_v18)) : _g4_s13,
    _g4_s15 = (120u + sizeof(_g4_t_v19)) > _g4_s14 ? (120u + sizeof(_g4_t_v19)) : _g4_s14,
    _g4_s16 = (128u + sizeof(_g4_t_v20)) > _g4_s15 ? (128u + sizeof(_g4_t_v20)) : _g4_s15,
    _g4_s17 = (136u + sizeof(_g4_t_v21)) > _g4_s16 ? (136u + sizeof(_g4_t_v21)) : _g4_s16,
    _g4_s18 = (144u + sizeof(_g4_t_v22)) > _g4_s17 ? (144u + sizeof(_g4_t_v22)) : _g4_s17,
    _g4_s19 = (152u + sizeof(_g4_t_v23)) > _g4_s18 ? (152u + sizeof(_g4_t_v23)) : _g4_s18,
    _g4_s20 = (160u + sizeof(_g4_t_v24)) > _g4_s19 ? (160u + sizeof(_g4_t_v24)) : _g4_s19,
    _g4_s21 = (168u + sizeof(_g4_t_v25)) > _g4_s20 ? (168u + sizeof(_g4_t_v25)) : _g4_s20,
    _g4_s22 = (176u + sizeof(_g4_t_v26)) > _g4_s21 ? (176u + sizeof(_g4_t_v26)) : _g4_s21,
    _g4_s23 = (184u + sizeof(_g4_t_v27)) > _g4_s22 ? (184u + sizeof(_g4_t_v27)) : _g4_s22,
    _g4_s24 = (192u + sizeof(_g4_t_v28)) > _g4_s23 ? (192u + sizeof(_g4_t_v28)) : _g4_s23,
    _g4_s25 = (200u + sizeof(_g4_t_v29)) > _g4_s24 ? (200u + sizeof(_g4_t_v29)) : _g4_s24,
    _g4_s26 = (208u + sizeof(_g4_t_v30)) > _g4_s25 ? (208u + sizeof(_g4_t_v30)) : _g4_s25,
    _g4_s27 = (216u + sizeof(_g4_t_v31)) > _g4_s26 ? (216u + sizeof(_g4_t_v31)) : _g4_s26,
    _g4_s28 = (224u + sizeof(_g4_t_v32)) > _g4_s27 ? (224u + sizeof(_g4_t_v32)) : _g4_s27,
    _g4_s29 = (232u + sizeof(_g4_t_v33)) > _g4_s28 ? (232u + sizeof(_g4_t_v33)) : _g4_s28,
    _g4_s30 = (240u + sizeof(_g4_t_v34)) > _g4_s29 ? (240u + sizeof(_g4_t_v34)) : _g4_s29,
    _g4_s31 = (248u + sizeof(_g4_t_v35)) > _g4_s30 ? (248u + sizeof(_g4_t_v35)) : _g4_s30,
    _g4_s32 = (256u + sizeof(_g4_t_v36)) > _g4_s31 ? (256u + sizeof(_g4_t_v36)) : _g4_s31,
    _g4_s33 = (264u + sizeof(_g4_t_v37)) > _g4_s32 ? (264u + sizeof(_g4_t_v37)) : _g4_s32,
    _g4_s34 = (272u + sizeof(_g4_t_v38)) > _g4_s33 ? (272u + sizeof(_g4_t_v38)) : _g4_s33,
    _g4_s35 = (280u + sizeof(_g4_t_v39)) > _g4_s34 ? (280u + sizeof(_g4_t_v39)) : _g4_s34,
    _g4_s36 = (288u + sizeof(_g4_t_v40)) > _g4_s35 ? (288u + sizeof(_g4_t_v40)) : _g4_s35,
    _g4_s37 = (296u + sizeof(_g4_t_v41)) > _g4_s36 ? (296u + sizeof(_g4_t_v41)) : _g4_s36,
    _g4_s38 = (304u + sizeof(_g4_t_v42)) > _g4_s37 ? (304u + sizeof(_g4_t_v42)) : _g4_s37,
    _g4_s39 = (312u + sizeof(_g4_t_v43)) > _g4_s38 ? (312u + sizeof(_g4_t_v43)) : _g4_s38,
    _g4_s40 = (320u + sizeof(_g4_t_v44)) > _g4_s39 ? (320u + sizeof(_g4_t_v44)) : _g4_s39,
    _g4_s41 = (328u + sizeof(_g4_t_v45)) > _g4_s40 ? (328u + sizeof(_g4_t_v45)) : _g4_s40,
    _g4_s42 = (336u + sizeof(_g4_t_v46)) > _g4_s41 ? (336u + sizeof(_g4_t_v46)) : _g4_s41,
    _g4_s43 = (344u + sizeof(_g4_t_v47)) > _g4_s42 ? (344u + sizeof(_g4_t_v47)) : _g4_s42,
    _g4_s44 = (352u + sizeof(_g4_t_v48)) > _g4_s43 ? (352u + sizeof(_g4_t_v48)) : _g4_s43,
    _g4_s45 = (360u + sizeof(_g4_t_v49)) > _g4_s44 ? (360u + sizeof(_g4_t_v49)) : _g4_s44,
    _g4_s46 = (368u + sizeof(_g4_t_v50)) > _g4_s45 ? (368u + sizeof(_g4_t_v50)) : _g4_s45,
    _g4_s47 = (376u + sizeof(_g4_t_v51)) > _g4_s46 ? (376u + sizeof(_g4_t_v51)) : _g4_s46,
    _g4_s48 = (384u + sizeof(_g4_t_v52)) > _g4_s47 ? (384u + sizeof(_g4_t_v52)) : _g4_s47,
    _g4_s49 = (392u + sizeof(_g4_t_v53)) > _g4_s48 ? (392u + sizeof(_g4_t_v53)) : _g4_s48,
    _g4_s50 = (400u + sizeof(_g4_t_v54)) > _g4_s49 ? (400u + sizeof(_g4_t_v54)) : _g4_s49,
    _g4_s51 = (408u + sizeof(_g4_t_v55)) > _g4_s50 ? (408u + sizeof(_g4_t_v55)) : _g4_s50,
    _g4_s52 = (416u + sizeof(_g4_t_v56)) > _g4_s51 ? (416u + sizeof(_g4_t_v56)) : _g4_s51,
    _g4_s53 = (424u + sizeof(_g4_t_v57)) > _g4_s52 ? (424u + sizeof(_g4_t_v57)) : _g4_s52,
    _g4_s54 = (432u + sizeof(_g4_t_v58)) > _g4_s53 ? (432u + sizeof(_g4_t_v58)) : _g4_s53,
    _g4_s55 = (440u + sizeof(_g4_t_v59)) > _g4_s54 ? (440u + sizeof(_g4_t_v59)) : _g4_s54,
    _g4_s56 = (448u + sizeof(_g4_t_v60)) > _g4_s55 ? (448u + sizeof(_g4_t_v60)) : _g4_s55,
    _g4_s57 = (456u + sizeof(_g4_t_v61)) > _g4_s56 ? (456u + sizeof(_g4_t_v61)) : _g4_s56,
    _g4_s58 = (464u + sizeof(_g4_t_v62)) > _g4_s57 ? (464u + sizeof(_g4_t_v62)) : _g4_s57,
    _g4_s59 = (472u + sizeof(_g4_t_v63)) > _g4_s58 ? (472u + sizeof(_g4_t_v63)) : _g4_s58,
    _g4_s60 = (480u + sizeof(_g4_t_v64)) > _g4_s59 ? (480u + sizeof(_g4_t_v64)) : _g4_s59,
    _g4_s61 = (488u + sizeof(_g4_t_v65)) > _g4_s60 ? (488u + sizeof(_g4_t_v65)) : _g4_s60,
    _g4_s62 = (496u + sizeof(_g4_t_v66)) > _g4_s61 ? (496u + sizeof(_g4_t_v66)) : _g4_s61,
    _g4_s63 = (504u + sizeof(_g4_t_v67)) > _g4_s62 ? (504u + sizeof(_g4_t_v67)) : _g4_s62,
    _g4_s64 = (512u + sizeof(_g4_t_v68)) > _g4_s63 ? (512u + sizeof(_g4_t_v68)) : _g4_s63,
    _g4_s65 = (520u + sizeof(_g4_t_v69)) > _g4_s64 ? (520u + sizeof(_g4_t_v69)) : _g4_s64,
    _g4_s66 = (528u + sizeof(_g4_t_v70)) > _g4_s65 ? (528u + sizeof(_g4_t_v70)) : _g4_s65,
    _g4_s67 = (536u + sizeof(_g4_t_v71)) > _g4_s66 ? (536u + sizeof(_g4_t_v71)) : _g4_s66,
    _g4_s68 = (544u + sizeof(_g4_t_v72)) > _g4_s67 ? (544u + sizeof(_g4_t_v72)) : _g4_s67,
    _g4_s69 = (552u + sizeof(_g4_t_v73)) > _g4_s68 ? (552u + sizeof(_g4_t_v73)) : _g4_s68,
    _g4_s70 = (560u + sizeof(_g4_t_v74)) > _g4_s69 ? (560u + sizeof(_g4_t_v74)) : _g4_s69,
    _g4_s71 = (568u + sizeof(_g4_t_v75)) > _g4_s70 ? (568u + sizeof(_g4_t_v75)) : _g4_s70,
    _g4_s72 = (576u + sizeof(_g4_t_v76)) > _g4_s71 ? (576u + sizeof(_g4_t_v76)) : _g4_s71,
    _g4_s73 = (584u + sizeof(_g4_t_v77)) > _g4_s72 ? (584u + sizeof(_g4_t_v77)) : _g4_s72,
    _g4_s74 = (592u + sizeof(_g4_t_v78)) > _g4_s73 ? (592u + sizeof(_g4_t_v78)) : _g4_s73,
    _g4_s75 = (600u + sizeof(_g4_t_v79)) > _g4_s74 ? (600u + sizeof(_g4_t_v79)) : _g4_s74,
    _g4_s76 = (608u + sizeof(_g4_t_v80)) > _g4_s75 ? (608u + sizeof(_g4_t_v80)) : _g4_s75,
    _g4_s77 = (616u + sizeof(_g4_t_v81)) > _g4_s76 ? (616u + sizeof(_g4_t_v81)) : _g4_s76,
    _g4_s78 = (624u + sizeof(_g4_t_v82)) > _g4_s77 ? (624u + sizeof(_g4_t_v82)) : _g4_s77,
    _g4_s79 = (632u + sizeof(_g4_t_v83)) > _g4_s78 ? (632u + sizeof(_g4_t_v83)) : _g4_s78,
    _g4_s80 = (640u + sizeof(_g4_t_v84)) > _g4_s79 ? (640u + sizeof(_g4_t_v84)) : _g4_s79,
    _g4_s81 = (648u + sizeof(_g4_t_v85)) > _g4_s80 ? (648u + sizeof(_g4_t_v85)) : _g4_s80,
    _g4_s82 = (656u + sizeof(_g4_t_v86)) > _g4_s81 ? (656u + sizeof(_g4_t_v86)) : _g4_s81,
    _g4_s83 = (664u + sizeof(_g4_t_v87)) > _g4_s82 ? (664u + sizeof(_g4_t_v87)) : _g4_s82,
    _g4_s84 = (672u + sizeof(_g4_t_v88)) > _g4_s83 ? (672u + sizeof(_g4_t_v88)) : _g4_s83,
    _g4_s85 = (680u + sizeof(_g4_t_v89)) > _g4_s84 ? (680u + sizeof(_g4_t_v89)) : _g4_s84,
    _g4_s86 = (688u + sizeof(_g4_t_v90)) > _g4_s85 ? (688u + sizeof(_g4_t_v90)) : _g4_s85,
    _g4_s87 = (696u + sizeof(_g4_t_v91)) > _g4_s86 ? (696u + sizeof(_g4_t_v91)) : _g4_s86,
    _g4_s88 = (704u + sizeof(_g4_t_v92)) > _g4_s87 ? (704u + sizeof(_g4_t_v92)) : _g4_s87,
    _g4_s89 = (712u + sizeof(_g4_t_v93)) > _g4_s88 ? (712u + sizeof(_g4_t_v93)) : _g4_s88,
    _g4_s90 = (720u + sizeof(_g4_t_v94)) > _g4_s89 ? (720u + sizeof(_g4_t_v94)) : _g4_s89,
    _g4_s91 = (728u + sizeof(_g4_t_v95)) > _g4_s90 ? (728u + sizeof(_g4_t_v95)) : _g4_s90,
    _g4_s92 = (736u + sizeof(_g4_t_v96)) > _g4_s91 ? (736u + sizeof(_g4_t_v96)) : _g4_s91,
    _g4_s93 = (744u + sizeof(_g4_t_v97)) > _g4_s92 ? (744u + sizeof(_g4_t_v97)) : _g4_s92,
    _g4_s94 = (752u + sizeof(_g4_t_v98)) > _g4_s93 ? (752u + sizeof(_g4_t_v98)) : _g4_s93,
    _g4_s95 = (760u + sizeof(_g4_t_v99)) > _g4_s94 ? (760u + sizeof(_g4_t_v99)) : _g4_s94,
    _g4_s96 = (768u + sizeof(_g4_t_v100)) > _g4_s95 ? (768u + sizeof(_g4_t_v100)) : _g4_s95,
    _g4_s97 = (776u + sizeof(_g4_t_v101)) > _g4_s96 ? (776u + sizeof(_g4_t_v101)) : _g4_s96,
    _g4_s98 = (784u + sizeof(_g4_t_v102)) > _g4_s97 ? (784u + sizeof(_g4_t_v102)) : _g4_s97,
    _g4_s99 = (792u + sizeof(_g4_t_v103)) > _g4_s98 ? (792u + sizeof(_g4_t_v103)) : _g4_s98,
    _g4_s100 = (800u + sizeof(_g4_t_v104)) > _g4_s99 ? (800u + sizeof(_g4_t_v104)) : _g4_s99,
    _g4_s101 = (808u + sizeof(_g4_t_v105)) > _g4_s100 ? (808u + sizeof(_g4_t_v105)) : _g4_s100,
    _g4_s102 = (816u + sizeof(_g4_t_v106)) > _g4_s101 ? (816u + sizeof(_g4_t_v106)) : _g4_s101,
    _g4_s103 = (824u + sizeof(_g4_t_v107)) > _g4_s102 ? (824u + sizeof(_g4_t_v107)) : _g4_s102,
    _g4_s104 = (832u + sizeof(_g4_t_v108)) > _g4_s103 ? (832u + sizeof(_g4_t_v108)) : _g4_s103,
    _g4_s105 = (840u + sizeof(_g4_t_v109)) > _g4_s104 ? (840u + sizeof(_g4_t_v109)) : _g4_s104,
    _g4_s106 = (848u + sizeof(_g4_t_v110)) > _g4_s105 ? (848u + sizeof(_g4_t_v110)) : _g4_s105,
    _g4_s107 = (856u + sizeof(_g4_t_v111)) > _g4_s106 ? (856u + sizeof(_g4_t_v111)) : _g4_s106,
    _g4_s108 = (864u + sizeof(_g4_t_v112)) > _g4_s107 ? (864u + sizeof(_g4_t_v112)) : _g4_s107,
    _g4_s109 = (872u + sizeof(_g4_t_v113)) > _g4_s108 ? (872u + sizeof(_g4_t_v113)) : _g4_s108,
    _g4_s110 = (880u + sizeof(_g4_t_v114)) > _g4_s109 ? (880u + sizeof(_g4_t_v114)) : _g4_s109,
    _g4_s111 = (888u + sizeof(_g4_t_v115)) > _g4_s110 ? (888u + sizeof(_g4_t_v115)) : _g4_s110,
    _g4_s112 = (896u + sizeof(_g4_t_v116)) > _g4_s111 ? (896u + sizeof(_g4_t_v116)) : _g4_s111,
    _g4_s113 = (904u + sizeof(_g4_t_v117)) > _g4_s112 ? (904u + sizeof(_g4_t_v117)) : _g4_s112,
    _g4_s114 = (912u + sizeof(_g4_t_v118)) > _g4_s113 ? (912u + sizeof(_g4_t_v118)) : _g4_s113,
    _g4_s115 = (920u + sizeof(_g4_t_v119)) > _g4_s114 ? (920u + sizeof(_g4_t_v119)) : _g4_s114,
    _g4_s116 = (928u + sizeof(_g4_t_v120)) > _g4_s115 ? (928u + sizeof(_g4_t_v120)) : _g4_s115,
    _g4_s117 = (936u + sizeof(_g4_t_v121)) > _g4_s116 ? (936u + sizeof(_g4_t_v121)) : _g4_s116,
    _g4_s118 = (944u + sizeof(_g4_t_v122)) > _g4_s117 ? (944u + sizeof(_g4_t_v122)) : _g4_s117,
    _g4_s119 = (952u + sizeof(_g4_t_v123)) > _g4_s118 ? (952u + sizeof(_g4_t_v123)) : _g4_s118,
    _g4_s120 = (960u + sizeof(_g4_t_v124)) > _g4_s119 ? (960u + sizeof(_g4_t_v124)) : _g4_s119,
    _g4_s121 = (968u + sizeof(_g4_t_v125)) > _g4_s120 ? (968u + sizeof(_g4_t_v125)) : _g4_s120,
    _g4_s122 = (976u + sizeof(_g4_t_v126)) > _g4_s121 ? (976u + sizeof(_g4_t_v126)) : _g4_s121,
    _g4_s123 = (984u + sizeof(_g4_t_v127)) > _g4_s122 ? (984u + sizeof(_g4_t_v127)) : _g4_s122,
    _g4_s124 = (992u + sizeof(_g4_t_v128)) > _g4_s123 ? (992u + sizeof(_g4_t_v128)) : _g4_s123,
    _g4_s125 = (1000u + sizeof(_g4_t_v129)) > _g4_s124 ? (1000u + sizeof(_g4_t_v129)) : _g4_s124,
    _g4_s126 = (1008u + sizeof(_g4_t_v130)) > _g4_s125 ? (1008u + sizeof(_g4_t_v130)) : _g4_s125,
    _g4_s127 = (1016u + sizeof(_g4_t_v131)) > _g4_s126 ? (1016u + sizeof(_g4_t_v131)) : _g4_s126,
    _g4_s128 = (1024u + sizeof(_g4_t_v132)) > _g4_s127 ? (1024u + sizeof(_g4_t_v132)) : _g4_s127,
    _g4_s129 = (1032u + sizeof(_g4_t_v133)) > _g4_s128 ? (1032u + sizeof(_g4_t_v133)) : _g4_s128,
    _g4_s130 = (1040u + sizeof(_g4_t_v134)) > _g4_s129 ? (1040u + sizeof(_g4_t_v134)) : _g4_s129,
    _g4_s131 = (1048u + sizeof(_g4_t_v135)) > _g4_s130 ? (1048u + sizeof(_g4_t_v135)) : _g4_s130,
    _g4_s132 = (1056u + sizeof(_g4_t_v136)) > _g4_s131 ? (1056u + sizeof(_g4_t_v136)) : _g4_s131,
    _g4_s133 = (1064u + sizeof(_g4_t_v137)) > _g4_s132 ? (1064u + sizeof(_g4_t_v137)) : _g4_s132,
    _g4_s134 = (1072u + sizeof(_g4_t_v138)) > _g4_s133 ? (1072u + sizeof(_g4_t_v138)) : _g4_s133,
    _g4_s135 = (1080u + sizeof(_g4_t_v139)) > _g4_s134 ? (1080u + sizeof(_g4_t_v139)) : _g4_s134,
    _g4_s136 = (1088u + sizeof(_g4_t_v140)) > _g4_s135 ? (1088u + sizeof(_g4_t_v140)) : _g4_s135,
    _g4_s137 = (1096u + sizeof(_g4_t_v141)) > _g4_s136 ? (1096u + sizeof(_g4_t_v141)) : _g4_s136,
    _g4_s138 = (1104u + sizeof(_g4_t_v142)) > _g4_s137 ? (1104u + sizeof(_g4_t_v142)) : _g4_s137,
    _g4_s139 = (1112u + sizeof(_g4_t_v143)) > _g4_s138 ? (1112u + sizeof(_g4_t_v143)) : _g4_s138,
    _g4_s140 = (1120u + sizeof(_g4_t_v144)) > _g4_s139 ? (1120u + sizeof(_g4_t_v144)) : _g4_s139,
    _g4_s141 = (1128u + sizeof(_g4_t_v145)) > _g4_s140 ? (1128u + sizeof(_g4_t_v145)) : _g4_s140,
    _g4_s142 = (1136u + sizeof(_g4_t_v146)) > _g4_s141 ? (1136u + sizeof(_g4_t_v146)) : _g4_s141,
    _g4_s143 = (1144u + sizeof(_g4_t_v147)) > _g4_s142 ? (1144u + sizeof(_g4_t_v147)) : _g4_s142,
    _g4_s144 = (1152u + sizeof(_g4_t_v148)) > _g4_s143 ? (1152u + sizeof(_g4_t_v148)) : _g4_s143,
    _g4_s145 = (1160u + sizeof(_g4_t_v149)) > _g4_s144 ? (1160u + sizeof(_g4_t_v149)) : _g4_s144,
    _g4_s146 = (1168u + sizeof(_g4_t_v150)) > _g4_s145 ? (1168u + sizeof(_g4_t_v150)) : _g4_s145,
    _g4_s147 = (1176u + sizeof(_g4_t_v151)) > _g4_s146 ? (1176u + sizeof(_g4_t_v151)) : _g4_s146,
    _g4_s148 = (1184u + sizeof(_g4_t_v152)) > _g4_s147 ? (1184u + sizeof(_g4_t_v152)) : _g4_s147,
    _g4_s149 = (1192u + sizeof(_g4_t_v153)) > _g4_s148 ? (1192u + sizeof(_g4_t_v153)) : _g4_s148,
    _g4_s150 = (1200u + sizeof(_g4_t_v154)) > _g4_s149 ? (1200u + sizeof(_g4_t_v154)) : _g4_s149,
    _g4_s151 = (1208u + sizeof(_g4_t_v155)) > _g4_s150 ? (1208u + sizeof(_g4_t_v155)) : _g4_s150,
    _g4_s152 = (1216u + sizeof(_g4_t_v156)) > _g4_s151 ? (1216u + sizeof(_g4_t_v156)) : _g4_s151,
    _g4_s153 = (1224u + sizeof(_g4_t_v157)) > _g4_s152 ? (1224u + sizeof(_g4_t_v157)) : _g4_s152,
    _g4_s154 = (1232u + sizeof(_g4_t_v158)) > _g4_s153 ? (1232u + sizeof(_g4_t_v158)) : _g4_s153,
    _g4_s155 = (1240u + sizeof(_g4_t_v159)) > _g4_s154 ? (1240u + sizeof(_g4_t_v159)) : _g4_s154,
    _g4_s156 = (1248u + sizeof(_g4_t_v160)) > _g4_s155 ? (1248u + sizeof(_g4_t_v160)) : _g4_s155,
    _g4_s157 = (1256u + sizeof(_g4_t_v161)) > _g4_s156 ? (1256u + sizeof(_g4_t_v161)) : _g4_s156,
    _g4_s158 = (1264u + sizeof(_g4_t_v162)) > _g4_s157 ? (1264u + sizeof(_g4_t_v162)) : _g4_s157,
    _g4_s159 = (1272u + sizeof(_g4_t_v163)) > _g4_s158 ? (1272u + sizeof(_g4_t_v163)) : _g4_s158,
    _g4_s160 = (1280u + sizeof(_g4_t_v164)) > _g4_s159 ? (1280u + sizeof(_g4_t_v164)) : _g4_s159,
    _g4_s161 = (1288u + sizeof(_g4_t_v165)) > _g4_s160 ? (1288u + sizeof(_g4_t_v165)) : _g4_s160,
    _g4_s162 = (1296u + sizeof(_g4_t_v166)) > _g4_s161 ? (1296u + sizeof(_g4_t_v166)) : _g4_s161,
    _g4_s163 = (1304u + sizeof(_g4_t_v167)) > _g4_s162 ? (1304u + sizeof(_g4_t_v167)) : _g4_s162,
    _g4_s164 = (1312u + sizeof(_g4_t_v168)) > _g4_s163 ? (1312u + sizeof(_g4_t_v168)) : _g4_s163,
    _g4_s165 = (1320u + sizeof(_g4_t_v169)) > _g4_s164 ? (1320u + sizeof(_g4_t_v169)) : _g4_s164,
    _g4_s166 = (1328u + sizeof(_g4_t_v170)) > _g4_s165 ? (1328u + sizeof(_g4_t_v170)) : _g4_s165,
    _g4_s167 = (1336u + sizeof(_g4_t_v171)) > _g4_s166 ? (1336u + sizeof(_g4_t_v171)) : _g4_s166,
    _g4_s168 = (1344u + sizeof(_g4_t_v172)) > _g4_s167 ? (1344u + sizeof(_g4_t_v172)) : _g4_s167,
    _g4_s169 = (1352u + sizeof(_g4_t_v173)) > _g4_s168 ? (1352u + sizeof(_g4_t_v173)) : _g4_s168,
    _g4_s170 = (1360u + sizeof(_g4_t_v174)) > _g4_s169 ? (1360u + sizeof(_g4_t_v174)) : _g4_s169,
    _g4_s171 = (1368u + sizeof(_g4_t_v175)) > _g4_s170 ? (1368u + sizeof(_g4_t_v175)) : _g4_s170,
    _g4_s172 = (1376u + sizeof(_g4_t_v176)) > _g4_s171 ? (1376u + sizeof(_g4_t_v176)) : _g4_s171,
    _g4_s173 = (1384u + sizeof(_g4_t_v177)) > _g4_s172 ? (1384u + sizeof(_g4_t_v177)) : _g4_s172,
    _g4_s174 = (1392u + sizeof(_g4_t_v178)) > _g4_s173 ? (1392u + sizeof(_g4_t_v178)) : _g4_s173,
    _g4_s175 = (1400u + sizeof(_g4_t_v179)) > _g4_s174 ? (1400u + sizeof(_g4_t_v179)) : _g4_s174,
    _g4_s176 = (1408u + sizeof(_g4_t_v180)) > _g4_s175 ? (1408u + sizeof(_g4_t_v180)) : _g4_s175,
    _g4_s177 = (1416u + sizeof(_g4_t_v181)) > _g4_s176 ? (1416u + sizeof(_g4_t_v181)) : _g4_s176,
    _g4_s178 = (1424u + sizeof(_g4_t_v182)) > _g4_s177 ? (1424u + sizeof(_g4_t_v182)) : _g4_s177,
    _g4_s179 = (1432u + sizeof(_g4_t_v183)) > _g4_s178 ? (1432u + sizeof(_g4_t_v183)) : _g4_s178,
    _g4_s180 = (1440u + sizeof(_g4_t_v184)) > _g4_s179 ? (1440u + sizeof(_g4_t_v184)) : _g4_s179,
    _g4_s181 = (1448u + sizeof(_g4_t_v185)) > _g4_s180 ? (1448u + sizeof(_g4_t_v185)) : _g4_s180,
    _g4_s182 = (1456u + sizeof(_g4_t_v186)) > _g4_s181 ? (1456u + sizeof(_g4_t_v186)) : _g4_s181,
    _g4_s183 = (1464u + sizeof(_g4_t_v187)) > _g4_s182 ? (1464u + sizeof(_g4_t_v187)) : _g4_s182
  };
  alignas(16) uint8_t _g4_sf[_g4_s183];
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 24u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 32u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 56u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 64u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 72u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 80u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 88u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 96u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 104u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 112u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 120u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 128u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 136u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 144u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 152u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 160u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 168u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 176u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 184u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 192u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 200u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 208u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 216u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 224u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 232u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 240u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 248u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 256u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 264u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 272u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 280u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 288u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 296u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 304u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 312u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 320u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 328u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 336u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 344u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 352u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 360u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 368u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 376u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 384u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 392u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 400u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 408u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 416u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 424u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 432u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 440u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 448u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 456u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 464u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 472u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 480u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 488u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 496u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 504u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 512u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 520u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 528u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 536u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 544u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 552u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 560u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 568u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 576u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 584u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 592u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 600u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 608u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 616u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 624u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 632u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 640u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 648u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 656u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 664u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 672u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 680u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 688u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 696u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 704u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 712u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 720u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 728u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 736u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 744u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 752u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 760u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 768u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 776u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 784u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 792u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 800u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 808u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 816u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 824u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 832u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 840u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 848u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 856u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 864u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 872u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 880u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 888u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 896u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 904u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 912u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 920u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 928u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 936u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 944u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 952u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 960u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 968u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 976u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 984u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 992u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 1000u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 1008u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 1016u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 1024u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 1032u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 1040u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 1048u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 1056u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 1064u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 1072u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 1080u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 1088u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 1096u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 1104u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 1112u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 1120u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 1128u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 1136u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 1144u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 1152u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 1160u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 1168u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 1176u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 1184u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 1192u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 1200u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 1208u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 1216u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 1224u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 1232u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 1240u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 1248u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 1256u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 1264u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 1272u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 1280u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 1288u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 1296u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 1304u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 1312u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 1320u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 1328u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 1336u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 1344u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 1352u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 1360u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 1368u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 1376u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 1384u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 1392u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 1400u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 1408u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 1416u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 1424u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 1432u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 1440u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 1448u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 1456u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 1464u);

  if ( byte_20DFD00 == 0 && _cxa_guard_acquire((__guard *)&byte_20DFD00) != 0 )
  {
    v4 = (char *)&unk_20DFD20;
    do
    {
      *(__m128i *)v4 = g4_m128_from<__m128i>(0LL);
      v4 += 16;
    }
    while ( v4 != (char *)(&byte_20E0450) );
    _cxa_guard_release((__guard *)&byte_20DFD00);
  }
  for ( i = 0; i != 115; ++i )
  {
    v0 = 0;
    v1 = (char *)&unk_20DFD20 + 16 * i;
    do
    {
      v6[0] = (uint32_t)(uintptr_t)(&v1[4 * (v0 >> 5)]);
      v2 = v0++;
      v6[1] = v2 & 0x1F;
      sub_D40E80((int)(uintptr_t)v6, 0);
    }
    while ( v0 != 115 );
    v7[0] = (uint32_t)(uintptr_t)(&v1[4 * (i >> 5)]);
    v7[1] = i & 0x1F;
    sub_D40E80((int)(uintptr_t)v7, 1);
  }
  v8[1] = 15;
  v8[0] = (uint32_t)(uintptr_t)(&unk_20E040C);
  sub_D40E80((int)(uintptr_t)v8, 1);
  v9[1] = 14;
  v9[0] = (uint32_t)(uintptr_t)(&unk_20E041C);
  sub_D40E80((int)(uintptr_t)v9, 1);
  v10[0] = (uint32_t)(uintptr_t)(&unk_20E040C);
  v10[1] = 16;
  sub_D40E80((int)(uintptr_t)v10, 1);
  v11[1] = 14;
  v11[0] = (uint32_t)(uintptr_t)(&unk_20E042C);
  sub_D40E80((int)(uintptr_t)v11, 1);
  v12[0] = (uint32_t)(uintptr_t)(&unk_20E041C);
  v12[1] = 16;
  sub_D40E80((int)(uintptr_t)v12, 1);
  v13[0] = (uint32_t)(uintptr_t)(&unk_20E042C);
  v13[1] = 15;
  sub_D40E80((int)(uintptr_t)v13, 1);
  v14[1] = 14;
  v14[0] = (uint32_t)(uintptr_t)(&unk_20E043C);
  sub_D40E80((int)(uintptr_t)v14, 1);
  v15[0] = (uint32_t)(uintptr_t)(&unk_20E040C);
  v15[1] = 17;
  sub_D40E80((int)(uintptr_t)v15, 1);
  v16[0] = (uint32_t)(uintptr_t)(&unk_20E043C);
  v16[1] = 15;
  sub_D40E80((int)(uintptr_t)v16, 1);
  v17[0] = (uint32_t)(uintptr_t)(&unk_20E041C);
  v17[1] = 17;
  sub_D40E80((int)(uintptr_t)v17, 1);
  v18[0] = (uint32_t)(uintptr_t)(&unk_20E043C);
  v18[1] = 16;
  sub_D40E80((int)(uintptr_t)v18, 1);
  v19[0] = (uint32_t)(uintptr_t)(&unk_20E042C);
  v19[1] = 17;
  sub_D40E80((int)(uintptr_t)v19, 1);
  v20[1] = 15;
  v20[0] = (uint32_t)(uintptr_t)(&unk_20E044C);
  sub_D40E80((int)(uintptr_t)v20, 1);
  v21[0] = (uint32_t)(uintptr_t)(&unk_20E041C);
  v21[1] = 18;
  sub_D40E80((int)(uintptr_t)v21, 1);
  v22[0] = (uint32_t)(uintptr_t)(&unk_20E044C);
  v22[1] = 16;
  sub_D40E80((int)(uintptr_t)v22, 1);
  v23[0] = (uint32_t)(uintptr_t)(&unk_20E042C);
  v23[1] = 18;
  sub_D40E80((int)(uintptr_t)v23, 1);
  v24[0] = (uint32_t)(uintptr_t)(&unk_20E041C);
  v24[1] = 16;
  sub_D40E80((int)(uintptr_t)v24, 1);
  v25[0] = (uint32_t)(uintptr_t)(&unk_20E042C);
  v25[1] = 15;
  sub_D40E80((int)(uintptr_t)v25, 1);
  v26[0] = (uint32_t)(uintptr_t)(&unk_20E043C);
  v26[1] = 18;
  sub_D40E80((int)(uintptr_t)v26, 1);
  v27[0] = (uint32_t)(uintptr_t)(&unk_20E044C);
  v27[1] = 17;
  sub_D40E80((int)(uintptr_t)v27, 1);
  v28[0] = (uint32_t)(uintptr_t)(&unk_20E043C);
  v28[1] = 15;
  sub_D40E80((int)(uintptr_t)v28, 1);
  v29[0] = (uint32_t)(uintptr_t)(&unk_20E041C);
  v29[1] = 17;
  sub_D40E80((int)(uintptr_t)v29, 1);
  v30[0] = (uint32_t)(uintptr_t)(&unk_20E043C);
  v30[1] = 16;
  sub_D40E80((int)(uintptr_t)v30, 1);
  v31[0] = (uint32_t)(uintptr_t)(&unk_20E042C);
  v31[1] = 17;
  sub_D40E80((int)(uintptr_t)v31, 1);
  v32[0] = (uint32_t)(uintptr_t)(&unk_20E044C);
  v32[1] = 14;
  sub_D40E80((int)(uintptr_t)v32, 1);
  v33[0] = (uint32_t)(uintptr_t)(&unk_20E040C);
  v33[1] = 18;
  sub_D40E80((int)(uintptr_t)v33, 1);
  v34[1] = 9;
  v34[0] = (uint32_t)(uintptr_t)(&unk_20E03AC);
  sub_D40E80((int)(uintptr_t)v34, 1);
  v35[1] = 8;
  v35[0] = (uint32_t)(uintptr_t)(&unk_20E03BC);
  sub_D40E80((int)(uintptr_t)v35, 1);
  v36[0] = (uint32_t)(uintptr_t)(&unk_20E03AC);
  v36[1] = 10;
  sub_D40E80((int)(uintptr_t)v36, 1);
  v37[1] = 8;
  v37[0] = (uint32_t)(uintptr_t)(&unk_20E03CC);
  sub_D40E80((int)(uintptr_t)v37, 1);
  v38[0] = (uint32_t)(uintptr_t)(&unk_20E03BC);
  v38[1] = 10;
  sub_D40E80((int)(uintptr_t)v38, 1);
  v39[0] = (uint32_t)(uintptr_t)(&unk_20E03CC);
  v39[1] = 9;
  sub_D40E80((int)(uintptr_t)v39, 1);
  v40[1] = 8;
  v40[0] = (uint32_t)(uintptr_t)(&unk_20E03DC);
  sub_D40E80((int)(uintptr_t)v40, 1);
  v41[0] = (uint32_t)(uintptr_t)(&unk_20E03AC);
  v41[1] = 11;
  sub_D40E80((int)(uintptr_t)v41, 1);
  v42[0] = (uint32_t)(uintptr_t)(&unk_20E03DC);
  v42[1] = 9;
  sub_D40E80((int)(uintptr_t)v42, 1);
  v43[0] = (uint32_t)(uintptr_t)(&unk_20E03BC);
  v43[1] = 11;
  sub_D40E80((int)(uintptr_t)v43, 1);
  v44[0] = (uint32_t)(uintptr_t)(&unk_20E03DC);
  v44[1] = 10;
  sub_D40E80((int)(uintptr_t)v44, 1);
  v45[0] = (uint32_t)(uintptr_t)(&unk_20E03CC);
  v45[1] = 11;
  sub_D40E80((int)(uintptr_t)v45, 1);
  v46[1] = 9;
  v46[0] = (uint32_t)(uintptr_t)(&unk_20E03EC);
  sub_D40E80((int)(uintptr_t)v46, 1);
  v47[0] = (uint32_t)(uintptr_t)(&unk_20E03BC);
  v47[1] = 12;
  sub_D40E80((int)(uintptr_t)v47, 1);
  v48[0] = (uint32_t)(uintptr_t)(&unk_20E03EC);
  v48[1] = 10;
  sub_D40E80((int)(uintptr_t)v48, 1);
  v49[0] = (uint32_t)(uintptr_t)(&unk_20E03CC);
  v49[1] = 12;
  sub_D40E80((int)(uintptr_t)v49, 1);
  v50[0] = (uint32_t)(uintptr_t)(&unk_20E03BC);
  v50[1] = 10;
  sub_D40E80((int)(uintptr_t)v50, 1);
  v51[0] = (uint32_t)(uintptr_t)(&unk_20E03CC);
  v51[1] = 9;
  sub_D40E80((int)(uintptr_t)v51, 1);
  v52[0] = (uint32_t)(uintptr_t)(&unk_20E03DC);
  v52[1] = 12;
  sub_D40E80((int)(uintptr_t)v52, 1);
  v53[0] = (uint32_t)(uintptr_t)(&unk_20E03EC);
  v53[1] = 11;
  sub_D40E80((int)(uintptr_t)v53, 1);
  v54[0] = (uint32_t)(uintptr_t)(&unk_20E03DC);
  v54[1] = 9;
  sub_D40E80((int)(uintptr_t)v54, 1);
  v55[0] = (uint32_t)(uintptr_t)(&unk_20E03BC);
  v55[1] = 11;
  sub_D40E80((int)(uintptr_t)v55, 1);
  v56[0] = (uint32_t)(uintptr_t)(&unk_20E03DC);
  v56[1] = 10;
  sub_D40E80((int)(uintptr_t)v56, 1);
  v57[0] = (uint32_t)(uintptr_t)(&unk_20E03CC);
  v57[1] = 11;
  sub_D40E80((int)(uintptr_t)v57, 1);
  v58[0] = (uint32_t)(uintptr_t)(&unk_20E03EC);
  v58[1] = 8;
  sub_D40E80((int)(uintptr_t)v58, 1);
  v59[0] = (uint32_t)(uintptr_t)(&unk_20E03AC);
  v59[1] = 12;
  sub_D40E80((int)(uintptr_t)v59, 1);
  v60[1] = 26;
  v60[0] = (uint32_t)(uintptr_t)(&unk_20DFEB0);
  sub_D40E80((int)(uintptr_t)v60, 1);
  v61[1] = 25;
  v61[0] = (uint32_t)(uintptr_t)(&unk_20DFEC0);
  sub_D40E80((int)(uintptr_t)v61, 1);
  v62[0] = (uint32_t)(uintptr_t)(&unk_20DFEB0);
  v62[1] = 27;
  sub_D40E80((int)(uintptr_t)v62, 1);
  v63[1] = 25;
  v63[0] = (uint32_t)(uintptr_t)(&unk_20DFED0);
  sub_D40E80((int)(uintptr_t)v63, 1);
  v64[0] = (uint32_t)(uintptr_t)(&unk_20DFEC0);
  v64[1] = 27;
  sub_D40E80((int)(uintptr_t)v64, 1);
  v65[0] = (uint32_t)(uintptr_t)(&unk_20DFED0);
  v65[1] = 26;
  sub_D40E80((int)(uintptr_t)v65, 1);
  v66[1] = 25;
  v66[0] = (uint32_t)(uintptr_t)(&unk_20DFEE0);
  sub_D40E80((int)(uintptr_t)v66, 1);
  v67[0] = (uint32_t)(uintptr_t)(&unk_20DFEB0);
  v67[1] = 28;
  sub_D40E80((int)(uintptr_t)v67, 1);
  v68[0] = (uint32_t)(uintptr_t)(&unk_20DFEE0);
  v68[1] = 26;
  sub_D40E80((int)(uintptr_t)v68, 1);
  v69[0] = (uint32_t)(uintptr_t)(&unk_20DFEC0);
  v69[1] = 28;
  sub_D40E80((int)(uintptr_t)v69, 1);
  v70[0] = (uint32_t)(uintptr_t)(&unk_20DFEE0);
  v70[1] = 27;
  sub_D40E80((int)(uintptr_t)v70, 1);
  v71[0] = (uint32_t)(uintptr_t)(&unk_20DFED0);
  v71[1] = 28;
  sub_D40E80((int)(uintptr_t)v71, 1);
  v72[1] = 26;
  v72[0] = (uint32_t)(uintptr_t)(&unk_20DFEF0);
  sub_D40E80((int)(uintptr_t)v72, 1);
  v73[0] = (uint32_t)(uintptr_t)(&unk_20DFEC0);
  v73[1] = 29;
  sub_D40E80((int)(uintptr_t)v73, 1);
  v74[0] = (uint32_t)(uintptr_t)(&unk_20DFEF0);
  v74[1] = 27;
  sub_D40E80((int)(uintptr_t)v74, 1);
  v75[0] = (uint32_t)(uintptr_t)(&unk_20DFED0);
  v75[1] = 29;
  sub_D40E80((int)(uintptr_t)v75, 1);
  v76[0] = (uint32_t)(uintptr_t)(&unk_20DFEC0);
  v76[1] = 27;
  sub_D40E80((int)(uintptr_t)v76, 1);
  v77[0] = (uint32_t)(uintptr_t)(&unk_20DFED0);
  v77[1] = 26;
  sub_D40E80((int)(uintptr_t)v77, 1);
  v78[0] = (uint32_t)(uintptr_t)(&unk_20DFEE0);
  v78[1] = 29;
  sub_D40E80((int)(uintptr_t)v78, 1);
  v79[0] = (uint32_t)(uintptr_t)(&unk_20DFEF0);
  v79[1] = 28;
  sub_D40E80((int)(uintptr_t)v79, 1);
  v80[0] = (uint32_t)(uintptr_t)(&unk_20DFEE0);
  v80[1] = 26;
  sub_D40E80((int)(uintptr_t)v80, 1);
  v81[0] = (uint32_t)(uintptr_t)(&unk_20DFEC0);
  v81[1] = 28;
  sub_D40E80((int)(uintptr_t)v81, 1);
  v82[0] = (uint32_t)(uintptr_t)(&unk_20DFEE0);
  v82[1] = 27;
  sub_D40E80((int)(uintptr_t)v82, 1);
  v83[0] = (uint32_t)(uintptr_t)(&unk_20DFED0);
  v83[1] = 28;
  sub_D40E80((int)(uintptr_t)v83, 1);
  v84[0] = (uint32_t)(uintptr_t)(&unk_20DFEF0);
  v84[1] = 25;
  sub_D40E80((int)(uintptr_t)v84, 1);
  v85[0] = (uint32_t)(uintptr_t)(&unk_20DFEB0);
  v85[1] = 29;
  sub_D40E80((int)(uintptr_t)v85, 1);
  v86[1] = 4;
  v86[0] = (uint32_t)(uintptr_t)(&unk_20E035C);
  sub_D40E80((int)(uintptr_t)v86, 1);
  v87[1] = 3;
  v87[0] = (uint32_t)(uintptr_t)(&unk_20E036C);
  sub_D40E80((int)(uintptr_t)v87, 1);
  v88[0] = (uint32_t)(uintptr_t)(&unk_20E035C);
  v88[1] = 5;
  sub_D40E80((int)(uintptr_t)v88, 1);
  v89[1] = 3;
  v89[0] = (uint32_t)(uintptr_t)(&unk_20E037C);
  sub_D40E80((int)(uintptr_t)v89, 1);
  v90[0] = (uint32_t)(uintptr_t)(&unk_20E036C);
  v90[1] = 5;
  sub_D40E80((int)(uintptr_t)v90, 1);
  v91[0] = (uint32_t)(uintptr_t)(&unk_20E037C);
  v91[1] = 4;
  sub_D40E80((int)(uintptr_t)v91, 1);
  v92[1] = 3;
  v92[0] = (uint32_t)(uintptr_t)(&unk_20E038C);
  sub_D40E80((int)(uintptr_t)v92, 1);
  v93[0] = (uint32_t)(uintptr_t)(&unk_20E035C);
  v93[1] = 6;
  sub_D40E80((int)(uintptr_t)v93, 1);
  v94[0] = (uint32_t)(uintptr_t)(&unk_20E038C);
  v94[1] = 4;
  sub_D40E80((int)(uintptr_t)v94, 1);
  v95[0] = (uint32_t)(uintptr_t)(&unk_20E036C);
  v95[1] = 6;
  sub_D40E80((int)(uintptr_t)v95, 1);
  v96[0] = (uint32_t)(uintptr_t)(&unk_20E038C);
  v96[1] = 5;
  sub_D40E80((int)(uintptr_t)v96, 1);
  v97[0] = (uint32_t)(uintptr_t)(&unk_20E037C);
  v97[1] = 6;
  sub_D40E80((int)(uintptr_t)v97, 1);
  v98[1] = 4;
  v98[0] = (uint32_t)(uintptr_t)(&unk_20E039C);
  sub_D40E80((int)(uintptr_t)v98, 1);
  v99[0] = (uint32_t)(uintptr_t)(&unk_20E036C);
  v99[1] = 7;
  sub_D40E80((int)(uintptr_t)v99, 1);
  v100[0] = (uint32_t)(uintptr_t)(&unk_20E039C);
  v100[1] = 5;
  sub_D40E80((int)(uintptr_t)v100, 1);
  v101[0] = (uint32_t)(uintptr_t)(&unk_20E037C);
  v101[1] = 7;
  sub_D40E80((int)(uintptr_t)v101, 1);
  v102[0] = (uint32_t)(uintptr_t)(&unk_20E036C);
  v102[1] = 5;
  sub_D40E80((int)(uintptr_t)v102, 1);
  v103[0] = (uint32_t)(uintptr_t)(&unk_20E037C);
  v103[1] = 4;
  sub_D40E80((int)(uintptr_t)v103, 1);
  v104[0] = (uint32_t)(uintptr_t)(&unk_20E038C);
  v104[1] = 7;
  sub_D40E80((int)(uintptr_t)v104, 1);
  v105[0] = (uint32_t)(uintptr_t)(&unk_20E039C);
  v105[1] = 6;
  sub_D40E80((int)(uintptr_t)v105, 1);
  v106[0] = (uint32_t)(uintptr_t)(&unk_20E038C);
  v106[1] = 4;
  sub_D40E80((int)(uintptr_t)v106, 1);
  v107[0] = (uint32_t)(uintptr_t)(&unk_20E036C);
  v107[1] = 6;
  sub_D40E80((int)(uintptr_t)v107, 1);
  v108[0] = (uint32_t)(uintptr_t)(&unk_20E038C);
  v108[1] = 5;
  sub_D40E80((int)(uintptr_t)v108, 1);
  v109[0] = (uint32_t)(uintptr_t)(&unk_20E037C);
  v109[1] = 6;
  sub_D40E80((int)(uintptr_t)v109, 1);
  v110[0] = (uint32_t)(uintptr_t)(&unk_20E039C);
  v110[1] = 3;
  sub_D40E80((int)(uintptr_t)v110, 1);
  v111[0] = (uint32_t)(uintptr_t)(&unk_20E035C);
  v111[1] = 7;
  sub_D40E80((int)(uintptr_t)v111, 1);
  v112[1] = 31;
  v112[0] = (uint32_t)(uintptr_t)(&unk_20E0308);
  sub_D40E80((int)(uintptr_t)v112, 1);
  v113[1] = 30;
  v113[0] = (uint32_t)(uintptr_t)(&unk_20E0318);
  sub_D40E80((int)(uintptr_t)v113, 1);
  v114[1] = 0;
  v114[0] = (uint32_t)(uintptr_t)(&unk_20E030C);
  sub_D40E80((int)(uintptr_t)v114, 1);
  v115[1] = 30;
  v115[0] = (uint32_t)(uintptr_t)(&unk_20E0328);
  sub_D40E80((int)(uintptr_t)v115, 1);
  v116[1] = 0;
  v116[0] = (uint32_t)(uintptr_t)(&unk_20E031C);
  sub_D40E80((int)(uintptr_t)v116, 1);
  v117[0] = (uint32_t)(uintptr_t)(&unk_20E0328);
  v117[1] = 31;
  sub_D40E80((int)(uintptr_t)v117, 1);
  v118[1] = 30;
  v118[0] = (uint32_t)(uintptr_t)(&unk_20E0338);
  sub_D40E80((int)(uintptr_t)v118, 1);
  v119[0] = (uint32_t)(uintptr_t)(&unk_20E030C);
  v119[1] = 1;
  sub_D40E80((int)(uintptr_t)v119, 1);
  v120[0] = (uint32_t)(uintptr_t)(&unk_20E0338);
  v120[1] = 31;
  sub_D40E80((int)(uintptr_t)v120, 1);
  v121[0] = (uint32_t)(uintptr_t)(&unk_20E031C);
  v121[1] = 1;
  sub_D40E80((int)(uintptr_t)v121, 1);
  v122[1] = 0;
  v122[0] = (uint32_t)(uintptr_t)(&unk_20E033C);
  sub_D40E80((int)(uintptr_t)v122, 1);
  v123[1] = 1;
  v123[0] = (uint32_t)(uintptr_t)(&unk_20E032C);
  sub_D40E80((int)(uintptr_t)v123, 1);
  v124[1] = 31;
  v124[0] = (uint32_t)(uintptr_t)(&unk_20E0348);
  sub_D40E80((int)(uintptr_t)v124, 1);
  v125[0] = (uint32_t)(uintptr_t)(&unk_20E031C);
  v125[1] = 2;
  sub_D40E80((int)(uintptr_t)v125, 1);
  v126[1] = 0;
  v126[0] = (uint32_t)(uintptr_t)(&unk_20E034C);
  sub_D40E80((int)(uintptr_t)v126, 1);
  v127[0] = (uint32_t)(uintptr_t)(&unk_20E032C);
  v127[1] = 2;
  sub_D40E80((int)(uintptr_t)v127, 1);
  v128[0] = (uint32_t)(uintptr_t)(&unk_20E031C);
  v128[1] = 0;
  sub_D40E80((int)(uintptr_t)v128, 1);
  v129[0] = (uint32_t)(uintptr_t)(&unk_20E0328);
  v129[1] = 31;
  sub_D40E80((int)(uintptr_t)v129, 1);
  v130[0] = (uint32_t)(uintptr_t)(&unk_20E033C);
  v130[1] = 2;
  sub_D40E80((int)(uintptr_t)v130, 1);
  v131[0] = (uint32_t)(uintptr_t)(&unk_20E034C);
  v131[1] = 1;
  sub_D40E80((int)(uintptr_t)v131, 1);
  v132[0] = (uint32_t)(uintptr_t)(&unk_20E0338);
  v132[1] = 31;
  sub_D40E80((int)(uintptr_t)v132, 1);
  v133[0] = (uint32_t)(uintptr_t)(&unk_20E031C);
  v133[1] = 1;
  sub_D40E80((int)(uintptr_t)v133, 1);
  v134[0] = (uint32_t)(uintptr_t)(&unk_20E033C);
  v134[1] = 0;
  sub_D40E80((int)(uintptr_t)v134, 1);
  v135[0] = (uint32_t)(uintptr_t)(&unk_20E032C);
  v135[1] = 1;
  sub_D40E80((int)(uintptr_t)v135, 1);
  v136[0] = (uint32_t)(uintptr_t)(&unk_20E0348);
  v136[1] = 30;
  sub_D40E80((int)(uintptr_t)v136, 1);
  v137[0] = (uint32_t)(uintptr_t)(&unk_20E030C);
  v137[1] = 2;
  sub_D40E80((int)(uintptr_t)v137, 1);
  v138[1] = 11;
  v138[0] = (uint32_t)(uintptr_t)(&unk_20DFDC0);
  sub_D40E80((int)(uintptr_t)v138, 1);
  v139[1] = 10;
  v139[0] = (uint32_t)(uintptr_t)(&unk_20DFDD0);
  sub_D40E80((int)(uintptr_t)v139, 1);
  v140[0] = (uint32_t)(uintptr_t)(&unk_20DFDC0);
  v140[1] = 12;
  sub_D40E80((int)(uintptr_t)v140, 1);
  v141[1] = 10;
  v141[0] = (uint32_t)(uintptr_t)(&unk_20DFDE0);
  sub_D40E80((int)(uintptr_t)v141, 1);
  v142[0] = (uint32_t)(uintptr_t)(&unk_20DFDD0);
  v142[1] = 12;
  sub_D40E80((int)(uintptr_t)v142, 1);
  v143[0] = (uint32_t)(uintptr_t)(&unk_20DFDE0);
  v143[1] = 11;
  sub_D40E80((int)(uintptr_t)v143, 1);
  v144[1] = 10;
  v144[0] = (uint32_t)(uintptr_t)(&unk_20DFDF0);
  sub_D40E80((int)(uintptr_t)v144, 1);
  v145[0] = (uint32_t)(uintptr_t)(&unk_20DFDC0);
  v145[1] = 13;
  sub_D40E80((int)(uintptr_t)v145, 1);
  v146[0] = (uint32_t)(uintptr_t)(&unk_20DFDF0);
  v146[1] = 11;
  sub_D40E80((int)(uintptr_t)v146, 1);
  v147[0] = (uint32_t)(uintptr_t)(&unk_20DFDD0);
  v147[1] = 13;
  sub_D40E80((int)(uintptr_t)v147, 1);
  v148[0] = (uint32_t)(uintptr_t)(&unk_20DFDF0);
  v148[1] = 12;
  sub_D40E80((int)(uintptr_t)v148, 1);
  v149[0] = (uint32_t)(uintptr_t)(&unk_20DFDE0);
  v149[1] = 13;
  sub_D40E80((int)(uintptr_t)v149, 1);
  v150[1] = 2;
  v150[0] = (uint32_t)(uintptr_t)(&unk_20DFD30);
  sub_D40E80((int)(uintptr_t)v150, 1);
  v151[1] = 1;
  v151[0] = (uint32_t)(uintptr_t)(&unk_20DFD40);
  sub_D40E80((int)(uintptr_t)v151, 1);
  v152[0] = (uint32_t)(uintptr_t)(&unk_20DFD30);
  v152[1] = 3;
  sub_D40E80((int)(uintptr_t)v152, 1);
  v153[1] = 1;
  v153[0] = (uint32_t)(uintptr_t)(&unk_20DFD50);
  sub_D40E80((int)(uintptr_t)v153, 1);
  v154[0] = (uint32_t)(uintptr_t)(&unk_20DFD40);
  v154[1] = 3;
  sub_D40E80((int)(uintptr_t)v154, 1);
  v155[0] = (uint32_t)(uintptr_t)(&unk_20DFD50);
  v155[1] = 2;
  sub_D40E80((int)(uintptr_t)v155, 1);
  v156[1] = 1;
  v156[0] = (uint32_t)(uintptr_t)(&unk_20DFD60);
  sub_D40E80((int)(uintptr_t)v156, 1);
  v157[0] = (uint32_t)(uintptr_t)(&unk_20DFD30);
  v157[1] = 4;
  sub_D40E80((int)(uintptr_t)v157, 1);
  v158[0] = (uint32_t)(uintptr_t)(&unk_20DFD60);
  v158[1] = 2;
  sub_D40E80((int)(uintptr_t)v158, 1);
  v159[0] = (uint32_t)(uintptr_t)(&unk_20DFD40);
  v159[1] = 4;
  sub_D40E80((int)(uintptr_t)v159, 1);
  v160[0] = (uint32_t)(uintptr_t)(&unk_20DFD60);
  v160[1] = 3;
  sub_D40E80((int)(uintptr_t)v160, 1);
  v161[0] = (uint32_t)(uintptr_t)(&unk_20DFD50);
  v161[1] = 4;
  sub_D40E80((int)(uintptr_t)v161, 1);
  v162[1] = 6;
  v162[0] = (uint32_t)(uintptr_t)(&unk_20DFD70);
  sub_D40E80((int)(uintptr_t)v162, 1);
  v163[1] = 5;
  v163[0] = (uint32_t)(uintptr_t)(&unk_20DFD80);
  sub_D40E80((int)(uintptr_t)v163, 1);
  v164[0] = (uint32_t)(uintptr_t)(&unk_20DFD70);
  v164[1] = 7;
  sub_D40E80((int)(uintptr_t)v164, 1);
  v165[1] = 5;
  v165[0] = (uint32_t)(uintptr_t)(&unk_20DFD90);
  sub_D40E80((int)(uintptr_t)v165, 1);
  v166[0] = (uint32_t)(uintptr_t)(&unk_20DFD80);
  v166[1] = 7;
  sub_D40E80((int)(uintptr_t)v166, 1);
  v167[0] = (uint32_t)(uintptr_t)(&unk_20DFD90);
  v167[1] = 6;
  sub_D40E80((int)(uintptr_t)v167, 1);
  v168[1] = 5;
  v168[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 48);
  sub_D40E80((int)(uintptr_t)v168, 1);
  v169[0] = (uint32_t)(uintptr_t)(&unk_20DFD70);
  v169[1] = 8;
  sub_D40E80((int)(uintptr_t)v169, 1);
  v170[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 48);
  v170[1] = 6;
  sub_D40E80((int)(uintptr_t)v170, 1);
  v171[0] = (uint32_t)(uintptr_t)(&unk_20DFD80);
  v171[1] = 8;
  sub_D40E80((int)(uintptr_t)v171, 1);
  v172[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 48);
  v172[1] = 7;
  sub_D40E80((int)(uintptr_t)v172, 1);
  v173[0] = (uint32_t)(uintptr_t)(&unk_20DFD90);
  v173[1] = 8;
  sub_D40E80((int)(uintptr_t)v173, 1);
  v174[1] = 6;
  v174[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 32);
  sub_D40E80((int)(uintptr_t)v174, 1);
  v175[0] = (uint32_t)(uintptr_t)(&unk_20DFD80);
  v175[1] = 9;
  sub_D40E80((int)(uintptr_t)v175, 1);
  v176[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 32);
  v176[1] = 7;
  sub_D40E80((int)(uintptr_t)v176, 1);
  v177[0] = (uint32_t)(uintptr_t)(&unk_20DFD90);
  v177[1] = 9;
  sub_D40E80((int)(uintptr_t)v177, 1);
  v178[0] = (uint32_t)(uintptr_t)(&unk_20DFD80);
  v178[1] = 7;
  sub_D40E80((int)(uintptr_t)v178, 1);
  v179[0] = (uint32_t)(uintptr_t)(&unk_20DFD90);
  v179[1] = 6;
  sub_D40E80((int)(uintptr_t)v179, 1);
  v180[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 48);
  v180[1] = 9;
  sub_D40E80((int)(uintptr_t)v180, 1);
  v181[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 32);
  v181[1] = 8;
  sub_D40E80((int)(uintptr_t)v181, 1);
  v182[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 48);
  v182[1] = 6;
  sub_D40E80((int)(uintptr_t)v182, 1);
  v183[0] = (uint32_t)(uintptr_t)(&unk_20DFD80);
  v183[1] = 8;
  sub_D40E80((int)(uintptr_t)v183, 1);
  v184[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 48);
  v184[1] = 7;
  sub_D40E80((int)(uintptr_t)v184, 1);
  v185[0] = (uint32_t)(uintptr_t)(&unk_20DFD90);
  v185[1] = 8;
  sub_D40E80((int)(uintptr_t)v185, 1);
  v186[0] = (uint32_t)(uintptr_t)((char *)&unk_20DFDD0 - 32);
  v186[1] = 5;
  sub_D40E80((int)(uintptr_t)v186, 1);
  v187[0] = (uint32_t)(uintptr_t)(&unk_20DFD70);
  v187[1] = 9;
  sub_D40E80((int)(uintptr_t)v187, 1);
  return (char *)&unk_20DFDD0 - 176;
}


// ============================================================================
// Address:   0xd4bc90 (size: 48 bytes)
// Symbol:    _ZN6glitch7collada6detail14ISkinTechniqueC2ERNS0_5SSkinERNS0_10SSkinCacheE
// Demangled: glitch::collada::detail::ISkinTechnique::ISkinTechnique(glitch::collada::SSkin &,glitch::collada::SSkinCache &)
// ============================================================================
// Alternative name is '_ZN6glitch7collada6detail14ISkinTechniqueC1ERNS0_5SSkinERNS0_10SSkinCacheE'
uint32_t *glitch::collada::detail::ISkinTechnique::Construct(uint32_t *a1, int a2, int a3)
{
  *a1 = ((uint32_t)(uintptr_t)&off_2071848);
  a1[1] = a2;
  a1[2] = a3;
  a1[3] = 0;
  return a1;
}


// ============================================================================
// Address:   0xd4bcc0 (size: 105 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechniqueC1ERNS0_5SSkinERNS0_10SSkinCacheE
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::CHardwareMatrixSkinTechnique(glitch::collada::SSkin &,glitch::collada::SSkinCache &)
// ============================================================================
// Alternative name is '_ZN6glitch7collada6detail28CHardwareMatrixSkinTechniqueC2ERNS0_5SSkinERNS0_10SSkinCacheE'
uint32_t *glitch::collada::detail::CHardwareMatrixSkinTechnique::Construct(
        uint32_t *a1,
        int a2,
        int a3)
{
  glitch::collada::detail::ISkinTechnique::Construct(a1, a2, a3);
  a1[5] = 0;
  a1[6] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20717C8);
  a1[9] = 0;
  a1[7] = (uint32_t)(uintptr_t)(a1 + 5);
  a1[8] = (uint32_t)(uintptr_t)(a1 + 5);
  return a1 + 5;
}


// ============================================================================
// Address:   0xd4bd30 (size: 121 bytes)
// Symbol:    _ZN6glitch7collada6detail22CSoftwareSkinTechniqueC1ERNS0_5SSkinERNS0_10SSkinCacheE
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::CSoftwareSkinTechnique(glitch::collada::SSkin &,glitch::collada::SSkinCache &)
// ============================================================================
// Alternative name is '_ZN6glitch7collada6detail22CSoftwareSkinTechniqueC2ERNS0_5SSkinERNS0_10SSkinCacheE'
int glitch::collada::detail::CSoftwareSkinTechnique::Construct(int a1, int a2, int a3)
{
  glitch::collada::detail::ISkinTechnique::Construct((uint32_t *)a1, a2, a3);
  *(uint8_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 17) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2071808);
  *(uint8_t *)(a1 + 18) = 0;
  *(uint8_t *)(a1 + 19) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 32) = a1 + 24;
  *(uint32_t *)(a1 + 36) = a1 + 24;
  return a1 + 24;
}


// ============================================================================
// Address:   0xd4bdb0 (size: 1448 bytes)
// Symbol:    _ZN6glitch7collada6detail14ISkinTechnique15initProxyBufferEPNS_5scene11CMeshBufferERNS0_11SSkinBufferERNS0_5SSkinEPNS_5video12IVideoDriverE
// Demangled: glitch::collada::detail::ISkinTechnique::initProxyBuffer(glitch::scene::CMeshBuffer *,glitch::collada::SSkinBuffer &,glitch::collada::SSkin &,glitch::video::IVideoDriver *)
// ============================================================================
volatile int32_t *glitch::collada::detail::ISkinTechnique::initProxyBuffer(
        int a1,
        int a2,
        volatile int32_t **a3,
        int a4,
        int a5)
{
  volatile int32_t *v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10; // xmm0_4
  int v11;
  uint32_t *v12;
  int v13;
  int *v14;
  uint32_t *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  volatile int32_t *v20;
  glitch::video::CVertexStreams::Self *v21;
  volatile int32_t *v22;
  volatile int32_t *v23;
  volatile int32_t *v24;
  volatile int32_t *v25;
  int v27;
  unsigned int v28;
  glitch::video::CVertexStreams::Self *v29;
  volatile int32_t *v30;
  volatile int32_t *v31;
  volatile int32_t *v32;
  unsigned int v33;
  int v34;
  volatile int32_t *v35;
  int v36;
  volatile int32_t *v37;
  typedef int _g4_t_v38;
  typedef volatile int32_t *_g4_t_v39;
  typedef volatile int32_t *_g4_t_v40;
  typedef volatile int32_t *_g4_t_v41;
  typedef volatile int32_t *_g4_t_v42;
  typedef volatile int32_t *_g4_t_v43;
  typedef volatile int32_t *_g4_t_v44;
  typedef volatile int32_t *_g4_t_v45;
  typedef volatile int32_t *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef volatile int32_t *_g4_t_v48;
  typedef int _g4_t_v49;
  typedef volatile int32_t *_g4_t_v50;
  typedef volatile int32_t *_g4_t_v51;
  typedef volatile int32_t *_g4_t_v52;
  typedef unsigned int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef volatile int32_t *_g4_t_v55;
  typedef int _g4_t_v56;
  typedef volatile int32_t **_g4_t_v57;
  typedef volatile int32_t *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef uint8_t _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int16_t _g4_t_v70;
  typedef void (*_g4_t_v71)(volatile int32_t **);
  typedef glitch::video::CVertexStreams::Self *_g4_t_v72;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v73;
  typedef volatile int32_t *_g4_t_v74[7];
  typedef char _g4_t_v75;
  typedef char _g4_t_v76;
  typedef int *_g4_t_v77;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v38)) > _g4_s0 ? (0u + sizeof(_g4_t_v38)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v39)) > _g4_s1 ? (4u + sizeof(_g4_t_v39)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v40)) > _g4_s2 ? (4u + sizeof(_g4_t_v40)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v41)) > _g4_s3 ? (4u + sizeof(_g4_t_v41)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v42)) > _g4_s4 ? (4u + sizeof(_g4_t_v42)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v43)) > _g4_s5 ? (4u + sizeof(_g4_t_v43)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v44)) > _g4_s6 ? (4u + sizeof(_g4_t_v44)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_v45)) > _g4_s7 ? (4u + sizeof(_g4_t_v45)) : _g4_s7,
    _g4_s9 = (4u + sizeof(_g4_t_v46)) > _g4_s8 ? (4u + sizeof(_g4_t_v46)) : _g4_s8,
    _g4_s10 = (4u + sizeof(_g4_t_v47)) > _g4_s9 ? (4u + sizeof(_g4_t_v47)) : _g4_s9,
    _g4_s11 = (4u + sizeof(_g4_t_v48)) > _g4_s10 ? (4u + sizeof(_g4_t_v48)) : _g4_s10,
    _g4_s12 = (4u + sizeof(_g4_t_v49)) > _g4_s11 ? (4u + sizeof(_g4_t_v49)) : _g4_s11,
    _g4_s13 = (8u + sizeof(_g4_t_v50)) > _g4_s12 ? (8u + sizeof(_g4_t_v50)) : _g4_s12,
    _g4_s14 = (8u + sizeof(_g4_t_v51)) > _g4_s13 ? (8u + sizeof(_g4_t_v51)) : _g4_s13,
    _g4_s15 = (8u + sizeof(_g4_t_v52)) > _g4_s14 ? (8u + sizeof(_g4_t_v52)) : _g4_s14,
    _g4_s16 = (8u + sizeof(_g4_t_v53)) > _g4_s15 ? (8u + sizeof(_g4_t_v53)) : _g4_s15,
    _g4_s17 = (8u + sizeof(_g4_t_v54)) > _g4_s16 ? (8u + sizeof(_g4_t_v54)) : _g4_s16,
    _g4_s18 = (8u + sizeof(_g4_t_v55)) > _g4_s17 ? (8u + sizeof(_g4_t_v55)) : _g4_s17,
    _g4_s19 = (12u + sizeof(_g4_t_v56)) > _g4_s18 ? (12u + sizeof(_g4_t_v56)) : _g4_s18,
    _g4_s20 = (16u + sizeof(_g4_t_v57)) > _g4_s19 ? (16u + sizeof(_g4_t_v57)) : _g4_s19,
    _g4_s21 = (20u + sizeof(_g4_t_v58)) > _g4_s20 ? (20u + sizeof(_g4_t_v58)) : _g4_s20,
    _g4_s22 = (24u + sizeof(_g4_t_v59)) > _g4_s21 ? (24u + sizeof(_g4_t_v59)) : _g4_s21,
    _g4_s23 = (28u + sizeof(_g4_t_v60)) > _g4_s22 ? (28u + sizeof(_g4_t_v60)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v61)) > _g4_s23 ? (32u + sizeof(_g4_t_v61)) : _g4_s23,
    _g4_s25 = (32u + sizeof(_g4_t_v62)) > _g4_s24 ? (32u + sizeof(_g4_t_v62)) : _g4_s24,
    _g4_s26 = (32u + sizeof(_g4_t_v63)) > _g4_s25 ? (32u + sizeof(_g4_t_v63)) : _g4_s25,
    _g4_s27 = (32u + sizeof(_g4_t_v64)) > _g4_s26 ? (32u + sizeof(_g4_t_v64)) : _g4_s26,
    _g4_s28 = (32u + sizeof(_g4_t_v65)) > _g4_s27 ? (32u + sizeof(_g4_t_v65)) : _g4_s27,
    _g4_s29 = (36u + sizeof(_g4_t_v66)) > _g4_s28 ? (36u + sizeof(_g4_t_v66)) : _g4_s28,
    _g4_s30 = (40u + sizeof(_g4_t_v67)) > _g4_s29 ? (40u + sizeof(_g4_t_v67)) : _g4_s29,
    _g4_s31 = (40u + sizeof(_g4_t_v68)) > _g4_s30 ? (40u + sizeof(_g4_t_v68)) : _g4_s30,
    _g4_s32 = (40u + sizeof(_g4_t_v69)) > _g4_s31 ? (40u + sizeof(_g4_t_v69)) : _g4_s31,
    _g4_s33 = (40u + sizeof(_g4_t_v70)) > _g4_s32 ? (40u + sizeof(_g4_t_v70)) : _g4_s32,
    _g4_s34 = (40u + sizeof(_g4_t_v71)) > _g4_s33 ? (40u + sizeof(_g4_t_v71)) : _g4_s33,
    _g4_s35 = (44u + sizeof(_g4_t_v72)) > _g4_s34 ? (44u + sizeof(_g4_t_v72)) : _g4_s34,
    _g4_s36 = (44u + sizeof(_g4_t_v73)) > _g4_s35 ? (44u + sizeof(_g4_t_v73)) : _g4_s35,
    _g4_s37 = (48u + sizeof(_g4_t_v74)) > _g4_s36 ? (48u + sizeof(_g4_t_v74)) : _g4_s36,
    _g4_s38 = (76u + sizeof(_g4_t_v75)) > _g4_s37 ? (76u + sizeof(_g4_t_v75)) : _g4_s37,
    _g4_s39 = (77u + sizeof(_g4_t_v76)) > _g4_s38 ? (77u + sizeof(_g4_t_v76)) : _g4_s38,
    _g4_s40 = (88u + sizeof(_g4_t_v77)) > _g4_s39 ? (88u + sizeof(_g4_t_v77)) : _g4_s39
  };
  alignas(16) uint8_t _g4_sf[_g4_s40];
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 0u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 4u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 4u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 4u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 4u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 4u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 4u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 4u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 4u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 4u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 4u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 4u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 8u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 8u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 8u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 8u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 16u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 20u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 24u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 28u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 32u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 32u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 32u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 32u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 32u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 36u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 40u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 40u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 40u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 40u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 40u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 44u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 44u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 48u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 76u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 77u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 88u);

  v77 = &a1;
  v57 = a3;
  v59 = a2;
  v60 = a4;
  v5 = *a3;
  v56 = a5;
  v58 = *a3;
  if ( *a3 == nullptr )
  {
    v33 = *(uint32_t *)(*(uint32_t *)(a2 + 8) + 4) | 0x18000000;
    v58 = (volatile int32_t *)operator new(0x2Cu);
    *((uint32_t *)v58 + 1) = 0;
    *v58 = (volatile int32_t)((uint32_t)(uintptr_t)&off_2081E88);
    glitch::video::CVertexStreams::allocate((glitch::video::CVertexStreams::Self *)(v58 + 2), v33);
    v34 = v59;
    v35 = v58;
    v36 = *(uint32_t *)(v59 + 12);
    *((uint32_t *)v58 + 3) = v36;
    if ( v36 != 0 )
    {
      sub_8B1B00((volatile int32_t *)(v36 + 4));
      v34 = v59;
      v35 = v58;
    }
    *((uint32_t *)v35 + 4) = *(uint32_t *)(v34 + 16);
    *((uint32_t *)v35 + 5) = *(uint32_t *)(v34 + 20);
    *((uint32_t *)v35 + 6) = *(uint32_t *)(v34 + 24);
    *((uint32_t *)v35 + 7) = *(uint32_t *)(v34 + 28);
    *((uint16_t *)v35 + 16) = *(uint16_t *)(v34 + 32);
    *((uint16_t *)v35 + 17) = *(uint16_t *)(v34 + 34);
    *((uint32_t *)v35 + 9) = 0;
    *((uint8_t *)v35 + 40) = 1;
    *((uint8_t *)v35 + 41) = 1;
    sub_8B1B00(v35 + 1);
    v37 = *v57;
    *v57 = v58;
    if ( v37 != nullptr )
      sub_5459C0(v37);
    *((uint8_t *)v57 + 18) = (glitch::video::CVertexStreams::getStream_eae88f50(
                              *((uint32_t *)v58 + 2),
                              28,
                              *((uint32_t *)v58 + 2) + 20,
                              *(uint32_t *)(*((uint32_t *)v58 + 2) + 16))
                          - *((uint32_t *)v58 + 2)
                          - 20) >> 4;
    v5 = v58;
  }
  v6 = *((uint32_t *)v5 + 2);
  v72 = *(glitch::video::CVertexStreams::Self **)(v59 + 8);
  v61 = *((uint8_t *)v72 + 12);
  if ( v61 != 0 )
  {
    v7 = 36;
    v8 = 0;
    do
    {
      while ( 1 )
      {
        v16 = 8 << ((v8) & 31);
        if ( ((8 << ((v8) & 31)) & *((uint16_t *)v72 + 7)) == 0 )
          break;
        *(uint16_t *)(v6 + 14) |= v16;
        ++v8;
        v9 = (int *)(*((uint32_t *)v72 + 4) + v7);
        v67 = v9[1];
        v10 = v9[2];
        v11 = *v9;
        v12 = (uint32_t *)(*(uint32_t *)(v6 + 16) + v7);
        v12[1] = v67;
        *v12 = v11;
        v12[2] = v10;
        v38 = v7 - 12;
        v13 = v7 - 12;
        v7 += 24;
        v14 = (int *)(*((uint32_t *)v72 + 4) + v13);
        v15 = (uint32_t *)(*(uint32_t *)(v6 + 16) + v38);
        v68 = *v14;
        v66 = v14[1];
        v15[2] = v14[2];
        *v15 = v68;
        v15[1] = v66;
        if ( v61 <= (uint8_t)v8 )
          goto LABEL_7;
      }
      ++v8;
      *(uint16_t *)(v6 + 14) &= ~(uint16_t)v16;
      v7 += 24;
    }
    while ( v61 > (uint8_t)v8 );
LABEL_7:
    v72 = *(glitch::video::CVertexStreams::Self **)(v59 + 8);
  }
  if ( v72 != nullptr )
    sub_8B1B00((volatile int32_t *)v72);
  v17 = *((uint32_t *)v72 + 2);
  if ( __sync_fetch_and_add((volatile int32_t *)v72, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v72);
    gll_operator_delete_arr((int)(uintptr_t)v72);
  }
  *(uint32_t *)(v6 + 8) = v17;
  glitch::video::CVertexStreams::setStreams((glitch::video::CVertexStreams::Self *)v6, v59 + 8, -402653185, 0, 1);
  v18 = *(uint32_t *)(v60 + 108);
  v19 = v6 + 16 * *((uint8_t *)v57 + 18) + 20;
  v73 = (glitch::video::CVertexStreams::Self *)(4 * *(uint8_t *)(v60 + 112) + 4);
  if ( v18 == 0 )
  {
    _mm_mfence();
LABEL_32:
    glf::SpinLock::Lock((volatile int32_t **)&glitch::collada::detail::ISkinTechnique::ResFileSharedContentLock);
    v27 = *(uint32_t *)(v60 + 108);
    if ( v27 == 0 )
      goto LABEL_38;
    v28 = *(uint32_t *)(v27 + 20);
    v29 = *(glitch::video::CVertexStreams::Self **)(v59 + 8);
    if ( v29 != nullptr )
    {
      v46 = *(volatile int32_t **)(v59 + 8);
      v53 = v28;
      sub_8B1B00(v46);
      v28 = v53;
      v29 = (glitch::video::CVertexStreams::Self *)v46;
    }
    v65 = *((uint32_t *)v29 + 2);
    if ( __sync_fetch_and_add((volatile int32_t *)v29, 0xFFFFFFFF) == 1 )
    {
      v54 = v28;
      v47 = (int)(uintptr_t)v29;
      glitch::video::CVertexStreams::Destroy(v29);
      gll_operator_delete_arr(v47);
      v28 = v54;
    }
    if ( v28 < v65 * (int)(uintptr_t)v73 )
    {
LABEL_38:
      v74[3] = nullptr;
      v74[4] = (volatile int32_t *)((uint32_t *)&loc_4);
      v75 = 0;
      v76 = 1;
      v71 = *(void (**)(volatile int32_t **))(*(uint32_t *)v56 + 88);
      v30 = (volatile int32_t *)(*(uint32_t *)(v60 + 84) * (uint32_t)(uintptr_t)v73);
      v74[6] = (volatile int32_t *)(v60 + *(uint32_t *)(v60 + 88) + 88);
      v74[5] = v30;
      // x86: driver->createBuffer(sret, driver, const SBufferDesc&) with desc at v74+3.
      ((void (*)(volatile int32_t **, int, volatile int32_t **))(uintptr_t)v71)(v74, (int)(uintptr_t)v56, &v74[3]);
      _mm_mfence();
      v31 = v74[0];
      if ( v74[0] != nullptr )
      {
        v48 = v74[0];
        sub_8B1B00(v74[0] + 1);
        v31 = v48;
      }
      v32 = *(volatile int32_t **)(v60 + 108);
      *(uint32_t *)(v60 + 108) = (uint32_t)(uintptr_t)(v31);
      if ( v32 != nullptr )
        sub_5459C0(v32);
      if ( v74[0] != nullptr )
        sub_5459C0(v74[0]);
    }
    glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::collada::detail::ISkinTechnique::ResFileSharedContentLock);
    goto LABEL_18;
  }
  v50 = *(volatile int32_t **)(v60 + 108);
  sub_8B1B00((volatile int32_t *)(v18 + 4));
  _mm_mfence();
  v20 = v50;
  v62 = *(uint32_t *)(*(uint32_t *)(v60 + 108) + 20);
  v21 = *(glitch::video::CVertexStreams::Self **)(v59 + 8);
  if ( v21 != nullptr )
  {
    v39 = *(volatile int32_t **)(v59 + 8);
    sub_8B1B00(v39);
    v20 = v50;
    v21 = (glitch::video::CVertexStreams::Self *)v39;
  }
  v69 = *((uint32_t *)v21 + 2);
  if ( __sync_fetch_and_add((volatile int32_t *)v21, 0xFFFFFFFF) == 1 )
  {
    v55 = v20;
    v49 = (int)(uintptr_t)v21;
    glitch::video::CVertexStreams::Destroy(v21);
    gll_operator_delete_arr(v49);
    v20 = v55;
  }
  sub_5459C0(v20);
  if ( v62 < v69 * (int)(uintptr_t)v73 )
    goto LABEL_32;
LABEL_18:
  v63 = (uint32_t)(uintptr_t)v57[5] * (uint32_t)(uintptr_t)v73;
  v22 = *(volatile int32_t **)(v60 + 108);
  if ( v22 != nullptr )
  {
    v40 = *(volatile int32_t **)(v60 + 108);
    v51 = v22 + 1;
    sub_8B1B00(v22 + 1);
    sub_8B1B00(v51);
    v22 = v40;
  }
  v23 = *(volatile int32_t **)v19;
  *(uint32_t *)v19 = (uint32_t)(uintptr_t)(v22);
  if ( v23 != nullptr )
  {
    v41 = v22;
    sub_5459C0(v23);
    v22 = v41;
  }
  *(uint32_t *)(v19 + 4) = v63;
  *(uint16_t *)(v19 + 10) = 1;
  *(uint16_t *)(v19 + 12) = 4;
  *(uint16_t *)(v19 + 14) = (uint16_t)(uintptr_t)v73;
  v42 = v22;
  glitch::video::CVertexStreams::updateHomogeneityInternal((glitch::video::CVertexStreams::Self *)v6, true);
  if ( v42 != nullptr )
    sub_5459C0(v42);
  v70 = *(uint8_t *)(v60 + 112);
  v64 = v63 + 4;
  v24 = *(volatile int32_t **)(v60 + 108);
  if ( v24 != nullptr )
  {
    v43 = *(volatile int32_t **)(v60 + 108);
    v52 = v24 + 1;
    sub_8B1B00(v24 + 1);
    sub_8B1B00(v52);
    v24 = v43;
  }
  v25 = *(volatile int32_t **)(v19 - 16);
  *(uint32_t *)(v19 - 16) = (uint32_t)(uintptr_t)(v24);
  if ( v25 != nullptr )
  {
    v44 = v24;
    sub_5459C0(v25);
    v24 = v44;
  }
  *(uint32_t *)(v19 - 12) = v64;
  *(uint16_t *)(v19 - 6) = 6;
  *(uint16_t *)(v19 - 4) = v70;
  *(uint16_t *)(v19 - 2) = (uint16_t)(uintptr_t)v73;
  v45 = v24;
  glitch::video::CVertexStreams::updateHomogeneityInternal((glitch::video::CVertexStreams::Self *)v6, true);
  if ( v45 != nullptr )
    sub_5459C0(v45);
  return v58;
}


// ============================================================================
// Address:   0xd4c360 (size: 103 bytes)
// Symbol:    _ZN6glitch7collada6detail28CHardwareMatrixSkinTechnique4initERNS0_11SSkinBufferEPNS_5scene11CMeshBufferEPNS_5video12IVideoDriverEbRKNS0_20SProcessBufferConfigE
// Demangled: glitch::collada::detail::CHardwareMatrixSkinTechnique::init(glitch::collada::SSkinBuffer &,glitch::scene::CMeshBuffer *,glitch::video::IVideoDriver *,bool,glitch::collada::SProcessBufferConfig const&)
// ============================================================================
int glitch::collada::detail::CHardwareMatrixSkinTechnique::init(
        int a1,
        volatile int32_t **a2,
        int a3,
        int a4)
{
  glitch::collada::detail::ISkinTechnique::initProxyBuffer(a1, a3, a2, *(uint32_t *)(a1 + 4), a4);
  glitch::video::IBuffer::setUsage(*(glitch::video::IBuffer::Self **)(*(uint32_t *)(a1 + 4) + 108), 0);
  return 0;
}


// ============================================================================
// Address:   0xd4c3d0 (size: 1042 bytes)
// Symbol:    _ZN6glitch7collada6detail22CSoftwareSkinTechnique4initERNS0_11SSkinBufferEPNS_5scene11CMeshBufferEPNS_5video12IVideoDriverEbRKNS0_20SProcessBufferConfigE
// Demangled: glitch::collada::detail::CSoftwareSkinTechnique::init(glitch::collada::SSkinBuffer &,glitch::scene::CMeshBuffer *,glitch::video::IVideoDriver *,bool,glitch::collada::SProcessBufferConfig const&)
// ============================================================================
int glitch::collada::detail::CSoftwareSkinTechnique::init(int a1, int a2, int a3, int a4, char a5, int *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d4c3d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}


// ============================================================================
// Address:   0xd4c7f0 (size: 27 bytes)
// Symbol:    _ZNK6glitch7collada19CBillboardSceneNode16getBillboardTypeEv
// Demangled: glitch::collada::CBillboardSceneNode::getBillboardType(void)const
// ============================================================================
int glitch::collada::CBillboardSceneNode::getBillboardType(glitch::collada::CBillboardSceneNode *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *((uint32_t *)self + 77);
  v2 = 0;
  v3 = *(uint32_t *)(v1 + 76);
  v4 = v1 + v3 + 76;
  if ( v3 != 0 )
    v2 = v4;
  return *(uint32_t *)v2;
}


// ============================================================================
// Address:   0xd4c810 (size: 28 bytes)
// Symbol:    _ZNK6glitch7collada19CBillboardSceneNode23getBillboardOrientationEv
// Demangled: glitch::collada::CBillboardSceneNode::getBillboardOrientation(void)const
// ============================================================================
int glitch::collada::CBillboardSceneNode::getBillboardOrientation(glitch::collada::CBillboardSceneNode *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *((uint32_t *)self + 77);
  v2 = 0;
  v3 = *(uint32_t *)(v1 + 76);
  v4 = v1 + v3 + 76;
  if ( v3 != 0 )
    v2 = v4;
  return *(uint32_t *)(v2 + 4);
}


// ============================================================================
// Address:   0xd4c830 (size: 659 bytes)
// Symbol:    _ZN6glitch7collada16CCameraSceneNodeC2ERKNS0_16CColladaDatabaseERNS0_7SCameraE
// Demangled: glitch::collada::CCameraSceneNode::CCameraSceneNode(glitch::collada::CColladaDatabase const&,glitch::collada::SCamera &)
// ============================================================================
int glitch::collada::CCameraSceneNode::Construct(float **a1, float **a2, float **a3, float *a4)
{
  float *v4;
  float *v5;
  bool v6;
  float *v7;
  float *v8;
  int v9;
  float *v10;
  typedef int _g4_t_v12[3];
  typedef uint32_t _g4_t_v13[3];
  typedef uint32_t _g4_t_v14[3];
  typedef uint32_t _g4_t_v15[3];
  typedef int _g4_t_v16[10];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v12)) > _g4_s0 ? (4u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v14)) > _g4_s2 ? (28u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v15)) > _g4_s3 ? (40u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v16)) > _g4_s4 ? (52u + sizeof(_g4_t_v16)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);

  memset(v12, 0, sizeof(v12));
  v16[0] = 0;
  v16[1] = 0;
  v16[2] = 1120403456;
  glitch::scene::CCameraSceneNode::Construct((glitch::IObject::Self *)a1, (int *)(a2 + 2), 0, (float *)v12, (uint32_t *)v16, 0);
  v4 = a2[1];
  *a1 = v4;
  *(float **)((char *)a1 + *((uint32_t *)v4 - 3)) = a2[11];
  *(float **)((char *)a1 + *((uint32_t *)*a1 - 4)) = a2[12];
  a1[209] = nullptr;
  a1[65] = (float *)((uint32_t)(uintptr_t)&off_2087060);
  v5 = *a3;
  v6 = *a3 == nullptr;
  a1[211] = *a3;
  if ( !v6 )
    sub_8B1B00((volatile int32_t *)v5 + 1);
  v7 = a3[1];
  a1[213] = nullptr;
  a1[212] = v7;
  a1[214] = nullptr;
  a1[210] = (float *)&unk_20DFC20;
  a1[215] = nullptr;
  v8 = *a2;
  *a1 = *a2;
  *(float **)((char *)a1 + *((uint32_t *)v8 - 3)) = a2[13];
  *(float **)((char *)a1 + *((uint32_t *)*a1 - 4)) = a2[14];
  a1[65] = (float *)((uint32_t)(uintptr_t)&off_2073400);
  a1[216] = a4;
  a1[210] = *(float **)a4;
  v9 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)*a3 + 4) + 32) + 12);
  switch ( v9 )
  {
    case 1:
      v14[0] = 0;
      v14[1] = 1065353216;
      v14[2] = 0;
      glitch::scene::CCameraSceneNode::setUpVector((uint32_t *)(a1), v14);
      v10 = a1[216];
      break;
    case 0:
      v13[0] = 1065353216;
      v13[1] = 0;
      v13[2] = 0;
      glitch::scene::CCameraSceneNode::setUpVector((uint32_t *)(a1), v13);
      v10 = a1[216];
      if ( *((uint32_t *)v10 + 1) != 0 )
        goto LABEL_8;
LABEL_11:
      glitch::scene::CCameraSceneNode::setFOV((glitch::scene::CCameraSceneNode::Self *)a1, v10[2]);
      goto LABEL_9;
    case 2:
      v15[0] = 0;
      v15[1] = 0;
      v15[2] = 1065353216;
      glitch::scene::CCameraSceneNode::setUpVector((uint32_t *)(a1), v15);
      v10 = a1[216];
      break;
    default:
      v10 = a4;
      break;
  }
  if ( *((uint32_t *)v10 + 1) == 0 )
    goto LABEL_11;
LABEL_8:
  *((uint8_t *)a1 + 265) = 1;
  glitch::scene::CCameraSceneNode::setMAG((glitch::scene::CCameraSceneNode::Self *)a1, v10[2]);
LABEL_9:
  glitch::scene::CCameraSceneNode::setAspectRatio((glitch::scene::CCameraSceneNode::Self *)a1, a1[216][3]);
  glitch::scene::CCameraSceneNode::setNearValue((glitch::scene::CCameraSceneNode::Self *)a1, a1[216][4]);
  return (int)(uintptr_t)(glitch::scene::CCameraSceneNode::setFarValue((glitch::scene::CCameraSceneNode::Self *)a1, a1[216][5]));
}


// ============================================================================
// Address:   0xd4cad0 (size: 145 bytes)
// Symbol:    _ZN6glitch7collada20CCameraFreeSceneNodeC1ERKNS0_16CColladaDatabaseERNS0_7SCameraE
// Demangled: glitch::collada::CCameraFreeSceneNode::CCameraFreeSceneNode(glitch::collada::CColladaDatabase const&,glitch::collada::SCamera &)
// ============================================================================
void (**glitch::collada::CCameraFreeSceneNode::Construct(
        glitch::scene::CCameraSceneNode::Self *a1,
        float **a2,
        float *a3))(glitch::collada::CCameraFreeSceneNode::Self *__hidden self)
{
  *((uint32_t *)a1 + 218) = (uint32_t)(uintptr_t)(&off_2071F2C);
  *((uint32_t *)a1 + 217) = ((uint32_t)(uintptr_t)&off_2071F0C);
  *((uint32_t *)a1 + 219) = 0;
  glitch::collada::CCameraSceneNode::Construct((float **)a1, (float **)((uint32_t)(uintptr_t)&off_2072844), a2, a3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20728B0);
  *((uint32_t *)a1 + 217) = (uint32_t)(uintptr_t)(&off_2072A64);
  *((uint32_t *)a1 + 218) = ((uint32_t)(uintptr_t)&off_2072A84);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_2072A40);
  return (void (**)(glitch::collada::CCameraFreeSceneNode::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2072A40));
}


// ============================================================================
// Address:   0xd4cb70 (size: 124 bytes)
// Symbol:    _ZN6glitch7collada20CCameraFreeSceneNodeC2ERKNS0_16CColladaDatabaseERNS0_7SCameraE
// Demangled: glitch::collada::CCameraFreeSceneNode::CCameraFreeSceneNode(glitch::collada::CColladaDatabase const&,glitch::collada::SCamera &)
// ============================================================================
void (**glitch::collada::CCameraFreeSceneNode::Construct(
        float **a1,
        int a2,
        float **a3,
        float *a4))(glitch::collada::CCameraFreeSceneNode::Self *__hidden self)
{
  float *v4;

  glitch::collada::CCameraSceneNode::Construct(a1, (float **)(a2 + 4), a3, a4);
  v4 = *(float **)a2;
  *a1 = *(float **)a2;
  *(float **)((char *)a1 + *((uint32_t *)v4 - 3)) = *(float **)(a2 + 64);
  *(float **)((char *)a1 + *((uint32_t *)*a1 - 4)) = *(float **)(a2 + 68);
  a1[65] = (float *)((uint32_t)(uintptr_t)&off_2072A40);
  return (void (**)(glitch::collada::CCameraFreeSceneNode::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2072A40));
}


// ============================================================================
// Address:   0xd4cbf0 (size: 691 bytes)
// Symbol:    _ZN6glitch7collada16CCameraSceneNodeC1ERKNS0_16CColladaDatabaseERNS0_7SCameraE
// Demangled: glitch::collada::CCameraSceneNode::CCameraSceneNode(glitch::collada::CColladaDatabase const&,glitch::collada::SCamera &)
// ============================================================================
int glitch::collada::CCameraSceneNode::Construct(
        glitch::scene::CCameraSceneNode::Self *a1,
        uint32_t *a2,
        float *a3)
{
  float *v3;
  int v4;
  bool v5;
  int v6;
  int v7;
  typedef int _g4_t_v9[3];
  typedef uint32_t _g4_t_v10[3];
  typedef uint32_t _g4_t_v11[3];
  typedef uint32_t _g4_t_v12[3];
  typedef int _g4_t_v13[10];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v9)) > _g4_s0 ? (4u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v10)) > _g4_s1 ? (16u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v11)) > _g4_s2 ? (28u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v12)) > _g4_s3 ? (40u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v13)) > _g4_s4 ? (52u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);

  v3 = a3;
  memset(v9, 0, sizeof(v9));
  *((uint32_t *)a1 + 217) = ((uint32_t)(uintptr_t)&off_2072AAC);
  *((uint32_t *)a1 + 218) = (uint32_t)(uintptr_t)(&off_2072ACC);
  *((uint32_t *)a1 + 219) = 0;
  v13[0] = 0;
  v13[1] = 0;
  v13[2] = 1120403456;
  glitch::scene::CCameraSceneNode::Construct((glitch::IObject::Self *)a1, (int *)((uint32_t)(uintptr_t)&off_2073208), 0, (float *)v9, (uint32_t *)v13, 0);
  *((uint32_t *)a1 + 209) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2073030);
  *((uint32_t *)a1 + 218) = ((uint32_t)(uintptr_t)&off_20731F0);
  *((uint32_t *)a1 + 217) = (uint32_t)(uintptr_t)(&off_20731D0);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_2087060);
  v4 = *a2;
  v5 = *a2 == 0;
  *((uint32_t *)a1 + 211) = *a2;
  if ( !v5 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  v6 = a2[1];
  *((uint32_t *)a1 + 213) = 0;
  *((uint32_t *)a1 + 212) = v6;
  *((uint32_t *)a1 + 214) = 0;
  *((uint32_t *)a1 + 210) = (uint32_t)(uintptr_t)(&unk_20DFC20);
  *((uint32_t *)a1 + 215) = 0;
  *((uint32_t *)a1 + 216) = (uint32_t)(uintptr_t)(a3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2073270);
  *((uint32_t *)a1 + 217) = (uint32_t)(uintptr_t)(&off_2073424);
  *((uint32_t *)a1 + 218) = ((uint32_t)(uintptr_t)&off_2073444);
  *((uint32_t *)a1 + 65) = ((uint32_t)(uintptr_t)&off_2073400);
  *((float *)a1 + 210) = *a3;
  v7 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*a2 + 16) + 32) + 12);
  switch ( v7 )
  {
    case 1:
      v11[0] = 0;
      v11[1] = 1065353216;
      v11[2] = 0;
      glitch::scene::CCameraSceneNode::setUpVector((uint32_t *)(a1), v11);
      v3 = *((float **)a1 + 216);
      break;
    case 0:
      v10[0] = 1065353216;
      v10[1] = 0;
      v10[2] = 0;
      glitch::scene::CCameraSceneNode::setUpVector((uint32_t *)(a1), v10);
      v3 = *((float **)a1 + 216);
      if ( *((uint32_t *)v3 + 1) != 0 )
        goto LABEL_8;
LABEL_11:
      glitch::scene::CCameraSceneNode::setFOV(a1, v3[2]);
      goto LABEL_9;
    case 2:
      v12[0] = 0;
      v12[1] = 0;
      v12[2] = 1065353216;
      glitch::scene::CCameraSceneNode::setUpVector((uint32_t *)(a1), v12);
      v3 = *((float **)a1 + 216);
      break;
    default:
      break;
  }
  if ( *((uint32_t *)v3 + 1) == 0 )
    goto LABEL_11;
LABEL_8:
  *((uint8_t *)a1 + 265) = 1;
  glitch::scene::CCameraSceneNode::setMAG(a1, v3[2]);
LABEL_9:
  glitch::scene::CCameraSceneNode::setAspectRatio(a1, *(float *)(*((uint32_t *)a1 + 216) + 12));
  glitch::scene::CCameraSceneNode::setNearValue(a1, *(float *)(*((uint32_t *)a1 + 216) + 16));
  return (int)(uintptr_t)(glitch::scene::CCameraSceneNode::setFarValue(a1, *(float *)(*((uint32_t *)a1 + 216) + 20)));
}


// ============================================================================
// Address:   0xd4ceb0 (size: 251 bytes)
// Symbol:    _ZN6glitch7collada16CCameraSceneNodeD2Ev
// Demangled: glitch::collada::CCameraSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCameraSceneNode::Destroy(glitch::collada::CCameraSceneNode *self, int *a2)
{
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[13];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[14];
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_2073400);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CCameraSceneNode *)((char *)self + 844));
  v3 = a2[1];
  *(uint32_t *)self = v3;
  *(uint32_t *)((char *)self + *(uint32_t *)(v3 - 12)) = a2[11];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[12];
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_2087060);
  v4 = *((uint32_t **)self + 209);
  if ( v4 != nullptr )
    sub_5459C0((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16)));
  v5 = a2[2];
  *(uint32_t *)self = v5;
  *(uint32_t *)((char *)self + *(uint32_t *)(v5 - 12)) = a2[9];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[10];
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_20868A0);
  v6 = a2[3];
  *(uint32_t *)self = v6;
  *(uint32_t *)((char *)self + *(uint32_t *)(v6 - 12)) = a2[7];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[8];
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_206D428);
  glitch::scene::ISceneNode::Destroy(self);
}


// ============================================================================
// Address:   0xd4cfb0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada20CCameraFreeSceneNodeD1Ev
// Demangled: g4_thunk_0xd4cfb0_87()
// ============================================================================
void g4_thunk_0xd4cfb0_88(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy((glitch::collada::CCameraFreeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd4cfc0 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada20CCameraFreeSceneNodeD1Ev
// Demangled: g4_thunk_0xd4cfc0_89()
// ============================================================================
void g4_thunk_0xd4cfc0_90(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy((glitch::collada::CCameraFreeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd4cfd0 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch7collada20CCameraFreeSceneNodeD1Ev
// Demangled: g4_thunk_0xd4cfd0_91()
// ============================================================================
void g4_thunk_0xd4cfd0_92(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy((glitch::collada::CCameraFreeSceneNode::Self *)((char *)self - 260));
}


// ============================================================================
// Address:   0xd4cfe0 (size: 125 bytes)
// Symbol:    _ZN6glitch7collada20CCameraFreeSceneNodeD1Ev
// Demangled: glitch::collada::CCameraFreeSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCameraFreeSceneNode::Destroy(glitch::collada::CCameraFreeSceneNode::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20728B0);
  *((uint32_t *)self + 217) = (uint32_t)(uintptr_t)(&off_2072A64);
  *((uint32_t *)self + 218) = ((uint32_t)(uintptr_t)&off_2072A84);
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_2072A40);
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode::Self *)self, (int *)((uint32_t)(uintptr_t)&off_2072844));
  *((uint32_t *)self + 217) = ((uint32_t)(uintptr_t)&off_2071F0C);
  *((uint32_t *)self + 218) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xd4d060 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch7collada20CCameraFreeSceneNodeD0Ev
// Demangled: g4_thunk_0xd4d060_93()
// ============================================================================
void g4_thunk_0xd4d060_94(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy((glitch::collada::CCameraFreeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xd4d070 (size: 15 bytes)
// Symbol:    _ZTv0_n24_N6glitch7collada20CCameraFreeSceneNodeD0Ev
// Demangled: g4_thunk_0xd4d070_95()
// ============================================================================
void g4_thunk_0xd4d070_96(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy((glitch::collada::CCameraFreeSceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}


// ============================================================================
// Address:   0xd4d080 (size: 10 bytes)
// Symbol:    _ZThn260_N6glitch7collada20CCameraFreeSceneNodeD0Ev
// Demangled: g4_thunk_0xd4d080_97()
// ============================================================================
void g4_thunk_0xd4d080_98(
        glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy((glitch::collada::CCameraFreeSceneNode::Self *)((char *)self - 260));
}


// ============================================================================
// Address:   0xd4d090 (size: 56 bytes)
// Symbol:    _ZN6glitch7collada20CCameraFreeSceneNodeD0Ev
// Demangled: glitch::collada::CCameraFreeSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCameraFreeSceneNode::DestroyDeleting(glitch::collada::CCameraFreeSceneNode::Self *self)
{
  glitch::collada::CCameraFreeSceneNode::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xd4d0d0 (size: 101 bytes)
// Symbol:    _ZN6glitch7collada20CCameraFreeSceneNodeD2Ev
// Demangled: glitch::collada::CCameraFreeSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCameraFreeSceneNode::Destroy(
        glitch::collada::CCameraFreeSceneNode::Self *self,
        int *a2)
{
  int v2;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[16];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[17];
  *((uint32_t *)self + 65) = ((uint32_t)(uintptr_t)&off_2072A40);
  glitch::collada::CCameraSceneNode::Destroy((glitch::collada::CCameraSceneNode::Self *)self, a2 + 1);
}


// ============================================================================
// Address:   0xd4d140 (size: 1347 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeC2EPNS_5video12IVideoDriverEiRKNS_4core8vector3dIfEEN5boost13intrusive_ptrINS2_9CMaterialEEERKNS5_11dimension2dIfEENS2_6SColorE
// Demangled: glitch::collada::CCoronasSceneNode::CCoronasSceneNode(glitch::video::IVideoDriver *,int,glitch::core::vector3d<float> const&,boost::intrusive_ptr<glitch::video::CMaterial>,glitch::core::dimension2d<float> const&,glitch::video::SColor)
// ============================================================================
volatile int32_t *glitch::collada::CCoronasSceneNode::CCoronasSceneNode(
        glitch::IObject::Self *a1,
        int *a2,
        int *a3,
        int a4,
        int a5,
        int a6,
        uint32_t *a7,
        int a8)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d4d140)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8);
}


// ============================================================================
// Address:   0xd4d690 (size: 1387 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeC1EPNS_5video12IVideoDriverEiRKNS_4core8vector3dIfEEN5boost13intrusive_ptrINS2_9CMaterialEEERKNS5_11dimension2dIfEENS2_6SColorE
// Demangled: glitch::collada::CCoronasSceneNode::CCoronasSceneNode(glitch::video::IVideoDriver *,int,glitch::core::vector3d<float> const&,boost::intrusive_ptr<glitch::video::CMaterial>,glitch::core::dimension2d<float> const&,glitch::video::SColor)
// ============================================================================
volatile int32_t *glitch::collada::CCoronasSceneNode::CCoronasSceneNode(
        int a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        int a7)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d4d690)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7);
}


// ============================================================================
// Address:   0xd4dc00 (size: 1229 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeC2ERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverERNS0_8SCoronasERKN5boost13intrusive_ptrINS0_14CRootSceneNodeEEE
// Demangled: glitch::collada::CCoronasSceneNode::CCoronasSceneNode(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SCoronas &,boost::intrusive_ptr<glitch::collada::CRootSceneNode> const&)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
volatile int32_t *glitch::collada::CCoronasSceneNode::CCoronasSceneNode(
        glitch::IObject::Self *a1,
        volatile int32_t *a2,
        int a3,
        int *a4,
        int a5,
        uint32_t *a6)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d4dc00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}


// ============================================================================
// Address:   0xd4e0d0 (size: 1269 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeC1ERKNS0_16CColladaDatabaseEPNS_5video12IVideoDriverERNS0_8SCoronasERKN5boost13intrusive_ptrINS0_14CRootSceneNodeEEE
// Demangled: glitch::collada::CCoronasSceneNode::CCoronasSceneNode(glitch::collada::CColladaDatabase const&,glitch::video::IVideoDriver *,glitch::collada::SCoronas &,boost::intrusive_ptr<glitch::collada::CRootSceneNode> const&)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
volatile int32_t *glitch::collada::CCoronasSceneNode::CCoronasSceneNode(
        int a1,
        int a2,
        int *a3,
        int a4,
        volatile int32_t *a5)
{
  int v5;
  int v6;
  volatile int32_t *v7;
  int v8;
  volatile int32_t *v9;
  glitch::video::CVertexStreams::Self *v10;
  glitch::video::CVertexStreams::Self *v11;
  int v12;
  volatile int32_t *result;
  bool v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef volatile int32_t *_g4_t_v21;
  typedef int *_g4_t_v22;
  typedef volatile int32_t *_g4_t_v23[4];
  typedef int _g4_t_v24;
  typedef int _g4_t_v25[3];
  typedef int _g4_t_v26[3];
  typedef int _g4_t_v27[4];
  typedef uint32_t _g4_t_v28[4];
  typedef char _g4_t_v29;
  typedef char _g4_t_v30;
  typedef int *_g4_t_v31;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v17)) > _g4_s2 ? (16u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v18)) > _g4_s3 ? (20u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v19)) > _g4_s4 ? (24u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v20)) > _g4_s5 ? (28u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v21)) > _g4_s6 ? (32u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v22)) > _g4_s7 ? (40u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v23)) > _g4_s8 ? (44u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v24)) > _g4_s9 ? (60u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v25)) > _g4_s10 ? (64u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v26)) > _g4_s11 ? (76u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (88u + sizeof(_g4_t_v27)) > _g4_s12 ? (88u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v28)) > _g4_s13 ? (104u + sizeof(_g4_t_v28)) : _g4_s13,
    _g4_s15 = (120u + sizeof(_g4_t_v29)) > _g4_s14 ? (120u + sizeof(_g4_t_v29)) : _g4_s14,
    _g4_s16 = (121u + sizeof(_g4_t_v30)) > _g4_s15 ? (121u + sizeof(_g4_t_v30)) : _g4_s15,
    _g4_s17 = (132u + sizeof(_g4_t_v31)) > _g4_s16 ? (132u + sizeof(_g4_t_v31)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 88u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 104u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 120u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 121u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 132u);

  v31 = &a1;
  v22 = a3;
  v5 = a1;
  v6 = a4;
  v7 = a5;
  v26[0] = 1065353216;
  v26[1] = 1065353216;
  v26[2] = 1065353216;
  *(uint32_t *)(a1 + 464) = ((uint32_t)(uintptr_t)&off_207346C);
  *(uint32_t *)(v5 + 468) = (uint32_t)(uintptr_t)(&off_207348C);
  *(uint32_t *)(v5 + 472) = 0;
  memset(v27, 0, 12);
  v27[3] = 1065353216;
  memset(v25, 0, sizeof(v25));
  v21 = v7;
  glitch::scene::ISceneNode::Construct((glitch::IObject::Self *)v5, (int)(uintptr_t)&off_2073624, -1, (int)(uintptr_t)v25, (int)(uintptr_t)v27, (int)(uintptr_t)v26);
  *(uint32_t *)(v5 + 260) = 0;
  *(uint32_t *)(v5 + 264) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2073650);
  *(uint32_t *)(v5 + 464) = ((uint32_t)(uintptr_t)&off_2073788);
  *(uint32_t *)(v5 + 468) = ((uint32_t)(uintptr_t)&off_20737A8);
  *(uint32_t *)(v5 + 268) = *(uint32_t *)(v6 + 16);
  *(uint32_t *)(v5 + 272) = *(uint32_t *)(v6 + 20);
  v8 = *(uint32_t *)(v6 + 8);
  *(uint32_t *)(v5 + 280) = *(uint32_t *)(v6 + 12);
  *(uint32_t *)(v5 + 276) = v8;
  *(uint32_t *)(v5 + 284) = 2139095039;
  *(uint32_t *)(v5 + 288) = 2139095039;
  *(uint32_t *)(v5 + 292) = 2139095039;
  *(uint32_t *)(v5 + 296) = -8388609;
  *(uint32_t *)(v5 + 300) = -8388609;
  *(uint32_t *)(v5 + 304) = -8388609;
  *(uint32_t *)(v5 + 308) = 0;
  *(uint32_t *)(v5 + 312) = 0;
  *(uint32_t *)(v5 + 316) = 0;
  *(uint32_t *)(v5 + 320) = 0;
  *(uint32_t *)(v5 + 324) = 0;
  *(uint32_t *)(v5 + 328) = 0;
  *(uint32_t *)(v5 + 332) = 0;
  *(uint32_t *)(v5 + 336) = 0;
  *(uint32_t *)(v5 + 340) = 0;
  *(uint32_t *)(v5 + 344) = 0;
  *(uint32_t *)(v5 + 348) = 0;
  *(uint32_t *)(v5 + 352) = 0;
  *(uint32_t *)(v5 + 356) = 0;
  *(uint32_t *)(v5 + 360) = 0;
  *(uint32_t *)(v5 + 364) = 0;
  *(uint32_t *)(v5 + 368) = 0;
  *(uint32_t *)(v5 + 372) = 0;
  *(uint32_t *)(v5 + 376) = 0;
  *(uint32_t *)(v5 + 380) = 0;
  *(uint32_t *)(v5 + 384) = 0;
  *(uint32_t *)(v5 + 388) = 0;
  *(uint32_t *)(v5 + 392) = 0;
  *(uint32_t *)(v5 + 396) = 0;
  *(uint32_t *)(v5 + 400) = 0;
  *(uint32_t *)(v5 + 404) = 0;
  *(uint32_t *)(v5 + 408) = 0;
  *(uint32_t *)(v5 + 412) = 0;
  *(uint32_t *)(v5 + 416) = 0;
  *(uint32_t *)(v5 + 420) = 0;
  *(uint32_t *)(v5 + 424) = 0;
  *(uint32_t *)(v5 + 428) = 0;
  *(uint32_t *)(v5 + 432) = 0;
  *(uint32_t *)(v5 + 436) = 0;
  *(uint32_t *)(v5 + 440) = 0;
  *(uint32_t *)(v5 + 444) = 0;
  *(uint32_t *)(v5 + 448) = 0;
  *(uint32_t *)(v5 + 452) = 0;
  *(uint32_t *)(v5 + 456) = 0;
  *(uint32_t *)(v5 + 460) = *v21;
  glitch::scene::ISceneNode::setName((glitch::scene::ISceneNode::Self *)v5, *(const char **)(v6 + 4));
  glitch::video::CVertexStreams::allocate((glitch::video::CVertexStreams::Self *)v23, 1u, 0x30000u);
  v9 = v23[0];
  if ( v23[0] != nullptr )
  {
    v21 = v23[0];
    sub_8B1B00(v23[0]);
    v9 = v21;
  }
  v10 = *(glitch::video::CVertexStreams::Self **)(v5 + 456);
  *(uint32_t *)(v5 + 456) = (uint32_t)(uintptr_t)(v9);
  if ( v10 != nullptr && __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v10);
    gll_operator_delete_arr((int)(uintptr_t)v10);
  }
  v11 = (glitch::video::CVertexStreams::Self *)v23[0];
  if ( v23[0] != nullptr && __sync_fetch_and_add(v23[0], 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v11);
    gll_operator_delete_arr((int)(uintptr_t)v11);
  }
  v28[0] = 0;
  v28[1] = 4;
  v28[2] = 144;
  v29 = 0;
  v30 = 1;
  v12 = *v22;
  v28[3] = v5 + 312;
  (*(void (**)(int *, int *, uint32_t *, int, int, int, int, int, int, volatile int32_t *, int, int *, volatile int32_t *, volatile int32_t *, volatile int32_t *, volatile int32_t *))(v12 + 88))(
    &v24,
    v22,
    v28,
    v15,
    v16,
    v17,
    v18,
    v19,
    v20,
    v21,
    v5 + 312,
    v22,
    v23[0],
    v23[1],
    v23[2],
    v23[3]);
  glitch::video::CVertexStreams::setupStreams(*(glitch::video::CVertexStreams::Self **)(v5 + 456), (int)(uintptr_t)&v24, -1, 0, 0);
  *(uint32_t *)(*(uint32_t *)(v5 + 456) + 8) = 4;
  result = (volatile int32_t *)v24;
  v14 = v24 == 0;
  *(uint8_t *)(v5 + 344) = -1;
  *(uint8_t *)(v5 + 345) = -1;
  *(uint8_t *)(v5 + 346) = -1;
  *(uint8_t *)(v5 + 347) = -1;
  *(uint32_t *)(v5 + 324) = 1065353216;
  *(uint32_t *)(v5 + 328) = 1065353216;
  *(uint8_t *)(v5 + 380) = -1;
  *(uint8_t *)(v5 + 381) = -1;
  *(uint8_t *)(v5 + 382) = -1;
  *(uint8_t *)(v5 + 383) = -1;
  *(uint32_t *)(v5 + 360) = 1065353216;
  *(uint32_t *)(v5 + 364) = 0;
  *(uint8_t *)(v5 + 416) = -1;
  *(uint8_t *)(v5 + 417) = -1;
  *(uint8_t *)(v5 + 418) = -1;
  *(uint8_t *)(v5 + 419) = -1;
  *(uint32_t *)(v5 + 396) = 0;
  *(uint32_t *)(v5 + 400) = 1065353216;
  *(uint8_t *)(v5 + 452) = -1;
  *(uint8_t *)(v5 + 453) = -1;
  *(uint8_t *)(v5 + 454) = -1;
  *(uint8_t *)(v5 + 455) = -1;
  *(uint32_t *)(v5 + 432) = 0;
  *(uint32_t *)(v5 + 436) = 0;
  if ( !v14 )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}


// ============================================================================
// Address:   0xd4e5d0 (size: 218 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNodeD2Ev
// Demangled: glitch::collada::CCoronasSceneNode::Destroy()
// ============================================================================
void glitch::collada::CCoronasSceneNode::Destroy(glitch::collada::CCoronasSceneNode::Self *self, int *a2)
{
  int v2;
  glitch::video::CVertexStreams::Self *v3;
  glitch::video::CMaterial::Self *v4;
  bool v5;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[4];
  *(uint32_t *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 16)) = a2[5];
  v3 = *((glitch::video::CVertexStreams::Self **)self + 114);
  if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v3);
    gll_operator_delete_arr((int)(uintptr_t)v3);
  }
  v4 = *((glitch::video::CMaterial::Self **)self + 77);
  if ( v4 != nullptr )
  {
    v5 = *(uint32_t *)v4 == 2;
    _mm_mfence();
    if ( v5 )
      glitch::video::CMaterial::removeFromRootSceneNode(v4);
    if ( __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v4);
      gll_operator_delete_arr((int)(uintptr_t)v4);
    }
  }
  glitch::scene::ISceneNode::Destroy(self);
}


// ============================================================================
// Address:   0xd4e6b0 (size: 363 bytes)
// Symbol:    _ZNK6glitch7collada17CCoronasSceneNode9isBlockedEv
// Demangled: glitch::collada::CCoronasSceneNode::isBlocked(void)const
// ============================================================================
int glitch::collada::CCoronasSceneNode::isBlocked(glitch::collada::CCoronasSceneNode::Self *self)
{
  int result;
  int *v2;
  int v3;
  float *v4;
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm2_4
  int v8;
  float *v9;
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm5_4
  float *v13;
  float *v14;
  typedef int _g4_t_v15;
  typedef uint32_t _g4_t_v16[9];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (72u + sizeof(_g4_t_v16)) > _g4_s1 ? (72u + sizeof(_g4_t_v16)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);

  result = 0;
  if ( *((uint32_t *)self + 65) != 0 )
  {
    v2 = *(int **)(*((uint32_t *)self + 58) + 228);
    v3 = *v2;
    if ( (*((uint8_t *)v2 + 245) & 8) != 0 )
    {
      v13 = (float *)(*(int (**)(int *))(v3 + 64))(v2);
      v7 = (float)(v13[3] + *v13) * 0.5;
      v6 = (float)(v13[4] + v13[1]) * 0.5;
      v5 = (float)(v13[5] + v13[2]) * 0.5;
    }
    else
    {
      v4 = (float *)(*(int (**)(int *))(v3 + 72))(v2);
      v5 = v4[14];
      v6 = v4[13];
      v7 = v4[12];
    }
    v8 = *(uint32_t *)self;
    if ( (*((uint8_t *)self + 245) & 8) != 0 )
    {
      v14 = (float *)(*(int (**)(glitch::collada::CCoronasSceneNode::Self *))(v8 + 64))(self);
      v12 = (float)(v14[3] + *v14) * 0.5;
      v11 = (float)(v14[4] + v14[1]) * 0.5;
      v10 = (float)(v14[5] + v14[2]) * 0.5;
    }
    else
    {
      v9 = (float *)(*(int (**)(glitch::collada::CCoronasSceneNode::Self *))(v8 + 72))(self);
      v10 = v9[14];
      v11 = v9[13];
      v12 = v9[12];
    }
    v15 = *((uint32_t *)self + 66);
    *(float *)v16 = v12;
    *(float *)&v16[1] = v11;
    *(float *)&v16[2] = v10;
    *(float *)&v16[3] = v7;
    *(float *)&v16[4] = v6;
    *(float *)&v16[5] = v5;
    return (*((int (**)(uint32_t *, int))self + 65))(v16, v15);
  }
  return result;
}


// ============================================================================
// Address:   0xd4e820 (size: 128 bytes)
// Symbol:    _ZN6glitch7collada17CCoronasSceneNode27onRegisterSceneNodeInternalEPKv
// Demangled: glitch::collada::CCoronasSceneNode::onRegisterSceneNodeInternal(void const*)
// ============================================================================
int glitch::collada::CCoronasSceneNode::onRegisterSceneNodeInternal(
        glitch::collada::CCoronasSceneNode::Self *self,
        const void *a2)
{
  if ( (uint8_t)glitch::collada::CCoronasSceneNode::isBlocked(self) == 0 )
    (*(void (**)(uint32_t, glitch::collada::CCoronasSceneNode::Self *, const void *, char *, int, int, uint32_t, int))(**(uint32_t **)(*((uint32_t *)self + 58) + 44) + 8))(
      *(uint32_t *)(*((uint32_t *)self + 58) + 44),
      self,
      a2,
      (char *)self + 308,
      1,
      3,
      0,
      0x7FFFFFFF);
  return 1;
}


// ============================================================================
// Address:   0xd4e8a0 (size: 1015 bytes)
// Symbol:    _ZN6glitch7collada15CLightSceneNodeC2ERKNS0_16CColladaDatabaseERNS0_6SLightE
// Demangled: glitch::collada::CLightSceneNode::CLightSceneNode(glitch::collada::CColladaDatabase const&,glitch::collada::SLight &)
// ============================================================================
float *glitch::collada::CLightSceneNode::CLightSceneNode(float **a1, float **a2, uint32_t *a3, int a4)
{
  uint32_t *v4;
  int v5;
  bool v6;
  float *v7;
  float *v8;
  float *v9;
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm6_4
  float *v13;
  float v14; // xmm2_4
  float v15; // xmm3_4
  int v16;
  float *v17;
  float *result;
  int v19;
  float *v20;
  int v21;
  int v22;
  int *v23;
  int *v24;
  int v25;
  float *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  float *v31;
  int v32;
  int v33;
  int v34;
  int v35;
  float *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  float *v41;
  int v42;
  int v43;
  int v44;
  int v45;
  float *v46;
  int v47;
  int v48;
  int v49;
  float *v50;
  int v51;
  float *v52;
  int v53;
  int v54;
  int *v55;
  int *v56;
  int v57;
  float *v58;
  int v59;
  int v60;
  int v61;
  int v62;
  float *v63;
  int v64;
  int v65;
  int v66;
  float *v67;
  float *v68;
  float *v69;
  float *v70;

  glitch::scene::CLightSceneNode::ConstructBase((glitch::scene::CLightSceneNode::Self *)a1, (const uint32_t *)a2 + 1);
  v4 = a3;
  v5 = *a3;
  v6 = *a3 == 0;
  a1[76] = (float *)*a3;
  if ( !v6 )
  {
    sub_8B1B00((volatile int32_t *)(v5 + 4));
    v4 = a3;
  }
  v7 = (float *)v4[1];
  a1[78] = nullptr;
  a1[77] = v7;
  a1[79] = nullptr;
  a1[80] = nullptr;
  a1[75] = (float *)&unk_20DFC20;
  v8 = *a2;
  *a1 = *a2;
  *(float **)((char *)a1 + *((uint32_t *)v8 - 3)) = a2[7];
  *(float **)((char *)a1 + *((uint32_t *)*a1 - 4)) = a2[8];
  v9 = a1[66];
  a1[81] = (float *)a4;
  v9[9] = *(float *)(a4 + 16);
  v10 = (float)((float)((float)0 * 65536.0) + (float)*(uint8_t *)(a4 + 15)) * 0.003921569f;
  v11 = (float)((float)((float)0 * 65536.0) + (float)*(uint8_t *)(a4 + 14)) * 0.003921569f;
  v12 = (float)*(uint8_t *)(a4 + 12);
  v13 = a1[66];
  v14 = (float)((float)((float)0 * 65536.0) + (float)*(uint8_t *)(a4 + 13)) * 0.003921569f;
  v13[12] = v11;
  v13[13] = v10;
  v13[11] = v14;
  v15 = (float)((float)((float)0 * 65536.0) + v12) * 0.003921569f;
  v13[10] = v15;
  v16 = *(uint32_t *)(a4 + 8);
  if ( v16 == 1 )
  {
    v51 = a4 + 44;
    *((uint16_t *)a1[66] + 50) = 0;
    v52 = a1[66];
    v52[5] = v15;
    v52[6] = v14;
    v52[7] = v11;
    v52[8] = v10;
    v53 = *(uint32_t *)(a4 + 44);
    v54 = 0;
    v6 = v53 == 0;
    v55 = (int *)(a4 + 44 + v53);
    v56 = nullptr;
    if ( !v6 )
      v56 = v55;
    v57 = *v56;
    v58 = a1[66];
    *((uint8_t *)v58 + 102) |= 4u;
    *((uint32_t *)v58 + 14) = v57;
    v59 = *(uint32_t *)(a4 + 44);
    v6 = v59 == 0;
    v60 = v51 + v59;
    v61 = 0;
    if ( !v6 )
      v61 = v60;
    v62 = *(uint32_t *)(v61 + 4);
    v63 = a1[66];
    *((uint8_t *)v63 + 102) |= 4u;
    *((uint32_t *)v63 + 15) = v62;
    v64 = *(uint32_t *)(a4 + 44);
    v65 = v64 + v51;
    if ( v64 != 0 )
      v54 = v65;
    v66 = *(uint32_t *)(v54 + 8);
    v67 = a1[66];
    *((uint8_t *)v67 + 102) |= 4u;
    *((uint32_t *)v67 + 16) = v66;
  }
  else if ( v16 <= 1 )
  {
    if ( v16 == 0 )
    {
      *((uint16_t *)a1[66] + 50) = 3;
      v68 = a1[66];
      v68[1] = v15;
      v68[2] = v14;
      v68[3] = v11;
      v68[4] = v10;
      v69 = a1[66];
      v69[5] = 0.0;
      v69[6] = 0.0;
      v69[7] = 0.0;
      v69[8] = 0.0;
      v70 = a1[66];
      v70[10] = 0.0;
      v70[11] = 0.0;
      v70[12] = 0.0;
      v70[13] = 0.0;
    }
  }
  else if ( v16 == 2 )
  {
    v19 = a4 + 44;
    *((uint16_t *)a1[66] + 50) = 1;
    v20 = a1[66];
    v20[5] = v15;
    v20[6] = v14;
    v20[7] = v11;
    v20[8] = v10;
    v21 = *(uint32_t *)(a4 + 44);
    v22 = 0;
    v6 = v21 == 0;
    v23 = (int *)(a4 + 44 + v21);
    v24 = nullptr;
    if ( !v6 )
      v24 = v23;
    v25 = *v24;
    v26 = a1[66];
    *((uint8_t *)v26 + 102) |= 4u;
    *((uint32_t *)v26 + 14) = v25;
    v27 = *(uint32_t *)(a4 + 44);
    v6 = v27 == 0;
    v28 = v19 + v27;
    v29 = 0;
    if ( !v6 )
      v29 = v28;
    v30 = *(uint32_t *)(v29 + 4);
    v31 = a1[66];
    *((uint8_t *)v31 + 102) |= 4u;
    *((uint32_t *)v31 + 15) = v30;
    v32 = *(uint32_t *)(a4 + 44);
    v6 = v32 == 0;
    v33 = v19 + v32;
    v34 = 0;
    if ( !v6 )
      v34 = v33;
    v35 = *(uint32_t *)(v34 + 8);
    v36 = a1[66];
    *((uint8_t *)v36 + 102) |= 4u;
    *((uint32_t *)v36 + 16) = v35;
    v37 = *(uint32_t *)(a4 + 44);
    v6 = v37 == 0;
    v38 = v19 + v37;
    v39 = 0;
    if ( !v6 )
      v39 = v38;
    v40 = *(uint32_t *)(v39 + 12);
    v41 = a1[66];
    *((uint8_t *)v41 + 102) |= 8u;
    *((uint32_t *)v41 + 18) = v40;
    v42 = *(uint32_t *)(a4 + 44);
    v6 = v42 == 0;
    v43 = v19 + v42;
    v44 = 0;
    if ( !v6 )
      v44 = v43;
    v45 = *(uint32_t *)(v44 + 16);
    v46 = a1[66];
    *((uint8_t *)v46 + 102) |= 8u;
    *((uint32_t *)v46 + 19) = v45;
    v47 = *(uint32_t *)(a4 + 44);
    v48 = v47 + v19;
    if ( v47 != 0 )
      v22 = v48;
    v49 = *(uint32_t *)(v22 + 20);
    v50 = a1[66];
    *((uint8_t *)v50 + 102) |= 8u;
    *((uint32_t *)v50 + 20) = v49;
  }
  else if ( v16 == 3 )
  {
    *((uint16_t *)a1[66] + 50) = 2;
    v17 = a1[66];
    v17[5] = v15;
    v17[6] = v14;
    v17[7] = v11;
    v17[8] = v10;
  }
  glitch::scene::CLightSceneNode::doLightRecalc((glitch::scene::CLightSceneNode::Self *)a1);
  *((uint16_t *)a1[66] + 52) = *(uint16_t *)(a4 + 20);
  a1[66][27] = *(float *)(a4 + 24);
  *((uint8_t *)a1[66] + 106) = *(uint8_t *)(a4 + 22);
  a1[66][28] = *(float *)(a4 + 28);
  a1[66][29] = *(float *)(a4 + 32);
  *((uint8_t *)a1[66] + 107) = *(uint8_t *)(a4 + 23);
  a1[66][30] = *(float *)(a4 + 36);
  result = a1[66];
  result[31] = *(float *)(a4 + 40);
  return result;
}


// ============================================================================
// Address:   0xd4eca0 (size: 1055 bytes)
// Symbol:    _ZN6glitch7collada15CLightSceneNodeC1ERKNS0_16CColladaDatabaseERNS0_6SLightE
// Demangled: glitch::collada::CLightSceneNode::CLightSceneNode(glitch::collada::CColladaDatabase const&,glitch::collada::SLight &)
// ============================================================================
int glitch::collada::CLightSceneNode::CLightSceneNode(glitch::scene::CLightSceneNode::Self *a1, int *a2, int a3)
{
  int v3;
  bool v4;
  int v5;
  int v6;
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm6_4
  float *v10;
  float v11; // xmm2_4
  float v12; // xmm3_4
  int v13;
  float *v14;
  int result;
  int v16;
  float *v17;
  int v18;
  int v19;
  int *v20;
  int *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  float *v49;
  int v50;
  int v51;
  int *v52;
  int *v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  float *v65;
  uint32_t *v66;
  uint32_t *v67;

  *((uint32_t *)a1 + 83) = (uint32_t)(uintptr_t)(&off_20737EC);
  *((uint32_t *)a1 + 84) = 0;
  *((uint32_t *)a1 + 82) = ((uint32_t)(uintptr_t)&off_20737CC);
  glitch::scene::CLightSceneNode::ConstructBase(a1, (const uint32_t *)((uintptr_t)&off_20737CC + (0x2073B00u - 0x20737CCu)) + 1); // VTT _ZTTN6glitch7collada15CLightSceneNodeE + 4
  v3 = *a2;
  v4 = *a2 == 0;
  *((uint32_t *)a1 + 76) = *a2;
  if ( !v4 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  v5 = a2[1];
  *((uint32_t *)a1 + 78) = 0;
  *((uint32_t *)a1 + 77) = v5;
  *((uint32_t *)a1 + 79) = 0;
  *((uint32_t *)a1 + 75) = (uint32_t)(uintptr_t)(&unk_20DFC20);
  *((uint32_t *)a1 + 80) = 0;
  *((uint32_t *)a1 + 81) = a3;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2073B50);
  *((uint32_t *)a1 + 83) = ((uint32_t)(uintptr_t)&off_2073CA4);
  v6 = *((uint32_t *)a1 + 66);
  *((uint32_t *)a1 + 82) = (uint32_t)(uintptr_t)(&off_2073C84);
  *(uint32_t *)(v6 + 36) = *(uint32_t *)(a3 + 16);
  v7 = (float)((float)((float)0 * 65536.0) + (float)*(uint8_t *)(a3 + 15)) * 0.003921569f;
  v8 = (float)((float)((float)0 * 65536.0) + (float)*(uint8_t *)(a3 + 14)) * 0.003921569f;
  v9 = (float)*(uint8_t *)(a3 + 12);
  v10 = *((float **)a1 + 66);
  v11 = (float)((float)((float)0 * 65536.0) + (float)*(uint8_t *)(a3 + 13)) * 0.003921569f;
  v10[12] = v8;
  v10[13] = v7;
  v10[11] = v11;
  v12 = (float)((float)((float)0 * 65536.0) + v9) * 0.003921569f;
  v10[10] = v12;
  v13 = *(uint32_t *)(a3 + 8);
// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
if (v13 == 1)
{
    v48 = a3 + 44;
    *(uint16_t *)(*((uint32_t *)a1 + 66) + 100) = 0;
    v49 = *((float **)a1 + 66);
    v49[5] = v12;
    v49[6] = v11;
    v49[7] = v8;
    v49[8] = v7;
    v50 = *(uint32_t *)(a3 + 44);
    v51 = 0;
    v4 = v50 == 0;
    v52 = (int *)(a3 + 44 + v50);
    v53 = nullptr;
    if ( !v4 )
      v53 = v52;
    v54 = *v53;
    v55 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v55 + 102) |= 4u;
    *(uint32_t *)(v55 + 56) = v54;
    v56 = *(uint32_t *)(a3 + 44);
    v4 = v56 == 0;
    v57 = v48 + v56;
    v58 = 0;
    if ( !v4 )
      v58 = v57;
    v59 = *(uint32_t *)(v58 + 4);
    v60 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v60 + 102) |= 4u;
    *(uint32_t *)(v60 + 60) = v59;
    v61 = *(uint32_t *)(a3 + 44);
    v62 = v61 + v48;
    if ( v61 != 0 )
      v51 = v62;
    v63 = *(uint32_t *)(v51 + 8);
    v64 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v64 + 102) |= 4u;
    *(uint32_t *)(v64 + 64) = v63;
  }

// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
else if (v13 <= 1)
{
    if ( v13 == 0 )
    {
      *(uint16_t *)(*((uint32_t *)a1 + 66) + 100) = 3;
      v65 = *((float **)a1 + 66);
      v65[1] = v12;
      v65[2] = v11;
      v65[3] = v8;
      v65[4] = v7;
      v66 = *((uint32_t **)a1 + 66);
      v66[5] = 0;
      v66[6] = 0;
      v66[7] = 0;
      v66[8] = 0;
      v67 = *((uint32_t **)a1 + 66);
      v67[10] = 0;
      v67[11] = 0;
      v67[12] = 0;
      v67[13] = 0;
    }
  }

// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
else if (v13 == 2)
{
    v16 = a3 + 44;
    *(uint16_t *)(*((uint32_t *)a1 + 66) + 100) = 1;
    v17 = *((float **)a1 + 66);
    v17[5] = v12;
    v17[6] = v11;
    v17[7] = v8;
    v17[8] = v7;
    v18 = *(uint32_t *)(a3 + 44);
    v19 = 0;
    v4 = v18 == 0;
    v20 = (int *)(a3 + 44 + v18);
    v21 = nullptr;
    if ( !v4 )
      v21 = v20;
    v22 = *v21;
    v23 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v23 + 102) |= 4u;
    *(uint32_t *)(v23 + 56) = v22;
    v24 = *(uint32_t *)(a3 + 44);
    v4 = v24 == 0;
    v25 = v16 + v24;
    v26 = 0;
    if ( !v4 )
      v26 = v25;
    v27 = *(uint32_t *)(v26 + 4);
    v28 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v28 + 102) |= 4u;
    *(uint32_t *)(v28 + 60) = v27;
    v29 = *(uint32_t *)(a3 + 44);
    v4 = v29 == 0;
    v30 = v16 + v29;
    v31 = 0;
    if ( !v4 )
      v31 = v30;
    v32 = *(uint32_t *)(v31 + 8);
    v33 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v33 + 102) |= 4u;
    *(uint32_t *)(v33 + 64) = v32;
    v34 = *(uint32_t *)(a3 + 44);
    v4 = v34 == 0;
    v35 = v16 + v34;
    v36 = 0;
    if ( !v4 )
      v36 = v35;
    v37 = *(uint32_t *)(v36 + 12);
    v38 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v38 + 102) |= 8u;
    *(uint32_t *)(v38 + 72) = v37;
    v39 = *(uint32_t *)(a3 + 44);
    v4 = v39 == 0;
    v40 = v16 + v39;
    v41 = 0;
    if ( !v4 )
      v41 = v40;
    v42 = *(uint32_t *)(v41 + 16);
    v43 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v43 + 102) |= 8u;
    *(uint32_t *)(v43 + 76) = v42;
    v44 = *(uint32_t *)(a3 + 44);
    v45 = v44 + v16;
    if ( v44 != 0 )
      v19 = v45;
    v46 = *(uint32_t *)(v19 + 20);
    v47 = *((uint32_t *)a1 + 66);
    *(uint8_t *)(v47 + 102) |= 8u;
    *(uint32_t *)(v47 + 80) = v46;
  }

// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
else if (v13 == 3)
{
    *(uint16_t *)(*((uint32_t *)a1 + 66) + 100) = 2;
    v14 = *((float **)a1 + 66);
    v14[5] = v12;
    v14[6] = v11;
    v14[7] = v8;
    v14[8] = v7;
  }

  glitch::scene::CLightSceneNode::doLightRecalc(a1);
  *(uint16_t *)(*((uint32_t *)a1 + 66) + 104) = *(uint16_t *)(a3 + 20);
  *(uint32_t *)(*((uint32_t *)a1 + 66) + 108) = *(uint32_t *)(a3 + 24);
  *(uint8_t *)(*((uint32_t *)a1 + 66) + 106) = *(uint8_t *)(a3 + 22);
  *(uint32_t *)(*((uint32_t *)a1 + 66) + 112) = *(uint32_t *)(a3 + 28);
  *(uint32_t *)(*((uint32_t *)a1 + 66) + 116) = *(uint32_t *)(a3 + 32);
  *(uint8_t *)(*((uint32_t *)a1 + 66) + 107) = *(uint8_t *)(a3 + 23);
  *(uint32_t *)(*((uint32_t *)a1 + 66) + 120) = *(uint32_t *)(a3 + 36);
  result = *((uint32_t *)a1 + 66);
  *(uint32_t *)(result + 124) = *(uint32_t *)(a3 + 40);
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::collada::CLightSceneNode::getLightID  (binary VA: 0xd4f0c0)
// Original: glitch::collada::CLightSceneNode::getLightID
// ----------------------------------------------------------------------------
int glitch::collada::CLightSceneNode::getLightID(glitch::collada::CLightSceneNode::Self *self)
{
  return *((uint32_t *)self + 81);
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::CLODMeshSceneNode::updateLOD  (binary VA: 0xd4f0d0)
// Original: glitch::collada::CLODMeshSceneNode::updateLOD
// ----------------------------------------------------------------------------
uint32_t * glitch::collada::CLODMeshSceneNode::updateLOD(glitch::collada::CLODMeshSceneNode::Self *self)
{
  uint32_t *result;
  int v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint32_t *_g4_t_v11;
  typedef int (*_g4_t_v12)(int, uint32_t **, int, int, int);
  typedef int _g4_t_i;
  typedef uint32_t *_g4_t_v14;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v10)) > _g4_s2 ? (4u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v11)) > _g4_s3 ? (8u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v12)) > _g4_s4 ? (12u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_i)) > _g4_s5 ? (12u + sizeof(_g4_t_i)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v14)) > _g4_s6 ? (16u + sizeof(_g4_t_v14)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);

  result = (uint32_t *)(glitch::os::Timer::TickCount);
  v2 = glitch::os::Timer::TickCount[0];
  if ( *((uint32_t *)self + 71) != glitch::os::Timer::TickCount[0] )
  {
    v14 = *(uint32_t **)(*((uint32_t *)self + 58) + 228);
    if ( v14 != nullptr )
    {
      sub_8B1B00((uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 16) + 4));
      v12 = *(int (**)(int, uint32_t **, int, int, int))(**((uint32_t **)self + 69) + 12);
      v9 = *((uint32_t *)self + 69);
      v8 = *((uint32_t *)self + 70);
      v3 = G4_VCALL<int>(self, 64);
      v4 = v12(v9, &v14, v3, v8, -1082130432);
      if ( v14 != nullptr )
      {
        v10 = v4;
        sub_5459C0((uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 16)));
        v4 = v10;
      }
    }
    else
    {
      v4 = *((uint32_t *)self + 70);
    }
    v5 = *((uint32_t *)self + 58);
    *((uint8_t *)self + 288) = *((uint32_t *)self + 70) != v4;
    *((uint32_t *)self + 70) = v4;
    *((uint32_t *)self + 71) = v2;
    result = *((uint32_t **)self + 52);
    v6 = *(int **)(v5 + 32);
    v11 = result;
    for ( i = v5; v6 != *(int **)(i + 36); result = (uint32_t *)i )
    {
      v7 = *v6++;
      G4_VCALL<void>(v7, 24, v11, self);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::CLODMeshSceneNode::onAnimate  (binary VA: 0xd4f210)
// Original: glitch::collada::CLODMeshSceneNode::onAnimate
// ----------------------------------------------------------------------------
int glitch::collada::CLODMeshSceneNode::onAnimate(volatile int32_t **self, float a2)
{
  int result;
  volatile int32_t **i;
  volatile int32_t *v4;
  volatile int32_t *v5;

  glitch::collada::CLODMeshSceneNode::updateLOD((glitch::collada::CLODMeshSceneNode::Self *)self);
  result = (int)(uintptr_t)&(*(self + 79))[3 * (uint32_t)(uintptr_t)*(self + 70)];
  for ( i = *(volatile int32_t ***)result;
        i != *(volatile int32_t ***)(result + 4);
        result = (int)(uintptr_t)&(*(self + 79))[3 * (uint32_t)(uintptr_t)*(self + 70)] )
  {
    v4 = *i;
    if ( *i != nullptr )
      __sync_add_and_fetch(v4 + 1, 1u);
    v5 = *(self + 66);
    *(self + 66) = v4;
    if ( v5 != nullptr )
      sub_5459C0(v5);
    glitch::collada::CMeshSceneNode::onAnimate((glitch::collada::CMeshSceneNode::Self *)self, a2);
    ++i;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::CMeshSceneNode::Construct  (binary VA: 0xd4f2b0)
// Original: glitch::collada::CMeshSceneNode::CMeshSceneNode
// ----------------------------------------------------------------------------
int glitch::collada::CMeshSceneNode::Construct(glitch::IObject::Self *a1, int *a2, int *a3, int a4, int a5, int a6, int a7, int a8)
{
  int v8;
  int v9;
  bool v10;

  glitch::scene::IMeshSceneNode::Construct(a1, a2 + 1, a5, (float *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (float *)(uintptr_t)(a8));
  v8 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v8 - 12)) = a2[7];
  *(uint32_t *)((char *)a1 + *(uint32_t *)(*(uint32_t *)a1 - 16)) = a2[8];
  *((uint32_t *)a1 + 65) = a4;
  v9 = *a3;
  v10 = *a3 == 0;
  *((uint32_t *)a1 + 66) = *a3;
  if ( !v10 )
    sub_8B1B00((volatile int32_t *)(v9 + 4));
  *((uint32_t *)a1 + 67) = -1;
  return glitch::collada::CMeshSceneNode::setAutomaticCulling((int)(uintptr_t)a1, 0, 2);
}



// Hand port of x86 0xd1d200 _ZN6glitch7collada2ps10CBoxDomainC2EPfS3_S3_
glitch::collada::ps::CBoxDomain::Self *glitch::collada::ps::CBoxDomain::Construct(
        glitch::collada::ps::CBoxDomain::Self *self, float *a2, float *a3, float *a4)
{
  uint32_t *p = (uint32_t *)self;
  p[0] = (uint32_t)(uintptr_t)&off_20706C8;
  p[1] = (uint32_t)(uintptr_t)a2;
  p[2] = (uint32_t)(uintptr_t)a3;
  p[3] = (uint32_t)(uintptr_t)a4;
  for (int i = 4; i <= 24; ++i) p[i] = 0;
  glitch::collada::ps::CBoxDomain::update(self);
  return self;
}
