#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppDef.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b06290(void);
extern "C" void g4r_1b06310(void);
extern "C" void g4r_1b06760(void);
extern "C" void g4r_1b06ce0(void);
extern "C" void g4r_1b06e20(void);
extern "C" void g4r_1b07620(void);
extern "C" void g4r_1b07770(void);
extern "C" void g4r_1b078c0(void);
extern "C" void g4r_1b079b0(void);
extern "C" void g4r_1b07b80(void);
extern "C" void g4r_1b07c80(void);
extern "C" void g4r_1b07d90(void);
extern "C" void g4r_1b07e60(void);
extern "C" void g4r_1b07ff0(void);
extern "C" void g4r_1b08260(void);
extern "C" void g4r_1b082d0(void);
extern "C" void g4r_1b08580(void);
extern "C" void g4r_1b087e0(void);
extern "C" void g4r_1b08b50(void);
extern "C" void g4r_1b09b80(void);
extern "C" void g4r_1b0bcc0(void);
extern "C" void g4r_1b0e800(void);
extern "C" void g4r_1b0f4e0(void);
extern "C" void g4r_1b0fb10(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1b0e1d0(void);
extern "C" void g4r_1b0e9e0(void);











// recovered bodies (sources/Recovered)
extern "C" void g4r_1b08c30(void);
extern "C" void g4r_1b09c00(void);
extern "C" void g4r_1b0edb0(void);




// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1b0bd80(void);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::getNumSplittingPlaneDirections  (binary VA: 0x1b06270)
// Original: hkpMoppDefaultAssembler::getNumSplittingPlaneDirections
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::getNumSplittingPlaneDirections()
{
  return 13;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::getSplittingPlaneDirections  (binary VA: 0x1b06280)
// Original: hkpMoppDefaultAssembler::getSplittingPlaneDirections
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::getSplittingPlaneDirections(hkpMoppDefaultAssembler::Self *self)
{
  return *((uint32_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::getScaleInfo  (binary VA: 0x1b06290)
// Original: hkpMoppDefaultAssembler::getScaleInfo
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::getScaleInfo(int a1, int a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b06290)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::Destroy  (binary VA: 0x1b06310)
// Original: hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler
// ----------------------------------------------------------------------------
void hkpMoppDefaultAssembler::Destroy(hkpMoppDefaultAssembler::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b06310)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::Destroy_ea1b06380  (binary VA: 0x1b06380)
// Original: hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler
// ----------------------------------------------------------------------------
void hkpMoppDefaultAssembler::Destroy_ea1b06380(hkpMoppDefaultAssembler::Self *self)
{
  int v1;
  int v2;

  hkpMoppDefaultAssembler::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 128;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::updateParams  (binary VA: 0x1b06710)
// Original: hkpMoppDefaultAssembler::updateParams
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::updateParams(int a1, int a2)
{
  *(uint32_t *)(a1 + 80) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 84) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a1 + 88) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a1 + 96) = *(uint32_t *)(a2 + 16);
  *(uint32_t *)(a1 + 100) = *(uint32_t *)(a2 + 20);
  *(uint32_t *)(a1 + 104) = *(uint32_t *)(a2 + 24);
  *(uint32_t *)(a1 + 108) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 112) = *(uint32_t *)(a2 + 32);
  *(uint8_t *)(a1 + 116) = *(uint8_t *)(a2 + 36);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::Construct  (binary VA: 0x1b06760)
// Original: hkpMoppDefaultAssembler::hkpMoppDefaultAssembler
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::Construct(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b06760)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::releaseNode  (binary VA: 0x1b06c10)
// Original: hkpMoppDefaultAssembler::releaseNode
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::releaseNode(int a1, int a2)
{
  int result;

  if ( *(uint8_t *)(a2 + 4) == 0 && *(uint8_t *)(a1 + 116) != 0 )
  {
    (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 20))(*(uint32_t *)(a1 + 12), *(uint32_t *)(a2 + 112));
    result = (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 20))(
               *(uint32_t *)(a1 + 12),
               *(uint32_t *)(a2 + 116));
    *(uint32_t *)(a2 + 112) = 0;
    *(uint32_t *)(a2 + 116) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::shouldAssemble  (binary VA: 0x1b06c80)
// Original: hkpMoppDefaultAssembler::shouldAssemble
// ----------------------------------------------------------------------------
bool * hkpMoppDefaultAssembler::shouldAssemble(bool *a1, int a2, int a3, uint32_t *a4)
{
  bool *result;

  result = a1;
  *a1 = *(int *)(a3 + 8) <= 21 || (int32_t)(*a4) > (int32_t)*(uint32_t *)(a2 + 24);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::calcRescaleBits  (binary VA: 0x1b06cb0)
// Original: hkpMoppDefaultAssembler::calcRescaleBits
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::calcRescaleBits(int a1, int a2, int a3)
{
  int result;
  int v4;

  result = *(uint32_t *)(a2 + 36);
  v4 = *(uint32_t *)(a3 + 8) - 8;
  if ( v4 > 0 && result >= result - v4 )
    result -= v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::recalcRescale  (binary VA: 0x1b06ce0)
// Original: hkpMoppDefaultAssembler::recalcRescale
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::recalcRescale(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b06ce0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::preCalcScale  (binary VA: 0x1b06e20)
// Original: hkpMoppDefaultAssembler::preCalcScale
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::preCalcScale(int a1, int a2, uint32_t *a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b06e20)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::fixScale  (binary VA: 0x1b075f0)
// Original: hkpMoppDefaultAssembler::fixScale
// ----------------------------------------------------------------------------
int * hkpMoppDefaultAssembler::fixScale(int a1, int *a2)
{
  int *result;

  for ( result = a2; result != nullptr && *((uint8_t *)result + 57) == 0; result = (int *)*result )
    *((uint8_t *)result + 57) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::calcTermCut  (binary VA: 0x1b07620)
// Original: hkpMoppDefaultAssembler::calcTermCut
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::calcTermCut(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b07620)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::calcTerminalIdsForChunks  (binary VA: 0x1b07770)
// Original: hkpMoppDefaultAssembler::calcTerminalIdsForChunks
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::calcTerminalIdsForChunks(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b07770)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::calcReoffset  (binary VA: 0x1b078c0)
// Original: hkpMoppDefaultAssembler::calcReoffset
// ----------------------------------------------------------------------------
unsigned int hkpMoppDefaultAssembler::calcReoffset(int a1, int a2, int a3, int a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b078c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::initTopDown  (binary VA: 0x1b07940)
// Original: hkpMoppDefaultAssembler::initTopDown
// ----------------------------------------------------------------------------
unsigned int hkpMoppDefaultAssembler::initTopDown(int a1, int a2, uint32_t *a3, uint32_t *a4, int a5)
{
  if ( *(uint8_t *)(a2 + 58) == 1 )
    hkpMoppDefaultAssembler::recalcRescale(a1, a3, a4, a5);
  return hkpMoppDefaultAssembler::calcReoffset(a1, a2, (int)(uintptr_t)(a3), (int)(uintptr_t)(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addProperty  (binary VA: 0x1b079b0)
// Original: hkpMoppDefaultAssembler::addProperty
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::addProperty(hkpMoppDefaultAssembler::Self *self, char a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b079b0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addJumpChunk  (binary VA: 0x1b07b80)
// Original: hkpMoppDefaultAssembler::addJumpChunk
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::addJumpChunk(hkpMoppDefaultAssembler::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b07b80)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addDataOffset  (binary VA: 0x1b07c80)
// Original: hkpMoppDefaultAssembler::addDataOffset
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::addDataOffset(hkpMoppDefaultAssembler::Self *self, int16_t a2, int16_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b07c80)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addRescale  (binary VA: 0x1b07d90)
// Original: hkpMoppDefaultAssembler::addRescale
// ----------------------------------------------------------------------------
hkpMoppCodeGenerator::Self * hkpMoppDefaultAssembler::addRescale(int a1, uint32_t *a2)
{
  return (hkpMoppCodeGenerator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b07d90)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addTermIdOffset  (binary VA: 0x1b07e60)
// Original: hkpMoppDefaultAssembler::addTermIdOffset
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::addTermIdOffset(hkpMoppDefaultAssembler::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b07e60)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addCut  (binary VA: 0x1b07ff0)
// Original: hkpMoppDefaultAssembler::addCut
// ----------------------------------------------------------------------------
hkpMoppCodeGenerator::Self * hkpMoppDefaultAssembler::addCut(int a1, int a2, int a3)
{
  return (hkpMoppCodeGenerator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b07ff0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::checkAndAddProperties  (binary VA: 0x1b08260)
// Original: hkpMoppDefaultAssembler::checkAndAddProperties
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::checkAndAddProperties(hkpMoppDefaultAssembler::Self *a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b08260)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addTerminals  (binary VA: 0x1b082d0)
// Original: hkpMoppDefaultAssembler::addTerminals
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::addTerminals(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b082d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addJump  (binary VA: 0x1b08580)
// Original: hkpMoppDefaultAssembler::addJump
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::addJump(hkpMoppDefaultAssembler::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b08580)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::addSplit  (binary VA: 0x1b087e0)
// Original: hkpMoppDefaultAssembler::addSplit
// ----------------------------------------------------------------------------
hkpMoppCodeGenerator::Self * hkpMoppDefaultAssembler::addSplit(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  return (hkpMoppCodeGenerator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b087e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::getSplitCode  (binary VA: 0x1b08b50)
// Original: hkpMoppDefaultAssembler::getSplitCode
// ----------------------------------------------------------------------------
char hkpMoppDefaultAssembler::getSplitCode(hkpMoppDefaultAssembler::Self *self, const hkVector4f::Self *a2)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b08b50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::findPlanes  (binary VA: 0x1b08c30)
// Original: hkpMoppDefaultAssembler::findPlanes
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::findPlanes(__m128i a1, __m128i a2, float *a3, int a4, uint32_t *a5, int *a6, int *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b08c30)((uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::preCalcCutPositions  (binary VA: 0x1b09340)
// Original: hkpMoppDefaultAssembler::preCalcCutPositions
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::preCalcCutPositions(hkpMoppDefaultAssembler::Self *a3, int a4, uint32_t *a5, uint32_t *a6)
{
  int result;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  float v20; // xmm2_4
  float v21; // xmm1_4
  __m128i v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  __m128i v30;
  unsigned int v31;
  int v32;
  unsigned int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  unsigned int v42;
  char v43;
  int v44;
  int v45;
  int v46;
  int v47;
  unsigned int v48;
  int v49;
  int v50;
  char v51;
  char v52;
  char v53;
  int v54;
  char v55;
  int v56;
  int v57;
  char v58;
  int v59;
  int v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef char _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72[5];
  typedef char _g4_t_v73;
  typedef uint32_t _g4_t_v74[26];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (12u + sizeof(_g4_t_v61)) > _g4_s0 ? (12u + sizeof(_g4_t_v61)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v62)) > _g4_s1 ? (20u + sizeof(_g4_t_v62)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v63)) > _g4_s2 ? (28u + sizeof(_g4_t_v63)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v64)) > _g4_s3 ? (32u + sizeof(_g4_t_v64)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v65)) > _g4_s4 ? (40u + sizeof(_g4_t_v65)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v66)) > _g4_s5 ? (48u + sizeof(_g4_t_v66)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v67)) > _g4_s6 ? (52u + sizeof(_g4_t_v67)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v68)) > _g4_s7 ? (56u + sizeof(_g4_t_v68)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v69)) > _g4_s8 ? (56u + sizeof(_g4_t_v69)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v70)) > _g4_s9 ? (60u + sizeof(_g4_t_v70)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v71)) > _g4_s10 ? (72u + sizeof(_g4_t_v71)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v72)) > _g4_s11 ? (76u + sizeof(_g4_t_v72)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v73)) > _g4_s12 ? (96u + sizeof(_g4_t_v73)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v74)) > _g4_s13 ? (128u + sizeof(_g4_t_v74)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 12u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 20u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 28u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 32u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 40u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 48u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 52u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 56u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 56u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 72u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 76u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 96u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 128u);

  result = a4;
  if ( *(uint8_t *)(a4 + 56) == 0 )
  {
    if ( *(uint8_t *)(a4 + 4) != 0 )
    {
      v7 = a6[9];
      v8 = (int)a6[4] >> ((v7) & 31);
      a6[18] = (int)a6[3] >> ((v7) & 31) << ((v7) & 31);
      v9 = v8;
      v10 = (int)a6[6] >> ((v7) & 31);
      a6[21] = (v9 + 1) << ((v7) & 31);
      a6[19] = (int)a6[5] >> ((v7) & 31) << ((v7) & 31);
      v11 = v10 + 1;
      v12 = (int)a6[8] >> ((v7) & 31);
      a6[22] = v11 << ((v7) & 31);
      a6[20] = (int)a6[7] >> ((v7) & 31) << ((v7) & 31);
      a6[23] = (v12 + 1) << ((v7) & 31);
      return hkpMoppDefaultAssembler::calcTermCut((int)(uintptr_t)(a3), a4, (int)(uintptr_t)(a6));
    }
    v73 = 0;
    if ( *(uint8_t *)(a4 + 58) == 1 )
      hkpMoppDefaultAssembler::recalcRescale((int)(uintptr_t)(a3), a5, a6, (int)(uintptr_t)(&v73));
    v13 = a6[9];
    v14 = (int)a6[4] >> ((v13) & 31);
    a6[18] = (int)a6[3] >> ((v13) & 31) << ((v13) & 31);
    v15 = v14;
    v16 = (int)a6[6] >> ((v13) & 31);
    a6[21] = (v15 + 1) << ((v13) & 31);
    a6[19] = (int)a6[5] >> ((v13) & 31) << ((v13) & 31);
    v17 = v16 + 1;
    v18 = (int)a6[8] >> ((v13) & 31);
    a6[22] = v17 << ((v13) & 31);
    a6[20] = (int)a6[7] >> ((v13) & 31) << ((v13) & 31);
    a6[23] = (v18 + 1) << ((v13) & 31);
    v19 = hkpMoppDefaultAssembler::getSplitCode(a3, *(const hkVector4f::Self **)(a4 + 96));
    v62 = v19;
    hkpMoppDefaultAssembler::findPlanes(__m128i{}, __m128i{}, (float *)a3, a4, a6, &v71, v72);
    v63 = 0;
    v61 = *(uint32_t *)(a4 + 116);
    v72[1] = v61;
    v72[2] = *(uint32_t *)(a4 + 112);
    *(uint32_t *)(a4 + 68) = 0;
    *(uint32_t *)(a4 + 80) = 0x7FFFFFFF;
    *(uint32_t *)(a4 + 72) = 0;
    *(uint32_t *)(a4 + 84) = 0x7FFFFFFF;
    *(uint32_t *)(a4 + 76) = 0;
    *(uint32_t *)(a4 + 88) = 0x7FFFFFFF;
    while ( 1 )
    {
      result = v72[v63 + 1];
      v67 = result;
      if ( result == 0 )
        goto LABEL_42;
      std::memcpy(v74, a6, 72);
      v74[14] = *(uint32_t *)(result + 40) - *(uint32_t *)(result + 36);
      v74[15] = *(uint32_t *)(result + 44);
      if ( *(int *)(result + 44) > 0 )
      {
        v74[16] = *(uint32_t *)(result + 48);
        v74[17] = *(uint32_t *)(result + 52) - *(uint32_t *)(result + 48);
      }
      v70 = 0;
      v20 = *((float *)a3 + 15);
      v66 = result;
      do
      {
        v21 = *((float *)a3 + v70 + 12);
g4_m128_raw(v22) = *(unsigned int *)(v66 + 12);
        *(float *)g4_m128_ptr<int32_t>(v22) = (float)(*(float *)g4_m128_ptr<int32_t>(v22) - v21) * v20;
        v23 = (_mm_cvtsi128_si32(v22) & 0x7F800000u) >> 23;
        v24 = v23 - 127;
        v25 = v23 - 150;
        v26 = (int)(v23 - 151) >> 31;
        v68 = (int)(~v26 & v25) > 31 ? -1 : ~(uint8_t)v26 & v25;
        v27 = ((uint8_t)(v26 & (23 - v24)) | (uint8_t)-((v26 & (23 - v24)) > 31)) & 0x1F;
        v28 = _mm_cvtsi128_si32(v22) & ~(((_mm_cvtsi128_si32(v22) & 0x7FFFFFFF) - 1) >> 31);
        v29 = ~v26 | (-8388608 >> ((((v26 & 0x17) - v27)) & 31));
        v74[2 * v70 + 3] = ((~(v24 >> 31)
                           & (((v28 >> 31)
                             | ((v29 & (v28 & 0x7FFFFF | 0x800000)) + (v29 & (v28 & 0x7FFFFF | 0x800000)) - 1))
                            - (v29 & (v28 & 0x7FFFFF | 0x800000))
                            + 1)) >> (((v26 & (23 - v24)) > 31 ? -1 : v26 & (23 - v24)) & 0x1F) << ((v68) & 31))
                         - (~(((v27 - 1) | ((v28 & ~v29) - 1) & (v29 + 1)) >> 31) & (v28 >> 31) & 1);
g4_m128_raw(v30) = *(unsigned int *)(v66 + 16);
        *(float *)g4_m128_ptr<int32_t>(v30) = (float)(*(float *)g4_m128_ptr<int32_t>(v30) - v21) * v20;
        v31 = (_mm_cvtsi128_si32(v30) & 0x7F800000u) >> 23;
        v32 = v31 - 127;
        v33 = v31 - 150;
        v34 = (int)(v31 - 151) >> 31;
        v69 = (int)(~v34 & v33) > 31 ? -1 : ~v34 & v33;
        v35 = ((uint8_t)(v34 & (23 - v32)) | (uint8_t)-((v34 & (23 - v32)) > 31)) & 0x1F;
        v36 = _mm_cvtsi128_si32(v30) & ~(((_mm_cvtsi128_si32(v30) & 0x7FFFFFFF) - 1) >> 31);
        v37 = ~v34 | (-8388608 >> ((((v34 & 0x17) - v35)) & 31));
        v64 = v35 - 1;
        v65 = v36 >> 31;
        v38 = ~(v32 >> 31)
            & (((v36 >> 31) | ((v37 & (v36 & 0x7FFFFF | 0x800000)) + (v37 & (v36 & 0x7FFFFF | 0x800000)) - 1))
             - (v37 & (v36 & 0x7FFFFF | 0x800000))
             + 1);
        LOBYTE(v34) = v35;
        v39 = (v36 & ~v37) - 1;
        v40 = v70++;
        v66 += 8;
        v74[2 * v40 + 4] = (v38 >> ((v34) & 31) << ((v69) & 31)) - (~((v64 | v39 & (v37 + 1)) >> 31) & v65 & 1) + 1;
      }
      while ( v70 != 3 );
      v41 = v74[6] - v74[5];
      LOBYTE(v74[1]) = 0;
      v74[0] = *a6 + 1;
      if ( (int32_t)(v74[6] - v74[5]) < (int32_t)(v74[4] - v74[3]) )
        v41 = v74[4] - v74[3];
      if ( v41 < (int32_t)(v74[8] - v74[7]) )
        v41 = v74[8] - v74[7];
      if ( v41 != 0 )
      {
        v42 = v41;
        v43 = 0;
        do
        {
          ++v43;
          v42 >>= 1;
        }
        while ( v42 != 0 );
        v44 = 1 << (((v43 - 4)) & 31);
      }
      else
      {
        v44 = 0;
      }
      v45 = v41 + v44;
      v46 = 3;
      v47 = -1;
      do
      {
        if ( v45 != 0 )
        {
          v48 = v45;
          v49 = 0;
          do
          {
            ++v49;
            v48 >>= 1;
          }
          while ( v48 != 0 );
        }
        else
        {
          v49 = 0;
        }
        if ( v47 < v49 )
          v47 = v49;
        --v46;
      }
      while ( v46 != 0 );
      v50 = 24;
      if ( v47 <= 24 )
        v50 = v47;
      v74[2] = v50;
      hkpMoppDefaultAssembler::preCalcCutPositions(a3, v67, a6, v74);
      if ( v67 == v61 )
      {
        if ( v62 <= 2 )
          *(uint32_t *)(v67 + 4 * v62 + 68) = 0;
      }
      else if ( v62 <= 2 )
      {
        *(uint32_t *)(v67 + 4 * v62 + 80) = 0x7FFFFFFF;
      }
      v51 = *(uint8_t *)(v67 + 59);
      if ( v51 == 1 )
      {
        if ( (int32_t)*(uint32_t *)(v67 + 68) > (int32_t)a6[18] || (int32_t)*(uint32_t *)(v67 + 80) < (int32_t)a6[21] )
        {
LABEL_35:
          if ( v51 != 0 )
            goto LABEL_36;
          goto LABEL_70;
        }
        v58 = *(uint8_t *)(a4 + 59);
        if ( v58 <= 0 )
          v58 = 1;
        *(uint8_t *)(a4 + 59) = v58;
        *(uint8_t *)(v67 + 59) = 0;
      }
      else
      {
        if ( v51 != 2 || *(uint32_t *)(v67 + 68) > a6[3] || *(uint32_t *)(v67 + 80) < a6[4] )
          goto LABEL_35;
        *(uint8_t *)(a4 + 59) = v51;
        *(uint8_t *)(v67 + 59) = 0;
      }
LABEL_70:
      v59 = *(uint32_t *)(v67 + 68);
      if ( (int32_t)*(uint32_t *)(a4 + 68) >= v59 )
        v59 = *(uint32_t *)(a4 + 68);
      *(uint32_t *)(a4 + 68) = v59;
      v60 = *(uint32_t *)(v67 + 80);
      if ( (int32_t)*(uint32_t *)(a4 + 80) <= v60 )
        v60 = *(uint32_t *)(a4 + 80);
      *(uint32_t *)(a4 + 80) = v60;
LABEL_36:
      v52 = *(uint8_t *)(v67 + 60);
      if ( v52 == 1 )
      {
        if ( (int32_t)*(uint32_t *)(v67 + 72) <= (int32_t)a6[19] && (int32_t)*(uint32_t *)(v67 + 84) >= (int32_t)a6[22] )
        {
          v55 = *(uint8_t *)(a4 + 60);
          if ( v55 <= 0 )
            v55 = 1;
          *(uint8_t *)(a4 + 60) = v55;
          *(uint8_t *)(v67 + 60) = 0;
          goto LABEL_60;
        }
      }
      else if ( v52 == 2 && *(uint32_t *)(v67 + 72) <= a6[5] && *(uint32_t *)(v67 + 84) >= a6[6] )
      {
        *(uint8_t *)(a4 + 60) = v52;
        *(uint8_t *)(v67 + 60) = 0;
LABEL_60:
        v56 = *(uint32_t *)(v67 + 72);
        if ( (int32_t)*(uint32_t *)(a4 + 72) >= v56 )
          v56 = *(uint32_t *)(a4 + 72);
        *(uint32_t *)(a4 + 72) = v56;
        v57 = *(uint32_t *)(v67 + 84);
        if ( (int32_t)*(uint32_t *)(a4 + 84) <= v57 )
          v57 = *(uint32_t *)(a4 + 84);
        *(uint32_t *)(a4 + 84) = v57;
        goto LABEL_39;
      }
      if ( v52 == 0 )
        goto LABEL_60;
LABEL_39:
      result = *(uint8_t *)(v67 + 61);
      if ( (char)result == 1 )
      {
        if ( (int32_t)*(uint32_t *)(v67 + 76) <= (int32_t)a6[20] && (int32_t)*(uint32_t *)(v67 + 88) >= (int32_t)a6[23] )
        {
          v53 = *(uint8_t *)(a4 + 61);
          if ( v53 <= 0 )
            v53 = 1;
          *(uint8_t *)(a4 + 61) = v53;
          *(uint8_t *)(v67 + 61) = 0;
          goto LABEL_49;
        }
      }
      else if ( (char)result == 2 && *(uint32_t *)(v67 + 76) <= a6[7] && *(uint32_t *)(v67 + 88) >= a6[8] )
      {
        *(uint8_t *)(a4 + 61) = result;
        *(uint8_t *)(v67 + 61) = 0;
        goto LABEL_49;
      }
      if ( (uint8_t)result != 0 )
      {
LABEL_42:
        if ( ++v63 == 2 )
          return result;
      }
      else
      {
LABEL_49:
        v54 = *(uint32_t *)(v67 + 76);
        if ( (int32_t)*(uint32_t *)(a4 + 76) >= v54 )
          v54 = *(uint32_t *)(a4 + 76);
        *(uint32_t *)(a4 + 76) = v54;
        result = *(uint32_t *)(v67 + 88);
        if ( (int32_t)*(uint32_t *)(a4 + 88) <= result )
          result = *(uint32_t *)(a4 + 88);
        ++v63;
        *(uint32_t *)(a4 + 88) = result;
        if ( v63 == 2 )
          return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::assembleCutAndTerminalCommand  (binary VA: 0x1b09b80)
// Original: hkpMoppDefaultAssembler::assembleCutAndTerminalCommand
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(hkpMoppDefaultAssembler::Self *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b09b80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::assembleNonTerminalCommand  (binary VA: 0x1b09c00)
// Original: hkpMoppDefaultAssembler::assembleNonTerminalCommand
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::assembleNonTerminalCommand(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, int a4, int a5, uint32_t *a6, uint32_t *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b09c00)((uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::assemblesubNode  (binary VA: 0x1b09d20)
// Original: hkpMoppDefaultAssembler::assemblesubNode
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::assemblesubNode(hkpMoppDefaultAssembler::Self *a3, int *a4, uint32_t *a5, uint32_t *a6)
{
  int result;
  int v7;
  hkpMoppDefaultAssembler::Self *v8;
  int v9;
  uint32_t *v10;
  float v11; // xmm2_4
  float v12; // xmm1_4
  __m128i v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  __m128i v21;
  unsigned int v22;
  int v23;
  unsigned int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  unsigned int v33;
  char v34;
  int v35;
  int v36;
  int v37;
  int v38;
  unsigned int v39;
  int v40;
  int v41;
  uint32_t *v42;
  float v43; // xmm2_4
  float v44; // xmm1_4
  __m128i v45;
  unsigned int v46;
  int v47;
  unsigned int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  __m128i v53;
  unsigned int v54;
  int v55;
  unsigned int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  unsigned int v65;
  char v66;
  int v67;
  int v68;
  int v69;
  int v70;
  unsigned int v71;
  int v72;
  int v73;
  int v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef hkpMoppDefaultAssembler::Self *_g4_t_v83;
  typedef uint32_t *_g4_t_v84;
  typedef uint32_t *_g4_t_v85;
  typedef uint32_t *_g4_t_v86;
  typedef uint32_t *_g4_t_v87;
  typedef int _g4_t_v88;
  typedef char _g4_t_v89;
  typedef int _g4_t_v90;
  typedef char _g4_t_v91;
  typedef int _g4_t_v92;
  typedef hkpMoppDefaultAssembler::Self *_g4_t_v93;
  typedef int _g4_t_i;
  typedef int _g4_t_j;
  typedef int *_g4_t_v96;
  typedef bool _g4_t_v97;
  typedef uint32_t _g4_t_v98[8];
  typedef uint32_t _g4_t_v99[22];
  typedef int *_g4_t_v100;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (4u + sizeof(_g4_t_v75)) > _g4_s0 ? (4u + sizeof(_g4_t_v75)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v76)) > _g4_s1 ? (8u + sizeof(_g4_t_v76)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v77)) > _g4_s2 ? (8u + sizeof(_g4_t_v77)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v78)) > _g4_s3 ? (12u + sizeof(_g4_t_v78)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v79)) > _g4_s4 ? (12u + sizeof(_g4_t_v79)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v80)) > _g4_s5 ? (20u + sizeof(_g4_t_v80)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v81)) > _g4_s6 ? (20u + sizeof(_g4_t_v81)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v82)) > _g4_s7 ? (24u + sizeof(_g4_t_v82)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v83)) > _g4_s8 ? (28u + sizeof(_g4_t_v83)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v84)) > _g4_s9 ? (32u + sizeof(_g4_t_v84)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v85)) > _g4_s10 ? (32u + sizeof(_g4_t_v85)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v86)) > _g4_s11 ? (36u + sizeof(_g4_t_v86)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v87)) > _g4_s12 ? (40u + sizeof(_g4_t_v87)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v88)) > _g4_s13 ? (44u + sizeof(_g4_t_v88)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v89)) > _g4_s14 ? (44u + sizeof(_g4_t_v89)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v90)) > _g4_s15 ? (44u + sizeof(_g4_t_v90)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v91)) > _g4_s16 ? (44u + sizeof(_g4_t_v91)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v92)) > _g4_s17 ? (44u + sizeof(_g4_t_v92)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v93)) > _g4_s18 ? (48u + sizeof(_g4_t_v93)) : _g4_s18,
    _g4_s20 = (48u + sizeof(_g4_t_i)) > _g4_s19 ? (48u + sizeof(_g4_t_i)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_j)) > _g4_s20 ? (48u + sizeof(_g4_t_j)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_v96)) > _g4_s21 ? (56u + sizeof(_g4_t_v96)) : _g4_s21,
    _g4_s23 = (63u + sizeof(_g4_t_v97)) > _g4_s22 ? (63u + sizeof(_g4_t_v97)) : _g4_s22,
    _g4_s24 = (64u + sizeof(_g4_t_v98)) > _g4_s23 ? (64u + sizeof(_g4_t_v98)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v99)) > _g4_s24 ? (96u + sizeof(_g4_t_v99)) : _g4_s24,
    _g4_s26 = (184u + sizeof(_g4_t_v100)) > _g4_s25 ? (184u + sizeof(_g4_t_v100)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 4u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 8u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 8u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 12u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 12u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 20u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 20u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 24u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 28u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 32u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 32u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 36u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 40u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 44u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 44u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 44u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 44u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 44u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 48u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 48u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 48u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 56u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 63u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 64u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 96u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 184u);

  v100 = (int *)&a3;
  v83 = a3;
  v96 = a4;
  v86 = a5;
  v87 = a6;
  result = 3;
  if ( *((uint8_t *)a4 + 56) != 0 )
    return result;
  if ( *a6 > *((uint32_t *)a3 + 6) || *a6 % *((uint32_t *)a3 + 28) != 0 || *((uint8_t *)a6 + 4) != 0 )
  {
    if ( *((uint8_t *)a4 + 4) != 0 )
    {
      hkpMoppDefaultAssembler::fixScale((int)(uintptr_t)(a3), a4);
      hkpMoppDefaultAssembler::shouldAssemble(&v97, (int)(uintptr_t)(v83), (int)(uintptr_t)(v96), v87);
      if ( v97 )
        return hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(v83, (int)(uintptr_t)(v96), (int)(uintptr_t)(v86), (int)(uintptr_t)(v87));
    }
    else
    {
      LOBYTE(v98[0]) = 0;
      v98[1] = -1;
      hkpMoppDefaultAssembler::initTopDown((int)(uintptr_t)(a3), (int)(uintptr_t)(a4), a5, a6, (int)(uintptr_t)(v98));
      v10 = (uint32_t *)v96[29];
      v75 = -1;
      v76 = (int)(uintptr_t)(v10);
      if ( v10 != nullptr )
      {
        std::memcpy(v99, v87, 72);
        v99[14] = v10[10] - v10[9];
        v99[15] = v10[11];
        if ( (int)v10[11] > 0 )
        {
          v99[16] = v10[12];
          v99[17] = v10[13] - v10[12];
        }
        v11 = *((float *)v83 + 15);
        v84 = v10;
        for ( i = 0; i != 3; ++i )
        {
          v12 = *((float *)v83 + i + 12);
g4_m128_raw(v13) = (unsigned int)v84[3];
          *(float *)g4_m128_ptr<int32_t>(v13) = (float)(*(float *)g4_m128_ptr<int32_t>(v13) - v12) * v11;
          v14 = (_mm_cvtsi128_si32(v13) & 0x7F800000u) >> 23;
          v15 = v14 - 127;
          v16 = v14 - 150;
          v17 = (int)(v14 - 151) >> 31;
          v89 = (int)(~v17 & v16) > 31 ? -1 : ~(uint8_t)v17 & v16;
          v18 = ((uint8_t)(v17 & (23 - v15)) | (uint8_t)-((v17 & (23 - v15)) > 31)) & 0x1F;
          v19 = _mm_cvtsi128_si32(v13) & ~(((_mm_cvtsi128_si32(v13) & 0x7FFFFFFF) - 1) >> 31);
          v20 = ~v17 | (-8388608 >> ((((v17 & 0x17) - v18)) & 31));
          v99[2 * i + 3] = ((~(v15 >> 31)
                           & (((v19 >> 31)
                             | ((v20 & (v19 & 0x7FFFFF | 0x800000)) + (v20 & (v19 & 0x7FFFFF | 0x800000)) - 1))
                            - (v20 & (v19 & 0x7FFFFF | 0x800000))
                            + 1)) >> (((v17 & (23 - v15)) > 31 ? -1 : v17 & (23 - v15)) & 0x1F) << ((v89) & 31))
                         - (~(((v18 - 1) | ((v19 & ~v20) - 1) & (v20 + 1)) >> 31) & (v19 >> 31) & 1);
g4_m128_raw(v21) = (unsigned int)v84[4];
          *(float *)g4_m128_ptr<int32_t>(v21) = (float)(*(float *)g4_m128_ptr<int32_t>(v21) - v12) * v11;
          v22 = (_mm_cvtsi128_si32(v21) & 0x7F800000u) >> 23;
          v23 = v22 - 127;
          v24 = v22 - 150;
          v25 = (int)(v22 - 151) >> 31;
          v90 = (int)(~v25 & v24) > 31 ? -1 : ~v25 & v24;
          v26 = ((uint8_t)(v25 & (23 - v23)) | (uint8_t)-((v25 & (23 - v23)) > 31)) & 0x1F;
          v27 = _mm_cvtsi128_si32(v21) & ~(((_mm_cvtsi128_si32(v21) & 0x7FFFFFFF) - 1) >> 31);
          v28 = ~v25 | (-8388608 >> ((((v25 & 0x17) - v26)) & 31));
          v78 = v26 - 1;
          v80 = v27 >> 31;
          v29 = ~(v23 >> 31)
              & (((v27 >> 31) | ((v28 & (v27 & 0x7FFFFF | 0x800000)) + (v28 & (v27 & 0x7FFFFF | 0x800000)) - 1))
               - (v28 & (v27 & 0x7FFFFF | 0x800000))
               + 1);
          LOBYTE(v25) = v26;
          v30 = (v27 & ~v28) - 1;
          v31 = i;
          v84 += 2;
          v99[2 * v31 + 4] = (v29 >> ((v25) & 31) << ((v90) & 31)) - (~((v78 | v30 & (v28 + 1)) >> 31) & v80 & 1) + 1;
        }
        v32 = v99[6] - v99[5];
        LOBYTE(v99[1]) = 0;
        v99[0] = *v87 + 1;
        if ( (int32_t)(v99[6] - v99[5]) < (int32_t)(v99[4] - v99[3]) )
          v32 = v99[4] - v99[3];
        if ( v32 < (int32_t)(v99[8] - v99[7]) )
          v32 = v99[8] - v99[7];
        if ( v32 != 0 )
        {
          v33 = v32;
          v34 = 0;
          do
          {
            ++v34;
            v33 >>= 1;
          }
          while ( v33 != 0 );
          v35 = 1 << (((v34 - 4)) & 31);
        }
        else
        {
          v35 = 0;
        }
        v36 = v32 + v35;
        v37 = 3;
        v38 = -1;
        do
        {
          if ( v36 != 0 )
          {
            v39 = v36;
            v40 = 0;
            do
            {
              ++v40;
              v39 >>= 1;
            }
            while ( v39 != 0 );
          }
          else
          {
            v40 = 0;
          }
          if ( v38 < v40 )
            v38 = v40;
          --v37;
        }
        while ( v37 != 0 );
        v41 = 24;
        if ( v38 <= 24 )
          v41 = v38;
        v99[2] = v41;
        v75 = hkpMoppDefaultAssembler::assemblesubNode(v83, (int *)(uintptr_t)v76, v87, v99);
        if ( v75 >= 0 )
          hkpMoppDefaultAssembler::releaseNode((int)(uintptr_t)(v83), v76);
      }
      v42 = (uint32_t *)v96[28];
      v77 = (int)(uintptr_t)(v42);
      if ( v42 != nullptr )
      {
        std::memcpy(v99, v87, 72);
        v99[14] = v42[10] - v42[9];
        v99[15] = v42[11];
        if ( (int)v42[11] > 0 )
        {
          v99[16] = v42[12];
          v99[17] = v42[13] - v42[12];
        }
        v43 = *((float *)v83 + 15);
        v85 = v42;
        for ( j = 0; j != 3; ++j )
        {
          v44 = *((float *)v83 + j + 12);
g4_m128_raw(v45) = (unsigned int)v85[3];
          *(float *)g4_m128_ptr<int32_t>(v45) = (float)(*(float *)g4_m128_ptr<int32_t>(v45) - v44) * v43;
          v46 = (_mm_cvtsi128_si32(v45) & 0x7F800000u) >> 23;
          v47 = v46 - 127;
          v48 = v46 - 150;
          v49 = (int)(v46 - 151) >> 31;
          v91 = (int)(~v49 & v48) > 31 ? -1 : ~(uint8_t)v49 & v48;
          v50 = ((uint8_t)(v49 & (23 - v47)) | (uint8_t)-((v49 & (23 - v47)) > 31)) & 0x1F;
          v51 = _mm_cvtsi128_si32(v45) & ~(((_mm_cvtsi128_si32(v45) & 0x7FFFFFFF) - 1) >> 31);
          v52 = ~v49 | (-8388608 >> ((((v49 & 0x17) - v50)) & 31));
          v99[2 * j + 3] = ((~(v47 >> 31)
                           & (((v51 >> 31)
                             | ((v52 & (v51 & 0x7FFFFF | 0x800000)) + (v52 & (v51 & 0x7FFFFF | 0x800000)) - 1))
                            - (v52 & (v51 & 0x7FFFFF | 0x800000))
                            + 1)) >> (((v49 & (23 - v47)) > 31 ? -1 : v49 & (23 - v47)) & 0x1F) << ((v91) & 31))
                         - (~(((v50 - 1) | ((v51 & ~v52) - 1) & (v52 + 1)) >> 31) & (v51 >> 31) & 1);
g4_m128_raw(v53) = (unsigned int)v85[4];
          *(float *)g4_m128_ptr<int32_t>(v53) = (float)(*(float *)g4_m128_ptr<int32_t>(v53) - v44) * v43;
          v54 = (_mm_cvtsi128_si32(v53) & 0x7F800000u) >> 23;
          v55 = v54 - 127;
          v56 = v54 - 150;
          v57 = (int)(v54 - 151) >> 31;
          v92 = (int)(~v57 & v56) > 31 ? -1 : ~v57 & v56;
          v58 = ((uint8_t)(v57 & (23 - v55)) | (uint8_t)-((v57 & (23 - v55)) > 31)) & 0x1F;
          v59 = _mm_cvtsi128_si32(v53) & ~(((_mm_cvtsi128_si32(v53) & 0x7FFFFFFF) - 1) >> 31);
          v60 = ~v57 | (-8388608 >> ((((v57 & 0x17) - v58)) & 31));
          v79 = v58 - 1;
          v81 = v59 >> 31;
          v61 = ~(v55 >> 31)
              & (((v59 >> 31) | ((v60 & (v59 & 0x7FFFFF | 0x800000)) + (v60 & (v59 & 0x7FFFFF | 0x800000)) - 1))
               - (v60 & (v59 & 0x7FFFFF | 0x800000))
               + 1);
          LOBYTE(v57) = v58;
          v62 = (v59 & ~v60) - 1;
          v63 = j;
          v85 += 2;
          v99[2 * v63 + 4] = (v61 >> ((v57) & 31) << ((v92) & 31)) - (~((v79 | v62 & (v60 + 1)) >> 31) & v81 & 1) + 1;
        }
        v64 = v99[6] - v99[5];
        LOBYTE(v99[1]) = 0;
        v99[0] = *v87 + 1;
        if ( (int32_t)(v99[6] - v99[5]) < (int32_t)(v99[4] - v99[3]) )
          v64 = v99[4] - v99[3];
        if ( v64 < (int32_t)(v99[8] - v99[7]) )
          v64 = v99[8] - v99[7];
        if ( v64 != 0 )
        {
          v65 = v64;
          v66 = 0;
          do
          {
            ++v66;
            v65 >>= 1;
          }
          while ( v65 != 0 );
          v67 = 1 << (((v66 - 4)) & 31);
        }
        else
        {
          v67 = 0;
        }
        v68 = v64 + v67;
        v69 = 3;
        v70 = -1;
        do
        {
          if ( v68 != 0 )
          {
            v71 = v68;
            v72 = 0;
            do
            {
              ++v72;
              v71 >>= 1;
            }
            while ( v71 != 0 );
          }
          else
          {
            v72 = 0;
          }
          if ( v70 < v72 )
            v70 = v72;
          --v69;
        }
        while ( v69 != 0 );
        v73 = 24;
        if ( v70 <= 24 )
          v73 = v70;
        v99[2] = v73;
        v74 = hkpMoppDefaultAssembler::assemblesubNode(v83, (int *)(uintptr_t)v77, v87, v99);
        result = -1;
        if ( v74 < 0 )
          return result;
        hkpMoppDefaultAssembler::releaseNode((int)(uintptr_t)(v83), v77);
        if ( v75 >= 0 )
        {
          hkpMoppDefaultAssembler::shouldAssemble(&v97, (int)(uintptr_t)(v83), (int)(uintptr_t)(v96), v87);
          if ( v97 )
          {
            ++*((uint32_t *)v83 + 10);
            return v75
                 + v74
                 + hkpMoppDefaultAssembler::assembleNonTerminalCommand(__m128i{}, __m128i{}, v83, (int)(uintptr_t)(v96), (int)(uintptr_t)(v86), v87, v98);
          }
        }
      }
    }
    return -1;
  }
  *((uint8_t *)a6 + 4) = 1;
  v82 = *((uint32_t *)v83 + 6);
  if ( *((uint8_t *)v96 + 56) != 0 )
  {
    result = -1;
  }
  else
  {
    v7 = *((uint32_t *)v83 + 4);
    v8 = v83;
    do
    {
      v88 = *(uint32_t *)(v7 + 12);
      v93 = v8;
      std::memcpy(v99, v87, 72);
      result = hkpMoppDefaultAssembler::assemblesubNode(v8, v96, v86, v99);
      v8 = v93;
      if ( (int32_t)(*((uint32_t *)v93 + 10)) > (int32_t)(*((uint32_t *)v93 + 9)) )
        break;
      v7 = *((uint32_t *)v93 + 4);
      if ( v88 == *(uint32_t *)(v7 + 12) )
      {
        v9 = *((uint32_t *)v93 + 6);
        if ( v9 < 0 )
          break;
        *((uint32_t *)v93 + 6) = v9 - *((uint32_t *)v93 + 28);
      }
    }
    while ( *((uint8_t *)v96 + 56) == 0 );
  }
  *((uint32_t *)v83 + 6) = v82;
  *((uint8_t *)v87 + 4) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::calcChunkPoints  (binary VA: 0x1b0a820)
