#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpVehicle.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_185cd80(void);
extern "C" void g4r_185d6c0(void);
extern "C" void g4r_185f030(void);
extern "C" void g4r_185f1c0(void);
extern "C" void g4r_185f520(void);
extern "C" void g4r_185f770(void);
extern "C" void g4r_185f7e0(void);
extern "C" void g4r_185f9b0(void);
extern "C" void g4r_185fce0(void);
extern "C" void g4r_185fd90(void);
extern "C" void g4r_185ff20(void);
extern "C" void g4r_18607b0(void);
extern "C" void g4r_1860e50(void);
extern "C" void g4r_1860f40(void);
extern "C" void g4r_1861310(void);
extern "C" void g4r_1861f40(void);
extern "C" void g4r_1862240(void);
extern "C" void g4r_18624a0(void);
extern "C" void g4r_1862560(void);
extern "C" void g4r_1862ce0(void);
extern "C" void g4r_1862fe0(void);
extern "C" void g4r_1863130(void);
extern "C" void g4r_1863240(void);
extern "C" void g4r_1863360(void);
extern "C" void g4r_18636a0(void);
extern "C" void g4r_1863f60(void);
extern "C" void g4r_18640c0(void);
extern "C" void g4r_18646f0(void);
extern "C" void g4r_1866950(void);
extern "C" void g4r_1867f20(void);
extern "C" void g4r_1868380(void);
extern "C" void g4r_18686d0(void);
extern "C" void g4r_1868d00(void);
extern "C" void g4r_186a070(void);
extern "C" void g4r_186a0e0(void);
extern "C" void g4r_186a1e0(void);
extern "C" void g4r_186a3d0(void);
extern "C" void g4r_186a5d0(void);
extern "C" void g4r_186a710(void);
extern "C" void g4r_186aeb0(void);
extern "C" void g4r_186b270(void);
extern "C" void g4r_186b5c0(void);
extern "C" void g4r_186b660(void);
extern "C" void g4r_186bb60(void);
extern "C" void g4r_186dfa0(void);
extern "C" void g4r_186e0c0(void);
extern "C" void g4r_186ec00(void);
extern "C" void g4r_186ed60(void);
extern "C" void g4r_186ee90(void);
extern "C" void g4r_186ef50(void);
extern "C" void g4r_186f320(void);
extern "C" void g4r_186f980(void);

// ----------------------------------------------------------------------------
// Function: hkpVehicleFrictionDescription::Destroy  (binary VA: 0x1728e90)
// Original: hkpVehicleFrictionDescription::~hkpVehicleFrictionDescription
// ----------------------------------------------------------------------------
void hkpVehicleFrictionDescription::Destroy(hkpVehicleFrictionDescription::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleFrictionDescription::Destroy_ea1728eb0  (binary VA: 0x1728eb0)
// Original: hkpVehicleFrictionDescription::~hkpVehicleFrictionDescription
// ----------------------------------------------------------------------------
void hkpVehicleFrictionDescription::Destroy_ea1728eb0(hkpVehicleFrictionDescription::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 216;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleFrictionDescription::AxisDescription::staticClass  (binary VA: 0x1728f10)
// Original: hkpVehicleFrictionDescription::AxisDescription::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleFrictionDescription::AxisDescription::staticClass()
{
  return &hkpVehicleFrictionDescriptionAxisDescriptionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleFrictionDescription::staticClass  (binary VA: 0x1728f30)
// Original: hkpVehicleFrictionDescription::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleFrictionDescription::staticClass()
{
  return &hkpVehicleFrictionDescriptionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleFrictionStatus::AxisStatus::staticClass  (binary VA: 0x1728f50)
// Original: hkpVehicleFrictionStatus::AxisStatus::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleFrictionStatus::AxisStatus::staticClass()
{
  return &hkpVehicleFrictionStatusAxisStatusClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleFrictionStatus::staticClass  (binary VA: 0x1728f70)
// Original: hkpVehicleFrictionStatus::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleFrictionStatus::staticClass()
{
  return &hkpVehicleFrictionStatusClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::getProcessTag  (binary VA: 0x18471e0)
// Original: hkpVehicleViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpVehicleViewer::getProcessTag()
{
  return (int)(uintptr_t)(hkpVehicleViewer::m_tag);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::init  (binary VA: 0x1847210)
// Original: hkpVehicleViewer::init
// ----------------------------------------------------------------------------
int hkpVehicleViewer::init(hkpVehicleViewer::Self *self)
{
  int result;
  int v2;
  int v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(*(uint32_t *)(result + 108) + 4 * v2++);
      G4_VCALL<void>(self, 36, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < *(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::worldRemovedCallback  (binary VA: 0x1847270)
// Original: hkpVehicleViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpVehicleViewer::worldRemovedCallback(hkpVehicleViewer::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::removeActionListener(a2, (hkpVehicleViewer::Self *)((char *)self + 40));
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpVehicleViewer::Self *)((char *)self + 44));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::Destroy  (binary VA: 0x18472d0)
// Original: hkpVehicleViewer::~hkpVehicleViewer
// ----------------------------------------------------------------------------
void hkpVehicleViewer::Destroy(hkpVehicleViewer::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkpWorld::Self *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3B88);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A3BCC);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A3BF8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A3C10);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A3C28);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpVehicleViewer::worldRemovedCallback(self, v4);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < *(uint32_t *)(v1 + 112) );
  }
  v3 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v3);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A1C10);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::actionAddedCallback  (binary VA: 0x18473e0)
// Original: hkpVehicleViewer::actionAddedCallback
// ----------------------------------------------------------------------------
hkpVehicleViewer::Self * hkpVehicleViewer::actionAddedCallback(hkpVehicleViewer::Self *self, hkpAction::Self *a2)
{
  uint32_t *v2;
  int v3;
  const hkClass::Self *v4;
  int v5;
  hkpVehicleViewer::Self *result;
  hkpAction::Self *v7;
  int32_t v8;
  int v9;
  int v10;
  int savedregs;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);

  v2 = (uint32_t *)(hkSingleton<hkBuiltinTypeRegistry::Self>::s_instance);
  v3 = (*(int (**)(uint32_t *, int, int, uint32_t, uint32_t, uint32_t, uint32_t))(*hkSingleton<hkBuiltinTypeRegistry::Self>::s_instance
                                                                                + 24))(
         hkSingleton<hkBuiltinTypeRegistry::Self>::s_instance,
         v11,
         v12,
         v13[0],
         v13[1],
         v13[2],
         v13[3]);
  v4 = (const hkClass::Self *)G4_VCALL<int>(v3, 24, "hkpVehicleInstance");
  v5 = G4_VCALL<int>(v2, 28);
  result = (hkpVehicleViewer::Self *)G4_VCALL<int>(v5, 28, a2);
  if ( result != nullptr && v4 != nullptr )
  {
    result = (hkpVehicleViewer::Self *)(hkClass::isSuperClass((hkClass::Self *)((char *)v13 + 3), v4, result));
    if ( HIBYTE(v13[0]) != 0 )
    {
      v7 = a2;
      if ( *((uint16_t *)a2 + 3) != 0 )
      {
        while ( 1 )
        {
          v8 = *((uint32_t *)v7 + 1);
          HIWORD(v9) = HIWORD(v8);
          LOWORD(v9) = 0;
          if ( v8 == __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v8, v9 | (uint16_t)(v8 + 1)) )
            break;
          v7 = a2;
        }
      }
      v10 = *((uint32_t *)self + 13);
      if ( v10 == (*((uint32_t *)self + 14) & 0x3FFFFFFF) )
      {
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkpVehicleViewer::Self *)((char *)self + 48),
          4,
          savedregs);
        v10 = *((uint32_t *)self + 13);
      }
      *(uint32_t *)(*((uint32_t *)self + 12) + 4 * v10) = (uint32_t)(uintptr_t)(a2);
      ++*((uint32_t *)self + 13);
      return self;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::worldAddedCallback  (binary VA: 0x1847500)
// Original: hkpVehicleViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpVehicleViewer::worldAddedCallback(hkpVehicleViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  hkpPhysicsSystem::Self *WorldAsOneSystem;
  int result;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  hkpWorldPostSimulationListener::Self *v9;

  hkpWorld::addActionListener(a2, (hkpVehicleViewer::Self *)((char *)self + 40));
  hkpWorld::addWorldPostSimulationListener(a2, (hkpVehicleViewer::Self *)((char *)self + 44));
  v2 = 0;
  WorldAsOneSystem = hkpWorld::getWorldAsOneSystem(a2);
  result = *((uint32_t *)WorldAsOneSystem + 9);
  if ( result > 0 )
  {
    do
    {
      v9 = *(hkpWorldPostSimulationListener::Self **)(*((uint32_t *)WorldAsOneSystem + 8) + 4 * v2++);
      result = G4_VCALL<int>(self, 52, v9);
    }
    while ( *((uint32_t *)WorldAsOneSystem + 9) > v2 );
  }
  if ( *((uint16_t *)WorldAsOneSystem + 3) != 0 )
  {
    do
    {
      v6 = *((uint32_t *)WorldAsOneSystem + 1);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
      result = __sync_val_compare_and_swap((volatile int32_t *)WorldAsOneSystem + 1, v8, v7);
    }
    while ( v8 != result );
    if ( (uint16_t)v7 == 0 )
      return G4_VCALL<int>(WorldAsOneSystem, 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::Destroy_ea18475d0  (binary VA: 0x18475d0)
// Original: hkpVehicleViewer::~hkpVehicleViewer
// ----------------------------------------------------------------------------
void hkpVehicleViewer::Destroy_ea18475d0(hkpVehicleViewer::Self *self)
{
  int v1;
  int v2;

  hkpVehicleViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 60;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::postSimulationCallback  (binary VA: 0x1847670)
// Original: hkpVehicleViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpVehicleViewer::postSimulationCallback(hkpVehicleViewer::Self *self)
{
  int *address;
  uint32_t *v2;
  uint64_t v3; // rax
  hkLifoAllocator::Self *v4;
  char *v5;
  float *v6;
  float v7; // xmm0_4
  const hkVector4f::Self *v8;
  int v9;
  bool v10;
  int v11;
  int v12;
  float v13; // xmm0_4
  __m128i v14;
  float v15; // xmm4_4
  float v16; // xmm3_4
  __m128i v17;
  int v18;
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  int v23;
  int v24;
  float v25; // xmm0_4
  int v26;
  float *v27;
  uint32_t *v28;
  int v29;
  float *v30;
  hkLifoAllocator::Self *v31;
  int result;
  uint32_t *v33;
  uint64_t v34; // rax
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef hkLifoAllocator::Self **_g4_t_v37;
  typedef int _g4_t_v38;
  typedef signed int _g4_t_v39;
  typedef char *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef float *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef hkpVehicleViewer::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef hkVector4f::Self *_g4_t_v48;
  typedef char _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef uint32_t *_g4_t_v52;
  typedef uint8_t _g4_t_v53[4];
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef uint8_t _g4_t_v58[16];
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef hkpVehicleViewer::Self **_g4_t_v67;
  enum : size_t {
    _g4_s0 = 432u,
    _g4_s1 = (0u + sizeof(_g4_t_v35)) > _g4_s0 ? (0u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v36)) > _g4_s1 ? (4u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v37)) > _g4_s2 ? (8u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v38)) > _g4_s3 ? (12u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v39)) > _g4_s4 ? (20u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v40)) > _g4_s5 ? (28u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v41)) > _g4_s6 ? (36u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v42)) > _g4_s7 ? (48u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v43)) > _g4_s8 ? (48u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v44)) > _g4_s9 ? (52u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v45)) > _g4_s10 ? (56u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v46)) > _g4_s11 ? (60u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v47)) > _g4_s12 ? (60u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v48)) > _g4_s13 ? (64u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v49)) > _g4_s14 ? (64u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v50)) > _g4_s15 ? (68u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v51)) > _g4_s16 ? (72u + sizeof(_g4_t_v51)) : _g4_s16,
    _g4_s18 = (80u + sizeof(_g4_t_v52)) > _g4_s17 ? (80u + sizeof(_g4_t_v52)) : _g4_s17,
    _g4_s19 = (88u + sizeof(_g4_t_v53)) > _g4_s18 ? (88u + sizeof(_g4_t_v53)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v54)) > _g4_s19 ? (92u + sizeof(_g4_t_v54)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v55)) > _g4_s20 ? (96u + sizeof(_g4_t_v55)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v56)) > _g4_s21 ? (100u + sizeof(_g4_t_v56)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v57)) > _g4_s22 ? (104u + sizeof(_g4_t_v57)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v58)) > _g4_s23 ? (108u + sizeof(_g4_t_v58)) : _g4_s23,
    _g4_s25 = (124u + sizeof(_g4_t_v59)) > _g4_s24 ? (124u + sizeof(_g4_t_v59)) : _g4_s24,
    _g4_s26 = (128u + sizeof(_g4_t_v60)) > _g4_s25 ? (128u + sizeof(_g4_t_v60)) : _g4_s25,
    _g4_s27 = (132u + sizeof(_g4_t_v61)) > _g4_s26 ? (132u + sizeof(_g4_t_v61)) : _g4_s26,
    _g4_s28 = (136u + sizeof(_g4_t_v62)) > _g4_s27 ? (136u + sizeof(_g4_t_v62)) : _g4_s27,
    _g4_s29 = (140u + sizeof(_g4_t_v63)) > _g4_s28 ? (140u + sizeof(_g4_t_v63)) : _g4_s28,
    _g4_s30 = (144u + sizeof(_g4_t_v64)) > _g4_s29 ? (144u + sizeof(_g4_t_v64)) : _g4_s29,
    _g4_s31 = (148u + sizeof(_g4_t_v65)) > _g4_s30 ? (148u + sizeof(_g4_t_v65)) : _g4_s30,
    _g4_s32 = (152u + sizeof(_g4_t_v66)) > _g4_s31 ? (152u + sizeof(_g4_t_v66)) : _g4_s31,
    _g4_s33 = (340u + sizeof(_g4_t_v67)) > _g4_s32 ? (340u + sizeof(_g4_t_v67)) : _g4_s32
  };
  alignas(16) uint8_t _g4_sf[_g4_s33];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 0u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 4u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 8u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 20u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 48u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 48u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 52u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 56u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 60u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 64u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 64u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 68u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 72u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 80u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 88u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 92u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 96u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 100u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 104u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 108u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 124u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 128u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 132u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 136u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 140u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 144u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 148u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 152u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 340u);

  v67 = &self;
  v45 = self;
  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v35 = *address;
  v2 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v2) < *(uint32_t *)(*address + 12) )
  {
    *v2 = (uint32_t)(uintptr_t)("TthkpVehicleViewer::step");
    v3 = __rdtsc();
    v2[1] = v3;
    *(uint32_t *)(v35 + 4) = (uint32_t)(uintptr_t)(v2 + 3);
  }
  v36 = *((uint32_t *)v45 + 13);
  if ( byte_2137770 != 0 || _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2137770) == 0 )
  {
    if ( byte_2137760 != 0 )
      goto LABEL_5;
  }
  else
  {
    dword_2137720 = -4419697;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2137770);
    if ( byte_2137760 != 0 )
      goto LABEL_5;
  }
  if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2137760) != 0 )
  {
    dword_2137710 = -657931;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_2137760);
    if ( byte_2137750 != 0 )
      goto LABEL_6;
    goto LABEL_61;
  }
LABEL_5:
  if ( byte_2137750 == 0 )
  {
LABEL_61:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2137750) != 0 )
    {
      dword_2137700 = -65536;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_2137750);
      if ( byte_2137740 != 0 )
        goto LABEL_7;
      goto LABEL_63;
    }
  }
LABEL_6:
  if ( byte_2137740 == 0 )
  {
LABEL_63:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2137740) != 0 )
    {
      dword_21376F0 = -6632142;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_2137740);
      if ( byte_2137730 != 0 )
        goto LABEL_8;
      goto LABEL_65;
    }
  }
LABEL_7:
  if ( byte_2137730 == 0 )
  {
LABEL_65:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_2137730) != 0 )
    {
      dword_21376E0 = -256;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_2137730);
    }
  }
LABEL_8:
  if ( v36 > 0 )
  {
    v37 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v38 = 0;
    while ( 1 )
    {
      v52 = *(uint32_t **)(*((uint32_t *)v45 + 12) + 4 * v38);
      v44 = v52[20];
      v39 = (16 * v44 + 127) & 0xFFFFFF80;
      v4 = *v37;
      v5 = *((char **)*v37 + 3);
      v40 = v5;
      if ( v39 <= *((uint32_t *)*v37 + 2) && (unsigned int)(uintptr_t)(&v5[v39]) <= *((uint32_t *)v4 + 4) )
        *((uint32_t *)v4 + 3) = (uint32_t)(uintptr_t)(&v5[v39]);
      else
        v40 = (char *)hkLifoAllocator::allocateFromNewSlab(v4, v39);
      if ( v44 > 0 )
        break;
LABEL_32:
      v51 = 0;
      v28 = (uint32_t *)v52[7];
      v43 = v28[39];
      if ( v43 > 0 )
      {
        while ( 1 )
        {
          v47 = *(char *)(v28[38] + v51);
          if ( v44 > 0 )
          {
            v29 = 0;
            v50 = 0;
            v49 = 1;
            v30 = (float *)v40;
            while ( 1 )
            {
              if ( *(char *)(v28[35] + 40 * v29 + 36) == v51 )
              {
                ++v50;
                v59 = v63;
                v60 = v64;
                v61 = v65;
                v62 = v66;
                v63 = *v30;
                v64 = v30[1];
                v65 = v30[2];
                v66 = v30[3];
                if ( v49 == 0 )
                  (*(void (**)(uint8_t *))(**((uint32_t **)v45 + 6) + 72))(v53);
                if ( v50 == v47 )
                  break;
                ++v29;
                v30 += 4;
                v49 = 0;
                if ( v29 == v44 )
                  break;
              }
              else
              {
                ++v29;
                v30 += 4;
                if ( v29 == v44 )
                  break;
              }
              v28 = (uint32_t *)v52[7];
            }
          }
          if ( ++v51 == v43 )
            break;
          v28 = (uint32_t *)v52[7];
        }
      }
      v31 = *v37;
      if ( v39 > *((uint32_t *)*v37 + 2) || *((char **)v31 + 3) != &v40[v39] || v40 == *((char **)v31 + 5) )
        hkLifoAllocator::slowBlockFree(*v37, v40, v39);
      else
        *((uint32_t *)v31 + 3) = (uint32_t)(uintptr_t)(v40);
      if ( ++v38 == v36 )
        goto LABEL_51;
    }
    v41 = 0;
    v42 = (float *)v40;
LABEL_15:
    v6 = (float *)(*(uint32_t *)(v52[7] + 140) + 40 * v41);
    v7 = *(float *)(*(uint32_t *)(v52[13] + 8) + 48 * v41 + 32);
    v48 = (hkVector4f::Self *)(v52[19] + 224 * v41);
    v8 = (hkVector4f::Self *)((char *)v48 + 80);
    v9 = *((uint32_t *)v48 + 9);
    v10 = v9 == 0;
    v11 = v9 + 16;
    if ( v10 )
      v11 = 0;
    v46 = v11;
    *v42 = (float)(*((float *)v48 + 32) * v7) + *((float *)v48 + 20);
    v42[1] = (float)(*((float *)v48 + 33) * v7) + *((float *)v48 + 21);
    v42[2] = (float)(*((float *)v48 + 34) * v7) + *((float *)v48 + 22);
    v42[3] = (float)(v7 * *((float *)v48 + 35)) + *((float *)v48 + 23);
    (*(void (**)(uint8_t *, uint32_t, const hkVector4f::Self *))(**((uint32_t **)v45 + 6) + 72))(
      v53,
      *((uint32_t *)v45 + 6),
      v8);
    if ( *((uint32_t *)v48 + 9) != 0 )
      v12 = dword_2137700;
    else
      v12 = dword_2137720;
    (*(void (**)(uint8_t *, uint32_t, float *, hkVector4f::Self *, int, int, int))(**((uint32_t **)v45 + 6) + 72))(
      v53,
      *((uint32_t *)v45 + 6),
      v42,
      v48,
      v12,
      v46,
      hkpVehicleViewer::m_tag[0]);
    hkDebugDisplayHandler::displayStar(
      *((hkDebugDisplayHandler::Self **)v45 + 6),
      v8,
      0.05f,
      dword_21376E0,
      v46,
      hkpVehicleViewer::m_tag[0]);
    hkDebugDisplayHandler::displayStar(
      *((hkDebugDisplayHandler::Self **)v45 + 6),
      v48,
      0.05f,
      dword_21376E0,
      v46,
      hkpVehicleViewer::m_tag[0]);
    v54 = *((float *)v48 + 32);
    v55 = *((float *)v48 + 33);
    v56 = *((float *)v48 + 34);
    v13 = *((float *)v48 + 50);
    v57 = *((float *)v48 + 35);
    hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v58, (hkVector4f::Self *)((char *)v48 + 160), -v13);
    hkVector4f::setRotatedDir((hkVector4f::Self *)&v54, (const hkQuaternionf::Self *)v58, (const hkVector4f::Self *)&v54);
g4_m128_raw(v14) = LODWORD(v54);
    v15 = v55;
    v17 = v14;
    v16 = v56;
    *(float *)g4_m128_ptr<int32_t>(v17) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v14) * *(float *)g4_m128_ptr<int32_t>(v14)) + (float)(v15 * v15))
                            + (float)(v16 * v16);
    if ( *(float *)g4_m128_ptr<int32_t>(v17) <= 0.0 )
    {
      v21 = 0.0;
    }
    else
    {
      v18 = ((_mm_cvtsi128_si32(v17) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v17) >> 1));
      v19 = (float)(*(float *)&v18 * 1.5)
          - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)) * *(float *)&v18)
                  * (float)(*(float *)&v18 * *(float *)&v18));
      v20 = (float)(v19 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)) * v19) * (float)(v19 * v19));
      v21 = (float)(1.5 * v20) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v17)) * v20) * (float)(v20 * v20));
    }
    v54 = v54 * v21;
    v55 = v55 * v21;
    v56 = v56 * v21;
    v57 = v21 * v57;
    v22 = *v6;
    v54 = (float)(*(float *)g4_m128_ptr<int32_t>(v14) * v21) * *v6;
    v55 = (float)(v15 * v21) * v22;
    v56 = (float)(v16 * v21) * v22;
    v57 = v22 * v57;
    v59 = *v42 + v54;
    v60 = v42[1] + v55;
    v61 = v42[2] + v56;
    v62 = v42[3] + v57;
    v63 = *v42 - v54;
    v64 = v42[1] - v55;
    v65 = v42[2] - v56;
    v23 = *((uint32_t *)v45 + 6);
    v66 = v42[3] - v57;
    if ( *((uint32_t *)v48 + 9) != 0 )
      v24 = dword_2137710;
    else
      v24 = dword_2137720;
    (*(void (**)(uint8_t *, int, float *, float *, int, int, int))(*(uint32_t *)v23 + 72))(
      v53,
      v23,
      &v59,
      &v63,
      v24,
      v46,
      hkpVehicleViewer::m_tag[0]);
    v25 = *v6;
    v63 = *((float *)v48 + 32) * *v6;
    v64 = *((float *)v48 + 33) * v25;
    v65 = *((float *)v48 + 34) * v25;
    v26 = 0;
    v66 = v25 * *((float *)v48 + 35);
    hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)&v59, (hkVector4f::Self *)((char *)v48 + 160), 0.5235988f);
    v27 = &v63;
    while ( v26 + 1 > 11 )
    {
      if ( v26 != 12 )
        goto LABEL_25;
LABEL_26:
      (*(void (**)(uint8_t *))(**((uint32_t **)v45 + 6) + 72))(v53);
      if ( v26 == 12 )
      {
        ++v41;
        v42 += 4;
        if ( v41 == v44 )
          goto LABEL_32;
        goto LABEL_15;
      }
LABEL_27:
      v27 += 4;
      ++v26;
    }
    hkVector4f::setRotatedDir((hkVector4f::Self *)(v27 + 4), (const hkQuaternionf::Self *)&v59, (const hkVector4f::Self *)v27);
LABEL_25:
    *v27 = *v27 + *v42;
    v27[1] = v27[1] + v42[1];
    v27[2] = v27[2] + v42[2];
    v27[3] = v27[3] + v42[3];
    if ( v26 == 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
LABEL_51:
  result = v35;
  v33 = *(uint32_t **)(v35 + 4);
  if ( (unsigned int)(uintptr_t)(v33) < *(uint32_t *)(v35 + 12) )
  {
    *v33 = (uint32_t)(uintptr_t)("Et");
    v34 = __rdtsc();
    v33[1] = v34;
    result = v35;
    *(uint32_t *)(v35 + 4) = (uint32_t)(uintptr_t)(v33 + 3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::actionRemovedCallback  (binary VA: 0x1848300)
// Original: hkpVehicleViewer::actionRemovedCallback
// ----------------------------------------------------------------------------
void hkpVehicleViewer::actionRemovedCallback(hkpVehicleViewer::Self *self, hkpAction::Self *a2)
{
  int v2;
  hkpAction::Self **v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int32_t v8; // kr00_4
  int32_t v9;
  int32_t v10; // ett

  v2 = *((uint32_t *)self + 13);
  if ( v2 > 0 )
  {
    v3 = *((hkpAction::Self ***)self + 12);
    if ( a2 == *v3 )
    {
      v5 = 0;
      v4 = 0;
LABEL_8:
      v6 = v2 - 1;
      *((uint32_t *)self + 13) = v6;
      if ( v4 != v6 )
        v3[v5] = v3[v6];
      if ( *((uint16_t *)a2 + 3) != 0 )
      {
        do
        {
          v8 = *((uint32_t *)a2 + 1);
          HIWORD(v7) = HIWORD(v8);
          LOWORD(v7) = 0;
          v9 = v7 | (uint16_t)(v8 - 1);
          v10 = v8;
        }
        while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v10, v9) );
        if ( (uint16_t)v9 == 0 )
          G4_VCALL<void>(a2, 16);
      }
    }
    else
    {
      v4 = 0;
      while ( ++v4 != v2 )
      {
        v5 = v4;
        if ( a2 == v3[v4] )
          goto LABEL_8;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::registerViewer  (binary VA: 0x18483b0)
// Original: hkpVehicleViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpVehicleViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Vehicles",
             hkpVehicleViewer::create);
  hkpVehicleViewer::m_tag[0] = result;
  return result;
}



// ============================================================================
// Address:   0x1848400 (size: 107 bytes)
// Symbol:    _ZN16hkpVehicleViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpVehicleViewer::hkpVehicleViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN16hkpVehicleViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpVehicleViewer::hkpVehicleViewer(uint32_t *a1, uint32_t *a2))(hkpVehicleViewer::Self * self)
{
  hkpWorldViewerBase::Construct((int)(uintptr_t)(a1), a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3B88);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A3BCC);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A3BF8);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A3C10);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A3C28);
  return (void (**)(hkpVehicleViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A3C28));
}
// ----------------------------------------------------------------------------
// Function: hkpVehicleViewer::create  (binary VA: 0x1848470)
// Original: hkpVehicleViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpVehicleViewer::create(uint32_t *a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   60);
  hkpVehicleViewer::hkpVehicleViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::staticClass  (binary VA: 0x185cbf0)
// Original: hkpVehicleLinearCastBatchingManager::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleLinearCastBatchingManager::staticClass()
{
  return &hkpVehicleLinearCastBatchingManagerClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteering::Destroy  (binary VA: 0x185cce0)
// Original: hkpVehicleSteering::~hkpVehicleSteering
// ----------------------------------------------------------------------------
void hkpVehicleSteering::Destroy(hkpVehicleSteering::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSteering::calcSteering  (binary VA: 0x185cd00)
// Original: hkpVehicleDefaultSteering::calcSteering
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSteering::calcSteering(uint32_t *a1, int64_t a2, int a3, uint32_t *a4)
{
  int result;

  G4_VCALL<void>(a1, 24, (int)(a2), HIDWORD(a2), a3, a4);
  for ( result = 0; a1[5] > result; ++result )
  {
    while ( *(uint8_t *)(a1[4] + result) != 0 )
    {
      *(uint32_t *)(a4[2] + 4 * result++) = *a4;
      if ( a1[5] <= result )
        return result;
    }
    *(uint32_t *)(a4[2] + 4 * result) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSteering::calcMainSteeringAngle  (binary VA: 0x185cd80)
// Original: hkpVehicleDefaultSteering::calcMainSteeringAngle
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSteering::calcMainSteeringAngle(int a1, int a2, int a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185cd80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSteering::Destroy  (binary VA: 0x185cea0)
// Original: hkpVehicleDefaultSteering::~hkpVehicleDefaultSteering
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSteering::Destroy(hkpVehicleDefaultSteering::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4468);
  v1 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 5) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 4),
      v1 & 0x3FFFFFFF);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteering::Destroy_ea185cf50  (binary VA: 0x185cf50)
// Original: hkpVehicleSteering::~hkpVehicleSteering
// ----------------------------------------------------------------------------
void hkpVehicleSteering::Destroy_ea185cf50(hkpVehicleSteering::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSteering::Destroy_ea185cfb0  (binary VA: 0x185cfb0)
// Original: hkpVehicleDefaultSteering::~hkpVehicleDefaultSteering
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSteering::Destroy_ea185cfb0(hkpVehicleDefaultSteering::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4468);
  v1 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 5) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 4),
      v1 & 0x3FFFFFFF);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSteering::Construct  (binary VA: 0x185d020)
