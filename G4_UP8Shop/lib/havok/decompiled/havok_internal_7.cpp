#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_internal_7.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d15e0(void);
extern "C" void g4r_18d8f40(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d0df0(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_18d18e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d5f80(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_18d02d0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_18d17f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_18d17f0(void);

// ----------------------------------------------------------------------------
// Function: hkDataWorldCloner::copySimpleValue_hkDataArray_Value_159c73  (binary VA: 0x18d02d0)
// Original: hkDataWorldCloner::copySimpleValue<hkDataArray_Value>
// ----------------------------------------------------------------------------
hkTypeManager::Type::Self * hkDataWorldCloner::copySimpleValue_hkDataArray_Value_159c73(hkDataObject::Self *a1, int a2, int a3, uint32_t *a4)
{
  return (hkTypeManager::Type::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d02d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkDataWorldCloner::copySimpleValue_hkDataObject_Value_2e47fa  (binary VA: 0x18d0df0)
// Original: hkDataWorldCloner::copySimpleValue<hkDataObject_Value>
// ----------------------------------------------------------------------------
hkTypeManager::Type::Self * hkDataWorldCloner::copySimpleValue_hkDataObject_Value_2e47fa(hkDataObject::Self *a1, int a2, int a3, hkDataObject_Value::Self *a4)
{
  return (hkTypeManager::Type::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d0df0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18D15E0  (binary VA: 0x18d15e0)
// Original: sub_18D15E0
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * sub_18D15E0(hkOArchive::Self *a1, int a2, unsigned int a3, char *a4)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d15e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18D17F0  (binary VA: 0x18d17f0)
// Original: sub_18D17F0
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * sub_18D17F0(int a1)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_18d17f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_18D18E0  (binary VA: 0x18d18e0)
// Original: sub_18D18E0
// ----------------------------------------------------------------------------
hkClass::Self * sub_18D18E0(hkClass::Self *a1, hkClass::Self *a2, hkClassMember::Self *a3, const void **a4, int a5)
{
  return (hkClass::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d18e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_18D5F80  (binary VA: 0x18d5f80)
// Original: sub_18D5F80
// ----------------------------------------------------------------------------
int sub_18D5F80(int *a1, int a2, float a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18d5f80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_18D8F40  (binary VA: 0x18d8f40)
// Original: sub_18D8F40
// ----------------------------------------------------------------------------
int sub_18D8F40(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_18d8f40)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkInspectProcess::thunk_consumeCommand  (binary VA: 0x18d9580)
// Original: `non-virtual thunk to'hkInspectProcess::consumeCommand
// ----------------------------------------------------------------------------
void hkInspectProcess::thunk_consumeCommand(hkIArchive::Self **self, uint8_t a2)
{
  hkInspectProcess::consumeCommand(self - 2, a2);
}


