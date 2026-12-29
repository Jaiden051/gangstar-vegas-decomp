#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderMPC.h"
extern "C" void g4r_ffa250(void);
extern "C" void g4r_ffa2b0(void);
extern "C" void g4r_ffa4a0(void);
extern "C" void g4r_ffa760(void);
extern "C" void g4r_ffafb0(void);
extern "C" void g4r_ffb020(void);
extern "C" void g4r_ffb140(void);
extern "C" void g4r_ffb210(void);
extern "C" void g4r_ffb460(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_ffb6e0(void);

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition  (binary VA: 0xffa1b0)
// Original: vox::VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderMPC::Self *self, unsigned int a2)
{
  return G4_VCALL<int>(self, 36, a2, (char *)self + 288);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Reset  (binary VA: 0xffa250)
// Original: vox::VoxNativeSubDecoderMPC::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::Reset(vox::NativePlaylistsManager::Self **self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ffa250)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xffa2b0)
// Original: vox::VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMPC::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ffa2b0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::EmulateDecodeSegment  (binary VA: 0xffa4a0)
// Original: vox::VoxNativeSubDecoderMPC::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffa4a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Construct  (binary VA: 0xffa760)
// Original: vox::VoxNativeSubDecoderMPC::VoxNativeSubDecoderMPC
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::Construct(vox::VoxThread::Self *a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ffa760)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder  (binary VA: 0xffa8c0)
// Original: vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder(int a1, uint32_t *a2)
{
  uint32_t *v2;
  int *v3;
  int v4;
  vox::MpcSegmentDecoder::Self *v5;
  vox::MpcSegmentDecoder::Self *v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *i;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  char v29;
  uint32_t *v30;
  uint32_t *v31;
  int v32;
  uint32_t *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  char v38;
  bool v39;
  int v40;
  int v41;
  uint32_t *v42;
  int v43;
  bool v44;
  int v45;
  char v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef bool _g4_t_v60;
  typedef int _g4_t_v61;
  typedef char _g4_t_v62;
  typedef int _g4_t_v63;
  typedef char _g4_t_v64;
  typedef int _g4_t_v65;
  typedef uint32_t *_g4_t_v66;
  typedef uint32_t *_g4_t_v67;
  typedef char _g4_t_v68;
  typedef char _g4_t_v69;
  typedef bool _g4_t_v70;
  typedef uint32_t *_g4_t_v71;
  typedef int _g4_t_v72;
  typedef uint32_t *_g4_t_v73;
  typedef uint32_t *_g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v47)) > _g4_s0 ? (4u + sizeof(_g4_t_v47)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v48)) > _g4_s1 ? (8u + sizeof(_g4_t_v48)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v49)) > _g4_s2 ? (12u + sizeof(_g4_t_v49)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v50)) > _g4_s3 ? (12u + sizeof(_g4_t_v50)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v51)) > _g4_s4 ? (12u + sizeof(_g4_t_v51)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v52)) > _g4_s5 ? (40u + sizeof(_g4_t_v52)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v53)) > _g4_s6 ? (40u + sizeof(_g4_t_v53)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v54)) > _g4_s7 ? (40u + sizeof(_g4_t_v54)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v55)) > _g4_s8 ? (40u + sizeof(_g4_t_v55)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v56)) > _g4_s9 ? (40u + sizeof(_g4_t_v56)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v57)) > _g4_s10 ? (40u + sizeof(_g4_t_v57)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v58)) > _g4_s11 ? (40u + sizeof(_g4_t_v58)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v59)) > _g4_s12 ? (44u + sizeof(_g4_t_v59)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v60)) > _g4_s13 ? (44u + sizeof(_g4_t_v60)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v61)) > _g4_s14 ? (44u + sizeof(_g4_t_v61)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v62)) > _g4_s15 ? (44u + sizeof(_g4_t_v62)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v63)) > _g4_s16 ? (44u + sizeof(_g4_t_v63)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v64)) > _g4_s17 ? (44u + sizeof(_g4_t_v64)) : _g4_s17,
    _g4_s19 = (44u + sizeof(_g4_t_v65)) > _g4_s18 ? (44u + sizeof(_g4_t_v65)) : _g4_s18,
    _g4_s20 = (48u + sizeof(_g4_t_v66)) > _g4_s19 ? (48u + sizeof(_g4_t_v66)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v67)) > _g4_s20 ? (48u + sizeof(_g4_t_v67)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v68)) > _g4_s21 ? (48u + sizeof(_g4_t_v68)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v69)) > _g4_s22 ? (48u + sizeof(_g4_t_v69)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v70)) > _g4_s23 ? (48u + sizeof(_g4_t_v70)) : _g4_s23,
    _g4_s25 = (52u + sizeof(_g4_t_v71)) > _g4_s24 ? (52u + sizeof(_g4_t_v71)) : _g4_s24,
    _g4_s26 = (56u + sizeof(_g4_t_v72)) > _g4_s25 ? (56u + sizeof(_g4_t_v72)) : _g4_s25,
    _g4_s27 = (56u + sizeof(_g4_t_v73)) > _g4_s26 ? (56u + sizeof(_g4_t_v73)) : _g4_s26,
    _g4_s28 = (60u + sizeof(_g4_t_v74)) > _g4_s27 ? (60u + sizeof(_g4_t_v74)) : _g4_s27,
    _g4_s29 = (68u + sizeof(_g4_t_v75)) > _g4_s28 ? (68u + sizeof(_g4_t_v75)) : _g4_s28,
    _g4_s30 = (72u + sizeof(_g4_t_v76)) > _g4_s29 ? (72u + sizeof(_g4_t_v76)) : _g4_s29,
    _g4_s31 = (76u + sizeof(_g4_t_v77)) > _g4_s30 ? (76u + sizeof(_g4_t_v77)) : _g4_s30
  };
  alignas(16) uint8_t _g4_sf[_g4_s31];
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 4u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 8u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 12u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 12u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 40u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 40u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 40u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 40u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 40u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 40u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 44u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 44u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 44u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 44u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 44u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 44u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 44u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 48u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 48u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 48u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 48u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 48u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 52u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 56u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 56u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 60u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 68u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 72u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 76u);

  v2 = nullptr;
  v3 = *(int **)(a1 + 24);
  if ( *v3 > 0 )
  {
    v4 = 0;
    if ( *a2 != 0 )
    {
      do
      {
        if ( ++v4 == *v3 )
        {
          v2 = nullptr;
          goto LABEL_7;
        }
      }
      while ( v4 != *a2 );
      v32 = 24 * v4;
    }
    else
    {
      v32 = 0;
    }
    v2 = (uint32_t *)(v3[1] + v32);
  }