// Original: hkpVehicleDefaultSteering::hkpVehicleDefaultSteering
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSteering::Construct(hkpVehicleDefaultSteering::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4468);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::staticClass  (binary VA: 0x185d070)
// Original: hkpVehicleCastBatchingManager::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleCastBatchingManager::staticClass()
{
  return &hkpVehicleCastBatchingManagerClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleEngine::Destroy  (binary VA: 0x185d130)
// Original: hkpVehicleEngine::~hkpVehicleEngine
// ----------------------------------------------------------------------------
void hkpVehicleEngine::Destroy(hkpVehicleEngine::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleEngine::Destroy_ea185d190  (binary VA: 0x185d190)
// Original: hkpVehicleEngine::~hkpVehicleEngine
// ----------------------------------------------------------------------------
void hkpVehicleEngine::Destroy_ea185d190(hkpVehicleEngine::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultEngine::staticClass  (binary VA: 0x185d1f0)
// Original: hkpVehicleDefaultEngine::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultEngine::staticClass()
{
  return &hkpVehicleDefaultEngineClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::getPhantoms  (binary VA: 0x185d2e0)
// Original: hkpVehicleInstance::getPhantoms
// ----------------------------------------------------------------------------
int hkpVehicleInstance::getPhantoms(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 60) + 28))(*(uint32_t *)(a1 + 60), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::handleFixedGroundAccum  (binary VA: 0x185d300)
// Original: hkpVehicleInstance::handleFixedGroundAccum
// ----------------------------------------------------------------------------
int hkpVehicleInstance::handleFixedGroundAccum(int a1, int a2, int a3)
{
  *(uint32_t *)(a3 + 8) = 0;
  *(uint32_t *)(a3 + 48) = 0;
  *(uint8_t *)(a3 + 1) = 0;
  *(uint32_t *)(a3 + 64) = 1065353216;
  *(uint32_t *)(a3 + 68) = 0;
  *(uint32_t *)(a3 + 72) = 0;
  *(uint32_t *)(a3 + 76) = 0;
  *(uint32_t *)(a3 + 80) = 0;
  *(uint32_t *)(a3 + 52) = 0;
  *(uint8_t *)a3 = 1;
  *(uint32_t *)(a3 + 56) = 0;
  *(uint32_t *)(a3 + 60) = 0;
  *(uint32_t *)(a3 + 16) = 0;
  *(uint32_t *)(a3 + 20) = 0;
  *(uint32_t *)(a3 + 24) = 0;
  *(uint32_t *)(a3 + 28) = 0;
  *(uint32_t *)(a3 + 32) = 0;
  *(uint32_t *)(a3 + 36) = 0;
  *(uint32_t *)(a3 + 40) = 0;
  *(uint32_t *)(a3 + 44) = 0;
  *(uint32_t *)(a3 + 112) = 0;
  *(uint32_t *)(a3 + 116) = 0;
  *(uint32_t *)(a3 + 120) = 0;
  *(uint32_t *)(a3 + 124) = 0;
  *(uint32_t *)(a3 + 84) = 1065353216;
  *(uint32_t *)(a3 + 88) = 0;
  *(uint32_t *)(a3 + 92) = 0;
  *(uint32_t *)(a3 + 96) = 0;
  *(uint32_t *)(a3 + 100) = 0;
  *(uint32_t *)(a3 + 104) = 1065353216;
  *(uint32_t *)(a3 + 108) = 0;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::calcRPM  (binary VA: 0x185d3f0)
// Original: hkpVehicleInstance::calcRPM
// ----------------------------------------------------------------------------
long double hkpVehicleInstance::calcRPM(hkpVehicleInstance::Self *self)
{
  return *((float *)self + 29);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::addToWorld  (binary VA: 0x185d410)
// Original: hkpVehicleInstance::addToWorld
// ----------------------------------------------------------------------------
int hkpVehicleInstance::addToWorld(hkpEntity::Self **self, hkpWorld::Self *a2)
{
  hkpWorld::addEntity(a2, *(self + 6), 1);
  G4_VCALL<void>(*(self + 15), 40, a2);
  return G4_VCALL<int>(*(self + 18), 28, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::removeFromWorld  (binary VA: 0x185d470)
// Original: hkpVehicleInstance::removeFromWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpVehicleInstance::removeFromWorld(hkpVehicleInstance::Self *self)
{
  uint8_t v3[9];

  (*(void (**)(uint32_t))(**((uint32_t **)self + 18) + 32))(*((uint32_t *)self + 18));
  (*(void (**)(uint32_t))(**((uint32_t **)self + 15) + 44))(*((uint32_t *)self + 15));
  return hkpWorld::removeEntity((hkpWorld::Self *)v3, *(hkpEntity::Self **)(*((uint32_t *)self + 6) + 8), *((hkpWorld::Self **)self + 6));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::calcMPH  (binary VA: 0x185d4c0)
// Original: hkpVehicleInstance::calcMPH
// ----------------------------------------------------------------------------
long double hkpVehicleInstance::calcMPH(hkpVehicleInstance::Self *self)
{
  int v1;
  __m128i v2;
  float v3; // xmm1_4
  int v4;
  float v5; // xmm3_4
  float v6; // xmm2_4

  v1 = *((uint32_t *)self + 6);
g4_m128_raw(v2) = *(unsigned int *)(v1 + 432);
  *(float *)g4_m128_ptr<int32_t>(v2) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v2) * *(float *)g4_m128_ptr<int32_t>(v2))
                                 + (float)(*(float *)(v1 + 436) * *(float *)(v1 + 436)))
                         + (float)(*(float *)(v1 + 440) * *(float *)(v1 + 440));
  v3 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v2) > 0.0 )
  {
    v4 = ((_mm_cvtsi128_si32(v2) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v2) >> 1));
    v5 = (float)(*(float *)&v4 * 1.5)
       - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v2)) * *(float *)&v4) * (float)(*(float *)&v4 * *(float *)&v4));
    v6 = (float)(v5 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v2)) * v5) * (float)(v5 * v5));
    return (float)((float)((float)((float)((float)(1.5 * v6)
                                         - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v2)) * v6) * (float)(v6 * v6)))
                                 * *(float *)g4_m128_ptr<int32_t>(v2))
                         / 1609.3f)
                 * 3600.0);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::calcKMPH  (binary VA: 0x185d5c0)
// Original: hkpVehicleInstance::calcKMPH
// ----------------------------------------------------------------------------
long double hkpVehicleInstance::calcKMPH(hkpVehicleInstance::Self *self)
{
  int v1;
  __m128i v2;
  float v3; // xmm1_4
  int v4;
  float v5; // xmm3_4
  float v6; // xmm2_4

  v1 = *((uint32_t *)self + 6);
g4_m128_raw(v2) = *(unsigned int *)(v1 + 432);
  *(float *)g4_m128_ptr<int32_t>(v2) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v2) * *(float *)g4_m128_ptr<int32_t>(v2))
                                 + (float)(*(float *)(v1 + 436) * *(float *)(v1 + 436)))
                         + (float)(*(float *)(v1 + 440) * *(float *)(v1 + 440));
  v3 = 0.0;
  if ( *(float *)g4_m128_ptr<int32_t>(v2) > 0.0 )
  {
    v4 = ((_mm_cvtsi128_si32(v2) + 2139095040) >> 31) & (1597463174 - (_mm_cvtsi128_si32(v2) >> 1));
    v5 = (float)(*(float *)&v4 * 1.5)
       - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v2)) * *(float *)&v4) * (float)(*(float *)&v4 * *(float *)&v4));
    v6 = (float)(v5 * 1.5) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v2)) * v5) * (float)(v5 * v5));
    return (float)((float)((float)((float)((float)(1.5 * v6)
                                         - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v2)) * v6) * (float)(v6 * v6)))
                                 * *(float *)g4_m128_ptr<int32_t>(v2))
                         / 1000.0)
                 * 3600.0);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::calcCurrentPositionAndRotation  (binary VA: 0x185d6c0)
// Original: hkpVehicleInstance::calcCurrentPositionAndRotation
// ----------------------------------------------------------------------------
float * hkpVehicleInstance::calcCurrentPositionAndRotation(hkpVehicleInstance::Self *self, const hkpRigidBody::Self *a2, const hkpVehicleSuspension::Self *a3, int a4, hkVector4f::Self *a5, hkQuaternionf::Self *a6)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185d6c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::Destroy  (binary VA: 0x185dbc0)
// Original: hkpVehicleInstance::~hkpVehicleInstance
// ----------------------------------------------------------------------------
void hkpVehicleInstance::Destroy(hkpVehicleInstance::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett
  int v11;
  int v12;
  int32_t v13; // kr08_4
  int32_t v14;
  int32_t v15; // ett
  int v16;
  int v17;
  int32_t v18; // kr0C_4
  int32_t v19;
  int32_t v20; // ett
  int v21;
  int v22;
  int32_t v23; // kr10_4
  int32_t v24;
  int32_t v25; // ett
  int v26;
  int v27;
  int32_t v28; // kr14_4
  int32_t v29;
  int32_t v30; // ett
  int v31;
  int v32;
  int32_t v33; // kr18_4
  int32_t v34;
  int32_t v35; // ett
  int v36;
  int v37;
  int32_t v38; // kr1C_4
  int32_t v39;
  int32_t v40; // ett
  int v41;
  int v42;
  int32_t v43; // kr20_4
  int32_t v44;
  int32_t v45; // ett
  int v46;
  int v47;
  int32_t v48; // kr24_4
  int32_t v49;
  int32_t v50; // ett
  int v51;
  int v52;
  int32_t v53; // kr28_4
  int32_t v54;
  int32_t v55; // ett
  int v56;
  int v57;
  int32_t v58; // kr2C_4
  int32_t v59;
  int32_t v60; // ett
  int v61;
  int v62;
  int32_t v63; // kr30_4
  int32_t v64;
  int32_t v65; // ett
  int v66;
  int v67;
  int v68;

  v1 = *((uint32_t *)self + 7);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A44E8);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  v6 = *((uint32_t *)self + 8);
  if ( v6 != 0 && *(uint16_t *)(v6 + 6) != 0 )
  {
    do
    {
      v8 = *(uint32_t *)(v6 + 4);
      HIWORD(v7) = HIWORD(v8);
      LOWORD(v7) = 0;
      v9 = v7 | (uint16_t)(v8 - 1);
      v10 = v8;
    }
    while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
    if ( (uint16_t)v9 == 0 )
      G4_VCALL<void>(v6, 16);
  }
  v11 = *((uint32_t *)self + 9);
  if ( v11 != 0 && *(uint16_t *)(v11 + 6) != 0 )
  {
    do
    {
      v13 = *(uint32_t *)(v11 + 4);
      HIWORD(v12) = HIWORD(v13);
      LOWORD(v12) = 0;
      v14 = v12 | (uint16_t)(v13 - 1);
      v15 = v13;
    }
    while ( v15 != __sync_val_compare_and_swap((volatile int32_t *)(v11 + 4), v15, v14) );
    if ( (uint16_t)v14 == 0 )
      G4_VCALL<void>(v11, 16);
  }
  v16 = *((uint32_t *)self + 10);
  if ( v16 != 0 && *(uint16_t *)(v16 + 6) != 0 )
  {
    do
    {
      v18 = *(uint32_t *)(v16 + 4);
      HIWORD(v17) = HIWORD(v18);
      LOWORD(v17) = 0;
      v19 = v17 | (uint16_t)(v18 - 1);
      v20 = v18;
    }
    while ( v20 != __sync_val_compare_and_swap((volatile int32_t *)(v16 + 4), v20, v19) );
    if ( (uint16_t)v19 == 0 )
      G4_VCALL<void>(v16, 16);
  }
  v21 = *((uint32_t *)self + 11);
  if ( v21 != 0 && *(uint16_t *)(v21 + 6) != 0 )
  {
    do
    {
      v23 = *(uint32_t *)(v21 + 4);
      HIWORD(v22) = HIWORD(v23);
      LOWORD(v22) = 0;
      v24 = v22 | (uint16_t)(v23 - 1);
      v25 = v23;
    }
    while ( v25 != __sync_val_compare_and_swap((volatile int32_t *)(v21 + 4), v25, v24) );
    if ( (uint16_t)v24 == 0 )
      G4_VCALL<void>(v21, 16);
  }
  v26 = *((uint32_t *)self + 12);
  if ( v26 != 0 && *(uint16_t *)(v26 + 6) != 0 )
  {
    do
    {
      v28 = *(uint32_t *)(v26 + 4);
      HIWORD(v27) = HIWORD(v28);
      LOWORD(v27) = 0;
      v29 = v27 | (uint16_t)(v28 - 1);
      v30 = v28;
    }
    while ( v30 != __sync_val_compare_and_swap((volatile int32_t *)(v26 + 4), v30, v29) );
    if ( (uint16_t)v29 == 0 )
      G4_VCALL<void>(v26, 16);
  }
  v31 = *((uint32_t *)self + 13);
  if ( v31 != 0 && *(uint16_t *)(v31 + 6) != 0 )
  {
    do
    {
      v33 = *(uint32_t *)(v31 + 4);
      HIWORD(v32) = HIWORD(v33);
      LOWORD(v32) = 0;
      v34 = v32 | (uint16_t)(v33 - 1);
      v35 = v33;
    }
    while ( v35 != __sync_val_compare_and_swap((volatile int32_t *)(v31 + 4), v35, v34) );
    if ( (uint16_t)v34 == 0 )
      G4_VCALL<void>(v31, 16);
  }
  v36 = *((uint32_t *)self + 14);
  if ( v36 != 0 && *(uint16_t *)(v36 + 6) != 0 )
  {
    do
    {
      v38 = *(uint32_t *)(v36 + 4);
      HIWORD(v37) = HIWORD(v38);
      LOWORD(v37) = 0;
      v39 = v37 | (uint16_t)(v38 - 1);
      v40 = v38;
    }
    while ( v40 != __sync_val_compare_and_swap((volatile int32_t *)(v36 + 4), v40, v39) );
    if ( (uint16_t)v39 == 0 )
      G4_VCALL<void>(v36, 16);
  }
  v41 = *((uint32_t *)self + 15);
  if ( v41 != 0 && *(uint16_t *)(v41 + 6) != 0 )
  {
    do
    {
      v43 = *(uint32_t *)(v41 + 4);
      HIWORD(v42) = HIWORD(v43);
      LOWORD(v42) = 0;
      v44 = v42 | (uint16_t)(v43 - 1);
      v45 = v43;
    }
    while ( v45 != __sync_val_compare_and_swap((volatile int32_t *)(v41 + 4), v45, v44) );
    if ( (uint16_t)v44 == 0 )
      G4_VCALL<void>(v41, 16);
  }
  v46 = *((uint32_t *)self + 17);
  if ( v46 != 0 && *(uint16_t *)(v46 + 6) != 0 )
  {
    do
    {
      v48 = *(uint32_t *)(v46 + 4);
      HIWORD(v47) = HIWORD(v48);
      LOWORD(v47) = 0;
      v49 = v47 | (uint16_t)(v48 - 1);
      v50 = v48;
    }
    while ( v50 != __sync_val_compare_and_swap((volatile int32_t *)(v46 + 4), v50, v49) );
    if ( (uint16_t)v49 == 0 )
      G4_VCALL<void>(v46, 16);
  }
  v51 = *((uint32_t *)self + 22);
  if ( v51 != 0 && *(uint16_t *)(v51 + 6) != 0 )
  {
    do
    {
      v53 = *(uint32_t *)(v51 + 4);
      HIWORD(v52) = HIWORD(v53);
      LOWORD(v52) = 0;
      v54 = v52 | (uint16_t)(v53 - 1);
      v55 = v53;
    }
    while ( v55 != __sync_val_compare_and_swap((volatile int32_t *)(v51 + 4), v55, v54) );
    if ( (uint16_t)v54 == 0 )
      G4_VCALL<void>(v51, 16);
  }
  v56 = *((uint32_t *)self + 18);
  if ( v56 != 0 && *(uint16_t *)(v56 + 6) != 0 )
  {
    do
    {
      v58 = *(uint32_t *)(v56 + 4);
      HIWORD(v57) = HIWORD(v58);
      LOWORD(v57) = 0;
      v59 = v57 | (uint16_t)(v58 - 1);
      v60 = v58;
    }
    while ( v60 != __sync_val_compare_and_swap((volatile int32_t *)(v56 + 4), v60, v59) );
    if ( (uint16_t)v59 == 0 )
      G4_VCALL<void>(v56, 16);
  }
  v61 = *((uint32_t *)self + 16);
  if ( v61 != 0 && *(uint16_t *)(v61 + 6) != 0 )
  {
    do
    {
      v63 = *(uint32_t *)(v61 + 4);
      HIWORD(v62) = HIWORD(v63);
      LOWORD(v62) = 0;
      v64 = v62 | (uint16_t)(v63 - 1);
      v65 = v63;
    }
    while ( v65 != __sync_val_compare_and_swap((volatile int32_t *)(v61 + 4), v65, v64) );
    if ( (uint16_t)v64 == 0 )
      G4_VCALL<void>(v61, 16);
  }
  v66 = *((uint32_t *)self + 34);
  *((uint32_t *)self + 33) = 0;
  if ( v66 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 32),
      4 * v66);
  v67 = *((uint32_t *)self + 25);
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 34) = 0x80000000;
  *((uint32_t *)self + 24) = 0;
  if ( v67 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 23),
      v67 & 0x3FFFFFFF);
  v68 = *((uint32_t *)self + 21);
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 25) = 0x80000000;
  *((uint32_t *)self + 20) = 0;
  if ( v68 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 19),
      224 * (v68 & 0x3FFFFFFF));
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 21) = 0x80000000;
  hkpUnaryAction::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::Destroy_ea185e010  (binary VA: 0x185e010)
// Original: hkpVehicleInstance::~hkpVehicleInstance
// ----------------------------------------------------------------------------
void hkpVehicleInstance::Destroy_ea185e010(hkpVehicleInstance::Self *self)
{
  int v1;
  int v2;

  hkpVehicleInstance::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 148;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::Construct  (binary VA: 0x185e070)
// Original: hkpVehicleInstance::hkpVehicleInstance
// ----------------------------------------------------------------------------
void hkpVehicleInstance::Construct(hkpVehicleInstance::Self *self, hkpRigidBody::Self *a2)
{
  hkpUnaryAction::Construct(self, a2, 0);
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A44E8);
  *((uint32_t *)self + 21) = 0x80000000;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 25) = 0x80000000;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 33) = 0;
  *((uint32_t *)self + 34) = 0x80000000;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 18) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::clone  (binary VA: 0x185e160)
// Original: hkpVehicleInstance::clone
// ----------------------------------------------------------------------------
int * hkpVehicleInstance::clone(uint32_t *a1, hkpRigidBody::Self ***a2, int a3)
{
  uint32_t *v3;
  int address;
  int *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15; // xmm0_4
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27; // kr00_4
  unsigned int v28;
  unsigned int v29;
  int v30;
  unsigned int v31;
  __m128 v32;
  int v33; // xmm0_4
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v47;
  int32_t v48; // kr04_4
  int v49;
  int32_t v50; // kr08_4
  int v51;
  int32_t v52; // kr0C_4
  int v53;
  int32_t v54; // kr10_4
  int v55;
  int32_t v56; // kr14_4
  int v57;
  int32_t v58; // kr18_4
  int v59;
  int32_t v60; // kr1C_4
  int v61;
  int32_t v62; // kr20_4
  int v63;
  int32_t v64; // kr24_4
  int v65;
  int32_t v66; // kr28_4
  int i;
  int savedregs;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef hkpRigidBody::Self *_g4_t_v75;
  typedef hkpRigidBody::Self *_g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef uint32_t *_g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef uint32_t *_g4_t_v82;
  typedef int _g4_t_v83;
  typedef uint32_t *_g4_t_v84;
  typedef int _g4_t_v85;
  typedef uint32_t *_g4_t_v86;
  typedef int _g4_t_v87;
  typedef uint32_t *_g4_t_v88;
  typedef int _g4_t_v89;
  typedef uint32_t *_g4_t_v90;
  typedef int _g4_t_v91;
  typedef uint32_t *_g4_t_v92;
  typedef int _g4_t_v93;
  typedef uint32_t *_g4_t_v94;
  typedef int _g4_t_v95;
  typedef uint32_t *_g4_t_v96;
  typedef int _g4_t_v97;
  typedef uint32_t *_g4_t_v98;
  typedef int _g4_t_v99;
  typedef uint32_t *_g4_t_v100;
  typedef int _g4_t_v101;
  typedef uint32_t *_g4_t_v102;
  typedef int _g4_t_v103;
  typedef uint32_t *_g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef int _g4_t_v109;
  typedef unsigned int _g4_t_v110;
  typedef int _g4_t_v111;
  typedef int *_g4_t_v112;
  typedef int _g4_t_v113;
  typedef uint32_t _g4_t_v114[10];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_v68)) > _g4_s0 ? (4u + sizeof(_g4_t_v68)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v69)) > _g4_s1 ? (8u + sizeof(_g4_t_v69)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v70)) > _g4_s2 ? (12u + sizeof(_g4_t_v70)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v71)) > _g4_s3 ? (16u + sizeof(_g4_t_v71)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v72)) > _g4_s4 ? (16u + sizeof(_g4_t_v72)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v73)) > _g4_s5 ? (20u + sizeof(_g4_t_v73)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v74)) > _g4_s6 ? (20u + sizeof(_g4_t_v74)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v75)) > _g4_s7 ? (24u + sizeof(_g4_t_v75)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v76)) > _g4_s8 ? (24u + sizeof(_g4_t_v76)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v77)) > _g4_s9 ? (28u + sizeof(_g4_t_v77)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v78)) > _g4_s10 ? (28u + sizeof(_g4_t_v78)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v79)) > _g4_s11 ? (32u + sizeof(_g4_t_v79)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v80)) > _g4_s12 ? (32u + sizeof(_g4_t_v80)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v81)) > _g4_s13 ? (36u + sizeof(_g4_t_v81)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v82)) > _g4_s14 ? (36u + sizeof(_g4_t_v82)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v83)) > _g4_s15 ? (40u + sizeof(_g4_t_v83)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v84)) > _g4_s16 ? (40u + sizeof(_g4_t_v84)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v85)) > _g4_s17 ? (44u + sizeof(_g4_t_v85)) : _g4_s17,
    _g4_s19 = (44u + sizeof(_g4_t_v86)) > _g4_s18 ? (44u + sizeof(_g4_t_v86)) : _g4_s18,
    _g4_s20 = (48u + sizeof(_g4_t_v87)) > _g4_s19 ? (48u + sizeof(_g4_t_v87)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v88)) > _g4_s20 ? (48u + sizeof(_g4_t_v88)) : _g4_s20,
    _g4_s22 = (52u + sizeof(_g4_t_v89)) > _g4_s21 ? (52u + sizeof(_g4_t_v89)) : _g4_s21,
    _g4_s23 = (52u + sizeof(_g4_t_v90)) > _g4_s22 ? (52u + sizeof(_g4_t_v90)) : _g4_s22,
    _g4_s24 = (56u + sizeof(_g4_t_v91)) > _g4_s23 ? (56u + sizeof(_g4_t_v91)) : _g4_s23,
    _g4_s25 = (56u + sizeof(_g4_t_v92)) > _g4_s24 ? (56u + sizeof(_g4_t_v92)) : _g4_s24,
    _g4_s26 = (60u + sizeof(_g4_t_v93)) > _g4_s25 ? (60u + sizeof(_g4_t_v93)) : _g4_s25,
    _g4_s27 = (60u + sizeof(_g4_t_v94)) > _g4_s26 ? (60u + sizeof(_g4_t_v94)) : _g4_s26,
    _g4_s28 = (64u + sizeof(_g4_t_v95)) > _g4_s27 ? (64u + sizeof(_g4_t_v95)) : _g4_s27,
    _g4_s29 = (64u + sizeof(_g4_t_v96)) > _g4_s28 ? (64u + sizeof(_g4_t_v96)) : _g4_s28,
    _g4_s30 = (68u + sizeof(_g4_t_v97)) > _g4_s29 ? (68u + sizeof(_g4_t_v97)) : _g4_s29,
    _g4_s31 = (68u + sizeof(_g4_t_v98)) > _g4_s30 ? (68u + sizeof(_g4_t_v98)) : _g4_s30,
    _g4_s32 = (72u + sizeof(_g4_t_v99)) > _g4_s31 ? (72u + sizeof(_g4_t_v99)) : _g4_s31,
    _g4_s33 = (72u + sizeof(_g4_t_v100)) > _g4_s32 ? (72u + sizeof(_g4_t_v100)) : _g4_s32,
    _g4_s34 = (76u + sizeof(_g4_t_v101)) > _g4_s33 ? (76u + sizeof(_g4_t_v101)) : _g4_s33,
    _g4_s35 = (76u + sizeof(_g4_t_v102)) > _g4_s34 ? (76u + sizeof(_g4_t_v102)) : _g4_s34,
    _g4_s36 = (80u + sizeof(_g4_t_v103)) > _g4_s35 ? (80u + sizeof(_g4_t_v103)) : _g4_s35,
    _g4_s37 = (80u + sizeof(_g4_t_v104)) > _g4_s36 ? (80u + sizeof(_g4_t_v104)) : _g4_s36,
    _g4_s38 = (84u + sizeof(_g4_t_v105)) > _g4_s37 ? (84u + sizeof(_g4_t_v105)) : _g4_s37,
    _g4_s39 = (88u + sizeof(_g4_t_v106)) > _g4_s38 ? (88u + sizeof(_g4_t_v106)) : _g4_s38,
    _g4_s40 = (88u + sizeof(_g4_t_v107)) > _g4_s39 ? (88u + sizeof(_g4_t_v107)) : _g4_s39,
    _g4_s41 = (92u + sizeof(_g4_t_v108)) > _g4_s40 ? (92u + sizeof(_g4_t_v108)) : _g4_s40,
    _g4_s42 = (96u + sizeof(_g4_t_v109)) > _g4_s41 ? (96u + sizeof(_g4_t_v109)) : _g4_s41,
    _g4_s43 = (96u + sizeof(_g4_t_v110)) > _g4_s42 ? (96u + sizeof(_g4_t_v110)) : _g4_s42,
    _g4_s44 = (100u + sizeof(_g4_t_v111)) > _g4_s43 ? (100u + sizeof(_g4_t_v111)) : _g4_s43,
    _g4_s45 = (100u + sizeof(_g4_t_v112)) > _g4_s44 ? (100u + sizeof(_g4_t_v112)) : _g4_s44,
    _g4_s46 = (104u + sizeof(_g4_t_v113)) > _g4_s45 ? (104u + sizeof(_g4_t_v113)) : _g4_s45,
    _g4_s47 = (108u + sizeof(_g4_t_v114)) > _g4_s46 ? (108u + sizeof(_g4_t_v114)) : _g4_s46
  };
  alignas(16) uint8_t _g4_sf[_g4_s47];
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 4u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 8u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 12u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 16u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 16u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 20u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 20u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 24u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 24u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 28u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 28u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 32u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 32u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 36u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 36u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 40u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 40u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 44u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 44u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 48u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 48u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 52u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 52u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 56u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 56u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 60u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 60u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 64u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 64u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 68u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 68u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 72u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 72u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 76u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 76u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 80u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 80u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 84u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 88u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 88u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 92u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 96u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 96u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 100u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 100u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 104u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 108u);

  v114[6] = (uint32_t)(uintptr_t)(&a1);
  v3 = a1;
  v79 = a1;
  v71 = a3;
  v75 = **a2;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (int *)(*(int (**)(uint32_t, int, int, int, int, int, int, hkpRigidBody::Self *, int, uint32_t *, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                *(uint32_t *)(*(uint32_t *)address + 44),
                148,
                v68,
                v69,
                v70,
                v71,
                v73,
                v75,
                v77,
                v79,
                v81,
                v83,
                v85,
                v87,
                v89,
                v91,
                v93,
                v95,
                v97,
                v99,
                v101,
                v103,
                v105,
                v106,
                v108,
                v109,
                v111,
                v113,
                v114[0],
                v114[1],
                v114[2],
                v114[3],
                v114[4],
                v114[5]);
  v112 = v5;
  hkpVehicleInstance::Construct((hkpVehicleInstance::Self *)v5, v76);
  v5[2] = v3[2];
  v5[3] = v3[3];
  v5[4] = v3[4];
  hkStringPtr::opAssign((hkStringPtr::Self *)(v5 + 5), (const hkStringPtr::Self *)(v3 + 5));
  v5[6] = v3[6];
  v5[7] = v3[7];
  v5[8] = v3[8];
  v5[9] = v3[9];
  v5[10] = v3[10];
  v5[11] = v3[11];
  v5[12] = v3[12];
  v5[13] = v3[13];
  v5[14] = v3[14];
  v5[15] = v3[15];
  v5[16] = v3[16];
  v5[17] = v3[17];
  v5[18] = v3[18];
  v6 = v5[20];
  v7 = v3[20];
  v78 = v7;
  if ( v7 <= v6 )
    v6 = v3[20];
  v74 = v6;
  v8 = v5[21] & 0x3FFFFFFF;
  if ( v7 > v8 )
  {
    v9 = 2 * v8;
    savedregs = 224;
    if ( v9 < v7 )
      v9 = v7;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)&v113,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      v5 + 19,
      v9,
      savedregs);
  }
  v10 = *(uint32_t **)(v80 + 76);
  v11 = (uint32_t *)v5[19];
  if ( v74 > 0 )
  {
    v82 = v11 + 4;
    v90 = v11 + 44;
    v12 = 0;
    v100 = v10 + 4;
    v13 = v10 + 44;
    v104 = v11 + 20;
    v92 = v10 + 20;
    v102 = v11 + 24;
    v88 = v10 + 24;
    v98 = v11 + 32;
    v86 = v10 + 32;
    v96 = v11 + 36;
    v84 = v10 + 36;
    v94 = v11 + 40;
    v14 = v10 + 40;
    do
    {
      *v11 = *v10;
      v11[1] = v10[1];
      v11[2] = v10[2];
      v11[3] = v10[3];
      v82[v12] = v100[v12];
      v82[v12 + 1] = v100[v12 + 1];
      v82[v12 + 2] = v100[v12 + 2];
      v82[v12 + 3] = v100[v12 + 3];
      v11[8] = v10[8];
      v11[9] = v10[9];
      v11[10] = v10[10];
      v11[11] = v10[11];
      v11[12] = v10[12];
      v11[13] = v10[13];
      v11[14] = v10[14];
      v11[15] = v10[15];
      v11[16] = v10[16];
      v11[17] = v10[17];
      v104[v12] = v92[v12];
      v104[v12 + 1] = v92[v12 + 1];
      v104[v12 + 2] = v92[v12 + 2];
      v104[v12 + 3] = v92[v12 + 3];
      v102[v12] = v88[v12];
      v102[v12 + 1] = v88[v12 + 1];
      v102[v12 + 2] = v88[v12 + 2];
      v102[v12 + 3] = v88[v12 + 3];
      v11[28] = v10[28];
      v98[v12] = v86[v12];
      v98[v12 + 1] = v86[v12 + 1];
      v98[v12 + 2] = v86[v12 + 2];
      v98[v12 + 3] = v86[v12 + 3];
      v96[v12] = v84[v12];
      v96[v12 + 1] = v84[v12 + 1];
      v96[v12 + 2] = v84[v12 + 2];
      v96[v12 + 3] = v84[v12 + 3];
      v94[v12] = v14[v12];
      v94[v12 + 1] = v14[v12 + 1];
      v94[v12 + 2] = v14[v12 + 2];
      v94[v12 + 3] = v14[v12 + 3];
      v90[v12] = v13[v12];
      v90[v12 + 1] = v13[v12 + 1];
      v90[v12 + 2] = v13[v12 + 2];
      v90[v12 + 3] = v13[v12 + 3];
      v11[48] = v10[48];
      v12 += 56;
      v15 = v10[49];
      v10 += 56;
      v11[49] = v15;
      v11 += 56;
      *(v11 - 6) = *(v10 - 6);
      *(v11 - 5) = *(v10 - 5);
      *(v11 - 4) = *(v10 - 4);
      *(v11 - 3) = *(v10 - 3);
      *(v11 - 2) = *(v10 - 2);
    }
    while ( v12 != 56 * v74 );
    v10 = *(uint32_t **)(v80 + 76);
    v11 = (uint32_t *)v112[19];
  }
  if ( v78 - v74 > 0 )
  {
    v16 = 0;
    v17 = &v10[56 * v74];
    do
    {
      v18 = &v17[v16];
      v19 = &v11[56 * v74 + v16];
      v16 += 56;
      std::memcpy(v19, v18, 224);
    }
    while ( v16 != 56 * (v78 - v74) );
  }
  v112[20] = v78;
  v112[22] = *(uint32_t *)(v80 + 88);
  v20 = v112[25];
  v21 = *(uint32_t *)(v80 + 96);
  if ( (v20 & 0x3FFFFFFF) >= v21 )
  {
    v22 = v112[23];
  }
  else
  {
    if ( v20 >= 0 )
    {
      (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v112[23],
        v20 & 0x3FFFFFFF);
      v21 = *(uint32_t *)(v80 + 96);
    }
    v114[0] = v21;
    v22 = (*(int (**)(uint32_t *, uint32_t *))(hkContainerHeapAllocator::s_alloc + 16))(
            (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
            v114);
    v112[25] = v114[0];
    v112[23] = v22;
    v21 = *(uint32_t *)(v80 + 96);
  }
  v23 = 0;
  v112[24] = v21;
  v24 = *(uint32_t *)(v80 + 92);
  if ( v21 > 0 )
  {
    do
    {
      *(uint8_t *)(v22 + v23) = *(uint8_t *)(v24 + v23);
      ++v23;
    }
    while ( v23 != v21 );
  }
  v112[26] = *(uint32_t *)(v80 + 104);
  *((uint8_t *)v112 + 108) = *(uint8_t *)(v80 + 108);
  v25 = v112[34];
  v112[28] = *(uint32_t *)(v80 + 112);
  v112[29] = *(uint32_t *)(v80 + 116);
  v112[30] = *(uint32_t *)(v80 + 120);
  v112[31] = *(uint32_t *)(v80 + 124);
  v26 = *(uint32_t *)(v80 + 132);
  if ( (v25 & 0x3FFFFFFF) >= v26 )
  {
    v28 = *(uint32_t *)(v80 + 132);
    v110 = v112[32];
  }
  else
  {
    if ( v25 >= 0 )
    {
      (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
        (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
        v112[32],
        4 * v25);
      v26 = *(uint32_t *)(v80 + 132);
    }
    v114[0] = 4 * v26;
    v110 = (*(int (**)(uint32_t *, uint32_t *))(hkContainerHeapAllocator::s_alloc + 16))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v114);
    v27 = v114[0];
    v112[32] = v110;
    v112[34] = v27 / 4;
    v28 = *(uint32_t *)(v80 + 132);
  }
  v112[33] = v28;
  v29 = *(uint32_t *)(v80 + 128);
  if ( (int)v28 > 0 )
  {
    if ( (v110 >= v29 + 16 || v29 >= v110 + 16) && v28 > 0xB )
    {
      v30 = 0;
      v31 = 0;
      v107 = 4 * (v28 >> 2);
      do
      {
        ++v31;
        v32 = _mm_loadh_ps((const double *)(v29 + v30 + 8));
        _mm_storel_ps((double *)(v110 + v30), v32);
        _mm_storeh_ps((double *)(v110 + v30 + 8), v32);
        v30 += 16;
      }
      while ( v31 < v28 >> 2 );
      if ( v28 != v107 )
      {
        *(uint32_t *)(v110 + 16 * (v28 >> 2)) = *(uint32_t *)(v29 + 16 * (v28 >> 2));
        if ( v107 + 1 < (int)v28 )
        {
          *(uint32_t *)(v110 + 4 * (v107 + 1)) = *(uint32_t *)(v29 + 4 * (v107 + 1));
          if ( v107 + 2 < (int)v28 )
            *(uint32_t *)(v110 + 4 * (v107 + 2)) = *(uint32_t *)(v29 + 4 * (v107 + 2));
        }
      }
    }
    else
    {
      for ( i = 0; i != v28; ++i )
        *(uint32_t *)(v110 + 4 * i) = *(uint32_t *)(v29 + 4 * i);
    }
  }
  *((uint8_t *)v112 + 140) = *(uint8_t *)(v80 + 140);
  *((uint8_t *)v112 + 141) = *(uint8_t *)(v80 + 141);
  *((uint8_t *)v112 + 142) = *(uint8_t *)(v80 + 142);
  v33 = *(uint32_t *)(v80 + 144);
  v112[6] = (int)(uintptr_t)(v76);
  v112[36] = v33;
  v112[2] = 0;
  v112[3] = 0;
  v34 = (*(int (**)(uint32_t, hkpRigidBody::Self *, int))(**(uint32_t **)(v80 + 60) + 36))(
          *(uint32_t *)(v80 + 60),
          v76,
          v72);
  v112[15] = v34;
  *(uint8_t *)(v34 + 8) = 1;
  v112[18] = (*(int (**)(uint32_t, int *))(**(uint32_t **)(v80 + 72) + 24))(*(uint32_t *)(v80 + 72), v112);
  v35 = (*(int (**)(uint32_t))(**(uint32_t **)(v80 + 88) + 20))(*(uint32_t *)(v80 + 88));
  v36 = v112[7];
  v112[22] = v35;
  if ( *(uint16_t *)(v36 + 6) != 0 )
  {
    do
    {
      v66 = *(uint32_t *)(v36 + 4);
      HIWORD(v65) = HIWORD(v66);
      LOWORD(v65) = 0;
    }
    while ( v66 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v36 + 4),
                     v66,
                     v65 | (uint16_t)(v66 + 1)) );
  }
  v37 = v112[8];
  if ( *(uint16_t *)(v37 + 6) != 0 )
  {
    do
    {
      v64 = *(uint32_t *)(v37 + 4);
      HIWORD(v63) = HIWORD(v64);
      LOWORD(v63) = 0;
    }
    while ( v64 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v37 + 4),
                     v64,
                     v63 | (uint16_t)(v64 + 1)) );
  }
  v38 = v112[9];
  if ( *(uint16_t *)(v38 + 6) != 0 )
  {
    do
    {
      v62 = *(uint32_t *)(v38 + 4);
      HIWORD(v61) = HIWORD(v62);
      LOWORD(v61) = 0;
    }
    while ( v62 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v38 + 4),
                     v62,
                     v61 | (uint16_t)(v62 + 1)) );
  }
  v39 = v112[10];
  if ( *(uint16_t *)(v39 + 6) != 0 )
  {
    do
    {
      v60 = *(uint32_t *)(v39 + 4);
      HIWORD(v59) = HIWORD(v60);
      LOWORD(v59) = 0;
    }
    while ( v60 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v39 + 4),
                     v60,
                     v59 | (uint16_t)(v60 + 1)) );
  }
  v40 = v112[11];
  if ( *(uint16_t *)(v40 + 6) != 0 )
  {
    do
    {
      v58 = *(uint32_t *)(v40 + 4);
      HIWORD(v57) = HIWORD(v58);
      LOWORD(v57) = 0;
    }
    while ( v58 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v40 + 4),
                     v58,
                     v57 | (uint16_t)(v58 + 1)) );
  }
  v41 = v112[12];
  if ( *(uint16_t *)(v41 + 6) != 0 )
  {
    do
    {
      v56 = *(uint32_t *)(v41 + 4);
      HIWORD(v55) = HIWORD(v56);
      LOWORD(v55) = 0;
    }
    while ( v56 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v41 + 4),
                     v56,
                     v55 | (uint16_t)(v56 + 1)) );
  }
  v42 = v112[13];
  if ( *(uint16_t *)(v42 + 6) != 0 )
  {
    do
    {
      v54 = *(uint32_t *)(v42 + 4);
      HIWORD(v53) = HIWORD(v54);
      LOWORD(v53) = 0;
    }
    while ( v54 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v42 + 4),
                     v54,
                     v53 | (uint16_t)(v54 + 1)) );
  }
  v43 = v112[14];
  if ( *(uint16_t *)(v43 + 6) != 0 )
  {
    do
    {
      v52 = *(uint32_t *)(v43 + 4);
      HIWORD(v51) = HIWORD(v52);
      LOWORD(v51) = 0;
    }
    while ( v52 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v43 + 4),
                     v52,
                     v51 | (uint16_t)(v52 + 1)) );
  }
  v44 = v112[17];
  if ( *(uint16_t *)(v44 + 6) != 0 )
  {
    do
    {
      v50 = *(uint32_t *)(v44 + 4);
      HIWORD(v49) = HIWORD(v50);
      LOWORD(v49) = 0;
    }
    while ( v50 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v44 + 4),
                     v50,
                     v49 | (uint16_t)(v50 + 1)) );
  }
  if ( *(uint32_t *)(v80 + 64) == 0 )
    return v112;
  v45 = v112[16];
  if ( *(uint16_t *)(v45 + 6) == 0 )
    return v112;
  do
  {
    v48 = *(uint32_t *)(v45 + 4);
    HIWORD(v47) = HIWORD(v48);
    LOWORD(v47) = 0;
  }
  while ( v48 != __sync_val_compare_and_swap(
                   (volatile int32_t *)(v45 + 4),
                   v48,
                   v47 | (uint16_t)(v48 + 1)) );
  return v112;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::setChassis  (binary VA: 0x185eac0)