// Original: hkpMoppDefaultAssembler::calcChunkPoints
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::calcChunkPoints(hkpMoppDefaultAssembler::Self *a3, int a4, uint32_t *a5, uint32_t *a6, hkMemoryAllocator::Self *a7)
{
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  uint32_t *v13;
  float v14; // xmm2_4
  float v15; // xmm1_4
  __m128i v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  __m128i v24;
  unsigned int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  unsigned int v36;
  char v37;
  int v38;
  int v39;
  int v40;
  int v41;
  unsigned int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  uint32_t *v47;
  float v48; // xmm2_4
  float v49; // xmm1_4
  __m128i v50;
  unsigned int v51;
  int v52;
  unsigned int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  __m128i v58;
  unsigned int v59;
  int v60;
  unsigned int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  unsigned int v70;
  char v71;
  int v72;
  int v73;
  int v74;
  int v75;
  unsigned int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  unsigned int v83;
  int v84;
  unsigned int v85;
  int v86;
  unsigned int v87;
  int v88;
  unsigned int v89;
  unsigned int v90;
  int v91;
  uint32_t *v92;
  int v93;
  uint32_t *v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int v100;
  int v101;
  int v102;
  hkMemoryAllocator::Self *v103;
  unsigned int v104;
  unsigned int v105;
  unsigned int v106;
  int v107;
  unsigned int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  int v113;
  unsigned int v114;
  unsigned int v115;
  unsigned int v116;
  unsigned int v117;
  int v118;
  int v119;
  int v120;
  int i;
  int v122;
  int j;
  int v124;
  int v125;
  unsigned int v126;
  unsigned int v127;
  int v128;
  int v129;
  int v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef int _g4_t_v133;
  typedef uint32_t *_g4_t_v134;
  typedef int _g4_t_v135;
  typedef int _g4_t_v136;
  typedef char *_g4_t_v137;
  typedef unsigned int _g4_t_v138;
  typedef uint32_t *_g4_t_v139;
  typedef uint32_t *_g4_t_v140;
  typedef int _g4_t_v141;
  typedef int _g4_t_v142;
  typedef hkMemoryAllocator::Self *_g4_t_v143;
  typedef int _g4_t_v144;
  typedef int _g4_t_v145;
  typedef int _g4_t_v146;
  typedef int _g4_t_v147;
  typedef char _g4_t_v148;
  typedef int _g4_t_v149;
  typedef int _g4_t_v150;
  typedef uint32_t *_g4_t_v151;
  typedef int _g4_t_v152;
  typedef uint32_t *_g4_t_v153;
  typedef int _g4_t_v154;
  typedef int _g4_t_v155;
  typedef int _g4_t_v156;
  typedef unsigned int _g4_t_v157;
  typedef int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef uint32_t *_g4_t_v161;
  typedef int _g4_t_v162;
  typedef char _g4_t_v163;
  typedef unsigned int _g4_t_v164;
  typedef int _g4_t_v165;
  typedef int _g4_t_v166;
  typedef int _g4_t_v167;
  typedef int _g4_t_v168;
  typedef int _g4_t_v169;
  typedef int _g4_t_v170;
  typedef int _g4_t_v171;
  typedef int _g4_t_v172;
  typedef int _g4_t_v173;
  typedef int _g4_t_v174;
  typedef int _g4_t_v175;
  typedef unsigned int _g4_t_v176;
  typedef int _g4_t_v177;
  typedef int _g4_t_v178;
  typedef unsigned int _g4_t_v179;
  typedef hkpMoppDefaultAssembler::Self *_g4_t_v180;
  typedef hkpMoppDefaultAssembler::Self *_g4_t_v181;
  typedef int _g4_t_v182;
  typedef char _g4_t_v183[4];
  typedef unsigned int _g4_t_v184;
  typedef int _g4_t_v185;
  typedef int _g4_t_v186;
  typedef unsigned int _g4_t_v187;
  typedef int _g4_t_v188;
  typedef int _g4_t_v189;
  typedef uint32_t _g4_t_v190[8];
  typedef uint64_t _g4_t_v191[11];
  typedef hkpMoppDefaultAssembler::Self **_g4_t_v192;
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (8u + sizeof(_g4_t_v131)) > _g4_s0 ? (8u + sizeof(_g4_t_v131)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v132)) > _g4_s1 ? (8u + sizeof(_g4_t_v132)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v133)) > _g4_s2 ? (20u + sizeof(_g4_t_v133)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v134)) > _g4_s3 ? (24u + sizeof(_g4_t_v134)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v135)) > _g4_s4 ? (24u + sizeof(_g4_t_v135)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v136)) > _g4_s5 ? (28u + sizeof(_g4_t_v136)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v137)) > _g4_s6 ? (32u + sizeof(_g4_t_v137)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v138)) > _g4_s7 ? (32u + sizeof(_g4_t_v138)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v139)) > _g4_s8 ? (36u + sizeof(_g4_t_v139)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v140)) > _g4_s9 ? (40u + sizeof(_g4_t_v140)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v141)) > _g4_s10 ? (40u + sizeof(_g4_t_v141)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v142)) > _g4_s11 ? (44u + sizeof(_g4_t_v142)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v143)) > _g4_s12 ? (48u + sizeof(_g4_t_v143)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v144)) > _g4_s13 ? (52u + sizeof(_g4_t_v144)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v145)) > _g4_s14 ? (52u + sizeof(_g4_t_v145)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v146)) > _g4_s15 ? (52u + sizeof(_g4_t_v146)) : _g4_s15,
    _g4_s17 = (52u + sizeof(_g4_t_v147)) > _g4_s16 ? (52u + sizeof(_g4_t_v147)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v148)) > _g4_s17 ? (52u + sizeof(_g4_t_v148)) : _g4_s17,
    _g4_s19 = (56u + sizeof(_g4_t_v149)) > _g4_s18 ? (56u + sizeof(_g4_t_v149)) : _g4_s18,
    _g4_s20 = (56u + sizeof(_g4_t_v150)) > _g4_s19 ? (56u + sizeof(_g4_t_v150)) : _g4_s19,
    _g4_s21 = (56u + sizeof(_g4_t_v151)) > _g4_s20 ? (56u + sizeof(_g4_t_v151)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_v152)) > _g4_s21 ? (56u + sizeof(_g4_t_v152)) : _g4_s21,
    _g4_s23 = (60u + sizeof(_g4_t_v153)) > _g4_s22 ? (60u + sizeof(_g4_t_v153)) : _g4_s22,
    _g4_s24 = (60u + sizeof(_g4_t_v154)) > _g4_s23 ? (60u + sizeof(_g4_t_v154)) : _g4_s23,
    _g4_s25 = (60u + sizeof(_g4_t_v155)) > _g4_s24 ? (60u + sizeof(_g4_t_v155)) : _g4_s24,
    _g4_s26 = (60u + sizeof(_g4_t_v156)) > _g4_s25 ? (60u + sizeof(_g4_t_v156)) : _g4_s25,
    _g4_s27 = (60u + sizeof(_g4_t_v157)) > _g4_s26 ? (60u + sizeof(_g4_t_v157)) : _g4_s26,
    _g4_s28 = (60u + sizeof(_g4_t_v158)) > _g4_s27 ? (60u + sizeof(_g4_t_v158)) : _g4_s27,
    _g4_s29 = (64u + sizeof(_g4_t_v159)) > _g4_s28 ? (64u + sizeof(_g4_t_v159)) : _g4_s28,
    _g4_s30 = (64u + sizeof(_g4_t_v160)) > _g4_s29 ? (64u + sizeof(_g4_t_v160)) : _g4_s29,
    _g4_s31 = (68u + sizeof(_g4_t_v161)) > _g4_s30 ? (68u + sizeof(_g4_t_v161)) : _g4_s30,
    _g4_s32 = (68u + sizeof(_g4_t_v162)) > _g4_s31 ? (68u + sizeof(_g4_t_v162)) : _g4_s31,
    _g4_s33 = (68u + sizeof(_g4_t_v163)) > _g4_s32 ? (68u + sizeof(_g4_t_v163)) : _g4_s32,
    _g4_s34 = (68u + sizeof(_g4_t_v164)) > _g4_s33 ? (68u + sizeof(_g4_t_v164)) : _g4_s33,
    _g4_s35 = (68u + sizeof(_g4_t_v165)) > _g4_s34 ? (68u + sizeof(_g4_t_v165)) : _g4_s34,
    _g4_s36 = (68u + sizeof(_g4_t_v166)) > _g4_s35 ? (68u + sizeof(_g4_t_v166)) : _g4_s35,
    _g4_s37 = (72u + sizeof(_g4_t_v167)) > _g4_s36 ? (72u + sizeof(_g4_t_v167)) : _g4_s36,
    _g4_s38 = (72u + sizeof(_g4_t_v168)) > _g4_s37 ? (72u + sizeof(_g4_t_v168)) : _g4_s37,
    _g4_s39 = (76u + sizeof(_g4_t_v169)) > _g4_s38 ? (76u + sizeof(_g4_t_v169)) : _g4_s38,
    _g4_s40 = (76u + sizeof(_g4_t_v170)) > _g4_s39 ? (76u + sizeof(_g4_t_v170)) : _g4_s39,
    _g4_s41 = (76u + sizeof(_g4_t_v171)) > _g4_s40 ? (76u + sizeof(_g4_t_v171)) : _g4_s40,
    _g4_s42 = (76u + sizeof(_g4_t_v172)) > _g4_s41 ? (76u + sizeof(_g4_t_v172)) : _g4_s41,
    _g4_s43 = (76u + sizeof(_g4_t_v173)) > _g4_s42 ? (76u + sizeof(_g4_t_v173)) : _g4_s42,
    _g4_s44 = (80u + sizeof(_g4_t_v174)) > _g4_s43 ? (80u + sizeof(_g4_t_v174)) : _g4_s43,
    _g4_s45 = (80u + sizeof(_g4_t_v175)) > _g4_s44 ? (80u + sizeof(_g4_t_v175)) : _g4_s44,
    _g4_s46 = (80u + sizeof(_g4_t_v176)) > _g4_s45 ? (80u + sizeof(_g4_t_v176)) : _g4_s45,
    _g4_s47 = (80u + sizeof(_g4_t_v177)) > _g4_s46 ? (80u + sizeof(_g4_t_v177)) : _g4_s46,
    _g4_s48 = (80u + sizeof(_g4_t_v178)) > _g4_s47 ? (80u + sizeof(_g4_t_v178)) : _g4_s47,
    _g4_s49 = (80u + sizeof(_g4_t_v179)) > _g4_s48 ? (80u + sizeof(_g4_t_v179)) : _g4_s48,
    _g4_s50 = (84u + sizeof(_g4_t_v180)) > _g4_s49 ? (84u + sizeof(_g4_t_v180)) : _g4_s49,
    _g4_s51 = (84u + sizeof(_g4_t_v181)) > _g4_s50 ? (84u + sizeof(_g4_t_v181)) : _g4_s50,
    _g4_s52 = (84u + sizeof(_g4_t_v182)) > _g4_s51 ? (84u + sizeof(_g4_t_v182)) : _g4_s51,
    _g4_s53 = (88u + sizeof(_g4_t_v183)) > _g4_s52 ? (88u + sizeof(_g4_t_v183)) : _g4_s52,
    _g4_s54 = (92u + sizeof(_g4_t_v184)) > _g4_s53 ? (92u + sizeof(_g4_t_v184)) : _g4_s53,
    _g4_s55 = (96u + sizeof(_g4_t_v185)) > _g4_s54 ? (96u + sizeof(_g4_t_v185)) : _g4_s54,
    _g4_s56 = (100u + sizeof(_g4_t_v186)) > _g4_s55 ? (100u + sizeof(_g4_t_v186)) : _g4_s55,
    _g4_s57 = (108u + sizeof(_g4_t_v187)) > _g4_s56 ? (108u + sizeof(_g4_t_v187)) : _g4_s56,
    _g4_s58 = (112u + sizeof(_g4_t_v188)) > _g4_s57 ? (112u + sizeof(_g4_t_v188)) : _g4_s57,
    _g4_s59 = (116u + sizeof(_g4_t_v189)) > _g4_s58 ? (116u + sizeof(_g4_t_v189)) : _g4_s58,
    _g4_s60 = (124u + sizeof(_g4_t_v190)) > _g4_s59 ? (124u + sizeof(_g4_t_v190)) : _g4_s59,
    _g4_s61 = (156u + sizeof(_g4_t_v191)) > _g4_s60 ? (156u + sizeof(_g4_t_v191)) : _g4_s60,
    _g4_s62 = (244u + sizeof(_g4_t_v192)) > _g4_s61 ? (244u + sizeof(_g4_t_v192)) : _g4_s61
  };
  alignas(16) uint8_t _g4_sf[_g4_s62];
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 8u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 8u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 20u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 24u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 24u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 28u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 32u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 32u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 36u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 40u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 40u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 44u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 48u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 52u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 52u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 52u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 52u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 52u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 56u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 56u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 56u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 56u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 60u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 60u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 60u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 60u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 60u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 60u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 64u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 64u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 68u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 68u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 68u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 68u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 68u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 68u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 72u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 72u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 76u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 76u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 76u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 76u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 76u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 80u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 80u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 80u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 80u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 80u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 80u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 84u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 84u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 84u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 88u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 92u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 96u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 100u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 108u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 112u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 116u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 124u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 156u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 244u);

  v192 = &a3;
  v180 = a3;
  v159 = a4;
  v139 = a5;
  v161 = a6;
  v143 = a7;
  if ( *(uint32_t *)(*((uint32_t *)a3 + 5) + 28) != 0 )
    a6[13] = a5[13];
  if ( *(uint8_t *)(v159 + 4) != 0 )
  {
    if ( *(uint32_t *)(*((uint32_t *)v180 + 5) + 28) != 0 )
      v161[13] = **(uint32_t **)(v159 + 96);
    v7 = *(uint32_t *)(*((uint32_t *)v180 + 4) + 12);
    hkpMoppDefaultAssembler::assembleCutAndTerminalCommand(v180, v159, (int)(uintptr_t)(v139), (int)(uintptr_t)(v161));
    v8 = *(uint32_t *)(*((uint32_t *)v180 + 4) + 12) - v7;
    v9 = *(uint32_t **)(v159 + 96);
    v10 = *((uint32_t *)v143 + 1);
    if ( v10 == (*((uint32_t *)v143 + 2) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, v143, 4, v131);
      v10 = *((uint32_t *)v143 + 1);
    }
    *(uint32_t *)(*(uint32_t *)v143 + 4 * v10) = *v9;
    ++*((uint32_t *)v143 + 1);
    LODWORD(v191[0]) = **(uint32_t **)(v159 + 96);
    v11 = *(uint32_t *)(*((uint32_t *)v180 + 5) + 28);
    if ( v11 != 0 )
      v8 += G4_VCALL<int>(v11, 8, v191, 1);
    return v8;
  }
  LOBYTE(v190[0]) = 0;
  v190[1] = -1;
  hkpMoppDefaultAssembler::initTopDown((int)(uintptr_t)(v180), v159, v139, v161, (int)(uintptr_t)(v190));
  v161[13] = v139[13];
  std::memcpy(v191, v161, 72);
  v13 = *(uint32_t **)(v159 + 116);
  v184 = 0;
  v140 = v13;
  v185 = 0;
  v186 = 0x80000000;
  LODWORD(v191[7]) = v13[10] - v13[9];
  HIDWORD(v191[7]) = v13[11];
  if ( (int)v13[11] > 0 )
  {
    LODWORD(v191[8]) = v13[12];
    HIDWORD(v191[8]) = v13[13] - v13[12];
  }
  v14 = *((float *)v180 + 15);
  v153 = v13;
  v174 = 0;
  v137 = (char *)v180 + 48;
  do
  {
    v15 = *(float *)&v137[4 * v174];
g4_m128_raw(v16) = (unsigned int)v153[3];
    *(float *)g4_m128_ptr<int32_t>(v16) = (float)(*(float *)g4_m128_ptr<int32_t>(v16) - v15) * v14;
    v17 = (_mm_cvtsi128_si32(v16) & 0x7F800000u) >> 23;
    v18 = 23 - (v17 - 127);
    v149 = v17 - 127;
    v19 = v17 - 150;
    v20 = (int)(v17 - 151) >> 31;
    v169 = (int)(~v20 & v19) > 31 ? -1 : ~v20 & v19;
    v21 = ((uint8_t)(v20 & v18) | (uint8_t)-((v20 & v18) > 31)) & 0x1F;
    v22 = _mm_cvtsi128_si32(v16) & ~(((_mm_cvtsi128_si32(v16) & 0x7FFFFFFF) - 1) >> 31);
    v23 = ~v20 | (-8388608 >> ((((v20 & 0x17) - v21)) & 31));
    HIDWORD(v191[v174 + 1]) = ((~(v149 >> 31)
                              & (((v22 >> 31)
                                | ((v23 & (v22 & 0x7FFFFF | 0x800000)) + (v23 & (v22 & 0x7FFFFF | 0x800000)) - 1))
                               - (v23 & (v22 & 0x7FFFFF | 0x800000))
                               + 1)) >> ((v21) & 31) << ((v169) & 31))
                            - (~(((v21 - 1) | ((v22 & ~v23) - 1) & (v23 + 1)) >> 31) & (v22 >> 31) & 1);
g4_m128_raw(v24) = (unsigned int)v153[4];
    *(float *)g4_m128_ptr<int32_t>(v24) = (float)(*(float *)g4_m128_ptr<int32_t>(v24) - v15) * v14;
    v25 = (_mm_cvtsi128_si32(v24) & 0x7F800000u) >> 23;
    v26 = 23 - (v25 - 127);
    v150 = v25 - 127;
    v27 = v25 - 150;
    v28 = (int)(v25 - 151) >> 31;
    v170 = (int)(~v28 & v27) > 31 ? -1 : ~v28 & v27;
    v29 = ((uint8_t)(v28 & v26) | (uint8_t)-((v28 & v26) > 31)) & 0x1F;
    v30 = _mm_cvtsi128_si32(v24) & ~(((_mm_cvtsi128_si32(v24) & 0x7FFFFFFF) - 1) >> 31);
    v31 = (-8388608 >> ((((v28 & 0x17) - v29)) & 31)) | ~v28;
    v32 = (~(v150 >> 31)
         & (((v30 >> 31) | ((v31 & (v30 & 0x7FFFFF | 0x800000)) + (v31 & (v30 & 0x7FFFFF | 0x800000)) - 1))
          - (v31 & (v30 & 0x7FFFFF | 0x800000))
          + 1)) >> ((v29) & 31) << ((v170) & 31);
    v33 = ~(((v29 - 1) | ((v30 & ~v31) - 1) & (v31 + 1)) >> 31) & (v30 >> 31) & 1;
    v34 = v174++;
    v153 += 2;
    LODWORD(v191[v34 + 2]) = v32 - v33 + 1;
  }
  while ( v174 != 3 );
  v35 = LODWORD(v191[3]) - HIDWORD(v191[2]);
  BYTE4(v191[0]) = 0;
  LODWORD(v191[0]) = *v161 + 1;
  if ( (int32_t)(LODWORD(v191[3]) - HIDWORD(v191[2])) < (int32_t)(LODWORD(v191[2]) - HIDWORD(v191[1])) )
    v35 = LODWORD(v191[2]) - HIDWORD(v191[1]);
  if ( v35 < (int32_t)(LODWORD(v191[4]) - HIDWORD(v191[3])) )
    v35 = LODWORD(v191[4]) - HIDWORD(v191[3]);
  if ( v35 != 0 )
  {
    v36 = v35;
    v37 = 0;
    do
    {
      ++v37;
      v36 >>= 1;
    }
    while ( v36 != 0 );
    v38 = 1 << (((v37 - 4)) & 31);
  }
  else
  {
    v38 = 0;
  }
  v39 = v35 + v38;
  v40 = 3;
  v41 = -1;
  do
  {
    if ( v39 != 0 )
    {
      v42 = v39;
      v43 = 0;
      do
      {
        ++v43;
        v42 >>= 1;
      }
      while ( v42 != 0 );
    }
    else
    {
      v43 = 0;
    }
    if ( v41 < v43 )
      v41 = v43;
    --v40;
  }
  while ( v40 != 0 );
  v44 = 24;
  if ( v41 <= 24 )
    v44 = v41;
  LODWORD(v191[1]) = v44;
  v45 = *(uint32_t *)(*((uint32_t *)v180 + 4) + 12);
  hkpMoppDefaultAssembler::calcChunkPoints(v180, (int)(uintptr_t)v140, v161, (uint32_t *)v191, (hkMemoryAllocator::Self *)&v184);
  v133 = *((uint32_t *)v180 + 4);
  v141 = *(uint32_t *)(v133 + 12) - v45;
  v46 = *(uint32_t *)(*((uint32_t *)v180 + 5) + 28);
  if ( v46 != 0 && v185 != 0 )
  {
    v175 = v141 + G4_VCALL<int>(v46, 8, v184, v185);
    v133 = *((uint32_t *)v180 + 4);
  }
  else
  {
    v175 = *(uint32_t *)(v133 + 12) - v45;
  }
  std::memcpy(v191, v161, 72);
  v47 = *(uint32_t **)(v159 + 112);
  v187 = 0;
  v134 = v47;
  v188 = 0;
  v189 = 0x80000000;
  LODWORD(v191[7]) = v47[10] - v47[9];
  HIDWORD(v191[7]) = v47[11];
  if ( (int)v47[11] > 0 )
  {
    LODWORD(v191[8]) = v47[12];
    HIDWORD(v191[8]) = v47[13] - v47[12];
  }
  v171 = 0;
  v48 = *((float *)v180 + 15);
  v151 = v47;
  do
  {
    v49 = *(float *)&v137[4 * v171];
g4_m128_raw(v50) = (unsigned int)v151[3];
    *(float *)g4_m128_ptr<int32_t>(v50) = (float)(*(float *)g4_m128_ptr<int32_t>(v50) - v49) * v48;
    v51 = (_mm_cvtsi128_si32(v50) & 0x7F800000u) >> 23;
    v52 = 23 - (v51 - 127);
    v144 = v51 - 127;
    v53 = v51 - 150;
    v54 = (int)(v51 - 151) >> 31;
    v154 = (int)(~v54 & v53) > 31 ? -1 : ~v54 & v53;
    v55 = ((uint8_t)(v54 & v52) | (uint8_t)-((v54 & v52) > 31)) & 0x1F;
    v56 = _mm_cvtsi128_si32(v50) & ~(((_mm_cvtsi128_si32(v50) & 0x7FFFFFFF) - 1) >> 31);
    v57 = ~v54 | (-8388608 >> ((((v54 & 0x17) - v55)) & 31));
    HIDWORD(v191[v171 + 1]) = ((~(v144 >> 31)
                              & (((v56 >> 31)
                                | ((v57 & (v56 & 0x7FFFFF | 0x800000)) + (v57 & (v56 & 0x7FFFFF | 0x800000)) - 1))
                               - (v57 & (v56 & 0x7FFFFF | 0x800000))
                               + 1)) >> ((v55) & 31) << ((v154) & 31))
                            - (~(((v55 - 1) | ((v56 & ~v57) - 1) & (v57 + 1)) >> 31) & (v56 >> 31) & 1);
g4_m128_raw(v58) = (unsigned int)v151[4];
    *(float *)g4_m128_ptr<int32_t>(v58) = (float)(*(float *)g4_m128_ptr<int32_t>(v58) - v49) * v48;
    v59 = (_mm_cvtsi128_si32(v58) & 0x7F800000u) >> 23;
    v60 = 23 - (v59 - 127);
    v145 = v59 - 127;
    v61 = v59 - 150;
    v62 = (int)(v59 - 151) >> 31;
    v155 = (int)(~v62 & v61) > 31 ? -1 : ~v62 & v61;
    v63 = ((uint8_t)(v62 & v60) | (uint8_t)-((v62 & v60) > 31)) & 0x1F;
    v64 = _mm_cvtsi128_si32(v58) & ~(((_mm_cvtsi128_si32(v58) & 0x7FFFFFFF) - 1) >> 31);
    v65 = (-8388608 >> ((((v62 & 0x17) - v63)) & 31)) | ~v62;
    v66 = (~(v145 >> 31)
         & (((v64 >> 31) | ((v65 & (v64 & 0x7FFFFF | 0x800000)) + (v65 & (v64 & 0x7FFFFF | 0x800000)) - 1))
          - (v65 & (v64 & 0x7FFFFF | 0x800000))
          + 1)) >> ((v63) & 31) << ((v155) & 31);
    v67 = ~(((v63 - 1) | ((v64 & ~v65) - 1) & (v65 + 1)) >> 31) & (v64 >> 31) & 1;
    v68 = v171++;
    v151 += 2;
    LODWORD(v191[v68 + 2]) = v66 - v67 + 1;
  }
  while ( v171 != 3 );
  v69 = LODWORD(v191[3]) - HIDWORD(v191[2]);
  BYTE4(v191[0]) = 0;
  LODWORD(v191[0]) = *v161 + 1;
  if ( (int32_t)(LODWORD(v191[3]) - HIDWORD(v191[2])) < (int32_t)(LODWORD(v191[2]) - HIDWORD(v191[1])) )
    v69 = LODWORD(v191[2]) - HIDWORD(v191[1]);
  if ( v69 < (int32_t)(LODWORD(v191[4]) - HIDWORD(v191[3])) )
    v69 = LODWORD(v191[4]) - HIDWORD(v191[3]);
  if ( v69 != 0 )
  {
    v70 = v69;
    v71 = 0;
    do
    {
      ++v71;
      v70 >>= 1;
    }
    while ( v70 != 0 );
    v72 = 1 << (((v71 - 4)) & 31);
  }
  else
  {
    v72 = 0;
  }
  v73 = v69 + v72;
  v74 = 3;
  v75 = -1;
  do
  {
    if ( v73 != 0 )
    {
      v76 = v73;
      v77 = 0;
      do
      {
        ++v77;
        v76 >>= 1;
      }
      while ( v76 != 0 );
    }
    else
    {
      v77 = 0;
    }
    if ( v75 < v77 )
      v75 = v77;
    --v74;
  }
  while ( v74 != 0 );
  v78 = 24;
  v138 = 0;
  if ( v75 <= 24 )
    v78 = v75;
  LODWORD(v191[1]) = v78;
  v79 = *(uint32_t *)(v133 + 12);
  hkpMoppDefaultAssembler::calcChunkPoints(v180, (int)(uintptr_t)v134, v161, (uint32_t *)v191, (hkMemoryAllocator::Self *)&v187);
  v80 = *((uint32_t *)v180 + 4);
  v142 = *(uint32_t *)(v80 + 12) - v79;
  v81 = *(uint32_t *)(*((uint32_t *)v180 + 5) + 28);
  if ( v81 != 0 && v188 != 0 )
  {
    v172 = v142 + G4_VCALL<int>(v81, 8, v187, v188);
    v80 = *((uint32_t *)v180 + 4);
  }
  else
  {
    v172 = *(uint32_t *)(v80 + 12) - v79;
  }
  v82 = *(uint32_t *)(v80 + 12);
  hkpMoppDefaultAssembler::assembleNonTerminalCommand(__m128i{}, __m128i{}, v180, v159, (int)(uintptr_t)(v139), v161, v190);
  v83 = v185;
  v84 = *(uint32_t *)(*((uint32_t *)v180 + 4) + 12);
  v191[0] = 0;
  v152 = v84 - v82;
  LODWORD(v191[1]) = 0x80000000;
  v85 = v184;
  if ( v185 <= 0 )
  {
    v146 = 4 * v185;
    hkMemUtil::memMove((hkMemUtil::Self *)(4 * v185), nullptr, 0);
    v86 = v188;
    HIDWORD(v191[0]) = v83;
    v162 = v188 + v83;
    v87 = v187;
    v88 = v191[1] & 0x3FFFFFFF;
    if ( (int)(v188 + v83) <= ((int32_t)(v191[1] & 0x3FFFFFFF)) )
      goto LABEL_61;
    v119 = v188 + v83;
    goto LABEL_127;
  }
  hkArrayUtil::reserve(
    (hkArrayUtil::Self *)v183,
    (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
    (int *)v191,
    v185,
    4);
  v146 = 4 * v83;
  hkMemUtil::memMove((hkMemUtil::Self *)(4 * v83 + LODWORD(v191[0])), (char *)v191[0], 0);
  v124 = v191[0];
  if ( (v85 >= LODWORD(v191[0]) + 16 || LODWORD(v191[0]) >= v85 + 16) && v83 > 0xB )
  {
    v135 = v83;
    v125 = 0;
    v165 = 4 * (v83 >> 2);
    v126 = v83 >> 2;
    v127 = 0;
    do
    {
      ++v127;
      *(__m128i *)(v124 + v125) = *(__m128i *)(v85 + v125);
      v125 += 16;
    }
    while ( v127 < v126 );
    v83 = v135;
    if ( v135 != v165 )
    {
      *(uint32_t *)(v124 + 4 * v165) = *(uint32_t *)(v85 + 4 * v165);
      if ( v135 > v165 + 1 )
      {
        *(uint32_t *)(v124 + 4 * (v165 + 1)) = *(uint32_t *)(v85 + 4 * (v165 + 1));
        if ( v135 > v165 + 2 )
          *(uint32_t *)(v124 + 4 * (v165 + 2)) = *(uint32_t *)(v85 + 4 * (v165 + 2));
      }
    }
  }
  else
  {
    v130 = 0;
    do
    {
      *(uint32_t *)(v124 + 4 * v130) = *(uint32_t *)(v85 + 4 * v130);
      ++v130;
    }
    while ( v130 != v83 );
  }
  v86 = v188;
  HIDWORD(v191[0]) = v83;
  v162 = v188 + v83;
  v119 = v188 + v83;
  v87 = v187;
  v88 = v191[1] & 0x3FFFFFFF;
  if ( v119 > ((int32_t)(v191[1] & 0x3FFFFFFF)) )
  {
LABEL_127:
    v120 = 2 * v88;
    v136 = v86;
    if ( v120 < v119 )
      v120 = v119;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v183,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v191,
      v120,
      4);
    v86 = v136;
  }
