#include "Core/Utils/DecompTypes.h"
#include "TU23_MenuControllerPart3.h"










// recovered bodies (sources/Recovered)
extern "C" void g4r_be7c70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_be0440(void);
extern "C" void g4r_be1b20(void);
extern "C" void g4r_be2300(void);
extern "C" void g4r_be4cb0(void);
extern "C" void g4r_be5c70(void);
extern "C" void g4r_be6540(void);
extern "C" void g4r_be7650(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_be0440(void);
extern "C" void g4r_be1b20(void);
extern "C" void g4r_be2300(void);
extern "C" void g4r_be4cb0(void);
extern "C" void g4r_be5c70(void);
extern "C" void g4r_be6540(void);
extern "C" void g4r_be7650(void);

// ----------------------------------------------------------------------------
// Function: sub_BE0250  (binary VA: 0xbe0250)
// Original: sub_BE0250
// ----------------------------------------------------------------------------
int sub_BE0250()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE658);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE658, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE65C), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE65C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE660), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE660, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE664), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE664, &unk_20D1280);
  dword_20DE668 = 1056964608;
  dword_20DE66C = 1056964608;
  dword_20DE670 = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: sub_BE0350  (binary VA: 0xbe0350)
// Original: sub_BE0350
// ----------------------------------------------------------------------------
int sub_BE0350(int a1, unsigned int a2)
{
  int v3;
  uint32_t *v4;
  int v5;
  typedef uint8_t _g4_t_v7[36];
  typedef uint8_t _g4_t_v8[48];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v8)) > _g4_s1 ? (44u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 44u);

  v3 = sub_732CE0();
  v4 = (uint32_t *)sub_733A60(v3, a2);
  v5 = 0;
  if ( v4 != nullptr && *v4 != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v8, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v7, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), *(char **)(uintptr_t)a1, (gameswf::CharacterHandle::Self *)v8);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
    if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v7) != 0 )
    {
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
      return 1;
    }
    else
    {
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_BE0440  (binary VA: 0xbe0440)
// Original: sub_BE0440
// ----------------------------------------------------------------------------
void sub_BE0440(int a1, const char **a2, unsigned int a3, char a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_be0440)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_BE07F0  (binary VA: 0xbe07f0)
// Original: sub_BE07F0
// ----------------------------------------------------------------------------
char * sub_BE07F0(int a1, uint32_t *a2)
{
  uint32_t *src;
  int v4;
  char *result;
  unsigned int v6;
  size_t v7;
  char *v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  char *v14;
  int v16;
  int v17;
  int v18;
  char *v19;
  char *dest;

  src = *(uint32_t **)(a1 + 4);
  if ( src == *(uint32_t **)(a1 + 8) )
  {
    v6 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    v7 = 4;
    if ( v6 != 0 )
    {
      v7 = 0xFFFFFFFC;
      if ( v6 <= 2 * v6 && 2 * v6 <= 0x3FFFFFFF )
        v7 = 8 * v6;
    }
    v18 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    dest = (char *)opNew(v7);
    v8 = &dest[4 * v18];
    if ( v8 != nullptr )
      *(uint32_t *)v8 = *a2;
    v9 = 0;
    v10 = ((int32_t)((int)(uintptr_t)(src) - *(uint32_t *)a1)) >> 2;
    if ( v10 != 0 )
    {
      v17 = 4 * v10;
      memmove(dest, *(const void **)a1, 4 * v10);
      v9 = v17;
    }
    v11 = &dest[v9 + 4];
    v12 = 0;
    v13 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
    if ( v13 != 0 )
    {
      v16 = 4 * v13;
      v19 = v11;
      memmove(v11, src, 4 * v13);
      v11 = v19;
      v12 = v16;
    }
    v14 = &v11[v12];
    if ( *(uint32_t *)a1 != 0 )
      opDelete(*(void **)a1);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v14);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v7]);
    return dest;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *src = *a2;
      v4 = *(uint32_t *)(a1 + 4);
    }
    result = (char *)(v4 + 4);
    *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE0950  (binary VA: 0xbe0950)
