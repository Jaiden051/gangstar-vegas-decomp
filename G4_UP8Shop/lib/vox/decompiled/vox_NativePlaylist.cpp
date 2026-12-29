#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_NativePlaylist.h"
extern "C" void g4r_ff33d0(void);
extern "C" void g4r_ff39f0(void);
extern "C" void g4r_ff3f90(void);
extern "C" void g4r_ff40f0(void);
extern "C" void g4r_ff42c0(void);
extern "C" void g4r_ff4510(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_ff38f0(void);
extern "C" void g4r_ff4180(void);

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Construct  (binary VA: 0xff3360)
// Original: vox::NativePlaylist::NativePlaylist
// ----------------------------------------------------------------------------
int vox::NativePlaylist::Construct(int a1, uint32_t *a2)
{
  int v3;

  *(uint8_t *)a1 = 1;
  *(uint32_t *)(a1 + 4) = *a2;
  v3 = a2[1];
  *(uint32_t *)(a1 + 8) = v3;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 20) = v3;
  *(uint32_t *)(a1 + 32) = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Construct  (binary VA: 0xff33d0)
// Original: vox::NativePlaylist::NativePlaylist
// ----------------------------------------------------------------------------
vox::NativePlaylist::Self * vox::NativePlaylist::Construct(vox::NativePlaylist::Self *self, vox::NativePlaylist::Self *a2)
{
  return (vox::NativePlaylist::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff33d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Destroy  (binary VA: 0xff38f0)
// Original: vox::NativePlaylist::~NativePlaylist
// ----------------------------------------------------------------------------
void vox::NativePlaylist::Destroy(vox::NativePlaylist::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff38f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::AddGroup  (binary VA: 0xff39f0)
// Original: vox::NativePlaylist::AddGroup
// ----------------------------------------------------------------------------
int vox::NativePlaylist::AddGroup(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ff39f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::AddPlaylistElement  (binary VA: 0xff3c40)
// Original: vox::NativePlaylist::AddPlaylistElement
// ----------------------------------------------------------------------------
void vox::NativePlaylist::AddPlaylistElement(int a1, int *a2)
{
  vox::PlaylistElement::Self *v2;
  vox::PlaylistElement::Self **v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  vox::PlaylistElement::Self **v7;
  char *v8;
  uint32_t *v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  int v13;
  typedef vox::VoxThread::Self *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef char *_g4_t_v16;
  typedef size_t _g4_t_v17;
  typedef char *_g4_t_v18;
  typedef unsigned int _g4_t_v19;
  typedef uint32_t *_g4_t_v20;
  typedef char *_g4_t_v21;
  typedef uint32_t _g4_t_v22[5];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v15)) > _g4_s1 ? (44u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v16)) > _g4_s2 ? (48u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v17)) > _g4_s3 ? (60u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v18)) > _g4_s4 ? (64u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v19)) > _g4_s5 ? (64u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v20)) > _g4_s6 ? (68u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v21)) > _g4_s7 ? (72u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (88u + sizeof(_g4_t_v22)) > _g4_s8 ? (88u + sizeof(_g4_t_v22)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 48u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 64u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 68u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 72u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 88u);

  vox::VoxThread::GetCurThreadId(v14);
  sub_BA06A0();
  v2 = (vox::PlaylistElement::Self *)VoxAllocInternal(
                                 0x14u,
                                 0,
                                 (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_native_playlists.cpp"),
                                 (int)(uintptr_t)("AddPlaylistElement"),
                                 793);
  vox::PlaylistElement::Construct(v2);
  if ( v2 != nullptr )
  {
    *(uint32_t *)v2 = a2[3];
    *((uint32_t *)v2 + 2) = a2[4];
    *((uint32_t *)v2 + 3) = a2[5];
    *((uint32_t *)v2 + 4) = a2[6];
    v3 = *(vox::PlaylistElement::Self ***)(a1 + 52);
    if ( v3 == *(vox::PlaylistElement::Self ***)(a1 + 56) )
    {
      v17 = 4;
      v5 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)(a1 + 48))) >> 2;
      if ( v5 != 0 )
      {
        if ( v5 <= 2 * v5 )
        {
          v13 = -4;
          if ( 2 * v5 <= 0x3FFFFFFF )
            v13 = 8 * v5;
          v17 = v13;
        }
        else
        {
          v17 = 0xFFFFFFFC;
        }
      }
      v16 = *(char **)(a1 + 52);
      v15 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)(a1 + 48))) >> 2;
      v6 = VoxAllocInternal(v17, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
      v20 = (uint32_t *)v6;
      v7 = (vox::PlaylistElement::Self **)(v6 + 4 * v15);
      if ( v7 != nullptr )
        *v7 = v2;
      v18 = *(char **)(a1 + 48);
      if ( v16 != v18 )
      {
        v8 = *(char **)(a1 + 48);
        v9 = v20;
        do
        {
          if ( v9 != nullptr )
            *v9 = *(uint32_t *)v8;
          v8 += 4;
          ++v9;
        }
        while ( v16 != v8 );
        v6 = (unsigned int)(uintptr_t)(&v20[((unsigned int)(v16 - (v18 + 4)) >> 2) + 1]);
      }
      v19 = v6 + 4;
      v21 = *(char **)(a1 + 52);
      if ( v16 != v21 )
      {
        v10 = *(char **)(a1 + 52);
        v11 = (uint32_t *)(v6 + 4);
        v12 = v16;
        do
        {
          if ( v11 != nullptr )
            *v11 = *(uint32_t *)v12;
          v12 += 4;
          ++v11;
        }
        while ( v10 != v12 );
        v19 += 4 * ((unsigned int)(v21 - (v16 + 4)) >> 2) + 4;
      }
      if ( *(uint32_t *)(a1 + 48) != 0 )
        VoxFreeInternal(*(void **)(a1 + 48));
      *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(v20);
      *(uint32_t *)(a1 + 52) = v19;
      *(uint32_t *)(a1 + 56) = (uint32_t)(uintptr_t)((char *)v20 + v17);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *v3 = v2;
        v4 = *(uint32_t *)(a1 + 52);
      }
      *(uint32_t *)(a1 + 52) = v4 + 4;
    }
    if ( vox::SegmentGroup::GetSelectMode(*(vox::SegmentGroup::Self **)(*(uint32_t *)(a1 + 36) + 4 * a2[2])) != 0 )
    {
      v22[0] = a2[1];
      v22[1] = a2[7];
      vox::RandomGroup::AddElement(*(uint32_t *)(*(uint32_t *)(a1 + 36) + 4 * a2[2]), v22);
    }
    else
    {
      vox::SequentialGroup::AddElement(*(vox::SequentialGroup::Self **)(*(uint32_t *)(a1 + 36) + 4 * a2[2]), a2[1]);
    }
  }
  else
  {
    *(uint8_t *)a1 = 0;
  }
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetCurrentElement  (binary VA: 0xff3ef0)
// Original: vox::NativePlaylist::GetCurrentElement
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetCurrentElement(vox::NativePlaylist::Self *self)
{
  return *(uint32_t *)(*((uint32_t *)self + 12) + 4 * *((uint32_t *)self + 4));
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetCurrentPosition  (binary VA: 0xff3f00)
// Original: vox::NativePlaylist::GetCurrentPosition
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetCurrentPosition(vox::NativePlaylist::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetState  (binary VA: 0xff3f10)
// Original: vox::NativePlaylist::GetState
// ----------------------------------------------------------------------------
uint32_t * vox::NativePlaylist::GetState(uint32_t *a1, uint32_t *a2)
{
  *a2 = a1[3];
  a2[1] = a1[4];
  a2[2] = a1[5];
  a2[3] = a1[6];
  a2[4] = a1[7];
  a2[5] = a1[8];
  a2[6] = (uint32_t)(uintptr_t)(a1 + 9);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetPlaylistElement  (binary VA: 0xff3f50)
// Original: vox::NativePlaylist::GetPlaylistElement
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetPlaylistElement(vox::NativePlaylist::Self *self, int a2)
{
  int result;
  int v3;

  result = 0;
  if ( *((uint32_t *)self + 5) != 0 && a2 >= 0 )
  {
    v3 = *((uint32_t *)self + 12);
    if ( a2 < (int32_t)((*((uint32_t *)self + 13) - v3) >> 2) )
      return *(uint32_t *)(v3 + 4 * a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::IsValid  (binary VA: 0xff3f80)
// Original: vox::NativePlaylist::IsValid
// ----------------------------------------------------------------------------
int vox::NativePlaylist::IsValid(vox::NativePlaylist::Self *self)
{
  return *(uint8_t *)self;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::PeekAtNextElement  (binary VA: 0xff3f90)
// Original: vox::NativePlaylist::PeekAtNextElement
// ----------------------------------------------------------------------------
int vox::NativePlaylist::PeekAtNextElement(vox::NativePlaylist::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ff3f90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::ResetGroups  (binary VA: 0xff4090)
// Original: vox::NativePlaylist::ResetGroups
// ----------------------------------------------------------------------------
int vox::NativePlaylist::ResetGroups(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int result;

  v2 = a1[9];
  v3 = ((int32_t)(a1[10] - v2)) >> 2;
  if ( v3 > 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = *(uint32_t *)(v2 + 4 * v4++);
      G4_VCALL<void>(v5, 16, a2);
      if ( v4 == v3 )
        break;
      v2 = a1[9];
    }
  }
  result = a1[3];
  a1[3] = 0;
  a1[6] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::Reset  (binary VA: 0xff40f0)
// Original: vox::NativePlaylist::Reset
// ----------------------------------------------------------------------------
void vox::NativePlaylist::Reset(vox::NativePlaylist::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff40f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::GetPlaylistElement  (binary VA: 0xff4180)
// Original: vox::NativePlaylist::GetPlaylistElement
// ----------------------------------------------------------------------------
int vox::NativePlaylist::GetPlaylistElement(vox::NativePlaylist::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ff4180)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::SetState  (binary VA: 0xff42c0)
// Original: vox::NativePlaylist::SetState
// ----------------------------------------------------------------------------
void vox::NativePlaylist::SetState(vox::NativePlaylist::Self *self, vox::NativePlaylist::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ff42c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::SetState  (binary VA: 0xff43a0)
// Original: vox::NativePlaylist::SetState
// ----------------------------------------------------------------------------
void vox::NativePlaylist::SetState(uint32_t *a1, uint32_t *a2)
{
  int *v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int *v6;
  vox::SegmentGroup::Self *v7;
  bool v8;
  int v9;
  typedef vox::SegmentGroup::Self *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef uint8_t _g4_t_v12[24];
  typedef uint8_t _g4_t_v13[72];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v11)) > _g4_s1 ? (20u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v12)) > _g4_s2 ? (44u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_v13)) > _g4_s3 ? (68u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 68u);

  vox::VoxThread::GetCurThreadId(v10);
  sub_BA06A0();
  a1[3] = *a2;
  a1[4] = a2[1];
  a1[5] = a2[2];
  a1[6] = a2[3];
  a1[7] = a2[4];
  a1[8] = a2[5];
  v11 = ((int32_t)(a1[10] - a1[9])) >> 2;
  if ( v11 > 0 )
  {
    v2 = (int *)a2[6];
    v3 = *v2;
    if ( (unsigned int)(v2[1] - *v2) >> 2 == 0 )
LABEL_9:
      sub_1900210("vector::_M_range_check");
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v7 = *(vox::SegmentGroup::Self **)(v3 + 4 * v4);
      v8 = vox::SegmentGroup::GetSelectMode(v7) == 0;
      v9 = *(uint32_t *)v7;
      if ( v8 )
      {
        (*(void (**)(vox::SegmentGroup::Self *, uint8_t *))(v9 + 28))(v7, v12);
        ++v5;
        (*(void (**)(uint32_t, uint8_t *))(**(uint32_t **)(a1[9] + 4 * v4) + 36))(*(uint32_t *)(a1[9] + 4 * v4), v12);
        if ( v5 == v11 )
          break;
      }
      else
      {
        ++v5;
        (*(void (**)(vox::SegmentGroup::Self *, uint8_t *))(v9 + 28))(v7, v13);
        (*(void (**)(uint32_t, uint8_t *))(**(uint32_t **)(a1[9] + 4 * v4) + 36))(*(uint32_t *)(a1[9] + 4 * v4), v13);
        if ( v5 == v11 )
          break;
      }
      v4 = v5;
      v6 = (int *)a2[6];
      v3 = *v6;
      if ( v5 >= (v6[1] - *v6) >> 2 )
        goto LABEL_9;
    }
  }
  sub_BA06B0();
}

// ----------------------------------------------------------------------------
// Function: vox::NativePlaylist::SetToPreviousState  (binary VA: 0xff4510)
// Original: vox::NativePlaylist::SetToPreviousState
// ----------------------------------------------------------------------------
void vox::NativePlaylist::SetToPreviousState(vox::NativePlaylist::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ff4510)((uint32_t)(uintptr_t)self);
}


