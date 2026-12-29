#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppUsi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17960f0(void);
extern "C" void g4r_1797e90(void);
extern "C" void g4r_1799d70(void);
extern "C" void g4r_179adc0(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_cdf53b::queryMoppTree  (binary VA: 0x17960f0)
// Original: hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObject>::queryMoppTree
// ----------------------------------------------------------------------------
char hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_cdf53b::queryMoppTree(float *a1, int *a2, uint8_t *a3, int a4)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17960f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_c86db8::queryMoppTree  (binary VA: 0x1797e90)
// Original: hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>::queryMoppTree
// ----------------------------------------------------------------------------
char hkpMoppUsingFloatAabbVirtualMachine_hkpMoppPlanesQueryInput_c86db8::queryMoppTree(int a1, int *a2, uint8_t *a3, int a4)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1797e90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_5b0381::queryMoppTree  (binary VA: 0x1799d70)
// Original: hkpMoppUsingFloatAabbVirtualMachine<hkSphere,hkMoppSphereQueryObject>::queryMoppTree
// ----------------------------------------------------------------------------
int hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_5b0381::queryMoppTree(float *a1, int *a2, uint8_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1799d70)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_28e2a9::queryMoppTree  (binary VA: 0x179adc0)
// Original: hkpMoppUsingFloatAabbVirtualMachine<hkSphere,hkMoppSphereQueryObjectOptimized>::queryMoppTree
// ----------------------------------------------------------------------------
int hkpMoppUsingFloatAabbVirtualMachine_hkSphere_hkMoppSphereQue_28e2a9::queryMoppTree(float *a1, int *a2, uint8_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_179adc0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


