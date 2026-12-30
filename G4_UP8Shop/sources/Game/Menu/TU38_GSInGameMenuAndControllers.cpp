#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "TU38_GSInGameMenuAndControllers.h"
#include "Game/Menu/GamepadAndButtonMapping.h"

#include <new>
extern "C" void g4r_c28d30(void);










// recovered bodies (sources/Recovered)
extern "C" void g4r_c27160(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_c234b0(void);
extern "C" void g4r_c23700(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c242e0(void);
extern "C" void g4r_c24970(void);
extern "C" void g4r_c24e00(void);
extern "C" void g4r_c25190(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_c242e0(void);
extern "C" void g4r_c24970(void);
extern "C" void g4r_c24e00(void);
extern "C" void g4r_c25190(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_c27dd0(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_c25a40(void);
}

// ----------------------------------------------------------------------------
// Function: sub_C22AF0  (binary VA: 0xc22af0)
// Original: sub_C22AF0
// ----------------------------------------------------------------------------
int sub_C22AF0()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE9FC);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE9FC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DEA00), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DEA00, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DEA04), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DEA04, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DEA08), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DEA08, &unk_20D1280);
  dword_20DEA0C = 1056964608;
  dword_20DEA10 = 1056964608;
  dword_20DEA14 = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: sub_C22BF0  (binary VA: 0xc22bf0)