// Original: sub_BE0950
// ----------------------------------------------------------------------------
void sub_BE0950(unsigned int **a1, unsigned int *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int *v5;
  unsigned int *v6;
  unsigned int v7;
  int v8;
  char *v9;
  unsigned int **v10;
  unsigned int *v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  char *v15;
  size_t v16;
  unsigned int *v17;
  unsigned int *v18;
  unsigned int *v19;
  bool v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  int v24;
  unsigned int v25;
  uint8_t *v26;
  unsigned int v27;
  size_t v28;
  size_t v29;
  unsigned int *v30;
  unsigned int v31;
  unsigned int v32;
  int v33;
  size_t v34;
  int v35;
  uint32_t *v36;
  unsigned int v37;
  char *v38;
  int v39;
  int v40;
  int v41;
  uint32_t *v42;
  unsigned int *v43;
  char *v44;
  int v45;
  int v46;
  unsigned int *v47;
  char *v48;
  int v49;
  int v50;
  void **v51;
  unsigned int v52;
  typedef unsigned int *_g4_t_v53;
  typedef unsigned int *_g4_t_v54;
  typedef unsigned int *_g4_t_v55;
  typedef unsigned int *_g4_t_v56;
  typedef unsigned int _g4_t_v57;
  typedef unsigned int *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef char *_g4_t_v60;
  typedef char *_g4_t_v61;
  typedef void *_g4_t_v62;
  typedef const void *_g4_t_v63;
  typedef char *_g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v68;
  typedef char *_g4_t_v69;
  typedef int _g4_t_v70;
  typedef const void *_g4_t_v71;
  typedef int _g4_t_v72;
  typedef char *_g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v76;
  typedef uint8_t *_g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef unsigned int *_g4_t_v81;
  typedef char *_g4_t_v82;
  typedef int _g4_t_v83;
  typedef const void *_g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef size_t _g4_t_v87;
  typedef char *_g4_t_v88;
  typedef char *_g4_t_v89;
  typedef unsigned int *_g4_t_v90;
  typedef char *_g4_t_v91;
  typedef char *_g4_t_v92;
  typedef char *_g4_t_v93;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v53)) > _g4_s0 ? (0u + sizeof(_g4_t_v53)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v54)) > _g4_s1 ? (8u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v55)) > _g4_s2 ? (8u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v56)) > _g4_s3 ? (8u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v57)) > _g4_s4 ? (8u + sizeof(_g4_t_v57)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v58)) > _g4_s5 ? (8u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v59)) > _g4_s6 ? (8u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v60)) > _g4_s7 ? (8u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v61)) > _g4_s8 ? (8u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v62)) > _g4_s9 ? (8u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v63)) > _g4_s10 ? (12u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v64)) > _g4_s11 ? (12u + sizeof(_g4_t_v64)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v65)) > _g4_s12 ? (12u + sizeof(_g4_t_v65)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v66)) > _g4_s13 ? (12u + sizeof(_g4_t_v66)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v68)) > _g4_s14 ? (24u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_v69)) > _g4_s15 ? (28u + sizeof(_g4_t_v69)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v70)) > _g4_s16 ? (28u + sizeof(_g4_t_v70)) : _g4_s16,
    _g4_s18 = (32u + sizeof(_g4_t_v71)) > _g4_s17 ? (32u + sizeof(_g4_t_v71)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v72)) > _g4_s18 ? (32u + sizeof(_g4_t_v72)) : _g4_s18,
    _g4_s20 = (32u + sizeof(_g4_t_v73)) > _g4_s19 ? (32u + sizeof(_g4_t_v73)) : _g4_s19,
    _g4_s21 = (32u + sizeof(_g4_t_v74)) > _g4_s20 ? (32u + sizeof(_g4_t_v74)) : _g4_s20,
    _g4_s22 = (36u + sizeof(_g4_t_v76)) > _g4_s21 ? (36u + sizeof(_g4_t_v76)) : _g4_s21,
    _g4_s23 = (36u + sizeof(_g4_t_v77)) > _g4_s22 ? (36u + sizeof(_g4_t_v77)) : _g4_s22,
    _g4_s24 = (36u + sizeof(_g4_t_v78)) > _g4_s23 ? (36u + sizeof(_g4_t_v78)) : _g4_s23,
    _g4_s25 = (40u + sizeof(_g4_t_v79)) > _g4_s24 ? (40u + sizeof(_g4_t_v79)) : _g4_s24,
    _g4_s26 = (40u + sizeof(_g4_t_v80)) > _g4_s25 ? (40u + sizeof(_g4_t_v80)) : _g4_s25,
    _g4_s27 = (40u + sizeof(_g4_t_v81)) > _g4_s26 ? (40u + sizeof(_g4_t_v81)) : _g4_s26,
    _g4_s28 = (40u + sizeof(_g4_t_v82)) > _g4_s27 ? (40u + sizeof(_g4_t_v82)) : _g4_s27,
    _g4_s29 = (40u + sizeof(_g4_t_v83)) > _g4_s28 ? (40u + sizeof(_g4_t_v83)) : _g4_s28,
    _g4_s30 = (40u + sizeof(_g4_t_v84)) > _g4_s29 ? (40u + sizeof(_g4_t_v84)) : _g4_s29,
    _g4_s31 = (40u + sizeof(_g4_t_v85)) > _g4_s30 ? (40u + sizeof(_g4_t_v85)) : _g4_s30,
    _g4_s32 = (40u + sizeof(_g4_t_v86)) > _g4_s31 ? (40u + sizeof(_g4_t_v86)) : _g4_s31,
    _g4_s33 = (44u + sizeof(_g4_t_v87)) > _g4_s32 ? (44u + sizeof(_g4_t_v87)) : _g4_s32,
    _g4_s34 = (44u + sizeof(_g4_t_v88)) > _g4_s33 ? (44u + sizeof(_g4_t_v88)) : _g4_s33,
    _g4_s35 = (44u + sizeof(_g4_t_v89)) > _g4_s34 ? (44u + sizeof(_g4_t_v89)) : _g4_s34,
    _g4_s36 = (44u + sizeof(_g4_t_v90)) > _g4_s35 ? (44u + sizeof(_g4_t_v90)) : _g4_s35,
    _g4_s37 = (48u + sizeof(_g4_t_v91)) > _g4_s36 ? (48u + sizeof(_g4_t_v91)) : _g4_s36,
    _g4_s38 = (52u + sizeof(_g4_t_v92)) > _g4_s37 ? (52u + sizeof(_g4_t_v92)) : _g4_s37,
    _g4_s39 = (56u + sizeof(_g4_t_v93)) > _g4_s38 ? (56u + sizeof(_g4_t_v93)) : _g4_s38
  };
  alignas(16) uint8_t _g4_sf[_g4_s39];
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 0u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 8u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 8u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 8u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 8u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 8u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 12u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 12u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 12u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 12u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 24u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 28u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 28u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 32u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 32u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 32u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 32u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 36u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 36u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 36u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 40u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 40u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 40u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 40u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 40u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 40u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 40u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 40u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 44u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 44u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 44u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 44u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 48u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 52u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 56u);

  v4 = a1[1];
  v5 = a4;
  v6 = a2;
  if ( v4 != a1[2] )
  {
    if ( v4 != nullptr )
    {
      v71 = (const void *)*(v4 - 3);
      v7 = (int)(*(v4 - 2) - (uint32_t)(uintptr_t)(v71)) >> 2;
      *v4 = 0;
      v8 = v7;
      v4[1] = 0;
      v4[2] = 0;
      if ( v7 != 0 )
      {
        if ( v7 > 0x3FFFFFFF )
          goto LABEL_105;
        v79 = 4 * v7;
        v9 = (char *)opNew(4 * v7);
        v71 = (const void *)*(v4 - 3);
        v5 = a4;
        v8 = (int)(*(v4 - 2) - (uint32_t)(uintptr_t)(v71)) >> 2;
        v87 = 4 * v8;
      }
      else
      {
        v87 = 0;
        v79 = 0;
        v9 = nullptr;
      }
      *v4 = (unsigned int)(uintptr_t)(v9);
      v4[1] = (unsigned int)(uintptr_t)(v9);
      v4[2] = (unsigned int)(uintptr_t)(&v9[v79]);
      if ( v8 != 0 )
      {
        v56 = v5;
        memmove(v9, v71, v87);
        v5 = v56;
      }
      v4[1] = (unsigned int)(uintptr_t)(&v9[v87]);
      v10 = a1;
      v11 = a1[1];
    }
    else
    {
      v11 = nullptr;
      v10 = a1;
    }
    v91 = nullptr;
    v10[1] = v11 + 3;
    a3 = *v5;
    v12 = v5[1];
    v92 = nullptr;
    v93 = nullptr;
    v13 = (int)(v12 - a3) >> 2;
    v14 = v13;
    if ( v13 != 0 )
    {
      if ( v13 > 0x3FFFFFFF )
        goto LABEL_105;
      v54 = v5;
      v80 = 4 * v13;
      v15 = (char *)opNew(4 * v13);
      a3 = *v54;
      v14 = (int)(v54[1] - *v54) >> 2;
      v16 = 4 * v14;
    }
    else
    {
      v16 = 0;
      v80 = 0;
      v15 = nullptr;
    }
    v91 = v15;
    v92 = v15;
    v93 = &v15[v80];
    if ( v14 != 0 )
      memmove(v15, (const void *)a3, v16);
    v92 = &v15[v16];
    v81 = a1[1];
    v76 = -1431655765 * (v81 - 6 - a2);
    if ( v76 > 0 )
    {
      v17 = v81 - 3;
      v53 = v81 - 8;
      do
      {
        v17 -= 3;
        a3 = *(v17 - 3);
        v5 = (unsigned int *)*v17;
        v21 = (int)(*(v17 - 2) - a3) >> 2;
        if ( v21 > (int)(v17[2] - *v17) >> 2 )
        {
          if ( v21 != 0 )
          {
            if ( v21 > 0x3FFFFFFF )
              goto LABEL_105;
            v63 = (const void *)*(v17 - 3);
            v70 = 4 * v21;
            v73 = (char *)opNew(4 * v21);
            memmove(v73, v63, 4 * v21);
          }
          else
          {
            v70 = 0;
            v73 = nullptr;
          }
          v24 = (char *)v17 - (char *)v81;
          v18 = v81 - 6;
          if ( *v17 != 0 )
          {
            opDelete((void *)*v17);
            v18 = v81 - 6;
            v24 = (char *)v17 - (char *)v81;
          }
          v19 = (unsigned int *)&v73[v70];
          *(unsigned int *)((char *)v18 + v24 + 24) = (unsigned int)(uintptr_t)(v73);
          *(unsigned int *)((char *)v18 + v24 + 32) = (unsigned int)(uintptr_t)(&v73[v70]);
        }
        else
        {
          v22 = (int)(v17[1] - (uint32_t)(uintptr_t)(v5)) >> 2;
          if ( v21 <= v22 )
          {
            if ( v21 != 0 )
            {
              v28 = 4 * v21;
              memmove((void *)*v17, (const void *)a3, v28);
              v18 = v81 - 6;
              v19 = (unsigned int *)(*v17 + v28);
            }
            else
            {
              v18 = v81 - 6;
              v19 = (unsigned int *)*v17;
            }
          }
          else
          {
            v72 = (char *)v17 - (char *)v81;
            v18 = v81 - 6;
            v69 = (char *)*(v53 - 1);
            v88 = &v69[4 * v22];
            if ( v22 != 0 )
            {
              memmove((void *)*v17, v69, 4 * v22);
              v18 = v81 - 6;
              v88 = (char *)(*(v53 - 1) + ((v17[1] - *v17) & 0xFFFFFFFC));
            }
            v23 = (int)(*v53 - (uint32_t)(uintptr_t)(v88)) >> 2;
            if ( v23 != 0 )
            {
              v55 = v18;
              memmove(*(void **)((char *)v18 + v72 + 28), v88, 4 * v23);
              v18 = v55;
              v19 = (unsigned int *)(*(unsigned int *)((char *)v55 + v72 + 24) + 4 * v21);
            }
            else
            {
              v19 = (unsigned int *)(*(unsigned int *)((char *)v18 + v72 + 24) + 4 * v21);
            }
          }
        }
        v53 -= 3;
        v20 = v76-- == 1;
        *(unsigned int *)((char *)v18  + ((uintptr_t)((char *)v17) - (uintptr_t)(char *)(v81)) + 28) = (unsigned int)(uintptr_t)(v19);
      }
      while ( !v20 );
      v15 = v91;
    }
    if ( a2 == (unsigned int *)&v91 )
      goto LABEL_38;
    v5 = a2;
    v89 = v92;
    v25 = (v92 - v15) >> 2;
    v26 = (uint8_t *)*a2;
    a3 = (int)(a2[2] - *a2) >> 2;
    if ( v25 <= a3 )
    {
      v77 = (uint8_t *)a2[1];
      v27 = (v77 - v26) >> 2;
      if ( v25 > v27 )
      {
        v82 = &v15[4 * v27];
        if ( v27 != 0 )
        {
          memmove(v26, v15, 4 * v27);
          v77 = (uint8_t *)a2[1];
          v26 = (uint8_t *)*a2;
          v82 = &v15[(unsigned int)(uintptr_t)(&v77[-*a2]) & 0xFFFFFFFC];
        }
        if ( (v89 - v82) >> 2 == 0 )
        {
          a2[1] = (unsigned int)(uintptr_t)(&v26[4 * v25]);
LABEL_38:
          if ( v15 != nullptr )
            opDelete(v15);
          return;
        }
        memmove(v77, v82, 4 * ((v89 - v82) >> 2));
        v26 = (uint8_t *)(*a2 + 4 * v25);
      }
      else if ( v25 != 0 )
      {
        v29 = 4 * v25;
        memmove(v26, v15, v29);
        v26 = (uint8_t *)(v29 + *a2);
      }
      a2[1] = (unsigned int)(uintptr_t)(v26);
      goto LABEL_38;
    }
    if ( v25 == 0 )
    {
      v78 = 0;
      v52 = 0;
      goto LABEL_52;
    }
    if ( v25 <= 0x3FFFFFFF )
    {
      v78 = 4 * v25;
      v62 = (void *)opNew(4 * v25);
      memmove(v62, v15, 4 * v25);
      v52 = (unsigned int)(uintptr_t)(v62);
LABEL_52:
      if ( *a2 != 0 )
      {
        v57 = v52;
        opDelete((void *)*a2);
        v52 = v57;
      }
      *a2 = v52;
      a2[2] = v52 + v78;
      a2[1] = v52 + v78;
      goto LABEL_38;
    }
LABEL_105:
    sub_18FFEE0(a3, v5);
  }
  v30 = *a1;
  v31 = -1431655765 * (v4 - v30);
  if ( v31 == 0 )
  {
    v32 = 1;
    v35 = -1431655765 * (a2 - v30);
    goto LABEL_101;
  }
  v32 = 2 * v31;
  if ( v31 > 2 * v31 || v32 > 0x15555555 )
  {
    v68 = 357913941;
    v33 = (char *)a2 - (char *)v30;
    v34 = 0xFFFFFFFC;
    v35 = -1431655765 * (v33 >> 2);
LABEL_59:
    v74 = opNew(v34);
    v5 = a4;
    a3 = v74;
    goto LABEL_60;
  }
  v35 = -1431655765 * (a2 - v30);
  if ( v32 != 0 )
  {
LABEL_101:
    v34 = 12 * v32;
    v68 = v32;
    goto LABEL_59;
  }
  v74 = 0;
  v68 = 0;
  a3 = 0;
