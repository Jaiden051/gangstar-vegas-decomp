#include "Core/Utils/DecompTypes.h"
#include "vox_AmbienceFileReader.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_fd26a0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_fd26a0(void);

// ============================================================================
// G4_UP8Shop/lib/vox/decompiled/vox_AmbienceFileReader.cpp
// Library: vox | Module: vox_AmbienceFileReader
// Binary Address Span: 0xfd15a0 .. 0xfd26a0 (6 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0xfd15a0 (size: 35 bytes)
// Symbol:    _ZN3vox18AmbienceFileReaderC2Ev
// Demangled: vox::AmbienceFileReader::AmbienceFileReader(void)
// ============================================================================
// Alternative name is '_ZN3vox18AmbienceFileReaderC1Ev'
struct vox::AmbienceFileReader::Self *vox::AmbienceFileReader::AmbienceFileReader(vox::AmbienceFileReader::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  return self;
}
// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::GetParameters  (binary VA: 0xfd15d0)
// Original: vox::AmbienceFileReader::GetParameters
// ----------------------------------------------------------------------------
int vox::AmbienceFileReader::GetParameters(vox::AmbienceFileReader::Self *self, const char *a2)
{
  char *v2;
  char *v4;

  if ( a2 == nullptr )
    return 0;
  v2 = *((char **)self + 2);
  if ( v2 == nullptr )
    return 0;
  v4 = (char *)self + 4;
  do
  {
    while ( (uint8_t)vox::c8stringcompare::opCall((int)(uintptr_t)(self), *((char **)v2 + 4), a2) == 0 )
    {
      v4 = v2;
      v2 = *((char **)v2 + 2);
      if ( v2 == nullptr )
        goto LABEL_7;
    }
    v2 = *((char **)v2 + 3);
  }
  while ( v2 != nullptr );
LABEL_7:
  if ( (char *)self + 4 != v4
    && (uint8_t)vox::c8stringcompare::opCall((int)(uintptr_t)(self), a2, *((char **)v4 + 4)) == 0 )
  {
    return *((uint32_t *)v4 + 5);
  }
  else
  {
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::ValidateAmbience  (binary VA: 0xfd1690)
// Original: vox::AmbienceFileReader::ValidateAmbience
// ----------------------------------------------------------------------------
int vox::AmbienceFileReader::ValidateAmbience(vox::AmbienceFileReader::Self *self, char *a2, vox::AmbienceFileParams::Self *a3)
{
  int Parameters;
  int v4;

  Parameters = vox::AmbienceFileReader::GetParameters(self, a2);
  v4 = 0;
  if ( Parameters == 0 )
  {
    v4 = 1;
    if ( *(uint32_t *)a3 == 0 )
      LOBYTE(v4) = *((uint32_t *)a3 + 9) != 0;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::Unload  (binary VA: 0xfd2260)
// Original: vox::AmbienceFileReader::Unload
// ----------------------------------------------------------------------------
char * vox::AmbienceFileReader::Unload(vox::AmbienceFileReader::Self *self)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  char *v29;

  v1 = *((uint32_t *)self + 3);
  v29 = (char *)self + 4;
  if ( (vox::AmbienceFileReader::Self *)v1 != (vox::AmbienceFileReader::Self *)((char *)self + 4) )
  {
    do
    {
      VoxFreeInternal(*(void **)(v1 + 16));
      if ( *(uint32_t *)(v1 + 20) != 0 )
      {
        vox::AmbienceFileParams::Destroy(*(vox::AmbienceFileParams::Self **)(v1 + 20));
        VoxFreeInternal(*(void **)(v1 + 20));
      }
      v1 = sub_1904890(v1);
    }
    while ( v29 != (char *)v1 );
  }
  v2 = *((uint32_t **)self + 2);
  v23 = v2;
  if ( v2 != nullptr )
  {
    while ( 1 )
    {
      v3 = (uint32_t *)v2[3];
      v24 = v3;
      if ( v3 != nullptr )
      {
        while ( 1 )
        {
          v4 = (uint32_t *)v3[3];
          v25 = v4;
          if ( v4 != nullptr )
          {
            while ( 1 )
            {
              v5 = (uint32_t *)v4[3];
              v26 = v5;
              if ( v5 != nullptr )
              {
                while ( 1 )
                {
                  v6 = (uint32_t *)v5[3];
                  v27 = v6;
                  if ( v6 != nullptr )
                  {
                    while ( 1 )
                    {
                      v7 = (uint32_t *)v6[3];
                      v28 = v7;
                      if ( v7 != nullptr )
                      {
                        while ( 1 )
                        {
                          v8 = (uint32_t *)v7[3];
                          v22 = v8;
                          if ( v8 != nullptr )
                          {
                            while ( 1 )
                            {
                              v9 = (uint32_t *)v8[3];
                              v21 = v9;
                              if ( v9 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v10 = v9[3];
                                  if ( v10 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_char_pair_char_const_vox_d0f1ce::M_erase(
                                        (int)(uintptr_t)(self),
                                        *(void **)(v10 + 12));
                                      v11 = *(uint32_t *)(v10 + 8);
                                      VoxFreeInternal((void *)v10);
                                      if ( v11 == 0 )
                                        break;
                                      v10 = v11;
                                    }
                                  }
                                  v12 = (uint32_t *)v21[2];
                                  VoxFreeInternal(v21);
                                  if ( v12 == nullptr )
                                    break;
                                  v21 = v12;
                                  v9 = v12;
                                }
                              }
                              v13 = (uint32_t *)v22[2];
                              VoxFreeInternal(v22);
                              if ( v13 == nullptr )
                                break;
                              v22 = v13;
                              v8 = v13;
                            }
                          }
                          v14 = (uint32_t *)v28[2];
                          VoxFreeInternal(v28);
                          if ( v14 == nullptr )
                            break;
                          v28 = v14;
                          v7 = v14;
                        }
                      }
                      v15 = (uint32_t *)v27[2];
                      VoxFreeInternal(v27);
                      if ( v15 == nullptr )
                        break;
                      v27 = v15;
                      v6 = v15;
                    }
                  }
                  v16 = (uint32_t *)v26[2];
                  VoxFreeInternal(v26);
                  if ( v16 == nullptr )
                    break;
                  v26 = v16;
                  v5 = v16;
                }
              }
              v17 = (uint32_t *)v25[2];
              VoxFreeInternal(v25);
              if ( v17 == nullptr )
                break;
              v25 = v17;
              v4 = v17;
            }
          }
          v18 = (uint32_t *)v24[2];
          VoxFreeInternal(v24);
          if ( v18 == nullptr )
            break;
          v24 = v18;
          v3 = v18;
        }
      }
      v19 = (uint32_t *)v23[2];
      VoxFreeInternal(v23);
      if ( v19 == nullptr )
        break;
      v23 = v19;
      v2 = v19;
    }
  }
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v29);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v29);
  *((uint32_t *)self + 5) = 0;
  return (char *)self + 4;
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::Destroy  (binary VA: 0xfd2470)
// Original: vox::AmbienceFileReader::~AmbienceFileReader
// ----------------------------------------------------------------------------
void vox::AmbienceFileReader::Destroy(vox::AmbienceFileReader::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;

  vox::AmbienceFileReader::Unload(self);
  v1 = *((uint32_t **)self + 2);
  v21 = v1;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v1[3];
      v22 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v23 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v24 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v25 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v26 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_char_pair_char_const_vox_d0f1ce::M_erase(
                                        (int)(uintptr_t)(self),
                                        *(void **)(v9 + 12));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      VoxFreeInternal((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  VoxFreeInternal(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              VoxFreeInternal(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v26[2];
                          VoxFreeInternal(v26);
                          if ( v13 == nullptr )
                            break;
                          v26 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v25[2];
                      VoxFreeInternal(v25);
                      if ( v14 == nullptr )
                        break;
                      v25 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v24[2];
                  VoxFreeInternal(v24);
                  if ( v15 == nullptr )
                    break;
                  v24 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v23[2];
              VoxFreeInternal(v23);
              if ( v16 == nullptr )
                break;
              v23 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v22[2];
          VoxFreeInternal(v22);
          if ( v17 == nullptr )
            break;
          v22 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)v21[2];
      VoxFreeInternal(v21);
      if ( v18 == nullptr )
        break;
      v21 = v18;
      v1 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: vox::AmbienceFileReader::Load  (binary VA: 0xfd26a0)
// Original: vox::AmbienceFileReader::Load
// ----------------------------------------------------------------------------
int vox::AmbienceFileReader::Load(vox::AmbienceFileReader::Self *self, const char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fd26a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