// Original: sub_C22BF0
// ----------------------------------------------------------------------------
int sub_C22BF0(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 12);
  if ( result != a2 )
  {
    if ( result != -1 )
    {
      result = *(uint32_t *)(a1 + 4 * result + 16);
      if ( result != 0 )
        result = G4_VCALL<int>(result, 16, *(uint32_t *)(a1 + 8));
    }
    *(uint32_t *)(a1 + 12) = a2;
    if ( a2 != -1 )
    {
      result = *(uint32_t *)(a1 + 4 * a2 + 16);
      if ( result != 0 )
        return G4_VCALL<int>(result, 12, *(uint32_t *)(a1 + 8));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C22C60  (binary VA: 0xc22c60)
// Original: sub_C22C60
// ----------------------------------------------------------------------------
void sub_C22C60(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingBase *>(a1)->HudButtonMappingBase::~HudButtonMappingBase();
}

// ----------------------------------------------------------------------------
// Function: sub_C22CF0  (binary VA: 0xc22cf0)
// Original: sub_C22CF0
// ----------------------------------------------------------------------------
uint32_t * sub_C22CF0(uint32_t *a1)
{
  reinterpret_cast<HudGamepadController *>(a1)->HudGamepadController::~HudGamepadController();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C22DD0  (binary VA: 0xc22dd0)
// Original: sub_C22DD0
// ----------------------------------------------------------------------------
int sub_C22DD0(int a1, uint32_t *a2)
{
  uint32_t *v4;

  v4 = (uint32_t *)opNew(0x1Cu);
  if ( v4 != (uint32_t *)-8 )
  {
    v4[2] = *a2;
    v4[3] = a2[1];
    v4[4] = a2[2];
    v4[5] = a2[3];
    v4[6] = a2[4];
  }
  return sub_1901920(v4, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C22E40  (binary VA: 0xc22e40)
// Original: sub_C22E40
// ----------------------------------------------------------------------------
int sub_C22E40(int a1, char *s)
{
  size_t v4;
  char *v5;
  gameswf::Self *v6;
  unsigned int v7;
  int v8;
  int result;
  const char *v10;

  *(uint8_t *)a1 = 1;
  *(uint8_t *)(a1 + 1) = 0;
  if ( s != nullptr )
  {
    v4 = strlen(s);
    v5 = (char *)(v4 + 1);
    gameswf::String::resize((gameswf::String::Self *)a1, v4);
    v6 = (gameswf::Self *)(a1 + 1);
    if ( *(uint8_t *)a1 == 0xFF )
      v6 = *(gameswf::Self **)(a1 + 12);
    gameswf::Strcpy_s(v6, v5, (gameswf::Self *)s, v10);
  }
  v7 = *(uint32_t *)(a1 + 16) | 0x7FFFFF;
  *(uint32_t *)(a1 + 16) = v7;
  v8 = HIWORD(v7) & 0x7F;
  result = HIBYTE(v7) | 1;
  *(uint8_t *)(a1 + 18) = v8;
  *(uint8_t *)(a1 + 19) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C22EE0  (binary VA: 0xc22ee0)
// Original: sub_C22EE0
// ----------------------------------------------------------------------------
void sub_C22EE0(uint32_t *a1)
{
  reinterpret_cast<HudGamepadController *>(a1)->HudGamepadController::~HudGamepadController();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C22FD0  (binary VA: 0xc22fd0)
// Original: sub_C22FD0
// ----------------------------------------------------------------------------
void sub_C22FD0(unsigned int a1, char *a2, int a3)
{
  int v4;
  int v5;
  char *v6;
  gameswf::Self *v7;
  char *v8;
  gameswf::Self *v9;
  char *v10;
  gameswf::Self *v11;
  gameswf::Self *v12;
  typedef unsigned int _g4_t_v13;
  typedef const char *_g4_t_v14;
  typedef const char *_g4_t_v15;
  typedef const char *_g4_t_v16;
  typedef gameswf::CharacterHandle::Self *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef char *_g4_t_s;
  typedef uint8_t _g4_t_v20[4];
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint8_t _g4_t_v23[4];
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint8_t _g4_t_v26[4];
  typedef double _g4_t_v27;
  typedef char _g4_t_v28;
  typedef char _g4_t_v29;
  typedef void *_g4_t_v30;
  typedef gameswf::Self *_g4_t_v31;
  typedef int16_t _g4_t_v32;
  typedef char _g4_t_v33;
  typedef char _g4_t_v34;
  typedef uint8_t _g4_t_v35[36];
  typedef char _g4_t_v36[36];
  typedef unsigned int _g4_t_v37[3];
  typedef gameswf::Self *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint8_t _g4_t_v40[12];
  typedef char _g4_t_v41;
  typedef char _g4_t_v42;
  typedef char *_g4_t_v43;
  typedef void *_g4_t_v44;
  typedef gameswf::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef uint8_t _g4_t_v47[12];
  typedef char _g4_t_v48;
  typedef char _g4_t_v49;
  typedef char *_g4_t_v50;
  typedef void *_g4_t_v51;
  typedef gameswf::Self *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef uint8_t _g4_t_v54[20];
  typedef char **_g4_t_v55;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v17)) > _g4_s4 ? (16u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v18)) > _g4_s5 ? (24u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_s)) > _g4_s6 ? (28u + sizeof(_g4_t_s)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v20)) > _g4_s7 ? (44u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v21)) > _g4_s8 ? (48u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v22)) > _g4_s9 ? (52u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v23)) > _g4_s10 ? (56u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v24)) > _g4_s11 ? (60u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v25)) > _g4_s12 ? (64u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v26)) > _g4_s13 ? (68u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v27)) > _g4_s14 ? (72u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v28)) > _g4_s15 ? (80u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (81u + sizeof(_g4_t_v29)) > _g4_s16 ? (81u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v30)) > _g4_s17 ? (88u + sizeof(_g4_t_v30)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v31)) > _g4_s18 ? (92u + sizeof(_g4_t_v31)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v32)) > _g4_s19 ? (96u + sizeof(_g4_t_v32)) : _g4_s19,
    _g4_s21 = (98u + sizeof(_g4_t_v33)) > _g4_s20 ? (98u + sizeof(_g4_t_v33)) : _g4_s20,
    _g4_s22 = (99u + sizeof(_g4_t_v34)) > _g4_s21 ? (99u + sizeof(_g4_t_v34)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v35)) > _g4_s22 ? (104u + sizeof(_g4_t_v35)) : _g4_s22,
    _g4_s24 = (140u + sizeof(_g4_t_v36)) > _g4_s23 ? (140u + sizeof(_g4_t_v36)) : _g4_s23,
    _g4_s25 = (176u + sizeof(_g4_t_v37)) > _g4_s24 ? (176u + sizeof(_g4_t_v37)) : _g4_s24,
    _g4_s26 = (188u + sizeof(_g4_t_v38)) > _g4_s25 ? (188u + sizeof(_g4_t_v38)) : _g4_s25,
    _g4_s27 = (192u + sizeof(_g4_t_v39)) > _g4_s26 ? (192u + sizeof(_g4_t_v39)) : _g4_s26,
    _g4_s28 = (196u + sizeof(_g4_t_v40)) > _g4_s27 ? (196u + sizeof(_g4_t_v40)) : _g4_s27,
    _g4_s29 = (208u + sizeof(_g4_t_v41)) > _g4_s28 ? (208u + sizeof(_g4_t_v41)) : _g4_s28,
    _g4_s30 = (209u + sizeof(_g4_t_v42)) > _g4_s29 ? (209u + sizeof(_g4_t_v42)) : _g4_s29,
    _g4_s31 = (212u + sizeof(_g4_t_v43)) > _g4_s30 ? (212u + sizeof(_g4_t_v43)) : _g4_s30,
    _g4_s32 = (216u + sizeof(_g4_t_v44)) > _g4_s31 ? (216u + sizeof(_g4_t_v44)) : _g4_s31,
    _g4_s33 = (220u + sizeof(_g4_t_v45)) > _g4_s32 ? (220u + sizeof(_g4_t_v45)) : _g4_s32,
    _g4_s34 = (224u + sizeof(_g4_t_v46)) > _g4_s33 ? (224u + sizeof(_g4_t_v46)) : _g4_s33,
    _g4_s35 = (228u + sizeof(_g4_t_v47)) > _g4_s34 ? (228u + sizeof(_g4_t_v47)) : _g4_s34,
    _g4_s36 = (240u + sizeof(_g4_t_v48)) > _g4_s35 ? (240u + sizeof(_g4_t_v48)) : _g4_s35,
    _g4_s37 = (241u + sizeof(_g4_t_v49)) > _g4_s36 ? (241u + sizeof(_g4_t_v49)) : _g4_s36,
    _g4_s38 = (244u + sizeof(_g4_t_v50)) > _g4_s37 ? (244u + sizeof(_g4_t_v50)) : _g4_s37,
    _g4_s39 = (248u + sizeof(_g4_t_v51)) > _g4_s38 ? (248u + sizeof(_g4_t_v51)) : _g4_s38,
    _g4_s40 = (252u + sizeof(_g4_t_v52)) > _g4_s39 ? (252u + sizeof(_g4_t_v52)) : _g4_s39,
    _g4_s41 = (256u + sizeof(_g4_t_v53)) > _g4_s40 ? (256u + sizeof(_g4_t_v53)) : _g4_s40,
    _g4_s42 = (260u + sizeof(_g4_t_v54)) > _g4_s41 ? (260u + sizeof(_g4_t_v54)) : _g4_s41,
    _g4_s43 = (280u + sizeof(_g4_t_v55)) > _g4_s42 ? (280u + sizeof(_g4_t_v55)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 56u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 68u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 72u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 80u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 81u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 88u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 92u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 96u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 98u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 99u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 104u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 140u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 176u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 188u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 192u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 196u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 208u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 209u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 212u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 216u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 220u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 224u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 228u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 240u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 241u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 244u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 248u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 252u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 256u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 260u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 280u);

  v55 = &a2;
  s = a2;
  v18 = a3;
  v4 = sub_732CE0();
  if ( sub_733A60(v4, a1) != 0 )
  {
    v5 = sub_732CE0();
    if ( *(uint32_t *)sub_733A60(v5, a1) != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v36, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v35, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v5, a1)), (char *)(uintptr_t)a2, (gameswf::CharacterHandle::Self *)v36);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v36);
      if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v35) != 0
        && (uint8_t)gameswf::CharacterHandle::isEnabled((gameswf::CharacterHandle::Self *)v35) != 0 )
      {
        LOWORD(v37[0]) = 1;
        LOWORD(v39) = -1;
        v40[0] = 0;
        HIBYTE(v39) = ((uint16_t)(HIWORD(v39) | 0x7F) >> 8) | 1;
        BYTE2(v39) = 127;
        LOWORD(v46) = -1;
        v40[1] = 0;
        v41 = 1;
        HIBYTE(v46) = ((uint16_t)(HIWORD(v46) | 0x7F) >> 8) | 1;
        BYTE2(v46) = 127;
        LOWORD(v53) = -1;
        v42 = 0;
        BYTE2(v53) = 127;
        v47[0] = 0;
        v47[1] = 0;
        v48 = 1;
        v49 = 0;
        HIBYTE(v53) |= 1u;
        v54[0] = 0;
        v54[1] = 0;
        gameswf::String::resize((gameswf::String::Self *)v37, 12);
        if ( LOBYTE(v37[0]) == 0xFF )
        {
          v6 = (char *)v37[1];
          v7 = v38;
        }
        else
        {
          v6 = (char *)SLOBYTE(v37[0]);
          v7 = (gameswf::Self *)((char *)v37 + 1);
        }
        gameswf::Strcpy_s(v7, v6, (gameswf::Self *)"controllerID", v36);
        v39 |= 0x7FFFFFu;
        v26[0] = 2;
        v27 = (double)(v18 + 4);
        v26[1] = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v40, (const gameswf::ASValue::Self *)v26);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
        gameswf::String::resize((gameswf::String::Self *)&v41, 6);
        if ( v41 == -1 )
        {
          v8 = v43;
          v9 = v45;
        }
        else
        {
          v8 = (char *)v41;
          v9 = (gameswf::Self *)&v42;
        }
        gameswf::Strcpy_s(v9, v8, (gameswf::Self *)"stageX", v14);
        v46 |= 0x7FFFFFu;
        v23[0] = 2;
        v23[1] = 0;
        v24 = 0;
        v25 = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v47, (const gameswf::ASValue::Self *)v23);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
        gameswf::String::resize((gameswf::String::Self *)&v48, 6);
        if ( v48 == -1 )
        {
          v10 = v50;
          v11 = v52;
        }
        else
        {
          v10 = (char *)v48;
          v11 = (gameswf::Self *)&v49;
        }
        gameswf::Strcpy_s(v11, v10, (gameswf::Self *)"stageY", v15);
        v53 |= 0x7FFFFFu;
        v20[0] = 2;
        v20[1] = 0;
        v21 = 0;
        v22 = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v54, (const gameswf::ASValue::Self *)v20);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
        v28 = 1;
        v29 = 0;
        if ( s != nullptr )
        {
          v17 = (gameswf::CharacterHandle::Self *)strlen(s);
          gameswf::String::resize((gameswf::String::Self *)&v28, (int)(uintptr_t)(v17));
          v12 = (gameswf::Self *)&v29;
          if ( v28 == -1 )
            v12 = v31;
          gameswf::Strcpy_s(v12, (char *)v17 + 1, (gameswf::Self *)s, v16);
        }
        v32 = -1;
        v33 = 127;
        v34 |= 1u;
        gameswf::CharacterHandle::dispatchEvent((gameswf::CharacterHandle::Self *)v35, (gameswf::String::Self *)&v28, (int)(uintptr_t)(v37), 3);
        if ( v28 == -1 && (v34 & 1) != 0 )
          gameswf::free_internal(v31, v30, v13);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v54);
        if ( v48 == -1 && (v53 & 0x1000000) != 0 )
          gameswf::free_internal(v52, v51, v13);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v47);
        if ( v41 == -1 && (v46 & 0x1000000) != 0 )
          gameswf::free_internal(v45, v44, v13);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
        if ( LOBYTE(v37[0]) == 0xFF && (v39 & 0x1000000) != 0 )
          gameswf::free_internal(v38, (void *)v37[2], v13);
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v35);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C234B0  (binary VA: 0xc234b0)
// Original: sub_C234B0
// ----------------------------------------------------------------------------
void sub_C234B0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c234b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23610  (binary VA: 0xc23610)
// Original: sub_C23610
// ----------------------------------------------------------------------------
void sub_C23610(uint32_t *a1, int a2)
{
  int v2;
  typedef uint8_t _g4_t_v3[36];
  typedef uint8_t _g4_t_v4[48];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v3)) > _g4_s0 ? (8u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v4)) > _g4_s1 ? (44u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 44u);

  v2 = sub_732CE0();
  if ( *(uint32_t *)sub_733A60(v2, 1u) != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v3, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v4, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v2, 1u)), (char *)"BrakeSmall_mc.mc_mapping", (gameswf::CharacterHandle::Self *)v3);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a1 + 13), (gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v3);
  }
  sub_C234B0(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23700  (binary VA: 0xc23700)
// Original: sub_C23700
// ----------------------------------------------------------------------------
void sub_C23700(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c23700)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23850  (binary VA: 0xc23850)
// Original: sub_C23850
// ----------------------------------------------------------------------------
void sub_C23850(uint32_t *a1, int a2)
{
  int v2;
  typedef uint8_t _g4_t_v3[36];
  typedef uint8_t _g4_t_v4[48];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v3)) > _g4_s0 ? (8u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v4)) > _g4_s1 ? (44u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 44u);

  v2 = sub_732CE0();
  if ( *(uint32_t *)sub_733A60(v2, 1u) != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v3, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v4, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v2, 1u)), (char *)"BrakeSmall_mc.mc_mapping", (gameswf::CharacterHandle::Self *)v3);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a1 + 13), (gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v3);
  }
  sub_C23700(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23940  (binary VA: 0xc23940)
// Original: sub_C23940
// ----------------------------------------------------------------------------
void sub_C23940(void *a2_raw, int a3, float a4, int a5_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  uint8_t a5 = (uint8_t)a5_raw;
  float result = 0.0f;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  float *v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;

  if ( sub_8F0680() != 0 )
  {
    v5 = a5 ^ 1;
    *(uint8_t *)(a2 + v5 + 44) = 0;
    v6 = *(uint32_t *)(a3 + 12);
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      byte_20DEA35 = 1;
      v6 = *(uint32_t *)(a3 + 12);
      v5 = a5 ^ 1;
    }
    v7 = v5;
    if ( v6 <= v5 )
      v7 = v6;
    v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v7);
    if ( a4 < *v8 )
      goto LABEL_7;
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      v18 = v5;
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      v6 = *(uint32_t *)(a3 + 12);
      v5 = v18;
      v13 = v6;
      byte_20DEA35 = 1;
      if ( v18 <= v6 )
        v13 = v18;
      v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v13);
    }
    if ( a4 < v8[1] )
      goto LABEL_7;
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      v17 = v5;
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      v6 = *(uint32_t *)(a3 + 12);
      v5 = v17;
      v12 = v6;
      byte_20DEA35 = 1;
      if ( v17 <= v6 )
        v12 = v17;
      v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v12);
    }
    result = -a4;
    if ( (float)-a4 > *v8 )
      goto LABEL_7;
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      v19 = v5;
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      v6 = *(uint32_t *)(a3 + 12);
      v5 = v19;
      v14 = v6;
      byte_20DEA35 = 1;
      if ( v19 <= v6 )
        v14 = v19;
      v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v14);
    }
    if ( result > v8[1] )
    {
LABEL_7:
      if ( v5 >= v6 && byte_20DEA35 == 0 )
      {
        v15 = v5;
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          233,
          "operator[]",
          "idx >= mNum");
        v9 = *(uint32_t *)(a3 + 12);
        v5 = v15;
        v10 = *(uint32_t *)(a3 + 16);
        byte_20DEA35 = 1;
        if ( v15 <= v9 )
          v9 = v15;
        v8 = (float *)(v10 + 8 * v9);
      }
      *(float *)(a2 + 48) = fminf(fmaxf(*v8, -1.0), 1.0);
      v11 = *(uint32_t *)(a3 + 12);
      if ( v5 >= v11 && byte_20DEA35 == 0 )
      {
        v16 = v5;
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          233,
          "operator[]",
          "idx >= mNum");
        byte_20DEA35 = 1;
        v11 = *(uint32_t *)(a3 + 12);
        v5 = v16;
      }
      if ( v11 > v5 )
        v11 = v5;
      result = fminf(fmaxf(-1.0, *(float *)(*(uint32_t *)(a3 + 16) + 8 * v11 + 4)), 1.0);
      *(float *)(a2 + 52) = result;
      *(uint8_t *)(a2 + v5 + 44) = 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C23CB0  (binary VA: 0xc23cb0)
