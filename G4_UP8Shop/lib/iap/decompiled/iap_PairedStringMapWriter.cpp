#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "iap_PairedStringMapWriter.h"

// ----------------------------------------------------------------------------
// Function: iap::PairedStringMapWriter::Construct  (binary VA: 0x15369d0)
// Original: iap::PairedStringMapWriter::PairedStringMapWriter
// ----------------------------------------------------------------------------
uint32_t * iap::PairedStringMapWriter::Construct(uint32_t *a1, int a2)
{
  *a1 = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: iap::PairedStringMapWriter::write  (binary VA: 0x15369e0)
// Original: iap::PairedStringMapWriter::write
// ----------------------------------------------------------------------------
int iap::PairedStringMapWriter::write(iap::PairedStringMapWriter::Self *self, glwebtools::JsonWriter::Self *a2)
{
  int i;
  glwebtools::Self *v3;
  void *v4;
  void *v5;
  glwebtools::Json::Value::Self *Root;
  glwebtools::Json::Value::Self *v7;
  glwebtools::Json::Value::Self *v8;
  const glwebtools::Json::Value::Self *v10;
  int v11;
  alignas(16) int v12;
  int v13;
  alignas(16) int v14[3];
  alignas(4) uint8_t v15[16];
  alignas(4) uint8_t v16[32];

  for ( i = *(uint32_t *)(*(uint32_t *)self + 12); i != *(uint32_t *)self + 4; i = sub_19048E0(i) )
  {
    g4_std::string::construct_copy(&v12, i + 16);
    v13 = i + 20;
    g4_std::string::construct_copy(v14, &v12);
    v11 = v13;
    v14[1] = v13;
    if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
    {
      glwebtools::Json::Value::Construct((int)(uintptr_t)(v15), (uint32_t *)(uintptr_t)7);  // objectValue
      Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v15);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v15);
    }
    glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v16);
    v3 = (glwebtools::Self *)glwebtools::JsonWriter::write_ea13e3020((glwebtools::JsonWriter::Self *)v16, v11);
    if ( glwebtools::IsOperationSuccess(v3) )
    {
      v10 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v16);
      v7 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
      v8 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v7, (char **)v14);
      glwebtools::Json::Value::opAssign(v8, v10);
    }
    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v16);
    v4 = (void *)(v14[0] - 12);
    if ( (uint32_t *)(v14[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v14[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    v5 = (void *)(v12 - 12);
    if ( (uint32_t *)(v12 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
  }
  return 0;
}


