#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoder.h"
extern "C" void g4r_ff4dd0(void);
extern "C" void g4r_ff5760(void);
extern "C" void g4r_ff58f0(void);
extern "C" void g4r_ff5b80(void);
extern "C" void g4r_ff5fd0(void);
extern "C" void g4r_ff6520(void);
extern "C" void g4r_ff6ad0(void);
extern "C" void g4r_ff6ca0(void);
extern "C" void g4r_ff7160(void);
extern "C" void g4r_ff73b0(void);
extern "C" void g4r_ff7850(void);
extern "C" void g4r_ff7b00(void);
extern "C" void g4r_ff7c00(void);
extern "C" void g4r_ff7d20(void);
extern "C" void g4r_ff7f50(void);

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::HasData  (binary VA: 0xff4d10)
// Original: vox::VoxNativeSubDecoder::HasData
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::HasData(vox::VoxNativeSubDecoder::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 365) == 0 )
    return *((uint8_t *)self + 364);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Reset  (binary VA: 0xff4dd0)
// Original: vox::VoxNativeSubDecoder::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::Reset(vox::NativePlaylistsManager::Self **self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff4dd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Construct  (binary VA: 0xff5340)
// Original: vox::VoxNativeSubDecoder::VoxNativeSubDecoder
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::Construct(int a1, int a2, uint32_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  int result;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D1C8);
  *(uint32_t *)(a1 + 4) = a2;
  *(uint32_t *)(a1 + 24) = a5;
  *(uint32_t *)(a1 + 28) = a7;
  *(uint32_t *)(a1 + 32) = a4;
  *(uint32_t *)(a1 + 36) = a8;
  *(uint32_t *)(a1 + 40) = a9;
  *(uint32_t *)(a1 + 44) = a6;
  *(uint32_t *)(a1 + 48) = a10;
  *(uint16_t *)(a1 + 8) = 0;
  *(uint16_t *)(a1 + 10) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint16_t *)(a1 + 18) = 0;
  *(uint32_t *)(a1 + 52) = -1;
  *(uint32_t *)(a1 + 56) = -1;
  *(uint32_t *)(a1 + 60) = -1;
  *(uint32_t *)(a1 + 64) = -1;
  *(uint32_t *)(a1 + 68) = -1;
  *(uint32_t *)(a1 + 72) = -1;
  *(uint8_t *)(a1 + 76) = 1;
  vox::PlaylistElement::Construct((vox::PlaylistElement::Self *)(a1 + 80));
  vox::PlaylistElement::Construct((vox::PlaylistElement::Self *)(a1 + 100));
  vox::PlaylistElement::Construct((vox::PlaylistElement::Self *)(a1 + 120));
  *(uint32_t *)(a1 + 140) = -1;
  *(uint32_t *)(a1 + 144) = -1;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = -1;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 1;
  *(uint32_t *)(a1 + 180) = 1;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 2;
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 212) = -1;
  *(uint8_t *)(a1 + 216) = 0;
  *(uint8_t *)(a1 + 217) = 0;
  *(uint32_t *)(a1 + 220) = -1;
  *(uint32_t *)(a1 + 228) = 0;
  *(uint32_t *)(a1 + 232) = 0;
  *(uint32_t *)(a1 + 236) = 0;
  *(uint32_t *)(a1 + 240) = 0;
  *(uint32_t *)(a1 + 244) = 1;
  *(uint32_t *)(a1 + 248) = 1;
  *(uint32_t *)(a1 + 252) = 0;
  *(uint32_t *)(a1 + 256) = 2;
  *(uint32_t *)(a1 + 260) = 0;
  *(uint32_t *)(a1 + 264) = 0;
  *(uint32_t *)(a1 + 268) = 0;
  *(uint32_t *)(a1 + 272) = 0;
  *(uint32_t *)(a1 + 276) = 0;
  *(uint32_t *)(a1 + 280) = -1;
  *(uint8_t *)(a1 + 284) = 0;
  *(uint8_t *)(a1 + 285) = 0;
  *(uint32_t *)(a1 + 288) = -1;
  *(uint32_t *)(a1 + 296) = 0;
  *(uint32_t *)(a1 + 300) = 0;
  *(uint32_t *)(a1 + 304) = 0;
  *(uint32_t *)(a1 + 308) = 0;
  *(uint32_t *)(a1 + 312) = 1;
  *(uint32_t *)(a1 + 316) = 1;
  *(uint32_t *)(a1 + 320) = 0;
  *(uint32_t *)(a1 + 324) = 2;
  *(uint32_t *)(a1 + 328) = 0;
  *(uint32_t *)(a1 + 332) = 0;
  *(uint32_t *)(a1 + 336) = 0;
  *(uint32_t *)(a1 + 340) = 0;
  *(uint32_t *)(a1 + 344) = 0;
  *(uint32_t *)(a1 + 348) = -1;
  *(uint8_t *)(a1 + 352) = 0;
  *(uint8_t *)(a1 + 353) = 0;
  *(uint32_t *)(a1 + 356) = -1;
  *(uint32_t *)(a1 + 360) = 0;
  *(uint8_t *)(a1 + 364) = 1;
  *(uint8_t *)(a1 + 365) = 0;
  *(uint32_t *)(a1 + 292) = 1;
  *(uint32_t *)(a1 + 224) = 2;
  *(uint32_t *)(a1 + 156) = 3;
  *(uint32_t *)(a1 + 8) = a3[8];
  *(uint32_t *)(a1 + 12) = a3[9];
  *(uint32_t *)(a1 + 16) = a3[10];
  result = a3[5];
  *(uint32_t *)(a1 + 20) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Clean  (binary VA: 0xff5670)
