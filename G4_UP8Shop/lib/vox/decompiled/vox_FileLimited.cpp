#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_FileLimited.h"
extern "C" void g4r_1008b30(void);
extern "C" void g4r_1008ca0(void);

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Tell  (binary VA: 0x1008720)
// Original: vox::FileLimited::Tell
// ----------------------------------------------------------------------------
int vox::FileLimited::Tell(vox::FileLimited::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Seek  (binary VA: 0x1008b30)
// Original: vox::FileLimited::Seek
// ----------------------------------------------------------------------------
int vox::FileLimited::Seek(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1008b30)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Read  (binary VA: 0x1008ca0)
// Original: vox::FileLimited::Read
// ----------------------------------------------------------------------------
int vox::FileLimited::Read(vox::FileLimited::Self *self, void *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1008ca0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Construct  (binary VA: 0x100b820)
// Original: vox::FileLimited::FileLimited
// ----------------------------------------------------------------------------
vox::FileLimited::Self * vox::FileLimited::Construct(vox::FileLimited::Self *self)
{
  vox::FileLimited::Self *result;

  vox::FileInterface::Construct(self);
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D6E8);
  result = *((vox::FileLimited::Self **)self + 1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  if ( result != nullptr )
    *((uint32_t *)result + 2) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Construct  (binary VA: 0x100b880)
// Original: vox::FileLimited::FileLimited
// ----------------------------------------------------------------------------
vox::FileLimited::Self * vox::FileLimited::Construct(vox::FileLimited::Self *self, void *a2, char *a3, int a4, int a5)
{
  vox::FileLimited::Self *result;

  vox::FileInterface::Construct(self, a2, a3);
  *((uint32_t *)self + 4) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D6E8);
  *((uint32_t *)self + 2) = a4;
  *((uint32_t *)self + 3) = a5;
  result = *((vox::FileLimited::Self **)self + 1);
  if ( result != nullptr )
  {
    *((uint32_t *)result + 2) = 1;
    return (vox::FileLimited::Self *)vox::FileLimited::Seek((uint32_t *)(self), 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Write  (binary VA: 0x100d510)
// Original: vox::FileLimited::Write
// ----------------------------------------------------------------------------
int vox::FileLimited::Write()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Destroy  (binary VA: 0x100d580)
// Original: vox::FileLimited::~FileLimited
// ----------------------------------------------------------------------------
void vox::FileLimited::Destroy(vox::FileLimited::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D6E8);
  vox::FileInterface::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: vox::FileLimited::Destroy_ea100d5b0  (binary VA: 0x100d5b0)
// Original: vox::FileLimited::~FileLimited
// ----------------------------------------------------------------------------
void vox::FileLimited::Destroy_ea100d5b0(vox::FileLimited::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D6E8);
  vox::FileInterface::Destroy(self);
  opDelete(self);
}


