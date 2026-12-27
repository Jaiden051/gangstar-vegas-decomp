#include "Core/Utils/DecompTypes.h"
#include "glf_Type_glf.h"
extern "C" void g4r_ca1380(void);

// ----------------------------------------------------------------------------
// Function: glf::Type_glf_Error_7e835b::Destruct  (binary VA: 0xca12c0)
// Original: glf::Type<glf::Error>::Destruct
// ----------------------------------------------------------------------------
void glf::Type_glf_Error_7e835b::Destruct()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::Type_glf_Error_7e835b::Construct  (binary VA: 0xca1380)
// Original: glf::Type<glf::Error>::Construct
// ----------------------------------------------------------------------------
void glf::Type_glf_Error_7e835b::Construct(glf::Type<glf::Error> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ca1380)((uint32_t)(uintptr_t)self);
}