// Original: vox::VoxNativeSubDecoder::Clean
// ----------------------------------------------------------------------------
int * vox::VoxNativeSubDecoder::Clean()
{
  int *result;

  result = (int *)vox::VoxNativeSubDecoder::s_pMixingBuffer;
  if ( vox::VoxNativeSubDecoder::s_pMixingBuffer != 0 )
  {
    VoxFreeInternal(vox::VoxNativeSubDecoder::s_pMixingBuffer);
    vox::VoxNativeSubDecoder::s_pMixingBuffer = 0;
    vox::VoxNativeSubDecoder::s_nbMixingBufferBytes[0] = 0;
    return (int *)(vox::VoxNativeSubDecoder::s_nbMixingBufferBytes);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::CopySegmentState  (binary VA: 0xff56c0)
// Original: vox::VoxNativeSubDecoder::CopySegmentState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::CopySegmentState(int a1, int a2, uint8_t *a3)
{
  unsigned int v3;
  int result;
  uint16_t *v5;
  uint16_t *v6;
  int v7;
  int v8;
  uint16_t *v9;
  uint16_t *v10;

  v3 = 66;
  result = a2;
  v5 = (uint16_t *)a2;
  v6 = (uint16_t *)(a3);
  v7 = *(uint32_t *)(a2 + 4);
  if ( (a2 & 1) != 0 )
  {
    v5 = (uint16_t *)(a2 + 1);
    v6 = (uint16_t *)(a3 + 1);
    *(uint8_t *)a2 = *a3;
    v3 = 65;
    if ( ((a2 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a2 & 2) == 0 )
  {
    goto LABEL_3;
  }
  v3 -= 2;
  *v5++ = *v6++;
LABEL_3:
  std::memcpy(v5, v6, 4 * (v3 >> 2));
  v10 = &v6[2 * (v3 >> 2)];
  v9 = &v5[2 * (v3 >> 2)];
  v8 = 0;
  if ( (v3 & 2) != 0 )
  {
    *v9 = *v10;
    v8 = 1;
  }
  if ( (v3 & 1) != 0 )
    LOBYTE(v9[v8]) = v10[v8];
  *(uint32_t *)(a2 + 4) = v7;
  *(uint8_t *)(a2 + 65) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer  (binary VA: 0xff5760)
// Original: vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::EmulateMixSegmentInBuffer(int a1, int a2, uint32_t *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ff5760)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::EmulateMixMultipleSegments  (binary VA: 0xff58f0)
// Original: vox::VoxNativeSubDecoder::EmulateMixMultipleSegments
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::EmulateMixMultipleSegments(vox::VoxNativeSubDecoder::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff58f0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetCurrentState  (binary VA: 0xff5a20)
// Original: vox::VoxNativeSubDecoder::GetCurrentState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::GetCurrentState(vox::VoxNativeSubDecoder::Self *self)
{
  return *((uint32_t *)self + 14);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState  (binary VA: 0xff5a30)
// Original: vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::GetNextDyingSegmentLifeState(vox::VoxNativeSubDecoder::Self *self)
{
  int result;

  result = 2;
  if ( *((int *)self + 37) > 1 )
  {
    if ( *((uint32_t *)self + 26) == 1 )
    {
      if ( *((uint32_t *)self + 15) != *((uint32_t *)self + 14) )
        return ((int32_t)(*((uint32_t *)self + 86)) >= (int32_t)(*((uint32_t *)self + 69))) + 1;
    }
    else if ( *((uint32_t *)self + 27) == 1 )
    {
      return (*((uint32_t *)self + 75) >= *(uint32_t *)(*(uint32_t *)(**((uint32_t **)self + 11) + 12 * *((uint32_t *)self + 72))
                                                  + 4))
           + 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetTrackParams  (binary VA: 0xff5aa0)
// Original: vox::VoxNativeSubDecoder::GetTrackParams
// ----------------------------------------------------------------------------
vox::VoxNativeSubDecoder::Self * vox::VoxNativeSubDecoder::GetTrackParams(vox::VoxNativeSubDecoder::Self *self, int a2)
{
  int v3;
  int v4;

  v3 = *(int16_t *)(a2 + 10);
  *((uint32_t *)self + 3) = 0;
  *(uint32_t *)self = v3;
  v4 = *(int16_t *)(a2 + 18);
  *((uint32_t *)self + 1) = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 2) = v4;
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::IsExtraSegmentNeeded  (binary VA: 0xff5ad0)
// Original: vox::VoxNativeSubDecoder::IsExtraSegmentNeeded
// ----------------------------------------------------------------------------
char vox::VoxNativeSubDecoder::IsExtraSegmentNeeded(uint32_t *a1, int a2)
{
  int v2;
  char result;

  v2 = a1[37];
  result = v2 == 0;
  if ( v2 > 0 )
  {
    result = 1;
    if ( a2 != 0 )
    {
      if ( *(uint32_t *)(a2 + 4) == 0 )
        return *(float *)(a2 + 24) > 0.0;
    }
    else if ( a1[28] != 1 )
    {
      return a1[32] == 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::IsInError  (binary VA: 0xff5b30)
// Original: vox::VoxNativeSubDecoder::IsInError
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::IsInError(vox::VoxNativeSubDecoder::Self *self)
{
  return *((uint8_t *)self + 365);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::IsStateChangeValid  (binary VA: 0xff5b40)
// Original: vox::VoxNativeSubDecoder::IsStateChangeValid
// ----------------------------------------------------------------------------
bool vox::VoxNativeSubDecoder::IsStateChangeValid(vox::VoxNativeSubDecoder::Self *self, int a2, int a3)
{
  bool result;

  result = true;
  if ( a2 >= 0 )
  {
    result = false;
    if ( a3 >= 0 )
      return (int32_t)(*(uint32_t *)(*(uint32_t *)(**((uint32_t **)self + 9) + 12 * a2) + 8 * a3)) >= 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::MixSegmentInBuffer  (binary VA: 0xff5b80)
// Original: vox::VoxNativeSubDecoder::MixSegmentInBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::MixSegmentInBuffer(int a1, unsigned int a2, int a3, uint32_t *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ff5b80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::MixMultipleSegments  (binary VA: 0xff5fd0)
// Original: vox::VoxNativeSubDecoder::MixMultipleSegments
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::MixMultipleSegments(vox::VoxNativeSubDecoder::Self *self, int16_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ff5fd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::GetState  (binary VA: 0xff6260)
// Original: vox::VoxNativeSubDecoder::GetState
// ----------------------------------------------------------------------------
vox::NativePlaylistsManager::Self ** vox::VoxNativeSubDecoder::GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  char *v2;
  vox::NativePlaylistsManager::Self **result;
  char *v4;
  unsigned int v5;
  int v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  unsigned int v11;
  int v12;
  char *v13;
  char *v14;
  char *v15;
  char *v16;
  unsigned int v17;
  int v18;
  char *v19;
  char *v20;

  v2 = (char *)(self + 38);
  vox::NativePlaylistsManager::SetState(a2[1], *(self + 12));
  result = a2;
  a2[2] = *(self + 13);
  a2[3] = *(self + 14);
  a2[4] = *(self + 15);
  a2[5] = *(self + 16);
  a2[6] = *(self + 17);
  a2[7] = *(self + 18);
  v4 = (char *)(a2 + 27);
  *((uint8_t *)a2 + 32) = *((uint8_t *)self + 76);
  a2[9] = *(self + 20);
  a2[10] = *(self + 21);
  a2[11] = *(self + 22);
  a2[12] = *(self + 23);
  a2[13] = *(self + 24);
  a2[14] = *(self + 25);
  a2[15] = *(self + 26);
  a2[16] = *(self + 27);
  a2[17] = *(self + 28);
  a2[18] = *(self + 29);
  a2[19] = *(self + 30);
  a2[20] = *(self + 31);
  a2[21] = *(self + 32);
  a2[22] = *(self + 33);
  a2[23] = *(self + 34);
  a2[24] = *(self + 35);
  a2[25] = *(self + 36);
  a2[26] = *(self + 37);
  v5 = 66;
  if ( ((unsigned int)(uintptr_t)(a2 + 27) & 1) != 0 )
  {
    v4 = (char *)a2 + 109;
    v2 = (char *)self + 153;
    *((uint8_t *)a2 + 108) = *((uint8_t *)self + 152);
    v5 = 65;
    if ( (((unsigned int)(uintptr_t)(a2) + 109) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)v4 & 2) == 0 )
  {
    goto LABEL_3;
  }
  v5 -= 2;
  *(uint16_t *)v4 = *(uint16_t *)v2;
  v2 += 2;
  v4 += 2;
LABEL_3:
  std::memcpy(v4, v2, 4 * (v5 >> 2));
  v8 = &v2[4 * (v5 >> 2)];
  v7 = &v4[4 * (v5 >> 2)];
  v6 = 0;
  if ( (v5 & 2) != 0 )
  {
    *(uint16_t *)v7 = *(uint16_t *)v8;
    v6 = 2;
  }
  if ( (v5 & 1) != 0 )
    v7[v6] = v8[v6];
  v9 = (char *)(a2 + 44);
  v10 = (char *)(self + 55);
  v11 = 66;
  if ( ((unsigned int)(uintptr_t)(a2 + 44) & 1) != 0 )
  {
    v9 = (char *)a2 + 177;
    v10 = (char *)self + 221;
    *((uint8_t *)a2 + 176) = *((uint8_t *)self + 220);
    v11 = 65;
    if ( (((unsigned int)(uintptr_t)(a2) + 177) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( (((uint8_t)(uintptr_t)a2 - 80) & 2) == 0 )
  {
    goto LABEL_9;
  }
  v11 -= 2;
  *(uint16_t *)v9 = *(uint16_t *)v10;
  v10 += 2;
  v9 += 2;
LABEL_9:
  std::memcpy(v9, v10, 4 * (v11 >> 2));
  v14 = &v10[4 * (v11 >> 2)];
  v13 = &v9[4 * (v11 >> 2)];
  v12 = 0;
  if ( (v11 & 2) != 0 )
  {
    *(uint16_t *)v13 = *(uint16_t *)v14;
    v12 = 2;
  }
  if ( (v11 & 1) != 0 )
    v13[v12] = v14[v12];
  v15 = (char *)(a2 + 61);
  v16 = (char *)(self + 72);
  v17 = 66;
  if ( ((unsigned int)(uintptr_t)(a2 + 61) & 1) != 0 )
  {
    v15 = (char *)a2 + 245;
    v16 = (char *)self + 289;
    *((uint8_t *)a2 + 244) = *((uint8_t *)self + 288);
    v17 = 65;
    if ( (((unsigned int)(uintptr_t)(a2) + 245) & 2) == 0 )
      goto LABEL_15;
  }
  else if ( (((uint8_t)(uintptr_t)a2 - 12) & 2) == 0 )
  {
    goto LABEL_15;
  }
  v17 -= 2;
  *(uint16_t *)v15 = *(uint16_t *)v16;
  v16 += 2;
  v15 += 2;
LABEL_15:
  std::memcpy(v15, v16, 4 * (v17 >> 2));
  v20 = &v16[4 * (v17 >> 2)];
  v19 = &v15[4 * (v17 >> 2)];
  v18 = 0;
  if ( (v17 & 2) != 0 )
  {
    *(uint16_t *)v19 = *(uint16_t *)v20;
    v18 = 2;
  }
  if ( (v17 & 1) != 0 )
    v19[v18] = v20[v18];
  a2[78] = *(self + 89);
  a2[79] = *(self + 90);
  *((uint8_t *)a2 + 320) = *((uint8_t *)self + 364);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::SetState  (binary VA: 0xff6520)
// Original: vox::VoxNativeSubDecoder::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff6520)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::StopSegment  (binary VA: 0xff6810)
// Original: vox::VoxNativeSubDecoder::StopSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::StopSegment(int a1, int a2)
{
  int result;
  bool v3;

  result = *(uint16_t *)(a1 + 8);
  if ( (uint16_t)result == 2 || (uint16_t)result == 17 )
  {
    result = G4_VCALL<int>(a1, 32, *(uint32_t *)(a2 + 60));
    v3 = *(uint32_t *)(a2 + 36) == 1;
    *(uint32_t *)(a2 + 60) = -1;
    if ( !v3 )
      goto LABEL_4;
  }
  else if ( *(uint32_t *)(a2 + 36) != 1 )
  {
    goto LABEL_4;
  }
  --*(uint32_t *)(a1 + 148);
LABEL_4:
  if ( *(uint32_t *)(a2 + 4) == 1 )
    *(uint8_t *)(a1 + 364) = 0;
  *(uint32_t *)a2 = -1;
  *(uint32_t *)(a2 + 8) = 0;
  *(uint32_t *)(a2 + 12) = 0;
  *(uint32_t *)(a2 + 16) = 0;
  *(uint32_t *)(a2 + 20) = 0;
  *(uint32_t *)(a2 + 24) = 1;
  *(uint32_t *)(a2 + 28) = 1;
  *(uint32_t *)(a2 + 32) = 0;
  *(uint32_t *)(a2 + 36) = 2;
  *(uint32_t *)(a2 + 60) = -1;
  *(uint8_t *)(a2 + 64) = 0;
  *(uint32_t *)(a2 + 40) = 0;
  *(uint32_t *)(a2 + 44) = 0;
  *(uint32_t *)(a2 + 48) = 0;
  *(uint32_t *)(a2 + 52) = 0;
  *(uint32_t *)(a2 + 56) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments  (binary VA: 0xff68f0)
// Original: vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments
// ----------------------------------------------------------------------------
unsigned int vox::VoxNativeSubDecoder::SwapOldAndCurrentSegments(vox::VoxNativeSubDecoder::Self *self)
{
  char *v1;
  char *v2;
  unsigned int v3;
  int v4;
  char *v5;
  char *v6;
  char *v7;
  uint16_t *v8;
  unsigned int result;
  int v10;
  char *v11;
  uint16_t *v12;
  uint32_t v13[20];

  std::memcpy(v13, (char *)self + 288, 66);
  v1 = (char *)self + 220;
  v2 = (char *)self + 288;
  v3 = 66;
  if ( (((unsigned int)(uintptr_t)(self) + 288) & 1) != 0 )
  {
    v2 = (char *)self + 289;
    v1 = (char *)self + 221;
    *((uint8_t *)self + 288) = *((uint8_t *)self + 220);
    v3 = 65;
    if ( (((unsigned int)(uintptr_t)(self) + 289) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)v2 & 2) == 0 )
  {
    goto LABEL_3;
  }
  v3 -= 2;
  *(uint16_t *)v2 = *(uint16_t *)v1;
  v1 += 2;
  v2 += 2;
LABEL_3:
  std::memcpy(v2, v1, 4 * (v3 >> 2));
  v6 = &v1[4 * (v3 >> 2)];
  v5 = &v2[4 * (v3 >> 2)];
  v4 = 0;
  if ( (v3 & 2) != 0 )
  {
    *(uint16_t *)v5 = *(uint16_t *)v6;
    v4 = 2;
  }
  if ( (v3 & 1) != 0 )
    v5[v4] = v6[v4];
  *((uint32_t *)self + 73) = 1;
  v7 = (char *)self + 220;
  v8 = (uint16_t *)(v13);
  result = 66;
  if ( (((uint8_t)(uintptr_t)self - 36) & 1) != 0 )
  {
    v7 = (char *)self + 221;
    v8 = (uint16_t *)((char *)v13 + 1);
    *((uint8_t *)self + 220) = v13[0];
    result = 65;
    if ( (((unsigned int)(uintptr_t)(self) + 221) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( (((uint8_t)(uintptr_t)self - 36) & 2) == 0 )
  {
    goto LABEL_9;
  }
  result -= 2;
  *(uint16_t *)v7 = *v8++;
  v7 += 2;
LABEL_9:
  std::memcpy(v7, v8, 4 * (result >> 2));
  v12 = &v8[2 * (result >> 2)];
  v11 = &v7[4 * (result >> 2)];
  v10 = 0;
  if ( (result & 2) != 0 )
  {
    *(uint16_t *)v11 = *v12;
    v10 = 1;
  }
  if ( (result & 1) != 0 )
  {
    result = LOBYTE(v12[v10]);
    v11[v10 * 2] = result;
  }
  *((uint32_t *)self + 56) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::ApplyTransitionRule  (binary VA: 0xff6ad0)
// Original: vox::VoxNativeSubDecoder::ApplyTransitionRule
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::ApplyTransitionRule(vox::VoxNativeSubDecoder::Self *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff6ad0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateCurrentSegmentState  (binary VA: 0xff6ca0)
// Original: vox::VoxNativeSubDecoder::UpdateCurrentSegmentState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateCurrentSegmentState(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff6ca0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateDyingSegmentState  (binary VA: 0xff7160)
// Original: vox::VoxNativeSubDecoder::UpdateDyingSegmentState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateDyingSegmentState(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff7160)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateOldSegmentState  (binary VA: 0xff73b0)
// Original: vox::VoxNativeSubDecoder::UpdateOldSegmentState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateOldSegmentState(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff73b0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::UpdateSegmentsStates  (binary VA: 0xff7850)
// Original: vox::VoxNativeSubDecoder::UpdateSegmentsStates
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::UpdateSegmentsStates(vox::VoxNativeSubDecoder::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff7850)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::InterpretTransitionRule  (binary VA: 0xff7b00)
// Original: vox::VoxNativeSubDecoder::InterpretTransitionRule
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::InterpretTransitionRule(vox::VoxNativeSubDecoder::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff7b00)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::SetState  (binary VA: 0xff7c00)
// Original: vox::VoxNativeSubDecoder::SetState
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::SetState(vox::VoxNativeSubDecoder::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff7c00)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::EmulateDecode  (binary VA: 0xff7d20)
// Original: vox::VoxNativeSubDecoder::EmulateDecode
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::EmulateDecode(vox::VoxNativeSubDecoder::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff7d20)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Decode  (binary VA: 0xff7f50)
// Original: vox::VoxNativeSubDecoder::Decode
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoder::Decode(vox::VoxNativeSubDecoder::Self *self, int16_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ff7f50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Destroy  (binary VA: 0xff8100)
// Original: vox::VoxNativeSubDecoder::~VoxNativeSubDecoder
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::Destroy(vox::VoxNativeSubDecoder::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D1C8);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoder::Destroy_eaff8120  (binary VA: 0xff8120)
// Original: vox::VoxNativeSubDecoder::~VoxNativeSubDecoder
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoder::Destroy_eaff8120(vox::VoxNativeSubDecoder::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D1C8);
  opDelete(self);
}


