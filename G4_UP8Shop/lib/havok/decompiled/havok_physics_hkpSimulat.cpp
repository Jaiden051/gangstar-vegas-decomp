#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSimulat.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_176c5a0(void);
extern "C" void g4r_176c670(void);
extern "C" void g4r_176ca70(void);
extern "C" void g4r_176cc30(void);
extern "C" void g4r_176ccd0(void);
extern "C" void g4r_176e140(void);
extern "C" void g4r_176f510(void);
extern "C" void g4r_176f990(void);
extern "C" void g4r_17837d0(void);
extern "C" void g4r_1783950(void);
extern "C" void g4r_1783a40(void);
extern "C" void g4r_1783b90(void);
extern "C" void g4r_1783c10(void);
extern "C" void g4r_1783f50(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_176c8c0(void);
extern "C" void g4r_176dfe0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_176d8a0(void);
extern "C" void g4r_1837900(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_176d8a0(void);
extern "C" void g4r_1837900(void);


struct hkStepInfo
{
  float m_startTime;
  float m_endTime;
  float m_deltaTime;
  float m_invDeltaTime;
};

extern "C" void g4r_176d930(void);

// ----------------------------------------------------------------------------
// Function: hkpSimulation::staticClass  (binary VA: 0x172d9b0)
// Original: hkpSimulation::staticClass
// ----------------------------------------------------------------------------
void * hkpSimulation::staticClass()
{
  return &hkpSimulationClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::stepBeginSt  (binary VA: 0x17405f0)
// Original: hkpSimulation::stepBeginSt
// ----------------------------------------------------------------------------
int hkpSimulation::stepBeginSt()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::finishMtStep  (binary VA: 0x1740600)
// Original: hkpSimulation::finishMtStep
// ----------------------------------------------------------------------------
int hkpSimulation::finishMtStep()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::getMultithreadConfig  (binary VA: 0x1740610)
// Original: hkpSimulation::getMultithreadConfig
// ----------------------------------------------------------------------------
void hkpSimulation::getMultithreadConfig()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::setMultithreadConfig  (binary VA: 0x1740620)
// Original: hkpSimulation::setMultithreadConfig
// ----------------------------------------------------------------------------
void hkpSimulation::setMultithreadConfig()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::assertThereIsNoCollisionInformationForEntities  (binary VA: 0x176c540)
// Original: hkpSimulation::assertThereIsNoCollisionInformationForEntities
// ----------------------------------------------------------------------------
void hkpSimulation::assertThereIsNoCollisionInformationForEntities()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::removeCollisionInformationForAgent  (binary VA: 0x176c550)
// Original: hkpSimulation::removeCollisionInformationForAgent
// ----------------------------------------------------------------------------
void hkpSimulation::removeCollisionInformationForAgent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::assertThereIsNoCollisionInformationForAgent  (binary VA: 0x176c560)
// Original: hkpSimulation::assertThereIsNoCollisionInformationForAgent
// ----------------------------------------------------------------------------
void hkpSimulation::assertThereIsNoCollisionInformationForAgent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::warpTime  (binary VA: 0x176c570)
// Original: hkpSimulation::warpTime
// ----------------------------------------------------------------------------
void hkpSimulation::warpTime()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::Destroy  (binary VA: 0x176c580)
// Original: hkpSimulation::~hkpSimulation
// ----------------------------------------------------------------------------
void hkpSimulation::Destroy(hkpSimulation::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::stepDeltaTime  (binary VA: 0x176c5a0)
// Original: hkpSimulation::stepDeltaTime
// ----------------------------------------------------------------------------
int hkpSimulation::stepDeltaTime(hkpSimulation::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_176c5a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::processAgentResetCollisionInformation  (binary VA: 0x176c640)
// Original: hkpSimulation::processAgentResetCollisionInformation
// ----------------------------------------------------------------------------
int hkpSimulation::processAgentResetCollisionInformation(int a1, int a2, uint32_t *a3)
{
  return hkAgentNnMachine_InvalidateTimInAgent(a2, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::processAgentCollideDiscrete  (binary VA: 0x176c670)
// Original: hkpSimulation::processAgentCollideDiscrete
// ----------------------------------------------------------------------------
uint32_t * hkpSimulation::processAgentCollideDiscrete(int a1, int a2, int *a3, uint32_t *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176c670)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::Destroy_ea176c730  (binary VA: 0x176c730)
// Original: hkpSimulation::~hkpSimulation
// ----------------------------------------------------------------------------
void hkpSimulation::Destroy_ea176c730(hkpSimulation::Self *self)
{
  int v1;
  int v2;

  hkpSimulation::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::Construct  (binary VA: 0x176c790)
// Original: hkpSimulation::hkpSimulation
// ----------------------------------------------------------------------------
void hkpSimulation::Construct(hkpSimulation::Self *self, hkpWorld::Self *a2)
{
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0208);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 8) = -1082130432;
  *((uint32_t *)self + 9) = 953267991;
  *((uint32_t *)self + 10) = 0;
  *((uint8_t *)self + 16) = 1;
  *((uint32_t *)self + 2) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::create  (binary VA: 0x176c7f0)
// Original: hkpSimulation::create
// ----------------------------------------------------------------------------
hkpSimulation::Self * hkpSimulation::create(hkpSimulation::Self *self)
{
  int address;
  hkpSimulation::Self *v2;

  *(uintptr_t *)(unk_2129F44) = (uintptr_t)(1);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)address + 44),
                          44);
  hkpSimulation::Construct(v2, self);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::setFrameTimeMarker  (binary VA: 0x176c850)
// Original: hkpSimulation::setFrameTimeMarker
// ----------------------------------------------------------------------------
hkpSimulation::Self * hkpSimulation::setFrameTimeMarker(hkpSimulation::Self *self, float a2)
{
  *((float *)self + 8) = *((float *)self + 5) + a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::isSimulationAtMarker  (binary VA: 0x176c870)
// Original: hkpSimulation::isSimulationAtMarker
// ----------------------------------------------------------------------------
int hkpSimulation::isSimulationAtMarker(hkpSimulation::Self *self)
{
  int v1;
  int result;
  float v3; // xmm0_4

  result = 0;
  v3 = *((float *)self + 5);
  if ( v3 == *((float *)self + 8) )
  {
    LOBYTE(v1) = !__builtin_isunordered(v3, *((float *)self + 8));
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::isSimulationAtPsi  (binary VA: 0x176c890)
// Original: hkpSimulation::isSimulationAtPsi
// ----------------------------------------------------------------------------
int hkpSimulation::isSimulationAtPsi(hkpSimulation::Self *self)
{
  int v1;
  int result;
  float v3; // xmm0_4

  result = 0;
  v3 = *((float *)self + 6);
  if ( v3 == *((float *)self + 5) )
  {
    LOBYTE(v1) = !__builtin_isunordered(v3, *((float *)self + 5));
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::checkDeltaTimeIsOk  (binary VA: 0x176c8b0)
// Original: hkpSimulation::checkDeltaTimeIsOk
// ----------------------------------------------------------------------------
void hkpSimulation::checkDeltaTimeIsOk()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::reCollideAfterStepFailure  (binary VA: 0x176c8c0)
// Original: hkpSimulation::reCollideAfterStepFailure
// ----------------------------------------------------------------------------
int hkpSimulation::reCollideAfterStepFailure(hkpSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176c8c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collide  (binary VA: 0x176ca70)
// Original: hkpSimulation::collide
// ----------------------------------------------------------------------------
int hkpSimulation::collide(hkpSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176ca70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo  (binary VA: 0x176cc30)
// Original: hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo
// ----------------------------------------------------------------------------
long double hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo(hkpSimulation::Self *self)
{
  return reinterpret_cast<double (*)(uint32_t)>(&g4r_176cc30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::advanceTime  (binary VA: 0x176ccd0)
// Original: hkpSimulation::advanceTime
// ----------------------------------------------------------------------------
int hkpSimulation::advanceTime(hkpWorldCallbackUtil::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176ccd0)((uint32_t)(uintptr_t)self);
}

extern "C" int32_t g4r_176cd80(uint32_t *a1, uint32_t *a2, int32_t a3);

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collideEntitiesBroadPhaseDiscrete  (binary VA: 0x176cd80)
// Original: hkpSimulation::collideEntitiesBroadPhaseDiscrete
// ----------------------------------------------------------------------------
int hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpSimulation::Self *self, hkpEntity::Self **a2, int a3, hkpWorld::Self *a4, int a5, int a6, int a7, int a8, char *a9, char *a10, int a11, int *a12, hkLifoAllocator::Self **a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, char *a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, char *a31, int a32)
{
  return g4r_176cd80((uint32_t *)self, (uint32_t *)a2, (int32_t)a3);
  int *address;
  int v33;
  uint32_t *v34;
  uint64_t v35; // rax
  int v36;
  hkLifoAllocator::Self **v37;
  char *v38;
  int v39;
  hkLifoAllocator::Self *v40;
  int v41;
  hkLifoAllocator::Self *v42;
  int v43;
  int v44;
  uint32_t *v45;
  uint64_t v46; // rax
  uint32_t *v47;
  int v49;
  int v50;
  int v51;
  int v52;
  uint32_t *v53;
  int v54;
  uint32_t *v55;
  uint64_t v56; // rax
  int v57;
  hkLifoAllocator::Self *v58;
  hkLifoAllocator::Self *v59;
  int v60;
  uint32_t *v61;
  uint64_t v62; // rax
  int v63;
  uint32_t *v64;
  int Instance;
  int v66;
  uint32_t *v67;
  int v68;
  int v69;
  uint32_t *v70;
  uint64_t v71; // rax
  hkLifoAllocator::Self *v72;
  signed int v73;
  hkLifoAllocator::Self *v74;
  signed int v75;
  int result;
  uint64_t v77; // rax
  uint64_t v78; // rax
  hkLifoAllocator::Self **v79;
  hkLifoAllocator::Self *v80;
  signed int v81;
  int v82;
  hkLifoAllocator::Self *v83;
  signed int v84;
  int v85;
  uint32_t *v86;
  uint64_t v87; // rax
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef signed int _g4_t_v90;
  typedef signed int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef hkpSimulation::Self *_g4_t_v94;
  typedef int *_g4_t_v95;
  typedef hkLifoAllocator::Self **_g4_t_v96;
  typedef char *_g4_t_v97;
  typedef uint32_t *_g4_t_v98;
  typedef hkLifoAllocator::Self **_g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef uint32_t *_g4_t_v103;
  typedef uint32_t _g4_t_v104[4];
  typedef int _g4_t_v105;
  typedef uint32_t _g4_t_v106[4];
  typedef char *_g4_t_v107;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v88)) > _g4_s0 ? (8u + sizeof(_g4_t_v88)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v89)) > _g4_s1 ? (12u + sizeof(_g4_t_v89)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v90)) > _g4_s2 ? (28u + sizeof(_g4_t_v90)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v91)) > _g4_s3 ? (32u + sizeof(_g4_t_v91)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v92)) > _g4_s4 ? (36u + sizeof(_g4_t_v92)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v93)) > _g4_s5 ? (40u + sizeof(_g4_t_v93)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v94)) > _g4_s6 ? (44u + sizeof(_g4_t_v94)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v95)) > _g4_s7 ? (48u + sizeof(_g4_t_v95)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v96)) > _g4_s8 ? (52u + sizeof(_g4_t_v96)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v97)) > _g4_s9 ? (56u + sizeof(_g4_t_v97)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v98)) > _g4_s10 ? (60u + sizeof(_g4_t_v98)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v99)) > _g4_s11 ? (60u + sizeof(_g4_t_v99)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v100)) > _g4_s12 ? (64u + sizeof(_g4_t_v100)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v101)) > _g4_s13 ? (68u + sizeof(_g4_t_v101)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v102)) > _g4_s14 ? (72u + sizeof(_g4_t_v102)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v103)) > _g4_s15 ? (76u + sizeof(_g4_t_v103)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v104)) > _g4_s16 ? (80u + sizeof(_g4_t_v104)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v105)) > _g4_s17 ? (96u + sizeof(_g4_t_v105)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v106)) > _g4_s18 ? (112u + sizeof(_g4_t_v106)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v107)) > _g4_s19 ? (128u + sizeof(_g4_t_v107)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 8u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 12u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 28u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 32u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 36u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 40u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 44u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 48u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 52u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 56u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 60u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 60u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 64u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 68u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 72u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 76u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 80u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 96u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 112u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 128u);

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v33 = *address;
  v95 = address;
  v34 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v34) < *(uint32_t *)(*address + 12) )
  {
    *v34 = (uint32_t)(uintptr_t)("LtBroadPhase");
    v34[3] = (uint32_t)(uintptr_t)("StInitMem");
    v35 = __rdtsc();
    v34[1] = v35;
    *(uint32_t *)(v33 + 4) = (uint32_t)(uintptr_t)(v34 + 4);
  }
  v104[0] = 0;
  v104[1] = 0;
  v104[2] = 0x80000000;
  v105 = *(uint32_t *)(a3 + 876);
  v36 = v105;
  if ( v105 != 0 )
  {
    v79 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v80 = *v79;
    v99 = v79;
    v81 = (8 * v105 + 127) & 0xFFFFFF80;
    v82 = *((uint32_t *)v80 + 3);
    if ( v81 <= *((uint32_t *)v80 + 2) && (unsigned int)(v81 + v82) <= *((uint32_t *)v80 + 4) )
      *((uint32_t *)v80 + 3) = v81 + v82;
    else
      v82 = hkLifoAllocator::allocateFromNewSlab(v80, (8 * v105 + 127) & 0xFFFFFF80);
    v104[0] = v82;
    v104[2] = v36 | 0x80000000;
    v104[3] = v82;
    v106[0] = 0;
    v106[1] = 0;
    v106[2] = 0x80000000;
    v37 = v99;
    v107 = *(char **)(a3 + 876);
    v38 = v107;
    if ( v107 != nullptr )
    {
      v83 = *v99;
      v84 = (8 * (uint32_t)(uintptr_t)(v107) + 127) & 0xFFFFFF80;
      v39 = *((uint32_t *)*v99 + 3);
      if ( v84 <= *((uint32_t *)*v99 + 2) && (unsigned int)(v84 + v39) <= *((uint32_t *)v83 + 4) )
      {
        *((uint32_t *)v83 + 3) = v84 + v39;
      }
      else
      {
        v97 = v107;
        v39 = hkLifoAllocator::allocateFromNewSlab(v83, (8 * (uint32_t)(uintptr_t)(v107) + 127) & 0xFFFFFF80);
        v38 = v107;
      }
      v37 = v99;
      v96 = v99;
    }
    else
    {
      v96 = v99;
      v39 = 0;
    }
  }
  else
  {
    v37 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v96 = v37;
    v104[0] = 0;
    v104[2] = 0x80000000;
    v104[3] = 0;
    v106[1] = 0;
    v107 = nullptr;
    v38 = nullptr;
    v39 = 0;
  }
  v40 = *v37;
  v106[2] = (unsigned int)(uintptr_t)(v38) | 0x80000000;
  v106[3] = v39;
  v106[0] = v39;
  v41 = *((uint32_t *)v40 + 3);
  v91 = (32 * (uint32_t)(uintptr_t)(a2) + 127) & 0xFFFFFF80;
  v93 = v41;
  if ( v91 <= *((uint32_t *)v40 + 2) && (unsigned int)(v91 + v41) <= *((uint32_t *)v40 + 4) )
    *((uint32_t *)v40 + 3) = v91 + v41;
  else
    v93 = hkLifoAllocator::allocateFromNewSlab(v40, v91);
  v90 = (4 * (uint32_t)(uintptr_t)(a2) + 127) & 0xFFFFFF80;
  v42 = *v96;
  v43 = *((uint32_t *)*v96 + 3);
  v92 = v43;
  if ( v90 <= *((uint32_t *)*v96 + 2) && (unsigned int)(v90 + v43) <= *((uint32_t *)v42 + 4) )
    *((uint32_t *)v42 + 3) = v90 + v43;
  else
    v92 = hkLifoAllocator::allocateFromNewSlab(v42, v90);
  v44 = *v95;
  v45 = *(uint32_t **)(*v95 + 4);
  if ( (unsigned int)(uintptr_t)(v45) < *(uint32_t *)(*v95 + 12) )
  {
    *v45 = (uint32_t)(uintptr_t)("StCalcAabbs");
    v46 = __rdtsc();
    v45[1] = v46;
    *(uint32_t *)(v44 + 4) = (uint32_t)(uintptr_t)(v45 + 3);
  }
  v47 = (uint32_t *)v93;
  if ( (int)(uintptr_t)(a2) - 1 >= 0 )
  {
    v97 = (char *)a2 - 1;
    v98 = (uint32_t *)v92;
    do
    {
      v103 = *(uint32_t **)self;
      v53 = v103;
      *v98 = (uint32_t)(uintptr_t)(v103 + 9);
      if ( v53[12] > v53[16] )
      {
        v94 = self;
        hkpEntityAabbUtil::entityBatchRecalcAabb(*(uint32_t *)(a3 + 112), (int)(uintptr_t)(&v103), 1);
        self = v94;
      }
      v49 = v53[12];
      v47[1] = v53[13];
      *v47 = v49;
      v50 = v53[14];
      v47[3] = v53[15];
      v47[2] = v50;
      v51 = v53[16];
      v47[5] = v53[17];
      v47[4] = v51;
      v52 = v53[18];
      v47[7] = v53[19];
      v47[6] = v52;
      ++v98;
      v47 += 8;
      --v97;
      self = (hkpSimulation::Self *)((char *)self + 4);
    }
    while ( v97 != (char *)-1 );
  }
  v54 = *v95;
  v55 = *(uint32_t **)(*v95 + 4);
  if ( (unsigned int)(uintptr_t)(v55) < *(uint32_t *)(*v95 + 12) )
  {
    *v55 = (uint32_t)(uintptr_t)("St3AxisSweep");
    v56 = __rdtsc();
    v55[1] = v56;
    *(uint32_t *)(v54 + 4) = (uint32_t)(uintptr_t)(v55 + 3);
  }
  v57 = v92;
  (*(void (**)(uint32_t, int, int, hkpEntity::Self **, uint32_t *, uint32_t *, int, int, signed int, signed int, uint32_t **, signed int, signed int, int, int, hkpSimulation::Self *, int *, hkLifoAllocator::Self **, char *, uint32_t *, int, int, int, uint32_t *))(**(uint32_t **)(a3 + 88) + 56))(
    *(uint32_t *)(a3 + 88),
    v92,
    v93,
    a2,
    v104,
    v106,
    v88,
    v89,
    v90,
    v91,
    &v103,
    v90,
    v91,
    v92,
    v93,
    v94,
    v95,
    v96,
    v97,
    v106,
    v100,
    v101,
    v102,
    v103);
  v58 = *a13;
  if ( a7 > *((uint32_t *)*a13 + 2)
    || *((hkpWorld::Self **)v58 + 3) != (hkpWorld::Self *)((char *)a4 + v57)
    || a9 == *((char **)v58 + 5) )
  {
    hkLifoAllocator::slowBlockFree(*a13, a9, (int)(uintptr_t)(a4));
  }
  else
  {
    *((uint32_t *)v58 + 3) = (uint32_t)(uintptr_t)(a9);
  }
  v59 = *a13;
  if ( a8 > *((uint32_t *)*a13 + 2) || *((char **)v59 + 3) != &a10[a5] || a10 == *((char **)v59 + 5) )
    hkLifoAllocator::slowBlockFree(*a13, a10, a5);
  else
    *((uint32_t *)v59 + 3) = (uint32_t)(uintptr_t)(a10);
  if ( a29 + a21 <= 0 )
    goto LABEL_37;
  v60 = *a12;
  v61 = *(uint32_t **)(*a12 + 4);
  if ( (unsigned int)(uintptr_t)(v61) < *(uint32_t *)(*a12 + 12) )
  {
    *v61 = (uint32_t)(uintptr_t)("StRemoveDup");
    v62 = __rdtsc();
    v61[1] = v62;
    *(uint32_t *)(v60 + 4) = (uint32_t)(uintptr_t)(v61 + 3);
  }
  hkpTypedBroadPhaseDispatcher::removeDuplicates(v104, a15);
  v63 = *a12;
  v64 = *(uint32_t **)(*a12 + 4);
  if ( (unsigned int)(uintptr_t)(v64) < *(uint32_t *)(*a12 + 12) )
  {
    *v64 = (uint32_t)(uintptr_t)("StRemoveAgt");
    v77 = __rdtsc();
    v64[1] = v77;
    *(uint32_t *)(v63 + 4) = (uint32_t)(uintptr_t)(v64 + 3);
  }
  hkpTypedBroadPhaseDispatcher::removePairs(*(uint32_t *)(a3 + 92), a28, a29);
  Instance = hkMemorySystem::getInstance();
  if ( G4_VCALL<uint8_t>(Instance, 36, 640 * a21) != 0 )
  {
    v66 = *a12;
    v67 = *(uint32_t **)(*a12 + 4);
    if ( (unsigned int)(uintptr_t)(v67) < *(uint32_t *)(*a12 + 12) )
    {
      *v67 = (uint32_t)(uintptr_t)("StAddAgt");
      v78 = __rdtsc();
      v67[1] = v78;
      *(uint32_t *)(v66 + 4) = (uint32_t)(uintptr_t)(v67 + 3);
    }
    v68 = 0;
    if ( *(uint32_t *)(a3 + 116) != 0 )
      v68 = *(uint32_t *)(a3 + 116) + 8;
    hkpTypedBroadPhaseDispatcher::addPairs(*(uint32_t *)(a3 + 92), a20, a21, v68);
LABEL_37:
    v69 = *a12;
    v70 = *(uint32_t **)(*a12 + 4);
    if ( (unsigned int)(uintptr_t)(v70) < *(uint32_t *)(*a12 + 12) )
    {
      *v70 = (uint32_t)(uintptr_t)("lt");
      v71 = __rdtsc();
      v70[1] = v71;
      *(uint32_t *)(v69 + 4) = (uint32_t)(uintptr_t)(v70 + 3);
    }
    goto LABEL_39;
  }
  hkSetOutOfMemoryState(1);
  v85 = *a12;
  v86 = *(uint32_t **)(*a12 + 4);
  if ( (unsigned int)(uintptr_t)(v86) < *(uint32_t *)(*a12 + 12) )
  {
    *v86 = (uint32_t)(uintptr_t)("lt");
    v87 = __rdtsc();
    v86[1] = v87;
    *(uint32_t *)(v85 + 4) = (uint32_t)(uintptr_t)(v86 + 3);
  }