LABEL_60:
  v36 = (uint32_t *)(a3 + 12 * v35);
  if ( v36 != nullptr )
  {
    v37 = (int)(v5[1] - *v5) >> 2;
    *v36 = 0;
    v36[1] = 0;
    v36[2] = 0;
    if ( v37 != 0 )
    {
      if ( v37 > 0x3FFFFFFF )
        goto LABEL_105;
      v58 = v5;
      v83 = 4 * v37;
      v38 = (char *)opNew(4 * v37);
      v5 = v58;
    }
    else
    {
      v83 = 0;
      v38 = nullptr;
    }
    *v36 = (uint32_t)(uintptr_t)(v38);
    v36[1] = (uint32_t)(uintptr_t)(v38);
    v36[2] = (uint32_t)(uintptr_t)(&v38[v83]);
    v84 = (const void *)*v5;
    v39 = v5[1] - *v5;
    v40 = 0;
    v41 = v39 >> 2;
    if ( v41 != 0 )
    {
      v59 = 4 * v41;
      v64 = v38;
      memmove(v38, v84, 4 * v41);
      v38 = v64;
      v40 = v59;
    }
    v36[1] = (uint32_t)(uintptr_t)(&v38[v40]);
  }
  v42 = (uint32_t *)v74;
  v5 = *a1;
  if ( a2 != *a1 )
  {
    v43 = *a1;
    do
    {
      if ( v42 != nullptr )
      {
        a3 = (int)(v43[1] - *v43) >> 2;
        *v42 = 0;
        v42[1] = 0;
        v42[2] = 0;
        if ( a3 != 0 )
        {
          if ( a3 > 0x3FFFFFFF )
            goto LABEL_105;
          v65 = 4 * a3;
          v44 = (char *)opNew(4 * a3);
          v45 = v65;
        }
        else
        {
          v45 = 0;
          v44 = nullptr;
        }
        *v42 = (uint32_t)(uintptr_t)(v44);
        v42[1] = (uint32_t)(uintptr_t)(v44);
        v42[2] = (uint32_t)(uintptr_t)(&v44[v45]);
        v85 = 0;
        v46 = (int)(v43[1] - *v43) >> 2;
        if ( v46 != 0 )
        {
          v60 = v44;
          v85 = 4 * v46;
          memmove(v44, (const void *)*v43, 4 * v46);
          v44 = v60;
        }
        v5 = (unsigned int *)&v44[v85];
        v42[1] = (uint32_t)(uintptr_t)(v5);
      }
      v43 += 3;
      v42 += 3;
    }
    while ( a2 != v43 );
    v6 = a2;
  }
  v47 = v42 + 3;
  v90 = a1[1];
  if ( a2 != v90 )
  {
    do
    {
      if ( v47 != nullptr )
      {
        a3 = (int)(v6[1] - *v6) >> 2;
        *v47 = 0;
        v47[1] = 0;
        v47[2] = 0;
        if ( a3 != 0 )
        {
          if ( a3 > 0x3FFFFFFF )
            goto LABEL_105;
          v66 = 4 * a3;
          v48 = (char *)opNew(4 * a3);
          v49 = v66;
        }
        else
        {
          v49 = 0;
          v48 = nullptr;
        }
        *v47 = (unsigned int)(uintptr_t)(v48);
        v47[1] = (unsigned int)(uintptr_t)(v48);
        v47[2] = (unsigned int)(uintptr_t)(&v48[v49]);
        v86 = 0;
        v50 = (int)(v6[1] - *v6) >> 2;
        if ( v50 != 0 )
        {
          v61 = v48;
          v86 = 4 * v50;
          memmove(v48, (const void *)*v6, 4 * v50);
          v48 = v61;
        }
        v5 = (unsigned int *)&v48[v86];
        v47[1] = (unsigned int)(uintptr_t)(v5);
      }
      v6 += 3;
      v47 += 3;
    }
    while ( v90 != v6 );
    v90 = a1[1];
  }
  v51 = (void **)*a1;
  if ( *a1 != v90 )
  {
    do
    {
      if ( *v51 != nullptr )
        opDelete(*v51);
      v51 += 3;
    }
    while ( v51 != (void **)v90 );
    v51 = (void **)*a1;
  }
  if ( v51 != nullptr )
    opDelete(v51);
  *a1 = (unsigned int *)v74;
  a1[1] = v47;
  a1[2] = (unsigned int *)(v74 + 12 * v68);
}