// Original: hkpVehicleInstance::setChassis
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpVehicleInstance::setChassis(hkpWorld::Self **self, hkpRigidBody::Self *a2)
{
  return hkpUnaryAction::setEntity(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::WheelInfo::init  (binary VA: 0x185eaf0)
// Original: hkpVehicleInstance::WheelInfo::init
// ----------------------------------------------------------------------------
hkpVehicleInstance::WheelInfo::Self * hkpVehicleInstance::WheelInfo::init(hkpVehicleInstance::WheelInfo::Self *self)
{
  *((uint32_t *)self + 7) = 1065353216;
  *((uint32_t *)self + 8) = 0;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = 1065353216;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = -1;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 44) = 0;
  *((uint32_t *)self + 33) = 0;
  *((uint32_t *)self + 34) = 0;
  *((uint32_t *)self + 45) = 0;
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 46) = 0;
  *((uint32_t *)self + 37) = 0;
  *((uint32_t *)self + 47) = 1065353216;
  *((uint32_t *)self + 38) = 0;
  *((uint32_t *)self + 39) = 0;
  *((uint32_t *)self + 40) = 0;
  *((uint32_t *)self + 41) = 0;
  *((uint32_t *)self + 42) = 0;
  *((uint32_t *)self + 43) = 0;
  *((uint32_t *)self + 36) = 1065353216;
  *((uint32_t *)self + 48) = 0;
  *((uint32_t *)self + 49) = 0;
  *((uint32_t *)self + 50) = 0;
  *((uint32_t *)self + 51) = 0;
  *((uint32_t *)self + 52) = 0;
  *((uint32_t *)self + 53) = 0;
  *((uint32_t *)self + 54) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::init  (binary VA: 0x185ec70)
// Original: hkpVehicleInstance::init
// ----------------------------------------------------------------------------
int hkpVehicleInstance::init(hkpVehicleInstance::Self *self)
{
  hkpVehicleInstance::Self *v1;
  int v2;
  float v3; // xmm4_4
  float v4; // xmm6_4
  float v5; // xmm5_4
  int v6;
  int v7;
  int v8;
  int v9;
  float v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  hkpVehicleDefaultSimulation::Self *v21;
  int address;
  hkpVehicleDefaultSimulation::Self *v24;
  typedef hkpRigidBody::Self *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_Mass;
  typedef int _g4_t_v35;
  typedef float _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef float _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef float _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef hkpVehicleInstance::Self **_g4_t_v50;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v25)) > _g4_s0 ? (4u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v26)) > _g4_s1 ? (12u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v27)) > _g4_s2 ? (16u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v28)) > _g4_s3 ? (20u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v29)) > _g4_s4 ? (24u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v30)) > _g4_s5 ? (28u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v31)) > _g4_s6 ? (32u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v32)) > _g4_s7 ? (36u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v33)) > _g4_s8 ? (40u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_Mass)) > _g4_s9 ? (44u + sizeof(_g4_t_Mass)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v35)) > _g4_s10 ? (48u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v36)) > _g4_s11 ? (52u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v37)) > _g4_s12 ? (56u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v38)) > _g4_s13 ? (60u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v39)) > _g4_s14 ? (64u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v40)) > _g4_s15 ? (68u + sizeof(_g4_t_v40)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v41)) > _g4_s16 ? (72u + sizeof(_g4_t_v41)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v42)) > _g4_s17 ? (76u + sizeof(_g4_t_v42)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v43)) > _g4_s18 ? (80u + sizeof(_g4_t_v43)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v44)) > _g4_s19 ? (84u + sizeof(_g4_t_v44)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v45)) > _g4_s20 ? (88u + sizeof(_g4_t_v45)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v46)) > _g4_s21 ? (92u + sizeof(_g4_t_v46)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v47)) > _g4_s22 ? (96u + sizeof(_g4_t_v47)) : _g4_s22,
    _g4_s24 = (100u + sizeof(_g4_t_v48)) > _g4_s23 ? (100u + sizeof(_g4_t_v48)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v49)) > _g4_s24 ? (104u + sizeof(_g4_t_v49)) : _g4_s24,
    _g4_s26 = (108u + sizeof(_g4_t_v50)) > _g4_s25 ? (108u + sizeof(_g4_t_v50)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_Mass &Mass = *reinterpret_cast<_g4_t_Mass *>(_g4_sf + 44u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 48u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 52u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 56u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 60u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 68u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 72u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 76u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 80u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 84u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 88u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 92u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 96u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 100u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 104u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 108u);

  v50 = &self;
  v1 = self;
  v2 = *((uint32_t *)self + 7);
  if ( *(uint8_t *)(v2 + 192) == 0 )
  {
    G4_VCALL<void>(v2, 20, *((uint32_t *)self + 13) + 8, *((uint32_t *)self + 6));
    v2 = *((uint32_t *)v1 + 7);
  }
  v3 = *(float *)(v2 + 116);
  v4 = *(float *)(v2 + 120);
  v5 = *(float *)(v2 + 124);
  v31 = (float)((float)(fabs(*(float *)(v2 + 48)) * v3) + (float)(fabs(*(float *)(v2 + 64)) * v4))
      + (float)(fabs(*(float *)(v2 + 80)) * v5);
  v32 = (float)((float)(fabs(*(float *)(v2 + 52)) * v3) + (float)(fabs(*(float *)(v2 + 68)) * v4))
      + (float)(fabs(*(float *)(v2 + 84)) * v5);
  v33 = (float)((float)(fabs(*(float *)(v2 + 56)) * v3) + (float)(fabs(*(float *)(v2 + 72)) * v4))
      + (float)(fabs(*(float *)(v2 + 88)) * v5);
  Mass = hkpMotion::getMass((hkpMotion::Self *)(*((uint32_t *)v1 + 6) + 224));
  v25 = *((hkpRigidBody::Self **)v1 + 6);
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v36 = v31 * Mass;
  v47 = 0;
  v41 = v32 * Mass;
  v46 = v33 * Mass;
  hkpRigidBody::setInertiaLocal(v25, (const hkMatrix3f::Self *)&v36);
  v6 = *((uint32_t *)v1 + 7);
  v7 = *((uint32_t *)v1 + 21) & 0x3FFFFFFF;
  v8 = *(char *)(v6 + 32);
  if ( v8 <= v7 )
  {
    *((uint32_t *)v1 + 20) = v8;
    if ( v8 <= 0 )
      goto LABEL_10;
  }
  else
  {
    v9 = 2 * v7;
    if ( v9 < v8 )
      v9 = *(char *)(v6 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)&v35,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v1 + 19,
      v9,
      224);
    *((uint32_t *)v1 + 20) = v8;
  }
  v10 = 0.0;
  v11 = 0;
  do
  {
    Mass = v10;
    hkpVehicleInstance::WheelInfo::init((hkpVehicleInstance::WheelInfo::Self *)(*((uint32_t *)v1 + 19) + LODWORD(v10)));
    ++v11;
    LODWORD(v10) = LODWORD(Mass) + 224;
  }
  while ( *((uint32_t *)v1 + 20) > v11 );
  v6 = *((uint32_t *)v1 + 7);
LABEL_10:
  v12 = *(char *)(v6 + 32);
  v13 = *((uint32_t *)v1 + 25) & 0x3FFFFFFF;
  if ( v12 <= v13 )
  {
    *((uint32_t *)v1 + 24) = v12;
    if ( v12 <= 0 )
      goto LABEL_17;
  }
  else
  {
    v14 = 2 * v13;
    if ( v14 < v12 )
      v14 = *(char *)(v6 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)&v35,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v1 + 23,
      v14,
      1);
    *((uint32_t *)v1 + 24) = v12;
  }
  v15 = 0;
  do
    *(uint8_t *)(*((uint32_t *)v1 + 23) + v15++) = 0;
  while ( *((uint32_t *)v1 + 24) > v15 );
  v6 = *((uint32_t *)v1 + 7);
LABEL_17:
  *((uint32_t *)v1 + 26) = 0;
  *((uint32_t *)v1 + 30) = 0;
  *((uint32_t *)v1 + 31) = 0;
  v16 = *(char *)(v6 + 32);
  v17 = *((uint32_t *)v1 + 34) & 0x3FFFFFFF;
  if ( v16 <= v17 )
  {
    *((uint32_t *)v1 + 33) = v16;
    if ( v16 <= 0 )
      goto LABEL_23;
  }
  else
  {
    v18 = 2 * v17;
    if ( v18 < v16 )
      v18 = v16;
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)&v35,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v1 + 32,
      v18,
      4);
    *((uint32_t *)v1 + 33) = v16;
  }
  v19 = 0;
  do
    *(uint32_t *)(*((uint32_t *)v1 + 32) + 4 * v19++) = 0;
  while ( *((uint32_t *)v1 + 33) > v19 );
LABEL_23:
  v20 = *((uint32_t *)v1 + 15);
  *((uint32_t *)v1 + 28) = 0;
  *((uint32_t *)v1 + 29) = 0;
  *((uint8_t *)v1 + 140) = 0;
  *((uint8_t *)v1 + 141) = 0;
  *((uint8_t *)v1 + 142) = 0;
  *((uint32_t *)v1 + 36) = 0;
  G4_VCALL<void>(v20, 20, v1, v26, v27, v28, v29, v30, COERCE_FLOAT(LODWORD(v31)), COERCE_FLOAT(LODWORD(v32)), COERCE_FLOAT(LODWORD(v33)), COERCE_FLOAT(LODWORD(Mass)), v35, COERCE_FLOAT(LODWORD(v36)), v37, v38, v39, v40, COERCE_FLOAT(LODWORD(v41)), v42, v43, v44, v45, COERCE_FLOAT(LODWORD(v46)), v47, v48, v49);
  *(uint8_t *)(*((uint32_t *)v1 + 15) + 8) = 1;
  v21 = *((hkpVehicleDefaultSimulation::Self **)v1 + 18);
  if ( v21 == nullptr )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v24 = (hkpVehicleDefaultSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                           *(uint32_t *)(*(uint32_t *)address + 44),
                                           84);
    hkpVehicleDefaultSimulation::Construct(v24);
    *((uint32_t *)v1 + 18) = (uint32_t)(uintptr_t)(v24);
    v21 = v24;
  }
  return G4_VCALL<int>(v21, 20, v1);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateBeforeCollisionDetection  (binary VA: 0x185f030)