// Original: sub_C23CB0
// ----------------------------------------------------------------------------
void sub_C23CB0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingBase *>(a1)->HudButtonMappingBase::~HudButtonMappingBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C24280  (binary VA: 0xc24280)
// Original: sub_C24280
// ----------------------------------------------------------------------------
int sub_C24280(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B848);
  HudButtonMappingBase::ConstructBase(reinterpret_cast<HudButtonMappingBase *>((void *)(uintptr_t)a1));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C242E0  (binary VA: 0xc242e0)
// Original: sub_C242E0
// ----------------------------------------------------------------------------
void sub_C242E0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c242e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C248B0  (binary VA: 0xc248b0)
// Original: sub_C248B0
// ----------------------------------------------------------------------------
int sub_C248B0(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  sub_C242E0(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v2 = 0;
    v3 = 1048576000;
  }
  else
  {
    v2 = 1;
    v3 = 1028443341;
  }
  G4_VCALL<void>(a1, 20, a2, v3, v2, 0, 1065353216);
  G4_VCALL<void>(a1, 24, a2, v3);
  return G4_VCALL<int>(a1, 28, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_C24970  (binary VA: 0xc24970)
// Original: sub_C24970
// ----------------------------------------------------------------------------
void sub_C24970(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c24970)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C24E00  (binary VA: 0xc24e00)
// Original: sub_C24E00
// ----------------------------------------------------------------------------
int sub_C24E00(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c24e00)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25050  (binary VA: 0xc25050)
// Original: sub_C25050
// ----------------------------------------------------------------------------
int sub_C25050(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  sub_C24970(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v2 = 0;
    v3 = 1048576000;
  }
  else
  {
    v2 = 1;
    v3 = 1028443341;
  }
  G4_VCALL<void>(a1, 20, a2, v3, v2, 0, 1065353216);
  return G4_VCALL<int>(a1, 28, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_C250F0  (binary VA: 0xc250f0)
// Original: sub_C250F0
// ----------------------------------------------------------------------------
int sub_C250F0(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  sub_C24970(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v2 = 0;
    v3 = 1048576000;
  }
  else
  {
    v2 = 1;
    v3 = 1028443341;
  }
  G4_VCALL<void>(a1, 20, a2, v3, v2, 1, 1065353216);
  return G4_VCALL<int>(a1, 28, a2, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_C25190  (binary VA: 0xc25190)
// Original: sub_C25190
// ----------------------------------------------------------------------------
void sub_C25190(float *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c25190)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25A40  (binary VA: 0xc25a40)
// Original: sub_C25A40
// ----------------------------------------------------------------------------
void sub_C25A40(float *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c25a40)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25D70  (binary VA: 0xc25d70)
// Original: sub_C25D70
// ----------------------------------------------------------------------------
int sub_C25D70(uint32_t *a1, int a2)
{
  int v2;
  int v4;

  sub_C242E0(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v4 = 0;
    v2 = 1048576000;
  }
  else
  {
    v4 = 1;
    v2 = 1028443341;
  }
  G4_VCALL<void>(a1, 28, a2, 0);
  G4_VCALL<void>(a1, 20, a2, v2, v4, 0, 0x40000000);
  return G4_VCALL<int>(a1, 24, a2, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25E40  (binary VA: 0xc25e40)
// Original: sub_C25E40
// ----------------------------------------------------------------------------
int sub_C25E40(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingOnFoot();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C266B0  (binary VA: 0xc266b0)
// Original: sub_C266B0
// ----------------------------------------------------------------------------
int sub_C266B0(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingSniper();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C26AF0  (binary VA: 0xc26af0)
// Original: sub_C26AF0
// ----------------------------------------------------------------------------
int sub_C26AF0(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingVehicle();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C27160  (binary VA: 0xc27160)
// Original: sub_C27160
// ----------------------------------------------------------------------------
int sub_C27160(uint32_t *a1)
{
  new (a1) HudButtonMappingDrive();
  return (int)(uintptr_t)a1;
}



// ============================================================================
// Address:   0xc27320 (size: 461 bytes)
// Symbol:    sub_C27320
// Demangled: sub_C27320
// ============================================================================
int (**sub_C27320(uint32_t *a1))(int)
{
  new (a1) HudButtonMappingDriveAlt();
  return (int (**)(int))(uintptr_t)(&off_206B988);
}
// ----------------------------------------------------------------------------
// Function: sub_C274F0  (binary VA: 0xc274f0)
// Original: sub_C274F0
// ----------------------------------------------------------------------------
int sub_C274F0(uint32_t *a1)
{
  new (a1) HudButtonMappingDriveArrows();
  return (int)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C276B0  (binary VA: 0xc276b0)
// Original: sub_C276B0
// ----------------------------------------------------------------------------
gameswf::CharacterHandle::Self * sub_C276B0(uint32_t *a1)
{
  auto *obj = new (a1) HudButtonMappingSpecial();
  return reinterpret_cast<gameswf::CharacterHandle::Self *>(&obj->m_swfHandle);
}

// ----------------------------------------------------------------------------
// Function: sub_C27710  (binary VA: 0xc27710)
// Original: sub_C27710
// ----------------------------------------------------------------------------
int sub_C27710(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingParachute();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C27910  (binary VA: 0xc27910)
// Original: sub_C27910
// ----------------------------------------------------------------------------
int sub_C27910(int a1)
{
  new ((void *)(uintptr_t)a1) HudGamepadController();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C27DD0  (binary VA: 0xc27dd0)
// Original: sub_C27DD0
// ----------------------------------------------------------------------------
int sub_C27DD0(int a1, int a2)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c27dd0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C285A0  (binary VA: 0xc285a0)
// Original: sub_C285A0
// ----------------------------------------------------------------------------
int sub_C285A0(int a1)
{
  glf::App::Self *Instance;
  glf::InputManager::Self *v2;
  int Gamepad;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  unsigned int i;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  float v13; // xmm1_4
  float v14; // xmm1_4
  int v15;
  unsigned int v16;
  void *v18;
  int v19;
  int v20;
  uint32_t *v21;
  bool v22;
  void *v23;
  typedef g4_cxa_guard_t *_g4_t_v24;
  typedef void *_g4_t_obj;
  typedef const char *_g4_t_lpdso_handle;
  typedef uint8_t *_g4_t_v27;
  typedef char _g4_t_v28;
  typedef int _g4_t_InputMgr;
  typedef uint8_t _g4_t_v30[36];
  typedef uint8_t _g4_t_v31[36];
  typedef uint8_t _g4_t_v32[36];
  typedef uint8_t _g4_t_v33[64];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_obj)) > _g4_s1 ? (4u + sizeof(_g4_t_obj)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_lpdso_handle)) > _g4_s2 ? (8u + sizeof(_g4_t_lpdso_handle)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v27)) > _g4_s3 ? (12u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (56u + sizeof(_g4_t_v28)) > _g4_s4 ? (56u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_InputMgr)) > _g4_s5 ? (60u + sizeof(_g4_t_InputMgr)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v30)) > _g4_s6 ? (64u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (100u + sizeof(_g4_t_v31)) > _g4_s7 ? (100u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (136u + sizeof(_g4_t_v32)) > _g4_s8 ? (136u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (172u + sizeof(_g4_t_v33)) > _g4_s9 ? (172u + sizeof(_g4_t_v33)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 4u);
  _g4_t_lpdso_handle &lpdso_handle = *reinterpret_cast<_g4_t_lpdso_handle *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 56u);
  _g4_t_InputMgr &InputMgr = *reinterpret_cast<_g4_t_InputMgr *>(_g4_sf + 60u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 64u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 100u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 136u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 172u);

  Instance = (glf::App::Self *)glf::App::GetInstance((glf::App::Self *)v24);
  InputMgr = glf::App::GetInputMgr(Instance);
  glf::InputManager::EmulateGamepadWin32(InputMgr, 9);
  v2 = (glf::InputManager::Self *)glf::App::GetInputMgr((glf::App::Self *)dword_20DDDC0);
  Gamepad = glf::InputManager::GetGamepad(v2, 1u);
  v4 = (uint32_t *)Gamepad;
  v28 = 0;
  if ( Gamepad != 0 )
    v28 = *(uint8_t *)(Gamepad + 72);
  if ( *(uint8_t *)(a1 + 4) == 0 && v28 != 0 )
  {
    *(uint32_t *)(a1 + 68) = 6000;
    if ( (uint8_t)sub_629790() != 0 )
    {
      v20 = sub_732CE0();
      v21 = (uint32_t *)sub_733A60(v20, 1);
      if ( v21 != nullptr && *v21 != 0 )
      {
        gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v30, nullptr);
        v27 = v30;
        lpdso_handle = "AnalogStick_mc";
        gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v31, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v21), (char *)"AnalogStick_mc", (gameswf::CharacterHandle::Self *)v30);
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v31, false);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v31);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v30);
      }
    }
  }
  else
  {
    v5 = sub_732CE0();
    v6 = (uint32_t *)sub_733A60(v5, 1);
    if ( v6 != nullptr && *v6 != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v32, nullptr);
      v27 = v32;
      lpdso_handle = "AnalogStick_mc";
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v33, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v6), (char *)"AnalogStick_mc", (gameswf::CharacterHandle::Self *)v32);
      gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v33, true);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v33);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v32);
    }
  }
  if ( *(uint8_t *)(a1 + 4) != 0 && v28 == 0 )
  {
    if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
    {
      sub_51DC30(&unk_20D5500);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
      __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
    }
    v18 = nullptr;
    if ( byte_20D5514 == 0 )
      v18 = &unk_20D5500;
    v19 = *(uint32_t *)(a1 + 68) - sub_51DF40(v18);
    *(uint32_t *)(a1 + 68) = v19;
    if ( v19 < 0 )
    {
      v22 = byte_20D2D50 == 0;
      *(uint8_t *)(a1 + 4) = 0;
      if ( v22 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v23 = nullptr;
      if ( byte_20D2D64 == 0 )
        v23 = &unk_20D2D60;
      sub_7A9D50(v23, 22);
    }
    v28 = *(uint8_t *)(a1 + 4);
  }
  else
  {
    *(uint8_t *)(a1 + 4) = v28;
  }
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v4);
  if ( v28 != 0 )
  {
    v7 = *(uint32_t *)(a1 + 12);
    if ( v7 != -1 )
    {
      v8 = *(uint32_t *)(a1 + 4 * v7 + 16);
      if ( v8 != 0 )
        G4_VCALL<void>(v8, 8, v4, lpdso_handle, v27);
    }
    for ( i = 0; i != 12; ++i )
    {
      if ( *(uint8_t *)(a1 + i + 48) != 0 )
      {
        v11 = v4[1];
        if ( v11 <= i && byte_20D6580 == 0 )
        {
          glf::Console::Println(
            (glf::Console::Self *)"%s(%d): %s - %s",
            "../../../../../lib/glf/include/glf/input/inputDevice.h",
            233,
            "operator[]",
            "idx >= mNum");
          byte_20D6580 = 1;
          v11 = v4[1];
        }
        if ( i <= v11 )
          v11 = i;
        if ( (uint8_t)glf::SimpleButton::IsDown((glf::SimpleButton::Self *)(v4[2] + 4 * v11)) == 0 )
          sub_C27DD0(a1, i);
      }
      v10 = v4[1];
      if ( v10 <= i && byte_20D6580 == 0 )
      {
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          233,
          "operator[]",
          "idx >= mNum");
        byte_20D6580 = 1;
        v10 = v4[1];
      }
      if ( v10 > i )
        v10 = i;
      *(uint8_t *)(a1 + i + 48) = glf::SimpleButton::IsDown((glf::SimpleButton::Self *)(v4[2] + 4 * v10));
    }
    v12 = v4[3];
    if ( v12 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v12 = v4[3];
    }
    v13 = *(float *)(v4[4] + 8 * (v12 != 0));
    if ( v13 <= 0.5 || *(float *)(a1 + 60) >= 0.5 )
    {
      if ( v12 <= 1 && byte_20DEA34 == 0 )
      {
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          242,
          "operator[]",
          "idx >= mNum");
        v12 = v4[3];
        byte_20DEA34 = 1;
        v13 = *(float *)(v4[4] + 8 * (v12 != 0));
      }
      if ( v13 >= -0.5 || *(float *)(a1 + 60) <= -0.5 )
        goto LABEL_41;
      obj = &loc_6 + 1;
    }
    else
    {
      obj = &loc_4 + 1;
    }
    sub_C27DD0(a1, (int)(uintptr_t)(obj));
    v12 = v4[3];
