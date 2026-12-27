#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMoppUti.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aeaf60(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppUtility::buildCodeInternal  (binary VA: 0x1aeaf60)
// Original: hkpMoppUtility::buildCodeInternal
// ----------------------------------------------------------------------------
hkpMoppMediator::Self * hkpMoppUtility::buildCodeInternal(hkpMoppMediator::Self *a1, int a2, hkpMoppCompilerInput::Self *a3, int a4)
{
  return (hkpMoppMediator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aeaf60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppUtility::buildCode  (binary VA: 0x1aeb450)
// Original: hkpMoppUtility::buildCode
// ----------------------------------------------------------------------------
hkpMoppMediator::Self * hkpMoppUtility::buildCode(hkpShapeContainer::Self *a1, hkpMoppCompilerInput::Self *a2, int a3)
{
  hkpMoppMediator::Self *result;
  typedef hkpMoppMediator::Self *_g4_t_v4;
  typedef uint8_t _g4_t_v5[56];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v5)) > _g4_s1 ? (20u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 20u);

  if ( *((uint8_t *)a2 + 32) != 0 )
  {
    hkpMoppCachedShapeMediator::Construct((hkpMoppCachedShapeMediator::Self *)v5, a1);
    v4 = hkpMoppUtility::buildCodeInternal((hkpMoppMediator::Self *)v5, (int)(uintptr_t)(a1), a2, a3);
    hkpMoppCachedShapeMediator::Destroy((hkpMoppCachedShapeMediator::Self *)v5);
  }
  else
  {
    hkpMoppShapeMediator::Construct((hkpMoppShapeMediator::Self *)v5, a1);
    v4 = hkpMoppUtility::buildCodeInternal((hkpMoppMediator::Self *)v5, (int)(uintptr_t)(a1), a2, a3);
    hkpMoppShapeMediator::Destroy((hkpMoppShapeMediator::Self *)v5);
  }
  result = v4;
  if ( v4 != nullptr )
    *((uint8_t *)v4 + 44) = *((uint8_t *)a2 + 30) == 0;
  return result;
}