// Original: hkpVehicleInstance::updateBeforeCollisionDetection
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateBeforeCollisionDetection(hkpVehicleInstance::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_185f030)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateWheels  (binary VA: 0x185f1c0)
// Original: hkpVehicleInstance::updateWheels
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateWheels(uint32_t *a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_185f1c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateDriverInput  (binary VA: 0x185f4d0)
// Original: hkpVehicleInstance::updateDriverInput
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateDriverInput(int a1, int a2, int a3)
{
  int result;

  *(uint8_t *)(a3 + 13) = *(uint8_t *)(a1 + 108);
  (*(void (**)(uint32_t, int, int, uint32_t, int))(**(uint32_t **)(a1 + 32) + 20))(
    *(uint32_t *)(a1 + 32),
    a2,
    a1,
    *(uint32_t *)(a1 + 88),
    a3);
  result = *(uint8_t *)(a3 + 13);
  *(uint8_t *)(a1 + 108) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateSteering  (binary VA: 0x185f520)
// Original: hkpVehicleInstance::updateSteering
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateSteering(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_185f520)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateTransmission  (binary VA: 0x185f6d0)
// Original: hkpVehicleInstance::updateTransmission
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateTransmission(int a1, int a2, int a3)
{
  int result;

  *(uint8_t *)(a3 + 12) = *(uint8_t *)(*(uint32_t *)(a1 + 28) + 32);
  *(uint8_t *)(a3 + 13) = *(uint8_t *)(a1 + 140);
  *(uint8_t *)(a3 + 14) = *(uint8_t *)(a1 + 141);
  *(uint8_t *)(a3 + 15) = *(uint8_t *)(a1 + 142);
  *(uint32_t *)(a3 + 16) = *(uint32_t *)(a1 + 144);
  (*(void (**)(uint32_t, int, int, int))(**(uint32_t **)(a1 + 44) + 20))(*(uint32_t *)(a1 + 44), a2, a1, a3);
  *(uint8_t *)(a1 + 140) = *(uint8_t *)(a3 + 13);
  *(uint8_t *)(a1 + 141) = *(uint8_t *)(a3 + 14);
  result = *(uint8_t *)(a3 + 15);
  *(uint8_t *)(a1 + 142) = result;
  *(uint32_t *)(a1 + 144) = *(uint32_t *)(a3 + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateEngine  (binary VA: 0x185f770)
// Original: hkpVehicleInstance::updateEngine
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateEngine(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185f770)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateBrake  (binary VA: 0x185f7e0)
// Original: hkpVehicleInstance::updateBrake
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateBrake(int a1, int a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185f7e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateSuspension  (binary VA: 0x185f930)
// Original: hkpVehicleInstance::updateSuspension
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateSuspension(int a1, int a2, int a3, uint32_t *a4)
{
  return (*(int (**)(uint32_t, int, int, int, uint32_t))(**(uint32_t **)(a1 + 52) + 20))(
           *(uint32_t *)(a1 + 52),
           a2,
           a1,
           a3,
           *a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateAerodynamics  (binary VA: 0x185f970)
// Original: hkpVehicleInstance::updateAerodynamics
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateAerodynamics(int a1, int a2, int a3)
{
  return (*(int (**)(uint32_t, int, int, int))(**(uint32_t **)(a1 + 56) + 20))(*(uint32_t *)(a1 + 56), a2, a1, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::updateComponents  (binary VA: 0x185f9b0)
// Original: hkpVehicleInstance::updateComponents
// ----------------------------------------------------------------------------
int hkpVehicleInstance::updateComponents(uint32_t *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185f9b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::simulateVehicle  (binary VA: 0x185fce0)
// Original: hkpVehicleInstance::simulateVehicle
// ----------------------------------------------------------------------------
int hkpVehicleInstance::simulateVehicle(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_185fce0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::stepVehicleUsingWheelCollideOutput  (binary VA: 0x185fd90)
// Original: hkpVehicleInstance::stepVehicleUsingWheelCollideOutput
// ----------------------------------------------------------------------------
int hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(uint32_t *a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_185fd90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::stepVehicle  (binary VA: 0x185ff20)
// Original: hkpVehicleInstance::stepVehicle
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpVehicleInstance::stepVehicle(hkpVehicleInstance::Self *a1, int a2)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_185ff20)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::applyAction  (binary VA: 0x1860030)
// Original: hkpVehicleInstance::applyAction
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpVehicleInstance::applyAction(hkpVehicleInstance::Self *a1, int a2)
{
  return hkpVehicleInstance::stepVehicle(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSimulation::staticClass  (binary VA: 0x1860060)
// Original: hkpVehicleSimulation::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleSimulation::staticClass()
{
  return &hkpVehicleSimulationClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleAerodynamics::Destroy  (binary VA: 0x1860110)
// Original: hkpVehicleAerodynamics::~hkpVehicleAerodynamics
// ----------------------------------------------------------------------------
void hkpVehicleAerodynamics::Destroy(hkpVehicleAerodynamics::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleAerodynamics::Destroy_ea1860170  (binary VA: 0x1860170)
// Original: hkpVehicleAerodynamics::~hkpVehicleAerodynamics
// ----------------------------------------------------------------------------
void hkpVehicleAerodynamics::Destroy_ea1860170(hkpVehicleAerodynamics::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::staticClass  (binary VA: 0x18601d0)
// Original: hkpVehicleDefaultAerodynamics::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultAerodynamics::staticClass()
{
  return &hkpVehicleDefaultAerodynamicsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleVelocityDamper::Destroy  (binary VA: 0x18602c0)
// Original: hkpVehicleVelocityDamper::~hkpVehicleVelocityDamper
// ----------------------------------------------------------------------------
void hkpVehicleVelocityDamper::Destroy(hkpVehicleVelocityDamper::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleVelocityDamper::Destroy_ea1860320  (binary VA: 0x1860320)
// Original: hkpVehicleVelocityDamper::~hkpVehicleVelocityDamper
// ----------------------------------------------------------------------------
void hkpVehicleVelocityDamper::Destroy_ea1860320(hkpVehicleVelocityDamper::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultVelocityDamper::staticClass  (binary VA: 0x1860380)
// Original: hkpVehicleDefaultVelocityDamper::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultVelocityDamper::staticClass()
{
  return &hkpVehicleDefaultVelocityDamperClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSimulation::addToWorld  (binary VA: 0x1860470)
// Original: hkpVehicleSimulation::addToWorld
// ----------------------------------------------------------------------------
void hkpVehicleSimulation::addToWorld()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSimulation::removeFromWorld  (binary VA: 0x1860480)
// Original: hkpVehicleSimulation::removeFromWorld
// ----------------------------------------------------------------------------
void hkpVehicleSimulation::removeFromWorld()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSimulation::Destroy  (binary VA: 0x1860490)
// Original: hkpVehicleSimulation::~hkpVehicleSimulation
// ----------------------------------------------------------------------------
void hkpVehicleSimulation::Destroy(hkpVehicleSimulation::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSimulation::Destroy_ea1860520  (binary VA: 0x1860520)
// Original: hkpVehicleSimulation::~hkpVehicleSimulation
// ----------------------------------------------------------------------------
void hkpVehicleSimulation::Destroy_ea1860520(hkpVehicleSimulation::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::WheelData::staticClass  (binary VA: 0x18605f0)
// Original: hkpVehiclePerWheelSimulation::WheelData::staticClass
// ----------------------------------------------------------------------------
void * hkpVehiclePerWheelSimulation::WheelData::staticClass()
{
  return &hkpVehiclePerWheelSimulationWheelDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::staticClass  (binary VA: 0x1860610)
// Original: hkpVehiclePerWheelSimulation::staticClass
// ----------------------------------------------------------------------------
void * hkpVehiclePerWheelSimulation::staticClass()
{
  return &hkpVehiclePerWheelSimulationClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::init  (binary VA: 0x18607b0)
// Original: hkpVehicleDefaultSimulation::init
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::init(hkpVehicleDefaultSimulation::Self *self, hkpVehicleInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18607b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::Destroy  (binary VA: 0x1860bb0)
// Original: hkpVehicleDefaultSimulation::~hkpVehicleDefaultSimulation
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSimulation::Destroy(hkpVehicleDefaultSimulation::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett

  v1 = *((uint32_t *)self + 20);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4748);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  *((uint32_t *)self + 20) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::Destroy_ea1860c30  (binary VA: 0x1860c30)
// Original: hkpVehicleDefaultSimulation::~hkpVehicleDefaultSimulation
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSimulation::Destroy_ea1860c30(hkpVehicleDefaultSimulation::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett
  int v6;
  int v7;

  v1 = *((uint32_t *)self + 20);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4748);
  if ( v1 != 0 && *(uint16_t *)(v1 + 6) != 0 )
  {
    do
    {
      v3 = *(uint32_t *)(v1 + 4);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
      v4 = v2 | (uint16_t)(v3 - 1);
      v5 = v3;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
    if ( (uint16_t)v4 == 0 )
      G4_VCALL<void>(v1, 16);
  }
  *((uint32_t *)self + 20) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v6 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v7 = 84;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v7 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v6, 12, self, v7);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::Construct  (binary VA: 0x1860cf0)
// Original: hkpVehicleDefaultSimulation::hkpVehicleDefaultSimulation
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSimulation::Construct(hkpVehicleDefaultSimulation::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4748);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::clone  (binary VA: 0x1860d80)
// Original: hkpVehicleDefaultSimulation::clone
// ----------------------------------------------------------------------------
hkpVehicleDefaultSimulation::Self * hkpVehicleDefaultSimulation::clone(hkpVehicleDefaultSimulation::Self *self)
{
  int address;
  hkpVehicleDefaultSimulation::Self *v2;
  int v3;
  int v4;
  int32_t v5; // kr00_4
  int v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett
  hkpVehicleDefaultSimulation::Self *v12;
  hkpVehicleDefaultSimulation::Self *v13;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpVehicleDefaultSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                        *(uint32_t *)(*(uint32_t *)address + 44),
                                        84);
  hkpVehicleDefaultSimulation::Construct(v2);
  v3 = *((uint32_t *)self + 20);
  if ( v3 != 0 && *(uint16_t *)(v3 + 6) != 0 )
  {
    v12 = v2;
    do
    {
      v5 = *(uint32_t *)(v3 + 4);
      HIWORD(v4) = HIWORD(v5);
      LOWORD(v4) = 0;
    }
    while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v5, v4 | (uint16_t)(v5 + 1)) );
    v2 = v12;
  }
  v6 = *((uint32_t *)v2 + 20);
  if ( v6 != 0 && *(uint16_t *)(v6 + 6) != 0 )
  {
    v13 = v2;
    do
    {
      v8 = *(uint32_t *)(v6 + 4);
      HIWORD(v7) = HIWORD(v8);
      LOWORD(v7) = 0;
      v9 = v7 | (uint16_t)(v8 - 1);
      v10 = v8;
    }
    while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
    v2 = v13;
    if ( (uint16_t)v9 == 0 )
      G4_VCALL<void>(v6, 16);
  }
  *((uint32_t *)v2 + 20) = *((uint32_t *)self + 20);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::handleFixedGroundAccum  (binary VA: 0x1860e50)
// Original: hkpVehicleDefaultSimulation::handleFixedGroundAccum
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::handleFixedGroundAccum(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1860e50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::getAxleParamsFromWheel  (binary VA: 0x1860f40)
// Original: hkpVehicleDefaultSimulation::getAxleParamsFromWheel
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::getAxleParamsFromWheel(int a1, uint32_t *a2, int a3, float a4, float a5, float a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1860f40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5), COERCE_UNSIGNED_INT(a6), (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::prepareAxleParams  (binary VA: 0x1861310)
// Original: hkpVehicleDefaultSimulation::prepareAxleParams
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::prepareAxleParams(int a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, float *a8, int a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1861310)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::prepareChassisParams  (binary VA: 0x1861f40)
// Original: hkpVehicleDefaultSimulation::prepareChassisParams
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpVehicleDefaultSimulation::prepareChassisParams(int a1, int a2, float *a3, int a4)
{
  return (hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1861f40)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::applyAerodynamicDrag  (binary VA: 0x1862240)
// Original: hkpVehicleDefaultSimulation::applyAerodynamicDrag
// ----------------------------------------------------------------------------
float * hkpVehicleDefaultSimulation::applyAerodynamicDrag(int a1, int a2, float *a3, float *a4, float a5)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1862240)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::applyVelocityDamping  (binary VA: 0x18624a0)
// Original: hkpVehicleDefaultSimulation::applyVelocityDamping
// ----------------------------------------------------------------------------
unsigned int * hkpVehicleDefaultSimulation::applyVelocityDamping(int a1, float a2, unsigned int *a3, float *a4)
{
  return (unsigned int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18624a0)((uint32_t)a1, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::applySuspensionForces  (binary VA: 0x1862560)
// Original: hkpVehicleDefaultSimulation::applySuspensionForces
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::applySuspensionForces(int a1, uint32_t *a2, float a3, uint32_t *a4, int a5, float *a6, uint32_t *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1862560)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators  (binary VA: 0x1862ce0)
// Original: hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators
// ----------------------------------------------------------------------------
__m128 * hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators(int a1, int a2, __m128 **a3, int a4, uint32_t *a5, uint32_t *a6)
{
  return (__m128 *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1862ce0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::applyDampingToChassisAccumulator  (binary VA: 0x1862fe0)
// Original: hkpVehicleDefaultSimulation::applyDampingToChassisAccumulator
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::applyDampingToChassisAccumulator(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1862fe0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::getExtraTorqueFactor  (binary VA: 0x1863130)
// Original: hkpVehicleDefaultSimulation::getExtraTorqueFactor
// ----------------------------------------------------------------------------
float * hkpVehicleDefaultSimulation::getExtraTorqueFactor(int a1, int a2, float a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1863130)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::applyFrictionSolver  (binary VA: 0x18631e0)
// Original: hkpVehicleDefaultSimulation::applyFrictionSolver
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::applyFrictionSolver(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t v6[4];

  v6[0] = *(uint32_t *)(a3 + 8);
  v6[1] = *(uint32_t *)(a3 + 12);
  return (int)(uintptr_t)(hkVehicleFrictionApplyVehicleFriction(v6, *(uint32_t *)(a1 + 80), a4, a5));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::calcChassisVelocities  (binary VA: 0x1863240)
// Original: hkpVehicleDefaultSimulation::calcChassisVelocities
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::calcChassisVelocities(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1863240)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::calcGroundBodyVelocities  (binary VA: 0x1863360)
// Original: hkpVehicleDefaultSimulation::calcGroundBodyVelocities
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::calcGroundBodyVelocities(int a1, int a2, float a3, int a4, uint32_t *a5, int a6, float *a7, float *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1863360)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::simulateVehicle  (binary VA: 0x18636a0)
// Original: hkpVehicleDefaultSimulation::simulateVehicle
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSimulation::simulateVehicle(int a1, hkpVehicleInstance::Self *a2, float *a3, int a4, hkpVehicleJobResults::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18636a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleTransmission::staticClass  (binary VA: 0x1863d60)
// Original: hkpVehicleTransmission::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleTransmission::staticClass()
{
  return &hkpVehicleTransmissionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleTransmission::Destroy  (binary VA: 0x1863e10)
// Original: hkpVehicleTransmission::~hkpVehicleTransmission
// ----------------------------------------------------------------------------
void hkpVehicleTransmission::Destroy(hkpVehicleTransmission::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::getCurrentRatio  (binary VA: 0x1863e30)
// Original: hkpVehicleDefaultTransmission::getCurrentRatio
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultTransmission::getCurrentRatio(int a1, int a2, int a3)
{
  float v3; // xmm0_4

  if ( *(uint8_t *)(a3 + 13) != 0 )
    v3 = -*(float *)(a1 + 24);
  else
    v3 = *(float *)(*(uint32_t *)(a1 + 28) + 4 * *(char *)(a3 + 14));
  return (float)(v3 * *(float *)(a1 + 16));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::calcTransmission  (binary VA: 0x1863e90)
// Original: hkpVehicleDefaultTransmission::calcTransmission
// ----------------------------------------------------------------------------
int hkpVehicleDefaultTransmission::calcTransmission(uint32_t *a1, int64_t a2, int a3)
{
  int v4;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef uint8_t _g4_t_v8[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v8)) > _g4_s2 ? (15u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 15u);

  (*(void (**)(uint8_t *, uint32_t *, uint32_t, int))(*a1 + 32))(v8, a1, HIDWORD(a2), a3);
  *(uint8_t *)(a3 + 13) = v8[0];
  v6 = ((long double (*)(uint32_t *, uint32_t, int))*(uint32_t *)(*a1 + 24))(a1, HIDWORD(a2), a3);
  *(float *)(a3 + 4) = v6;
  v7 = ((long double (*)(uint32_t *, uint32_t, int))*(uint32_t *)(*a1 + 28))(a1, HIDWORD(a2), a3);
  v4 = 0;
  for ( *(float *)a3 = v7; a1[11] > v4; ++v4 )
    *(float *)(*(uint32_t *)(a3 + 8) + 4 * v4) = *(float *)(a3 + 4) * *(float *)(a1[10] + 4 * v4);
  return G4_VCALL<int>(a1, 36, (int)(a2), HIDWORD(a2), a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::calcTransmissionRPM  (binary VA: 0x1863f60)
// Original: hkpVehicleDefaultTransmission::calcTransmissionRPM
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultTransmission::calcTransmissionRPM(uint32_t *a1, int a2, int a3)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1863f60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::calcMainTransmittedTorque  (binary VA: 0x1864030)
// Original: hkpVehicleDefaultTransmission::calcMainTransmittedTorque
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultTransmission::calcMainTransmittedTorque(int a1, int a2, int a3)
{
  float v4;
  float v5;

  if ( *(uint8_t *)(a3 + 15) != 0 )
    return 0.0;
  v4 = *(float *)(a2 + 112);
  v5 = ((long double (*)(int, int, int))*(uint32_t *)(*(uint32_t *)a1 + 40))(a1, a2, a3);
  return (float)(v5 * v4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::calcIsReversing  (binary VA: 0x1864090)
// Original: hkpVehicleDefaultTransmission::calcIsReversing
// ----------------------------------------------------------------------------
bool * hkpVehicleDefaultTransmission::calcIsReversing(bool *a1, int a2, int a3, int a4)
{
  bool *result;

  result = a1;
  *a1 = *(uint8_t *)(a3 + 108) != 0 && *(char *)(a4 + 14) <= 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::updateCurrentGear  (binary VA: 0x18640c0)
// Original: hkpVehicleDefaultTransmission::updateCurrentGear
// ----------------------------------------------------------------------------
int hkpVehicleDefaultTransmission::updateCurrentGear(int a1, float a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18640c0)((uint32_t)a1, COERCE_UNSIGNED_INT(a2), (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleTransmission::Destroy_ea1864160  (binary VA: 0x1864160)
// Original: hkpVehicleTransmission::~hkpVehicleTransmission
// ----------------------------------------------------------------------------
void hkpVehicleTransmission::Destroy_ea1864160(hkpVehicleTransmission::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::Destroy  (binary VA: 0x18641c0)
// Original: hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission
// ----------------------------------------------------------------------------
void hkpVehicleDefaultTransmission::Destroy(hkpVehicleDefaultTransmission::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A47C8);
  v1 = *((uint32_t *)self + 12);
  *((uint32_t *)self + 11) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 10),
      4 * v1);
  v2 = *((uint32_t *)self + 9);
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 12) = 0x80000000;
  *((uint32_t *)self + 8) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 7),
      4 * v2);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 9) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::Destroy_ea1864270  (binary VA: 0x1864270)
// Original: hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission
// ----------------------------------------------------------------------------
void hkpVehicleDefaultTransmission::Destroy_ea1864270(hkpVehicleDefaultTransmission::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A47C8);
  v1 = *((uint32_t *)self + 12);
  *((uint32_t *)self + 11) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 10),
      4 * v1);
  v2 = *((uint32_t *)self + 9);
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 12) = 0x80000000;
  *((uint32_t *)self + 8) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 7),
      4 * v2);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 9) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 52;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::Construct  (binary VA: 0x1864350)
// Original: hkpVehicleDefaultTransmission::hkpVehicleDefaultTransmission
// ----------------------------------------------------------------------------
void hkpVehicleDefaultTransmission::Construct(hkpVehicleDefaultTransmission::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A47C8);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0x80000000;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0x80000000;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio  (binary VA: 0x18643c0)
// Original: hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(hkpVehicleDefaultTransmission::Self *self, float a2, float a3, float a4)
{
  return (float)((float)(a3
                       / (float)((float)((float)((float)((float)(1.609f * *(float *)&self) / 3.6f) / a2) * 60.0)
                               / 6.2831855f))
               / a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatioKPH  (binary VA: 0x1864420)
// Original: hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatioKPH
// ----------------------------------------------------------------------------
void hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatioKPH(hkpVehicleDefaultTransmission::Self *self, int64_t a2, float a3)
{
  hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(
    (hkpVehicleDefaultTransmission::Self *)(uintptr_t)(COERCE_UNSIGNED_INT(*(float *)&self * 0.621f)),
    *(float *)&a2,
    *((float *)&a2 + 1),
    a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::staticClass  (binary VA: 0x18644c0)
// Original: hkpVehicleRayCastBatchingManager::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleRayCastBatchingManager::staticClass()
{
  return &hkpVehicleRayCastBatchingManagerClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSimulation::staticClass  (binary VA: 0x18645f0)
// Original: hkpVehicleDefaultSimulation::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultSimulation::staticClass()
{
  return &hkpVehicleDefaultSimulationClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleIntegrateJob::setRunsOnSpuOrPpu  (binary VA: 0x18646e0)
// Original: hkpVehicleIntegrateJob::setRunsOnSpuOrPpu
// ----------------------------------------------------------------------------
void hkpVehicleIntegrateJob::setRunsOnSpuOrPpu()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleJobResults::applyForcesFromStep  (binary VA: 0x18646f0)
// Original: hkpVehicleJobResults::applyForcesFromStep
// ----------------------------------------------------------------------------
int hkpVehicleJobResults::applyForcesFromStep(hkpVehicleJobResults::Self *self, const hkpVehicleInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18646f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleVelocityDamper::staticClass  (binary VA: 0x1864940)
// Original: hkpVehicleVelocityDamper::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleVelocityDamper::staticClass()
{
  return &hkpVehicleVelocityDamperClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInput::staticClass  (binary VA: 0x18649f0)
// Original: hkpVehicleDriverInput::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDriverInput::staticClass()
{
  return &hkpVehicleDriverInputClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInputStatus::staticClass  (binary VA: 0x1864a10)
// Original: hkpVehicleDriverInputStatus::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDriverInputStatus::staticClass()
{
  return &hkpVehicleDriverInputStatusClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleData::WheelComponentParams::staticClass  (binary VA: 0x1864b90)
// Original: hkpVehicleData::WheelComponentParams::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleData::WheelComponentParams::staticClass()
{
  return &hkpVehicleDataWheelComponentParamsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleData::staticClass  (binary VA: 0x1864bb0)
// Original: hkpVehicleData::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleData::staticClass()
{
  return &hkpVehicleDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleData::Destroy  (binary VA: 0x1864d50)
// Original: hkpVehicleData::~hkpVehicleData
// ----------------------------------------------------------------------------
void hkpVehicleData::Destroy(hkpVehicleData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4A08);
  v1 = *((uint32_t *)self + 40);
  *((uint32_t *)self + 39) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 38),
      v1 & 0x3FFFFFFF);
  v2 = *((uint32_t *)self + 37);
  *((uint32_t *)self + 38) = 0;
  *((uint32_t *)self + 40) = 0x80000000;
  *((uint32_t *)self + 36) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 35),
      40 * v2);
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 37) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleData::init  (binary VA: 0x1864e20)
// Original: hkpVehicleData::init
// ----------------------------------------------------------------------------
int hkpVehicleData::init(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int i;
  uint8_t *v13;
  float v15; // xmm4_4
  float v16; // xmm7_4
  float v17; // xmm5_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm6_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm4_4
  int v28;
  int v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef uint32_t _g4_t_v33[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v30)) > _g4_s0 ? (0u + sizeof(_g4_t_v30)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v31)) > _g4_s1 ? (4u + sizeof(_g4_t_v31)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v32)) > _g4_s2 ? (8u + sizeof(_g4_t_v32)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v33)) > _g4_s3 ? (12u + sizeof(_g4_t_v33)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 0u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 4u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);

  v33[3] = (uint32_t)(uintptr_t)(&a1);
  v3 = a1;
  v31 = a3;
  v4 = *(char *)(a1 + 32);
  *(uint8_t *)(a1 + 192) = 1;
  if ( (char)v4 <= 0 )
  {
    v5 = 0;
  }
  else
  {
    v30 = v3;
    v5 = 0;
    v32 = 40 * v4;
    v6 = *(uint32_t *)(v3 + 140);
    v7 = 0;
    do
    {
      v8 = *(char *)(v6 + v7 + 36);
      v7 += 40;
      if ( v8 >= v5 )
        v5 = v8 + 1;
    }
    while ( v7 != v32 );
    v3 = v30;
  }
  v9 = *(uint32_t *)(v3 + 156);
  if ( v9 < v5 )
  {
    v28 = *(uint32_t *)(v3 + 160) & 0x3FFFFFFF;
    if ( v28 < v5 )
    {
      v29 = 2 * v28;
      if ( v5 >= v29 )
        v29 = v5;
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v33,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)(v3 + 152),
        v29,
        1);
    }
    *(uint32_t *)(v3 + 156) = v5;
    v9 = v5;
  }
  v10 = 0;
  if ( v9 > 0 )
  {
    do
      *(uint8_t *)(*(uint32_t *)(v3 + 152) + v10++) = 0;
    while ( *(uint32_t *)(v3 + 156) > v10 );
  }
  v11 = 0;
  for ( i = 0; *(char *)(v3 + 32) > i; ++*v13 )
  {
    ++i;
    v13 = (uint8_t *)(*(uint32_t *)(v3 + 152) + *(char *)(*(uint32_t *)(v3 + 140) + v11 + 36));
    v11 += 40;
  }
  v15 = *(float *)(v3 + 104) / *(float *)(v3 + 116);
  v16 = *(float *)(v3 + 96) / *(float *)(v3 + 120);
  v17 = *(float *)(v3 + 100) / *(float *)(v3 + 124);
  v18 = fabs(*(float *)(v3 + 52));
  v19 = fabs(*(float *)(v3 + 68));
  v20 = *(float *)(v31 + 428);
  v21 = fabs(*(float *)(v3 + 72));
  *(float *)(v3 + 188) = v20;
  v22 = (float)((float)(v18 * v15) + (float)(v19 * v16)) + (float)(fabs(*(float *)(v3 + 84)) * v17);
  v23 = (float)(fabs(*(float *)(v3 + 56)) * v15) + (float)(v21 * v16);
  v24 = fabs(*(float *)(v3 + 88)) * v17;
  *(float *)(v3 + 180) = v22 * v20;
  v25 = (float)(v23 + v24) * v20;
  v26 = (float)(fabs(*(float *)(v3 + 48)) * v15) + (float)(fabs(*(float *)(v3 + 64)) * v16);
  v27 = *(float *)(v3 + 80);
  *(float *)(v3 + 184) = v25;
  *(float *)(v3 + 176) = (float)(v26 + (float)(fabs(v27) * v17)) * v20;
  return v31;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleData::Destroy_ea1865040  (binary VA: 0x1865040)
// Original: hkpVehicleData::~hkpVehicleData
// ----------------------------------------------------------------------------
void hkpVehicleData::Destroy_ea1865040(hkpVehicleData::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4A08);
  v1 = *((uint32_t *)self + 40);
  *((uint32_t *)self + 39) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 38),
      v1 & 0x3FFFFFFF);
  v2 = *((uint32_t *)self + 37);
  *((uint32_t *)self + 38) = 0;
  *((uint32_t *)self + 40) = 0x80000000;
  *((uint32_t *)self + 36) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 35),
      40 * v2);
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 37) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 208;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleData::Construct  (binary VA: 0x1865140)
// Original: hkpVehicleData::hkpVehicleData
// ----------------------------------------------------------------------------
void hkpVehicleData::Construct(hkpVehicleData::Self *self)
{
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4A08);
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 36) = 0;
  *((uint32_t *)self + 37) = 0x80000000;
  *((uint32_t *)self + 38) = 0;
  *((uint32_t *)self + 39) = 0;
  *((uint32_t *)self + 40) = 0x80000000;
  *((uint8_t *)self + 32) = 0;
  *((uint32_t *)self + 28) = 1092616192;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 25) = 0;
  *((uint64_t *)self + 13) = 1065353216;
  *((uint32_t *)self + 29) = 1065353216;
  *((uint32_t *)self + 30) = 1065353216;
  *(uint64_t *)((char *)self + 124) = 1065353216;
  *((uint32_t *)self + 33) = 1036831949;
  *((uint32_t *)self + 44) = 0;
  *((uint8_t *)self + 192) = 0;
  *((uint32_t *)self + 45) = 0;
  *((uint32_t *)self + 34) = 1106247680;
  *((uint32_t *)self + 46) = 0;
  *((uint32_t *)self + 47) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::getBufferSize  (binary VA: 0x1865270)
// Original: hkpVehicleRayCastBatchingManager::getBufferSize
// ----------------------------------------------------------------------------
unsigned int hkpVehicleRayCastBatchingManager::getBufferSize(int a1, int a2, int a3)
{
  int v3;
  int *v4;
  int v5;
  int v6;
  int v7;

  v3 = *(uint32_t *)(a3 + 4);
  if ( v3 <= 0 )
  {
    v7 = 0;
  }
  else
  {
    v4 = *(int **)a3;
    v5 = 0;
    do
    {
      v6 = *v4++;
      v5 += *(uint8_t *)(*(uint32_t *)(v6 + 28) + 32);
    }
    while ( v4 != (int *)(*(uint32_t *)a3 + 4 * v3) );
    v7 = 160 * v5;
  }
  return 16 * a2 + ((v3 + 15) & 0xFFFFFFF0) + v7;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::Destroy  (binary VA: 0x18652c0)
// Original: hkpVehicleRayCastBatchingManager::~hkpVehicleRayCastBatchingManager
// ----------------------------------------------------------------------------
void hkpVehicleRayCastBatchingManager::Destroy(hkpVehicleRayCastBatchingManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A54A8);
  hkpVehicleManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::Destroy_ea18652f0  (binary VA: 0x18652f0)
// Original: hkpVehicleRayCastBatchingManager::~hkpVehicleRayCastBatchingManager
// ----------------------------------------------------------------------------
void hkpVehicleRayCastBatchingManager::Destroy_ea18652f0(hkpVehicleRayCastBatchingManager::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A54A8);
  hkpVehicleManager::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer  (binary VA: 0x1865360)
// Original: hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer
// ----------------------------------------------------------------------------
int hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer(int a1, int a2, int a3, uint32_t *a4, int a5)
{
  int v5;
  int *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int result;

  v5 = *(uint32_t *)(a5 + 4);
  if ( v5 <= 0 )
  {
    v9 = 0;
  }
  else
  {
    v6 = *(int **)a5;
    v7 = 0;
    do
    {
      v8 = *v6++;
      v7 += *(uint8_t *)(*(uint32_t *)(v8 + 28) + 32);
    }
    while ( v6 != (int *)(*(uint32_t *)a5 + 4 * v5) );
    v9 = 80 * v7;
  }
  v10 = a2 + v9;
  result = a2 + v9 + v9;
  *a4 = a2;
  a4[1] = v10;
  a4[2] = result;
  a4[3] = result + ((v5 + 15) & 0xFFFFFFF0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::buildAndAddCastJobs  (binary VA: 0x18653c0)
// Original: hkpVehicleRayCastBatchingManager::buildAndAddCastJobs
// ----------------------------------------------------------------------------
int hkpVehicleRayCastBatchingManager::buildAndAddCastJobs(int a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7, uint32_t *a8)
{
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef uint32_t _g4_t_v29[4];
  typedef uint32_t _g4_t_v30[15];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v19)) > _g4_s1 ? (24u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v20)) > _g4_s2 ? (28u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v21)) > _g4_s3 ? (28u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v22)) > _g4_s4 ? (32u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v23)) > _g4_s5 ? (32u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v24)) > _g4_s6 ? (36u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v25)) > _g4_s7 ? (40u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v26)) > _g4_s8 ? (40u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v27)) > _g4_s9 ? (44u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v28)) > _g4_s10 ? (44u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v29)) > _g4_s11 ? (48u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v30)) > _g4_s12 ? (64u + sizeof(_g4_t_v30)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 36u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 64u);

  v24 = *(uint32_t *)(a2 + 116);
  v8 = a8[1];
  v22 = v8;
  hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer(a1, a7, a4, v29, (int)(uintptr_t)(a8));
  v27 = v29[0];
  if ( v8 <= 0 )
  {
    v20 = 0;
  }
  else
  {
    v9 = 0;
    v20 = 0;
    v25 = v29[1];
    do
    {
      while ( 1 )
      {
        v18 = *(uint32_t *)(*(uint32_t *)(*a8 + 4 * v9) + 60);
        v11 = G4_VCALL<int>(v18, 56, *(uint32_t *)(*a8 + 4 * v9), v24, a3, v27, v25);
        if ( v11 <= 0 )
          break;
        v20 += v11;
        *(uint8_t *)(v29[2] + v9++) = v11;
        v10 = 80 * v11;
        v27 += v10;
        v25 += v10;
        if ( v9 == v22 )
          goto LABEL_6;
      }
      *(uint8_t *)(v29[2] + v9++) = 0;
    }
    while ( v9 != v22 );
  }
LABEL_6:
  v12 = v20;
  if ( v20 > a4 )
    v12 = a4;
  v23 = v12;
  if ( v12 != 0 )
  {
    v13 = v29[3];
    v14 = v20 % v12;
    v21 = v20 / v12;
    v19 = v14;
    v26 = v29[0];
    if ( v12 > 0 )
    {
      v28 = 0;
      do
      {
        v30[3] = v13;
        v15 = v21 + (v28 < v19);
        LOWORD(v30[0]) = 768;
        v30[1] = -65488;
        v30[4] = 0;
        v16 = *(uint32_t *)(a2 + 112);
        BYTE2(v30[0]) = 1;
        v30[5] = v16;
        v30[2] = a6;
        v30[7] = v26;
        v30[6] = 90;
        v30[8] = v15;
        v13 += 16;
        *(uint32_t *)(v13 - 16) = (v15 - 1) / 90 + 1;
        hkpShapeRayCastJob::setRunsOnSpuOrPpu((hkpShapeRayCastJob::Self *)v30);
        hkJobQueue::addJob(a5, v30, 1);
        ++v28;
        v26 += 80 * v15;
      }
      while ( v28 != v23 );
    }
  }
  return v23;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults  (binary VA: 0x18655e0)
// Original: hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults
// ----------------------------------------------------------------------------
int hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  int **address;
  int *v6;
  uint32_t *v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  hkLifoAllocator::Self *v15;
  signed int v16;
  int result;
  typedef int **_g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef signed int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint8_t _g4_t_v26;
  typedef char _g4_t_v27[4];
  typedef uint32_t _g4_t_v28[4];
  typedef uint32_t *_g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int *_g4_t_v34;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v19)) > _g4_s1 ? (4u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v20)) > _g4_s2 ? (8u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v21)) > _g4_s3 ? (16u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v22)) > _g4_s4 ? (24u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v23)) > _g4_s5 ? (28u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v24)) > _g4_s6 ? (32u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v25)) > _g4_s7 ? (36u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (43u + sizeof(_g4_t_v26)) > _g4_s8 ? (43u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v27)) > _g4_s9 ? (44u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v28)) > _g4_s10 ? (48u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v29)) > _g4_s11 ? (64u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v30)) > _g4_s12 ? (68u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v31)) > _g4_s13 ? (72u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v32)) > _g4_s14 ? (76u + sizeof(_g4_t_v32)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v33)) > _g4_s15 ? (80u + sizeof(_g4_t_v33)) : _g4_s15,
    _g4_s17 = (104u + sizeof(_g4_t_v34)) > _g4_s16 ? (104u + sizeof(_g4_t_v34)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 43u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 76u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 80u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 104u);

  v34 = &a1;
  v19 = a2;
  v21 = a5;
  v20 = a5[1];
  hkpVehicleRayCastBatchingManager::getRaycastBatchFromBuffer(a1, a4, a3, v28, (int)(uintptr_t)(a5));
  v29 = nullptr;
  v24 = v28[0];
  v30 = 0;
  v31 = 0x80000000;
  v33 = 16;
  address = (int **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v6 = *address;
  v18 = address;
  v7 = (uint32_t *)(*address)[3];
  if ( v6[2] > 1535 && (unsigned int)(uintptr_t)(v7 + 384) <= v6[4] )
    v6[3] = (int)(uintptr_t)(v7 + 384);
  else
    v7 = (uint32_t *)hkLifoAllocator::allocateFromNewSlab((hkLifoAllocator::Self *)v6, 1536);
  v29 = v7;
  v31 = -2147483632;
  v32 = v7;
  if ( v20 <= 0 )
    goto LABEL_21;
  v8 = -2147483632;
  v23 = 0;
  while ( 1 )
  {
    v9 = v8 & 0x3FFFFFFF;
    v25 = *(uint32_t *)(*v21 + 4 * v23);
    v10 = *(uint8_t *)(*(uint32_t *)(v25 + 28) + 32);
    v22 = v10;
    if ( v10 > v9 )
    {
      v11 = 2 * v9;
      if ( v11 < (int)v10 )
        v11 = *(uint8_t *)(*(uint32_t *)(v25 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v27,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)&v29,
        v11,
        96);
      v22 = *(uint8_t *)(*(uint32_t *)(v25 + 28) + 32);
    }
    v30 = v10;
    v12 = *(uint32_t *)(v25 + 60);
    if ( v22 != 0 )
    {
      v26 = 0;
      do
      {
        while ( *(uint8_t *)(v28[2] + v23) == 0 )
        {
          v14 = 24 * (char)v26;
          G4_VCALL<void>(v12, 72, v25, v26, &v29[v14]);
          G4_VCALL<void>(v12, 52, v25, v26++, &v29[v14]);
          if ( (char)v26 >= v22 )
            goto LABEL_17;
        }
        v13 = 24 * (char)v26;
        if ( *(uint32_t *)(v24 + 72) != 0 )
          G4_VCALL<void>(v12, 68, v25, v26, *(uint32_t *)(v24 + 64), &v29[v13]);
        else
          G4_VCALL<void>(v12, 72, v25, v26, &v29[v13]);
        G4_VCALL<void>(v12, 52, v25, v26++, &v29[v13]);
        v24 += 80;
      }
      while ( (char)v26 < v22 );
    }
LABEL_17:
    hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(*(uint32_t **)(*v21 + 4 * v23++), v19, v29);
    if ( v23 == v20 )
      break;
    v8 = v31;
  }
  v7 = (uint32_t *)(v32);
  if ( v29 == v32 )
LABEL_21:
    v30 = 0;
  v15 = (hkLifoAllocator::Self *)*v18;
  v16 = (96 * v33 + 127) & 0xFFFFFF80;
  if ( v16 > (*v18)[2] || *((uint32_t **)v15 + 3) != (uint32_t *)((char *)v7 + v16) || *((uint32_t **)v15 + 5) == v7 )
    hkLifoAllocator::slowBlockFree(v15, (char *)v7, (96 * v33 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v15 + 3) = (uint32_t)(uintptr_t)(v7);
  result = v31;
  v30 = 0;
  if ( v31 >= 0 )
    return (*(int (**)(uint32_t *, uint32_t *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v29,
             96 * v31);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::addVehicle  (binary VA: 0x1865940)
// Original: hkpVehicleManager::addVehicle
// ----------------------------------------------------------------------------
int hkpVehicleManager::addVehicle(hkpVehicleManager::Self *self, hkpVehicleInstance::Self *a2)
{
  int v2;
  int32_t v3; // kr00_4
  int v4;
  int result;
  int v6;

  if ( *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v3 = *((uint32_t *)a2 + 1);
      HIWORD(v2) = HIWORD(v3);
      LOWORD(v2) = 0;
    }
    while ( v3 != __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v3, v2 | (uint16_t)(v3 + 1)) );
  }
  v4 = *((uint32_t *)self + 3);
  if ( v4 == (*((uint32_t *)self + 4) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpVehicleManager::Self *)((char *)self + 8),
      4,
      v6);
    v4 = *((uint32_t *)self + 3);
  }
  result = *((uint32_t *)self + 2);
  *(uint32_t *)(result + 4 * v4) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::Destroy  (binary VA: 0x18659d0)
// Original: hkpVehicleManager::~hkpVehicleManager
// ----------------------------------------------------------------------------
void hkpVehicleManager::Destroy(hkpVehicleManager::Self *self)
{
  int v1;
  int v2;
  int v3;
  int32_t v4; // kr00_4
  int32_t v5;
  int32_t v6; // ett
  int v7;
  int v8;
  int v9;

  v1 = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4AA8);
  v9 = *((uint32_t *)self + 3);
  if ( v9 > 0 )
  {
    do
    {
      v2 = *(uint32_t *)(*((uint32_t *)self + 2) + 4 * v1);
      if ( *(uint16_t *)(v2 + 6) != 0 )
      {
        v8 = v1;
        do
        {
          v4 = *(uint32_t *)(v2 + 4);
          HIWORD(v3) = HIWORD(v4);
          LOWORD(v3) = 0;
          v5 = v3 | (uint16_t)(v4 - 1);
          v6 = v4;
        }
        while ( v6 != __sync_val_compare_and_swap((volatile int32_t *)(v2 + 4), v6, v5) );
        v1 = v8;
        if ( (uint16_t)v5 == 0 )
          G4_VCALL<void>(v2, 16);
      }
      ++v1;
    }
    while ( v1 != v9 );
  }
  v7 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 3) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      4 * v7);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::Destroy_ea1865aa0  (binary VA: 0x1865aa0)
// Original: hkpVehicleManager::~hkpVehicleManager
// ----------------------------------------------------------------------------
void hkpVehicleManager::Destroy_ea1865aa0(hkpVehicleManager::Self *self)
{
  int v1;
  int v2;

  hkpVehicleManager::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::removeVehicle  (binary VA: 0x1865b00)
// Original: hkpVehicleManager::removeVehicle
// ----------------------------------------------------------------------------
int hkpVehicleManager::removeVehicle(hkpVehicleManager::Self *self, hkpVehicleInstance::Self *a2)
{
  int v2;
  hkpVehicleInstance::Self **v3;
  int result;
  int v5;
  int v6;
  int v7;
  int32_t v8; // kr00_4
  int32_t v9;
  int32_t v10; // ett

  v2 = *((uint32_t *)self + 3);
  v3 = *((hkpVehicleInstance::Self ***)self + 2);
  if ( v2 <= 0 )
  {
LABEL_6:
    v5 = -1;
    result = -1;
    goto LABEL_7;
  }
  if ( *v3 != a2 )
  {
    result = 0;
    while ( ++result != v2 )
    {
      v5 = result;
      if ( v3[result] == a2 )
        goto LABEL_7;
    }
    goto LABEL_6;
  }
  v5 = 0;
  result = 0;
LABEL_7:
  v6 = v2 - 1;
  *((uint32_t *)self + 3) = v6;
  if ( result != v6 )
  {
    result = (int)(uintptr_t)(v3[v6]);
    v3[v5] = (hkpVehicleInstance::Self *)result;
  }
  if ( *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v8 = *((uint32_t *)a2 + 1);
      HIWORD(v7) = HIWORD(v8);
      LOWORD(v7) = 0;
      v9 = v7 | (uint16_t)(v8 - 1);
      v10 = v8;
      result = __sync_val_compare_and_swap((volatile int32_t *)a2 + 1, v10, v9);
    }
    while ( v10 != result );
    if ( (uint16_t)v9 == 0 )
      return G4_VCALL<int>(a2, 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::stepVehicleArray  (binary VA: 0x1865ba0)
// Original: hkpVehicleManager::stepVehicleArray
// ----------------------------------------------------------------------------
int hkpVehicleManager::stepVehicleArray(uint32_t *a1, int a2)
{
  int **address;
  int *v3;
  void *v4;
  hkLifoAllocator::Self *v5;
  char *v6;
  hkLifoAllocator::Self *v7;
  char *v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint64_t v18; // rax
  int v19;
  uint32_t *v20;
  uint64_t v21; // rax
  signed int v22;
  hkLifoAllocator::Self *v23;
  int v24;
  hkLifoAllocator::Self *v25;
  signed int v26;
  unsigned int v27;
  hkLifoAllocator::Self *v28;
  signed int v29;
  int result;
  typedef int **_g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint32_t *_g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int _g4_t_i;
  typedef char _g4_t_v39[4];
  typedef uint32_t *_g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef void *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef void *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef void *_g4_t_v48;
  typedef int _g4_t_v49;
  typedef char *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef void *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef uint32_t _g4_t_v55[14];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v31)) > _g4_s0 ? (0u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v32)) > _g4_s1 ? (4u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v33)) > _g4_s2 ? (4u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v34)) > _g4_s3 ? (8u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v35)) > _g4_s4 ? (12u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v36)) > _g4_s5 ? (16u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v37)) > _g4_s6 ? (24u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_i)) > _g4_s7 ? (36u + sizeof(_g4_t_i)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v39)) > _g4_s8 ? (40u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v40)) > _g4_s9 ? (44u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v41)) > _g4_s10 ? (48u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v42)) > _g4_s11 ? (52u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v43)) > _g4_s12 ? (56u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v44)) > _g4_s13 ? (60u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v45)) > _g4_s14 ? (76u + sizeof(_g4_t_v45)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v46)) > _g4_s15 ? (80u + sizeof(_g4_t_v46)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v47)) > _g4_s16 ? (84u + sizeof(_g4_t_v47)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v48)) > _g4_s17 ? (88u + sizeof(_g4_t_v48)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v49)) > _g4_s18 ? (92u + sizeof(_g4_t_v49)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v50)) > _g4_s19 ? (108u + sizeof(_g4_t_v50)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v51)) > _g4_s20 ? (112u + sizeof(_g4_t_v51)) : _g4_s20,
    _g4_s22 = (116u + sizeof(_g4_t_v52)) > _g4_s21 ? (116u + sizeof(_g4_t_v52)) : _g4_s21,
    _g4_s23 = (120u + sizeof(_g4_t_v53)) > _g4_s22 ? (120u + sizeof(_g4_t_v53)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v54)) > _g4_s23 ? (124u + sizeof(_g4_t_v54)) : _g4_s23,
    _g4_s25 = (140u + sizeof(_g4_t_v55)) > _g4_s24 ? (140u + sizeof(_g4_t_v55)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 0u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 4u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 4u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 40u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 52u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 56u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 60u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 76u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 80u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 84u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 88u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 92u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 108u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 112u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 116u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 120u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 124u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 140u);

  v55[10] = (uint32_t)(uintptr_t)(&a1);
  v36 = a1;
  v34 = a2;
  v40 = nullptr;
  v41 = 0;
  v42 = 0x80000000;
  v44 = 32;
  address = (int **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v3 = *address;
  v31 = address;
  v4 = (void *)(*address)[3];
  if ( v3[2] > 3071 && (unsigned int)(uintptr_t)(v4) + 3072 <= v3[4] )
    v3[3] = (int)(uintptr_t)(v4) + 3072;
  else
    v4 = (void *)hkLifoAllocator::allocateFromNewSlab((hkLifoAllocator::Self *)v3, 3072);
  v43 = v4;
  v40 = (uint32_t *)(v4);
  v49 = 32;
  v42 = -2147483616;
  v47 = 0x80000000;
  v45 = nullptr;
  v46 = 0;
  v5 = (hkLifoAllocator::Self *)*v31;
  v6 = (char *)(*v31)[3];
  if ( (*v31)[2] > 127 && (unsigned int)(uintptr_t)(v6 + 128) <= *((uint32_t *)v5 + 4) )
    *((uint32_t *)v5 + 3) = (uint32_t)(uintptr_t)(v6 + 128);
  else
    v6 = (char *)hkLifoAllocator::allocateFromNewSlab(v5, 128);
  v48 = v6;
  v45 = v6;
  v54 = 32;
  v47 = -2147483616;
  v52 = 0x80000000;
  v50 = nullptr;
  v51 = 0;
  v7 = (hkLifoAllocator::Self *)*v31;
  v8 = (char *)(*v31)[3];
  if ( (*v31)[2] > 127 && (unsigned int)(uintptr_t)(v8 + 128) <= *((uint32_t *)v7 + 4) )
    *((uint32_t *)v7 + 3) = (uint32_t)(uintptr_t)(v8 + 128);
  else
    v8 = (char *)hkLifoAllocator::allocateFromNewSlab(v7, 128);
  v50 = v8;
  v52 = -2147483616;
  v53 = v8;
  v35 = v36[1];
  if ( v35 <= 0 )
    goto LABEL_30;
  v37 = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  for ( i = 0; i != v35; ++i )
  {
    v9 = *(uint32_t *)(*v36 + 4 * i);
    v10 = *(uint8_t *)(*(uint32_t *)(v9 + 28) + 32);
    v11 = v10;
    if ( v10 > (v42 & 0x3FFFFFFFu) )
    {
      v12 = 2 * (v42 & 0x3FFFFFFF);
      v32 = *(uint8_t *)(*(uint32_t *)(v9 + 28) + 32);
      if ( v12 < (int)v10 )
        v12 = *(uint8_t *)(*(uint32_t *)(v9 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v39,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)&v40,
        v12,
        96);
      v10 = v32;
      v11 = *(uint8_t *)(*(uint32_t *)(v9 + 28) + 32);
    }
    v41 = v10;
    v13 = v11;
    if ( (v47 & 0x3FFFFFFF) < v11 )
    {
      v14 = 2 * (v47 & 0x3FFFFFFF);
      if ( v11 >= v14 )
        v14 = v11;
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v39,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)&v45,
        v14,
        4);
      v13 = *(uint8_t *)(*(uint32_t *)(v9 + 28) + 32);
    }
    v46 = v11;
    if ( (v52 & 0x3FFFFFFF) < v13 )
    {
      v15 = 2 * (v52 & 0x3FFFFFFF);
      v33 = v13;
      if ( v13 >= v15 )
        v15 = v13;
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v39,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)&v50,
        v15,
        4);
      v13 = v33;
    }
    v51 = v13;
    hkpVehicleInstance::updateBeforeCollisionDetection((hkpVehicleInstance::Self *)v9);
    v16 = *v37;
    v17 = *(uint32_t **)(*v37 + 4);
    if ( (unsigned int)(uintptr_t)(v17) < *(uint32_t *)(*v37 + 12) )
    {
      *v17 = (uint32_t)(uintptr_t)("TtVehicleJob");
      v18 = __rdtsc();
      v17[1] = v18;
      *(uint32_t *)(v16 + 4) = (uint32_t)(uintptr_t)(v17 + 3);
    }
    (*(void (**)(uint32_t, uint32_t, int, uint32_t *))(**(uint32_t **)(v9 + 60) + 24))(
      *(uint32_t *)(v9 + 60),
      *(uint32_t *)(v34 + 8),
      v9,
      v40);
    hkpVehicleInstance::updateComponents((uint32_t *)v9, v34, v40, (int)(uintptr_t)(v55), (uint32_t *)(&v45), (uint32_t *)(&v50));
    hkpVehicleInstance::simulateVehicle(v9, v34, (int)(uintptr_t)(v55), (int)(uintptr_t)(&v45), (int)(uintptr_t)(&v50), 0);
    v19 = *v37;
    v20 = *(uint32_t **)(*v37 + 4);
    if ( (unsigned int)(uintptr_t)(v20) < *(uint32_t *)(*v37 + 12) )
    {
      *v20 = (uint32_t)(uintptr_t)("Et");
      v21 = __rdtsc();
      v20[1] = v21;
      *(uint32_t *)(v19 + 4) = (uint32_t)(uintptr_t)(v20 + 3);
    }
  }
  v8 = (char *)v53;
  if ( v50 == v53 )