LABEL_41:
    if ( v12 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v12 = v4[3];
    }
    v14 = *(float *)(v4[4] + 8 * (v12 != 0) + 4);
    if ( v14 > 0.5 && *(float *)(a1 + 64) < 0.5 )
    {
      sub_C27DD0(a1, 4);
      v12 = v4[3];
    }
    else
    {
      if ( v12 <= 1 && byte_20DEA34 == 0 )
      {
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          242,
          "operator[]",
          "idx >= mNum");
        v12 = v4[3];
        v15 = v4[4];
        byte_20DEA34 = 1;
        v14 = *(float *)(v15 + 8 * (v12 != 0) + 4);
      }
      if ( v14 < -0.5 && *(float *)(a1 + 64) > -0.5 )
      {
        sub_C27DD0(a1, 6);
        v12 = v4[3];
      }
    }
    if ( v12 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v12 = v4[3];
    }
    *(uint32_t *)(a1 + 64) = *(uint32_t *)(v4[4] + 8 * (v12 != 0) + 4);
    v16 = v4[3];
    if ( v16 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v16 = v4[3];
    }
    *(uint32_t *)(a1 + 60) = *(uint32_t *)(v4[4] + 8 * (v16 != 0));
  }
  return ((glf::InputManager::EmulateGamepadWin32(InputMgr, 5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_C28D30  (binary VA: 0xc28d30)
// Original: sub_C28D30
// ----------------------------------------------------------------------------
unsigned int sub_C28D30(unsigned int a1, int a2, float a3, char a4, char a5, float a6)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_c28d30)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4, (uint32_t)a5, COERCE_UNSIGNED_INT(a6));
}

