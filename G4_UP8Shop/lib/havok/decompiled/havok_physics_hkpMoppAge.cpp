#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppAge.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c8f60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c8cb0(void);
extern "C" void g4r_16c8e00(void);
extern "C" void g4r_16c8fa0(void);
extern "C" void g4r_16c9050(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_16c88f0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::staticLinearCast  (binary VA: 0x16c88f0)
// Original: hkpMoppAgent::staticLinearCast
// ----------------------------------------------------------------------------
int hkpMoppAgent::staticLinearCast(const hkTransformf::Self **a1, const hkTransformf::Self **a2, float *a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, float a28, float a29, float a30, float a31, float a32, float a33, float a34, float a35, float a36, float a37, float a38, float a39, float *a40, const hkTransformf::Self **a41, const hkTransformf::Self **a42)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, float, float, uint32_t, uint32_t)>(&g4r_16c88f0)((uint32_t)(uintptr_t)a1, COERCE_FLOAT((uint32_t)(uintptr_t)a2), COERCE_FLOAT((uint32_t)(uintptr_t)a3), LODWORD(a4), LODWORD(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::Destroy  (binary VA: 0x16c8cb0)
// Original: hkpMoppAgent::~hkpMoppAgent
// ----------------------------------------------------------------------------
void hkpMoppAgent::Destroy(hkpMoppAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8cb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::Destroy_ea16c8e00  (binary VA: 0x16c8e00)
// Original: hkpMoppAgent::~hkpMoppAgent
// ----------------------------------------------------------------------------
void hkpMoppAgent::Destroy_ea16c8e00(hkpMoppAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8e00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::Construct  (binary VA: 0x16c8f60)
// Original: hkpMoppAgent::hkpMoppAgent
// ----------------------------------------------------------------------------
void hkpMoppAgent::Construct(hkpMoppAgent::Self *self, hkpContactMgr::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16c8f60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::createBvBvAgent  (binary VA: 0x16c8fa0)
// Original: hkpMoppAgent::createBvBvAgent
// ----------------------------------------------------------------------------
hkpMoppAgent::Self * hkpMoppAgent::createBvBvAgent(int a1, int a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpMoppAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c8fa0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAgent::registerAgent  (binary VA: 0x16c9050)
// Original: hkpMoppAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpMoppAgent::registerAgent(hkpMoppAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16c9050)((uint32_t)(uintptr_t)self);
}