LABEL_30:
    v51 = 0;
  v22 = (4 * v54 + 127) & 0xFFFFFF80;
  v23 = (hkLifoAllocator::Self *)*v31;
  if ( v22 > (*v31)[2] || *((char **)v23 + 3) != &v8[v22] || *((char **)v23 + 5) == v8 )
    hkLifoAllocator::slowBlockFree(v23, v8, (4 * v54 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v23 + 3) = (uint32_t)(uintptr_t)(v8);
  v51 = 0;
  if ( v52 >= 0 )
    (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v50,
      4 * v52);
  v24 = 0;
  if ( v45 != v48 )
    v24 = v46;
  v46 = v24;
  v52 = 0x80000000;
  v25 = (hkLifoAllocator::Self *)*v31;
  v26 = (4 * v49 + 127) & 0xFFFFFF80;
  v50 = nullptr;
  if ( v26 > *((uint32_t *)v25 + 2) || *((void **)v25 + 3) != (char *)v48 + v26 || v48 == *((void **)v25 + 5) )
    hkLifoAllocator::slowBlockFree(v25, (char *)v48, (4 * v49 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v25 + 3) = (uint32_t)(uintptr_t)(v48);
  v46 = 0;
  if ( v47 >= 0 )
    (*(void (**)(uint32_t *, void *, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v45,
      4 * v47);
  v27 = 0;
  if ( v40 != v43 )
    v27 = v41;
  v41 = v27;
  v47 = 0x80000000;
  v45 = nullptr;
  v28 = (hkLifoAllocator::Self *)*v31;
  v29 = (96 * v44 + 127) & 0xFFFFFF80;
  if ( v29 > (*v31)[2] || *((void **)v28 + 3) != (char *)v43 + v29 || v43 == *((void **)v28 + 5) )
    hkLifoAllocator::slowBlockFree(v28, (char *)v43, (96 * v44 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v28 + 3) = (uint32_t)(uintptr_t)(v43);
  result = v42;
  v41 = 0;
  if ( v42 >= 0 )
    return (*(int (**)(uint32_t *, uint32_t *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v40,
             96 * v42);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::getActiveVehicles  (binary VA: 0x1866170)
// Original: hkpVehicleManager::getActiveVehicles
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpVehicleManager::getActiveVehicles(hkpEntity::Self *a1, hkMemoryAllocator::Self *a2)
{
  int v2;
  hkpEntity::Self *result;
  int v4;
  int v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  typedef char _g4_t_v8[25];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v7)) > _g4_s1 ? (20u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (27u + sizeof(_g4_t_v8)) > _g4_s2 ? (27u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 20u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 27u);

  v2 = 0;
  for ( result = a1; *((uint32_t *)a1 + 3) > v2; ++*((uint32_t *)a2 + 1) )
  {
    while ( 1 )
    {
      v7 = *(uint32_t *)(*((uint32_t *)a1 + 2) + 4 * v2);
      result = hkpEntity::isActive((hkpEntity::Self *)v8, *(uint32_t *)(v7 + 24));
      v4 = v7;
      if ( v8[0] != 0 )
        break;
      if ( *((uint32_t *)a1 + 3) <= ++v2 )
        return result;
    }
    v5 = *((uint32_t *)a2 + 1);
    if ( v5 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v6);
      v4 = v7;
      v5 = *((uint32_t *)a2 + 1);
    }
    ++v2;
    *(uint32_t *)(*(uint32_t *)a2 + 4 * v5) = v4;
    result = (hkpEntity::Self *)(a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::stepVehicles  (binary VA: 0x1866230)
// Original: hkpVehicleManager::stepVehicles
// ----------------------------------------------------------------------------
int hkpVehicleManager::stepVehicles(hkpEntity::Self *a1, int a2)
{
  int v2;
  hkLifoAllocator::Self **v3;
  char *v4;
  int v5;
  hkLifoAllocator::Self *v6;
  signed int v7;
  int result;
  hkLifoAllocator::Self *v9;
  signed int v10;
  typedef hkLifoAllocator::Self **_g4_t_address;
  typedef char *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef signed int _g4_t_v14;
  typedef char *_g4_t_v15;
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_address)) > _g4_s0 ? (12u + sizeof(_g4_t_address)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v12)) > _g4_s1 ? (16u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v13)) > _g4_s2 ? (20u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v14)) > _g4_s3 ? (24u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v15)) > _g4_s4 ? (28u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v16)) > _g4_s5 ? (32u + sizeof(_g4_t_v16)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_address &address = *reinterpret_cast<_g4_t_address *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);

  v12 = nullptr;
  v13 = 0;
  v14 = 0x80000000;
  v16 = *((uint32_t *)a1 + 3);
  v2 = v16;
  if ( v16 != 0 )
  {
    address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v9 = *address;
    v10 = (4 * v16 + 127) & 0xFFFFFF80;
    v4 = *((char **)*address + 3);
    if ( v10 <= *((uint32_t *)*address + 2) && (unsigned int)(uintptr_t)(&v4[v10]) <= *((uint32_t *)v9 + 4) )
      *((uint32_t *)v9 + 3) = (uint32_t)(uintptr_t)(&v4[v10]);
    else
      v4 = (char *)hkLifoAllocator::allocateFromNewSlab(v9, (4 * v16 + 127) & 0xFFFFFF80);
    v3 = address;
  }
  else
  {
    v3 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v4 = nullptr;
  }
  v14 = v2 | 0x80000000;
  v12 = v4;
  v15 = v4;
  hkpVehicleManager::getActiveVehicles(a1, (hkMemoryAllocator::Self *)&v12);
  if ( v13 != 0 )
    hkpVehicleManager::stepVehicleArray(&v12, a2);
  v5 = 0;
  if ( v12 != v15 )
    v5 = v13;
  v6 = *v3;
  v13 = v5;
  v7 = (4 * v16 + 127) & 0xFFFFFF80;
  if ( v7 > *((uint32_t *)v6 + 2) || *((char **)v6 + 3) != &v15[v7] || v15 == *((char **)v6 + 5) )
    hkLifoAllocator::slowBlockFree(v6, v15, (4 * v16 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v6 + 3) = (uint32_t)(uintptr_t)(v15);
  result = v14;
  v13 = 0;
  if ( v14 >= 0 )
    return (*(int (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v12,
             4 * v14);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::addToWorld  (binary VA: 0x18663a0)
// Original: hkpVehicleManager::addToWorld
// ----------------------------------------------------------------------------
int hkpVehicleManager::addToWorld(hkpVehicleManager::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int result;

  v2 = 0;
  v3 = *((uint32_t *)self + 3);
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 2) + 4 * v2++);
      result = G4_VCALL<int>(v4, 44, a2);
    }
    while ( v2 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::removeFromWorld  (binary VA: 0x18663f0)
// Original: hkpVehicleManager::removeFromWorld
// ----------------------------------------------------------------------------
int hkpVehicleManager::removeFromWorld(hkpVehicleManager::Self *self)
{
  int v1;
  int v2;
  int v3;
  int result;

  v1 = 0;
  v2 = *((uint32_t *)self + 3);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)self + 2) + 4 * v1++);
      result = G4_VCALL<int>(v3, 48);
    }
    while ( v1 != v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInputAnalogStatus::Destroy  (binary VA: 0x1866430)
// Original: hkpVehicleDriverInputAnalogStatus::~hkpVehicleDriverInputAnalogStatus
// ----------------------------------------------------------------------------
void hkpVehicleDriverInputAnalogStatus::Destroy(hkpVehicleDriverInputAnalogStatus::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInput::Destroy  (binary VA: 0x1866450)
// Original: hkpVehicleDriverInput::~hkpVehicleDriverInput
// ----------------------------------------------------------------------------
void hkpVehicleDriverInput::Destroy(hkpVehicleDriverInput::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput  (binary VA: 0x1866470)
// Original: hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultAnalogDriverInput::calcAcceleratorInput(int a1, int a2, int a3, int a4)
{
  long double result; // fst7
  float v5; // xmm0_4

  if ( *(uint8_t *)(a3 + 140) == 0 )
  {
    result = 0.0;
    v5 = *(float *)(a4 + 12);
    if ( v5 > (float)0.0 )
      return result;
    return (float)-v5;
  }
  if ( *(uint8_t *)(a1 + 20) == 0 )
    return 1.0;
  result = 0.0;
  v5 = -*(float *)(a4 + 12);
  if ( v5 <= (float)0.0 )
    return (float)-v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::calcBrakeInput  (binary VA: 0x1866500)
// Original: hkpVehicleDefaultAnalogDriverInput::calcBrakeInput
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultAnalogDriverInput::calcBrakeInput(int a1, int a2, int a3, int a4)
{
  float v4; // xmm1_4

  if ( *(uint8_t *)(a3 + 140) != 0 && *(uint8_t *)(a1 + 20) != 0 )
    v4 = -*(float *)(a4 + 12);
  else
    v4 = *(float *)(a4 + 12);
  return fmaxf(0.0, v4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::calcSteeringInput  (binary VA: 0x1866560)
// Original: hkpVehicleDefaultAnalogDriverInput::calcSteeringInput
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultAnalogDriverInput::calcSteeringInput(float *a1, int a2, int a3, int a4)
{
  __m128 v4;
  float v5; // xmm2_4
  float v6; // xmm0_4
  __m128 v7;
  float v8; // xmm3_4
  float v9; // xmm1_4

g4_m128_lane<int32_t>(v4, 0) = *(uint32_t *)(a4 + 8);
  v5 = a1[4];
  v6 = fabs(g4_m128_lane<float>(v4, 0));
  if ( v5 > v6 )
    return 0.0;
  v7 = _mm_cmplt_ss(g4_m128_from<__m128>(0LL), v4);
  v8 = a1[2];
  LODWORD(v9) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v7, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v7, 0) & 0x3F800000;
  if ( v8 > v6 )
    return (float)((float)((float)(v6 - v5) * a1[3]) * v9);
  else
    return (float)((float)((float)((float)(v6 - v8)
                                 * (float)((float)(1.0 - (float)(a1[3] * (float)(v8 - v5)))
                                         / (float)((float)(1.0 - v5) - (float)(v8 - v5))))
                         + (float)(a1[3] * (float)(v8 - v5)))
                 * v9);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::calcDriverInput  (binary VA: 0x1866640)
// Original: hkpVehicleDefaultAnalogDriverInput::calcDriverInput
// ----------------------------------------------------------------------------
int hkpVehicleDefaultAnalogDriverInput::calcDriverInput(int a1, int64_t a2, int a3, int a4)
{
  int result;
  typedef float _g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef uint8_t _g4_t_v9[9];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v8)) > _g4_s2 ? (8u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (15u + sizeof(_g4_t_v9)) > _g4_s3 ? (15u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 15u);

  v6 = ((long double (*)(int, uint32_t, uint32_t, int, int))*(uint32_t *)(*(uint32_t *)a1 + 24))(
         a1,
         a2,
         HIDWORD(a2),
         a3,
         a4);
  *(float *)a4 = v6;
  v7 = ((long double (*)(int, uint32_t, uint32_t, int, int))*(uint32_t *)(*(uint32_t *)a1 + 28))(
         a1,
         a2,
         HIDWORD(a2),
         a3,
         a4);
  *(float *)(a4 + 4) = v7;
  v8 = ((long double (*)(int, uint32_t, uint32_t, int, int))*(uint32_t *)(*(uint32_t *)a1 + 36))(
         a1,
         a2,
         HIDWORD(a2),
         a3,
         a4);
  *(float *)(a4 + 8) = v8;
  *(uint8_t *)(a4 + 12) = *(uint8_t *)(a3 + 16);
  result = (*(int (**)(uint8_t *, int, uint32_t, uint32_t, int, int, uint32_t))(*(uint32_t *)a1 + 32))(
             v9,
             a1,
             a2,
             HIDWORD(a2),
             a3,
             a4,
             LODWORD(v8));
  *(uint8_t *)(a4 + 13) = v9[0];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::Destroy  (binary VA: 0x1866730)
// Original: hkpVehicleDefaultAnalogDriverInput::~hkpVehicleDefaultAnalogDriverInput
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAnalogDriverInput::Destroy(hkpVehicleDefaultAnalogDriverInput::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::Destroy_ea1866750  (binary VA: 0x1866750)
// Original: hkpVehicleDefaultAnalogDriverInput::~hkpVehicleDefaultAnalogDriverInput
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAnalogDriverInput::Destroy_ea1866750(hkpVehicleDefaultAnalogDriverInput::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInputAnalogStatus::clone  (binary VA: 0x18667b0)
// Original: hkpVehicleDriverInputAnalogStatus::clone
// ----------------------------------------------------------------------------
int hkpVehicleDriverInputAnalogStatus::clone(hkpVehicleDriverInputAnalogStatus::Self *self)
{
  int address;
  int result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             20);
  *(uint32_t *)(result + 4) = -65535;
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_20A4B28);
  *(uint32_t *)(result + 8) = *((uint32_t *)self + 2);
  *(uint32_t *)(result + 12) = *((uint32_t *)self + 3);
  *(uint8_t *)(result + 16) = *((uint8_t *)self + 16);
  *(uint8_t *)(result + 17) = *((uint8_t *)self + 17);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInput::Destroy_ea1866830  (binary VA: 0x1866830)
// Original: hkpVehicleDriverInput::~hkpVehicleDriverInput
// ----------------------------------------------------------------------------
void hkpVehicleDriverInput::Destroy_ea1866830(hkpVehicleDriverInput::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInputAnalogStatus::Destroy_ea1866890  (binary VA: 0x1866890)
// Original: hkpVehicleDriverInputAnalogStatus::~hkpVehicleDriverInputAnalogStatus
// ----------------------------------------------------------------------------
void hkpVehicleDriverInputAnalogStatus::Destroy_ea1866890(hkpVehicleDriverInputAnalogStatus::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse  (binary VA: 0x1866950)
// Original: hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse
// ----------------------------------------------------------------------------
bool * hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse(bool *a1, int a2, int a3, int a4, int a5)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1866950)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::Construct  (binary VA: 0x1866e40)
// Original: hkpVehicleDefaultAnalogDriverInput::hkpVehicleDefaultAnalogDriverInput
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAnalogDriverInput::Construct(hkpVehicleDefaultAnalogDriverInput::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4B48);
  *((uint32_t *)self + 4) = 0;
  *((uint8_t *)self + 20) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::Destroy  (binary VA: 0x1866e80)
// Original: hkpVehicleLinearCastBatchingManager::~hkpVehicleLinearCastBatchingManager
// ----------------------------------------------------------------------------
void hkpVehicleLinearCastBatchingManager::Destroy(hkpVehicleLinearCastBatchingManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A54A8);
  hkpVehicleManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::Destroy_ea1866eb0  (binary VA: 0x1866eb0)
// Original: hkpVehicleLinearCastBatchingManager::~hkpVehicleLinearCastBatchingManager
// ----------------------------------------------------------------------------
void hkpVehicleLinearCastBatchingManager::Destroy_ea1866eb0(hkpVehicleLinearCastBatchingManager::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A54A8);
  hkpVehicleManager::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::getTotalNumCommands  (binary VA: 0x1866f20)
// Original: hkpVehicleLinearCastBatchingManager::getTotalNumCommands
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastBatchingManager::getTotalNumCommands(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4)
{
  int v4;
  uint32_t *v5;
  int result;
  int v7;
  int v8;
  uint32_t *v9;

  v4 = 0;
  v5 = a3;
  *a3 = 0;
  *a4 = 0;
  result = a2[1];
  if ( result > 0 )
  {
    do
    {
      v9 = v5;
      v7 = (*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(*a2 + 4 * v4) + 60) + 56))(*(uint32_t *)(*(uint32_t *)(*a2 + 4 * v4) + 60));
      v5 = v9;
      *v9 += v7;
      v8 = *(uint32_t *)(*a2 + 4 * v4++);
      result = *(uint8_t *)(*(uint32_t *)(v8 + 28) + 32);
      *a4 += result;
    }
    while ( a2[1] > v4 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::getBufferSize  (binary VA: 0x1866f90)
// Original: hkpVehicleLinearCastBatchingManager::getBufferSize
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastBatchingManager::getBufferSize(int a1, int a2, uint32_t *a3)
{
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  hkpVehicleLinearCastBatchingManager::getTotalNumCommands(a1, a3, (uint32_t *)(&v4), v5);
  return 16 * a2 + 80 * v5[0] + (v4 << 6) + 48 * v4;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer  (binary VA: 0x1866ff0)
// Original: hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer(int a1, int a2, int a3, uint32_t *a4, uint32_t *a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int result;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  hkpVehicleLinearCastBatchingManager::getTotalNumCommands(a1, a5, (uint32_t *)(&v10), v11);
  v5 = v11[0];
  v6 = v10;
  *a4 = a2;
  v7 = 80 * v5 + a2;
  a4[1] = v7;
  v8 = (v6 << 6) + v7;
  a4[2] = v8;
  result = v8 + 48 * v6;
  a4[3] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs  (binary VA: 0x1867060)
// Original: hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs(int a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7, uint32_t *a8)
{
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17; // et2
  uint32_t *v18;
  int v19;
  int v20;
  int v21;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint32_t _g4_t_v34[4];
  typedef uint32_t _g4_t_v35[19];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v23)) > _g4_s0 ? (8u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v24)) > _g4_s1 ? (8u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v25)) > _g4_s2 ? (12u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v26)) > _g4_s3 ? (12u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v27)) > _g4_s4 ? (16u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v28)) > _g4_s5 ? (16u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v29)) > _g4_s6 ? (20u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v30)) > _g4_s7 ? (20u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v31)) > _g4_s8 ? (24u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v32)) > _g4_s9 ? (28u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v33)) > _g4_s10 ? (28u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v34)) > _g4_s11 ? (32u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v35)) > _g4_s12 ? (48u + sizeof(_g4_t_v35)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 16u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 20u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 48u);

  v25 = *(uint32_t *)(a2 + 116);
  v8 = a8[1];
  v23 = v8;
  hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer(a1, a7, a4, v34, a8);
  v32 = v34[0];
  v31 = v34[1];
  v9 = v34[2];
  if ( v8 <= 0 )
  {
    v27 = 0;
  }
  else
  {
    v10 = 0;
    v27 = 0;
    do
    {
      v29 = v9;
      v11 = *(uint32_t *)(*a8 + 4 * v10++);
      v12 = (*(int (**)(uint32_t, int, int, int, int, int))(**(uint32_t **)(v11 + 60) + 64))(
              *(uint32_t *)(v11 + 60),
              v11,
              v25,
              v32,
              v31,
              v9);
      v27 += v12;
      v32 += 80 * *(uint8_t *)(*(uint32_t *)(v11 + 28) + 32);
      v31 += v12 << 6;
      v9 = 48 * v12 + v29;
    }
    while ( v10 != v23 );
  }
  v13 = v27;
  v14 = v27;
  if ( v27 > a4 )
    v14 = a4;
  v15 = v14;
  v28 = v14;
  if ( v14 != 0 )
  {
    v17 = v13 % v14;
    v16 = v13 / v14;
    v18 = (uint32_t *)v34[3];
    v26 = v16;
    v24 = v17;
    v33 = v34[1];
    if ( v15 > 0 )
    {
      v19 = 0;
      do
      {
        v30 = v19;
        v35[3] = (uint32_t)(uintptr_t)(v18);
        LOWORD(v35[0]) = 515;
        v20 = v26 + (v19 < v24);
        v35[12] = v20;
        BYTE2(v35[0]) = 2;
        v35[1] = -65472;
        v35[5] = 0;
        v35[4] = *(uint32_t *)(a2 + 112);
        v21 = v20 - 1;
        v35[2] = a6;
        if ( v20 - 1 < 0 )
          v21 = v20 + 126;
        v35[11] = v33;
        v35[6] = 0;
        v35[10] = 128;
        v35[7] = 872415232;
        v35[8] = 1008981770;
        v35[9] = 10;
        *v18 = (v21 >> 7) + 1;
        hkpPairLinearCastJob::setRunsOnSpuOrPpu((hkpPairLinearCastJob::Self *)v35);
        v18 += 4;
        hkJobQueue::addJob(a5, v35, 1);
        v33 += v20 << 6;
        v19 = v30 + 1;
      }
      while ( v30 + 1 != v28 );
    }
  }
  return v28;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults  (binary VA: 0x18672a0)