LABEL_7:
  v5 = (vox::MpcSegmentDecoder::Self *)VoxAllocInternal(
                                   0x10u,
                                   0,
                                   (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_mpc.cpp"),
                                   (int)(uintptr_t)("CreateSegmentDecoder"),
                                   123);
  *(uint32_t *)v5 = 0;
  *((uint32_t *)v5 + 1) = 0;
  *((uint32_t *)v5 + 2) = 0;
  *((uint32_t *)v5 + 3) = 0;
  v6 = v5;
  v7 = *(uint32_t *)(a1 + 4);
  v76 = 0;
  v77 = 0;
  v75 = v7;
  v76 = *v2 + *(uint32_t *)(a1 + 20);
  v77 = v2[1];
  v8 = (int *)VoxAllocInternal(
                0x14u,
                0,
                (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_mpc.cpp"),
                (int)(uintptr_t)("CreateSegmentDecoder"),
                134);
  vox::StreamNativeSegment::Construct(v8, &v75);
  if ( v8 != nullptr )
  {
    v9 = G4_VCALL<int>(v8, 20);
    if ( v9 != 0 )
    {
      v52 = v9;
      v10 = (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 368) + 16))(*(uint32_t *)(a1 + 368), v9);
      v11 = v52;
      if ( v10 != 0 )
      {
        if ( *(int *)(v10 + 4) > 0 )
        {
          *(uint32_t *)v6 = (uint32_t)(uintptr_t)(v8);
          *((uint32_t *)v6 + 1) = v52;
          v12 = *(uint32_t *)(a1 + 368);
          *((uint32_t *)v6 + 3) = v10;
          *((uint32_t *)v6 + 2) = v12;
          v13 = *(uint32_t **)(a1 + 380);
          v71 = (uint32_t *)(a1 + 376);
          if ( v13 != nullptr )
          {
            v14 = (uint32_t *)(a1 + 376);
            v15 = a2[1];
            v16 = *(uint32_t **)(a1 + 380);
            do
            {
              while ( (int32_t)v16[4] >= v15 )
              {
                v14 = v16;
                v16 = (uint32_t *)v16[2];
                if ( v16 == nullptr )
                  goto LABEL_16;
              }
              v16 = (uint32_t *)v16[3];
            }
            while ( v16 != nullptr );
LABEL_16:
            if ( v71 == v14
              || (int32_t)v14[4] > v15
              || v14[5] == 0
              || (v54 = (int)(uintptr_t)(v14),
                  vox::MpcSegmentDecoder::Destroy((vox::MpcSegmentDecoder::Self *)v14[5]),
                  VoxFreeInternal(*(void **)(v54 + 20)),
                  v13 = *(uint32_t **)(a1 + 380),
                  v15 = a2[1],
                  v13 != nullptr) )
            {
              v17 = (uint32_t *)(a1 + 376);
              for ( i = v13; i != nullptr; i = (uint32_t *)i[3] )
              {
                while ( (int32_t)i[4] >= v15 )
                {
                  v17 = i;
                  i = (uint32_t *)i[2];
                  if ( i == nullptr )
                    goto LABEL_22;
                }
              }
LABEL_22:
              v66 = v17;
              if ( v71 != v17 )
              {
                if ( (int32_t)v17[4] <= v15 )
                {
LABEL_31:
                  v17[5] = (uint32_t)(uintptr_t)(v6);
                  return 1;
                }
                v74 = *(uint32_t **)(a1 + 384);
                if ( v74 == v17 )
                {
                  v43 = VoxAllocInternal(
                          0x18u,
                          0,
                          (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                          (int)(uintptr_t)("internal_new"),
                          181);
                  v22 = v43;
                  if ( v43 != -16 )
                  {
                    *(uint32_t *)(v43 + 16) = v15;
                    *(uint32_t *)(v43 + 20) = 0;
                  }
                  v49 = a1 + 376;
                  v23 = v74;
                  goto LABEL_30;
                }
                v59 = (int)(uintptr_t)(v13);
                v19 = sub_1904940(v17);
                v72 = v19;
                v20 = (uint32_t *)v59;
                if ( (int32_t)*(uint32_t *)(v19 + 16) < v15 )
                {
                  if ( *(uint32_t *)(v19 + 12) != 0 )
                  {
                    v21 = VoxAllocInternal(
                            0x18u,
                            0,
                            (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                            (int)(uintptr_t)("internal_new"),
                            181);
                    v22 = v21;
                    if ( v21 != -16 )
                    {
                      *(uint32_t *)(v21 + 16) = v15;
                      *(uint32_t *)(v21 + 20) = 0;
                    }
                    v49 = a1 + 376;
                    v23 = v66;
LABEL_30:
                    v53 = v22;
                    sub_1904970(1, v22, v23, v49);
                    ++*(uint32_t *)(a1 + 392);
                    v17 = (uint32_t *)v53;
                    goto LABEL_31;
                  }
                  v41 = VoxAllocInternal(
                          0x18u,
                          0,
                          (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                          (int)(uintptr_t)("internal_new"),
                          181);
                  v37 = v41;
                  if ( v41 != -16 )
                  {
                    *(uint32_t *)(v41 + 16) = v15;
                    *(uint32_t *)(v41 + 20) = 0;
                  }
                  v48 = v72;
                  v51 = a1 + 376;
                  v47 = v41;
                  v38 = v71 == (uint32_t *)v72;
LABEL_67:
                  v56 = v37;
                  sub_1904970(v38, v47, v48, v51);
                  ++*(uint32_t *)(a1 + 392);
                  v17 = (uint32_t *)v56;
                  goto LABEL_31;
                }
                while ( 1 )
                {
                  if ( (int32_t)v20[4] > v15 )
                  {
                    v31 = (uint32_t *)v20[2];
                    v68 = 1;
                  }
                  else
                  {
                    v31 = (uint32_t *)v20[3];
                    v68 = 0;
                  }
                  if ( v31 == nullptr )
                    break;
                  v20 = v31;
                }
                v35 = v20[4];
                v17 = v20;
                if ( v68 != 0 )
                {
                  if ( v74 == v20 )
                  {
LABEL_62:
                    v70 = true;
                    if ( v71 != v20 )
                      v70 = (int32_t)v20[4] > v15;
                    v61 = (int)(uintptr_t)(v20);
                    v36 = VoxAllocInternal(
                            0x18u,
                            0,
                            (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                            (int)(uintptr_t)("internal_new"),
                            181);
                    v37 = v36;
                    if ( v36 != -16 )
                    {
                      *(uint32_t *)(v36 + 16) = v15;
                      *(uint32_t *)(v36 + 20) = 0;
                    }
                    v48 = v61;
                    v51 = a1 + 376;
                    v47 = v36;
                    v38 = v70;
                    goto LABEL_67;
                  }
                  v63 = (int)(uintptr_t)(v20);
                  v17 = (uint32_t *)sub_19048F0(v20);
                  v20 = (uint32_t *)v63;
                  v35 = v17[4];
                }
                if ( v35 >= v15 )
                  goto LABEL_31;
                goto LABEL_62;
              }
            }
          }
          else
          {
            v15 = a2[1];
          }
          if ( *(uint32_t *)(a1 + 392) != 0 )
          {
            v26 = *(uint32_t **)(a1 + 388);
            v67 = v26;
            if ( (int32_t)v26[4] < v15 )
            {
              v60 = v71 == v26;
              v27 = VoxAllocInternal(
                      0x18u,
                      0,
                      (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                      (int)(uintptr_t)("internal_new"),
                      181);
              v28 = v27;
              v29 = v60;
              if ( v27 != -16 )
              {
                *(uint32_t *)(v27 + 16) = v15;
                *(uint32_t *)(v27 + 20) = 0;
              }
              v50 = a1 + 376;
              v30 = v67;
LABEL_45:
              v55 = v28;
              sub_1904970(v29, v28, v30, v50);
              ++*(uint32_t *)(a1 + 392);
              v17 = (uint32_t *)v55;
              goto LABEL_31;
            }
          }
          v17 = v13;
          if ( v13 != nullptr )
          {
            while ( 1 )
            {
              v34 = v17[4];
              if ( v34 > v15 )
              {
                v33 = (uint32_t *)v17[2];
                v69 = 1;
              }
              else
              {
                v33 = (uint32_t *)v17[3];
                v69 = 0;
              }
              if ( v33 == nullptr )
                break;
              v17 = v33;
            }
            v73 = v17;
            if ( v69 == 0 )
            {
LABEL_69:
              if ( v34 >= v15 )
                goto LABEL_31;
              v39 = true;
              if ( v71 != v73 )
                v39 = (int32_t)v73[4] > v15;
              v62 = v39;
              v40 = VoxAllocInternal(
                      0x18u,
                      0,
                      (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                      (int)(uintptr_t)("internal_new"),
                      181);
              v28 = v40;
              v29 = v62;
              if ( v40 != -16 )
              {
                *(uint32_t *)(v40 + 16) = v15;
                *(uint32_t *)(v40 + 20) = 0;
              }
              v50 = a1 + 376;
              v30 = v73;
              goto LABEL_45;
            }
          }
          else
          {
            v17 = (uint32_t *)(a1 + 376);
          }
          if ( *(uint32_t **)(a1 + 384) == v17 )
          {
            v44 = true;
            if ( v71 != v17 )
              v44 = (int32_t)v17[4] > v15;
            v58 = (int)(uintptr_t)(v17);
            v64 = v44;
            v45 = VoxAllocInternal(
                    0x18u,
                    0,
                    (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                    (int)(uintptr_t)("internal_new"),
                    181);
            v46 = v64;
            if ( v45 != -16 )
            {
              *(uint32_t *)(v45 + 16) = v15;
              *(uint32_t *)(v45 + 20) = 0;
            }
            v65 = v45;
            sub_1904970(v46, v45, v58, v71);
            ++*(uint32_t *)(a1 + 392);
            v17 = (uint32_t *)v65;
            goto LABEL_31;
          }
          v57 = (int)(uintptr_t)(v17);
          v42 = (uint32_t *)sub_19048F0(v17);
          v34 = v42[4];
          v73 = (uint32_t *)v57;
          v17 = v42;
          goto LABEL_69;
        }
        (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 368) + 20))(*(uint32_t *)(a1 + 368), v10);
        v25 = *v8;
        v11 = v52;
      }
      else
      {
        v25 = *v8;
      }
      (*(void (**)(int *, int))(v25 + 24))(v8, v11);
    }
    G4_VCALL<void>(v8, 0);
    VoxFreeInternal(v8);
  }
  vox::MpcSegmentDecoder::Destroy(v6);
  VoxFreeInternal(v6);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::GetState  (binary VA: 0xffafb0)
// Original: vox::VoxNativeSubDecoderMPC::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffafb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::SetState  (binary VA: 0xffb020)
// Original: vox::VoxNativeSubDecoderMPC::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffb020)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::GetDecoderCursor  (binary VA: 0xffb090)
// Original: vox::VoxNativeSubDecoderMPC::GetDecoderCursor
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::GetDecoderCursor(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  uint32_t *v5;

  if ( *(uint8_t *)(a2 + 65) != 0 )
  {
    if ( (uint8_t)vox::VoxNativeSubDecoderMPC::CreateSegmentDecoder(a1, (uint32_t *)a2) == 0 )
    {
      *(uint8_t *)(a1 + 364) = 0;
      return 0;
    }
    *(uint8_t *)(a2 + 65) = 0;
  }
  v2 = *(uint32_t **)(a1 + 380);
  v3 = 0;
  if ( v2 != nullptr )
  {
    v4 = *(uint32_t *)(a2 + 4);
    v5 = (uint32_t *)(a1 + 376);
    do
    {
      while ( (int32_t)v2[4] >= v4 )
      {
        v5 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_7;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_7:
    v3 = 0;
    if ( (uint32_t *)(a1 + 376) != v5 && (int32_t)v5[4] <= v4 )
    {
      v3 = *(uint32_t *)(v5[5] + 12);
      if ( v3 != 0 )
        G4_VCALL<void>(v3, 44, *(uint32_t *)(a2 + 12));
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Seek  (binary VA: 0xffb140)
// Original: vox::VoxNativeSubDecoderMPC::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::Seek(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffb140)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::DecodeSegment  (binary VA: 0xffb210)
// Original: vox::VoxNativeSubDecoderMPC::DecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::DecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ffb210)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset  (binary VA: 0xffb460)
// Original: vox::VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
signed int vox::VoxNativeSubDecoderMPC::DecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderMPC::Self *self, char *a2, int a3)
{
  return (signed int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffb460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Destroy  (binary VA: 0xffb6e0)
// Original: vox::VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::Destroy(vox::VoxNativeSubDecoderMPC::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ffb6e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Destroy_eaffbb20  (binary VA: 0xffbb20)
// Original: vox::VoxNativeSubDecoderMPC::~VoxNativeSubDecoderMPC
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::Destroy_eaffbb20(vox::VoxNativeSubDecoderMPC::Self *self)
{
  vox::VoxNativeSubDecoderMPC::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::Seek  (binary VA: 0xffbb60)
// Original: vox::VoxNativeSubDecoderMPC::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::Seek()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::GetDecodingBuffer  (binary VA: 0xffbb70)
// Original: vox::VoxNativeSubDecoderMPC::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderMPC::GetDecodingBuffer()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::ReleaseDecodingBuffer  (binary VA: 0xffbb80)
// Original: vox::VoxNativeSubDecoderMPC::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::ReleaseDecodingBuffer()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition  (binary VA: 0xffbb90)
// Original: vox::VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderMPC::SetDecodingBufferToSegmentPosition()
{
  ;
}


