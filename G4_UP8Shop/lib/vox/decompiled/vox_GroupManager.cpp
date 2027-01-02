#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_GroupManager.h"

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Construct  (binary VA: 0x10588c0)
// Original: vox::GroupManager::GroupManager
// ----------------------------------------------------------------------------
void vox::GroupManager::Construct(vox::GroupManager::Self *self)
{
  int v1;
  int v2;
  int v3;
  vox::VoxGroupsSnapshotsManager::Self *v4;
  union {
    alignas(16) uint8_t _g4_raw[104];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
    struct { uint8_t _p[28]; int _m; } _s7;
    struct { uint8_t _p[32]; int _m; } _s8;
    struct { uint8_t _p[36]; int _m; } _s9;
    struct { uint8_t _p[40]; int _m; } _s10;
    struct { uint8_t _p[44]; int _m; } _s11;
    struct { uint8_t _p[48]; char _m; } _s12;
    struct { uint8_t _p[49]; char _m; } _s13;
    struct { uint8_t _p[52]; int _m; } _s14;
    struct { uint8_t _p[56]; int _m; } _s15;
    struct { uint8_t _p[60]; int _m; } _s16;
    struct { uint8_t _p[64]; int _m; } _s17;
    struct { uint8_t _p[68]; int _m; } _s18;
    struct { uint8_t _p[72]; int _m; } _s19;
    struct { uint8_t _p[76]; int _m; } _s20;
    struct { uint8_t _p[80]; int _m; } _s21;
    struct { uint8_t _p[84]; int _m; } _s22;
    struct { uint8_t _p[88]; int _m; } _s23;
    struct { uint8_t _p[92]; int _m; } _s24;
    struct { uint8_t _p[96]; int _m; } _s25;
    struct { uint8_t _p[100]; int _m; } _s26;
  } _g4_u0;
  uint8_t (&v5)[4] = _g4_u0._m0;
  int &v6 = _g4_u0._s1._m;
  int &v7 = _g4_u0._s2._m;
  int &v8 = _g4_u0._s3._m;
  int &v9 = _g4_u0._s4._m;
  int &v10 = _g4_u0._s5._m;
  int &v11 = _g4_u0._s6._m;
  int &v12 = _g4_u0._s7._m;
  int &v13 = _g4_u0._s8._m;
  int &v14 = _g4_u0._s9._m;
  int &v15 = _g4_u0._s10._m;
  int &v16 = _g4_u0._s11._m;
  char &v17 = _g4_u0._s12._m;
  char &v18 = _g4_u0._s13._m;
  int &v19 = _g4_u0._s14._m;
  int &v20 = _g4_u0._s15._m;
  int &v21 = _g4_u0._s16._m;
  int &v22 = _g4_u0._s17._m;
  int &v23 = _g4_u0._s18._m;
  int &v24 = _g4_u0._s19._m;
  int &v25 = _g4_u0._s20._m;
  int &v26 = _g4_u0._s21._m;
  int &v27 = _g4_u0._s22._m;
  int &v28 = _g4_u0._s23._m;
  int &v29 = _g4_u0._s24._m;
  int &v30 = _g4_u0._s25._m;
  int &v31 = _g4_u0._s26._m;
  union {
    alignas(8) uint8_t _g4_raw[104];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; int _m; } _s5;
    struct { uint8_t _p[24]; int _m; } _s6;
    struct { uint8_t _p[28]; int _m; } _s7;
    struct { uint8_t _p[32]; int _m; } _s8;
    struct { uint8_t _p[36]; int _m; } _s9;
    struct { uint8_t _p[40]; int _m; } _s10;
    struct { uint8_t _p[44]; int _m; } _s11;
    struct { uint8_t _p[48]; char _m; } _s12;
    struct { uint8_t _p[49]; char _m; } _s13;
    struct { uint8_t _p[52]; int _m; } _s14;
    struct { uint8_t _p[56]; int _m; } _s15;
    struct { uint8_t _p[60]; int _m; } _s16;
    struct { uint8_t _p[64]; int _m; } _s17;
    struct { uint8_t _p[68]; char _m; } _s18;
    struct { uint8_t _p[72]; int _m; } _s19;
    struct { uint8_t _p[76]; int _m; } _s20;
    struct { uint8_t _p[80]; int _m; } _s21;
    struct { uint8_t _p[84]; int _m; } _s22;
    struct { uint8_t _p[88]; int _m; } _s23;
    struct { uint8_t _p[92]; char _m; } _s24;
    struct { uint8_t _p[96]; int _m; } _s25;
    struct { uint8_t _p[100]; int _m; } _s26;
  } _g4_u1;
  uint8_t (&v32)[4] = _g4_u1._m0;
  int &v33 = _g4_u1._s1._m;
  int &v34 = _g4_u1._s2._m;
  int &v35 = _g4_u1._s3._m;
  int &v36 = _g4_u1._s4._m;
  int &v37 = _g4_u1._s5._m;
  int &v38 = _g4_u1._s6._m;
  int &v39 = _g4_u1._s7._m;
  int &v40 = _g4_u1._s8._m;
  int &v41 = _g4_u1._s9._m;
  int &v42 = _g4_u1._s10._m;
  int &v43 = _g4_u1._s11._m;
  char &v44 = _g4_u1._s12._m;
  char &v45 = _g4_u1._s13._m;
  int &v46 = _g4_u1._s14._m;
  int &v47 = _g4_u1._s15._m;
  int &v48 = _g4_u1._s16._m;
  int &v49 = _g4_u1._s17._m;
  char &v50 = _g4_u1._s18._m;
  int &v51 = _g4_u1._s19._m;
  int &v52 = _g4_u1._s20._m;
  int &v53 = _g4_u1._s21._m;
  int &v54 = _g4_u1._s22._m;
  int &v55 = _g4_u1._s23._m;
  char &v56 = _g4_u1._s24._m;
  int &v57 = _g4_u1._s25._m;
  int &v58 = _g4_u1._s26._m;

  vox::Group::Construct((vox::Group::Self *)v5);
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  v1 = VoxAllocInternal(0x68u, 0, (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"), (int)(uintptr_t)("internal_new"), 181);
  v2 = v1 + 104;
  *(uint32_t *)self = v1;
  *((uint32_t *)self + 1) = v1;
  *((uint32_t *)self + 2) = v1 + 104;
  if ( v1 != 0 )
  {
    *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_208DC40);
    *(uint32_t *)(v1 + 4) = v6;
    *(uint32_t *)(v1 + 8) = v7;
    *(uint32_t *)(v1 + 12) = v8;
    *(uint32_t *)(v1 + 16) = v9;
    *(uint32_t *)(v1 + 20) = v10;
    *(uint32_t *)(v1 + 24) = v11;
    *(uint32_t *)(v1 + 28) = v12;
    *(uint32_t *)(v1 + 32) = v13;
    *(uint32_t *)(v1 + 36) = v14;
    *(uint32_t *)(v1 + 40) = v15;
    *(uint32_t *)(v1 + 44) = v16;
    *(uint8_t *)(v1 + 48) = v17;
    *(uint8_t *)(v1 + 49) = v18;
    *(uint32_t *)(v1 + 52) = v19;
    *(uint32_t *)(v1 + 56) = v20;
    *(uint32_t *)(v1 + 60) = v21;
    *(uint32_t *)(v1 + 64) = v22;
    *(uint32_t *)(v1 + 68) = v23;
    *(uint32_t *)(v1 + 72) = v24;
    *(uint32_t *)(v1 + 76) = v25;
    *(uint32_t *)(v1 + 80) = v26;
    *(uint32_t *)(v1 + 84) = v27;
    *(uint32_t *)(v1 + 88) = v28;
    *(uint32_t *)(v1 + 92) = v29;
    *(uint32_t *)(v1 + 96) = v30;
    *(uint32_t *)(v1 + 100) = v31;
    v2 = *((uint32_t *)self + 2);
  }
  *((uint32_t *)self + 1) = v2;
  vox::Group::Destroy((vox::Group::Self *)v5);
  vox::Group::Construct((vox::Group::Self *)v32, 0, "master", 0xFFFFFFFF);
  v3 = *(uint32_t *)self;
  *(uint32_t *)(v3 + 4) = v33;
  *(uint32_t *)(v3 + 8) = v34;
  *(uint32_t *)(v3 + 12) = v35;
  *(uint32_t *)(v3 + 16) = v36;
  *(uint32_t *)(v3 + 20) = v37;
  *(uint32_t *)(v3 + 24) = v38;
  *(uint32_t *)(v3 + 28) = v39;
  *(uint32_t *)(v3 + 32) = v40;
  *(uint32_t *)(v3 + 36) = v41;
  *(uint32_t *)(v3 + 40) = v42;
  *(uint32_t *)(v3 + 44) = v43;
  *(uint8_t *)(v3 + 48) = v44;
  *(uint8_t *)(v3 + 49) = v45;
  *(uint32_t *)(v3 + 52) = v46;
  *(uint32_t *)(v3 + 56) = v47;
  *(uint32_t *)(v3 + 60) = v48;
  *(uint32_t *)(v3 + 64) = v49;
  *(uint8_t *)(v3 + 68) = v50;
  *(uint32_t *)(v3 + 72) = v51;
  *(uint32_t *)(v3 + 76) = v52;
  *(uint32_t *)(v3 + 80) = v53;
  *(uint32_t *)(v3 + 84) = v54;
  *(uint32_t *)(v3 + 88) = v55;
  *(uint8_t *)(v3 + 92) = v56;
  *(uint32_t *)(v3 + 96) = v57;
  *(uint32_t *)(v3 + 100) = v58;
  v4 = (vox::VoxGroupsSnapshotsManager::Self *)VoxAllocInternal(
                                           0x20u,
                                           0,
                                           (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_group.cpp"),
                                           (int)(uintptr_t)("GroupManager"),
                                           214);
  vox::VoxGroupsSnapshotsManager::VoxGroupsSnapshotsManager(v4);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  vox::Group::Destroy((vox::Group::Self *)v32);
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Destroy  (binary VA: 0x1058ba0)
// Original: vox::GroupManager::~GroupManager
// ----------------------------------------------------------------------------
void vox::GroupManager::Destroy(vox::VoxGroupsSnapshotsManager::Self **self)
{
  vox::VoxGroupsSnapshotsManager::Self *v1;
  vox::VoxGroupsSnapshotsManager::Self *v2;
  bool v3;
  void (**v4)(vox::VoxGroupsSnapshotsManager::Self *);
  vox::VoxGroupsSnapshotsManager::Self *v5;

  if ( *(self + 3) != nullptr )
  {
    vox::VoxGroupsSnapshotsManager::Destroy(*(self + 3));
    VoxFreeInternal(*(self + 3));
  }
  v1 = *(self + 1);
  v2 = *self;
  v3 = v1 == *self;
  *(self + 3) = nullptr;
  if ( !v3 )
  {
    do
    {
      v4 = *(void (***)(vox::VoxGroupsSnapshotsManager::Self *))v2;
      v5 = v2;
      v2 = (vox::VoxGroupsSnapshotsManager::Self *)((char *)v2 + 104);
      (*v4)(v5);
    }
    while ( v1 != v2 );
    v2 = *self;
  }
  if ( v2 != nullptr )
    VoxFreeInternal(v2);
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupId  (binary VA: 0x1058c10)
// Original: vox::GroupManager::GetGroupId
// ----------------------------------------------------------------------------
int vox::GroupManager::GetGroupId(vox::GroupManager::Self *self, char *s1)
{
  int v2;
  int v3;
  char *s2;

  v2 = -1;
  if ( s1 != nullptr )
  {
    v3 = *(uint32_t *)self;
    if ( -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) != 0 )
    {
      v2 = 0;
      while ( 1 )
      {
        if ( vox::Group::GetId((vox::Group::Self *)(104 * v2 + v3)) != -1 )
        {
          s2 = vox::Group::GetName((vox::Group::Self *)(*(uint32_t *)self + 104 * v2));
          if ( strncasecmp(s1, s2, 0x1Fu) == 0 )
            break;
        }
        v3 = *(uint32_t *)self;
        if ( ++v2 >= (unsigned int)(-991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3)) )
          return -1;
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupName  (binary VA: 0x1058cc0)
// Original: vox::GroupManager::GetGroupName
// ----------------------------------------------------------------------------
int vox::GroupManager::GetGroupName(vox::GroupManager::Self *self, unsigned int a2, char *dest, size_t n)
{
  int v4;
  char *s;
  char *src;
  unsigned int v8;

  v4 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    v8 = 104 * a2;
    if ( vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1 )
    {
      s = vox::Group::GetName((vox::Group::Self *)(*(uint32_t *)self + v8));
      if ( strlen(s) + 1 <= n )
      {
        v4 = 1;
        src = vox::Group::GetName((vox::Group::Self *)(*(uint32_t *)self + v8));
        strncpy(dest, src, n);
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::IsChild  (binary VA: 0x1058d80)
// Original: vox::GroupManager::IsChild
// ----------------------------------------------------------------------------
int vox::GroupManager::IsChild(vox::GroupManager::Self *self, unsigned int a2, unsigned int a3)
{
  int v3;
  int Parent;

  v3 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    v3 = 1;
    if ( a2 != a3 )
    {
      Parent = vox::Group::GetParent((vox::Group::Self *)(104 * a2 + *(uint32_t *)self));
      v3 = 0;
      if ( Parent != -1 )
      {
        v3 = 1;
        if ( a3 != Parent )
        {
          do
          {
            Parent = vox::Group::GetParent((vox::Group::Self *)(*(uint32_t *)self + 104 * Parent));
            if ( Parent == -1 )
              return 0;
          }
          while ( a3 != Parent );
          return 1;
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::IsGroupValid  (binary VA: 0x1058e30)
// Original: vox::GroupManager::IsGroupValid
// ----------------------------------------------------------------------------
bool vox::GroupManager::IsGroupValid(vox::GroupManager::Self *self, unsigned int a2)
{
  bool result;

  result = false;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
    return vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::ReconfigureGroup  (binary VA: 0x1058e90)
// Original: vox::GroupManager::ReconfigureGroup
// ----------------------------------------------------------------------------
int vox::GroupManager::ReconfigureGroup(vox::GroupManager::Self *a1, unsigned int a2, int a3)
{
  int v3;
  unsigned int v5;
  int v6;
  int v7;

  v3 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)a1 + 1) - *(uint32_t *)a1)) >> 3) )
  {
    v6 = 104 * a2;
    if ( vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)a1)) != -1 && *(uint32_t *)a3 != 0 )
    {
      v3 = 1;
      vox::Group::SetEnable((vox::Group::Self *)(*(uint32_t *)a1 + v6), *(uint8_t *)(a3 + 16), 0.0);
      vox::Group::SetVolume((vox::Group::Self *)(*(uint32_t *)a1 + v6), *(float *)(a3 + 8), 0.0);
      vox::Group::SetName((vox::Group::Self *)(*(uint32_t *)a1 + v6), *(char **)a3);
      vox::Group::SetPitch((vox::Group::Self *)(*(uint32_t *)a1 + v6), *(float *)(a3 + 12), 0.0);
      v7 = *(uint32_t *)(a3 + 4);
      if ( v7 != vox::Group::GetParent((vox::Group::Self *)(*(uint32_t *)a1 + v6)) )
      {
        v5 = *(uint32_t *)(a3 + 4);
        if ( __PAIR64__(v5, a2) != 0 )
        {
          v3 = 0;
          if ( v5 < -991146299 * (((int32_t)(*((uint32_t *)a1 + 1) - *(uint32_t *)a1)) >> 3) && (a2 == 0 || a2 != v5) )
          {
            if ( a2 != 0 || (v3 = 0, v5 == 0) )
            {
              v3 = 0;
              if ( (uint8_t)vox::GroupManager::IsChild(a1, v5, a2) == 0 )
              {
                v3 = 1;
                vox::Group::SetParent((vox::Group::Self *)(*(uint32_t *)a1 + v6), *(uint32_t *)(a3 + 4));
              }
            }
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetEnable  (binary VA: 0x1059020)
// Original: vox::GroupManager::GetEnable
// ----------------------------------------------------------------------------
int vox::GroupManager::GetEnable(vox::GroupManager::Self *self, unsigned int a2)
{
  int v2;

  v2 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3)
    && vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1 )
  {
    return vox::Group::GetEnable((vox::Group::Self *)(*(uint32_t *)self + 104 * a2));
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetEnable  (binary VA: 0x10590a0)
// Original: vox::GroupManager::SetEnable
// ----------------------------------------------------------------------------
int vox::GroupManager::SetEnable(vox::GroupManager::Self *self, unsigned int a2, bool a3, float a4)
{
  int v4;

  v4 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3)
    && vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1 )
  {
    v4 = 1;
    vox::Group::SetEnable((vox::Group::Self *)(*(uint32_t *)self + 104 * a2), a3, a4);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetVolume  (binary VA: 0x1059140)
// Original: vox::GroupManager::GetVolume
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetVolume(vox::GroupManager::Self *self, unsigned int a2)
{
  long double result; // fst7

  result = 0.0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    result = (float)0.0;
    if ( vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1 )
      return vox::Group::GetVolume((vox::Group::Self *)(*(uint32_t *)self + 104 * a2));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetVolume  (binary VA: 0x10591c0)
// Original: vox::GroupManager::SetVolume
// ----------------------------------------------------------------------------
int vox::GroupManager::SetVolume(vox::GroupManager::Self *self, unsigned int a2, float a3, float a4)
{
  int v4;
  unsigned int v6;

  v4 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    v6 = 104 * a2;
    if ( vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1
      && (uint8_t)vox::Group::IsSnapshotControlled((vox::Group::Self *)(v6 + *(uint32_t *)self)) == 0 )
    {
      v4 = 1;
      vox::Group::SetVolume((vox::Group::Self *)(*(uint32_t *)self + v6), a3, a4);
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetPitch  (binary VA: 0x1059260)
// Original: vox::GroupManager::GetPitch
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetPitch(vox::GroupManager::Self *self, unsigned int a2)
{
  long double result; // fst7

  result = 0.0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    result = (float)0.0;
    if ( vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1 )
      return vox::Group::GetPitch((vox::Group::Self *)(*(uint32_t *)self + 104 * a2));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetPitch  (binary VA: 0x10592e0)
// Original: vox::GroupManager::SetPitch
// ----------------------------------------------------------------------------
int vox::GroupManager::SetPitch(vox::GroupManager::Self *self, unsigned int a2, float a3, float a4)
{
  int v4;

  v4 = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3)
    && vox::Group::GetId((vox::Group::Self *)(104 * a2 + *(uint32_t *)self)) != -1 )
  {
    v4 = 1;
    vox::Group::SetPitch((vox::Group::Self *)(*(uint32_t *)self + 104 * a2), a3, a4);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetEffectiveVolume  (binary VA: 0x1059370)
// Original: vox::GroupManager::GetEffectiveVolume
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetEffectiveVolume(vox::GroupManager::Self *self, unsigned int a2)
{
  float v2; // xmm0_4
  long double FaderVolume; // fst7
  int v5;
  int v6;
  float v7;
  int Parent;
  float i;

  v2 = 1.0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    Parent = vox::Group::GetParent((vox::Group::Self *)(104 * a2 + *(uint32_t *)self));
    FaderVolume = vox::Group::GetFaderVolume((vox::Group::Self *)(*(uint32_t *)self + 104 * a2));
    v5 = Parent;
    for ( i = FaderVolume; v5 != -1; v5 = vox::Group::GetParent((vox::Group::Self *)(*(uint32_t *)self + v6)) )
    {
      v6 = 104 * v5;
      v7 = vox::Group::GetFaderVolume((vox::Group::Self *)(104 * v5 + *(uint32_t *)self));
      i = v7 * i;
    }
    return fminf(i, 2.0);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetEffectivePitch  (binary VA: 0x1059430)
// Original: vox::GroupManager::GetEffectivePitch
// ----------------------------------------------------------------------------
long double vox::GroupManager::GetEffectivePitch(vox::GroupManager::Self *self, unsigned int a2)
{
  float v2; // xmm0_4
  long double FaderPitch; // fst7
  int v5;
  int v6;
  float v7;
  int Parent;
  float i;

  v2 = 1.0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
  {
    Parent = vox::Group::GetParent((vox::Group::Self *)(104 * a2 + *(uint32_t *)self));
    FaderPitch = vox::Group::GetFaderPitch((vox::Group::Self *)(*(uint32_t *)self + 104 * a2));
    v5 = Parent;
    for ( i = FaderPitch; v5 != -1; v5 = vox::Group::GetParent((vox::Group::Self *)(*(uint32_t *)self + v6)) )
    {
      v6 = 104 * v5;
      v7 = vox::Group::GetFaderPitch((vox::Group::Self *)(104 * v5 + *(uint32_t *)self));
      i = v7 * i;
    }
    return fminf(i, 2.0);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Update  (binary VA: 0x10594f0)
// Original: vox::GroupManager::Update
// ----------------------------------------------------------------------------
int vox::GroupManager::Update(vox::GroupManager::Self *self, float a2)
{
  vox::VoxGroupsSnapshotsManager::Self *v2;
  int result;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;

  v2 = *((vox::VoxGroupsSnapshotsManager::Self **)self + 3);
  if ( v2 != nullptr )
    vox::VoxGroupsSnapshotsManager::Update(v2, a2, self);
  result = *(uint32_t *)self;
  if ( -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) != 0 )
  {
    v4 = 0;
    do
    {
      if ( vox::Group::GetId((vox::Group::Self *)(104 * v4 + result)) != -1 )
        vox::Group::Update((vox::Group::Self *)(*(uint32_t *)self + 104 * v4), a2);
      result = *(uint32_t *)self;
      ++v4;
      v5 = -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3);
    }
    while ( v4 < v5 );
    if ( v5 != 0 )
    {
      v6 = 0;
      do
      {
        v7 = 104 * v6;
        if ( vox::Group::GetId((vox::Group::Self *)(104 * v6 + result)) != -1 )
        {
          v9 = v7 + *(uint32_t *)self;
          *(float *)(v9 + 96) = vox::GroupManager::GetEffectiveVolume(self, v6);
          v8 = *(uint32_t *)self + v7;
          *(float *)(v8 + 100) = vox::GroupManager::GetEffectivePitch(self, v6);
        }
        result = *(uint32_t *)self;
        ++v6;
      }
      while ( v6 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::Serialize  (binary VA: 0x10595f0)
// Original: vox::GroupManager::Serialize
// ----------------------------------------------------------------------------
int vox::GroupManager::Serialize(int *a1, int a2, uint64_t a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  void *v11;
  void *v12;
  int v14;
  int v15;
  int v16;

  v3 = *(uint32_t *)(a2 + 200);
  v15 = a2 + 12;
  if ( v3 != a2 + 200 && *(uint8_t *)(v3 + 8) != 0 )
  {
    v14 = *(uint32_t *)(a2 + 192);
    if ( v14 == a2 + 192 )
      goto LABEL_8;
    if ( *(uint8_t *)(v14 + 8) != 0 )
      *(uint8_t *)(v14 + 8) = 0;
    else
      g4_std_compat::ostream_write(v15, ",", 1);
  }
  v4 = *(uint32_t *)(a2 + 192);
  v5 = opNew(0xCu);
  if ( v5 != -8 )
    *(uint8_t *)(v5 + 8) = 1;
  sub_1901920(v5, v4);
  v6 = *(uint32_t *)(a2 + 200);
  v7 = opNew(0xCu);
  if ( v7 != -8 )
    *(uint8_t *)(v7 + 8) = 1;
  sub_1901920(v7, v6);
  g4_std_compat::ostream_write(v15, "[", 1);
LABEL_8:
  v8 = *a1;
  v16 = -991146299 * ((a1[1] - *a1) >> 3);
  if ( v16 != 0 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = v8 + 104 * v9++;
      vox::Group::Serialize(v10, a2, a3);
      if ( v9 == v16 )
        break;
      v8 = *a1;
    }
  }
  v11 = *(void **)(a2 + 192);
  if ( v11 != (void *)(a2 + 192) && a2 + 200 != *(uint32_t *)(a2 + 200) )
  {
    sub_1901940(*(uint32_t *)(a2 + 192));
    opDelete(v11);
    v12 = *(void **)(a2 + 200);
    sub_1901940(v12);
    opDelete(v12);
    g4_std_compat::ostream_write(a2 + 12, "]", 1);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupName  (binary VA: 0x10597c0)
// Original: vox::GroupManager::GetGroupName
// ----------------------------------------------------------------------------
char * vox::GroupManager::GetGroupName(vox::GroupManager::Self *self, unsigned int a2)
{
  char *result;

  result = nullptr;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
    return vox::Group::GetName((vox::Group::Self *)(104 * a2 + *(uint32_t *)self));
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::LoadSnapshotConfiguration  (binary VA: 0x1059810)
// Original: vox::GroupManager::LoadSnapshotConfiguration
// ----------------------------------------------------------------------------
int vox::GroupManager::LoadSnapshotConfiguration(vox::GroupManager::Self *self, const char *a2)
{
  int result;
  vox::VoxGroupsSnapshotsManager::Self *v3;

  result = 0;
  v3 = *((vox::VoxGroupsSnapshotsManager::Self **)self + 3);
  if ( v3 != nullptr )
    return vox::VoxGroupsSnapshotsManager::LoadSnapshotConfiguration(v3, a2, self);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::PushGroupSnapshot  (binary VA: 0x1059850)
// Original: vox::GroupManager::PushGroupSnapshot
// ----------------------------------------------------------------------------
int vox::GroupManager::PushGroupSnapshot(vox::GroupManager::Self *self, char *a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *((uint32_t *)self + 3);
  if ( v3 != 0 )
    return vox::VoxGroupsSnapshotsManager::PushGroupSnapshot(v3, a2, (int)(uintptr_t)(self));
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::PopGroupSnapshot  (binary VA: 0x1059890)
// Original: vox::GroupManager::PopGroupSnapshot
// ----------------------------------------------------------------------------
int vox::GroupManager::PopGroupSnapshot(vox::GroupManager::Self *self, char *a2)
{
  int result;
  int v3;

  result = 0;
  v3 = *((uint32_t *)self + 3);
  if ( v3 != 0 )
    return vox::VoxGroupsSnapshotsManager::PopGroupSnapshot(v3, a2, (int)(uintptr_t)(self));
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::ResetGroupSnapshot  (binary VA: 0x10598d0)
// Original: vox::GroupManager::ResetGroupSnapshot
// ----------------------------------------------------------------------------
vox::VoxGroupsSnapshotsManager::Self * vox::GroupManager::ResetGroupSnapshot(vox::GroupManager::Self *self)
{
  vox::VoxGroupsSnapshotsManager::Self *result;

  result = *((vox::VoxGroupsSnapshotsManager::Self **)self + 3);
  if ( result != nullptr )
    return (vox::VoxGroupsSnapshotsManager::Self *)vox::VoxGroupsSnapshotsManager::Reset(result, self);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::SetSnapshotControlled  (binary VA: 0x1059900)
// Original: vox::GroupManager::SetSnapshotControlled
// ----------------------------------------------------------------------------
unsigned int vox::GroupManager::SetSnapshotControlled(vox::GroupManager::Self *self, unsigned int a2, bool a3)
{
  unsigned int result;

  result = -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3);
  if ( a2 < result )
    return (unsigned int)(uintptr_t)(vox::Group::SetSnapshotControlled((vox::Group::Self *)(104 * a2 + *(uint32_t *)self), a3));
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::IsSnapshotControlled  (binary VA: 0x1059960)
// Original: vox::GroupManager::IsSnapshotControlled
// ----------------------------------------------------------------------------
int vox::GroupManager::IsSnapshotControlled(vox::GroupManager::Self *self, unsigned int a2)
{
  int result;

  result = 0;
  if ( a2 < -991146299 * (((int32_t)(*((uint32_t *)self + 1) - *(uint32_t *)self)) >> 3) )
    return vox::Group::IsSnapshotControlled((vox::Group::Self *)(104 * a2 + *(uint32_t *)self));
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::GetGroupArray  (binary VA: 0x10599b0)
// Original: vox::GroupManager::GetGroupArray
// ----------------------------------------------------------------------------
vox::GroupManager::Self * vox::GroupManager::GetGroupArray(vox::GroupManager::Self *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::GroupManager::AddGroup  (binary VA: 0x10599c0)
// Original: vox::GroupManager::AddGroup
// ----------------------------------------------------------------------------
int vox::GroupManager::AddGroup(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  unsigned int v4;
  unsigned int v5;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  vox::Group::Self *v13;
  void (**v14)(vox::Group::Self *);
  vox::VoxGroupsSnapshotsManager::Self *v15;
  vox::Group::Self *v16;
  int v17;
  int v18;
  int v19;
  vox::Group::Self *v20;
  int v21;
  int v22;
  alignas(4) uint8_t v23[104];
  struct {
    uint32_t vptr;
    int f4;
    int f8;
    int f12;
    int f16;
    int f20;
    int f24;
    int f28;
    int f32;
    int f36;
    int f40;
    int f44;
    char f48;
    char f49;
    int f52;
    int f56;
    int f60;
    int f64;
    char f68;
    int f72;
    int f76;
    int f80;
    int f84;
    int f88;
    char f92;
    int f96;
    int f100;
  } newGroup;

  v2 = a2;
  v3 = a1;
  v4 = 0xFFFFFFFF;
  if ( *a2 != 0 )
  {
    v5 = a2[1];
    if ( v5 < -991146299 * ((a1[1] - *a1) >> 3) && vox::Group::GetId((vox::Group::Self *)(104 * v5 + *a1)) != -1 )
    {
      v7 = *a1;
      v8 = 0;
      v4 = 0;
      if ( -991146299 * (((int32_t)(a1[1] - *a1)) >> 3) == 0 )
        goto LABEL_6;
      do
      {
        if ( vox::Group::GetId((vox::Group::Self *)(104 * v4 + v7)) == -1 )
          break;
        v7 = *a1;
        ++v4;
      }
      while ( v4 < -991146299 * (((int32_t)(a1[1] - *a1)) >> 3) );
      if ( v4 > 0x1F4 )
        return -1;
      v8 = 104 * v4;
      if ( -991146299 * (((int32_t)(a1[1] - *a1)) >> 3) <= v4 )
      {
LABEL_6:
        v17 = v8;
        vox::Group::Construct((vox::Group::Self *)v23);
        v9 = v4 + 1;
        v20 = (vox::Group::Self *)a1[1];
        v10 = v17;
        v11 = -991146299 * (((int32_t)((int)(uintptr_t)(v20) - *a1)) >> 3);
        if ( v4 + 1 > v11 )
        {
          g4_std::vector_vox_Group_vox_SAllocator_af16e1::M_fill_insert(
            a1,
            v20,
            v9 - -991146299 * (((int)(uintptr_t)(v20) - *a1) >> 3),
            v23);
          v10 = v17;
        }
        else if ( v4 + 1 < v11 )
        {
          v21 = *a1 + 104 * v9;
          v12 = v21;
          if ( v20 != (vox::Group::Self *)v21 )
          {
            v13 = (vox::Group::Self *)(*a1 + 104 * v9);
            do
            {
              v14 = *(void (***)(vox::Group::Self *))v13;
              v16 = v13;
              v13 = (vox::Group::Self *)((char *)v13 + 104);
              (*v14)(v16);
            }
            while ( v20 != v13 );
            v10 = v17;
            v3 = a1;
            v2 = a2;
            v12 = v21;
          }
          v3[1] = v12;
        }
        v18 = v10;
        vox::Group::Destroy((vox::Group::Self *)v23);
        v8 = v18;
      }
      v19 = v8;
      vox::Group::Construct((vox::Group::Self *)&newGroup, v4, (char *)*v2, v2[1]);
      v22 = v19 + *v3;
      *(uint32_t *)(v22 + 4) = newGroup.f4;
      *(uint32_t *)(v22 + 8) = newGroup.f8;
      *(uint32_t *)(v22 + 12) = newGroup.f12;
      *(uint32_t *)(v22 + 16) = newGroup.f16;
      *(uint32_t *)(v22 + 20) = newGroup.f20;
      *(uint32_t *)(v22 + 24) = newGroup.f24;
      *(uint32_t *)(v22 + 28) = newGroup.f28;
      *(uint32_t *)(v22 + 32) = newGroup.f32;
      *(uint32_t *)(v22 + 36) = newGroup.f36;
      *(uint32_t *)(v22 + 40) = newGroup.f40;
      *(uint32_t *)(v22 + 44) = newGroup.f44;
      *(uint8_t *)(v22 + 48) = newGroup.f48;
      *(uint8_t *)(v22 + 49) = newGroup.f49;
      *(uint32_t *)(v22 + 52) = newGroup.f52;
      *(uint32_t *)(v22 + 56) = newGroup.f56;
      *(uint32_t *)(v22 + 60) = newGroup.f60;
      *(uint32_t *)(v22 + 64) = newGroup.f64;
      *(uint8_t *)(v22 + 68) = newGroup.f68;
      *(uint32_t *)(v22 + 72) = newGroup.f72;
      *(uint32_t *)(v22 + 76) = newGroup.f76;
      *(uint32_t *)(v22 + 80) = newGroup.f80;
      *(uint32_t *)(v22 + 84) = newGroup.f84;
      *(uint32_t *)(v22 + 88) = newGroup.f88;
      *(uint8_t *)(v22 + 92) = newGroup.f92;
      *(uint32_t *)(v22 + 96) = newGroup.f96;
      *(uint32_t *)(v22 + 100) = newGroup.f100;
      vox::Group::Destroy((vox::Group::Self *)&newGroup);
      vox::Group::SetVolume((vox::Group::Self *)(v19 + *v3), *((float *)v2 + 2), 0.0);
      vox::Group::SetEnable((vox::Group::Self *)(v19 + *v3), *((uint8_t *)v2 + 16), 0.0);
      vox::Group::SetPitch((vox::Group::Self *)(v19 + *v3), *((float *)v2 + 3), 0.0);
      v15 = (vox::VoxGroupsSnapshotsManager::Self *)v3[3];
      if ( v15 != nullptr )
        vox::VoxGroupsSnapshotsManager::AddGroup(v15, (vox::Group::Self *)(*v3 + v19), (vox::Group::Self *)(*v3 + 104 * v2[1]));
    }
  }
  return v4;
}