// ----------------------------------------------------------------------------
// Function: sub_BE12A0  (binary VA: 0xbe12a0)
// Original: sub_BE12A0
// ----------------------------------------------------------------------------
int sub_BE12A0(int a1)
{
  int v1;
  int v2;
  gameswf::CharacterHandle::Self *v3;
  int v4;
  char v5;
  int v6;
  gameswf::Self *v7;
  char *v8;
  gameswf::Self *v9;
  int v10;
  unsigned int v11;
  int result;
  char v13;
  int v14;
  int v15;
  int v16;
  int v17;
  typedef const char *_g4_t_v18;
  typedef gameswf::CharacterHandle::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint16_t *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef char _g4_t_v25;
  typedef char _g4_t_v26;
  typedef char *_g4_t_v27;
  typedef gameswf::Self *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef char _g4_t_v30;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v18)) > _g4_s0 ? (12u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v19)) > _g4_s1 ? (32u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v20)) > _g4_s2 ? (36u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v21)) > _g4_s3 ? (40u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v22)) > _g4_s4 ? (48u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v23)) > _g4_s5 ? (52u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v24)) > _g4_s6 ? (56u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v25)) > _g4_s7 ? (60u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (61u + sizeof(_g4_t_v26)) > _g4_s8 ? (61u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v27)) > _g4_s9 ? (64u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v28)) > _g4_s10 ? (72u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v29)) > _g4_s11 ? (76u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v30)) > _g4_s12 ? (80u + sizeof(_g4_t_v30)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 52u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 61u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 72u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 76u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 80u);

  v1 = sub_5BC940();
  v2 = v1;
  v3 = (gameswf::CharacterHandle::Self *)(a1 + 40);
  if ( v1 != 0 )
  {
    v19 = (gameswf::CharacterHandle::Self *)(v1 + 156);
    if ( gameswf::CharacterHandle::getPlayer((gameswf::CharacterHandle::Self *)(v1 + 156)) != 0
      && (uint8_t)gameswf::CharacterHandle::isValid(v19) != 0 )
    {
      v22 = *(uint32_t *)(v2 + 156);
      v23 = *(uint16_t **)(v2 + 160);
      if ( v23 != nullptr )
        ++*v23;
      v4 = *(uint32_t *)(v2 + 164);
      v25 = 1;
      v24 = v4;
      v26 = 0;
      v5 = *(uint8_t *)(v2 + 168);
      if ( v5 == -1 )
        v6 = *(uint32_t *)(v2 + 172) - 1;
      else
        v6 = v5 - 1;
      gameswf::String::resize((gameswf::String::Self *)&v25, v6);
      v7 = (gameswf::Self *)(v2 + 169);
      if ( *(uint8_t *)(v2 + 168) == 0xFF )
        v7 = *(gameswf::Self **)(v2 + 180);
      if ( v25 == -1 )
      {
        v8 = v27;
        v9 = v28;
      }
      else
      {
        v8 = (char *)v25;
        v9 = (gameswf::Self *)&v26;
      }
      gameswf::Strcpy_s(v9, v8, v7, v18);
      v21 = *(uint32_t *)(v2 + 184);
      if ( (uint8_t *)(v21 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
      {
        v13 = *(uint8_t *)(v2 + 168);
        if ( v13 == -1 )
        {
          v14 = *(uint32_t *)(v2 + 180);
          v15 = *(uint32_t *)(v2 + 172) - 1;
        }
        else
        {
          v14 = v2 + 169;
          v15 = v13 - 1;
        }
        v10 = 5381;
        if ( v15 > 0 )
        {
          v20 = v2;
          do
          {
            --v15;
            v16 = 33 * v10;
            v17 = *(uint8_t *)(v14 + v15) + 32;
            if ( (uint8_t)(*(uint8_t *)(v14 + v15) - 65) > 0x19u )
              v17 = *(uint8_t *)(v14 + v15);
            v10 = v16 ^ v17;
          }
          while ( v15 != 0 );
          v2 = v20;
          v10 = v10 << 9 >> 9;
        }
        *(uint32_t *)(v2 + 184) = v10 & 0x7FFFFF | v21 & 0xFF800000;
      }
      else
      {
        v10 = v21 << 9 >> 9;
      }
      v11 = v10 & 0x7FFFFF | v29 & 0xFF800000;
      v3 = (gameswf::CharacterHandle::Self *)(a1 + 40);
      LOWORD(v29) = v10;
      BYTE2(v29) = BYTE2(v11) & 0x7F;
      HIBYTE(v29) = HIBYTE(v11) | 1;
      v30 = *(uint8_t *)(v2 + 188);
      gameswf::CharacterHandle::opAssign(a1 + 40, (gameswf::CharacterHandle::Self *)&v22);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)&v22);
    }
  }
  result = gameswf::CharacterHandle::isValid(v3);
  if ( (uint8_t)result != 0 )
    return gameswf::CharacterHandle::gotoAndStop(v3, "invis");
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE1500  (binary VA: 0xbe1500)
// Original: sub_BE1500
// ----------------------------------------------------------------------------
void sub_BE1500()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_BE1510  (binary VA: 0xbe1510)
// Original: sub_BE1510
// ----------------------------------------------------------------------------
unsigned int sub_BE1510(uint32_t *a1, int a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  unsigned int result;
  unsigned int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;

  v2 = a2 != 0 ? 2 : 0;
  v3 = (uint32_t *)a1[20];
  v4 = a1[21] - (uint32_t)(uintptr_t)(v3);
  a1[5] = v2;
  v5 = -1431655765 * (v4 >> 2);
  if ( v5 <= 4 )
    goto LABEL_42;
  v6 = v3[12];
  if ( (unsigned int)(v3[13] - v6) >> 2 != 0 )
  {
    v26 = 0;
    v7 = 0;
    while ( 1 )
    {
      *(uint32_t *)(*(uint32_t *)(v6 + 4 * v26) + 28) = v2;
      v3 = (uint32_t *)a1[20];
      v5 = -1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2);
      if ( v5 <= 4 )
        break;
      v6 = v3[12];
      v26 = ++v7;
      if ( v7 >= ((int32_t)(v3[13] - v6)) >> 2 )
        goto LABEL_7;
      v2 = a1[5];
    }
LABEL_42:
    sub_1900210("vector::_M_range_check");
  }