LABEL_39:
  v72 = *a13;
  v73 = (8 * a32 + 127) & 0xFFFFFF80;
  if ( v73 > *((uint32_t *)*a13 + 2) || *((char **)v72 + 3) != &a31[v73] || a31 == *((char **)v72 + 5) )
    hkLifoAllocator::slowBlockFree(v72, a31, (8 * a32 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v72 + 3) = (uint32_t)(uintptr_t)(a31);
  if ( a30 >= 0 )
    (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      a28,
      8 * a30);
  v74 = *a13;
  v75 = (8 * a24 + 127) & 0xFFFFFF80;
  if ( v75 > *((uint32_t *)*a13 + 2) || *((char **)v74 + 3) != &a23[v75] || a23 == *((char **)v74 + 5) )
    hkLifoAllocator::slowBlockFree(v74, a23, (8 * a24 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v74 + 3) = (uint32_t)(uintptr_t)(a23);
  result = a22;
  if ( a22 >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             a20,
             8 * a22);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::applyActions  (binary VA: 0x176d8a0)
// Original: hkpSimulation::applyActions
// ----------------------------------------------------------------------------
int hkpSimulation::applyActions(hkpSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176d8a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::integrateInternal  (binary VA: 0x176d930)
// Original: hkpSimulation::integrateInternal
// ----------------------------------------------------------------------------
int hkpSimulation::integrateInternal(hkpSimulation::Self *self, const hkStepInfo *stepInfo)
{
  // the lift dropped this function: use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_176d930)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)stepInfo); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::integrate  (binary VA: 0x176dfe0)
// Original: hkpSimulation::integrate
// ----------------------------------------------------------------------------
int hkpSimulation::integrate(hkpSimulation::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_176dfe0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::processAgentsOfEntities  (binary VA: 0x176e140)
// Original: hkpSimulation::processAgentsOfEntities
// ----------------------------------------------------------------------------
void hkpSimulation::processAgentsOfEntities(int a1, int a2, int a3, int a4, char *a5, int a6, int a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176e140)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collideEntitiesNarrowPhaseDiscrete  (binary VA: 0x176f4b0)
// Original: hkpSimulation::collideEntitiesNarrowPhaseDiscrete
// ----------------------------------------------------------------------------
void hkpSimulation::collideEntitiesNarrowPhaseDiscrete(int a1, int a2, int a3, int a4, int a5)
{
  hkpSimulation::processAgentsOfEntities(a1, a2, a3, a4, (char *)hkpSimulation::processAgentCollideDiscrete, 0, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collideEntitiesDiscrete  (binary VA: 0x176f510)
// Original: hkpSimulation::collideEntitiesDiscrete
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpSimulation::collideEntitiesDiscrete(int a1, hkpSimulation::Self *a2, hkpEntity::Self **a3, hkpWorld::Self *a4, int *a5, int a6)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176f510)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::resetCollisionInformationForEntities  (binary VA: 0x176f990)
// Original: hkpSimulation::resetCollisionInformationForEntities
// ----------------------------------------------------------------------------
void hkpSimulation::resetCollisionInformationForEntities(int a1, hkpEntityAabbUtil::Self *a2, hkpEntity::Self **a3, int a4, char a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176f990)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::getClassType  (binary VA: 0x1783740)
// Original: hkpSimulationIsland::getClassType
// ----------------------------------------------------------------------------
void * hkpSimulationIsland::getClassType()
{
  return &hkpSimulationIslandClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::addCallbackRequest  (binary VA: 0x1783760)
// Original: hkpSimulationIsland::addCallbackRequest
// ----------------------------------------------------------------------------
int hkpSimulationIsland::addCallbackRequest(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2, char a3)
{
  int result;

  result = *((uint32_t *)a2 + 12);
  *(uint8_t *)(result + 18) |= a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::addConstraintToCriticalLockedIsland  (binary VA: 0x1783770)
// Original: hkpSimulationIsland::addConstraintToCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpSimulationIsland::addConstraintToCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2)
{
  return hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(
           *(hkpWorldOperationUtil::Self **)(*((uint32_t *)a2 + 5) + 8),
           a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::removeConstraintFromCriticalLockedIsland  (binary VA: 0x17837a0)
// Original: hkpSimulationIsland::removeConstraintFromCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpSimulationIsland::removeConstraintFromCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2)
{
  return hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(
           *(hkpWorldOperationUtil::Self **)(*((uint32_t *)a2 + 5) + 8),
           a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::Destroy  (binary VA: 0x17837d0)
// Original: hkpSimulationIsland::~hkpSimulationIsland
// ----------------------------------------------------------------------------
void hkpSimulationIsland::Destroy(hkpSimulationIsland::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17837d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::Destroy_ea17838f0  (binary VA: 0x17838f0)
// Original: hkpSimulationIsland::~hkpSimulationIsland
// ----------------------------------------------------------------------------
void hkpSimulationIsland::Destroy_ea17838f0(hkpSimulationIsland::Self *self)
{
  int v1;
  int v2;

  hkpSimulationIsland::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 132;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::Construct  (binary VA: 0x1783950)
// Original: hkpSimulationIsland::hkpSimulationIsland
// ----------------------------------------------------------------------------
void hkpSimulationIsland::Construct(hkpSimulationIsland::Self *self, hkpWorld::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1783950)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::internalAddEntity  (binary VA: 0x1783a40)
// Original: hkpSimulationIsland::internalAddEntity
// ----------------------------------------------------------------------------
int hkpSimulationIsland::internalAddEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783a40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::internalRemoveEntity  (binary VA: 0x1783ac0)
// Original: hkpSimulationIsland::internalRemoveEntity
// ----------------------------------------------------------------------------
hkpSimulationIsland::Self * hkpSimulationIsland::internalRemoveEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2)
{
  *(uint32_t *)(*((uint32_t *)self + 19) + 4 * *((uint16_t *)a2 + 82)) = *(uint32_t *)(*((uint32_t *)self + 19)
                                                                                       + 4 * *((uint32_t *)self + 20)
                                                                                       - 4);
  *(uint16_t *)(*(uint32_t *)(*((uint32_t *)self + 19) + 4 * *((uint16_t *)a2 + 82)) + 164) = *((uint16_t *)a2 + 82);
  --*((uint32_t *)self + 20);
  *((uint32_t *)a2 + 50) = 0;
  *((uint16_t *)a2 + 82) = -1;
  *((uint8_t *)self + 37) = *((uint8_t *)self + 37) & 0xFC | 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::addAction  (binary VA: 0x1783b20)
// Original: hkpSimulationIsland::addAction
// ----------------------------------------------------------------------------
int hkpSimulationIsland::addAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 16);
  if ( v2 == (*((uint32_t *)self + 17) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpSimulationIsland::Self *)((char *)self + 60),
      4,
      v4);
    v2 = *((uint32_t *)self + 16);
  }
  result = *((uint32_t *)self + 15);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 16);
  *((uint32_t *)a2 + 3) = (uint32_t)(uintptr_t)(self);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::removeAction  (binary VA: 0x1783b90)
// Original: hkpSimulationIsland::removeAction
// ----------------------------------------------------------------------------
int hkpSimulationIsland::removeAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783b90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::isFullyConnected  (binary VA: 0x1783c10)
// Original: hkpSimulationIsland::isFullyConnected
// ----------------------------------------------------------------------------
bool hkpSimulationIsland::isFullyConnected(hkpSimulationIsland::Self *self, hkUnionFind::Self *a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783c10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::isFullyConnected  (binary VA: 0x1783f50)
// Original: hkpSimulationIsland::isFullyConnected
// ----------------------------------------------------------------------------
int hkpSimulationIsland::isFullyConnected(hkpSimulationIsland::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1783f50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::isValid  (binary VA: 0x1784040)
// Original: hkpSimulationIsland::isValid
// ----------------------------------------------------------------------------
void hkpSimulationIsland::isValid()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::mergeConstraintInfo  (binary VA: 0x1784050)
// Original: hkpSimulationIsland::mergeConstraintInfo
// ----------------------------------------------------------------------------
hkpSimulationIsland::Self * hkpSimulationIsland::mergeConstraintInfo(hkpSimulationIsland::Self *self, hkpSimulationIsland::Self *a2)
{
  hkpSimulationIsland::Self *result;
  int v3;

  result = self;
  v3 = *((uint32_t *)a2 + 2);
  if ( (int32_t)(*((uint32_t *)self + 2)) >= v3 )
    v3 = *((uint32_t *)self + 2);
  *((uint32_t *)self + 2) = v3;
  *((uint32_t *)self + 3) += *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 4) += *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) += *((uint32_t *)a2 + 5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::markForWrite  (binary VA: 0x1784080)
// Original: hkpSimulationIsland::markForWrite
// ----------------------------------------------------------------------------
void hkpSimulationIsland::markForWrite()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::getProcessTag  (binary VA: 0x1837630)
// Original: hkpSimulationIslandViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::getProcessTag()
{
  return hkpSimulationIslandViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::worldAddedCallback  (binary VA: 0x1837660)
// Original: hkpSimulationIslandViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::worldAddedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpSimulationIslandViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::worldRemovedCallback  (binary VA: 0x18376a0)
// Original: hkpSimulationIslandViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpSimulationIslandViewer::worldRemovedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpSimulationIslandViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::Destroy  (binary VA: 0x18376e0)
// Original: hkpSimulationIslandViewer::~hkpSimulationIslandViewer
// ----------------------------------------------------------------------------
void hkpSimulationIslandViewer::Destroy(hkpSimulationIslandViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;
  int v4;
  hkpWorld::Self *v5;
  void (**v6)(hkpWorld::Self *);
  int v7;
  int v8;
  int v9;
  hkpWorld::Self *v10;
  void (**v11)(hkpWorld::Self *);
  int v12;
  hkpWorld::Self *v13;
  hkpWorld::Self *v14;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A2BC8);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A2C00);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A2C2C);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A2C44);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpSimulationIslandViewer::Self *)((char *)self + 40));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  v4 = *((uint32_t *)self + 16) - 1;
  v5 = (hkpWorld::Self *)(*((uint32_t *)self + 15) + (v4 << 7));
  if ( v4 >= 0 )
  {
    do
    {
      v6 = *(void (***)(hkpWorld::Self *))v5;
      --v4;
      v13 = v5;
      v5 = (hkpWorld::Self *)((char *)v5 - 128);
      (*v6)(v13);
    }
    while ( v4 != -1 );
  }
  v7 = *((uint32_t *)self + 17);
  *((uint32_t *)self + 16) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 15),
      v7 << 7);
  v8 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 17) = 0x80000000;
  v9 = v8 - 1;
  v10 = (hkpWorld::Self *)(*((uint32_t *)self + 12) + ((v8 - 1) << 7));
  if ( v8 - 1 >= 0 )
  {
    do
    {
      v11 = *(void (***)(hkpWorld::Self *))v10;
      --v9;
      v14 = v10;
      v10 = (hkpWorld::Self *)((char *)v10 - 128);
      (*v11)(v14);
    }
    while ( v9 != -1 );
  }
  v12 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v12 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      v12 << 7);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::Destroy_ea1837870  (binary VA: 0x1837870)
// Original: hkpSimulationIslandViewer::~hkpSimulationIslandViewer
// ----------------------------------------------------------------------------
void hkpSimulationIslandViewer::Destroy_ea1837870(hkpSimulationIslandViewer::Self *self)
{
  int v1;
  int v2;

  hkpSimulationIslandViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::postSimulationCallback  (binary VA: 0x1837900)
// Original: hkpSimulationIslandViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::postSimulationCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1837900)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::registerViewer  (binary VA: 0x1838290)
// Original: hkpSimulationIslandViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Simulation Islands",
             hkpSimulationIslandViewer::create);
  hkpSimulationIslandViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::Construct  (binary VA: 0x18382e0)
// Original: hkpSimulationIslandViewer::hkpSimulationIslandViewer
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::Construct(int a1, int a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;

  hkpWorldViewerBase::Construct(a1, a2);
  *(uint8_t *)(a1 + 44) = 1;
  *(uint8_t *)(a1 + 45) = 1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20A2BC8);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 8) = ((uint32_t)(uintptr_t)&off_20A2C00);
  *(uint32_t *)(a1 + 40) = ((uint32_t)(uintptr_t)&off_20A2C44);
  result = *(uint32_t *)(a1 + 36);
  *(uint32_t *)(a1 + 32) = ((uint32_t)(uintptr_t)&off_20A2C2C);
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0x80000000;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0x80000000;
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v3++);
      hkpWorld::addWorldPostSimulationListener(v4, (hkpWorldPostSimulationListener::Self *)(a1 + 40));
      result = *(uint32_t *)(a1 + 36);
    }
    while ( v3 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::create  (binary VA: 0x18383a0)
// Original: hkpSimulationIslandViewer::create
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::create(int a1)
{
  int address;
  int v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         72);
  hkpSimulationIslandViewer::Construct(v2, a1);
  if ( v2 != 0 )
    return v2 + 8;
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0x176f720:
// hkpSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)
// ----------------------------------------------------------------------------
extern "C" void g4_havok_hkpSimulation_reintegrateAndRecollideEntities(
    hkpSimulation::Self *self,
    hkpEntity::Self **entities,
    int numEntities,
    hkpWorld::Self *world,
    int recollideMode)
{
  *(int *)((char *)world + 0x8C) += 1;
  float psiTime = (float)hkpWorld::getCurrentPsiTime(world);
  float curTime = (float)hkpWorld::getCurrentTime(world);
  float dt = psiTime - curTime;
  float invDt = (dt != 0.0f) ? (1.0f / dt) : 0.0f;

  float stepInfo[4] = { curTime, psiTime, dt, invDt };
  uint8_t *colInput = *(uint8_t **)((char *)world + 0x70);
  memcpy(colInput + 0x50, stepInfo, sizeof(stepInfo));

  if ( (recollideMode & 1) != 0 )
  {
    for ( int i = 0; i < numEntities; ++i )
    {
      uint8_t *ent = (uint8_t *)entities[i];
      if ( ent[0xE8] != 5 )
      {
        float t = (float)hkpWorld::getCurrentTime(world);
        uint32_t tBits = 0;
        memcpy(&tBits, &t, 4);
        hkSweptTransformUtil::backStepMotionState((hkSweptTransformUtil::Self *)(uintptr_t)tBits, (int)(uintptr_t)(ent + 0xF0));
      }
    }
    hkRigidMotionUtilStep((int)(uintptr_t)stepInfo, (int)(uintptr_t)entities, numEntities, 0xE0);
    hkpEntityAabbUtil::entityBatchRecalcAabb((int)(uintptr_t)(*(void **)((char *)world + 0x70)), (int)(uintptr_t)entities, numEntities);
  }

  if ( (recollideMode & 2) != 0 )
    hkpSimulation::collideEntitiesBroadPhaseDiscrete(self, entities, numEntities, world);

  if ( (recollideMode & 4) != 0 )
  {
    hkpSimulation::collideEntitiesNarrowPhaseDiscrete(
      (int)(uintptr_t)self,
      (int)(uintptr_t)entities,
      numEntities,
      (int)(uintptr_t)(*(void **)((char *)world + 0x70)),
      0);
  }
  else if ( (recollideMode & 1) != 0 )
  {
    G4_VCALL<void>(self, 0x38, entities, numEntities, world, 2);
  }

  int lockCount = *(int *)((char *)world + 0x8C) - 1;
  *(int *)((char *)world + 0x8C) = lockCount;
  if ( lockCount == 0 && *((uint8_t *)world + 0x94) == 0 )
  {
    if ( *(int *)((char *)world + 0x84) != 0 )
      hkpWorld::internal_executePendingOperations(world);
    if ( *(int *)((char *)world + 0x9C) == 1 && *(int *)((char *)world + 0x88) != 0 )
      hkpWorld::internal_executePendingBodyOperations(world);
  }
}


