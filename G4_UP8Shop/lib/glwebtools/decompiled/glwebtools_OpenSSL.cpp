#include "Core/Utils/DecompTypes.h"
#include "glwebtools_OpenSSL.h"
extern "C" void g4r_13e5dc0(void);
extern "C" void g4r_13e6130(void);

// ----------------------------------------------------------------------------
// Function: glwebtools::OpenSSL::Construct  (binary VA: 0x13e5dc0)
// Original: glwebtools::OpenSSL::OpenSSL
// ----------------------------------------------------------------------------
glwebtools::OpenSSL::Self * glwebtools::OpenSSL::Construct()
{
  return (glwebtools::OpenSSL::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_13e5dc0)();
}

// ----------------------------------------------------------------------------
// Function: glwebtools::OpenSSL::Destroy  (binary VA: 0x13e6130)
// Original: glwebtools::OpenSSL::~OpenSSL
// ----------------------------------------------------------------------------
void glwebtools::OpenSSL::Destroy()
{
  reinterpret_cast<void (*)()>(&g4r_13e6130)();
}

// ----------------------------------------------------------------------------
// Function: glwebtools::OpenSSL::IsInitialized  (binary VA: 0x13e6220)
// Original: glwebtools::OpenSSL::IsInitialized
// ----------------------------------------------------------------------------
bool glwebtools::OpenSSL::IsInitialized()
{
  bool result;

  result = true;
  if ( dword_2119774 == 0 )
    return CRYPTO_get_locking_callback() != 0;
  return result;
}


