#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_InputOutputDataContainer.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_14d23a0(void);
extern "C" void g4r_14da110(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_14da110(void);

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::Construct  (binary VA: 0x14d1e90)
// Original: gaia::InputOutputDataContainer::InputOutputDataContainer
// ----------------------------------------------------------------------------
gaia::InputOutputDataContainer::Self * gaia::InputOutputDataContainer::Construct(gaia::InputOutputDataContainer::Self *self)
{
  gaia::InputOutputDataContainer::Self *result;

  Json::Value::Construct((int)(uintptr_t)(self), nullptr);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)((char *)self + 20);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)((char *)self + 20);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 25) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 10) = -1000;
  *((uint8_t *)self + 60) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 44, &unk_1B15112, 0);
  result = (gaia::InputOutputDataContainer::Self *)g4_std_compat::string_assign((int)(uintptr_t)(self) + 48, &unk_1B15112, 0);
  *((uint32_t *)self + 13) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::SetResponse  (binary VA: 0x14d21a0)
// Original: gaia::InputOutputDataContainer::SetResponse
// ----------------------------------------------------------------------------
gaia::InputOutputDataContainer::Self * gaia::InputOutputDataContainer::SetResponse(gaia::InputOutputDataContainer::Self *self, int *a2)
{
  *((uint32_t *)self + 20) = *a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::SetResponse  (binary VA: 0x14d2200)
// Original: gaia::InputOutputDataContainer::SetResponse
// ----------------------------------------------------------------------------
void * gaia::InputOutputDataContainer::SetResponse(gaia::InputOutputDataContainer::Self *self, void *src, int *a3)
{
  size_t n;
  void *ptr;
  void *v5;

  n = *a3;
  ptr = *((void **)self + 18);
  *((uint32_t *)self + 19) = *a3;
  if ( ptr != nullptr )
  {
    free(ptr);
    n = *((uint32_t *)self + 19);
  }
  v5 = malloc(n);
  *((uint32_t *)self + 18) = (uint32_t)(uintptr_t)(v5);
  return memcpy(v5, src, n);
}

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::SetResponse  (binary VA: 0x14d2310)
// Original: gaia::InputOutputDataContainer::SetResponse
// ----------------------------------------------------------------------------
int gaia::InputOutputDataContainer::SetResponse(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 84, a2));
}

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::Serialize  (binary VA: 0x14d23a0)
// Original: gaia::InputOutputDataContainer::Serialize
// ----------------------------------------------------------------------------
gaia::InputOutputDataContainer::Self * gaia::InputOutputDataContainer::Serialize(gaia::InputOutputDataContainer::Self *self, Json::Value::Self *a2)
{
  return (gaia::InputOutputDataContainer::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14d23a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::SetResponse  (binary VA: 0x14da110)
// Original: gaia::InputOutputDataContainer::SetResponse
// ----------------------------------------------------------------------------
std::vector<gaia::BaseJSONServiceResponse::Self> * gaia::InputOutputDataContainer::SetResponse(gaia::InputOutputDataContainer::Self *self, const std::vector<gaia::BaseJSONServiceResponse::Self> *a2)
{
  return (std::vector<gaia::BaseJSONServiceResponse::Self> *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14da110)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::InputOutputDataContainer::Destroy  (binary VA: 0x14dad70)
// Original: gaia::InputOutputDataContainer::~InputOutputDataContainer
// ----------------------------------------------------------------------------
void gaia::InputOutputDataContainer::Destroy(void **self)
{
  void **v1;
  gaia::BaseJSONServiceResponse::Self *v2;
  gaia::BaseJSONServiceResponse::Self *v3;
  gaia::BaseJSONServiceResponse::Self *v4;
  gaia::BaseJSONServiceResponse::Self *v5;
  gaia::BaseJSONServiceResponse::Self *ptr;
  gaia::BaseJSONServiceResponse::Self *ptra;
  gaia::BaseJSONServiceResponse::Self *v8;

  if ( *(self + 18) != nullptr )
    free(*(self + 18));
  v1 = (void **)*(self + 13);
  if ( v1 != nullptr )
  {
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
      (int)(uintptr_t)(v1 + 8),
      v1[10]);
    g4_std::string::Destroy(v1 + 7);
    g4_std::string::Destroy(v1 + 6);
    g4_std::string::Destroy(v1 + 5);
    g4_std::string::Destroy(v1 + 4);
    g4_std::string::Destroy(v1 + 3);
    g4_std::string::Destroy(v1 + 2);
    g4_std::string::Destroy(v1 + 1);
    g4_std::string::Destroy(v1);
    opDelete(v1);
  }
  v2 = (gaia::BaseJSONServiceResponse::Self *)*(self + 23);
  v8 = (gaia::BaseJSONServiceResponse::Self *)*(self + 22);
  if ( v8 != v2 )
  {
    v3 = (gaia::BaseJSONServiceResponse::Self *)*(self + 22);
    do
    {
      ptr = v3;
      v3 = (gaia::BaseJSONServiceResponse::Self *)((char *)v3 + 20);
      gaia::BaseJSONServiceResponse::Destroy(ptr);
    }
    while ( v2 != v3 );
  }
  *(self + 23) = v8;
  g4_std::string::Destroy(self + 25);
  v4 = (gaia::BaseJSONServiceResponse::Self *)*(self + 23);
  v5 = (gaia::BaseJSONServiceResponse::Self *)*(self + 22);
  if ( v4 != v5 )
  {
    do
    {
      ptra = v5;
      v5 = (gaia::BaseJSONServiceResponse::Self *)((char *)v5 + 20);
      gaia::BaseJSONServiceResponse::Destroy(ptra);
    }
    while ( v4 != v5 );
    v5 = (gaia::BaseJSONServiceResponse::Self *)*(self + 22);
  }
  if ( v5 != nullptr )
    opDelete(v5);
  g4_std::string::Destroy(self + 21);
  g4_std::string::Destroy(self + 12);
  g4_std::string::Destroy(self + 11);
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(self + 4),
    *(self + 6));
  Json::Value::Destroy((Json::Value::Self *)self);
}