// ----------------------------------------------------------------------------
// Function: sub_C294C0  (binary VA: 0xc294c0)
// Original: sub_C294C0
// ----------------------------------------------------------------------------
void sub_C294C0(int a1, int a2, float a3)
{
  int *v3;
  int *v4;
  unsigned int v5;
  int v6;
  int v7;
  char v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  int v13;
  float v14; // xmm0_4
  int v15;
  char v16;
  int *v17;
  int *v18;
  int v19;
  int v20;
  int v21;
  char v22;
  int *v23;
  int *v24;
  int v25;
  void (*v26)(int, uint32_t, uint32_t);

  if ( a2 != 0 )
  {
    if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
    {
      sub_976230(&dword_20D5240);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D5248 == 0 )
      v3 = (int *)(&dword_20D5240);
    if ( (uint8_t)sub_9767E0(v3) == 0 )
    {
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_976230(&dword_20D5240);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D5248 == 0 )
        v4 = (int *)(&dword_20D5240);
      if ( (uint8_t)sub_977850(v4) == 0 )
      {
        v5 = *(uint32_t *)(a2 + 12);
        if ( v5 > 1 )
        {
          if ( v5 != 2
            || byte_20DEA35 != 0
            || (glf::Console::Println(
                  (glf::Console::Self *)"%s(%d): %s - %s",
                  "../../../../../lib/glf/include/glf/input/inputDevice.h",
                  233,
                  "operator[]",
                  "idx >= mNum"),
                v5 = *(uint32_t *)(a2 + 12),
                byte_20DEA35 = 1,
                v5 > 1) )
          {
            v6 = 16;
          }
          else
          {
            v6 = 8 * v5;
          }
          v7 = *(uint32_t *)(a2 + 16);
          if ( a3 >= *(float *)(v7 + v6) )
          {
            v20 = 16;
            if ( v5 <= 2 )
            {
              if ( byte_20DEA35 == 0 )
              {
                glf::Console::Println(
                  (glf::Console::Self *)"%s(%d): %s - %s",
                  "../../../../../lib/glf/include/glf/input/inputDevice.h",
                  233,
                  "operator[]",
                  "idx >= mNum");
                byte_20DEA35 = 1;
                v5 = *(uint32_t *)(a2 + 12);
                v7 = *(uint32_t *)(a2 + 16);
              }
              v20 = 16;
              if ( v5 <= 1 )
                v20 = 8 * v5;
            }
            if ( a3 >= *(float *)(v7 + v20 + 4) )
            {
              v21 = 16;
              if ( v5 <= 2 )
              {
                if ( byte_20DEA35 == 0 )
                {
                  glf::Console::Println(
                    (glf::Console::Self *)"%s(%d): %s - %s",
                    "../../../../../lib/glf/include/glf/input/inputDevice.h",
                    233,
                    "operator[]",
                    "idx >= mNum");
                  byte_20DEA35 = 1;
                  v5 = *(uint32_t *)(a2 + 12);
                  v7 = *(uint32_t *)(a2 + 16);
                }
                v21 = 16;
                if ( v5 <= 1 )
                  v21 = 8 * v5;
              }
              if ( (float)-a3 <= *(float *)(v7 + v21) && (float)-a3 <= *(float *)(sub_C2AB10(a2 + 12, 2) + 4) )
              {
                if ( *(uint8_t *)(a1 + 46) != 0 )
                {
                  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                  {
                    sub_82DAB0(&dword_20D49A0);
                    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                  }
                  v22 = byte_20D49A8;
                  v23 = nullptr;
                  if ( byte_20D49A8 == 0 )
                    v23 = (int *)(&dword_20D49A0);
                  if ( v23[10] != 0 )
                  {
                    if ( byte_20D4980 == 0 )
                    {
                      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                      {
                        sub_82DAB0(&dword_20D49A0);
                        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                      }
                      v22 = byte_20D49A8;
                    }
                    v24 = nullptr;
                    if ( v22 == 0 )
                      v24 = (int *)(&dword_20D49A0);
                    v25 = v24[10];
                    *(uint32_t *)(v25 + 144) = 0;
                    *(uint8_t *)(*(uint32_t *)(v25 + 140) + 1) = 0;
                  }
                  *(uint8_t *)(a1 + 46) = 0;
                }
                return;
              }
            }
          }
          if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
          {
            sub_9C9CC0(&unk_20D4E60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
            __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
          }
          v8 = byte_20D4E64;
          v9 = nullptr;
          if ( byte_20D4E64 == 0 )
            v9 = (uint32_t *)(&unk_20D4E60);
          if ( v9[5] == 0 )
          {
LABEL_39:
            if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
            {
              sub_82DAB0(&dword_20D49A0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
              __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
            }
            v16 = byte_20D49A8;
            v17 = nullptr;
            if ( byte_20D49A8 == 0 )
              v17 = (int *)(&dword_20D49A0);
            if ( v17[10] != 0 )
            {
              if ( byte_20D4980 == 0 )
              {
                if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                {
                  sub_82DAB0(&dword_20D49A0);
                  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                  __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                }
                v16 = byte_20D49A8;
              }
              v18 = nullptr;
              if ( v16 == 0 )
                v18 = (int *)(&dword_20D49A0);
              v19 = v18[10];
              *(uint32_t *)(v19 + 144) = 0;
              *(uint8_t *)(*(uint32_t *)(v19 + 140) + 1) = 1;
            }
            *(uint8_t *)(a1 + 46) = 1;
            return;
          }
          if ( byte_20D4E40 == 0 )
          {
            if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
            {
              sub_9C9CC0(&unk_20D4E60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
              __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
            }
            v8 = byte_20D4E64;
          }
          v10 = nullptr;
          if ( v8 == 0 )
            v10 = (uint32_t *)(&unk_20D4E60);
          v11 = v10[5];
          v26 = *(void (**)(int, uint32_t, uint32_t))(*(uint32_t *)v11 + 40);
          v12 = *(uint32_t *)(a2 + 12);
          if ( v12 > 2 )
            goto LABEL_37;
          if ( byte_20DEA35 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20DEA35 = 1;
            v12 = *(uint32_t *)(a2 + 12);
          }
          if ( v12 > 1 )
          {
LABEL_37:
            v13 = *(uint32_t *)(a2 + 16);
            v15 = 16;
            v14 = (float)-*(float *)(v13 + 20) * 10.0;
            if ( v12 != 2 )
            {
LABEL_38:
              v26(v11, COERCE_INT((float)(10.0 * *(float *)(v13 + v15))), LODWORD(v14));
              goto LABEL_39;
            }
          }
          else
          {
            v13 = *(uint32_t *)(a2 + 16);
            v14 = (float)-*(float *)(v13 + 8 * v12 + 4) * 10.0;
          }
          if ( byte_20DEA35 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20DEA35 = 1;
            v12 = *(uint32_t *)(a2 + 12);
            v13 = *(uint32_t *)(a2 + 16);
          }
          v15 = 16;
          if ( v12 <= 1 )
            v15 = 8 * v12;
          goto LABEL_38;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C29C40  (binary VA: 0xc29c40)
// Original: sub_C29C40
// ----------------------------------------------------------------------------
char sub_C29C40(int a1, int a2, char a3)
{
  int v3;
  int *v4;
  int *v5;
  unsigned int v6;
  int v7;
  int *v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  glf::SimpleButton::Self *v13;
  int *v14;
  int *v15;
  typedef uint32_t _g4_t_v17[4];
  typedef uint32_t _g4_t_v18[4];
  typedef uint32_t _g4_t_v19[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v18)) > _g4_s1 ? (16u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v19)) > _g4_s2 ? (32u + sizeof(_g4_t_v19)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);

  v3 = sub_8F0680();
  if ( v3 != 0 )
  {
    if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
    {
      sub_976230((int)(uintptr_t)(&dword_20D5240));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D5248 == 0 )
      v4 = (int *)(&dword_20D5240);
    v3 = sub_9767E0((int)(uintptr_t)(v4));
    if ( (uint8_t)v3 == 0 )
    {
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_976230((int)(uintptr_t)(&dword_20D5240));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D5248 == 0 )
        v5 = (int *)(&dword_20D5240);
      v3 = sub_977850((int)(uintptr_t)(v5));
      if ( (uint8_t)v3 == 0 && *(uint8_t *)(a1 + 47) != 0 )
      {
        v6 = *(uint32_t *)(a2 + 4);
        v7 = 28;
        if ( v6 <= 7 )
        {
          if ( byte_20D6580 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20D6580 = 1;
            v6 = *(uint32_t *)(a2 + 4);
          }
          v7 = 28;
          if ( v6 <= 6 )
            v7 = 4 * v6;
        }
        v3 = glf::SimpleButton::IsUp((glf::SimpleButton::Self *)(*(uint32_t *)(a2 + 8) + v7));
        if ( (uint8_t)v3 == 0 )
          goto LABEL_21;
        v9 = *(uint32_t *)(a2 + 4);
        v10 = 20;
        if ( v9 <= 5 )
        {
          if ( byte_20D6580 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20D6580 = 1;
            v9 = *(uint32_t *)(a2 + 4);
          }
          v10 = 20;
          if ( v9 <= 4 )
            v10 = 4 * v9;
        }
        v3 = glf::SimpleButton::IsUp((glf::SimpleButton::Self *)(*(uint32_t *)(a2 + 8) + v10));
        if ( (uint8_t)v3 == 0 )
          goto LABEL_21;
        v11 = *(uint32_t *)(a2 + 4);
        v12 = 16;
        if ( v11 <= 4 )
        {
          if ( byte_20D6580 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20D6580 = 1;
            v11 = *(uint32_t *)(a2 + 4);
          }
          v12 = 16;
          if ( v11 <= 3 )
            v12 = 4 * v11;
        }
        v3 = glf::SimpleButton::IsUp((glf::SimpleButton::Self *)(*(uint32_t *)(a2 + 8) + v12));
        if ( (uint8_t)v3 != 0
          && (v13 = (glf::SimpleButton::Self *)sub_7EAAC0((unsigned int *)(a2 + 4), 6u),
              LOBYTE(v3) = glf::SimpleButton::IsUp(v13),
              (uint8_t)v3 != 0) )
        {
          *(uint8_t *)(a1 + 47) = 0;
          if ( a3 != 0 )
          {
            v19[1] = 10;
            v19[0] = (uint32_t)(uintptr_t)(&off_205B668);
            LOBYTE(v19[2]) = 0;
            v19[3] = 0;
            if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
            {
              sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
              __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
            }
            v14 = nullptr;
            if ( byte_20D54A8 == 0 )
              v14 = (int *)(&dword_20D54A0);
            v3 = sub_A736A0(v14, (int)(uintptr_t)(v19));
          }
          else
          {
            v17[1] = 8;
            v17[0] = (uint32_t)(uintptr_t)(&off_205C558);
            v17[2] = 0;
            v17[3] = 0;
            if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
            {
              sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
              __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
            }
            v15 = nullptr;
            if ( byte_20D54A8 == 0 )
              v15 = (int *)(&dword_20D54A0);
            v3 = sub_A736A0(v15, (int)(uintptr_t)(v17));
          }
        }
        else
        {
LABEL_21:
          if ( *(uint8_t *)(a1 + 47) != 0 && a3 != 0 )
          {
            v18[1] = 9;
            v18[0] = (uint32_t)(uintptr_t)(&off_205B680);
            LOBYTE(v18[2]) = 0;
            v18[3] = 0;
            if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
            {
              sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
              __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
            }
            v8 = nullptr;
            if ( byte_20D54A8 == 0 )
              v8 = (int *)(&dword_20D54A0);
            v3 = sub_A736A0(v8, (int)(uintptr_t)(v18));
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_C2A170  (binary VA: 0xc2a170)
// Original: sub_C2A170
// ----------------------------------------------------------------------------
void sub_C2A170(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSniper *>(a1)->HudButtonMappingSniper::~HudButtonMappingSniper();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A200  (binary VA: 0xc2a200)
// Original: sub_C2A200
// ----------------------------------------------------------------------------
void sub_C2A200(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingOnFoot *>(a1)->HudButtonMappingOnFoot::~HudButtonMappingOnFoot();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A290  (binary VA: 0xc2a290)
// Original: sub_C2A290
// ----------------------------------------------------------------------------
void sub_C2A290(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingVehicle *>(a1)->HudButtonMappingVehicle::~HudButtonMappingVehicle();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A320  (binary VA: 0xc2a320)
// Original: sub_C2A320
// ----------------------------------------------------------------------------
void sub_C2A320(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingParachute *>(a1)->HudButtonMappingParachute::~HudButtonMappingParachute();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A3B0  (binary VA: 0xc2a3b0)
// Original: sub_C2A3B0
// ----------------------------------------------------------------------------
void sub_C2A3B0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingParachute *>(a1)->HudButtonMappingParachute::~HudButtonMappingParachute();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A450  (binary VA: 0xc2a450)
// Original: sub_C2A450
// ----------------------------------------------------------------------------
void sub_C2A450(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingOnFoot *>(a1)->HudButtonMappingOnFoot::~HudButtonMappingOnFoot();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A4F0  (binary VA: 0xc2a4f0)
// Original: sub_C2A4F0
// ----------------------------------------------------------------------------
void sub_C2A4F0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSniper *>(a1)->HudButtonMappingSniper::~HudButtonMappingSniper();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A590  (binary VA: 0xc2a590)
// Original: sub_C2A590
// ----------------------------------------------------------------------------
void sub_C2A590(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDrive *>(a1)->HudButtonMappingDrive::~HudButtonMappingDrive();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A620  (binary VA: 0xc2a620)
// Original: sub_C2A620
// ----------------------------------------------------------------------------
void sub_C2A620(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSpecial *>(a1)->HudButtonMappingSpecial::~HudButtonMappingSpecial();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A6D0  (binary VA: 0xc2a6d0)
// Original: sub_C2A6D0
// ----------------------------------------------------------------------------
void sub_C2A6D0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSpecial *>(a1)->HudButtonMappingSpecial::~HudButtonMappingSpecial();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A770  (binary VA: 0xc2a770)
// Original: sub_C2A770
// ----------------------------------------------------------------------------
void sub_C2A770(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveArrows *>(a1)->HudButtonMappingDriveArrows::~HudButtonMappingDriveArrows();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A800  (binary VA: 0xc2a800)
// Original: sub_C2A800
// ----------------------------------------------------------------------------
void sub_C2A800(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingVehicle *>(a1)->HudButtonMappingVehicle::~HudButtonMappingVehicle();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A8A0  (binary VA: 0xc2a8a0)
// Original: sub_C2A8A0
// ----------------------------------------------------------------------------
void sub_C2A8A0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveArrows *>(a1)->HudButtonMappingDriveArrows::~HudButtonMappingDriveArrows();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A940  (binary VA: 0xc2a940)
// Original: sub_C2A940
// ----------------------------------------------------------------------------
void sub_C2A940(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveAlt *>(a1)->HudButtonMappingDriveAlt::~HudButtonMappingDriveAlt();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A9D0  (binary VA: 0xc2a9d0)
// Original: sub_C2A9D0
// ----------------------------------------------------------------------------
void sub_C2A9D0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveAlt *>(a1)->HudButtonMappingDriveAlt::~HudButtonMappingDriveAlt();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2AA70  (binary VA: 0xc2aa70)
// Original: sub_C2AA70
// ----------------------------------------------------------------------------
void sub_C2AA70(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDrive *>(a1)->HudButtonMappingDrive::~HudButtonMappingDrive();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2AB10  (binary VA: 0xc2ab10)
// Original: sub_C2AB10
// ----------------------------------------------------------------------------
int sub_C2AB10(unsigned int *a1, unsigned int a2)
{
  unsigned int v2;

  v2 = *a1;
  if ( *a1 <= a2 && byte_20DEA35 == 0 )
  {
    glf::Console::Println(
      (glf::Console::Self *)"%s(%d): %s - %s",
      "../../../../../lib/glf/include/glf/input/inputDevice.h",
      233,
      "operator[]",
      "idx >= mNum");
    byte_20DEA35 = 1;
    v2 = *a1;
  }
  if ( v2 > a2 )
    v2 = a2;
  return a1[1] + 8 * v2;
}