// Original: hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults(int a1, int a2, int a3, int a4, uint32_t *a5)
{
  int **address;
  int *v6;
  uint32_t *v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  hkLifoAllocator::Self *v17;
  signed int v18;
  int result;
  typedef int **_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint32_t *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint8_t _g4_t_v28;
  typedef int _g4_t_v29;
  typedef char _g4_t_v30[4];
  typedef uint32_t _g4_t_v31[4];
  typedef uint32_t *_g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef void *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int *_g4_t_v37;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v21)) > _g4_s1 ? (4u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v22)) > _g4_s2 ? (8u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v23)) > _g4_s3 ? (16u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v24)) > _g4_s4 ? (20u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v25)) > _g4_s5 ? (24u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v26)) > _g4_s6 ? (32u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v27)) > _g4_s7 ? (36u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (43u + sizeof(_g4_t_v28)) > _g4_s8 ? (43u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v29)) > _g4_s9 ? (44u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v30)) > _g4_s10 ? (48u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v31)) > _g4_s11 ? (52u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v32)) > _g4_s12 ? (68u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v33)) > _g4_s13 ? (72u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v34)) > _g4_s14 ? (76u + sizeof(_g4_t_v34)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v35)) > _g4_s15 ? (80u + sizeof(_g4_t_v35)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v36)) > _g4_s16 ? (84u + sizeof(_g4_t_v36)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v37)) > _g4_s17 ? (108u + sizeof(_g4_t_v37)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 43u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 52u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 76u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 84u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 108u);

  v37 = &a1;
  v21 = a2;
  v23 = a5;
  v22 = a5[1];
  hkpVehicleLinearCastBatchingManager::getLinearCastBatchFromBuffer(a1, a4, a3, v31, a5);
  v32 = nullptr;
  v27 = v31[1];
  v33 = 0;
  v34 = 0x80000000;
  v36 = 16;
  address = (int **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
  v6 = *address;
  v20 = address;
  v7 = (uint32_t *)(*address)[3];
  if ( v6[2] > 1535 && (unsigned int)(uintptr_t)(v7 + 384) <= v6[4] )
    v6[3] = (int)(uintptr_t)(v7 + 384);
  else
    v7 = (uint32_t *)hkLifoAllocator::allocateFromNewSlab((hkLifoAllocator::Self *)v6, 1536);
  v32 = v7;
  v34 = -2147483632;
  v35 = v7;
  if ( v22 <= 0 )
  {
LABEL_19:
    v33 = 0;
    goto LABEL_20;
  }
  v8 = -2147483632;
  v24 = 0;
  while ( 1 )
  {
    v9 = v8 & 0x3FFFFFFF;
    v29 = *(uint32_t *)(*v23 + 4 * v24);
    v10 = *(uint8_t *)(*(uint32_t *)(v29 + 28) + 32);
    v25 = v10;
    if ( v10 <= v9 )
    {
      v33 = *(uint8_t *)(*(uint32_t *)(v29 + 28) + 32);
      v12 = *(uint32_t *)(v29 + 60);
      if ( v10 == 0 )
        goto LABEL_16;
    }
    else
    {
      v11 = 2 * v9;
      if ( v11 < (int)v10 )
        v11 = *(uint8_t *)(*(uint32_t *)(v29 + 28) + 32);
      hkArrayUtil::reserve(
        (hkArrayUtil::Self *)v30,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        (int *)&v32,
        v11,
        96);
      v33 = v10;
      v12 = *(uint32_t *)(v29 + 60);
    }
    v13 = 0;
    v28 = 0;
    v14 = 0;
    do
    {
      v26 = v14;
      v16 = G4_VCALL<int>(v12, 68, v13, v27);
      if ( v16 != 0 )
        G4_VCALL<void>(v12, 76, v29, v13, v16, &v32[24 * v26]);
      else
        G4_VCALL<void>(v12, 80, v29, v13, &v32[24 * v26]);
      G4_VCALL<void>(v12, 52, v29, v13, &v32[24 * v26]);
      v15 = G4_VCALL<int>(v12, 60, v13);
      v13 = ++v28;
      v27 += v15 << 6;
      v14 = v28;
    }
    while ( v25 > v28 );
LABEL_16:
    hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(*(uint32_t **)(*v23 + 4 * v24++), v21, v32);
    if ( v24 == v22 )
      break;
    v8 = v34;
  }
  v7 = (uint32_t *)(v35);
  if ( v32 == v35 )
    goto LABEL_19;
LABEL_20:
  v17 = (hkLifoAllocator::Self *)*v20;
  v18 = (96 * v36 + 127) & 0xFFFFFF80;
  if ( v18 > (*v20)[2] || *((uint32_t **)v17 + 3) != (uint32_t *)((char *)v7 + v18) || *((uint32_t **)v17 + 5) == v7 )
    hkLifoAllocator::slowBlockFree(v17, (char *)v7, (96 * v36 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v17 + 3) = (uint32_t)(uintptr_t)(v7);
  result = v34;
  v33 = 0;
  if ( v34 >= 0 )
    return (*(int (**)(uint32_t *, uint32_t *, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v32,
             96 * v34);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultBrake::WheelBrakingProperties::staticClass  (binary VA: 0x1867650)
// Original: hkpVehicleDefaultBrake::WheelBrakingProperties::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultBrake::WheelBrakingProperties::staticClass()
{
  return &hkpVehicleDefaultBrakeWheelBrakingPropertiesClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultBrake::staticClass  (binary VA: 0x1867670)
// Original: hkpVehicleDefaultBrake::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultBrake::staticClass()
{
  return &hkpVehicleDefaultBrakeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::WheelState::staticClass  (binary VA: 0x1867900)
// Original: hkpVehicleLinearCastWheelCollide::WheelState::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleLinearCastWheelCollide::WheelState::staticClass()
{
  return &hkpVehicleLinearCastWheelCollideWheelStateClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::staticClass  (binary VA: 0x1867920)
// Original: hkpVehicleLinearCastWheelCollide::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleLinearCastWheelCollide::staticClass()
{
  return &hkpVehicleLinearCastWheelCollideClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleBrake::staticClass  (binary VA: 0x1867ac0)
// Original: hkpVehicleBrake::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleBrake::staticClass()
{
  return &hkpVehicleBrakeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAnalogDriverInput::staticClass  (binary VA: 0x1867bf0)
// Original: hkpVehicleDefaultAnalogDriverInput::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultAnalogDriverInput::staticClass()
{
  return &hkpVehicleDefaultAnalogDriverInputClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDriverInputAnalogStatus::staticClass  (binary VA: 0x1867c10)
// Original: hkpVehicleDriverInputAnalogStatus::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDriverInputAnalogStatus::staticClass()
{
  return &hkpVehicleDriverInputAnalogStatusClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::staticClass  (binary VA: 0x1867e30)
// Original: hkpVehicleRayCastWheelCollide::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleRayCastWheelCollide::staticClass()
{
  return &hkpVehicleRayCastWheelCollideClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSuspension::calcSuspension  (binary VA: 0x1867f20)
// Original: hkpVehicleDefaultSuspension::calcSuspension
// ----------------------------------------------------------------------------
int hkpVehicleDefaultSuspension::calcSuspension(int a1, int a2, int a3, unsigned int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1867f20)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSuspension::Destroy  (binary VA: 0x1868000)
// Original: hkpVehicleDefaultSuspension::~hkpVehicleDefaultSuspension
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSuspension::Destroy(hkpVehicleDefaultSuspension::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4D88);
  v1 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 6) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      12 * v1);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054EA8);
  v2 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 3) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      48 * v2);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v3 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v4 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v4 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v3, 12, self, v4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSuspension::Destroy_ea18680f0  (binary VA: 0x18680f0)
// Original: hkpVehicleDefaultSuspension::~hkpVehicleDefaultSuspension
// ----------------------------------------------------------------------------
void hkpVehicleDefaultSuspension::Destroy_ea18680f0(hkpVehicleDefaultSuspension::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4D88);
  v1 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 6) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 5),
      12 * v1);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054EA8);
  v2 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 3) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      48 * v2);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::calcAerodynamicDrag  (binary VA: 0x1868260)
// Original: hkpVehicleDefaultAerodynamics::calcAerodynamicDrag
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultAerodynamics::calcAerodynamicDrag(hkpVehicleDefaultAerodynamics::Self *self, float a2)
{
  return (float)((float)((float)((float)((float)(-0.5 * *((float *)self + 2)) * *((float *)self + 4))
                               * *((float *)self + 3))
                       * fabs(a2))
               * a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::calcAerodynamicLift  (binary VA: 0x18682b0)
// Original: hkpVehicleDefaultAerodynamics::calcAerodynamicLift
// ----------------------------------------------------------------------------
long double hkpVehicleDefaultAerodynamics::calcAerodynamicLift(hkpVehicleDefaultAerodynamics::Self *self, float a2)
{
  return (float)((float)((float)((float)((float)(0.5 * *((float *)self + 2)) * *((float *)self + 5))
                               * *((float *)self + 3))
                       * a2)
               * a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::Destroy  (binary VA: 0x1868300)
// Original: hkpVehicleDefaultAerodynamics::~hkpVehicleDefaultAerodynamics
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAerodynamics::Destroy(hkpVehicleDefaultAerodynamics::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::Destroy_ea1868320  (binary VA: 0x1868320)
// Original: hkpVehicleDefaultAerodynamics::~hkpVehicleDefaultAerodynamics
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAerodynamics::Destroy_ea1868320(hkpVehicleDefaultAerodynamics::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::calcAerodynamics  (binary VA: 0x1868380)
// Original: hkpVehicleDefaultAerodynamics::calcAerodynamics
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAerodynamics::calcAerodynamics(float *a1, int a2, int a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1868380)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultAerodynamics::Construct  (binary VA: 0x1868680)
// Original: hkpVehicleDefaultAerodynamics::hkpVehicleDefaultAerodynamics
// ----------------------------------------------------------------------------
void hkpVehicleDefaultAerodynamics::Construct(hkpVehicleDefaultAerodynamics::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4DC8);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultEngine::calcEngineInfo  (binary VA: 0x18686d0)
// Original: hkpVehicleDefaultEngine::calcEngineInfo
// ----------------------------------------------------------------------------
float * hkpVehicleDefaultEngine::calcEngineInfo(float *a1, int a2, int a3, float *a4, float *a5, float *a6)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18686d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultEngine::Destroy  (binary VA: 0x1868890)
// Original: hkpVehicleDefaultEngine::~hkpVehicleDefaultEngine
// ----------------------------------------------------------------------------
void hkpVehicleDefaultEngine::Destroy(hkpVehicleDefaultEngine::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultEngine::Destroy_ea18688b0  (binary VA: 0x18688b0)
// Original: hkpVehicleDefaultEngine::~hkpVehicleDefaultEngine
// ----------------------------------------------------------------------------
void hkpVehicleDefaultEngine::Destroy_ea18688b0(hkpVehicleDefaultEngine::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultEngine::Construct  (binary VA: 0x1868910)
// Original: hkpVehicleDefaultEngine::hkpVehicleDefaultEngine
// ----------------------------------------------------------------------------
void hkpVehicleDefaultEngine::Construct(hkpVehicleDefaultEngine::Self *self)
{
  *((uint32_t *)self + 6) = 1065353216;
  *((uint32_t *)self + 7) = 1065353216;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4E08);
  *((uint32_t *)self + 2) = 1148846080;
  *((uint32_t *)self + 3) = 1165623296;
  *((uint32_t *)self + 4) = 1169915904;
  *((uint32_t *)self + 5) = 1145569280;
  *((uint32_t *)self + 11) = 1157234688;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleManager::staticClass  (binary VA: 0x1868ac0)
// Original: hkpVehicleManager::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleManager::staticClass()
{
  return &hkpVehicleManagerClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSteering::staticClass  (binary VA: 0x1868bf0)
// Original: hkpVehicleDefaultSteering::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultSteering::staticClass()
{
  return &hkpVehicleDefaultSteeringClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultVelocityDamper::Destroy  (binary VA: 0x1868ce0)
// Original: hkpVehicleDefaultVelocityDamper::~hkpVehicleDefaultVelocityDamper
// ----------------------------------------------------------------------------
void hkpVehicleDefaultVelocityDamper::Destroy(hkpVehicleDefaultVelocityDamper::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultVelocityDamper::applyVelocityDamping  (binary VA: 0x1868d00)
// Original: hkpVehicleDefaultVelocityDamper::applyVelocityDamping
// ----------------------------------------------------------------------------
int hkpVehicleDefaultVelocityDamper::applyVelocityDamping(hkpVehicleDefaultVelocityDamper::Self *self, float a2, hkpVehicleInstance::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1868d00)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultVelocityDamper::Destroy_ea1868df0  (binary VA: 0x1868df0)
// Original: hkpVehicleDefaultVelocityDamper::~hkpVehicleDefaultVelocityDamper
// ----------------------------------------------------------------------------
void hkpVehicleDefaultVelocityDamper::Destroy_ea1868df0(hkpVehicleDefaultVelocityDamper::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultVelocityDamper::Construct  (binary VA: 0x1868e50)
// Original: hkpVehicleDefaultVelocityDamper::hkpVehicleDefaultVelocityDamper
// ----------------------------------------------------------------------------
void hkpVehicleDefaultVelocityDamper::Construct(hkpVehicleDefaultVelocityDamper::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4EA8);
  *((uint32_t *)self + 4) = 1065353216;
}



// ============================================================================
// Address:   0x1868f60 (size: 150 bytes)
// Symbol:    _ZN18hkpVehicleInstanceC2E24hkFinishLoadedObjectFlag
// Demangled: hkpVehicleInstance::hkpVehicleInstance(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN18hkpVehicleInstanceC1E24hkFinishLoadedObjectFlag'
void (**hkpVehicleInstance::Construct(uint32_t *a1, int a2))(hkpVehicleInstance::Self * self)
{
  void (**result)(hkpVehicleInstance::Self *);
  int address;
  hkpVehicleDefaultSimulation::Self *v4;

  *a1 = ((uint32_t)(uintptr_t)&off_20553A8);
  hkStringPtr::Construct();
  result = (void (**)(hkpVehicleInstance::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A44E8));
  *a1 = ((uint32_t)(uintptr_t)&off_20A44E8);
  if ( a2 != 0 && a1[18] == 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v4 = (hkpVehicleDefaultSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                          *(uint32_t *)(*(uint32_t *)address + 44),
                                          84);
    hkpVehicleDefaultSimulation::Construct(v4);
    a1[18] = (uint32_t)(uintptr_t)(v4);
    return (void (**)(hkpVehicleInstance::Self *))G4_VCALL<int>(v4, 20, a1);
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::WheelInfo::staticClass  (binary VA: 0x1869000)
// Original: hkpVehicleInstance::WheelInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleInstance::WheelInfo::staticClass()
{
  return &hkpVehicleInstanceWheelInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleInstance::staticClass  (binary VA: 0x1869020)
// Original: hkpVehicleInstance::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleInstance::staticClass()
{
  return &hkpVehicleInstanceClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleWheelCollide::staticClass  (binary VA: 0x1869620)
// Original: hkpVehicleWheelCollide::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleWheelCollide::staticClass()
{
  return &hkpVehicleWheelCollideClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::collideWheels  (binary VA: 0x1869f00)
// Original: hkpVehicleLinearCastWheelCollide::collideWheels
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::collideWheels(int *a1, int a2, int a3, int a4)
{
  int *v4;
  int result;
  int v6;
  int v7;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef uint8_t _g4_t_v11;
  typedef char _g4_t_v12;
  typedef uint32_t _g4_t_v13[18];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v9)) > _g4_s1 ? (40u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v10)) > _g4_s2 ? (44u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (50u + sizeof(_g4_t_v11)) > _g4_s3 ? (50u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (51u + sizeof(_g4_t_v12)) > _g4_s4 ? (51u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v13)) > _g4_s5 ? (52u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 50u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 51u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 52u);

  v13[15] = (uint32_t)(uintptr_t)(&a1);
  v4 = a1;
  v10 = a3;
  result = a4;
  v11 = *(uint8_t *)(*(uint32_t *)(a3 + 28) + 32);
  if ( v11 != 0 )
  {
    v9 = a4;
    v6 = 0;
    do
    {
      (*(void (**)(char *))(*v4 + 72))(&v12);
      v7 = *v4;
      if ( v12 != 0 )
        (*(void (**)(int *, int, int, uint32_t *, int))(v7 + 76))(v4, v10, v6, v13, v9);
      else
        (*(void (**)(int *, int, int, int))(v7 + 80))(v4, v10, v6, v9);
      v8 = v6++;
      G4_VCALL<void>(v4, 52, v10, v8, v9);
      v9 += 96;
      result = v6;
    }
    while ( v11 > (uint8_t)v6 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::getTotalNumCommands  (binary VA: 0x1869ff0)
// Original: hkpVehicleLinearCastWheelCollide::getTotalNumCommands
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::getTotalNumCommands(hkpVehicleLinearCastWheelCollide::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v5;

  v5 = *((uint32_t *)self + 5);
  if ( v5 <= 0 )
    return 0;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  do
  {
    ++v2;
    v3 += G4_VCALL<int>(self, 60, v1);
    v1 = (uint8_t)v2;
  }
  while ( v5 > (uint8_t)v2 );
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::getNumCommands  (binary VA: 0x186a040)
// Original: hkpVehicleLinearCastWheelCollide::getNumCommands
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::getNumCommands(hkpVehicleLinearCastWheelCollide::Self *self, uint8_t a2)
{
  uint32_t *v2;

  v2 = *(uint32_t **)(*((uint32_t *)self + 4) + 96 * a2);
  G4_VCALL<void>(v2, 52);
  return v2[49];
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::determineNearestHit  (binary VA: 0x186a070)
// Original: hkpVehicleLinearCastWheelCollide::determineNearestHit
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::determineNearestHit(int a1, uint8_t a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_186a070)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::getCollisionOutputWithoutHit  (binary VA: 0x186a0e0)
// Original: hkpVehicleLinearCastWheelCollide::getCollisionOutputWithoutHit
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::getCollisionOutputWithoutHit(int a1, int a2, uint8_t a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186a0e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::setCollisionFilterInfo  (binary VA: 0x186a1a0)
// Original: hkpVehicleLinearCastWheelCollide::setCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::setCollisionFilterInfo(hkpVehicleLinearCastWheelCollide::Self *self, unsigned int a2)
{
  int64_t v2; // rax
  int v3;
  int v4;

  v2 = 0;
  v3 = *((uint32_t *)self + 5);
  *((uint32_t *)self + 3) = a2;
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 4) + HIDWORD(v2));
      if ( v4 != 0 )
        *(uint32_t *)(v4 + 44) = a2;
      LODWORD(v2) = v2 + 1;
      HIDWORD(v2) += 96;
    }
    while ( (uint32_t)v2 != v3 );
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::buildLinearCastCommands  (binary VA: 0x186a1e0)
// Original: hkpVehicleLinearCastWheelCollide::buildLinearCastCommands
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::buildLinearCastCommands(int a1, int a2, int a3, int a4, char *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186a1e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::castSingleWheel  (binary VA: 0x186a3d0)
// Original: hkpVehicleLinearCastWheelCollide::castSingleWheel
// ----------------------------------------------------------------------------
char * hkpVehicleLinearCastWheelCollide::castSingleWheel(char *a1, int a2, int a3, uint8_t a4, uint32_t *a5)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186a3d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::getPhantoms  (binary VA: 0x186a5d0)
// Original: hkpVehicleLinearCastWheelCollide::getPhantoms
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::getPhantoms(int a1, hkMemoryAllocator::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_186a5d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::addToWorld  (binary VA: 0x186a670)
// Original: hkpVehicleLinearCastWheelCollide::addToWorld
// ----------------------------------------------------------------------------
hkpPhantom::Self * hkpVehicleLinearCastWheelCollide::addToWorld(hkpVehicleLinearCastWheelCollide::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  hkpPhantom::Self *result;

  v2 = 0;
  v3 = *((uint32_t *)self + 5);
  if ( v3 > 0 )
  {
    do
    {
      v4 = 3 * v2++;
      result = hkpWorld::addPhantom(a2, *(hkpPhantom::Self **)(*((uint32_t *)self + 4) + 32 * v4));
    }
    while ( v2 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::removeFromWorld  (binary VA: 0x186a6c0)
// Original: hkpVehicleLinearCastWheelCollide::removeFromWorld
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::removeFromWorld(hkpVehicleLinearCastWheelCollide::Self *self)
{
  int v1;
  int v2;
  int v3;
  int result;
  hkpWorld::Self **v5;

  v1 = 0;
  v2 = *((uint32_t *)self + 5);
  if ( v2 > 0 )
  {
    do
    {
      v3 = 3 * v1++;
      v5 = *(hkpWorld::Self ***)(*((uint32_t *)self + 4) + 32 * v3);
      result = hkpWorld::removePhantom(v5[2], (hkpPhantom::Self *)v5);
    }
    while ( v1 != v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult  (binary VA: 0x186a710)
// Original: hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult(int a1, uint32_t *a2, uint8_t a3, float *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186a710)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::Destroy  (binary VA: 0x186aa90)
// Original: hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide
// ----------------------------------------------------------------------------
void hkpVehicleLinearCastWheelCollide::Destroy(hkpVehicleLinearCastWheelCollide::Self *self)
{
  int v1;
  int *v2;
  int v3;
  int v4;
  int32_t v5; // kr00_4
  int32_t v6;
  int32_t v7; // ett
  int v8;
  int v9;
  int32_t v10; // kr04_4
  int32_t v11;
  int32_t v12; // ett
  int v13;
  int v14;
  int v15;

  v1 = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5428);
  v15 = *((uint32_t *)self + 5);
  if ( v15 > 0 )
  {
    while ( 1 )
    {
      v2 = (int *)(*((uint32_t *)self + 4) + 96 * v1);
      v3 = v2[1];
      if ( *(uint16_t *)(v3 + 6) != 0 )
      {
        v14 = *((uint32_t *)self + 4) + 96 * v1;
        do
        {
          v5 = *(uint32_t *)(v3 + 4);
          HIWORD(v4) = HIWORD(v5);
          LOWORD(v4) = 0;
          v6 = v4 | (uint16_t)(v5 - 1);
          v7 = v5;
        }
        while ( v7 != __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v7, v6) );
        v2 = (int *)v14;
        if ( (uint16_t)v6 == 0 )
          G4_VCALL<void>(v3, 16);
      }
      v8 = *v2;
      if ( *((uint16_t *)self + 3) == 0 )
        goto LABEL_10;
      if ( *(uint16_t *)(v8 + 6) != 0 )
        break;
LABEL_14:
      if ( ++v1 == v15 )
        goto LABEL_15;
    }
    hkpPhantom::removePhantomOverlapListener((hkpPhantom::Self *)v8, (hkpVehicleLinearCastWheelCollide::Self *)((char *)self + 36));
LABEL_10:
    if ( *(uint16_t *)(v8 + 6) != 0 )
    {
      do
      {
        v10 = *(uint32_t *)(v8 + 4);
        HIWORD(v9) = HIWORD(v10);
        LOWORD(v9) = 0;
        v11 = v9 | (uint16_t)(v10 - 1);
        v12 = v10;
      }
      while ( v12 != __sync_val_compare_and_swap((volatile int32_t *)(v8 + 4), v12, v11) );
      if ( (uint16_t)v11 == 0 )
        G4_VCALL<void>(v8, 16);
    }
    goto LABEL_14;
  }
LABEL_15:
  hkpRejectChassisListener::Destroy((hkpVehicleLinearCastWheelCollide::Self *)((char *)self + 28));
  v13 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 5) = 0;
  if ( v13 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 4),
      96 * v13);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::Destroy_ea186abe0  (binary VA: 0x186abe0)
// Original: hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide
// ----------------------------------------------------------------------------
void hkpVehicleLinearCastWheelCollide::Destroy_ea186abe0(hkpVehicleLinearCastWheelCollide::Self *self)
{
  int v1;
  int v2;

  hkpVehicleLinearCastWheelCollide::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 56;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::Construct  (binary VA: 0x186ac40)
// Original: hkpVehicleLinearCastWheelCollide::hkpVehicleLinearCastWheelCollide
// ----------------------------------------------------------------------------
void hkpVehicleLinearCastWheelCollide::Construct(hkpVehicleLinearCastWheelCollide::Self *self)
{
  *((uint32_t *)self + 11) = 872415232;
  *((uint32_t *)self + 12) = 872415232;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5428);
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *((uint32_t *)self + 8) = -65535;
  *((uint32_t *)self + 7) = ((uint32_t)(uintptr_t)&off_20A4E48);
  *((uint32_t *)self + 9) = ((uint32_t)(uintptr_t)&off_20A4E6C);
  *((uint8_t *)self + 52) = 0;
  *((uint8_t *)self + 9) = 2;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::clone  (binary VA: 0x186acc0)
// Original: hkpVehicleLinearCastWheelCollide::clone
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::clone(int a1, int a2, int a3)
{
  int v3;
  int address;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  int i;
  int32_t v15;
  int v16;
  int v17;
  int32_t v18; // kr00_4
  int savedregs;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef hkpPhantomOverlapListener::Self *_g4_t_v30;
  typedef hkpPhantomOverlapListener::Self *_g4_t_v31;
  typedef hkpPhantomOverlapListener::Self *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint32_t *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint8_t _g4_t_v40;
  typedef uint32_t _g4_t_v41[3];
  typedef hkArrayUtil::Self *_g4_t_v42;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v21)) > _g4_s1 ? (8u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v22)) > _g4_s2 ? (12u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v23)) > _g4_s3 ? (16u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v24)) > _g4_s4 ? (16u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v25)) > _g4_s5 ? (20u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v26)) > _g4_s6 ? (24u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v27)) > _g4_s7 ? (24u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v28)) > _g4_s8 ? (28u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v29)) > _g4_s9 ? (28u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v30)) > _g4_s10 ? (32u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v31)) > _g4_s11 ? (32u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v32)) > _g4_s12 ? (36u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v33)) > _g4_s13 ? (40u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v34)) > _g4_s14 ? (40u + sizeof(_g4_t_v34)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v35)) > _g4_s15 ? (44u + sizeof(_g4_t_v35)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v36)) > _g4_s16 ? (44u + sizeof(_g4_t_v36)) : _g4_s16,
    _g4_s18 = (48u + sizeof(_g4_t_v37)) > _g4_s17 ? (48u + sizeof(_g4_t_v37)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v38)) > _g4_s18 ? (48u + sizeof(_g4_t_v38)) : _g4_s18,
    _g4_s20 = (52u + sizeof(_g4_t_v39)) > _g4_s19 ? (52u + sizeof(_g4_t_v39)) : _g4_s19,
    _g4_s21 = (55u + sizeof(_g4_t_v40)) > _g4_s20 ? (55u + sizeof(_g4_t_v40)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_v41)) > _g4_s21 ? (56u + sizeof(_g4_t_v41)) : _g4_s21,
    _g4_s23 = (68u + sizeof(_g4_t_v42)) > _g4_s22 ? (68u + sizeof(_g4_t_v42)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 40u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 55u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);

  v42 = (hkArrayUtil::Self *)&a1;
  v37 = a1;
  v3 = a2;
  v33 = a3;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v5 = (*(int (**)(uint32_t, int, int, int, int, int, int, int, int, hkpPhantomOverlapListener::Self *, hkpPhantomOverlapListener::Self *, int, int, int, int, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         56,
         v20,
         v21,
         v22,
         v23,
         v25,
         v26,
         v28,
         v30,
         v32,
         v33,
         v35,
         v37,
         v39,
         v41[0],
         v41[1],
         v41[2]);
  hkpVehicleLinearCastWheelCollide::Construct((hkpVehicleLinearCastWheelCollide::Self *)v5);
  v6 = *(uint32_t *)(v38 + 20);
  v36 = v6;
  v7 = *(uint32_t *)(v5 + 24) & 0x3FFFFFFF;
  if ( v6 <= v7 )
  {
    *(uint32_t *)(v5 + 20) = v6;
    if ( v6 <= 0 )
      goto LABEL_16;
  }
  else
  {
    v8 = 2 * v7;
    savedregs = 96;
    v42 = (hkArrayUtil::Self *)v41;
    if ( v8 < v6 )
      v8 = v6;
    hkArrayUtil::reserve(v42, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, (int *)(v5 + 16), v8, savedregs);
    *(uint32_t *)(v5 + 20) = v36;
  }
  v40 = 0;
  v31 = (hkpPhantomOverlapListener::Self *)(v5 + 36);
  v9 = v3 + 16;
  v10 = 0;
  v29 = v9;
  do
  {
    v12 = (uint32_t *)(96 * v10 + *(uint32_t *)(v5 + 16));
    v13 = *(uint32_t *)(*(uint32_t *)(v38 + 16) + 96 * v10 + 4);
    v12[1] = v13;
    if ( *(uint16_t *)(v13 + 6) != 0 )
    {
      v24 = v12;
      for ( i = v13; ; i = v13 )
      {
        v15 = *(uint32_t *)(i + 4);
        HIWORD(v16) = HIWORD(v15);
        LOWORD(v16) = 0;
        if ( v15 == __sync_val_compare_and_swap(
                      (volatile int32_t *)(v13 + 4),
                      v15,
                      v16 | (uint16_t)(v15 + 1)) )
          break;
      }
      v12 = v24;
    }
    v11 = *(uint32_t *)(*v34 + 4 * v10);
    *v12 = v11;
    if ( *(uint16_t *)(v11 + 6) != 0 )
    {
      v27 = v5;
      do
      {
        v18 = *(uint32_t *)(v11 + 4);
        HIWORD(v17) = HIWORD(v18);
        LOWORD(v17) = 0;
      }
      while ( v18 != __sync_val_compare_and_swap(
                       (volatile int32_t *)(v11 + 4),
                       v18,
                       v17 | (uint16_t)(v18 + 1)) );
      v5 = v27;
    }
    hkpPhantom::removePhantomOverlapListener((hkpPhantom::Self *)v11, (hkpPhantomOverlapListener::Self *)(v38 + 36));
    hkpPhantom::addPhantomOverlapListener((hkpPhantom::Self *)v11, v31);
    v10 = ++v40;
    *(uint32_t *)(v5 + 40) = v29;
  }
  while ( v36 > v40 );
LABEL_16:
  *(uint32_t *)(v5 + 12) = *(uint32_t *)(v38 + 12);
  *(uint32_t *)(v5 + 44) = *(uint32_t *)(v38 + 44);
  *(uint32_t *)(v5 + 48) = *(uint32_t *)(v38 + 48);
  *(uint8_t *)(v5 + 52) = *(uint8_t *)(v38 + 52);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::setWheelShapes  (binary VA: 0x186aeb0)
// Original: hkpVehicleLinearCastWheelCollide::setWheelShapes
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::setWheelShapes(int *a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_186aeb0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::createWheelShape  (binary VA: 0x186afd0)
// Original: hkpVehicleLinearCastWheelCollide::createWheelShape
// ----------------------------------------------------------------------------
hkpCylinderShape::Self * hkpVehicleLinearCastWheelCollide::createWheelShape(hkpVehicleLinearCastWheelCollide::Self *self, float a2, float a3)
{
  int address;
  hkpCylinderShape::Self *v4;
  typedef float _g4_t_v6[4];
  typedef float _g4_t_v7[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

  v7[0] = -0.0;
  v7[1] = -0.0;
  v6[0] = 0.0;
  v6[1] = 0.0;
  v6[2] = 0.5 * a2;
  v6[3] = 0.0;
  v7[2] = -(float)(0.5 * a2);
  v7[3] = 0.0;
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v4 = (hkpCylinderShape::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                             *(uint32_t *)(*(uint32_t *)address + 44),
                             96);
  hkpCylinderShape::Construct(v4, (const hkVector4f::Self *)v6, (const hkVector4f::Self *)v7, a3, 0.0);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::calcAabbOfWheel  (binary VA: 0x186b0a0)
// Original: hkpVehicleLinearCastWheelCollide::calcAabbOfWheel
// ----------------------------------------------------------------------------
float * hkpVehicleLinearCastWheelCollide::calcAabbOfWheel(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, uint8_t a3, hkAabb::Self *a4)
{
  float *v4;
  float v5; // xmm1_4
  float *result;
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm7_4
  float v11; // xmm1_4
  float v12; // xmm5_4
  float v13;
  float v14;

  v4 = (float *)(*(uint32_t *)(*((uint32_t *)a2 + 7) + 140) + 40 * a3);
  v5 = 0.5 * v4[2];
  result = (float *)(*((uint32_t *)self + 4) + 96 * a3);
  v13 = result[20];
  v14 = result[23];
  v7 = (float)(fabs(result[12] * v5) + 0.0) + (float)(fabs(result[4] * *v4) + fabs(result[8] * *v4));
  v8 = (float)(fabs(result[5] * *v4) + fabs(result[9] * *v4)) + (float)(fabs(result[13] * v5) + 0.0);
  v9 = (float)(fabs(result[10] * *v4) + fabs(result[6] * *v4)) + (float)(fabs(result[14] * v5) + 0.0);
  v10 = result[21];
  v11 = (float)(fabs(result[7] * *v4) + fabs(*v4 * result[11])) + (float)(fabs(v5 * result[15]) + 0.0);
  v12 = result[22];
  *((float *)a4 + 4) = v13 + v7;
  *(float *)a4 = v13 - v7;
  *((float *)a4 + 5) = v10 + v8;
  *((float *)a4 + 6) = v12 + v9;
  *((float *)a4 + 7) = v14 + v11;
  *((float *)a4 + 1) = v10 - v8;
  *((float *)a4 + 2) = v12 - v9;
  *((float *)a4 + 3) = v14 - v11;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::updateWheelState  (binary VA: 0x186b270)
// Original: hkpVehicleLinearCastWheelCollide::updateWheelState
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::updateWheelState(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, uint8_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_186b270)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection  (binary VA: 0x186b5c0)
// Original: hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_186b5c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::init  (binary VA: 0x186b660)
// Original: hkpVehicleLinearCastWheelCollide::init
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::init(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_186b660)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::centerWheelContactPoint  (binary VA: 0x186b860)
// Original: hkpVehicleLinearCastWheelCollide::centerWheelContactPoint
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::centerWheelContactPoint(int a1, int a2, uint8_t a3, hkVector4f::Self *a4)
{
  const hkTransformf::Self *v4;
  int result;
  typedef uint32_t _g4_t_v6[4];
  typedef uint32_t _g4_t_v7[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);

  v4 = (const hkTransformf::Self *)(*(uint32_t *)(a1 + 16) + 96 * a3 + 16);
  hkVector4f::setTransformedInversePos((hkVector4f::Self *)v6, v4, a4);
  v6[2] = 0;
  hkVector4f::setTransformedPos((hkVector4f::Self *)v7, v4, (const hkVector4f::Self *)v6);
  *(uint32_t *)a4 = v7[0];
  *((uint32_t *)a4 + 1) = v7[1];
  *((uint32_t *)a4 + 2) = v7[2];
  result = v7[3];
  *((uint32_t *)a4 + 3) = v7[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleLinearCastWheelCollide::wheelCollideCallback  (binary VA: 0x186b8f0)
// Original: hkpVehicleLinearCastWheelCollide::wheelCollideCallback
// ----------------------------------------------------------------------------
int hkpVehicleLinearCastWheelCollide::wheelCollideCallback(int a1, int a2, char a3, hkVector4f::Self *a4)
{
  return hkpVehicleLinearCastWheelCollide::centerWheelContactPoint(a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::updateBeforeCollisionDetection  (binary VA: 0x186ba60)
// Original: hkpVehicleCastBatchingManager::updateBeforeCollisionDetection
// ----------------------------------------------------------------------------
int hkpVehicleCastBatchingManager::updateBeforeCollisionDetection(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  hkpVehicleInstance::Self *v4;
  int result;

  v2 = 0;
  v3 = a2[1];
  if ( v3 > 0 )
  {
    do
    {
      v4 = *(hkpVehicleInstance::Self **)(*a2 + 4 * v2++);
      result = hkpVehicleInstance::updateBeforeCollisionDetection(v4);
    }
    while ( v2 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::Destroy  (binary VA: 0x186baa0)
// Original: hkpVehicleCastBatchingManager::~hkpVehicleCastBatchingManager
// ----------------------------------------------------------------------------
void hkpVehicleCastBatchingManager::Destroy(hkpVehicleCastBatchingManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A54A8);
  hkpVehicleManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::Destroy_ea186bad0  (binary VA: 0x186bad0)
// Original: hkpVehicleCastBatchingManager::~hkpVehicleCastBatchingManager
// ----------------------------------------------------------------------------
void hkpVehicleCastBatchingManager::Destroy_ea186bad0(hkpVehicleCastBatchingManager::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A54A8);
  hkpVehicleManager::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::getStandardFilterSize  (binary VA: 0x186bb40)
// Original: hkpVehicleCastBatchingManager::getStandardFilterSize
// ----------------------------------------------------------------------------
int hkpVehicleCastBatchingManager::getStandardFilterSize(hkpVehicleCastBatchingManager::Self *self)
{
  int result;

  result = 256;
  if ( *(uint32_t *)(*((uint32_t *)self + 29) + 32) != 2 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::stepVehiclesSynchronously  (binary VA: 0x186bb60)
// Original: hkpVehicleCastBatchingManager::stepVehiclesSynchronously
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpVehicleCastBatchingManager::stepVehiclesSynchronously(int a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186bb60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::addVehicle  (binary VA: 0x186bd90)
// Original: hkpVehicleCastBatchingManager::addVehicle
// ----------------------------------------------------------------------------
int hkpVehicleCastBatchingManager::addVehicle(hkpVehicleCastBatchingManager::Self *self, hkpVehicleInstance::Self *a2)
{
  int result;

  hkpVehicleManager::addVehicle((hkpVehicleManager::Self *)(self), a2);
  result = *(uint8_t *)(*((uint32_t *)a2 + 7) + 32);
  *((uint16_t *)self + 10) += result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleCastBatchingManager::removeVehicle  (binary VA: 0x186bdd0)
// Original: hkpVehicleCastBatchingManager::removeVehicle
// ----------------------------------------------------------------------------
int hkpVehicleCastBatchingManager::removeVehicle(hkpVehicleCastBatchingManager::Self *self, hkpVehicleInstance::Self *a2)
{
  int result;

  hkpVehicleManager::removeVehicle((hkpVehicleManager::Self *)(self), a2);
  result = *(uint8_t *)(*((uint32_t *)a2 + 7) + 32);
  *((uint16_t *)self + 10) -= result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSuspension::WheelSpringSuspensionParameters::staticClass  (binary VA: 0x186be60)
// Original: hkpVehicleDefaultSuspension::WheelSpringSuspensionParameters::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultSuspension::WheelSpringSuspensionParameters::staticClass()
{
  return &hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultSuspension::staticClass  (binary VA: 0x186be80)
// Original: hkpVehicleDefaultSuspension::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultSuspension::staticClass()
{
  return &hkpVehicleDefaultSuspensionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultTransmission::staticClass  (binary VA: 0x186c1a0)
// Original: hkpVehicleDefaultTransmission::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleDefaultTransmission::staticClass()
{
  return &hkpVehicleDefaultTransmissionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::staticClass  (binary VA: 0x186c2d0)
// Original: hkpVehicleSteeringAckerman::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleSteeringAckerman::staticClass()
{
  return &hkpVehicleSteeringAckermanClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::addToWorld  (binary VA: 0x186c3c0)
// Original: hkpVehiclePerWheelSimulation::addToWorld
// ----------------------------------------------------------------------------
int hkpVehiclePerWheelSimulation::addToWorld(hkpVehiclePerWheelSimulation::Self *self, hkpWorld::Self *a2)
{
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpVehiclePerWheelSimulation::Self *)((char *)self + 8));
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::init  (binary VA: 0x186c3f0)
// Original: hkpVehiclePerWheelSimulation::init
// ----------------------------------------------------------------------------
hkpWheelFrictionConstraintData::Self * hkpVehiclePerWheelSimulation::init(hkpVehiclePerWheelSimulation::Self *self, hkpVehicleInstance::Self *a2)
{
  hkpVehicleInstance::Self *v2;
  hkpVehiclePerWheelSimulation::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint32_t *v18;
  uint32_t *v19;
  hkpWheelFrictionConstraintData::Self *result;
  int v21;
  int v22;
  float v23; // xmm0_4
  int v24;
  float v25; // xmm0_4
  float *v26;
  float v27; // xmm0_4
  typedef int _g4_t_v28;
  typedef hkpVehiclePerWheelSimulation::Self *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint32_t *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint32_t *_g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef uint32_t *_g4_t_v39;
  typedef char *_g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef uint32_t _g4_t_v42[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v29)) > _g4_s1 ? (12u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v30)) > _g4_s2 ? (32u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v31)) > _g4_s3 ? (36u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v32)) > _g4_s4 ? (40u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v33)) > _g4_s5 ? (44u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v34)) > _g4_s6 ? (48u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v35)) > _g4_s7 ? (52u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v36)) > _g4_s8 ? (52u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v37)) > _g4_s9 ? (56u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v38)) > _g4_s10 ? (60u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v39)) > _g4_s11 ? (60u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v40)) > _g4_s12 ? (64u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v41)) > _g4_s13 ? (64u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v42)) > _g4_s14 ? (68u + sizeof(_g4_t_v42)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 36u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 40u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 44u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 52u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 52u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 56u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 60u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 60u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 64u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 64u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 68u);

  v42[3] = (uint32_t)(uintptr_t)(&self);
  v29 = self;
  v2 = a2;
  v3 = self;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  v34 = *((uint32_t *)v2 + 7);
  v4 = *(char *)(v34 + 32);
  v28 = v4;
  v5 = *((uint32_t *)v3 + 12) & 0x3FFFFFFF;
  if ( v4 > v5 )
  {
    v6 = 2 * v5;
    if ( v6 < v4 )
      v6 = *(char *)(v34 + 32);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v42,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v29 + 10,
      v6,
      320);
  }
  v7 = *((uint32_t *)v29 + 11);
  v8 = *((uint32_t *)v29 + 10);
  v9 = v7 - v28 - 1;
  if ( v9 >= 0 )
  {
    v10 = (char *)(v8 + 320 * v28 + 320 * v9 + 48);
    v40 = v10;
    v38 = (uint32_t *)(v10);
    v37 = (uint32_t *)(v10);
    v35 = (uint32_t *)(v10);
    do
    {
      *(uint32_t *)v10 = ((uint32_t)(uintptr_t)&off_209D8C8);
      v11 = (char *)(v10 - v40);
      --v9;
      v10 -= 320;
      *(uint32_t *)((char *)v38 + (uint32_t)(uintptr_t)(v11)) = ((uint32_t)(uintptr_t)&off_209D2A8);
      *(uint32_t *)((char *)v37 + (uint32_t)(uintptr_t)(v11)) = ((uint32_t)(uintptr_t)&off_2096D68);
      *(uint32_t *)((char *)v35 + (uint32_t)(uintptr_t)(v11)) = ((uint32_t)(uintptr_t)&off_2054CB8);
    }
    while ( v9 != -1 );
    v7 = *((uint32_t *)v29 + 11);
    v8 = *((uint32_t *)v29 + 10);
  }
  v12 = v28 - v7;
  v13 = v8 + 320 * v7;
  v36 = v13;
  if ( v12 > 0 )
  {
    v31 = v13 + 48;
    v39 = (uint32_t *)(v13 + 48);
    v41 = (uint32_t *)(v13 + 48);
    v33 = v13 + 320 * v12;
    v30 = v13 + 64;
    v32 = v13 + 208;
    v14 = v13 + 48;
    v15 = v13;
    v16 = v13 + 228;
    do
    {
      v17 = v15 - v36;
      v14 += 320;
      v15 += 320;
      *(uint32_t *)(v17 + v31) = ((uint32_t)(uintptr_t)&off_2054CB8);
      v18 = v39;
      v39 += 80;
      *v18 = ((uint32_t)(uintptr_t)&off_2096D68);
      v18[1] = -65535;
      *(uint32_t *)(v14 - 320) = ((uint32_t)(uintptr_t)&off_209D2A8);
      *(uint32_t *)(v14 - 312) = 0;
      *v41 = ((uint32_t)(uintptr_t)&off_209D8C8);
      v16 += 320;
      *(uint16_t *)(v17 + v30) = 2;
      *(uint16_t *)(v17 + v32) = 28;
      v19 = v41;
      *(uint8_t *)(v16 - 338) = 1;
      *(uint32_t *)(v16 - 320) = 0;
      *(uint32_t *)(v16 - 316) = 0;
      *(uint32_t *)(v16 - 312) = 0;
      *(uint32_t *)(v16 - 308) = 0;
      v41 += 80;
      v19[49] = 0;
      *(uint32_t *)(v15 - 64) = 0;
    }
    while ( v15 != v33 );
  }
  result = (hkpWheelFrictionConstraintData::Self *)v28;
  v21 = 0;
  for ( *((uint32_t *)v29 + 11) = v28;
        *((uint32_t *)v29 + 11) > v21;
        result = hkpWheelFrictionConstraintData::init(
                   (hkpWheelFrictionConstraintData::Self *)(*((uint32_t *)v29 + 10) + v22 + 48),
                   (hkpWheelFrictionConstraintAtom::Axle::Self *)(*((uint32_t *)v29 + 10) + v22),
                   *v26) )
  {
    v26 = (float *)(*(uint32_t *)(v34 + 140) + 40 * v21);
    v27 = v26[1];
    if ( v27 == 0.0 )
    {
      v22 = 320 * v21;
      v25 = 0.0;
      v24 = *((uint32_t *)v29 + 10) + 320 * v21;
      *(uint32_t *)(v24 + 8) = 1;
      *(uint32_t *)(v24 + 20) = 0;
    }
    else
    {
      v22 = 320 * v21;
      v23 = (float)(v27 * *v26) * *v26;
      v24 = *((uint32_t *)v29 + 10) + 320 * v21;
      *(uint32_t *)(v24 + 8) = 1;
      *(float *)(v24 + 20) = 2.0 / v23;
      if ( (float)(2.0 / v23) == 0.0 )
        v25 = 0.0;
      else
        v25 = 1.0 / (float)(2.0 / v23);
    }
    *(float *)(v24 + 24) = v25;
    *(uint32_t *)v24 = 0;
    *(uint32_t *)(v24 + 4) = 0;
    *(uint32_t *)(v24 + 12) = 0;
    *(uint32_t *)(v24 + 16) = 0;
    *(uint8_t *)(v24 + 36) = 0;
    *(uint32_t *)(v24 + 28) = 1065353216;
    *(uint32_t *)(v24 + 32) = 2139095022;
    *(uint32_t *)(v24 + 40) = 0;
    ++v21;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::Construct  (binary VA: 0x186c7b0)
// Original: hkpVehiclePerWheelSimulation::hkpVehiclePerWheelSimulation
// ----------------------------------------------------------------------------
void hkpVehiclePerWheelSimulation::Construct(hkpVehiclePerWheelSimulation::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5528);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A555C);
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0x80000000;
  *((uint32_t *)self + 5) = 1050253722;
  *((uint32_t *)self + 6) = 1028443341;
  *((uint32_t *)self + 7) = 0x40000000;
  *((uint32_t *)self + 8) = 1065353216;
  *((uint32_t *)self + 9) = 1092616192;
  *((uint32_t *)self + 4) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::clone  (binary VA: 0x186c820)
// Original: hkpVehiclePerWheelSimulation::clone
// ----------------------------------------------------------------------------
hkpVehiclePerWheelSimulation::Self * hkpVehiclePerWheelSimulation::clone(hkpVehiclePerWheelSimulation::Self *self, hkpVehicleInstance::Self *a2)
{
  int address;
  hkpVehiclePerWheelSimulation::Self *v3;
  int v4;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (hkpVehiclePerWheelSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                         *(uint32_t *)(*(uint32_t *)address + 44),
                                         52);
  hkpVehiclePerWheelSimulation::Construct(v3);
  *((uint32_t *)v3 + 5) = *((uint32_t *)self + 5);
  v4 = *(uint32_t *)v3;
  *((uint32_t *)v3 + 6) = *((uint32_t *)self + 6);
  *((uint32_t *)v3 + 7) = *((uint32_t *)self + 7);
  *((uint32_t *)v3 + 8) = *((uint32_t *)self + 8);
  *((uint32_t *)v3 + 9) = *((uint32_t *)self + 9);
  (*(void (**)(hkpVehiclePerWheelSimulation::Self *, hkpVehicleInstance::Self *))(v4 + 20))(v3, a2);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::applySuspensionForces  (binary VA: 0x186c8b0)
// Original: hkpVehiclePerWheelSimulation::applySuspensionForces
// ----------------------------------------------------------------------------
uint32_t * hkpVehiclePerWheelSimulation::applySuspensionForces(int a1, int a2, int a3)
{
  uint32_t *result;
  hkpEntity::Self *v5;
  int i;
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  typedef int _g4_t_v11;
  typedef float *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef float _g4_t_v14[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v12)) > _g4_s1 ? (8u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v14)) > _g4_s3 ? (16u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);

  result = *(uint32_t **)(a1 + 12);
  v5 = (hkpEntity::Self *)result[6];
  if ( *(uint8_t *)(result[7] + 32) != 0 )
  {
    v13 = *(uint8_t *)(result[7] + 32) - 1;
    for ( i = 0; ; ++i )
    {
      result = (uint32_t *)result[19];
      v7 = *(float *)(**(uint32_t **)(a3 + 4) + 4 * i);
      if ( v7 > 0.0 )
      {
        v11 = a3;
        v8 = v7 * *(float *)(a2 + 8);
        v12 = (float *)&result[56 * i];
        v14[0] = v12[4] * v8;
        v14[1] = v12[5] * v8;
        v9 = v12[6] * v8;
        v10 = v8 * v12[7];
        v14[2] = v9;
        v14[3] = v10;
        hkpEntity::activate(v5);
        result = (uint32_t *)(*(int (**)(uint32_t *, float *, float *))(*((uint32_t *)v5 + 56) + 100))(
                             (uint32_t *)v5 + 56,
                             v14,
                             v12 + 20);
        a3 = v11;
      }
      if ( i == v13 )
        break;
      result = *(uint32_t **)(a1 + 12);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::applyAerodynamicForces  (binary VA: 0x186c9b0)
// Original: hkpVehiclePerWheelSimulation::applyAerodynamicForces
// ----------------------------------------------------------------------------
int hkpVehiclePerWheelSimulation::applyAerodynamicForces(int a1, int a2, float **a3)
{
  int v3;
  float v4; // xmm0_4
  float *v5;
  float *v6;
  float v7; // xmm2_4
  float v8; // xmm4_4
  float v9; // xmm3_4
  float v10; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm4_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v21)) > _g4_s1 ? (8u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v22)) > _g4_s2 ? (12u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v23)) > _g4_s3 ? (12u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v24)) > _g4_s4 ? (16u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v25)) > _g4_s5 ? (20u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v26)) > _g4_s6 ? (24u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v27)) > _g4_s7 ? (28u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v28)) > _g4_s8 ? (32u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v29)) > _g4_s9 ? (36u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v30)) > _g4_s10 ? (40u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v31)) > _g4_s11 ? (44u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v32)) > _g4_s12 ? (48u + sizeof(_g4_t_v32)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);

  v3 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 24);
  v22 = *(float *)(a2 + 8);
  v4 = v22 * *(float *)(v3 + 428);
  v28 = *(float *)(v3 + 432);
  v29 = *(float *)(v3 + 436);
  v30 = *(float *)(v3 + 440);
  v31 = *(float *)(v3 + 444);
  v5 = *a3;
  v28 = (float)(**a3 * v4) + v28;
  v29 = (float)(v5[1] * v4) + v29;
  v30 = (float)(v5[2] * v4) + v30;
  v31 = (float)(v4 * v5[3]) + v31;
  hkpEntity::activate((hkpEntity::Self *)v3);
  G4_VCALL<void>(v3 + 224, 80, &v28);
  v6 = *(float **)(*(uint32_t *)(a1 + 12) + 24);
  v27 = v6[66];
  v26 = v6[68];
  v25 = v6[69];
  v7 = v22;
  v8 = (*a3)[4] * v22;
  v9 = (*a3)[5] * v22;
  v10 = v6[60];
  v24 = v6[70];
  v21 = v6[61];
  v11 = v6[64];
  v20 = v6[62];
  v23 = v6[65];
  v12 = v7 * (*a3)[6];
  v13 = (float)((float)((float)(v10 * v8) + (float)(v21 * v9)) + (float)(v20 * v12)) * *(float *)(v3 + 416);
  v14 = (float)((float)((float)(v8 * v11) + (float)(v23 * v9)) + (float)(v27 * v12)) * *(float *)(v3 + 420);
  v15 = (float)((float)((float)(v8 * v26) + (float)(v9 * v25)) + (float)(v12 * v24)) * *(float *)(v3 + 424);
  v16 = (float)((float)(v6[63] * v13) + (float)(v6[67] * v14)) + (float)(v6[71] * v15);
  v32[0] = (float)((float)((float)(v10 * v13) + (float)(v11 * v14)) + (float)(v26 * v15)) + *(float *)(v3 + 448);
  v17 = (float)(v21 * v13) + (float)(v23 * v14);
  v32[3] = v16 + *(float *)(v3 + 460);
  v18 = (float)((float)((float)(v13 * v20) + (float)(v14 * v27)) + (float)(v15 * v24)) + *(float *)(v3 + 456);
  v32[1] = (float)(v17 + (float)(v25 * v15)) + *(float *)(v3 + 452);
  v32[2] = v18;
  hkpEntity::activate((hkpEntity::Self *)v3);
  return G4_VCALL<int>(v3 + 224, 84, v32);
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::removeFrictionConstraint  (binary VA: 0x186cc80)
// Original: hkpVehiclePerWheelSimulation::removeFrictionConstraint
// ----------------------------------------------------------------------------
int hkpVehiclePerWheelSimulation::removeFrictionConstraint(hkpVehiclePerWheelSimulation::Self *self, int a2)
{
  int v2;
  int v3;
  int result;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  uint8_t v9[25];

  v2 = *((uint32_t *)self + 10) + 320 * a2;
  hkpWorld::removeConstraint((hkpWorld::Self *)v9, *(hkpConstraintInstance::Self **)(*(uint32_t *)(*((uint32_t *)self + 3) + 24) + 8));
  v3 = *(uint32_t *)(v2 + 256);
  result = v3 + 4;
  if ( *(uint16_t *)(v3 + 6) != 0 )
  {
    do
    {
      v6 = *(uint32_t *)(v3 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
      result = __sync_val_compare_and_swap((volatile int32_t *)(v3 + 4), v8, v7);
    }
    while ( v8 != result );
    if ( (uint16_t)v7 == 0 )
      result = G4_VCALL<int>(v3, 16);
  }
  *(uint32_t *)(v2 + 256) = 0;
  --*(uint32_t *)(v2 + 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::removeFromWorld  (binary VA: 0x186cd30)
// Original: hkpVehiclePerWheelSimulation::removeFromWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpVehiclePerWheelSimulation::removeFromWorld(hkpWorld::Self **self)
{
  int v1;
  hkpWorld::Self *result;
  int v3;

  v1 = 0;
  result = hkpWorld::removeWorldPostSimulationListener(*(self + 4), (hkpWorldPostSimulationListener::Self *)(self + 2));
  v3 = (int)(uintptr_t)(*(self + 11));
  *(self + 4) = nullptr;
  if ( v3 > 0 )
  {
    do
    {
      result = *((hkpWorld::Self **)*(self + 10) + 80 * v1 + 64);
      if ( result != nullptr )
      {
        result = (hkpWorld::Self *)hkpVehiclePerWheelSimulation::removeFrictionConstraint(
                               (hkpVehiclePerWheelSimulation::Self *)self,
                               v1);
        v3 = (int)(uintptr_t)(*(self + 11));
      }
      ++v1;
    }
    while ( v1 < v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::Destroy  (binary VA: 0x186cdb0)
// Original: hkpVehiclePerWheelSimulation::~hkpVehiclePerWheelSimulation
// ----------------------------------------------------------------------------
void hkpVehiclePerWheelSimulation::Destroy(hkpVehiclePerWheelSimulation::Self *self)
{
  hkpVehiclePerWheelSimulation::Self *v1;
  int v2;
  int v3;
  char *v4;
  uint32_t *v5;
  char *v6;
  int v7;
  char *v8;
  uint32_t *v9;
  uint32_t *v10;

  v1 = self;
  v2 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5528);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A555C);
  if ( v2 != 0 )
    hkpVehiclePerWheelSimulation::removeFromWorld((hkpWorld::Self **)self);
  v3 = *((uint32_t *)self + 11) - 1;
  if ( v3 >= 0 )
  {
    v4 = (char *)(*((uint32_t *)self + 10) + 320 * v3 + 48);
    v8 = v4;
    v9 = (uint32_t *)(v4);
    v10 = (uint32_t *)(v4);
    v5 = (uint32_t *)(v4);
    do
    {
      *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_209D8C8);
      v6 = (char *)(v4 - v8);
      --v3;
      v4 -= 320;
      *(uint32_t *)((char *)v9 + (uint32_t)(uintptr_t)(v6)) = ((uint32_t)(uintptr_t)&off_209D2A8);
      *(uint32_t *)((char *)v10 + (uint32_t)(uintptr_t)(v6)) = ((uint32_t)(uintptr_t)&off_2096D68);
      *(uint32_t *)((char *)v5 + (uint32_t)(uintptr_t)(v6)) = ((uint32_t)(uintptr_t)&off_2054CB8);
    }
    while ( v3 != -1 );
    v1 = self;
  }
  v7 = *((uint32_t *)v1 + 12);
  *((uint32_t *)v1 + 11) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)v1 + 10),
      320 * v7);
  *((uint32_t *)v1 + 10) = 0;
  *((uint32_t *)v1 + 12) = 0x80000000;
  *((uint32_t *)v1 + 2) = ((uint32_t)(uintptr_t)&off_209E868);
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::Destroy_ea186cf10  (binary VA: 0x186cf10)
// Original: hkpVehiclePerWheelSimulation::~hkpVehiclePerWheelSimulation
// ----------------------------------------------------------------------------
void hkpVehiclePerWheelSimulation::Destroy_ea186cf10(hkpVehiclePerWheelSimulation::Self *self)
{
  int v1;
  int v2;

  hkpVehiclePerWheelSimulation::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 52;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::setupFriction  (binary VA: 0x186cf80)
// Original: hkpVehiclePerWheelSimulation::setupFriction
// ----------------------------------------------------------------------------
hkpVehiclePerWheelSimulation::Self * hkpVehiclePerWheelSimulation::setupFriction(hkpVehiclePerWheelSimulation::Self *a1, int a2, int a3)
{
  uint32_t *v3;
  hkpVehiclePerWheelSimulation::Self *result;
  int i;
  float v6; // xmm1_4
  float v7; // xmm4_4
  float v8; // xmm7_4
  float v9; // xmm6_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  __m128i v13;
  float v14; // xmm5_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  __m128i v18;
  float v19; // xmm6_4
  int v20;
  int v21;
  float v22; // xmm5_4
  float v23; // xmm4_4
  float v24; // xmm5_4
  float v25; // xmm4_4
  float v26; // xmm3_4
  float v27; // xmm2_4
  float v28; // xmm1_4
  __m128i v29;
  float v30; // xmm5_4
  float v31; // xmm1_4
  float v32; // xmm3_4
  __m128i v33;
  float v34; // xmm6_4
  int v35;
  int v36;
  float v37; // xmm5_4
  float v38; // xmm2_4
  float v39; // xmm5_4
  float v40; // xmm2_4
  hkpWheelFrictionConstraintData::Self *v41;
  int v42;
  int v43;
  float v44; // xmm6_4
  int v45;
  int v46; // xmm0_4
  char v47;
  float v48; // xmm0_4
  int address;
  hkpConstraintInstance::Self *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  float v55;
  float *v56;
  int v57;
  int v58;

  v3 = *((uint32_t **)a1 + 3);
  v51 = v3[6];
  result = *((hkpVehiclePerWheelSimulation::Self **)a1 + 11);
  if ( (int)(uintptr_t)(result) > 0 )
  {
    v58 = 0;
    for ( i = 0; ; i = v58 )
    {
      v54 = 4 * i;
      v42 = *((uint32_t *)a1 + 10) + 320 * i;
      v43 = v3[19] + 224 * i;
      v56 = (float *)(*(uint32_t *)(v3[7] + 140) + 40 * i);
      v57 = *(uint32_t *)(v43 + 36);
      v44 = *(float *)(**(uint32_t **)(a3 + 8) + 4 * v58) * *v56;
      v45 = *(uint32_t *)(v42 + 256);
      v55 = v44;
      if ( v45 != 0 && v57 != *(uint32_t *)(v45 + 24) )
      {
        v53 = *((uint32_t *)a1 + 10) + 320 * i;
        hkpVehiclePerWheelSimulation::removeFrictionConstraint(a1, v58);
        v42 = v53;
        v3 = *((uint32_t **)a1 + 3);
      }
      v46 = 0;
      v47 = *(uint8_t *)(v3[23] + v58);
      *(uint8_t *)(v42 + 36) = v47;
      if ( v47 == 0 )
        v46 = *(uint32_t *)(v43 + 192);
      *(uint32_t *)v42 = v46;
      if ( v57 != 0 )
      {
        v6 = *(float *)(v43 + 16);
        v7 = *(float *)(v43 + 20);
        v8 = *(float *)(v43 + 168);
        v9 = *(float *)(v43 + 164);
        v10 = *(float *)(**(uint32_t **)(a3 + 4) + v54);
        v11 = *(float *)(v43 + 24);
        v12 = (float)((float)((float)(*(float *)(v43 + 128) * v10) * v6)
                    + (float)((float)(*(float *)(v43 + 132) * v10) * v7))
            + (float)((float)(v10 * *(float *)(v43 + 136)) * v11);
g4_m128_raw(v13) = LODWORD(v7);
        *(float *)g4_m128_ptr<int32_t>(v13) = (float)(v7 * v8) - (float)(v11 * v9);
        v14 = *(float *)(v43 + 160);
        v15 = (float)(v11 * v14) - (float)(v8 * v6);
        v16 = (float)(v6 * v9) - (float)(v7 * v14);
        v18 = v13;
        v17 = (float)(fabs(v12) * v56[3]) * *(float *)(v43 + 32);
        *(float *)g4_m128_ptr<int32_t>(v18) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v13) * *(float *)g4_m128_ptr<int32_t>(v13)) + (float)(v15 * v15))
                                + (float)(v16 * v16);
        if ( *(float *)g4_m128_ptr<int32_t>(v18) <= 0.0 )
        {
          v25 = 0.0;
          v24 = 0.0;
        }
        else
        {
          v19 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v18);
          v20 = _mm_cvtsi128_si32(v18) >> 1;
          v21 = (_mm_cvtsi128_si32(v18) + 2139095040) >> 31;
          v22 = (float)(1.5 * COERCE_FLOAT(v21 & (1597463174 - v20)))
              - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v18)) * COERCE_FLOAT(v21 & (1597463174 - v20)))
                      * (float)(COERCE_FLOAT(v21 & (1597463174 - v20)) * COERCE_FLOAT(v21 & (1597463174 - v20))));
          v23 = (float)(1.5 * v22) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v18)) * v22) * (float)(v22 * v22));
          v24 = (float)(1.5 * v23) - (float)((float)(v19 * v23) * (float)(v23 * v23));
          v25 = 0.0 * v24;
        }
        v26 = *(float *)g4_m128_ptr<int32_t>(v13) * v24;
        v27 = v15 * v24;
        v28 = v16 * v24;
        *(float *)(v42 + 284) = v25;
        *(float *)(v42 + 272) = v26;
        *(float *)(v42 + 276) = v27;
        *(float *)(v42 + 280) = v28;