LABEL_61:
  v156 = v86;
  hkMemUtil::memMove((hkMemUtil::Self *)(LODWORD(v191[0]) + 4 * v162), (char *)(v146 + LODWORD(v191[0])), 0);
  v89 = v156;
  v167 = v146 + LODWORD(v191[0]);
  if ( v156 > 0 )
  {
    if ( (v146 + LODWORD(v191[0]) >= v87 + 16 || v87 >= v146 + LODWORD(v191[0]) + 16) && (unsigned int)v156 > 0xB )
    {
      v90 = 0;
      v91 = 0;
      v157 = (unsigned int)v156 >> 2;
      v147 = 4 * (v89 >> 2);
      do
      {
        ++v90;
        *(__m128i *)(v167 + v91) = *(__m128i *)(v87 + v91);
        v91 += 16;
      }
      while ( v90 < v157 );
      if ( v89 != v147 )
      {
        *(uint32_t *)(v167 + 16 * (v89 >> 2)) = *(uint32_t *)(v87 + 16 * (v89 >> 2));
        if ( (int)v89 > v147 + 1 )
        {
          *(uint32_t *)(v167 + 4 * (v147 + 1)) = *(uint32_t *)(v87 + 4 * (v147 + 1));
          if ( (int)v89 > v147 + 2 )
            *(uint32_t *)(v167 + 4 * (v147 + 2)) = *(uint32_t *)(v87 + 4 * (v147 + 2));
        }
      }
    }
    else
    {
      for ( i = 0; i != v156; ++i )
        *(uint32_t *)(v167 + 4 * i) = *(uint32_t *)(v87 + 4 * i);
    }
  }
  HIDWORD(v191[0]) = v162;
  v168 = v152 + v141 + v142;
  v92 = *((uint32_t **)v180 + 5);
  v93 = v92[7];
  if ( v93 != 0 && v162 != 0 )
  {
    v168 += G4_VCALL<int>(v93, 8, v191[0], v162);
    v92 = *((uint32_t **)v180 + 5);
  }
  if ( v168 < (int32_t)(*v92 - v92[8]) )
  {
    v103 = v143;
    v148 = 0;
    *((uint32_t *)v143 + 1) = 0;
    goto LABEL_113;
  }
  v163 = 0;
  v148 = 0;
  v94 = (uint32_t *)v159;
  do
  {
    v99 = v92[5];
    v160 = v99;
    if ( v99 == (v92[6] & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkMemoryAllocator::Self *)(v92 + 4),
        8,
        v132);
      v99 = v92[5];
    }
    v100 = v92[4];
    v92[5] = v99 + 1;
    v101 = v100 + 8 * v99;
    if ( v172 > v175 )
    {
      v158 = v94[28];
      if ( v163 != 0 )
        v95 = v152 + 10;
      else
        v95 = v152 + v175 + 5;
      v168 = v95;
      v96 = v172;
      v97 = v142;
      v148 = 1;
      v172 = 5;
    }
    else
    {
      v158 = v94[29];
      if ( v148 != 0 )
        v102 = v152 + 10;
      else
        v102 = v152 + v172 + 5;
      v168 = v102;
      v96 = v175;
      v97 = v141;
      v163 = 1;
      v175 = 5;
    }
    *(uint32_t *)(v101 + 4) = v96 + *(uint32_t *)(*((uint32_t *)v180 + 5) + 32) + 5;
    *(uint32_t *)(v158 + 64) = v160;
    *(uint32_t *)(*((uint32_t *)v180 + 4) + 12) -= v97 - 5;
    v98 = 5 - v97;
    if ( v163 != 0 )
      *(uint32_t *)(v94[29] + 92) += v98;
    *(uint32_t *)(v94[28] + 92) += v98;
    v94[23] += v98;
    v92 = *((uint32_t **)v180 + 5);
  }
  while ( v168 >= (int32_t)(*v92 - v92[8]) );
  v103 = v143;
  *((uint32_t *)v143 + 1) = 0;
  if ( v163 == 0 )
  {
LABEL_113:
    v113 = *((uint32_t *)v103 + 2) & 0x3FFFFFFF;
    v114 = v184;
    if ( v185 > v113 )
    {
      v128 = 2 * v113;
      if ( v128 < v185 )
        v128 = v185;
      v182 = v185;
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v183,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)v143,
        v128,
        4);
      v179 = v182;
      v181 = (hkpMoppDefaultAssembler::Self *)(4 * v182);
      hkMemUtil::memMove((hkpMoppDefaultAssembler::Self *)((char *)v181 + *(uint32_t *)v143), *(char **)v143, 0);
      v116 = *(uint32_t *)v143;
      v115 = v179;
    }
    else
    {
      v177 = v185;
      v181 = (hkpMoppDefaultAssembler::Self *)(4 * v185);
      hkMemUtil::memMove((hkMemUtil::Self *)(4 * v185 + *(uint32_t *)v143), *(char **)v143, 0);
      v115 = v177;
      v116 = *(uint32_t *)v143;
      if ( v177 <= 0 )
      {
LABEL_123:
        v104 = v115;
        *((uint32_t *)v143 + 1) = v115;
        v105 = v115;
        goto LABEL_92;
      }
    }
    if ( (v114 >= v116 + 16 || v116 >= v114 + 16) && v115 > 0xB )
    {
      v117 = 0;
      v178 = 4 * (v115 >> 2);
      v118 = 0;
      do
      {
        ++v117;
        *(__m128i *)(v116 + v118) = *(__m128i *)(v114 + v118);
        v118 += 16;
      }
      while ( v117 < v115 >> 2 );
      if ( v178 != v115 )
      {
        *(uint32_t *)(v116 + 16 * (v115 >> 2)) = *(uint32_t *)(v114 + 16 * (v115 >> 2));
        if ( (int)v115 > v178 + 1 )
        {
          *(uint32_t *)(v116 + 4 * (v178 + 1)) = *(uint32_t *)(v114 + 4 * (v178 + 1));
          if ( (int)v115 > v178 + 2 )
            *(uint32_t *)(v116 + 4 * (v178 + 2)) = *(uint32_t *)(v114 + 4 * (v178 + 2));
        }
      }
    }
    else
    {
      v122 = 0;
      do
      {
        *(uint32_t *)(v116 + 4 * v122) = *(uint32_t *)(v114 + 4 * v122);
        ++v122;
      }
      while ( v122 != v115 );
    }
    goto LABEL_123;
  }
  v181 = nullptr;
  v104 = 0;
  v105 = 0;
