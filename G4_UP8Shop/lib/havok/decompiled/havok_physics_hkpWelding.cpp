#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWelding.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ad28d0(void);
extern "C" void g4r_1ad2bd0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1842e10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1842e10(void);

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::staticClass  (binary VA: 0x1698ee0)
// Original: hkpWeldingUtility::staticClass
// ----------------------------------------------------------------------------
void * hkpWeldingUtility::staticClass()
{
  return &hkpWeldingUtilityClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::getProcessTag  (binary VA: 0x1842c10)
// Original: hkpWeldingViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpWeldingViewer::getProcessTag()
{
  return hkpWeldingViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::worldAddedCallback  (binary VA: 0x1842c40)
// Original: hkpWeldingViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpWeldingViewer::worldAddedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpWeldingViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::worldRemovedCallback  (binary VA: 0x1842c80)
// Original: hkpWeldingViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWeldingViewer::worldRemovedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpWeldingViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::Destroy  (binary VA: 0x1842cc0)
// Original: hkpWeldingViewer::~hkpWeldingViewer
// ----------------------------------------------------------------------------
void hkpWeldingViewer::Destroy(hkpWeldingViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3848);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A3880);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A38AC);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A38C4);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpWeldingViewer::Self *)((char *)self + 40));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::Destroy_ea1842d80  (binary VA: 0x1842d80)
// Original: hkpWeldingViewer::~hkpWeldingViewer
// ----------------------------------------------------------------------------
void hkpWeldingViewer::Destroy_ea1842d80(hkpWeldingViewer::Self *self)
{
  int v1;
  int v2;

  hkpWeldingViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::postSimulationCallback  (binary VA: 0x1842e10)
// Original: hkpWeldingViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpWeldingViewer::postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1842e10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::registerViewer  (binary VA: 0x1843d10)
// Original: hkpWeldingViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpWeldingViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Welding",
             hkpWeldingViewer::create);
  hkpWeldingViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::Construct  (binary VA: 0x1843d60)
// Original: hkpWeldingViewer::hkpWeldingViewer
// ----------------------------------------------------------------------------
int hkpWeldingViewer::Construct(uint32_t *a1, int a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;

  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A3848);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A3880);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A38C4);
  result = a1[9];
  a1[8] = ((uint32_t)(uintptr_t)&off_20A38AC);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v3++);
      hkpWorld::addWorldPostSimulationListener(v4, (hkpWorldPostSimulationListener::Self *)(a1 + 10));
      result = a1[9];
    }
    while ( v3 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingViewer::create  (binary VA: 0x1843df0)
// Original: hkpWeldingViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpWeldingViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpWeldingViewer::Construct(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::initWeldingTable  (binary VA: 0x1ad28d0)
// Original: hkpWeldingUtility::initWeldingTable
// ----------------------------------------------------------------------------
void hkpWeldingUtility::initWeldingTable(hkpWeldingUtility::Self *self, float x)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1ad28d0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(x));
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::calcEdgeAngleBitcode  (binary VA: 0x1ad2b60)
// Original: hkpWeldingUtility::calcEdgeAngleBitcode
// ----------------------------------------------------------------------------
int hkpWeldingUtility::calcEdgeAngleBitcode(hkpWeldingUtility::Self *self)
{
  int result;
  float v2; // xmm0_4

  result = 0;
  while ( 1 )
  {
    v2 = (float)((float)result * 0.20943952f) - 3.1415927f;
    if ( v2 >= *(float *)&self )
      break;
    if ( ++result == 31 )
      return result;
  }
  if ( *(float *)&self > 0.0 && v2 != *(float *)&self )
    --result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWeldingUtility::calcScaledWeldingInfo  (binary VA: 0x1ad2bd0)
// Original: hkpWeldingUtility::calcScaledWeldingInfo
// ----------------------------------------------------------------------------
int hkpWeldingUtility::calcScaledWeldingInfo(float *a1, uint16_t a2, int a3, float *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ad2bd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}


