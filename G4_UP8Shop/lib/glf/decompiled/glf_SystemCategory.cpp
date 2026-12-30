#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_SystemCategory.h"

// ----------------------------------------------------------------------------
// Function: glf::SystemCategory::GetName  (binary VA: 0xccb390)
// Original: glf::SystemCategory::GetName
// ----------------------------------------------------------------------------
const char * glf::SystemCategory::GetName()
{
  return reinterpret_cast<const char *>(&unk_1B15112);
}

// ----------------------------------------------------------------------------
// Function: glf::SystemCategory::Destroy  (binary VA: 0xccb3b0)
// Original: glf::SystemCategory::~SystemCategory
// ----------------------------------------------------------------------------
void glf::SystemCategory::Destroy(glf::SystemCategory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DD70);
}

// ----------------------------------------------------------------------------
// Function: glf::SystemCategory::Destroy_eaccb3d0  (binary VA: 0xccb3d0)
// Original: glf::SystemCategory::~SystemCategory
// ----------------------------------------------------------------------------
void glf::SystemCategory::Destroy_eaccb3d0(glf::SystemCategory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DD70);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glf::SystemCategory::GetMsg  (binary VA: 0xccb400)
// Original: glf::SystemCategory::GetMsg
// ----------------------------------------------------------------------------
glf::SystemCategory::Self * glf::SystemCategory::GetMsg(glf::SystemCategory::Self *self, const void *a2_ptr, const char *a3, char *a4)
{
  (void)a2_ptr;
  int v5;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), a4, (int)(uintptr_t)(&v5));
  return self;
}