LABEL_92:
  if ( v148 == 0 )
  {
    v106 = v188;
    v176 = v187;
    v173 = v188 + v105;
    v107 = *((uint32_t *)v143 + 2) & 0x3FFFFFFF;
    if ( v173 > v107 )
    {
      v166 = v188;
      v129 = 2 * v107;
      if ( v173 >= v129 )
        v129 = v173;
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v183,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)v143,
        v129,
        4);
      v106 = v166;
    }
    v164 = v106;
    hkMemUtil::memMove((hkMemUtil::Self *)(*(uint32_t *)v143 + 4 * (v106 + v104)), (char *)v181 + *(uint32_t *)v143, 0);
    v108 = (unsigned int)(uintptr_t)(v181) + *(uint32_t *)v143;
    if ( (int)v164 > 0 )
    {
      if ( (v108 >= v176 + 16 || v176 >= v108 + 16) && v164 > 0xB )
      {
        v109 = 0;
        v110 = 4 * (v164 >> 2);
        do
        {
          ++v138;
          *(__m128i *)(v108 + v109) = *(__m128i *)(v176 + v109);
          v109 += 16;
        }
        while ( v138 < v164 >> 2 );
        if ( v164 != v110 )
        {
          *(uint32_t *)(v108 + 16 * (v164 >> 2)) = *(uint32_t *)(v176 + 16 * (v164 >> 2));
          v111 = v110 + 1;
          if ( (int)v164 > v110 + 1 )
          {
            v112 = v110 + 2;
            *(uint32_t *)(v108 + 4 * v111) = *(uint32_t *)(v176 + 4 * v111);
            if ( (int)v164 > v112 )
              *(uint32_t *)(v108 + 4 * v112) = *(uint32_t *)(v176 + 4 * v112);
          }
        }
      }
      else
      {
        for ( j = 0; j != v164; ++j )
          *(uint32_t *)(v108 + 4 * j) = *(uint32_t *)(v176 + 4 * j);
      }
    }
    *((uint32_t *)v143 + 1) = v173;
  }
  HIDWORD(v191[0]) = 0;
  if ( SLODWORD(v191[1]) >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v191[0],
      4 * LODWORD(v191[1]));
  LODWORD(v191[0]) = 0;
  LODWORD(v191[1]) = 0x80000000;
  v188 = 0;
  if ( v189 >= 0 )
    (*(void (**)(uint32_t *, unsigned int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v187,
      4 * v189);
  v187 = 0;
  v189 = 0x80000000;
  v185 = 0;
  if ( v186 >= 0 )
    (*(void (**)(uint32_t *, unsigned int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v184,
      4 * v186);
  return v168;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::assembleJumpChunkCommand  (binary VA: 0x1b0bcc0)
// Original: hkpMoppDefaultAssembler::assembleJumpChunkCommand
// ----------------------------------------------------------------------------
int hkpMoppDefaultAssembler::assembleJumpChunkCommand(hkpMoppDefaultAssembler::Self *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b0bcc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::assembleSubNodeIntoChunks  (binary VA: 0x1b0bd80)
// Original: hkpMoppDefaultAssembler::assembleSubNodeIntoChunks
// ----------------------------------------------------------------------------
hkMemoryAllocator::Self * hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(__m128i a1, __m128i a2, hkpMoppDefaultAssembler::Self *a3, uint32_t *a4, uint32_t *a5, int a6, int a7, hkMemoryAllocator::Self *a8, int a9, int a10, int a11, int a12, hkpMoppCodeGenerator::Self *a13, int a14, int a15, int a16)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkMemoryAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b0bd80)((uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultAssembler::assemble  (binary VA: 0x1b0df90)
// Original: hkpMoppDefaultAssembler::assemble
// ----------------------------------------------------------------------------
uint32_t * hkpMoppDefaultAssembler::assemble(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20)
{
  uint32_t *result;

  result = a1;
  a1[3] = a3;
  a1[10] = 0;
  a1[9] = a4;
  if ( a2 != 0 )
    return (uint32_t *)sub_1B0C750(
                       a1,
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       a9,
                       a10,
                       a11,
                       a12,
                       a13,
                       a14,
                       a15,
                       a16,
                       a17,
                       a18,
                       a19,
                       a20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::Destroy  (binary VA: 0x1b0e000)
// Original: hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter
// ----------------------------------------------------------------------------
void hkpMoppDefaultSplitter::Destroy(hkpMoppDefaultSplitter::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::getFreeNodes  (binary VA: 0x1b0e020)
// Original: hkpMoppDefaultSplitter::getFreeNodes
// ----------------------------------------------------------------------------
int hkpMoppDefaultSplitter::getFreeNodes(hkpMoppDefaultSplitter::Self *self)
{
  return *((uint32_t *)self + 7) + *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::releaseNode  (binary VA: 0x1b0e030)
// Original: hkpMoppDefaultSplitter::releaseNode
// ----------------------------------------------------------------------------
int hkpMoppDefaultSplitter::releaseNode(uint32_t *a1, int a2)
{
  int result;

  result = a2;
  if ( a2 != 0 )
  {
    if ( *(uint8_t *)(a2 + 4) != 0 )
    {
      *(uint32_t *)a2 = a1[6];
      a1[6] = a2;
      ++a1[7];
    }
    else
    {
      *(uint32_t *)a2 = a1[4];
      a1[4] = a2;
      ++a1[5];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::Destroy_ea1b0e060  (binary VA: 0x1b0e060)
// Original: hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter
// ----------------------------------------------------------------------------
void hkpMoppDefaultSplitter::Destroy_ea1b0e060(hkpMoppDefaultSplitter::Self *self)
{
  int v1;
  int v2;

  hkpMoppDefaultSplitter::Destroy(self);
  v1 = *(uint32_t *)(*_emutls_get_address(g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 60;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::Construct  (binary VA: 0x1b0e180)
// Original: hkpMoppDefaultSplitter::hkpMoppDefaultSplitter
// ----------------------------------------------------------------------------
void hkpMoppDefaultSplitter::Construct(hkpMoppDefaultSplitter::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20B24A8);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::findSplittingPlanePositions  (binary VA: 0x1b0e1d0)
// Original: hkpMoppDefaultSplitter::findSplittingPlanePositions
// ----------------------------------------------------------------------------
int hkpMoppDefaultSplitter::findSplittingPlanePositions(uint32_t *a1, int a2, int a3, float **a4, float *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b0e1d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::createTerminal  (binary VA: 0x1b0e800)
// Original: hkpMoppDefaultSplitter::createTerminal
// ----------------------------------------------------------------------------
int * hkpMoppDefaultSplitter::createTerminal(int a1, int a2, unsigned int **a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1b0e800)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::createNode  (binary VA: 0x1b0e980)
// Original: hkpMoppDefaultSplitter::createNode
// ----------------------------------------------------------------------------
int * hkpMoppDefaultSplitter::createNode(hkpMoppDefaultSplitter::Self *self)
{
  int *result;
  int v2;

  result = *((int **)self + 4);
  v2 = *result;
  --*((uint32_t *)self + 5);
  *((uint32_t *)self + 4) = v2;
  *((uint8_t *)result + 56) = 0;
  *((uint8_t *)result + 57) = 0;
  *((uint8_t *)result + 58) = 0;
  *((uint8_t *)result + 59) = 0;
  *((uint8_t *)result + 60) = 0;
  *((uint8_t *)result + 61) = 0;
  result[16] = -1;
  result[23] = -1;
  *((uint8_t *)result + 4) = 0;
  result[27] = 1232348160;
  result[25] = 1343554297;
  result[28] = 0;
  result[29] = 0;
  result[24] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::resortAxis  (binary VA: 0x1b0e9e0)
// Original: hkpMoppDefaultSplitter::resortAxis
// ----------------------------------------------------------------------------
int hkpMoppDefaultSplitter::resortAxis(int a1, int a2, int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b0e9e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::groupPrimitives  (binary VA: 0x1b0edb0)
// Original: hkpMoppDefaultSplitter::groupPrimitives
// ----------------------------------------------------------------------------
uint32_t * hkpMoppDefaultSplitter::groupPrimitives(__m128i a1, int a2, unsigned int *a3, int a4, int a5, unsigned int *a6, uint32_t *a7)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b0edb0)((uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::split  (binary VA: 0x1b0f4e0)
// Original: hkpMoppDefaultSplitter::split
// ----------------------------------------------------------------------------
int hkpMoppDefaultSplitter::split(hkpMoppDefaultSplitter::Self *a1, uint32_t *a2, unsigned int **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b0f4e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppDefaultSplitter::buildTree  (binary VA: 0x1b0fb10)
// Original: hkpMoppDefaultSplitter::buildTree
// ----------------------------------------------------------------------------
int hkpMoppDefaultSplitter::buildTree(hkpMoppDefaultSplitter::Self *a1, int a2, int a3, int a4, int a5, int *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b0fb10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}