g4_m128_raw(v29) = *(unsigned int *)(v43 + 24);
        *(float *)g4_m128_ptr<int32_t>(v29) = (float)(*(float *)g4_m128_ptr<int32_t>(v29) * v27) - (float)(*(float *)(v43 + 20) * v28);
        v30 = *(float *)(v43 + 16);
        v31 = (float)(v28 * v30) - (float)(*(float *)(v43 + 24) * v26);
        v32 = (float)(v26 * *(float *)(v43 + 20)) - (float)(v27 * v30);
        v33 = v29;
        *(float *)g4_m128_ptr<int32_t>(v33) = (float)((float)(*(float *)g4_m128_ptr<int32_t>(v29) * *(float *)g4_m128_ptr<int32_t>(v29)) + (float)(v31 * v31))
                                + (float)(v32 * v32);
        if ( *(float *)g4_m128_ptr<int32_t>(v33) <= 0.0 )
        {
          v40 = 0.0;
          v39 = 0.0;
        }
        else
        {
          v34 = 0.5 * *(float *)g4_m128_ptr<int32_t>(v33);
          v35 = _mm_cvtsi128_si32(v33) >> 1;
          v36 = (_mm_cvtsi128_si32(v33) + 2139095040) >> 31;
          v37 = (float)(1.5 * COERCE_FLOAT(v36 & (1597463174 - v35)))
              - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v33)) * COERCE_FLOAT(v36 & (1597463174 - v35)))
                      * (float)(COERCE_FLOAT(v36 & (1597463174 - v35)) * COERCE_FLOAT(v36 & (1597463174 - v35))));
          v38 = (float)(1.5 * v37) - (float)((float)((float)(0.5 * *(float *)g4_m128_ptr<int32_t>(v33)) * v37) * (float)(v37 * v37));
          v39 = (float)(1.5 * v38) - (float)((float)(v34 * v38) * (float)(v38 * v38));
          v40 = 0.0 * v39;
        }
        v41 = (hkpWheelFrictionConstraintData::Self *)(v42 + 48);
        *(float *)(v42 + 300) = v40;
        v52 = v42;
        *(float *)(v42 + 288) = *(float *)g4_m128_ptr<int32_t>(v29) * v39;
        *(float *)(v42 + 292) = v31 * v39;
        *(float *)(v42 + 296) = v39 * v32;
        *(float *)(v42 + 304) = *(float *)v43 - *(float *)(v51 + 320);
        *(float *)(v42 + 308) = *(float *)(v43 + 4) - *(float *)(v51 + 324);
        *(float *)(v42 + 312) = *(float *)(v43 + 8) - *(float *)(v51 + 328);
        *(float *)(v42 + 316) = *(float *)(v43 + 12) - *(float *)(v51 + 332);
        hkpWheelFrictionConstraintData::setInWorldSpace(
          (hkpWheelFrictionConstraintData::Self *)(v42 + 48),
          (const hkTransformf::Self *)(v51 + 240),
          (const hkTransformf::Self *)(v57 + 240),
          (const hkVector4f::Self *)v43,
          (const hkVector4f::Self *)(v42 + 272),
          (const hkVector4f::Self *)(v42 + 288));
        hkpWheelFrictionConstraintData::setMaxFrictionForce(v41, v17);
        hkpWheelFrictionConstraintData::setTorque(v41, v55);
        hkpWheelFrictionConstraintData::setImpulseScaling(v41, *((float *)a1 + 6), *((float *)a1 + 7));
        if ( *(uint32_t *)(v52 + 256) == 0 )
        {
          address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
          v50 = (hkpConstraintInstance::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                           *(uint32_t *)(*(uint32_t *)address + 44),
                                           56);
          hkpConstraintInstance::Construct((int)(uintptr_t)(v50), v51, v57, (int)(uintptr_t)(v41), 1);
          *(uint32_t *)(v52 + 256) = (uint32_t)(uintptr_t)(v50);
          hkpWorld::addConstraint(*(hkpWorld::Self **)(v51 + 8), v50);
          ++*(uint32_t *)(v52 + 40);
        }
      }
      else
      {
        *(uint32_t *)(v43 + 212) = 0;
        *(uint32_t *)(v43 + 204) = 0;
        *(uint32_t *)(v43 + 208) = 0;
        if ( *(uint8_t *)(v42 + 36) != 0 )
        {
          v48 = *(float *)v42;
        }
        else
        {
          v48 = (float)((float)(v44 * *(float *)(a2 + 8)) * *(float *)(v42 + 20)) + *(float *)v42;
          *(float *)v42 = v48;
        }
        *(float *)(v43 + 196) = v48;
        *(uint32_t *)(v43 + 212) = 0;
      }
      result = a1;
      if ( *((uint32_t *)a1 + 11) <= ++v58 )
        break;
      v3 = *((uint32_t **)a1 + 3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::simulateVehicle  (binary VA: 0x186d540)
// Original: hkpVehiclePerWheelSimulation::simulateVehicle
// ----------------------------------------------------------------------------
hkpVehiclePerWheelSimulation::Self * hkpVehiclePerWheelSimulation::simulateVehicle(hkpVehiclePerWheelSimulation::Self *a1, int a2, int a3, float **a4)
{
  hkpVehiclePerWheelSimulation::applySuspensionForces((int)(uintptr_t)(a1), a3, (int)(uintptr_t)(a4));
  hkpVehiclePerWheelSimulation::applyAerodynamicForces((int)(uintptr_t)(a1), a3, a4);
  return hkpVehiclePerWheelSimulation::setupFriction(a1, a3, (int)(uintptr_t)(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration  (binary VA: 0x186d5a0)
// Original: hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration(hkpVehiclePerWheelSimulation::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkVector4f::Self *a4)
{
  float v4; // xmm5_4
  float v5; // xmm6_4
  float v6; // xmm2_4
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v18[4];

  v4 = *((float *)a2 + 1);
  v5 = *((float *)a2 + 2);
  v6 = (float)(*((float *)a3 + 1) * v5) - (float)(*((float *)a3 + 2) * v4);
  v7 = *(float **)(*((uint32_t *)self + 3) + 24);
  v8 = v7[60];
  v7 += 60;
  v9 = (float)(*((float *)a3 + 2) * *(float *)a2) - (float)(v5 * *(float *)a3);
  v10 = (float)(*(float *)a3 * v4) - (float)(*(float *)a2 * *((float *)a3 + 1));
  v11 = (float)(v8 * v6) + (float)(v7[1] * v9);
  v12 = (float)(v7[4] * v6) + (float)(v7[5] * v9);
  v13 = (float)((float)(v6 * v7[8]) + (float)(v9 * v7[9])) + (float)(v7[10] * v10);
  v14 = (float)(v11 + (float)(v10 * v7[2])) * v7[44];
  v18[1] = (float)(v12 + (float)(v7[6] * v10)) * v7[45];
  v15 = v7[46] * v13;
  v16 = v13 * v7[47];
  v18[0] = v14;
  v18[2] = v15;
  v18[3] = v16;
  return hkVector4f::setRotatedDir(a4, (const hkMatrix3f::Self *)v7, (const hkVector4f::Self *)v18);
}

// ----------------------------------------------------------------------------
// Function: hkpVehiclePerWheelSimulation::postSimulationCallback  (binary VA: 0x186d6d0)
// Original: hkpVehiclePerWheelSimulation::postSimulationCallback
// ----------------------------------------------------------------------------
float * hkpVehiclePerWheelSimulation::postSimulationCallback(hkpVehiclePerWheelSimulation::Self *self, hkpWorld::Self *a2)
{
  uint32_t *v2;
  float *result;
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm6_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  int v13;
  int v14;
  float v15; // xmm0_4
  int v16;
  int v17; // xmm0_4
  typedef float *_g4_t_v18;
  typedef float _g4_t_ForwardSlipImpulse;
  typedef float _g4_t_SideSlipImpulse;
  typedef float _g4_t_SideFrictionImpulse;
  typedef float _g4_t_Mass;
  typedef float *_g4_t_v23;
  typedef float _g4_t_v24;
  typedef hkpWheelFrictionConstraintData::Self *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v18)) > _g4_s0 ? (8u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_ForwardSlipImpulse)) > _g4_s1 ? (12u + sizeof(_g4_t_ForwardSlipImpulse)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_SideSlipImpulse)) > _g4_s2 ? (12u + sizeof(_g4_t_SideSlipImpulse)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_SideFrictionImpulse)) > _g4_s3 ? (12u + sizeof(_g4_t_SideFrictionImpulse)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_Mass)) > _g4_s4 ? (12u + sizeof(_g4_t_Mass)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v23)) > _g4_s5 ? (16u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v24)) > _g4_s6 ? (20u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v25)) > _g4_s7 ? (24u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v26)) > _g4_s8 ? (28u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v27)) > _g4_s9 ? (32u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v28)) > _g4_s10 ? (36u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v29)) > _g4_s11 ? (40u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v30)) > _g4_s12 ? (44u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v31)) > _g4_s13 ? (48u + sizeof(_g4_t_v31)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_ForwardSlipImpulse &ForwardSlipImpulse = *reinterpret_cast<_g4_t_ForwardSlipImpulse *>(_g4_sf + 12u);
  _g4_t_SideSlipImpulse &SideSlipImpulse = *reinterpret_cast<_g4_t_SideSlipImpulse *>(_g4_sf + 12u);
  _g4_t_SideFrictionImpulse &SideFrictionImpulse = *reinterpret_cast<_g4_t_SideFrictionImpulse *>(_g4_sf + 12u);
  _g4_t_Mass &Mass = *reinterpret_cast<_g4_t_Mass *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);

  v2 = *((uint32_t **)self + 3);
  result = (float *)self;
  v24 = *((float *)a2 + 122);
  if ( *((int *)self + 11) > 0 )
  {
    v26 = 0;
    result = (float *)v2[6];
    while ( 1 )
    {
      v13 = *((uint32_t *)self + 10) + 320 * v26;
      v14 = v2[19] + 224 * v26;
      v15 = *(float *)(v14 + 200);
      v16 = *(uint32_t *)(v2[7] + 140);
      if ( v15 > 3141.5928f )
        break;
      if ( v15 >= -3141.5928f )
        goto LABEL_4;
      *(float *)(v14 + 200) = v15 + 3141.5928f;
      if ( *(uint32_t *)(v13 + 256) == 0 )
      {
LABEL_13:
        v17 = *(uint32_t *)(v14 + 192);
        *(uint32_t *)(v14 + 204) = 0;
        *(uint32_t *)(v14 + 208) = 0;
        *(uint32_t *)(v14 + 212) = 0;
        *(uint32_t *)(v14 + 196) = v17;
        *(uint32_t *)(v14 + 216) = 0;
        goto LABEL_8;
      }
LABEL_5:
      v18 = result;
      v23 = (float *)(v16 + 40 * v26);
      v25 = (hkpWheelFrictionConstraintData::Self *)(v13 + 48);
      ForwardSlipImpulse = hkpWheelFrictionConstraintData::getForwardSlipImpulse((hkpWheelFrictionConstraintData::Self *)(v13 + 48));
      v27 = *(float *)(v13 + 272) * ForwardSlipImpulse;
      v28 = *(float *)(v13 + 276) * ForwardSlipImpulse;
      v4 = ForwardSlipImpulse * *(float *)(v13 + 284);
      v29 = *(float *)(v13 + 280) * ForwardSlipImpulse;
      v30 = v4;
      SideSlipImpulse = hkpWheelFrictionConstraintData::getSideSlipImpulse((hkpWheelFrictionConstraintData::Self *)(v13 + 48));
      v27 = (float)(*(float *)(v13 + 288) * SideSlipImpulse) + v27;
      v28 = (float)(*(float *)(v13 + 292) * SideSlipImpulse) + v28;
      v5 = (float)(SideSlipImpulse * *(float *)(v13 + 300)) + v30;
      v29 = (float)(*(float *)(v13 + 296) * SideSlipImpulse) + v29;
      v30 = v5;
      hkpVehiclePerWheelSimulation::computeAngularChassisAcceleration(
        self,
        (const hkVector4f::Self *)&v27,
        (const hkVector4f::Self *)(v13 + 304),
        (hkVector4f::Self *)v31);
      v6 = *(float *)(v13 + 312);
      v7 = *(float *)(v13 + 308);
      v8 = v18[107];
      v9 = (float)((float)(v31[1] * v6) - (float)(v31[2] * v7)) + (float)(v27 * v8);
      v10 = (float)((float)(v31[2] * *(float *)(v13 + 304)) - (float)(v6 * v31[0])) + (float)(v28 * v8);
      v11 = (float)((float)(v31[0] * v7) - (float)(v31[1] * *(float *)(v13 + 304))) + (float)(v8 * v29);
      if ( *(uint8_t *)(v13 + 36) == 0 )
        *(float *)v13 = *(float *)v13
                      - (float)((float)((float)((float)((float)((float)(*(float *)(v13 + 272) * v9)
                                                              + (float)(*(float *)(v13 + 276) * v10))
                                                      + (float)(*(float *)(v13 + 280) * v11))
                                              / *v23)
                                      * *((float *)self + 5))
                              * v24);
      SideFrictionImpulse = hkpWheelFrictionConstraintData::getSideFrictionImpulse(v25);
      *(float *)(v14 + 208) = SideFrictionImpulse / v24;
      *(float *)(v14 + 216) = (float)((float)(v9 * *(float *)(v13 + 288)) + (float)(v10 * *(float *)(v13 + 292)))
                            + (float)(v11 * *(float *)(v13 + 296));
      Mass = hkpMotion::getMass((hkpMotion::Self *)(v18 + 56));
      *(float *)(v14 + 204) = (float)((float)(Mass * 0.5)
                                    * (float)((float)((float)(v9 * v9) + (float)(v10 * v10)) + (float)(v11 * v11)))
                            * 0.001f;
      hkpWheelFrictionConstraintData::resetSolverData(v25);
      result = v18;
      v12 = (float)((float)((float)((float)((float)((float)(*(float *)(v13 + 308) * result[114])
                                                  - (float)(*(float *)(v13 + 312) * result[113]))
                                          + result[108])
                                  * *(float *)(v13 + 272))
                          + (float)((float)((float)((float)(*(float *)(v13 + 312) * result[112])
                                                  - (float)(result[114] * *(float *)(v13 + 304)))
                                          + result[109])
                                  * *(float *)(v13 + 276)))
                  + (float)((float)((float)((float)(*(float *)(v13 + 304) * result[113])
                                          - (float)(result[112] * *(float *)(v13 + 308)))
                                  + result[110])
                          * *(float *)(v13 + 280)))
          / *v23;
      *(float *)(v14 + 196) = v12;
      *(float *)(v14 + 212) = (float)(*(float *)v13 - v12) * *v23;
LABEL_8:
      *(uint32_t *)(v14 + 192) = *(uint32_t *)v13;
      ++v26;
      *(float *)(v14 + 200) = (float)(v24 * *(float *)v13) + *(float *)(v14 + 200);
      if ( *((uint32_t *)self + 11) <= v26 )
        return result;
      v2 = *((uint32_t **)self + 3);
    }
    *(float *)(v14 + 200) = v15 - 3141.5928f;
LABEL_4:
    if ( *(uint32_t *)(v13 + 256) == 0 )
      goto LABEL_13;
    goto LABEL_5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSuspension::SuspensionWheelParameters::staticClass  (binary VA: 0x186dbf0)
// Original: hkpVehicleSuspension::SuspensionWheelParameters::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleSuspension::SuspensionWheelParameters::staticClass()
{
  return &hkpVehicleSuspensionSuspensionWheelParametersClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSuspension::staticClass  (binary VA: 0x186dc10)
// Original: hkpVehicleSuspension::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleSuspension::staticClass()
{
  return &hkpVehicleSuspensionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleAerodynamics::staticClass  (binary VA: 0x186dd70)
// Original: hkpVehicleAerodynamics::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleAerodynamics::staticClass()
{
  return &hkpVehicleAerodynamicsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::Destroy  (binary VA: 0x186de20)
// Original: hkpVehicleSteeringAckerman::~hkpVehicleSteeringAckerman
// ----------------------------------------------------------------------------
void hkpVehicleSteeringAckerman::Destroy(hkpVehicleSteeringAckerman::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A55A8);
  v1 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 5) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 4),
      v1 & 0x3FFFFFFF);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 36;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::Destroy_ea186ded0  (binary VA: 0x186ded0)
// Original: hkpVehicleSteeringAckerman::~hkpVehicleSteeringAckerman
// ----------------------------------------------------------------------------
void hkpVehicleSteeringAckerman::Destroy_ea186ded0(hkpVehicleSteeringAckerman::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A55A8);
  v1 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 5) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 4),
      v1 & 0x3FFFFFFF);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::Construct  (binary VA: 0x186df40)
