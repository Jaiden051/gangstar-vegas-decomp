#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_IPhoneController.h"

// ----------------------------------------------------------------------------
// Function: glf::IPhoneController::GetRtti  (binary VA: 0xcb5c50)
// Original: glf::IPhoneController::GetRtti
// ----------------------------------------------------------------------------
void * glf::IPhoneController::GetRtti()
{
  return (uint32_t *)(uintptr_t)(glf::IPhoneController::sRtti);
}

// ----------------------------------------------------------------------------
// Function: glf::IPhoneController::Destroy  (binary VA: 0xcb5db0)
// Original: glf::IPhoneController::~IPhoneController
// ----------------------------------------------------------------------------
void glf::IPhoneController::Destroy(glf::IPhoneController::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206E008);
  glf::InputDevice::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glf::IPhoneController::Destroy_eacb5de0  (binary VA: 0xcb5de0)
// Original: glf::IPhoneController::~IPhoneController
// ----------------------------------------------------------------------------
void glf::IPhoneController::Destroy_eacb5de0(glf::IPhoneController::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206E008);
  glf::InputDevice::Destroy(self);
  opDelete(self);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-6: GLF Core & Custom Streams) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206E0E8, _ZTVN3glf16IPhoneControllerE, 8); // [ZTV_PRIMARY] 0x206e0e8
// Bound 1 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
