#include "Core/Utils/DecompTypes.h"
#include "vox_VoxDebugStream.h"
extern "C" void g4r_103ed40(void);

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStream::UpdateComponents  (binary VA: 0x103ed40)
// Original: vox::VoxDebugStream::UpdateComponents
// ----------------------------------------------------------------------------
vox::JsonArray::Self * vox::VoxDebugStream::UpdateComponents(void **self, vox::JsonArray::Self *a2)
{
  return (vox::JsonArray::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_103ed40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxDebugStream::ProcessCommand  (binary VA: 0x103f6a0)
// Original: vox::VoxDebugStream::ProcessCommand
// ----------------------------------------------------------------------------
vox::VoxDebugStream::Self * vox::VoxDebugStream::ProcessCommand(vox::VoxDebugStream::Self *self)
{
  vox::VoxDebugStream::Self *result;
  vox::VoxDebugStream::Self *v2;
  int v3;
  int v4;
  vox::Self *v5;
  vox::JsonObject::Self *v6;
  int v7;
  vox::JsonObject::Self *v8;
  vox::JsonArray::Self *v9;
  vox::JsonObject::Self *v10;
  vox::JsonArray::Self *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  vox::block_allocator::Self *v16;
  vox::JsonObject::Self *v17;
  uint32_t v18[1];
  int v19;
  char *v20;
  char *v21;
  alignas(4) uint8_t v22[8];

  while ( 1 )
  {
    result = *(vox::VoxDebugStream::Self **)self;
    if ( *(vox::VoxDebugStream::Self **)self == self )
      break;
    v18[0] = (uint32_t)(uintptr_t)(&dword_213B814);
    sub_1937C90(v18, (char *)result + 8);
    v2 = *(vox::VoxDebugStream::Self **)self;
    sub_1901940(*(uint32_t *)self);
    v3 = *((uint32_t *)v2 + 2);
    if ( (uint32_t *)(v3 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v3 - 12));
    }
    VoxFreeInternal(v2);
    v4 = v18[0];
    if ( *(uint32_t *)(v18[0] - 12) != 0 )
    {
      v19 = 0;
      v20 = nullptr;
      v21 = nullptr;
      vox::block_allocator::block_allocator((vox::block_allocator::Self *)v22, 0x400u);
      v5 = (vox::Self *)v18[0];
      if ( *(int *)(v18[0] - 4) >= 0 )
      {
        sub_19397C0(v18);
        v5 = (vox::Self *)v18[0];
      }
      v6 = (vox::JsonObject::Self *)vox::json_parse(v5, (char *)&v19, &v20, &v21, (vox::Self *)v22, v16);
      if ( v6 != nullptr && *((uint32_t *)v6 + 6) == 1 )
      {
        v17 = v6;
        v7 = vox::JsonObject::opIndex(v6, "name");
        if ( v7 != 0 )
        {
          if ( strcmp(*(const char **)(v7 + 20), "start") == 0 )
          {
            v10 = (vox::JsonObject::Self *)vox::JsonObject::opIndex(v17, "params");
            if ( v10 != nullptr )
            {
              v11 = (vox::JsonArray::Self *)vox::JsonObject::opIndex(v10, "components");
              if ( v11 != nullptr )
              {
                vox::VoxDebugStream::UpdateComponents((void **)self, v11);
                *((uint32_t *)self + 11) = 0;
                *((uint8_t *)self + 52) = 1;
              }
              v12 = vox::JsonObject::opIndex(v10, "update_rate");
              if ( v12 != 0 && *(uint32_t *)(v12 + 24) == 4 && (v14 = *(uint32_t *)(v12 + 20)) > 0 )
                *((uint32_t *)self + 10) = v14;
              else
                *((uint32_t *)self + 10) = 1;
              v13 = vox::JsonObject::opIndex(v10, "message_limit");
              if ( v13 != 0 && *(uint32_t *)(v13 + 24) == 4 && (v15 = *(uint32_t *)(v13 + 20)) > 0 )
                *((uint32_t *)self + 12) = v15;
              else
                *((uint32_t *)self + 12) = -1;
            }
          }
          else if ( strcmp(*(const char **)(v7 + 20), "update") == 0 )
          {
            v8 = (vox::JsonObject::Self *)vox::JsonObject::opIndex(v17, "params");
            if ( v8 != nullptr )
            {
              v9 = (vox::JsonArray::Self *)vox::JsonObject::opIndex(v8, "components");
              if ( v9 != nullptr )
                vox::VoxDebugStream::UpdateComponents((void **)self, v9);
            }
          }
          else if ( strcmp(*(const char **)(v7 + 20), "stop") == 0 )
          {
            *((uint8_t *)self + 52) = 0;
          }
        }
      }
      vox::block_allocator::Destroy((vox::block_allocator::Self *)v22);
      v4 = v18[0];
    }
    if ( (uint32_t *)(v4 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v4 - 12));
    }
  }
  return result;
}