// Original: hkpVehicleSteeringAckerman::hkpVehicleSteeringAckerman
// ----------------------------------------------------------------------------
void hkpVehicleSteeringAckerman::Construct(hkpVehicleSteeringAckerman::Self *self)
{
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A55A8);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *((uint32_t *)self + 8) = 1075419546;
  *((uint32_t *)self + 7) = 1074580685;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::calcMainSteeringAngle  (binary VA: 0x186dfa0)
// Original: hkpVehicleSteeringAckerman::calcMainSteeringAngle
// ----------------------------------------------------------------------------
int hkpVehicleSteeringAckerman::calcMainSteeringAngle(int a1, int a2, int a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186dfa0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::calcAckermanOuterAngles  (binary VA: 0x186e0c0)
// Original: hkpVehicleSteeringAckerman::calcAckermanOuterAngles
// ----------------------------------------------------------------------------
int hkpVehicleSteeringAckerman::calcAckermanOuterAngles(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_186e0c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteeringAckerman::calcSteering  (binary VA: 0x186e340)
// Original: hkpVehicleSteeringAckerman::calcSteering
// ----------------------------------------------------------------------------
int hkpVehicleSteeringAckerman::calcSteering(int a1, int64_t a2, int a3, float *a4)
{
  hkpVehicleSteeringAckerman::calcMainSteeringAngle(a1, a2, SHIDWORD(a2), a3, a4);
  return hkpVehicleSteeringAckerman::calcAckermanOuterAngles(a1, SHIDWORD(a2), (int)(uintptr_t)(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleSteering::staticClass  (binary VA: 0x186e3a0)
// Original: hkpVehicleSteering::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleSteering::staticClass()
{
  return &hkpVehicleSteeringClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleEngine::staticClass  (binary VA: 0x186e450)
// Original: hkpVehicleEngine::staticClass
// ----------------------------------------------------------------------------
void * hkpVehicleEngine::staticClass()
{
  return &hkpVehicleEngineClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::calcWheelsAABB  (binary VA: 0x186ec00)
// Original: hkpVehicleRayCastWheelCollide::calcWheelsAABB
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::calcWheelsAABB(hkpVehicleRayCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, hkAabb::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_186ec00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::collideWheels  (binary VA: 0x186ed60)
// Original: hkpVehicleRayCastWheelCollide::collideWheels
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::collideWheels(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186ed60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::getCollisionOutputWithoutHit  (binary VA: 0x186ee90)
// Original: hkpVehicleRayCastWheelCollide::getCollisionOutputWithoutHit
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::getCollisionOutputWithoutHit(int a1, int a2, uint8_t a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186ee90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::buildRayCastCommands  (binary VA: 0x186ef50)
// Original: hkpVehicleRayCastWheelCollide::buildRayCastCommands
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::buildRayCastCommands(int a1, int a2, int a3, int a4, uint32_t *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186ef50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::setCollisionFilterInfo  (binary VA: 0x186f0c0)
// Original: hkpVehicleRayCastWheelCollide::setCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::setCollisionFilterInfo(hkpVehicleRayCastWheelCollide::Self *self, unsigned int a2)
{
  int result;

  *((uint32_t *)self + 3) = a2;
  result = *((uint32_t *)self + 4);
  if ( result != 0 )
    *(uint32_t *)(result + 44) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::getPhantoms  (binary VA: 0x186f0e0)
// Original: hkpVehicleRayCastWheelCollide::getPhantoms
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::getPhantoms(int a1, hkMemoryAllocator::Self *a2)
{
  int v2;
  int v3;
  int result;
  int v5;

  v2 = *(uint32_t *)(a1 + 16);
  v3 = *((uint32_t *)a2 + 1);
  if ( v3 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v5);
    v3 = *((uint32_t *)a2 + 1);
  }
  result = *(uint32_t *)a2;
  *(uint32_t *)(*(uint32_t *)a2 + 4 * v3) = v2;
  ++*((uint32_t *)a2 + 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection  (binary VA: 0x186f140)
// Original: hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection(hkpAabbPhantom::Self **self, const hkpVehicleInstance::Self *a2)
{
  uint8_t v3[44];

  (*((void (**)(hkpAabbPhantom::Self **, const hkpVehicleInstance::Self *, uint8_t *))*self + 15))(self, a2, v3);
  return hkpAabbPhantom::setAabb(*(self + 4), (const hkAabb::Self *)v3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::castSingleWheel  (binary VA: 0x186f190)
// Original: hkpVehicleRayCastWheelCollide::castSingleWheel
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::castSingleWheel(int a1, uint32_t *a2, hkVector4f::Self *a3)
{
  int v3;
  uint32_t v5[12];

  v5[10] = 0;
  LOBYTE(v5[8]) = 1;
  v5[0] = a2[20];
  v5[1] = a2[21];
  v5[2] = a2[22];
  v5[3] = a2[23];
  v5[4] = a2[24];
  v5[5] = a2[25];
  v3 = a2[27];
  v5[6] = a2[26];
  v5[7] = v3;
  v5[9] = *(uint32_t *)(a1 + 12);
  return hkpAabbPhantom::castRay(*(uint32_t **)(a1 + 16), (int)(uintptr_t)(v5), a3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::addToWorld  (binary VA: 0x186f220)
// Original: hkpVehicleRayCastWheelCollide::addToWorld
// ----------------------------------------------------------------------------
hkpPhantom::Self * hkpVehicleRayCastWheelCollide::addToWorld(hkpPhantom::Self **self, hkpWorld::Self *a2)
{
  return hkpWorld::addPhantom(a2, *(self + 4));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::removeFromWorld  (binary VA: 0x186f250)
// Original: hkpVehicleRayCastWheelCollide::removeFromWorld
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::removeFromWorld(hkpVehicleRayCastWheelCollide::Self *self)
{
  return hkpWorld::removePhantom(*(hkpWorld::Self **)(*((uint32_t *)self + 4) + 8), *((hkpPhantom::Self **)self + 4));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::init  (binary VA: 0x186f280)
// Original: hkpVehicleRayCastWheelCollide::init
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::init(hkpVehicleRayCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2)
{
  int address;
  hkpAabbPhantom::Self *v3;
  uint8_t v5[44];

  G4_VCALL<void>(self, 60, a2, v5);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (hkpAabbPhantom::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           208);
  hkpAabbPhantom::Construct(v3, (const hkAabb::Self *)v5, *((uint32_t *)self + 3));
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 8) = *((uint32_t *)a2 + 6) + 16;
  return hkpPhantom::addPhantomOverlapListener(v3, (hkpVehicleRayCastWheelCollide::Self *)((char *)self + 28));
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult  (binary VA: 0x186f320)
// Original: hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult(int a1, uint32_t *a2, uint8_t a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186f320)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::Destroy  (binary VA: 0x186f760)
// Original: hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide
// ----------------------------------------------------------------------------
void hkpVehicleRayCastWheelCollide::Destroy(hkpVehicleRayCastWheelCollide::Self *self)
{
  int v1;
  int v2;
  int32_t v3; // kr00_4
  int32_t v4;
  int32_t v5; // ett

  v1 = *((uint32_t *)self + 4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5628);
  if ( v1 != 0 )
  {
    if ( *((uint32_t *)self + 8) != 0 )
    {
      hkpPhantom::removePhantomOverlapListener((hkpPhantom::Self *)v1, (hkpVehicleRayCastWheelCollide::Self *)((char *)self + 28));
      v1 = *((uint32_t *)self + 4);
    }
    if ( *(uint16_t *)(v1 + 6) != 0 )
    {
      do
      {
        v3 = *(uint32_t *)(v1 + 4);
        HIWORD(v2) = HIWORD(v3);
        LOWORD(v2) = 0;
        v4 = v2 | (uint16_t)(v3 - 1);
        v5 = v3;
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v1 + 4), v5, v4) );
      if ( (uint16_t)v4 == 0 )
        G4_VCALL<void>(v1, 16);
    }
  }
  hkpRejectChassisListener::Destroy((hkpVehicleRayCastWheelCollide::Self *)((char *)self + 20));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::Destroy_ea186f800  (binary VA: 0x186f800)
// Original: hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide
// ----------------------------------------------------------------------------
void hkpVehicleRayCastWheelCollide::Destroy_ea186f800(hkpVehicleRayCastWheelCollide::Self *self)
{
  int v1;
  int v2;

  hkpVehicleRayCastWheelCollide::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 36;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::Construct  (binary VA: 0x186f860)
// Original: hkpVehicleRayCastWheelCollide::hkpVehicleRayCastWheelCollide
// ----------------------------------------------------------------------------
void hkpVehicleRayCastWheelCollide::Construct(hkpVehicleRayCastWheelCollide::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5628);
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = -65535;
  *((uint32_t *)self + 5) = ((uint32_t)(uintptr_t)&off_20A4E48);
  *((uint32_t *)self + 7) = ((uint32_t)(uintptr_t)&off_20A4E6C);
  *((uint8_t *)self + 9) = 1;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleRayCastWheelCollide::clone  (binary VA: 0x186f8c0)
// Original: hkpVehicleRayCastWheelCollide::clone
// ----------------------------------------------------------------------------
int hkpVehicleRayCastWheelCollide::clone(int a1, int a2, int **a3)
{
  int address;
  int v4;
  int v5;
  hkpPhantom::Self *v6;
  volatile int32_t *v7;
  int v8;
  int32_t v9; // kr00_4
  int v11;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v4 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         36);
  hkpVehicleRayCastWheelCollide::Construct((hkpVehicleRayCastWheelCollide::Self *)v4);
  v5 = **a3;
  *(uint32_t *)(v4 + 16) = v5;
  v6 = (hkpPhantom::Self *)v5;
  if ( *(uint16_t *)(v5 + 6) != 0 )
  {
    v7 = (volatile int32_t *)(v5 + 4);
    v11 = v5;
    do
    {
      v9 = *(uint32_t *)(v11 + 4);
      HIWORD(v8) = HIWORD(v9);
      LOWORD(v8) = 0;
    }
    while ( v9 != __sync_val_compare_and_swap(v7, v9, v8 | (uint16_t)(v9 + 1)) );
    v6 = *(hkpPhantom::Self **)(v4 + 16);
  }
  hkpPhantom::removePhantomOverlapListener(v6, (hkpPhantomOverlapListener::Self *)(a1 + 28));
  hkpPhantom::addPhantomOverlapListener(*(hkpPhantom::Self **)(v4 + 16), (hkpPhantomOverlapListener::Self *)(v4 + 28));
  *(uint32_t *)(v4 + 32) = a2 + 16;
  *(uint32_t *)(v4 + 12) = *(uint32_t *)(a1 + 12);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultBrake::calcBreakingInfo  (binary VA: 0x186f980)
// Original: hkpVehicleDefaultBrake::calcBreakingInfo
// ----------------------------------------------------------------------------
int hkpVehicleDefaultBrake::calcBreakingInfo(int a1, float a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186f980)((uint32_t)a1, COERCE_UNSIGNED_INT(a2), (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultBrake::Destroy  (binary VA: 0x186fb50)
// Original: hkpVehicleDefaultBrake::~hkpVehicleDefaultBrake
// ----------------------------------------------------------------------------
void hkpVehicleDefaultBrake::Destroy(hkpVehicleDefaultBrake::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5688);
  v1 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 3) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      12 * v1);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v2 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v3 = 24;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v3 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v2, 12, self, v3);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultBrake::Destroy_ea186fc00  (binary VA: 0x186fc00)
// Original: hkpVehicleDefaultBrake::~hkpVehicleDefaultBrake
// ----------------------------------------------------------------------------
void hkpVehicleDefaultBrake::Destroy_ea186fc00(hkpVehicleDefaultBrake::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5688);
  v1 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 3) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 2),
      12 * v1);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVehicleDefaultBrake::Construct  (binary VA: 0x186fc70)
// Original: hkpVehicleDefaultBrake::hkpVehicleDefaultBrake
// ----------------------------------------------------------------------------
void hkpVehicleDefaultBrake::Construct(hkpVehicleDefaultBrake::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A5688);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0x80000000;
  *((uint32_t *)self + 5) = 0;
}


