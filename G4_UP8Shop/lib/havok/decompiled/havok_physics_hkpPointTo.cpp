#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPointTo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1721930(void);
extern "C" void g4r_1722590(void);
extern "C" void g4r_1722710(void);
extern "C" void g4r_1722c70(void);
extern "C" void g4r_1725770(void);
extern "C" void g4r_17258d0(void);
extern "C" void g4r_1725bc0(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_1721a10(void);
extern "C" void g4r_1aed9a0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_17227f0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Atoms::staticClass  (binary VA: 0x17161f0)
// Original: hkpPointToPlaneConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpPointToPlaneConstraintData::Atoms::staticClass()
{
  return &hkpPointToPlaneConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::staticClass  (binary VA: 0x1716210)
// Original: hkpPointToPlaneConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpPointToPlaneConstraintData::staticClass()
{
  return &hkpPointToPlaneConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::staticClass  (binary VA: 0x1717500)
// Original: hkpPointToPathConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpPointToPathConstraintData::staticClass()
{
  return &hkpPointToPathConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::getConstraintInfo  (binary VA: 0x1721890)
// Original: hkpPointToPathConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPointToPathConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  a2[4] = a1 + 16;
  a2[5] = 16;
  *a2 = 0;
  a2[1] = 384;
  a2[2] = 8;
  a2[3] = 8;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::getRuntimeInfo  (binary VA: 0x17218d0)
// Original: hkpPointToPathConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPointToPathConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 8;
  *a3 = 68;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::isValid  (binary VA: 0x17218f0)
// Original: hkpPointToPathConstraintData::isValid
// ----------------------------------------------------------------------------
hkpPointToPathConstraintData::Self * hkpPointToPathConstraintData::isValid(hkpPointToPathConstraintData::Self *self, int a2)
{
  hkpPointToPathConstraintData::Self *result;

  result = self;
  *(uint8_t *)self = *(uint32_t *)(a2 + 32) != 0 && *(uint8_t *)(a2 + 40) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::getType  (binary VA: 0x1721920)
// Original: hkpPointToPathConstraintData::getType
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::getType()
{
  return 3;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::Destroy  (binary VA: 0x1721930)
// Original: hkpPointToPathConstraintData::~hkpPointToPathConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPathConstraintData::Destroy(hkpPointToPathConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1721930)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::Destroy_ea17219b0  (binary VA: 0x17219b0)
// Original: hkpPointToPathConstraintData::~hkpPointToPathConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPathConstraintData::Destroy_ea17219b0(hkpPointToPathConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpPointToPathConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 176;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::buildJacobian  (binary VA: 0x1721a10)
// Original: hkpPointToPathConstraintData::buildJacobian
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::buildJacobian(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1721a10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::Construct  (binary VA: 0x1722590)
// Original: hkpPointToPathConstraintData::hkpPointToPathConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPathConstraintData::Construct(hkpPointToPathConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1722590)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::setPath  (binary VA: 0x1722710)
// Original: hkpPointToPathConstraintData::setPath
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::setPath(hkpPointToPathConstraintData::Self *self, hkpParametricCurve::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1722710)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::calcPivot  (binary VA: 0x17227b0)
// Original: hkpPointToPathConstraintData::calcPivot
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpPointToPathConstraintData::calcPivot(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, hkVector4f::Self *a3)
{
  return hkVector4f::setTransformedPos(a3, a2, (hkpPointToPathConstraintData::Self *)((char *)self + 96));
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::setInWorldSpace  (binary VA: 0x17227f0)
// Original: hkpPointToPathConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::setInWorldSpace(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpParametricCurve::Self *a5, const hkTransformf::Self *a6, int a7, float a8, float a9, float a10, int a11, float a12, float a13, float a14, int a15, char a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, int a51, float a52, float a53, float a54, int a55, float a56, float a57, float a58, int a59, const hkVector4f::Self *a60, hkpParametricCurve::Self *a61, const hkTransformf::Self *a62, int a63)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17227f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::setInBodySpace  (binary VA: 0x1722c70)
// Original: hkpPointToPathConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::setInBodySpace(hkpPointToPathConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkpParametricCurve::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1722c70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::getRuntimeInfo  (binary VA: 0x1725610)
// Original: hkpPointToPlaneConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int64_t hkpPointToPlaneConstraintData::getRuntimeInfo(int a1, char a2, uint64_t *a3)
{
  int64_t result; // rax

  LODWORD(result) = a2 != 0 ? 8 : 0;
  HIDWORD(result) = a2 != 0;
  *a3 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::getType  (binary VA: 0x1725640)
// Original: hkpPointToPlaneConstraintData::getType
// ----------------------------------------------------------------------------
int hkpPointToPlaneConstraintData::getType()
{
  return 14;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Destroy  (binary VA: 0x1725650)
// Original: hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPlaneConstraintData::Destroy(hkpPointToPlaneConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::getConstraintInfo  (binary VA: 0x1725670)
// Original: hkpPointToPlaneConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPointToPlaneConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 160, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::isValid  (binary VA: 0x17256b0)
// Original: hkpPointToPlaneConstraintData::isValid
// ----------------------------------------------------------------------------
hkpPointToPlaneConstraintData::Self * hkpPointToPlaneConstraintData::isValid(hkpPointToPlaneConstraintData::Self *self, int a2)
{
  bool isOrthonormal;
  bool v3;

  isOrthonormal = hkRotationf::isOrthonormal((hkRotationf::Self *)(a2 + 32), 0.00001f);
  v3 = false;
  if ( isOrthonormal )
    v3 = hkRotationf::isOrthonormal((hkRotationf::Self *)(a2 + 96), 0.00001f);
  *(uint8_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Destroy_ea1725710  (binary VA: 0x1725710)
// Original: hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPlaneConstraintData::Destroy_ea1725710(hkpPointToPlaneConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 176;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Construct  (binary VA: 0x1725770)
// Original: hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPlaneConstraintData::Construct(hkpPointToPlaneConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1725770)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::setInWorldSpace  (binary VA: 0x17258d0)
// Original: hkpPointToPlaneConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
char * hkpPointToPlaneConstraintData::setInWorldSpace(hkpPointToPlaneConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17258d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::setInBodySpace  (binary VA: 0x1725bc0)
// Original: hkpPointToPlaneConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
char * hkpPointToPlaneConstraintData::setInBodySpace(hkpPointToPlaneConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1725bc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneDrawer::drawConstraint  (binary VA: 0x1aed9a0)
// Original: hkpPointToPlaneDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPointToPlaneDrawer::drawConstraint(hkpPointToPlaneDrawer::Self *self, const hkpPointToPlaneConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aed9a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathDrawer::drawConstraint  (binary VA: 0x1af1bc0)
// Original: hkpPointToPathDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPointToPathDrawer::drawConstraint(hkpPointToPathDrawer::Self *self, const hkpPointToPathConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  const hkTransformf::Self *v7;
  hkDebugDisplayHandler::Self *v8;
  int result;
  int v10;
  int v11;
  void (*v12)(uint8_t *);
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef hkVector4f::Self *_g4_t_v17;
  typedef hkVector4f::Self *_g4_t_v18;
  typedef hkTransformf::Self *_g4_t_v19;
  typedef uint8_t _g4_t_v20[4];
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24[16];
  typedef uint8_t _g4_t_v25[16];
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint32_t _g4_t_v30[22];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v15)) > _g4_s2 ? (12u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v16)) > _g4_s3 ? (16u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v17)) > _g4_s4 ? (24u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v18)) > _g4_s5 ? (28u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v19)) > _g4_s6 ? (32u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v20)) > _g4_s7 ? (36u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v21)) > _g4_s8 ? (40u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v22)) > _g4_s9 ? (44u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v23)) > _g4_s10 ? (48u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v24)) > _g4_s11 ? (56u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v25)) > _g4_s12 ? (72u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v26)) > _g4_s13 ? (88u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v27)) > _g4_s14 ? (92u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v28)) > _g4_s15 ? (96u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (100u + sizeof(_g4_t_v29)) > _g4_s16 ? (100u + sizeof(_g4_t_v29)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v30)) > _g4_s17 ? (104u + sizeof(_g4_t_v30)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 72u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 88u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 92u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 96u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 100u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 104u);

  v30[18] = (uint32_t)(uintptr_t)(&self);
  v7 = a4;
  v18 = (hkVector4f::Self *)(a2);
  v19 = (hkTransformf::Self *)(a3);
  v8 = a5;
  v14 = a7;
  v15 = a6;
  v17 = (hkVector4f::Self *)(self);
  hkpPrimitiveDrawer::setDisplayHandler((hkpPointToPathDrawer::Self *)((char *)self + 192), a5);
  hkpConstraintDrawer::updateCommonParameters(v17, v19, v7);
  *((uint32_t *)v17 + 20) = *((uint32_t *)v7 + 12);
  *((uint32_t *)v17 + 21) = *((uint32_t *)v7 + 13);
  *((uint32_t *)v17 + 22) = *((uint32_t *)v7 + 14);
  *((uint32_t *)v17 + 23) = *((uint32_t *)v7 + 15);
  hkpPointToPathConstraintData::calcPivot(v18, v19, (hkVector4f::Self *)((char *)v17 + 64));
  hkpConstraintDrawer::drawBodyFrames(v17, v15, v14);
  hkpConstraintDrawer::drawPivots(v17, v15, v14);
  result = (int)(uintptr_t)(v18);
  if ( *((uint32_t *)v18 + 8) != 0 )
  {
    hkTransformf::setMul((hkTransformf::Self *)v30, v7, (hkVector4f::Self *)((char *)v18 + 112));
    result = *((uint32_t *)v18 + 8);
    if ( result != 0 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0x80000000;
      G4_VCALL<void>(result, 52, &v21);
      v13 = v22;
      if ( v22 > 1 )
      {
        v10 = 1;
        do
        {
          v11 = 16 * v10;
          v16 = v10;
          v26 = *(uint32_t *)(v21 + 16 * v10);
          v27 = *(uint32_t *)(v21 + 16 * v10 + 4);
          v28 = *(uint32_t *)(v21 + 16 * v10 + 8);
          v29 = *(uint32_t *)(v21 + 16 * v10 + 12);
          hkVector4f::setTransformedPos((hkVector4f::Self *)v24, (const hkTransformf::Self *)v30, (const hkVector4f::Self *)&v26);
          v26 = *(uint32_t *)(v21 + v11 - 16);
          v27 = *(uint32_t *)(v21 + v11 - 12);
          v28 = *(uint32_t *)(v21 + v11 - 8);
          v29 = *(uint32_t *)(v21 + v11 - 4);
          hkVector4f::setTransformedPos((hkVector4f::Self *)v25, (const hkTransformf::Self *)v30, (const hkVector4f::Self *)&v26);
          v12 = *(void (**)(uint8_t *))(*(uint32_t *)v8 + 72);
          hkColor::rgbFromFloats(nullptr, 0x3E800000u, 1.0, 0x3F800000u);
          v12(v20);
          v10 = v16 + 1;
        }
        while ( v16 + 1 != v13 );
      }
      result = v23;
      v22 = 0;
      if ( v23 >= 0 )
        return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
                 (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
                 v21,
                 16 * v23);
    }
  }
  return result;
}


