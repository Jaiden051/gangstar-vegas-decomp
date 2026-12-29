#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppCom.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aeadf0(void);
extern "C" void g4r_1b052e0(void);
extern "C" void g4r_1b05380(void);
extern "C" void g4r_1b053b0(void);
extern "C" void g4r_1b05440(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::Construct  (binary VA: 0x1aeadf0)
// Original: hkpMoppCompilerInput::hkpMoppCompilerInput
// ----------------------------------------------------------------------------
void hkpMoppCompilerInput::Construct(hkpMoppCompilerInput::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1aeadf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::setAbsoluteFitToleranceOfTriangles  (binary VA: 0x1aeae50)
// Original: hkpMoppCompilerInput::setAbsoluteFitToleranceOfTriangles
// ----------------------------------------------------------------------------
hkpMoppCompilerInput::Self * hkpMoppCompilerInput::setAbsoluteFitToleranceOfTriangles(hkpMoppCompilerInput::Self *self, float a2)
{
  *((float *)self + 6) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles  (binary VA: 0x1aeae70)
// Original: hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles
// ----------------------------------------------------------------------------
long double hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles(hkpMoppCompilerInput::Self *self)
{
  return *((float *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles  (binary VA: 0x1aeae90)
// Original: hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles
// ----------------------------------------------------------------------------
hkpMoppCompilerInput::Self * hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles(hkpMoppCompilerInput::Self *self, const hkVector4f::Self *a2)
{
  *(uint32_t *)self = *(uint32_t *)a2;
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles  (binary VA: 0x1aeaeb0)
// Original: hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles
// ----------------------------------------------------------------------------
hkpMoppCompilerInput::Self * hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles(hkpMoppCompilerInput::Self *self, uint32_t *a2)
{
  int v3;

  *(uint32_t *)self = *a2;
  *((uint32_t *)self + 1) = a2[1];
  v3 = a2[3];
  *((uint32_t *)self + 2) = a2[2];
  *((uint32_t *)self + 3) = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::setRelativeFitToleranceOfInternalNodes  (binary VA: 0x1aeaee0)
// Original: hkpMoppCompilerInput::setRelativeFitToleranceOfInternalNodes
// ----------------------------------------------------------------------------
hkpMoppCompilerInput::Self * hkpMoppCompilerInput::setRelativeFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self, float a2)
{
  *((float *)self + 4) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::getRelativeFitToleranceOfInternalNodes  (binary VA: 0x1aeaf00)
// Original: hkpMoppCompilerInput::getRelativeFitToleranceOfInternalNodes
// ----------------------------------------------------------------------------
long double hkpMoppCompilerInput::getRelativeFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self)
{
  return *((float *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::setAbsoluteFitToleranceOfInternalNodes  (binary VA: 0x1aeaf20)
// Original: hkpMoppCompilerInput::setAbsoluteFitToleranceOfInternalNodes
// ----------------------------------------------------------------------------
hkpMoppCompilerInput::Self * hkpMoppCompilerInput::setAbsoluteFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self, float a2)
{
  *((float *)self + 5) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompilerInput::getAbsoluteFitToleranceOfInternalNodes  (binary VA: 0x1aeaf40)
// Original: hkpMoppCompilerInput::getAbsoluteFitToleranceOfInternalNodes
// ----------------------------------------------------------------------------
long double hkpMoppCompilerInput::getAbsoluteFitToleranceOfInternalNodes(hkpMoppCompilerInput::Self *self)
{
  return *((float *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::Construct  (binary VA: 0x1b052e0)
// Original: hkpMoppCompiler::hkpMoppCompiler
// ----------------------------------------------------------------------------
int hkpMoppCompiler::Construct(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b052e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::Destroy  (binary VA: 0x1b05370)
// Original: hkpMoppCompiler::~hkpMoppCompiler
// ----------------------------------------------------------------------------
void hkpMoppCompiler::Destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::setSplitParams  (binary VA: 0x1b05380)
// Original: hkpMoppCompiler::setSplitParams
// ----------------------------------------------------------------------------
hkpMoppCompiler::Self * hkpMoppCompiler::setSplitParams(hkpMoppCompiler::Self *self, const hkpMoppSplitter::hkpMoppSplitParams::Self *a2)
{
  return (hkpMoppCompiler::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b05380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::setCostParams  (binary VA: 0x1b053b0)
// Original: hkpMoppCompiler::setCostParams
// ----------------------------------------------------------------------------
hkpMoppCompiler::Self * hkpMoppCompiler::setCostParams(hkpMoppCompiler::Self *self, const hkpMoppCostFunction::hkpMoppSplitCostParams::Self *a2)
{
  return (hkpMoppCompiler::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b053b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::setAssemblerParams  (binary VA: 0x1b053e0)
// Original: hkpMoppCompiler::setAssemblerParams
// ----------------------------------------------------------------------------
int hkpMoppCompiler::setAssemblerParams(int a1, int a2)
{
  *(uint32_t *)(a1 + 64) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 68) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 72) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 80) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 84) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 88) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 92) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 96) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 100) = *(uint8_t *)(a2 + 36);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::enableInterleavedBuilding  (binary VA: 0x1b05430)
// Original: hkpMoppCompiler::enableInterleavedBuilding
// ----------------------------------------------------------------------------
hkpMoppCompiler::Self * hkpMoppCompiler::enableInterleavedBuilding(hkpMoppCompiler::Self *self, bool a2)
{
  *((uint8_t *)self + 28) = a2;
  *((uint8_t *)self + 100) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppCompiler::calculateRequiredBufferSize  (binary VA: 0x1b05440)
// Original: hkpMoppCompiler::calculateRequiredBufferSize
// ----------------------------------------------------------------------------
int hkpMoppCompiler::calculateRequiredBufferSize(hkpMoppCompiler::Self *self, hkpMoppMediator::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b05440)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x1b05480 (size: 1823 bytes)
// Symbol:    _ZN15hkpMoppCompiler7compileEP15hkpMoppMediatorPci
// Demangled: hkpMoppCompiler::compile(hkpMoppMediator *,char *,int)
// ============================================================================