LABEL_7:
  if ( v5 == 5 )
    goto LABEL_42;
  v8 = v3[15];
  if ( (unsigned int)(v3[16] - v8) >> 2 != 0 )
  {
    v9 = 0;
    v27 = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(v8 + 4 * v9) + 28) = a1[5];
      v3 = (uint32_t *)a1[20];
      v5 = -1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2);
      if ( v5 <= 5 )
        goto LABEL_42;
      v8 = v3[15];
      v9 = ++v27;
    }
    while ( v27 < ((int32_t)(v3[16] - v8)) >> 2 );
  }
  if ( v5 == 6 )
    goto LABEL_42;
  v10 = v3[18];
  if ( (unsigned int)(v3[19] - v10) >> 2 != 0 )
  {
    v11 = 0;
    v28 = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(v10 + 4 * v11) + 28) = a1[5];
      v3 = (uint32_t *)a1[20];
      v5 = -1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2);
      if ( v5 <= 6 )
        goto LABEL_42;
      v10 = v3[18];
      v11 = ++v28;
    }
    while ( v28 < ((int32_t)(v3[19] - v10)) >> 2 );
  }
  if ( v5 == 7 )
    goto LABEL_42;
  v12 = v3[21];
  if ( (unsigned int)(v3[22] - v12) >> 2 != 0 )
  {
    v13 = 0;
    v29 = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(v12 + 4 * v13) + 28) = a1[5];
      v3 = (uint32_t *)a1[20];
      v5 = -1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2);
      if ( v5 <= 7 )
        goto LABEL_42;
      v12 = v3[21];
      v13 = ++v29;
    }
    while ( v29 < ((int32_t)(v3[22] - v12)) >> 2 );
  }
  if ( v5 <= 0xA )
    goto LABEL_42;
  v14 = v3[30];
  if ( (unsigned int)(v3[31] - v14) >> 2 != 0 )
  {
    v15 = 0;
    v30 = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(v14 + 4 * v15) + 28) = a1[5];
      v3 = (uint32_t *)a1[20];
      v5 = -1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2);
      if ( v5 <= 0xA )
        goto LABEL_42;
      v14 = v3[30];
      v15 = ++v30;
    }
    while ( v30 < ((int32_t)(v3[31] - v14)) >> 2 );
  }
  if ( v5 <= 0xC )
    goto LABEL_42;
  v16 = v3[36];
  if ( (unsigned int)(v3[37] - v16) >> 2 != 0 )
  {
    v17 = 0;
    v31 = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(v16 + 4 * v17) + 28) = a1[5];
      v3 = (uint32_t *)a1[20];
      v5 = -1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2);
      if ( v5 <= 0xC )
        goto LABEL_42;
      v16 = v3[36];
      v17 = ++v31;
    }
    while ( v31 < ((int32_t)(v3[37] - v16)) >> 2 );
  }
  if ( v5 <= 0x15 )
    goto LABEL_42;
  v18 = v3[63];
  if ( (unsigned int)(v3[64] - v18) >> 2 != 0 )
  {
    v19 = 0;
    v20 = 0;
    do
    {
      *(uint32_t *)(*(uint32_t *)(v18 + 4 * v19) + 28) = a1[5];
      v3 = (uint32_t *)a1[20];
      if ( (unsigned int)(-1431655765 * (((int32_t)(a1[21] - (int)(uintptr_t)(v3))) >> 2)) <= 0x15 )
        goto LABEL_42;
      v18 = v3[63];
      v19 = ++v20;
    }
    while ( v20 < ((int32_t)(v3[64] - v18)) >> 2 );
  }
  v21 = v3[57];
  result = (unsigned int)(v3[58] - v21) >> 2;
  if ( result != 0 )
  {
    v23 = 0;
    v24 = 0;
    while ( 1 )
    {
      *(uint32_t *)(*(uint32_t *)(v21 + 4 * v23) + 28) = a1[5];
      v25 = a1[20];
      if ( (unsigned int)(-1431655765 * (((int32_t)(a1[21] - v25)) >> 2)) <= 0x13 )
        break;
      v21 = *(uint32_t *)(v25 + 228);
      ++v24;
      result = ((int32_t)(*(uint32_t *)(v25 + 232) - v21)) >> 2;
      v23 = v24;
      if ( v24 >= result )
        return result;
    }
    goto LABEL_42;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE1840  (binary VA: 0xbe1840)
// Original: sub_BE1840
// ----------------------------------------------------------------------------
int sub_BE1840(uint32_t *a1)
{
  void **v1;
  void **v2;

  v1 = (void **)a1[21];
  v2 = (void **)a1[20];
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        opDelete(*v2);
      v2 += 3;
    }
    while ( v1 != v2 );
    v2 = (void **)a1[20];
  }
  if ( v2 != nullptr )
    opDelete(v2);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)(a1 + 10));
  return ((g4_std::string::Destroy(a1 + 3)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_BE18B0  (binary VA: 0xbe18b0)
// Original: sub_BE18B0
// ----------------------------------------------------------------------------
int sub_BE18B0(int a1, int a2, int a3)
{
  int result;
  uint32_t *v4;
  float v5; // xmm0_4
  float v6; // xmm0_4
  glf::InputManager::Self *InputMgr;
  int Gamepad;
  float v9; // xmm0_4
  glf::InputManager::Self *v10;
  int v11;
  glf::InputManager::Self *v12;
  int v13;
  uint32_t *v14;
  float v15; // xmm0_4
  float v16; // xmm0_4
  glf::InputManager::Self *v17;
  int v18;
  glf::Self *v19;
  glf::Self *v20;
  glf::Self *v21;
  float v22;
  float v23;
  float v24;
  float v25;

  result = a3;
  if ( a3 == 1 )
  {
    v4 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v5 = (double)((int32_t)(v4[7] - v4[5])) * 0.5;
    v22 = v5;
    v6 = (double)((int32_t)(v4[8] - v4[6])) * 0.5;
    v25 = (float)(int)v6;
    InputMgr = (glf::InputManager::Self *)glf::GetInputMgr(v19);
    Gamepad = glf::InputManager::GetGamepad(InputMgr, 0);
    glf::Gamepad::RaiseTouchEvent(Gamepad, 0, 216, 4, (float)(int)v22, COERCE_FLOAT(LODWORD(v25)), 1);
    v9 = v22 - 80.0;
LABEL_5:
    v23 = (float)(int)v9;
    v10 = (glf::InputManager::Self *)glf::GetInputMgr(v20);
    v11 = glf::InputManager::GetGamepad(v10, 0);
    glf::Gamepad::RaiseTouchEvent(v11, 0, 217, 4, COERCE_FLOAT(LODWORD(v23)), COERCE_FLOAT(LODWORD(v25)), 1);
    v12 = (glf::InputManager::Self *)glf::GetInputMgr(v21);
    v13 = glf::InputManager::GetGamepad(v12, 0);
    return glf::Gamepad::RaiseTouchEvent(v13, 0, 218, 4, COERCE_FLOAT(LODWORD(v23)), COERCE_FLOAT(LODWORD(v25)), 1);
  }
  if ( a3 == 3 )
  {
    v14 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v15 = (double)((int32_t)(v14[7] - v14[5])) * 0.5;
    v24 = v15;
    v16 = (double)((int32_t)(v14[8] - v14[6])) * 0.5;
    v25 = (float)(int)v16;
    v17 = (glf::InputManager::Self *)glf::GetInputMgr(v19);
    v18 = glf::InputManager::GetGamepad(v17, 0);
    glf::Gamepad::RaiseTouchEvent(v18, 0, 216, 4, (float)(int)v24, COERCE_FLOAT(LODWORD(v25)), 1);
    v9 = v24 + 80.0;
    goto LABEL_5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE1B20  (binary VA: 0xbe1b20)
// Original: sub_BE1B20
// ----------------------------------------------------------------------------
void sub_BE1B20(int a1, char a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_be1b20)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_BE2300  (binary VA: 0xbe2300)
// Original: sub_BE2300
// ----------------------------------------------------------------------------
void sub_BE2300(int a1, char a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_be2300)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_BE29E0  (binary VA: 0xbe29e0)
// Original: sub_BE29E0
// ----------------------------------------------------------------------------
int sub_BE29E0(int a1, int a2, int a3)
{
  int result;
  uint32_t *v4;
  glf::InputManager::Self *InputMgr;
  int Gamepad;
  glf::InputManager::Self *v7;
  int v8;
  glf::InputManager::Self *v9;
  int v10;
  glf::InputManager::Self *v11;
  int v12;
  glf::InputManager::Self *v13;
  int v14;
  glf::InputManager::Self *v15;
  int v16;
  uint32_t *v17;
  glf::InputManager::Self *v18;
  int v19;
  glf::InputManager::Self *v20;
  int v21;
  glf::InputManager::Self *v22;
  int v23;
  glf::InputManager::Self *v24;
  int v25;
  glf::InputManager::Self *v26;
  int v27;
  glf::Self *v28;
  glf::Self *v29;
  glf::Self *v30;
  glf::Self *v31;
  glf::Self *v32;
  glf::Self *v33;
  glf::Self *v34;
  glf::Self *v35;
  glf::Self *v36;
  glf::Self *v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;

  result = a3;
  if ( a3 == 1 )
  {
    v4 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v38 = (float)((int32_t)(v4[7] - v4[5]) / 2);
    v41 = (float)(int)(float)((int32_t)(v4[8] - v4[6]) / 2);
    InputMgr = (glf::InputManager::Self *)glf::GetInputMgr(v28);
    Gamepad = glf::InputManager::GetGamepad(InputMgr, 0);
    glf::Gamepad::RaiseTouchEvent(Gamepad, 0, 216, 4, (float)(int)(float)(v38 + 5.0), COERCE_FLOAT(LODWORD(v41)), 1);
    v7 = (glf::InputManager::Self *)glf::GetInputMgr(v29);
    v8 = glf::InputManager::GetGamepad(v7, 0);
    glf::Gamepad::RaiseTouchEvent(v8, 0, 216, 5, (float)(int)(float)(v38 - 5.0), COERCE_FLOAT(LODWORD(v41)), 1);
    v39 = (float)(int)v38;
    v9 = (glf::InputManager::Self *)glf::GetInputMgr(v30);
    v10 = glf::InputManager::GetGamepad(v9, 0);
    glf::Gamepad::RaiseTouchEvent(v10, 0, 217, 4, COERCE_FLOAT(LODWORD(v39)), COERCE_FLOAT(LODWORD(v41)), 1);
    v11 = (glf::InputManager::Self *)glf::GetInputMgr(v31);
    v12 = glf::InputManager::GetGamepad(v11, 0);
    glf::Gamepad::RaiseTouchEvent(v12, 0, 217, 5, COERCE_FLOAT(LODWORD(v39)), COERCE_FLOAT(LODWORD(v41)), 1);
    v13 = (glf::InputManager::Self *)glf::GetInputMgr(v32);
    v14 = glf::InputManager::GetGamepad(v13, 0);
    glf::Gamepad::RaiseTouchEvent(v14, 0, 218, 4, COERCE_FLOAT(LODWORD(v39)), COERCE_FLOAT(LODWORD(v41)), 1);
LABEL_5:
    v15 = (glf::InputManager::Self *)glf::GetInputMgr(v33);
    v16 = glf::InputManager::GetGamepad(v15, 0);
    return glf::Gamepad::RaiseTouchEvent(v16, 0, 218, 5, COERCE_FLOAT(LODWORD(v39)), COERCE_FLOAT(LODWORD(v41)), 1);
  }
  if ( a3 == 3 )
  {
    v17 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v40 = (float)((int32_t)(v17[7] - v17[5]) / 2);
    v41 = (float)(int)(float)((int32_t)(v17[8] - v17[6]) / 2);
    v42 = (float)(int)v40;
    v18 = (glf::InputManager::Self *)glf::GetInputMgr(v28);
    v19 = glf::InputManager::GetGamepad(v18, 0);
    glf::Gamepad::RaiseTouchEvent(v19, 0, 216, 4, COERCE_FLOAT(LODWORD(v42)), COERCE_FLOAT(LODWORD(v41)), 1);
    v20 = (glf::InputManager::Self *)glf::GetInputMgr(v34);
    v21 = glf::InputManager::GetGamepad(v20, 0);
    glf::Gamepad::RaiseTouchEvent(v21, 0, 216, 5, COERCE_FLOAT(LODWORD(v42)), COERCE_FLOAT(LODWORD(v41)), 1);
    v43 = (float)(int)(float)(v40 + 5.0);
    v22 = (glf::InputManager::Self *)glf::GetInputMgr(v35);
    v23 = glf::InputManager::GetGamepad(v22, 0);
    glf::Gamepad::RaiseTouchEvent(v23, 0, 217, 4, COERCE_FLOAT(LODWORD(v43)), COERCE_FLOAT(LODWORD(v41)), 1);
    v39 = (float)(int)(float)(v40 - 5.0);
    v24 = (glf::InputManager::Self *)glf::GetInputMgr(v36);
    v25 = glf::InputManager::GetGamepad(v24, 0);
    glf::Gamepad::RaiseTouchEvent(v25, 0, 217, 5, COERCE_FLOAT(LODWORD(v39)), COERCE_FLOAT(LODWORD(v41)), 1);
    v26 = (glf::InputManager::Self *)glf::GetInputMgr(v37);
    v27 = glf::InputManager::GetGamepad(v26, 0);
    glf::Gamepad::RaiseTouchEvent(v27, 0, 218, 4, COERCE_FLOAT(LODWORD(v43)), COERCE_FLOAT(LODWORD(v41)), 1);
    goto LABEL_5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE2ED0  (binary VA: 0xbe2ed0)
// Original: sub_BE2ED0
// ----------------------------------------------------------------------------
void sub_BE2ED0(int a1, char a2, int a3)
{
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  glf::InputManager::Self *v8;
  int v9;
  uint32_t *v10;
  float v11; // xmm0_4
  float v12; // xmm0_4
  glf::InputManager::Self *v13;
  int v14;
  glf::InputManager::Self *v15;
  int v16;
  uint32_t *v17;
  float v18; // xmm0_4
  float v19; // xmm0_4
  glf::InputManager::Self *v20;
  int v21;
  glf::InputManager::Self *v22;
  int v23;
  uint32_t *v24;
  float v25; // xmm0_4
  float v26; // xmm0_4
  glf::InputManager::Self *InputMgr;
  int Gamepad;
  glf::InputManager::Self *v29;
  int v30;
  gameswf::RenderFX::Self *Player;
  gameswf::Root::Self *Root;
  int Character;
  uint32_t *v34;
  int v35;
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  glf::InputManager::Self *v39;
  int v40;
  glf::InputManager::Self *v41;
  int v42;
  typedef glf::Self *_g4_t_v43;
  typedef glf::Self *_g4_t_v44;
  typedef glf::Self *_g4_t_v45;
  typedef glf::Self *_g4_t_v46;
  typedef glf::Self *_g4_t_v47;
  typedef float _g4_t_v48;
  typedef double _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef uint8_t _g4_t_v57[8];
  typedef uint32_t _g4_t_v58[2];
  typedef uint8_t _g4_t_v59[36];
  typedef uint8_t _g4_t_v60[64];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v43)) > _g4_s0 ? (0u + sizeof(_g4_t_v43)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v44)) > _g4_s1 ? (0u + sizeof(_g4_t_v44)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v45)) > _g4_s2 ? (0u + sizeof(_g4_t_v45)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v46)) > _g4_s3 ? (0u + sizeof(_g4_t_v46)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v47)) > _g4_s4 ? (0u + sizeof(_g4_t_v47)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v48)) > _g4_s5 ? (44u + sizeof(_g4_t_v48)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v49)) > _g4_s6 ? (48u + sizeof(_g4_t_v49)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v50)) > _g4_s7 ? (64u + sizeof(_g4_t_v50)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v51)) > _g4_s8 ? (88u + sizeof(_g4_t_v51)) : _g4_s8,
    _g4_s10 = (88u + sizeof(_g4_t_v52)) > _g4_s9 ? (88u + sizeof(_g4_t_v52)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v53)) > _g4_s10 ? (88u + sizeof(_g4_t_v53)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v54)) > _g4_s11 ? (88u + sizeof(_g4_t_v54)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v55)) > _g4_s12 ? (92u + sizeof(_g4_t_v55)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v56)) > _g4_s13 ? (92u + sizeof(_g4_t_v56)) : _g4_s13,
    _g4_s15 = (104u + sizeof(_g4_t_v57)) > _g4_s14 ? (104u + sizeof(_g4_t_v57)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v58)) > _g4_s15 ? (112u + sizeof(_g4_t_v58)) : _g4_s15,
    _g4_s17 = (120u + sizeof(_g4_t_v59)) > _g4_s16 ? (120u + sizeof(_g4_t_v59)) : _g4_s16,
    _g4_s18 = (156u + sizeof(_g4_t_v60)) > _g4_s17 ? (156u + sizeof(_g4_t_v60)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 0u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 0u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 0u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 0u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 0u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 48u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 64u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 88u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 88u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 88u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 88u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 92u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 92u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 104u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 112u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 120u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 156u);

  v3 = sub_732CE0();
  v4 = (uint32_t *)sub_733A60(v3, 2);
  if ( v4 != nullptr && *v4 != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v60, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v59, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), (char *)"map_cursor", (gameswf::CharacterHandle::Self *)v60);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v60);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v59) != 0 )
    {
      gameswf::CharacterHandle::getWorldPosition((gameswf::CharacterHandle::Self *)v57, (gameswf::CharacterHandle::Self *)v59);
      Player = (gameswf::RenderFX::Self *)gameswf::CharacterHandle::getPlayer((gameswf::CharacterHandle::Self *)v59);
      Root = (gameswf::Root::Self *)gameswf::RenderFX::getRoot(Player);
      gameswf::Root::logicalToScreen(Root, (gameswf::Point::Self *)v57);
      Character = gameswf::CharacterHandle::getCharacter((gameswf::CharacterHandle::Self *)v59);
      G4_VCALL<void>(Character, 292);
      v34 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
      v50 = (float)((int32_t)(v34[8] - v34[6]) / 2);
      v49 = (double)((int32_t)(v34[7] - v34[5]) / 2);
      v35 = gameswf::CharacterHandle::getCharacter((gameswf::CharacterHandle::Self *)v59);
      v48 = ((long double (*)(int))*(uint32_t *)(*(uint32_t *)v35 + 292))(v35);
      *(float *)&v58[1] = v50;
      v36 = v49 - v48 * 3.5;
      *(float *)v58 = v36;
      gameswf::CharacterHandle::setPosition((gameswf::CharacterHandle::Self *)v59, (const gameswf::Point::Self *)v58);
      gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v59, (const char *)&off_1B58C1F);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v59);
  }
  if ( a3 == 2 )
  {
    v24 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v6 = v24[7] - v24[5];
    v7 = v24[8] - v24[6];
    if ( a2 == 0 )
      goto LABEL_11;
    v25 = (double)v7 * 0.5;
    v53 = v25;
    v26 = (double)v6 * 0.2;
    v55 = (float)(int)v26;
    InputMgr = (glf::InputManager::Self *)glf::GetInputMgr(v43);
    Gamepad = glf::InputManager::GetGamepad(InputMgr, 0);
    glf::Gamepad::RaiseTouchEvent(Gamepad, 0, 216, 4, COERCE_FLOAT(LODWORD(v55)), (float)(int)v53, 1);
    v29 = (glf::InputManager::Self *)glf::GetInputMgr(v46);
    v30 = glf::InputManager::GetGamepad(v29, 0);
    glf::Gamepad::RaiseTouchEvent(v30, 0, 217, 4, COERCE_FLOAT(LODWORD(v55)), (float)(int)(float)(v53 - 100.0), 1);
  }
  else if ( a3 <= 2 )
  {
    if ( a3 == 1 )
    {
      v17 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
      v6 = v17[7] - v17[5];
      v7 = v17[8] - v17[6];
      if ( a2 == 0 )
        goto LABEL_11;
      v18 = (double)v6 * 0.2;
      v52 = v18;
      v19 = (double)v7 * 0.5;
      v20 = (glf::InputManager::Self *)glf::GetInputMgr(v43);
      v21 = glf::InputManager::GetGamepad(v20, 0);
      glf::Gamepad::RaiseTouchEvent(v21, 0, 216, 4, (float)(int)v52, (float)(int)v19, 1);
      v22 = (glf::InputManager::Self *)glf::GetInputMgr(v45);
      v23 = glf::InputManager::GetGamepad(v22, 0);
      glf::Gamepad::RaiseTouchEvent(v23, 0, 217, 4, (float)(int)(float)(v52 - 100.0), (float)(int)v19, 1);
    }
  }
  else if ( a3 == 3 )
  {
    v10 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v6 = v10[7] - v10[5];
    v7 = v10[8] - v10[6];
    if ( a2 == 0 )
      goto LABEL_11;
    v11 = (double)v6 * 0.2;
    v51 = v11;
    v12 = (double)v7 * 0.5;
    v13 = (glf::InputManager::Self *)glf::GetInputMgr(v43);
    v14 = glf::InputManager::GetGamepad(v13, 0);
    glf::Gamepad::RaiseTouchEvent(v14, 0, 216, 4, (float)(int)v51, (float)(int)v12, 1);
    v15 = (glf::InputManager::Self *)glf::GetInputMgr(v44);
    v16 = glf::InputManager::GetGamepad(v15, 0);
    glf::Gamepad::RaiseTouchEvent(v16, 0, 217, 4, (float)(int)(float)(v51 + 100.0), (float)(int)v12, 1);
  }
  else if ( a3 == 4 )
  {
    v5 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v6 = v5[7] - v5[5];
    v7 = v5[8] - v5[6];
    if ( a2 == 0 )
    {
LABEL_11:
      v8 = (glf::InputManager::Self *)glf::GetInputMgr(v43);
      v9 = glf::InputManager::GetGamepad(v8, 0);
      glf::Gamepad::RaiseTouchEvent(v9, 0, 218, 4, (float)(v6 - 5), (float)(v7 - 5), 1);
      return;
    }
    v37 = (double)v7 * 0.5;
    v54 = v37;
    v38 = (double)v6 * 0.2;
    v56 = (float)(int)v38;
    v39 = (glf::InputManager::Self *)glf::GetInputMgr(v43);
    v40 = glf::InputManager::GetGamepad(v39, 0);
    glf::Gamepad::RaiseTouchEvent(v40, 0, 216, 4, COERCE_FLOAT(LODWORD(v56)), (float)(int)v54, 1);
    v41 = (glf::InputManager::Self *)glf::GetInputMgr(v47);
    v42 = glf::InputManager::GetGamepad(v41, 0);
    glf::Gamepad::RaiseTouchEvent(v42, 0, 217, 4, COERCE_FLOAT(LODWORD(v56)), (float)(int)(float)(v54 + 100.0), 1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_BE3560  (binary VA: 0xbe3560)
// Original: sub_BE3560
// ----------------------------------------------------------------------------
bool sub_BE3560(int a1)
{
  return g4_std::string::compare(a1 + 12, "menu_map") == 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BE35A0  (binary VA: 0xbe35a0)
// Original: sub_BE35A0
// ----------------------------------------------------------------------------
int sub_BE35A0(int a1, uint8_t a2, int a3)
{
  int v3;
  int result;
  typedef unsigned int _g4_t_v5;
  typedef unsigned int _g4_t_v6;
  typedef uint16_t _g4_t_v7[3];
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (22u + sizeof(_g4_t_v7)) > _g4_s2 ? (22u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v8)) > _g4_s3 ? (28u + sizeof(_g4_t_v8)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 22u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  v3 = a1 + 12;
  if ( g4_std::string::compare(a1 + 12, "menu_status") == 0 )
  {
    if ( a3 == 1 )
    {
      sub_BE18B0(a1, a2, 1);
    }
    else if ( a3 == 3 )
    {
      sub_BE18B0(a1, a2, 3);
    }
  }
  if ( g4_std::string::compare(v3, "menu_options_controls") == 0 )
  {
    if ( a3 == 1 )
    {
      v5 = *(uint32_t *)(a1 + 20);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7[1]), "controls_schemes_list.mc_btn_dec", (int)(uintptr_t)(v7));
      sub_BE0440(a1, (const char **)&v7[1], v5, a2);
      g4_std::string::Destroy(&v7[1]);
    }
    else if ( a3 == 3 )
    {
      v6 = *(uint32_t *)(a1 + 20);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), "controls_schemes_list.mc_btn_inc", (int)(uintptr_t)(v7) + 1);
      sub_BE0440(a1, (const char **)v8, v6, a2);
      g4_std::string::Destroy(v8);
    }
  }
  result = g4_std::string::compare(v3, "menu_map_2");
  if ( result == 0 || (result = g4_std::string::compare(v3, "menu_map")) == 0 )
  {
    if ( a3 == 1 )
    {
      return sub_BE29E0(a1, a2, 1);
    }
    else if ( a3 == 3 )
    {
      return sub_BE29E0(a1, a2, 3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE37B0  (binary VA: 0xbe37b0)
// Original: sub_BE37B0
// ----------------------------------------------------------------------------
void sub_BE37B0(int a1, const char *a2)
{
  unsigned int v2;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  typedef uint8_t _g4_t_v7[36];
  typedef uint8_t _g4_t_v8[36];
  typedef uint8_t _g4_t_v9[36];
  typedef uint8_t _g4_t_v10[36];
  typedef uint8_t _g4_t_v11[36];
  typedef uint8_t _g4_t_v12[36];
  typedef uint8_t _g4_t_v13[48];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v8)) > _g4_s1 ? (40u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (76u + sizeof(_g4_t_v9)) > _g4_s2 ? (76u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (112u + sizeof(_g4_t_v10)) > _g4_s3 ? (112u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (148u + sizeof(_g4_t_v11)) > _g4_s4 ? (148u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (184u + sizeof(_g4_t_v12)) > _g4_s5 ? (184u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (220u + sizeof(_g4_t_v13)) > _g4_s6 ? (220u + sizeof(_g4_t_v13)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 40u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 76u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 112u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 148u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 184u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 220u);

  v2 = *(uint32_t *)(a1 + 20);
  if ( strcmp(a2, "menu_options") == 0 )
  {
    v3 = sub_732CE0();
    v4 = (uint32_t *)sub_733A60(v3, v2);
    if ( v4 != nullptr && *v4 != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v8, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v7, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), (char *)"btn_game.bg_on", (gameswf::CharacterHandle::Self *)v8);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
      if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v7) != 0 )
      {
        sub_B9EE40();
        goto LABEL_9;
      }
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v10, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v9, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), (char *)"btn_sounds.bg_on", (gameswf::CharacterHandle::Self *)v10);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v10);
      if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v9) != 0 )
      {
LABEL_8:
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v9);
LABEL_9:
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
        return;
      }
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v11, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), (char *)"btn_controls.bg_on", (gameswf::CharacterHandle::Self *)v11);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v11);
      if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v12) != 0 )
      {
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
        goto LABEL_8;
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v9);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
    }
  }
  else
  {
    v5 = sub_732CE0();
    v6 = (uint32_t *)sub_733A60(v5, v2);
    if ( v6 != nullptr && *v6 != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v6), (char *)"confirm_alert_prompt", (gameswf::CharacterHandle::Self *)v13);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
      if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v12) != 0 )
        g4_std::string::compare(a1 + 12, "menu_quickplay");
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_BE4940  (binary VA: 0xbe4940)
// Original: sub_BE4940
// ----------------------------------------------------------------------------
int sub_BE4940(uint32_t *a1)
{
  int v1;
  int result;

  v1 = (int)(uintptr_t)(a1 + 3);
  if ( g4_std::string::compare((int)(uintptr_t)(a1 + 3), "menu_mainmenu") == 0 )
    *a1 = 0;
  if ( g4_std::string::compare(v1, "menu_options_game") == 0 )
    *a1 = 1;
  if ( g4_std::string::compare(v1, "menu_options_game2") == 0 )
    *a1 = 13;
  if ( g4_std::string::compare(v1, "menu_options_sounds") == 0 )
    *a1 = 6;
  if ( g4_std::string::compare(v1, "menu_options_controls") == 0 )
    *a1 = 7;
  if ( g4_std::string::compare(v1, "menu_about") == 0 )
    *a1 = 8;
  if ( g4_std::string::compare(v1, "menu_igm") == 0 )
    *a1 = 2;
  if ( g4_std::string::compare(v1, "menu_stock") == 0 )
    *a1 = 19;
  if ( g4_std::string::compare(v1, "menu_pawn_shop") == 0 )
    *a1 = 3;
  if ( g4_std::string::compare(v1, "menu_language") == 0 )
    *a1 = 4;
  if ( g4_std::string::compare(v1, "menu_help") == 0 )
    *a1 = 5;
  if ( g4_std::string::compare(v1, "menu_minigames") == 0 )
    *a1 = 9;
  if ( g4_std::string::compare(v1, "menu_connection_type_select") == 0 )
    *a1 = 22;
  if ( g4_std::string::compare(v1, "menu_notifications") == 0 )
    *a1 = 10;
  if ( g4_std::string::compare(v1, "menu_graphics") == 0 )
    *a1 = 11;
  if ( g4_std::string::compare(v1, "menu_popup") == 0 )
    *a1 = 12;
  if ( g4_std::string::compare(v1, "menu_iap_store") == 0 )
    *a1 = 14;
  if ( g4_std::string::compare(v1, "menu_weekly_event") == 0 )
    *a1 = 15;
  if ( g4_std::string::compare(v1, "minigame_slotmachine") == 0 )
    *a1 = 16;
  if ( g4_std::string::compare(v1, "minigame_videopoker") == 0 )
    *a1 = 17;
  result = g4_std::string::compare(v1, "menu_item_anim");
  if ( result == 0 )
    *a1 = 21;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE4BB0  (binary VA: 0xbe4bb0)
// Original: sub_BE4BB0
// ----------------------------------------------------------------------------
int sub_BE4BB0(int a1)
{
  unsigned int v1;
  int v2;
  uint32_t *v3;
  int result;
  typedef uint8_t _g4_t_v5[36];
  typedef uint8_t _g4_t_v6[48];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v6)) > _g4_s1 ? (44u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 44u);

  v1 = *(uint32_t *)(a1 + 20);
  v2 = sub_732CE0();
  v3 = (uint32_t *)sub_733A60(v2, v1);
  result = 0;
  if ( v3 != nullptr && *v3 != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v6, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v5, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v3), (char *)"confirm_alert_prompt", (gameswf::CharacterHandle::Self *)v6);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v6);
    if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v5) != 0
      && g4_std::string::compare(a1 + 12, "menu_quickplay") != 0 )
    {
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v5);
      return 1;
    }
    else
    {
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v5);
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE4CB0  (binary VA: 0xbe4cb0)
// Original: sub_BE4CB0
// ----------------------------------------------------------------------------
int sub_BE4CB0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_be4cb0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_BE5C70  (binary VA: 0xbe5c70)
// Original: sub_BE5C70
// ----------------------------------------------------------------------------
void sub_BE5C70(int a1, int a2, char a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_be5c70)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_BE6540  (binary VA: 0xbe6540)
// Original: sub_BE6540
// ----------------------------------------------------------------------------
int sub_BE6540(uint32_t *a1, char a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_be6540)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_BE7480  (binary VA: 0xbe7480)
// Original: sub_BE7480
// ----------------------------------------------------------------------------
int sub_BE7480(int a1, int a2, unsigned int a3)
{
  int v3;
  int v4;
  uint32_t *v5;
  typedef uint8_t _g4_t_v7[36];
  typedef uint8_t _g4_t_v8[48];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v8)) > _g4_s1 ? (44u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 44u);

  v3 = sub_732CE0();
  v4 = 0;
  v5 = (uint32_t *)sub_733A60(v3, a3);
  if ( v5 != nullptr && *v5 != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v8, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v7, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v5), *(char **)(uintptr_t)a2, (gameswf::CharacterHandle::Self *)v8);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
    if ( (uint8_t)gameswf::CharacterHandle::isVisible((gameswf::CharacterHandle::Self *)v7) != 0 )
    {
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
      return 1;
    }
    else
    {
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_BE7560  (binary VA: 0xbe7560)
// Original: sub_BE7560
// ----------------------------------------------------------------------------
int sub_BE7560(int a1, int a2)
{
  unsigned int v2;
  int v3;
  uint32_t *v4;
  typedef uint8_t _g4_t_v6[36];
  typedef uint8_t _g4_t_v7[48];
  typedef int _g4_t_v8;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v7)) > _g4_s1 ? (44u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (100u + sizeof(_g4_t_v8)) > _g4_s2 ? (100u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 44u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 100u);

  v8 = a1;
  v2 = *(uint32_t *)(a2 + 20);
  v3 = sub_732CE0();
  v4 = (uint32_t *)sub_733A60(v3, v2);
  if ( v4 == nullptr || *v4 == 0 )
    return -1;
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v7, nullptr);
  gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v6, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), *(char **)(uintptr_t)a3, (gameswf::CharacterHandle::Self *)v7);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v7);
  if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v6) != 0 )
    a1 = gameswf::CharacterHandle::getCurrentFrame((gameswf::CharacterHandle::Self *)v6) + 1;
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BE7650  (binary VA: 0xbe7650)
// Original: sub_BE7650
// ----------------------------------------------------------------------------
void sub_BE7650(int a1, const char **a2, unsigned int a3, char a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_be7650)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_BE7A00  (binary VA: 0xbe7a00)
// Original: sub_BE7A00
// ----------------------------------------------------------------------------
int sub_BE7A00(int a1, int a2, int a3)
{
  int result;
  uint32_t *v4;
  float v5; // xmm0_4
  float v6; // xmm0_4
  glf::InputManager::Self *InputMgr;
  int Gamepad;
  float v9; // xmm0_4
  glf::InputManager::Self *v10;
  int v11;
  glf::InputManager::Self *v12;
  int v13;
  uint32_t *v14;
  float v15; // xmm0_4
  float v16; // xmm0_4
  glf::InputManager::Self *v17;
  int v18;
  glf::Self *v19;
  glf::Self *v20;
  glf::Self *v21;
  float v22;
  float v23;
  float v24;
  float v25;

  result = a3;
  if ( a3 == 2 )
  {
    v4 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v5 = (double)((int32_t)(v4[8] - v4[6])) * 0.5;
    v22 = v5;
    v6 = (double)((int32_t)(v4[7] - v4[5])) * 0.5;
    v25 = (float)(int)v6;
    InputMgr = (glf::InputManager::Self *)glf::GetInputMgr(v19);
    Gamepad = glf::InputManager::GetGamepad(InputMgr, 0);
    glf::Gamepad::RaiseTouchEvent(Gamepad, 0, 216, 4, COERCE_FLOAT(LODWORD(v25)), (float)(int)v22, 1);
    v9 = v22 - 50.0;
LABEL_5:
    v23 = (float)(int)v9;
    v10 = (glf::InputManager::Self *)glf::GetInputMgr(v20);
    v11 = glf::InputManager::GetGamepad(v10, 0);
    glf::Gamepad::RaiseTouchEvent(v11, 0, 217, 4, COERCE_FLOAT(LODWORD(v25)), COERCE_FLOAT(LODWORD(v23)), 1);
    v12 = (glf::InputManager::Self *)glf::GetInputMgr(v21);
    v13 = glf::InputManager::GetGamepad(v12, 0);
    return glf::Gamepad::RaiseTouchEvent(v13, 0, 218, 4, COERCE_FLOAT(LODWORD(v25)), COERCE_FLOAT(LODWORD(v23)), 1);
  }
  if ( a3 == 4 )
  {
    v14 = **(uint32_t ***)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 300);
    v15 = (double)((int32_t)(v14[8] - v14[6])) * 0.5;
    v24 = v15;
    v16 = (double)((int32_t)(v14[7] - v14[5])) * 0.5;
    v25 = (float)(int)v16;
    v17 = (glf::InputManager::Self *)glf::GetInputMgr(v19);
    v18 = glf::InputManager::GetGamepad(v17, 0);
    glf::Gamepad::RaiseTouchEvent(v18, 0, 216, 4, COERCE_FLOAT(LODWORD(v25)), (float)(int)v24, 1);
    v9 = v24 + 50.0;
    goto LABEL_5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BE7C70  (binary VA: 0xbe7c70)
// Original: sub_BE7C70
// ----------------------------------------------------------------------------
void sub_BE7C70(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_be7c70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_BF62B0  (binary VA: 0xbf62b0)
// Original: sub_BF62B0
// ----------------------------------------------------------------------------
int sub_BF62B0(int a1)
{
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)(a1 + 40), nullptr);
  *(uint32_t *)(a1 + 80) = 0;
  *(uint32_t *)(a1 + 84) = 0;
  *(uint32_t *)(a1 + 88) = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = 0;
  *(uint8_t *)(a1 + 8) = 1;
  sub_BE7C70(a1);
  g4_std_compat::string_assign(a1 + 12, &unk_1B15112, 0);
  *(uint8_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 2;
  *(uint8_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 92) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BF6360  (binary VA: 0xbf6360)
// Original: sub_BF6360
// ----------------------------------------------------------------------------
int sub_BF6360()
{
  int result;
  int v1;

  result = dword_20DE680;
  if ( dword_20DE680 == 0 )
  {
    v1 = opNew(0x60u);
    sub_BF62B0(v1);
    dword_20DE680 = v1;
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_vector_VirtualButtonMana_50d193::at  (binary VA: 0xbf9e30)
// Original: std::vector<std::vector<VirtualButtonManager *>>::at
// ----------------------------------------------------------------------------
unsigned int g4_std::vector_vector_VirtualButtonMana_50d193::at(std::vector<std::vector<VirtualButtonManager *>> *self, unsigned int a2)
{
  if ( a2 >= -1431655765 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2) )
    sub_1900210("vector::_M_range_check");
  return *(uint32_t *)self + 12 * a2;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_VirtualButtonManager_5a7cee::at  (binary VA: 0xbf9e80)
// Original: std::vector<VirtualButtonManager *>::at
// ----------------------------------------------------------------------------
unsigned int g4_std::vector_VirtualButtonManager_5a7cee::at(std::vector<VirtualButtonManager *> *self, unsigned int a2)
{
  if ( a2 >= ((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 2 )
    sub_1900210("vector::_M_range_check");
  return *(uint32_t *)self + 4 * a2;
}


