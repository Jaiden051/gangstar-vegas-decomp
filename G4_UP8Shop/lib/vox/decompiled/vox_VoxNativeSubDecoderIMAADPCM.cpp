#include "Core/Utils/DecompTypes.h"
#include "vox_VoxNativeSubDecoderIMAADPCM.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_ff8820(void);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer  (binary VA: 0xff8150)
// Original: vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::ReleaseDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self, int a2)
{
  int result;

  result = a2;
  if ( a2 >= 0 )
  {
    *((uint32_t *)self + a2 + 100) = 0;
    *((uint32_t *)self + a2 + 94) = 0;
    *((uint32_t *)self + a2 + 97) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xff8180)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoderIMAADPCM::SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderIMAADPCM::Self *self, unsigned int a2)
{
  unsigned int result;

  result = *((int16_t *)self + 8) * (a2 / *((uint32_t *)self + 92));
  *((uint32_t *)self + 74) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer  (binary VA: 0xff8210)
// Original: vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::GetDecodingBuffer(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  int result;

  if ( *((uint32_t *)self + 100) != 0 )
  {
    if ( *((uint32_t *)self + 101) != 0 )
    {
      result = -1;
      if ( *((uint32_t *)self + 102) == 0 )
      {
        *((uint32_t *)self + 102) = 1;
        return 2;
      }
    }
    else
    {
      *((uint32_t *)self + 101) = 1;
      return 1;
    }
  }
  else
  {
    *((uint32_t *)self + 100) = 1;
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Reset  (binary VA: 0xff8270)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Reset(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  vox::VoxNativeSubDecoder::Self *v1;

  vox::VoxThread::GetCurThreadId(v1);
  sub_BA06A0();
  *((uint32_t *)self + 94) = 0;
  *((uint32_t *)self + 95) = 0;
  *((uint32_t *)self + 96) = 0;
  *((uint32_t *)self + 97) = 0;
  *((uint32_t *)self + 98) = 0;
  *((uint32_t *)self + 99) = 0;
  *((uint32_t *)self + 100) = 0;
  *((uint32_t *)self + 101) = 0;
  *((uint32_t *)self + 102) = 0;
  vox::VoxNativeSubDecoder::Reset((vox::NativePlaylistsManager::Self **)self);
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Destroy  (binary VA: 0xff8330)
// Original: vox::VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Destroy(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  void **v1;
  AdpcmState::Self *v2;
  vox::VoxThread::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D248);
  vox::VoxThread::GetCurThreadId(v3);
  sub_BA06A0();
  v1 = *((void ***)self + 93);
  if ( v1 != nullptr )
  {
    if ( *v1 != nullptr )
    {
      VoxFreeInternal(*v1);
      **((uint32_t **)self + 93) = 0;
      v1 = *((void ***)self + 93);
    }
    if ( v1[1] != nullptr )
    {
      VoxFreeInternal(v1[1]);
      *(uint32_t *)(*((uint32_t *)self + 93) + 4) = 0;
      v1 = *((void ***)self + 93);
    }
    if ( v1[2] != nullptr )
    {
      VoxFreeInternal(v1[2]);
      *(uint32_t *)(*((uint32_t *)self + 93) + 8) = 0;
      v1 = *((void ***)self + 93);
    }
    VoxFreeInternal(v1);
    *((uint32_t *)self + 93) = 0;
  }
  if ( *((uint32_t *)self + 103) != 0 )
  {
    VoxFreeInternal(*((void **)self + 103));
    *((uint32_t *)self + 103) = 0;
  }
  v2 = (AdpcmState::Self *)((vox::VoxNativeSubDecoderIMAADPCM::Self *)((char *)self + 448));
  sub_BA06B0();
  do
  {
    v2 = (AdpcmState::Self *)((char *)v2 - 4);
    AdpcmState::Destroy(v2);
  }
  while ( (vox::VoxNativeSubDecoderIMAADPCM::Self *)((char *)self + 416) != (vox::VoxNativeSubDecoderIMAADPCM::Self *)(v2) );
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D1C8);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450  (binary VA: 0xff8450)
// Original: vox::VoxNativeSubDecoderIMAADPCM::~VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::Destroy_eaff8450(vox::VoxNativeSubDecoderIMAADPCM::Self *self)
{
  vox::VoxNativeSubDecoderIMAADPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Construct  (binary VA: 0xff84e0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::Construct(int a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  int v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  int16_t v14;
  vox::VoxThread::Self *v16;
  int v17;
  int v18;
  size_t v19;
  int CurThreadId;

  vox::VoxNativeSubDecoder::Construct(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  *(uint32_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 412) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D248);
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 416));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 420));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 424));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 428));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 432));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 436));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 440));
  AdpcmState::Construct((AdpcmState::Self *)(a1 + 444));
  CurThreadId = vox::VoxThread::GetCurThreadId(v16);
  sub_BA06A0("VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM", CurThreadId);
  *(uint32_t *)(a1 + 8) = a3[8];
  *(uint32_t *)(a1 + 12) = a3[9];
  v10 = a3[10];
  *(uint32_t *)(a1 + 16) = v10;
  v19 = (int16_t)v10;
  *(uint32_t *)(a1 + 372) = VoxAllocInternal(
                            0xCu,
                            0,
                            (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_imaadpcm.cpp"),
                            (int)(uintptr_t)("VoxNativeSubDecoderIMAADPCM"),
                            53);
  v11 = VoxAllocInternal(
          v19,
          0,
          (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_imaadpcm.cpp"),
          (int)(uintptr_t)("VoxNativeSubDecoderIMAADPCM"),
          54);
  v12 = *(uint32_t **)(a1 + 372);
  *(uint32_t *)(a1 + 412) = v11;
  if ( v12 == nullptr )
    goto LABEL_7;
  if ( v11 == 0 )
    goto LABEL_7;
  *v12 = VoxAllocInternal(
           4 * v19,
           0,
           (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_imaadpcm.cpp"),
           (int)(uintptr_t)("VoxNativeSubDecoderIMAADPCM"),
           62);
  v17 = *(uint32_t *)(a1 + 372);
  *(uint32_t *)(v17 + 4) = VoxAllocInternal(
                           4 * v19,
                           0,
                           (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_imaadpcm.cpp"),
                           (int)(uintptr_t)("VoxNativeSubDecoderIMAADPCM"),
                           63);
  v18 = *(uint32_t *)(a1 + 372);
  *(uint32_t *)(v18 + 8) = VoxAllocInternal(
                           4 * v19,
                           0,
                           (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_subdecoder_imaadpcm.cpp"),
                           (int)(uintptr_t)("VoxNativeSubDecoderIMAADPCM"),
                           64);
  v13 = *(uint32_t **)(a1 + 372);
  if ( *v13 == 0 )
    goto LABEL_7;
  if ( v13[1] == 0 )
    goto LABEL_7;
  if ( v13[2] == 0 )
    goto LABEL_7;
  v14 = *(uint16_t *)(a1 + 10);
  *(uint32_t *)(a1 + 376) = 0;
  *(uint32_t *)(a1 + 380) = 0;
  *(uint32_t *)(a1 + 384) = 0;
  *(uint32_t *)(a1 + 388) = 0;
  *(uint32_t *)(a1 + 392) = 0;
  *(uint32_t *)(a1 + 396) = 0;
  *(uint32_t *)(a1 + 400) = 0;
  *(uint32_t *)(a1 + 404) = 0;
  *(uint32_t *)(a1 + 408) = 0;
  if ( v14 == 0 || (*(uint32_t *)(a1 + 368) = (int)(2 * (v19 - 4 * v14)) / v14 + 1, v14 > 8) )
  {
LABEL_7:
    *(uint16_t *)(a1 + 8) = 0;
    *(uint16_t *)(a1 + 10) = 0;
    *(uint32_t *)(a1 + 12) = 0;
    *(uint16_t *)(a1 + 18) = 0;
  }
  { sub_BA06B0("VoxNativeSubDecoderIMAADPCM::VoxNativeSubDecoderIMAADPCM", CurThreadId); return 0; }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock  (binary VA: 0xff8820)
// Original: vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock(int a1, int a2, uint32_t *a3, unsigned int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, uint16_t *a15, int a16, int a17, int a18, int a19, int a20, int16_t a21, uint16_t *a22, int a23, int a24, int a25, int a26, int a27, int a28)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ff8820)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock  (binary VA: 0xff9990)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  vox::VoxThread::Self *v10;
  int v11;
  unsigned int v12;
  int16_t v13;

  vox::VoxThread::GetCurThreadId(v10);
  sub_BA06A0();
  v13 = *(uint16_t *)(a1 + 10);
  v2 = *(int16_t *)(a1 + 16);
  v3 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 4) + 24 * *a2;
  v12 = *(uint32_t *)(v3 + 8);
  v4 = a2[2];
  v5 = *(uint32_t *)(v3 + 4) - v4;
  if ( v2 > v5 )
    v2 = v5;
  v6 = 0;
  if ( v2 > 0 )
  {
    a2[2] = v2 + v4;
    v7 = (v2 - 1) / (4 * v13);
    v8 = a2[3];
    v6 = 8 * v7 + 1;
    if ( v12 < v6 + v8 )
      v6 = v12 - v8;
  }
  v11 = v6;
  sub_BA06B0();
  return v11;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition  (binary VA: 0xff9a70)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::EmulateSetDecodingBufferToSegmentPosition(int a1, uint32_t *a2)
{
  unsigned int v2;
  int v3;
  vox::VoxThread::Self *v4;
  int v5;

  vox::VoxThread::GetCurThreadId(v4);
  sub_BA06A0();
  v2 = a2[3];
  v3 = a2[15];
  a2[3] = *(uint32_t *)(a1 + 368) * (v2 / *(uint32_t *)(a1 + 368));
  v5 = v3;
  *(uint32_t *)(a1 + 4 * v3 + 376) = vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock(a1, a2);
  *(uint32_t *)(a1 + 4 * v5 + 388) = v2 - a2[3];
  a2[3] = v2;
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment  (binary VA: 0xff9b30)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v12;
  bool v13; // cc
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v21;
  bool v22;
  vox::VoxNativeSubDecoder::Self *v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;

  vox::VoxThread::GetCurThreadId(v23);
  sub_BA06A0();
  v28 = *((int16_t *)a1 + 5);
  v3 = v28 * (*((int16_t *)a1 + 9) >> 3);
  v4 = 0;
  v27 = a2 / v3;
  if ( a2 / v3 > 0 )
  {
    v5 = a2 / v3;
    while ( 1 )
    {
      while ( 1 )
      {
        v17 = *(uint32_t *)(a3 + 60);
        if ( *(uint8_t *)(a3 + 64) != 0 )
        {
          v24 = *(uint32_t *)(a3 + 60);
          G4_VCALL<void>(a1, 56, a3);
          *(uint8_t *)(a3 + 64) = 0;
          v17 = v24;
        }
        v6 = v17 + 96;
        v7 = v17 + 92;
        v8 = *((uint32_t *)a1 + v6 + 1);
        v25 = v6;
        v9 = *((uint32_t *)a1 + v7 + 2);
        v26 = v7;
        if ( v8 == v9 )
        {
          v18 = vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock((int)(uintptr_t)(a1), (uint32_t *)a3);
          v8 = 0;
          *((uint32_t *)a1 + v26 + 2) = v18;
          *((uint32_t *)a1 + v25 + 1) = 0;
          v9 = *((uint32_t *)a1 + v26 + 2);
          if ( v9 == 0 )
            goto LABEL_22;
        }
        else if ( v9 == 0 )
        {
          goto LABEL_22;
        }
        v10 = *(uint32_t *)(a3 + 20) + 1 - *(uint32_t *)(a3 + 12);
        if ( v5 <= v10 )
          v10 = v5;
        v11 = v9 - v8;
        if ( v10 <= v11 )
          v11 = v10;
        v5 -= v11;
        *((uint32_t *)a1 + v25 + 1) = v11 + v8;
        v12 = *(uint32_t *)(a3 + 12) + v11;
        v13 = v12 <= *(uint32_t *)(a3 + 20);
        *(uint32_t *)(a3 + 12) = v12;
        if ( !v13 )
          break;
LABEL_18:
        if ( v5 <= 0 )
          goto LABEL_28;
      }
      v14 = *(uint32_t *)(a3 + 28);
      if ( *(uint32_t *)(a3 + 24) >> 1 != 0 && *(uint32_t *)(a3 + 24) == v14 )
        *(uint32_t *)(a3 + 16) = *(uint32_t *)(*(uint32_t *)(**((uint32_t **)a1 + 11) + 12 * *(uint32_t *)a3) + 4);
      v15 = v14 - 1;
      *(uint32_t *)(a3 + 28) = v15;
      if ( v15 == 0 )
      {
        if ( *(uint32_t *)(a3 + 32) == 1 )
        {
          v21 = (uint32_t *)(**((uint32_t **)a1 + 11) + 12 * *(uint32_t *)a3);
          v22 = *(uint32_t *)(a3 + 4) == 1;
          *(uint32_t *)(a3 + 20) = *(uint32_t *)(*v21 + 4 * (((int32_t)(v21[1] - *v21)) >> 2) - 4);
          if ( !v22 )
            goto LABEL_16;
        }
        else if ( *(uint32_t *)(a3 + 4) != 1 )
        {
          goto LABEL_16;
        }
        vox::VoxNativeSubDecoder::UpdateSegmentsStates(a1);
      }
LABEL_16:
      v16 = *(uint32_t *)(a3 + 36);
      if ( v16 != 3 )
      {
        if ( v16 == 4 && *(uint32_t *)(a3 + 12) > *(uint32_t *)(a3 + 20) )
        {
LABEL_22:
          *(uint32_t *)(a3 + 36) = 1;
          v4 = v27 - v5;
          break;
        }
        goto LABEL_18;
      }
      if ( *(uint32_t *)(a3 + 28) == 0 )
        goto LABEL_18;
      G4_VCALL<void>(a1, 36, -1, a3);
      if ( v5 <= 0 )
      {
LABEL_28:
        v4 = v27 - v5;
        break;
      }
    }
  }
  if ( *(uint32_t *)(a3 + 4) == 3 )
    *(uint32_t *)(a3 + 36) = 1;
  v19 = v4 * v28 * (*((int16_t *)a1 + 9) >> 3);
  sub_BA06B0();
  return v19;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xff9d90)
// Original: vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderIMAADPCM::Self *self, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v21;
  vox::VoxNativeSubDecoder::Self *v22;
  int v23;
  int v24;
  uint32_t *v25;
  int v26;
  int v27;

  vox::VoxThread::GetCurThreadId(v22);
  sub_BA06A0();
  v27 = *((int16_t *)self + 5);
  v2 = v27 * (*((int16_t *)self + 9) >> 3);
  v26 = a2 / v2;
  v3 = *((uint32_t *)self + 90);
  v4 = a2 / v2;
  if ( v3 > 0 )
  {
    v4 -= v3;
    *((uint32_t *)self + 90) = 0;
  }
  if ( v4 > 0 )
  {
    v25 = (uint32_t *)((char *)self + 288);
    while ( 1 )
    {
      while ( 1 )
      {
        v17 = *((uint32_t *)self + 87);
        if ( *((uint8_t *)self + 352) != 0 )
        {
          G4_VCALL<void>(self, 56, v25);
          *((uint8_t *)self + 352) = 0;
        }
        v5 = v17 + 96;
        v6 = v17 + 92;
        v7 = *((uint32_t *)self + v5 + 1);
        v23 = v5;
        v8 = *((uint32_t *)self + v6 + 2);
        if ( v7 == v8 )
        {
          *((uint32_t *)self + v6 + 2) = vox::VoxNativeSubDecoderIMAADPCM::EmulateDecodeBlock((int)(uintptr_t)(self), v25);
          v7 = 0;
          *((uint32_t *)self + v23 + 1) = 0;
          v8 = *((uint32_t *)self + v6 + 2);
          if ( v8 == 0 )
            goto LABEL_25;
        }
        else if ( v8 == 0 )
        {
          goto LABEL_25;
        }
        v9 = *((uint32_t *)self + 77);
        v24 = *((uint32_t *)self + 75);
        v10 = v9 + 1 - v24;
        if ( v4 <= v10 )
          v10 = v4;
        v11 = v8 - v7;
        if ( v10 > v11 )
          v10 = v11;
        v12 = v10 + v7;
        v4 -= v10;
        v13 = v24 + v10;
        *((uint32_t *)self + v23 + 1) = v12;
        *((uint32_t *)self + 75) = v13;
        if ( v9 < v13 )
          break;
LABEL_21:
        if ( v4 <= 0 )
          goto LABEL_29;
      }
      v14 = *((uint32_t *)self + 79);
      if ( *((uint32_t *)self + 78) >> 1 != 0 && *((uint32_t *)self + 78) == v14 )
        *((uint32_t *)self + 76) = *(uint32_t *)(*(uint32_t *)(**((uint32_t **)self + 11) + 12 * *((uint32_t *)self + 72)) + 4);
      v15 = v14 - 1;
      *((uint32_t *)self + 79) = v15;
      if ( v15 == 0 )
      {
        if ( *((uint32_t *)self + 80) == 1 )
        {
          v21 = (uint32_t *)(**((uint32_t **)self + 11) + 12 * *((uint32_t *)self + 72));
          *((uint32_t *)self + 77) = *(uint32_t *)(*v21 + 4 * (((int32_t)(v21[1] - *v21)) >> 2) - 4);
        }
        vox::VoxNativeSubDecoder::UpdateSegmentsStates(self);
      }
      v16 = *((uint32_t *)self + 81);
      if ( v16 != 3 )
      {
        if ( v16 == 4 && *((uint32_t *)self + 75) > *((uint32_t *)self + 77) )
        {
LABEL_25:
          v18 = *((int16_t *)self + 9);
          *((uint32_t *)self + 81) = 1;
          v2 = v27 * (v18 >> 3);
          break;
        }
        goto LABEL_21;
      }
      if ( *((uint32_t *)self + 79) == 0 )
        goto LABEL_21;
      G4_VCALL<void>(self, 36, -1, v25);
      if ( v4 <= 0 )
      {
LABEL_29:
        v2 = v27 * (*((int16_t *)self + 9) >> 3);
        break;
      }
    }
  }
  v19 = v2 * (v26 - v4);
  sub_BA06B0();
  return v19;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::GetState  (binary VA: 0xffa030)
// Original: vox::VoxNativeSubDecoderIMAADPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  vox::VoxThread::Self *v2;

  vox::VoxThread::GetCurThreadId(v2);
  sub_BA06A0();
  vox::VoxNativeSubDecoder::GetState(self, a2);
  a2[81] = *(self + 100);
  a2[82] = *(self + 101);
  a2[83] = *(self + 102);
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::SetState  (binary VA: 0xffa0d0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderIMAADPCM::SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  bool v2; // cc
  vox::VoxThread::Self *v3;

  vox::VoxThread::GetCurThreadId(v3);
  sub_BA06A0();
  vox::VoxNativeSubDecoder::SetState(self, a2);
  v2 = (int)(uintptr_t)(*(self + 47)) <= 2;
  *(self + 100) = a2[81];
  *(self + 101) = a2[82];
  *(self + 102) = a2[83];
  if ( !v2 )
    *((uint8_t *)self + 216) = 1;
  if ( (int)(uintptr_t)(*(self + 64)) > 2 )
    *((uint8_t *)self + 284) = 1;
  if ( (int)(uintptr_t)(*(self + 81)) > 2 )
    *((uint8_t *)self + 352) = 1;
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderIMAADPCM::Seek  (binary VA: 0xffa1a0)
// Original: vox::VoxNativeSubDecoderIMAADPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderIMAADPCM::Seek()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0xff91d0:
// vox::VoxNativeSubDecoderIMAADPCM::Seek(int, SegmentState*)
// ----------------------------------------------------------------------------
extern "C" int g4_vox_VoxNativeSubDecoderIMAADPCM_Seek_seg(
    void *self,
    int samplePos,
    uint32_t *segState)
{
  uint8_t *s = (uint8_t *)self;
  int tid = vox::VoxThread::GetCurThreadId();
  sub_BA06A0("VoxNativeSubDecoderIMAADPCM::Seek", tid);

  uint32_t segIdx = segState[0];
  uint32_t chIdx = segState[15]; // +0x3C
  uint8_t *segTbl = *(uint8_t **)(*(uint8_t **)(s + 0x18) + 4);
  int segSamples = *(int *)(segTbl + segIdx * 24 + 8);
  if ( samplePos < 0 )
    samplePos = (int)segState[4]; // +0x10

  int ret = -1;
  if ( samplePos <= segSamples )
  {
    uint32_t samplesPerBlock = *(uint32_t *)(s + 0x170);
    uint32_t blockIdx = (samplesPerBlock != 0) ? ((uint32_t)samplePos / samplesPerBlock) : 0;
    int blockAlign = (int)*(int16_t *)(s + 0x10);
    int byteOff = blockAlign * (int)blockIdx;
    segState[2] = (uint32_t)byteOff; // +0x08

    void *stream = *(void **)(s + 4);
    uint32_t baseOff = *(uint32_t *)(s + 0x14) + *(uint32_t *)(segTbl + segIdx * 24);
    ret = G4_VCALL<int>(stream, 0x10, (uint32_t)byteOff + baseOff, 0);
    if ( ret == 0 )
    {
      int rem = samplePos - (int)(blockIdx * samplesPerBlock);
      *(int *)(s + 0x184 + chIdx * 4) = rem;
      segState[3] = (uint32_t)samplePos; // +0x0C
      uint32_t *bufs = *(uint32_t **)(s + 0x174);
      int self_i = (int)(uintptr_t)self;
      int buf_i = (int)bufs[chIdx];
      uint32_t *seg_p = segState;
      int decoded = g4_adapt_call(vox::VoxNativeSubDecoderIMAADPCM::DecodeBlock, self_i, buf_i, seg_p);
      *(int *)(s + 0x178 + chIdx * 4) = decoded;
      if ( decoded <= 0 )
      {
        s[0x16D] = 1;
        ret = -1;
      }
    }
  }

  sub_BA06B0("VoxNativeSubDecoderIMAADPCM::Seek", tid);
  return ret;
}


