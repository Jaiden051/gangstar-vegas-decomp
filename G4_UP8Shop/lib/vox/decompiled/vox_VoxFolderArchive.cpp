#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxFolderArchive.h"
extern "C" void g4r_100db10(void);

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFileInfo  (binary VA: 0x100d650)
// Original: vox::VoxFolderArchive::getFileInfo
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getFileInfo()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getZipFileName  (binary VA: 0x100d660)
// Original: vox::VoxFolderArchive::getZipFileName
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getZipFileName(vox::VoxFolderArchive::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getArchiveLabelName  (binary VA: 0x100d670)
// Original: vox::VoxFolderArchive::getArchiveLabelName
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getArchiveLabelName(vox::VoxFolderArchive::Self *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::isValid  (binary VA: 0x100d680)
// Original: vox::VoxFolderArchive::isValid
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::isValid()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFileCount  (binary VA: 0x100d690)
// Original: vox::VoxFolderArchive::getFileCount
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getFileCount(vox::VoxFolderArchive::Self *self)
{
  return -1431655765 * (((int32_t)(*((uint32_t *)self + 5) - *((uint32_t *)self + 4))) >> 2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::isVoxArchive  (binary VA: 0x100d6b0)
// Original: vox::VoxFolderArchive::isVoxArchive
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::isVoxArchive()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::Destroy  (binary VA: 0x100d6c0)
// Original: vox::VoxFolderArchive::~VoxFolderArchive
// ----------------------------------------------------------------------------
void vox::VoxFolderArchive::Destroy(vox::VoxFolderArchive::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D768);
  v1 = *((uint32_t *)self + 8);
  if ( (void *)(v1 - 12) != (void *)g4_empty_rep_vox
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    VoxFreeInternal((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 7);
  if ( (void *)(v2 - 12) != (void *)g4_empty_rep_vox
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    VoxFreeInternal((void *)(v2 - 12));
  }
  if ( *((uint32_t *)self + 4) != 0 )
    VoxFreeInternal(*((void **)self + 4));
  if ( *((uint32_t *)self + 1) != 0 )
    VoxFreeInternal(*((void **)self + 1));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D728);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::Destroy_ea100d770  (binary VA: 0x100d770)
// Original: vox::VoxFolderArchive::~VoxFolderArchive
// ----------------------------------------------------------------------------
void vox::VoxFolderArchive::Destroy_ea100d770(vox::VoxFolderArchive::Self *self)
{
  vox::VoxFolderArchive::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFilenameWithoutPath  (binary VA: 0x100d7b0)
// Original: vox::VoxFolderArchive::getFilenameWithoutPath
// ----------------------------------------------------------------------------
vox::VoxFolderArchive::Self * vox::VoxFolderArchive::getFilenameWithoutPath(vox::VoxFolderArchive::Self *self)
{
  vox::VoxFolderArchive::Self *result;

  result = (vox::VoxFolderArchive::Self *)((char *)self + strlen((const char *)self));
  if ( *(uint8_t *)result == 47 || *(uint8_t *)result == 92 )
  {
LABEL_2:
    if ( result != self )
      return (vox::VoxFolderArchive::Self *)((char *)result + 1);
  }
  else
  {
    while ( self != result )
    {
      result = (vox::VoxFolderArchive::Self *)((char *)result - 1);
      if ( *(uint8_t *)result == 92 || *(uint8_t *)result == 47 )
        goto LABEL_2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::getFileInfo  (binary VA: 0x100d810)
// Original: vox::VoxFolderArchive::getFileInfo
// ----------------------------------------------------------------------------
int vox::VoxFolderArchive::getFileInfo(vox::VoxFolderArchive::Self *self, vox::VoxFolderArchive::Self *s, const char **a3, vox::FileArchive::FileRange::Self *a4)
{
  signed int v4;
  unsigned int v5;
  vox::VoxFolderArchive::Self *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  char v17;
  unsigned int v18;
  unsigned int v19;
  int v20;
  unsigned int v21;
  int v22;
  int result;
  int v24;
  int v25;
  unsigned int *v26;
  int v27;
  uint8_t v28;
  int v29;
  uint8_t v30;
  int v31;
  int v32;
  int v33;
  typedef int _g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef signed int _g4_t_v40;
  typedef uint32_t _g4_t_v41[10];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v34)) > _g4_s0 ? (12u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v35)) > _g4_s1 ? (16u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v36)) > _g4_s2 ? (16u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v37)) > _g4_s3 ? (24u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v38)) > _g4_s4 ? (32u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v39)) > _g4_s5 ? (36u + sizeof(_g4_t_v39)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v40)) > _g4_s6 ? (44u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v41)) > _g4_s7 ? (52u + sizeof(_g4_t_v41)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 52u);

  if ( *((uint8_t *)self + 36) == 0 )
    s = vox::VoxFolderArchive::getFilenameWithoutPath(s);
  v4 = strlen((const char *)s);
  v5 = v4 ^ 0x1A7DAF1C;
  v40 = v4;
  v35 = v4 ^ 0x12B9B0A1;
  if ( v4 > 3 )
  {
    v37 = v4;
    v6 = s;
    do
    {
      v7 = *((uint8_t *)v6 + 1);
      v8 = *((uint8_t *)v6 + 3);
      v9 = v7 + 32;
      v38 = v7 << 8;
      v10 = *((uint8_t *)v6 + 2);
      v11 = v9 << 8;
      v39 = v10 << 16;
      v34 = (v10 + 32) << 16;
      v12 = (v8 + 32) << 24;
      v13 = *(uint8_t *)v6 + 32;
      if ( (uint8_t)(*(uint8_t *)v6 - 65) > 0x19u )
        v13 = *(uint8_t *)v6;
      if ( (uint8_t)(*((uint8_t *)v6 + 1) - 65) > 0x19u )
        v11 = v38;
      v14 = v13 + v11;
      v15 = v34;
      if ( (uint8_t)(*((uint8_t *)v6 + 2) - 65) > 0x19u )
        v15 = v39;
      v16 = v15 + v14;
      v17 = *((uint8_t *)v6 + 3);
      v6 = (vox::VoxFolderArchive::Self *)((char *)v6 + 4);
      if ( (uint8_t)(v17 - 65) > 0x19u )
        v12 = v8 << 24;
      v37 -= 4;
      v18 = 1540483477 * ((1540483477 * (v12 + v16)) ^ ((unsigned int)(1540483477 * (v12 + v16)) >> 24));
      v5 = v18 ^ (1540483477 * v5);
      v35 = v18 ^ (1540483477 * v35);
    }
    while ( v37 > 3 );
    v19 = (unsigned int)(v40 - 4) >> 2;
    s = (vox::VoxFolderArchive::Self *)((char *)s + 4 * v19 + 4);
    v4 = v40 - 4 - 4 * v19;
  }
  switch ( v4 )
  {
    case 1:
      goto LABEL_33;
    case 2:
      goto LABEL_30;
    case 3:
      v28 = *((uint8_t *)s + 2);
      if ( (uint8_t)(v28 - 65) <= 0x19u )
        v29 = (v28 + 32) << 16;
      else
        v29 = v28 << 16;
      v5 ^= v29;
      v35 ^= v29;
LABEL_30:
      v30 = *((uint8_t *)s + 1);
      if ( (uint8_t)(v30 - 65) > 0x19u )
        v31 = v30 << 8;
      else
        v31 = (v30 + 32) << 8;
      v5 ^= v31;
      v35 ^= v31;
LABEL_33:
      v32 = *(uint8_t *)s;
      v33 = (uint8_t)v32 ^ v5;
      if ( (uint8_t)(*(uint8_t *)s - 65) <= 0x19u )
      {
        v32 = (uint8_t)v32 + 32;
        v33 = v32 ^ v5;
      }
      v5 = 1540483477 * v33;
      v35 = 1540483477 * (v35 ^ v32);
    default:
      v20 = *((uint32_t *)self + 4);
      v21 = (1540483477 * (v5 ^ (v5 >> 13))) ^ ((1540483477 * (v5 ^ (v5 >> 13))) >> 15);
      v22 = -1431655765 * (((int32_t)(*((uint32_t *)self + 5) - v20)) >> 2);
      result = 0;
      v36 = (1540483477 * (v35 ^ (v35 >> 13))) ^ ((1540483477 * (v35 ^ (v35 >> 13))) >> 15);
      if ( v22 == 0 )
        return result;
      v24 = 0;
      while ( 1 )
      {
        v25 = (v24 + v22) >> 1;
        v26 = (unsigned int *)(v20 + 12 * v25);
        if ( *v26 <= v21 )
        {
          if ( *v26 < v21 )
            goto LABEL_39;
          if ( v26[1] <= v36 )
            break;
        }
        v22 = (v24 + v22) >> 1;
LABEL_37:
        if ( v22 == v24 )
          return 0;
      }
      if ( v26[1] < v36 )
      {
LABEL_39:
        v24 = v25 + 1;
        goto LABEL_37;
      }
      result = 0;
      v27 = *((uint32_t *)self + 1);
      if ( v27 != *((uint32_t *)self + 2) )
      {
        *a3 = (const char *)(v26[2] + v27);
        vox::FileArchive::FileRange::FileRange((vox::FileArchive::FileRange::Self *)v41);
        *(uint32_t *)a4 = v41[0];
        *((uint32_t *)a4 + 1) = v41[1];
        *((uint32_t *)a4 + 2) = v41[2];
        return 1;
      }
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: vox::VoxFolderArchive::Construct  (binary VA: 0x100db10)
// Original: vox::VoxFolderArchive::VoxFolderArchive
// ----------------------------------------------------------------------------
vox::VoxFolderArchive::Self * vox::VoxFolderArchive::Construct(vox::VoxFolderArchive::Self *self, char *s, unsigned int a3, const char **a4, bool a5, char *a6)
{
  return (vox::VoxFolderArchive::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_100db10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)s, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}


