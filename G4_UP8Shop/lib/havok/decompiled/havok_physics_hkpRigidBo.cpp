#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpRigidBo.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_175caf0(void);
extern "C" void g4r_175d380(void);
extern "C" void g4r_175d420(void);
extern "C" void g4r_175d4c0(void);
extern "C" void g4r_175d640(void);
extern "C" void g4r_1841c20(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_175cf10(void);
extern "C" void g4r_184d330(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_175cf10(void);
extern "C" void g4r_184d330(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_175d2b0(void);
void g4r_175d560(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_175ba00(void);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::staticClass  (binary VA: 0x172db40)
// Original: hkpRigidBody::staticClass
// ----------------------------------------------------------------------------
void * hkpRigidBody::staticClass()
{
  return &hkpRigidBodyClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCinfo::Construct  (binary VA: 0x172f450)
// Original: hkpRigidBodyCinfo::hkpRigidBodyCinfo
// ----------------------------------------------------------------------------
void hkpRigidBodyCinfo::Construct(hkpRigidBodyCinfo::Self *self)
{
  *((g4_int128_t *)self + 1) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 11) = 1065353216;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 20) = 1065353216;
  *((uint32_t *)self + 25) = 1065353216;
  *((uint32_t *)self + 30) = 1065353216;
  *((uint32_t *)self + 38) = 1028443341;
  *((uint32_t *)self + 40) = 1056964608;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 42) = 1053609165;
  *((uint32_t *)self + 33) = 0;
  *((uint8_t *)self + 180) = 1;
  *((uint32_t *)self + 34) = 0;
  *((uint8_t *)self + 181) = 1;
  *((uint32_t *)self + 35) = 0;
  *((uint8_t *)self + 182) = 2;
  *((uint32_t *)self + 37) = 0;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 41) = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 48) = 0;
  *((uint32_t *)self + 36) = 1065353216;
  *((uint8_t *)self + 200) = -1;
  *((uint32_t *)self + 39) = 1065353216;
  *((uint32_t *)self + 46) = -1082130432;
  *((uint32_t *)self + 43) = 1128792064;
  *((uint8_t *)self + 201) = 0;
  *((uint32_t *)self + 44) = 1128792064;
  *((uint8_t *)self + 202) = 0;
  *((uint32_t *)self + 47) = 1065353216;
  *((uint8_t *)self + 203) = 0;
  *((uint8_t *)self + 196) = 1;
  *((uint16_t *)self + 99) = -1;
  *((uint8_t *)self + 204) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCinfo::setMassProperties  (binary VA: 0x172f600)
// Original: hkpRigidBodyCinfo::setMassProperties
// ----------------------------------------------------------------------------
hkpRigidBodyCinfo::Self * hkpRigidBodyCinfo::setMassProperties(hkpRigidBodyCinfo::Self *self, const hkMassProperties::Self *a2)
{
  *((uint32_t *)self + 36) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 20) = *((uint32_t *)a2 + 8);
  *((uint32_t *)self + 21) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 22) = *((uint32_t *)a2 + 10);
  *((uint32_t *)self + 23) = *((uint32_t *)a2 + 11);
  *((uint32_t *)self + 24) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 25) = *((uint32_t *)a2 + 13);
  *((uint32_t *)self + 26) = *((uint32_t *)a2 + 14);
  *((uint32_t *)self + 27) = *((uint32_t *)a2 + 15);
  *((uint32_t *)self + 28) = *((uint32_t *)a2 + 16);
  *((uint32_t *)self + 29) = *((uint32_t *)a2 + 17);
  *((uint32_t *)self + 30) = *((uint32_t *)a2 + 18);
  *((uint32_t *)self + 31) = *((uint32_t *)a2 + 19);
  *((uint32_t *)self + 32) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 33) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 34) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 35) = *((uint32_t *)a2 + 7);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCinfo::setTransform  (binary VA: 0x172f690)
// Original: hkpRigidBodyCinfo::setTransform
// ----------------------------------------------------------------------------
hkQuaternionf::Self * hkpRigidBodyCinfo::setTransform(hkpRigidBodyCinfo::Self *self, const hkTransformf::Self *a2)
{
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 12);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 13);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 14);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 15);
  return hkQuaternionf::set((hkpRigidBodyCinfo::Self *)((char *)self + 32), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getMotionState  (binary VA: 0x175b960)
// Original: hkpRigidBody::getMotionState
// ----------------------------------------------------------------------------
char * hkpRigidBody::getMotionState(hkpRigidBody::Self *self)
{
  return (char *)self + 240;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::Destroy  (binary VA: 0x175b970)
// Original: hkpRigidBody::~hkpRigidBody
// ----------------------------------------------------------------------------
void hkpRigidBody::Destroy(hkpRigidBody::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FB28);
  hkpEntity::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::Destroy_ea175b9a0  (binary VA: 0x175b9a0)
// Original: hkpRigidBody::~hkpRigidBody
// ----------------------------------------------------------------------------
void hkpRigidBody::Destroy_ea175b9a0(hkpRigidBody::Self *self)
{
  int v1;
  int v2;

  hkpRigidBody::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 544;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::updateCachedShapeInfo  (binary VA: 0x175ba00)
// Original: hkpRigidBody::updateCachedShapeInfo
// ----------------------------------------------------------------------------
int hkpRigidBody::updateCachedShapeInfo(hkpRigidBody::Self *self, const hkpShape::Self *a2, hkVector4f::Self *a3, float a4, float a5, float a6, float a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175ba00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setShape  (binary VA: 0x175bba0)
// Original: hkpRigidBody::setShape
// ----------------------------------------------------------------------------
int hkpRigidBody::setShape(hkpRigidBody::Self *self, const hkpShape::Self *a2)
{
  hkpRigidBody::Self *v2;
  int v3;
  float v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  float v9; // xmm0_4
  hkpWorldCallbackUtil::Self *v10;
  hkpWorldOperationUtil::Self *v11;
  int v12;
  int v15;
  int32_t v16; // kr04_4
  typedef int _g4_t_v17;
  typedef hkpEntity::Self *_g4_t_v18;
  typedef hkpEntity::Self *_g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef hkpRigidBody::Self *_g4_t_v25;
  typedef const hkpShape::Self *_g4_t_v26;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v18)) > _g4_s1 ? (4u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v19)) > _g4_s2 ? (8u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v20)) > _g4_s3 ? (12u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v21)) > _g4_s4 ? (16u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v22)) > _g4_s5 ? (20u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v23)) > _g4_s6 ? (24u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v24)) > _g4_s7 ? (32u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v25)) > _g4_s8 ? (36u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v26)) > _g4_s9 ? (40u + sizeof(_g4_t_v26)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);

  v2 = self;
  v3 = *((uint32_t *)self + 2);
  if ( v3 != 0 )
  {
    if ( *(uint32_t *)(v3 + 140) != 0 )
    {
      v17 = *((uint32_t *)self + 2);
      v25 = self;
      v26 = a2;
      LOBYTE(v24) = 5;
      hkpWorld::queueOperation(v17, (int)(uintptr_t)(&v24));
      return 0;
    }
    *(uint32_t *)(v3 + 140) = 1;
    hkpWorldOperationUtil::removeEntityBP(*((hkpWorldOperationUtil::Self **)self + 2), self);
  }
  v4 = *((float *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  if ( *((uint16_t *)a2 + 3) != 0 )
  {
    v23 = v4;
    do
    {
      v16 = *((uint32_t *)a2 + 1);
      HIWORD(v15) = HIWORD(v16);
      LOWORD(v15) = 0;
    }
    while ( v16 != __sync_val_compare_and_swap(
                     (volatile int32_t *)a2 + 1,
                     v16,
                     v15 | (uint16_t)(v16 + 1)) );
    v4 = v23;
  }
  if ( v4 != 0.0 )
  {
    if ( *(uint16_t *)(LODWORD(v4) + 6) != 0 )
    {
      do
      {
        v6 = *(uint32_t *)(LODWORD(v4) + 4);
        HIWORD(v5) = HIWORD(v6);
        LOWORD(v5) = 0;
        v7 = v5 | (uint16_t)(v6 - 1);
        v8 = v6;
      }
      while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(LODWORD(v4) + 4), v8, v7) );
      v2 = self;
      if ( (uint16_t)v7 == 0 )
        (*(void (**)(float))(*(uint32_t *)LODWORD(v4) + 16))(COERCE_FLOAT(LODWORD(v4)));
    }
    hkpRigidBody::updateCachedShapeInfo(v2, a2, (hkVector4f::Self *)&v24, v20, v21, v22, v23);
    if ( *((float *)v2 + 23) == 3.40282e38f )
      goto LABEL_14;
    *((uint32_t *)v2 + 23) = -1082130432;
    goto LABEL_12;
  }
  hkpRigidBody::updateCachedShapeInfo(self, a2, (hkVector4f::Self *)&v24, v20, v21, v22, v23);
  if ( *((float *)self + 23) <= 0.0 )
  {
LABEL_12:
    v9 = fminf(fminf(v24, *(float *)&v25), *(float *)&v26);
    if ( v9 >= 0.5 )
      *((uint32_t *)v2 + 23) = 1036831949;
    else
      *((float *)v2 + 23) = v9 * 0.2f;
  }
LABEL_14:
  if ( *((uint32_t *)v2 + 2) != 0 )
  {
    hkpEntity::setCachedShapeData(v2, *((const hkpWorld::Self **)v2 + 2), a2);
    v10 = *((hkpWorldCallbackUtil::Self **)v2 + 2);
    if ( v10 != nullptr )
      hkpWorldCallbackUtil::fireEntityShapeSet(v10, v2, v19);
  }
  hkpEntityCallbackUtil::fireEntityShapeSet(v2, v18);
  v11 = *((hkpWorldOperationUtil::Self **)v2 + 2);
  if ( v11 != nullptr )
  {
    hkpWorldOperationUtil::addEntityBP(v11, v2);
    v12 = *((uint32_t *)v2 + 2);
    if ( (*(uint32_t *)(v12 + 140))-- == 1 && *(uint8_t *)(v12 + 148) == 0 )
    {
      if ( *(uint32_t *)(v12 + 132) != 0 )
        hkpWorld::internal_executePendingOperations((hkpWorld::Self *)v12);
      if ( *(uint32_t *)(v12 + 156) == 1 && *(uint32_t *)(v12 + 136) != 0 )
        hkpWorld::internal_executePendingBodyOperations((hkpWorld::Self *)v12);
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::updateShape  (binary VA: 0x175be00)
// Original: hkpRigidBody::updateShape
// ----------------------------------------------------------------------------
int hkpRigidBody::updateShape(hkpRigidBody::Self *a1, int a2)
{
  int v2;
  const hkpShape::Self *v3;
  int v4;
  bool v5;
  typedef hkpEntity::Self *_g4_t_v7;
  typedef hkpEntity::Self *_g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v10)) > _g4_s3 ? (16u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v11)) > _g4_s4 ? (20u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v12)) > _g4_s5 ? (24u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v13)) > _g4_s6 ? (32u + sizeof(_g4_t_v13)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);

  v2 = *((uint32_t *)a1 + 2);
  if ( v2 == 0 )
  {
LABEL_4:
    v3 = *((const hkpShape::Self **)a1 + 4);
    if ( a2 != 0 )
      G4_VCALL<void>(a2, 8, *((uint32_t *)a1 + 4));
    hkpRigidBody::updateCachedShapeInfo(a1, v3, (hkVector4f::Self *)v13, v9, v10, v11, v12);
    v4 = *((uint32_t *)a1 + 2);
    if ( v4 == 0 )
      goto LABEL_10;
    v5 = *((uint8_t *)a1 + 232) == 5;
    *((uint32_t *)a1 + 12) = 1;
    *((uint32_t *)a1 + 16) = 0;
    if ( v5 )
    {
      v13[0] = (uint32_t)(uintptr_t)(a1);
      v8 = (hkpEntity::Self *)((char *)&dword_0 + 1);
      (*(void (**)(uint32_t, uint32_t *))(**(uint32_t **)(v4 + 8) + 56))(*(uint32_t *)(v4 + 8), v13);
      hkpWorldOperationUtil::updateEntityBP(*((hkpWorldOperationUtil::Self **)a1 + 2), a1);
      v4 = *((uint32_t *)a1 + 2);
      v5 = (*(uint32_t *)(v4 + 140))-- == 1;
      if ( !v5 )
        goto LABEL_9;
    }
    else
    {
      v5 = (*(uint32_t *)(v4 + 140))-- == 1;
      if ( !v5 )
      {
LABEL_9:
        hkpWorldCallbackUtil::fireEntityShapeSet(*((hkpWorldCallbackUtil::Self **)a1 + 2), a1, v8);
LABEL_10:
        hkpEntityCallbackUtil::fireEntityShapeSet(a1, v7);
        return 1;
      }
    }
    if ( *(uint8_t *)(v4 + 148) == 0 )
    {
      if ( *(uint32_t *)(v4 + 132) != 0 )
        hkpWorld::internal_executePendingOperations((hkpWorld::Self *)v4);
      if ( *(uint32_t *)(v4 + 156) == 1 && *(uint32_t *)(v4 + 136) != 0 )
        hkpWorld::internal_executePendingBodyOperations((hkpWorld::Self *)v4);
    }
    goto LABEL_9;
  }
  if ( *(uint32_t *)(v2 + 140) == 0 )
  {
    *(uint32_t *)(v2 + 140) = 1;
    goto LABEL_4;
  }
  v13[2] = a2;
  v13[1] = (uint32_t)(uintptr_t)(a1);
  LOBYTE(v13[0]) = 6;
  hkpWorld::queueOperation(v2, (int)(uintptr_t)(v13));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::createDynamicRigidMotion  (binary VA: 0x175bf80)
// Original: hkpRigidBody::createDynamicRigidMotion
// ----------------------------------------------------------------------------
hkUFloat8::Self * hkpRigidBody::createDynamicRigidMotion(int a1, hkVector4f::Self *a2, hkQuaternionf::Self *a3, int a4, float *a5, int a6, int a7, int a8, hkpMotion::Self *a9)
{
  hkUFloat8::Self *result;
  float v10[7];

  switch ( a1 )
  {
    case 1:
      if ( fminf(fminf(*a5, a5[5]), a5[10]) > (float)(fmaxf(fmaxf(*a5, a5[5]), a5[10]) * 0.8f) )
        goto LABEL_7;
      goto LABEL_3;
    case 2:
LABEL_7:
      hkpMotion::Construct(a9, a2, a3, false);
      *((uint8_t *)a9 + 8) = 2;
      *(uint32_t *)a9 = ((uint32_t)(uintptr_t)&off_20A0408);
      break;
    case 3:
LABEL_3:
      hkpBoxMotion::Construct(a9, a2, a3);
      break;
    case 4:
      hkpKeyframedRigidMotion::Construct(a9, a2, a3);
      a8 = 1232348160;
      a7 = 1232348160;
      break;
    case 6:
      hkpThinBoxMotion::Construct(a9, a2, a3);
      break;
    case 7:
      hkpMotion::Construct(a9, a2, a3, false);
      *((uint8_t *)a9 + 8) = 7;
      *(uint32_t *)a9 = ((uint32_t)(uintptr_t)&off_209F728);
      break;
    default:
      hkpFixedRigidMotion::Construct(a9, a2, a3);
      break;
  }
  if ( a1 != 4 )
  {
    G4_VCALL<void>(a9, 44, a5);
    G4_VCALL<void>(a9, 60, a6);
    G4_VCALL<void>(a9, 20, a4);
  }
  LODWORD(v10[0]) = a7;
  hkUFloat8::opAssign((hkpMotion::Self *)((char *)a9 + 186), v10);
  LODWORD(v10[0]) = a8;
  result = hkUFloat8::opAssign((hkpMotion::Self *)((char *)a9 + 187), v10);
  *((uint16_t *)a9 + 142) = 0;
  return result;
}



// ============================================================================
// Address:   0x175c170 (size: 55 bytes)
// Symbol:    _ZN12hkpRigidBodyC1E24hkFinishLoadedObjectFlag
// Demangled: hkpRigidBody::hkpRigidBody(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN12hkpRigidBodyC2E24hkFinishLoadedObjectFlag'
void (**hkpRigidBody::Construct(uint32_t *a1, int a2))(hkpRigidBody::Self * self)
{
  hkpEntity::Construct((int)(uintptr_t)(a1), a2);
  *a1 = ((uint32_t)(uintptr_t)&off_209FB28);
  return (void (**)(hkpRigidBody::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209FB28));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setMotionType  (binary VA: 0x175c1b0)
// Original: hkpRigidBody::setMotionType
// ----------------------------------------------------------------------------
int hkpRigidBody::setMotionType(hkpWorld::Self *a1, int a2, hkpEntity::Self *a3, int a4)
{
  int v4;
  hkpWorldCallbackUtil::Self *v6;
  typedef hkpEntity::Self *_g4_t_v7;
  typedef hkpEntity::Self *_g4_t_v8;
  typedef uint32_t _g4_t_v9[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v9)) > _g4_s2 ? (16u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);

  v4 = *((uint32_t *)a1 + 2);
  if ( v4 != 0 && *(uint32_t *)(v4 + 140) != 0 )
  {
    BYTE2(v9[2]) = a4;
    v9[1] = (uint32_t)(uintptr_t)(a1);
    LOBYTE(v9[0]) = 4;
    LOBYTE(v9[2]) = a2;
    BYTE1(v9[2]) = (uint8_t)(uintptr_t)(a3);
    return hkpWorld::queueOperation(v4, (int)(uintptr_t)(v9));
  }
  else
  {
    hkpWorldOperationUtil::setRigidBodyMotionType((hkpWorldCallbackUtil::Self **)a1, a2, (int)(uintptr_t)(a3), a4);
    v6 = *((hkpWorldCallbackUtil::Self **)a1 + 2);
    if ( v6 != nullptr )
      hkpWorldCallbackUtil::fireEntitySetMotionType(v6, a1, v8);
    return hkpEntityCallbackUtil::fireEntitySetMotionType(a1, v7);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setCenterOfMassLocal  (binary VA: 0x175c250)
// Original: hkpRigidBody::setCenterOfMassLocal
// ----------------------------------------------------------------------------
int hkpRigidBody::setCenterOfMassLocal(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  typedef float _g4_t_v3;
  typedef float _g4_t_v4[6];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);

  (*(void (**)(char *, const hkVector4f::Self *))(*((uint32_t *)self + 56) + 60))((char *)self + 224, a2);
  return hkpRigidBody::updateCachedShapeInfo(
           self,
           *((const hkpShape::Self **)self + 4),
           (hkVector4f::Self *)v4,
           v3,
           v4[0],
           v4[1],
           v4[2]);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::isDeactivationEnabled  (binary VA: 0x175c2b0)
// Original: hkpRigidBody::isDeactivationEnabled
// ----------------------------------------------------------------------------
bool hkpRigidBody::isDeactivationEnabled(hkpRigidBody::Self *self)
{
  return *((uint8_t *)self + 233) != 0xFF;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::enableDeactivation  (binary VA: 0x175c2d0)
// Original: hkpRigidBody::enableDeactivation
// ----------------------------------------------------------------------------
void hkpRigidBody::enableDeactivation(hkpRigidBody::Self *self, bool a2)
{
  uint8_t *v2;
  uint8_t v3;
  uint8_t v4;
  int16_t v5; // di
  int16_t v6; // bp
  uint8_t v7;
  int16_t v8;
  int16_t v9;
  int16_t v10;
  int v11;
  char v12;
  int16_t v13;

  if ( a2 )
  {
    if ( !hkpRigidBody::isDeactivationEnabled(self) )
    {
      v2 = *((uint8_t **)self + 2);
      if ( v2 != nullptr )
      {
        v3 = v2[815];
        v13 = v2[813];
        v4 = *((uint8_t *)self + 208) & 3;
        v5 = v2[814];
        v6 = v13 << 14;
        v7 = *((uint8_t *)self + 208) & 0xF;
        *((uint8_t *)self + 233) = v7;
        if ( v4 > (uint8_t)(v3 & 3) )
          v6 = ~v13 << 14;
        v8 = v5 << 14;
        if ( v3 < (int)v7 )
          v8 = ~v5 << 14;
        v9 = *((uint16_t *)self + 118);
        *((uint16_t *)self + 117) = v6 | *((uint16_t *)self + 117) & 0x3FFF;
        *((uint16_t *)self + 118) = v8 | v9 & 0x3FFF;
      }
      else
      {
        v10 = *((uint16_t *)self + 117);
        v11 = *((uint32_t *)self + 52) & 3;
        v12 = *((uint32_t *)self + 52) & 0xF;
        *((uint8_t *)self + 233) = v12;
        *((uint16_t *)self + 117) = v10 & 0x3FFF | ((uint8_t)v11 != 0 ? 0xC000 : 0);
        *((uint16_t *)self + 118) = *((uint16_t *)self + 118) & 0x3FFF | (v12 != 0 ? 0xC000 : 0);
      }
    }
  }
  else
  {
    *((uint8_t *)self + 233) = -1;
    *((uint16_t *)self + 117) = 0;
    *((uint16_t *)self + 118) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::Construct  (binary VA: 0x175c420)
// Original: hkpRigidBody::hkpRigidBody
// ----------------------------------------------------------------------------
void hkpRigidBody::Construct(hkpRigidBody::Self *self, const hkpRigidBodyCinfo::Self *a2)
{
  hkpRigidBody::Self *v2;
  int v3;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  bool v9;
  int v10;
  __m128 v11;
  __m128i v12;
  __m128i v13;
  __m128i v14;
  __m128i v15;
  char v16;
  __m128i v17;
  char ShapeDepth;
  int v19;
  int32_t v20; // kr04_4
  float v21; // xmm1_4
  hkpRigidBody::Self *thisa;
  typedef const hkpShape::Self *_g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef int _g4_t_v27;
  typedef float _g4_t_v28[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v22)) > _g4_s0 ? (4u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v23)) > _g4_s1 ? (12u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v24)) > _g4_s2 ? (16u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v25)) > _g4_s3 ? (20u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v26)) > _g4_s4 ? (24u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v27)) > _g4_s5 ? (40u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v28)) > _g4_s6 ? (48u + sizeof(_g4_t_v28)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);

  v2 = self;
  hkpEntity::Construct(self, *((const hkpShape::Self **)a2 + 1));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FB28);
  *((uint8_t *)self + 136) = *((uint8_t *)a2 + 196);
  *((uint16_t *)self + 83) = *((uint16_t *)a2 + 99);
  *((uint32_t *)self + 11) = *(uint32_t *)a2;
  v3 = *((uint32_t *)a2 + 48);
  if ( v3 != 0 && *(uint16_t *)(v3 + 6) != 0 )
  {
    do
    {
      v20 = *(uint32_t *)(v3 + 4);
      HIWORD(v19) = HIWORD(v20);
      LOWORD(v19) = 0;
    }
    while ( v20 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v3 + 4),
                     v20,
                     v19 | (uint16_t)(v20 + 1)) );
    v2 = self;
  }
  v4 = *((uint32_t *)v2 + 132);
  if ( v4 != 0 && *(uint16_t *)(v4 + 6) != 0 )
  {
    v27 = v3;
    thisa = v2;
    do
    {
      v6 = *(uint32_t *)(v4 + 4);
      HIWORD(v5) = HIWORD(v6);
      LOWORD(v5) = 0;
      v7 = v5 | (uint16_t)(v6 - 1);
      v8 = v6;
    }
    while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
    v2 = thisa;
    v9 = (uint16_t)v7 == 0;
    v3 = v27;
    if ( v9 )
    {
      G4_VCALL<void>(v4, 16);
      v3 = v27;
    }
  }
  *((uint32_t *)v2 + 132) = v3;
  v10 = *((char *)a2 + 180);
  if ( (uint8_t)v10 == 5 )
  {
    hkpFixedRigidMotion::Construct(
      (hkpRigidBody::Self *)((char *)v2 + 224),
      (const hkpRigidBodyCinfo::Self *)((char *)a2 + 16),
      (const hkpRigidBodyCinfo::Self *)((char *)a2 + 32));
    v28[0] = *((float *)a2 + 43);
    hkUFloat8::opAssign((hkpRigidBody::Self *)((char *)v2 + 410), v28);
    v28[0] = *((float *)a2 + 44);
    hkUFloat8::opAssign((hkpRigidBody::Self *)((char *)v2 + 411), v28);
    hkpMotion::setDeactivationClass((hkpRigidBody::Self *)((char *)v2 + 224), 1);
    *((uint32_t *)v2 + 6) = (uint32_t)(uintptr_t)((char *)v2 + 240);
    v11 = _mm_cmple_ss(g4_m128_u32(*((unsigned int *)a2 + 46)), *(__m128 *)&dword_1C7B5A8);
    *((uint32_t *)v2 + 23) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v11, g4_m128_u32(*((unsigned int *)a2 + 46))), 0)
                         |g4_m128_lane<int32_t>(v11, 0) & 0x7F7FFFEE;
  }
  else
  {
    hkpRigidBody::createDynamicRigidMotion(
      v10,
      (hkVector4f::Self *)((const hkpRigidBodyCinfo::Self *)((char *)a2 + 16)),
      (hkQuaternionf::Self *)((const hkpRigidBodyCinfo::Self *)((char *)a2 + 32)),
      *((uint32_t *)a2 + 36),
      (float *)a2 + 20,
      (int)(uintptr_t)(a2) + 128,
      *((uint32_t *)a2 + 43),
      *((uint32_t *)a2 + 44),
      (hkpMotion::Self *)((hkpRigidBody::Self *)((char *)v2 + 224)));
    hkpMotion::setDeactivationClass((hkpRigidBody::Self *)((char *)v2 + 224), *((char *)a2 + 182));
    hkpEntity::activate(v2);
    hkpMotion::setLinearVelocity((hkpRigidBody::Self *)((char *)v2 + 224), (const hkpRigidBodyCinfo::Self *)((char *)a2 + 48));
    hkpEntity::activate(v2);
    hkpMotion::setAngularVelocity((hkpRigidBody::Self *)((char *)v2 + 224), (const hkpRigidBodyCinfo::Self *)((char *)a2 + 64));
    *((uint32_t *)v2 + 6) = (uint32_t)(uintptr_t)((char *)v2 + 240);
    *((uint32_t *)v2 + 23) = *((uint32_t *)a2 + 46);
  }
  hkpRigidBody::enableDeactivation(v2, *((uint8_t *)a2 + 181) != 0);
g4_m128_raw(v12) = *((unsigned int *)a2 + 37);
g4_m128_raw(v13) = 0x3F808000u;
  *(float *)g4_m128_ptr<int32_t>(v12) = *(float *)g4_m128_ptr<int32_t>(v12) * 1.0039062f;
  *((uint16_t *)v2 + 202) = (unsigned int)_mm_cvtsi128_si32(v12) >> 16;
g4_m128_raw(v14) = *((unsigned int *)a2 + 38);
  *(float *)g4_m128_ptr<int32_t>(v14) = *(float *)g4_m128_ptr<int32_t>(v14) * 1.0039062f;
  *((uint16_t *)v2 + 203) = (unsigned int)_mm_cvtsi128_si32(v14) >> 16;
g4_m128_raw(v15) = *((unsigned int *)a2 + 47);
  *(float *)g4_m128_ptr<int32_t>(v15) = *(float *)g4_m128_ptr<int32_t>(v15) * 1.0039062f;
  *((uint16_t *)v2 + 204) = (unsigned int)_mm_cvtsi128_si32(v15) >> 16;
  if ( *((uint32_t *)v2 + 4) != 0 )
  {
    hkpRigidBody::updateCachedShapeInfo(v2, *((const hkpShape::Self **)v2 + 4), (hkVector4f::Self *)v28, v23, v24, v25, v26);
g4_m128_raw(v13) = 0x3F808000u;
    if ( *((float *)v2 + 23) <= 0.0 )
    {
      v21 = fminf(fminf(v28[0], v28[1]), v28[2]);
      if ( v21 >= 0.5 )
        *((uint32_t *)v2 + 23) = 1036831949;
      else
        *((float *)v2 + 23) = v21 * 0.2f;
    }
  }
  v16 = *((uint8_t *)a2 + 200);
  if ( v16 == -1 )
  {
    if ( *((uint8_t *)v2 + 232) == 5 )
    {
      *((uint8_t *)v2 + 42) = 0;
      goto LABEL_18;
    }
    v16 = (*((uint8_t *)a2 + 180) != 4) + 1;
  }
  *((uint8_t *)v2 + 42) = v16;
LABEL_18:
  *((uint8_t *)v2 + 204) = *((uint8_t *)a2 + 201);
  if ( *((uint8_t *)a2 + 204) != 0 )
    *((uint8_t *)v2 + 33) |= 1u;
  *((uint32_t *)v2 + 35) = *((uint32_t *)a2 + 40);
g4_m128_raw(v17) = *((unsigned int *)a2 + 41);
  *(float *)g4_m128_ptr<int32_t>(v17) = *(float *)g4_m128_ptr<int32_t>(v17) * *(float *)g4_m128_ptr<int32_t>(v13);
  *((uint16_t *)v2 + 69) = (unsigned int)_mm_cvtsi128_si32(v17) >> 16;
  *((uint32_t *)v2 + 36) = *((uint32_t *)a2 + 42);
  *(float *)g4_m128_ptr<int32_t>(v13) = *(float *)g4_m128_ptr<int32_t>(v13) * *((float *)a2 + 39);
  *((uint16_t *)v2 + 255) = (unsigned int)_mm_cvtsi128_si32(v13) >> 16;
  ShapeDepth = *((uint8_t *)a2 + 203);
  if ( ShapeDepth < 0 )
    ShapeDepth = hkpShapeDepthUtil::getShapeDepth(*((hkpShapeDepthUtil::Self **)a2 + 1), v22);
  *((uint8_t *)v2 + 205) = ShapeDepth;
  *((uint8_t *)v2 + 206) = *((uint8_t *)a2 + 202);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getCinfo  (binary VA: 0x175c880)
// Original: hkpRigidBody::getCinfo
// ----------------------------------------------------------------------------
int hkpRigidBody::getCinfo(hkpRigidBody::Self *self, hkpRigidBodyCinfo::Self *a2)
{
  uint16_t EncodedFloat;
  int v3; // xmm0_4
  uint16_t v4;
  int v5; // xmm0_4
  int result;
  float Mass;

  *((uint8_t *)a2 + 204) = *((uint8_t *)self + 33) & 1;
  *((uint8_t *)a2 + 201) = *((uint8_t *)self + 204);
  *((uint8_t *)a2 + 203) = *((uint8_t *)self + 205);
  *((uint16_t *)a2 + 99) = *((uint16_t *)self + 83);
  *((uint8_t *)a2 + 181) = hkpRigidBody::isDeactivationEnabled(self);
  *((uint32_t *)a2 + 48) = *((uint32_t *)self + 132);
  *((uint32_t *)a2 + 40) = *((uint32_t *)self + 35);
  *((uint32_t *)a2 + 41) = *((int16_t *)self + 69) << 16;
  *((uint8_t *)a2 + 196) = *((uint8_t *)self + 136);
  *((uint32_t *)a2 + 42) = *((uint32_t *)self + 36);
  *((uint32_t *)a2 + 37) = *((int16_t *)self + 202) << 16;
  *((uint32_t *)a2 + 38) = *((int16_t *)self + 203) << 16;
  *((uint32_t *)a2 + 12) = *((uint32_t *)self + 108);
  *((uint32_t *)a2 + 13) = *((uint32_t *)self + 109);
  *((uint32_t *)a2 + 14) = *((uint32_t *)self + 110);
  *((uint32_t *)a2 + 15) = *((uint32_t *)self + 111);
  *((uint32_t *)a2 + 16) = *((uint32_t *)self + 112);
  *((uint32_t *)a2 + 17) = *((uint32_t *)self + 113);
  *((uint32_t *)a2 + 18) = *((uint32_t *)self + 114);
  *((uint32_t *)a2 + 19) = *((uint32_t *)self + 115);
  Mass = hkpMotion::getMass((hkpRigidBody::Self *)((char *)self + 224));
  *((float *)a2 + 36) = Mass;
  (*(void (**)(char *, char *))(*((uint32_t *)self + 56) + 36))((char *)self + 224, (char *)a2 + 80);
  *((uint8_t *)a2 + 180) = *((uint8_t *)self + 232);
  *((uint8_t *)a2 + 182) = *((uint8_t *)self + 412);
  EncodedFloat = hkUFloat8::getEncodedFloat((hkUFloat8::Self *)*((uint8_t *)self + 410));
  v3 = 0;
  if ( EncodedFloat != 0 )
    v3 = (EncodedFloat + 243712) << 12;
  *((uint32_t *)a2 + 43) = v3;
  v4 = hkUFloat8::getEncodedFloat((hkUFloat8::Self *)*((uint8_t *)self + 411));
  v5 = 0;
  if ( v4 != 0 )
    v5 = (v4 + 243712) << 12;
  *((uint32_t *)a2 + 44) = v5;
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 72);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 73);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 74);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 75);
  *((uint32_t *)a2 + 8) = *((uint32_t *)self + 88);
  *((uint32_t *)a2 + 9) = *((uint32_t *)self + 89);
  *((uint32_t *)a2 + 10) = *((uint32_t *)self + 90);
  *((uint32_t *)a2 + 11) = *((uint32_t *)self + 91);
  *((uint32_t *)a2 + 32) = *((uint32_t *)self + 92);
  *((uint32_t *)a2 + 33) = *((uint32_t *)self + 93);
  *((uint32_t *)a2 + 34) = *((uint32_t *)self + 94);
  *((uint32_t *)a2 + 35) = *((uint32_t *)self + 95);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 4);
  *(uint32_t *)a2 = *((uint32_t *)self + 11);
  *((uint32_t *)a2 + 46) = *((uint32_t *)self + 23);
  *((uint8_t *)a2 + 200) = *((uint8_t *)self + 42);
  result = *((int16_t *)self + 255) << 16;
  *((uint32_t *)a2 + 39) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::clone  (binary VA: 0x175caf0)
// Original: hkpRigidBody::clone
// ----------------------------------------------------------------------------
int * hkpRigidBody::clone(hkpRigidBody::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_175caf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getStoredDynamicMotion  (binary VA: 0x175ced0)
// Original: hkpRigidBody::getStoredDynamicMotion
// ----------------------------------------------------------------------------
int hkpRigidBody::getStoredDynamicMotion(hkpRigidBody::Self *self)
{
  if ( (uint8_t)(*((uint8_t *)self + 232) - 4) <= 1u )
    return *((uint32_t *)self + 126);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::getStoredDynamicMotion_ea175cef0  (binary VA: 0x175cef0)
// Original: hkpRigidBody::getStoredDynamicMotion
// ----------------------------------------------------------------------------
int hkpRigidBody::getStoredDynamicMotion_ea175cef0(hkpRigidBody::Self *self)
{
  if ( (uint8_t)(*((uint8_t *)self + 232) - 4) <= 1u )
    return *((uint32_t *)self + 126);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody  (binary VA: 0x175cf10)
// Original: hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpRigidBody::Self *self)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_175cf10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setPosition  (binary VA: 0x175d070)
// Original: hkpRigidBody::setPosition
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setPosition(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  (*(void (**)(char *, const hkVector4f::Self *))(*((uint32_t *)self + 56) + 64))((char *)self + 224, a2);
  return hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setRotation  (binary VA: 0x175d0b0)
// Original: hkpRigidBody::setRotation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setRotation(hkpRigidBody::Self *self, const hkQuaternionf::Self *a2)
{
  (*(void (**)(char *, const hkQuaternionf::Self *))(*((uint32_t *)self + 56) + 68))((char *)self + 224, a2);
  return hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setPositionAndRotation  (binary VA: 0x175d0f0)
// Original: hkpRigidBody::setPositionAndRotation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setPositionAndRotation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  (*(void (**)(char *, const hkVector4f::Self *, const hkQuaternionf::Self *))(*((uint32_t *)self + 56) + 72))(
    (char *)self + 224,
    a2,
    a3);
  return hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setTransform  (binary VA: 0x175d140)
// Original: hkpRigidBody::setTransform
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setTransform(hkpRigidBody::Self *self, const hkTransformf::Self *a2)
{
  (*(void (**)(char *, const hkTransformf::Self *))(*((uint32_t *)self + 56) + 76))((char *)self + 224, a2);
  return hkpRigidBody::updateBroadphaseAndResetCollisionInformationOfWarpedBody(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setMass  (binary VA: 0x175d180)
// Original: hkpRigidBody::setMass
// ----------------------------------------------------------------------------
int hkpRigidBody::setMass(hkpRigidBody::Self *self, float a2)
{
  return (*(int (**)(char *, uint32_t))(*((uint32_t *)self + 56) + 20))((char *)self + 224, LODWORD(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setMassInv  (binary VA: 0x175d1b0)
// Original: hkpRigidBody::setMassInv
// ----------------------------------------------------------------------------
int hkpRigidBody::setMassInv(hkpRigidBody::Self *self, float a2)
{
  return (*(int (**)(char *, uint32_t))(*((uint32_t *)self + 56) + 28))((char *)self + 224, LODWORD(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setFriction  (binary VA: 0x175d1e0)
// Original: hkpRigidBody::setFriction
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::setFriction(hkpRigidBody::Self *self, float a2)
{
  *((float *)self + 35) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setRollingFrictionMultiplier  (binary VA: 0x175d200)
// Original: hkpRigidBody::setRollingFrictionMultiplier
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::setRollingFrictionMultiplier(hkpRigidBody::Self *self, float a2)
{
  __m128i v2;
g4_m128_raw(v2) = 0x3F808000u;
  *(float *)g4_m128_ptr<int32_t>(v2) = 1.0039062f * a2;
  *((uint16_t *)self + 69) = (unsigned int)_mm_cvtsi128_si32(v2) >> 16;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setRestitution  (binary VA: 0x175d230)
// Original: hkpRigidBody::setRestitution
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::setRestitution(hkpRigidBody::Self *self, float a2)
{
  *((float *)self + 36) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setInertiaLocal  (binary VA: 0x175d250)
// Original: hkpRigidBody::setInertiaLocal
// ----------------------------------------------------------------------------
int hkpRigidBody::setInertiaLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2)
{
  return (*(int (**)(char *, const hkMatrix3f::Self *))(*((uint32_t *)self + 56) + 44))((char *)self + 224, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setInertiaInvLocal  (binary VA: 0x175d280)
// Original: hkpRigidBody::setInertiaInvLocal
// ----------------------------------------------------------------------------
int hkpRigidBody::setInertiaInvLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2)
{
  return (*(int (**)(char *, const hkMatrix3f::Self *))(*((uint32_t *)self + 56) + 48))((char *)self + 224, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setPositionAndRotationAsCriticalOperation  (binary VA: 0x175d2b0)
// Original: hkpRigidBody::setPositionAndRotationAsCriticalOperation
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpRigidBody::setPositionAndRotationAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175d2b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setLinearVelocityAsCriticalOperation  (binary VA: 0x175d380)
// Original: hkpRigidBody::setLinearVelocityAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::setLinearVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::setAngularVelocityAsCriticalOperation  (binary VA: 0x175d420)
// Original: hkpRigidBody::setAngularVelocityAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::setAngularVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::applyLinearImpulseAsCriticalOperation  (binary VA: 0x175d4c0)
// Original: hkpRigidBody::applyLinearImpulseAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::applyLinearImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d4c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::applyPointImpulseAsCriticalOperation  (binary VA: 0x175d560)
// Original: hkpRigidBody::applyPointImpulseAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::applyPointImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_175d560)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::applyAngularImpulseAsCriticalOperation  (binary VA: 0x175d640)
// Original: hkpRigidBody::applyAngularImpulseAsCriticalOperation
// ----------------------------------------------------------------------------
int hkpRigidBody::applyAngularImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175d640)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBody::checkPerformance  (binary VA: 0x175d6e0)
// Original: hkpRigidBody::checkPerformance
// ----------------------------------------------------------------------------
hkpRigidBody::Self * hkpRigidBody::checkPerformance(hkpRigidBody::Self *self, int a2)
{
  int v2;
  uint8_t *v3;
  char v4;
  int v5;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char v12;
  char v13;
  char v14;

  v2 = a2;
  v3 = *(uint8_t **)(a2 + 16);
  if ( v3 != nullptr )
  {
    v4 = 1;
    v5 = v3[8];
    if ( (uint8_t)(*(uint8_t *)(a2 + 232) - 4) > 1u )
    {
      if ( (unsigned int)(v5 - 7) > 0xF
        || ((1 << (((v5 - 7)) & 31)) & 0x8605) == 0
        || (v9 = G4_VCALL<int>(v3, 64),
            v10 = G4_VCALL<int>(v9, 8),
            v4 = 0,
            v2 = a2,
            v10 <= 100) )
      {
        v4 = 1;
      }
    }
    switch ( v5 )
    {
      case 27:
        v14 = v4;
        v11 = G4_VCALL<int>(*(uint32_t *)(v2 + 16) + 16, 8);
        v4 = v14;
        if ( v11 >= 101 )
          v4 = 0;
        goto LABEL_11;
      case 6:
      case 18:
        v12 = v4;
        v7 = G4_VCALL<int>(*(uint32_t *)(v2 + 16) + 16, 8);
        v4 = v12;
        if ( v7 >= 101 )
          v4 = 0;
        break;
      case 14:
        v4 = 0;
LABEL_11:
        *(uint8_t *)self = v4;
        return self;
      case 8:
        v13 = v4;
        v8 = G4_VCALL<int>(v3, 96);
        v4 = v13;
        if ( v8 >= 101 )
          v4 = 0;
        break;
      default:
        break;
    }
    goto LABEL_11;
  }
  *(uint8_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::getProcessTag  (binary VA: 0x18345b0)
// Original: hkpRigidBodyLocalFrameViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::getProcessTag()
{
  return hkpRigidBodyLocalFrameViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::init  (binary VA: 0x18345e0)
// Original: hkpRigidBodyLocalFrameViewer::init
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::init(hkpRigidBodyLocalFrameViewer::Self *self)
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
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::worldRemovedCallback  (binary VA: 0x1834640)
// Original: hkpRigidBodyLocalFrameViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyLocalFrameViewer::worldRemovedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpRigidBodyLocalFrameViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::Destroy  (binary VA: 0x1834680)
// Original: hkpRigidBodyLocalFrameViewer::~hkpRigidBodyLocalFrameViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyLocalFrameViewer::Destroy(hkpRigidBodyLocalFrameViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A23C8);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A2404);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A2430);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A2448);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpRigidBodyLocalFrameViewer::worldRemovedCallback(self, v3);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::worldAddedCallback  (binary VA: 0x1834740)
// Original: hkpRigidBodyLocalFrameViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::worldAddedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpRigidBodyLocalFrameViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::Destroy_ea1834780  (binary VA: 0x1834780)
// Original: hkpRigidBodyLocalFrameViewer::~hkpRigidBodyLocalFrameViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyLocalFrameViewer::Destroy_ea1834780(hkpRigidBodyLocalFrameViewer::Self *self)
{
  int v1;
  int v2;

  hkpRigidBodyLocalFrameViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 44;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::postSimulationCallback  (binary VA: 0x1834810)
// Original: hkpRigidBodyLocalFrameViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::postSimulationCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *v8;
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
  int result;
  typedef int _g4_t_v21;
  typedef const char *_g4_t_v22;
  typedef int _g4_t_i;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef float _g4_t_CurrentTime;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint8_t _g4_t_v36[76];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v22)) > _g4_s1 ? (24u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_i)) > _g4_s2 ? (32u + sizeof(_g4_t_i)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v24)) > _g4_s3 ? (32u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v25)) > _g4_s4 ? (40u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v26)) > _g4_s5 ? (40u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v27)) > _g4_s6 ? (40u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v28)) > _g4_s7 ? (40u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v29)) > _g4_s8 ? (44u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v30)) > _g4_s9 ? (44u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v31)) > _g4_s10 ? (44u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_CurrentTime)) > _g4_s11 ? (44u + sizeof(_g4_t_CurrentTime)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v33)) > _g4_s12 ? (48u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v34)) > _g4_s13 ? (52u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v35)) > _g4_s14 ? (56u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v36)) > _g4_s15 ? (64u + sizeof(_g4_t_v36)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 40u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_CurrentTime &CurrentTime = *reinterpret_cast<_g4_t_CurrentTime *>(_g4_sf + 44u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 48u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 52u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);

  v33 = 0;
  v34 = 0;
  v35 = 0x80000000;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 <= 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = 0;
    v25 = *((uint32_t *)a2 + 10);
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(uint32_t *)(v25 + 4 * i);
      if ( *(int *)(v4 + 80) > 0 )
      {
        v29 = *(uint32_t *)(v4 + 80);
        v5 = v3;
        v6 = 0;
        while ( 1 )
        {
          v7 = *(uint32_t *)(*(uint32_t *)(v4 + 76) + 4 * v6);
          if ( *(uint32_t *)(v7 + 528) != 0 )
          {
            if ( (v35 & 0x3FFFFFFF) == v3 )
            {
              hkArrayUtil::reserveMore(
                (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                (hkMemoryAllocator::Self *)&v33,
                4,
                v21);
              v5 = v34;
            }
            *(uint32_t *)(v33 + 4 * v5) = v7;
            v3 = ++v34;
            v25 = *((uint32_t *)a2 + 10);
            v4 = *(uint32_t *)(v25 + 4 * i);
            v29 = *(uint32_t *)(v4 + 80);
          }
          if ( ++v6 >= v29 )
            break;
          v5 = v3;
        }
        v2 = *((uint32_t *)a2 + 11);
      }
    }
  }
  v8 = a2;
  v9 = *((uint32_t *)a2 + 14);
  if ( v9 > 0 )
  {
    v24 = 0;
    v26 = *((uint32_t *)a2 + 13);
    do
    {
      v10 = *(uint32_t *)(v26 + 4 * v24);
      if ( *(int *)(v10 + 80) > 0 )
      {
        v30 = *(uint32_t *)(v10 + 80);
        v11 = v3;
        v12 = 0;
        while ( 1 )
        {
          v13 = *(uint32_t *)(*(uint32_t *)(v10 + 76) + 4 * v12);
          if ( *(uint32_t *)(v13 + 528) != 0 )
          {
            if ( (v35 & 0x3FFFFFFF) == v3 )
            {
              hkArrayUtil::reserveMore(
                (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
                (hkMemoryAllocator::Self *)&v33,
                4,
                v21);
              v11 = v34;
            }
            *(uint32_t *)(v33 + 4 * v11) = v13;
            v3 = ++v34;
            v26 = *((uint32_t *)a2 + 13);
            v10 = *(uint32_t *)(v26 + 4 * v24);
            v30 = *(uint32_t *)(v10 + 80);
          }
          if ( ++v12 >= v30 )
            break;
          v11 = v3;
        }
        v9 = *((uint32_t *)a2 + 14);
      }
      ++v24;
    }
    while ( v24 < v9 );
    v8 = a2;
  }
  v14 = *((uint32_t *)v8 + 8);
  v15 = *(uint32_t *)(v14 + 80);
  if ( v15 > 0 )
  {
    v31 = v3;
    v16 = 0;
    while ( 1 )
    {
      v17 = *(uint32_t *)(*(uint32_t *)(v14 + 76) + 4 * v16);
      if ( *(uint32_t *)(v17 + 528) != 0 )
      {
        if ( (v35 & 0x3FFFFFFF) == v3 )
        {
          v27 = v14;
          hkArrayUtil::reserveMore(
            (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
            (hkMemoryAllocator::Self *)&v33,
            4,
            v21);
          v14 = v27;
          v31 = v34;
        }
        *(uint32_t *)(v33 + 4 * v31) = v17;
        v15 = *(uint32_t *)(v14 + 80);
        v3 = ++v34;
      }
      if ( ++v16 >= v15 )
        break;
      v31 = v3;
    }
  }
  if ( v3 > 0 )
  {
    v18 = 0;
    do
    {
      v28 = *(uint32_t *)(v33 + 4 * v18);
      CurrentTime = hkpWorld::getCurrentTime((hkpWorld::Self *)*(uint32_t *)(v28 + 8));
      hkpMotion::approxTransformAt((hkpMotion::Self *)(v28 + 224), CurrentTime, (hkTransformf::Self *)v36);
      v19 = *(uint32_t *)(v33 + 4 * v18++);
      hkDrawUtil::displayLocalFrame(
        *(hkDrawUtil::Self **)(v19 + 528),
        (const hkLocalFrame::Self *)v36,
        hkpRigidBodyLocalFrameViewer::m_scale,
        COERCE_FLOAT(1),
        184,
        " (local frame)",
        v22);
    }
    while ( v34 > v18 );
  }
  result = v35;
  v34 = 0;
  if ( v35 >= 0 )
    return (*(int (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
             (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
             v33,
             4 * v35);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::registerViewer  (binary VA: 0x1834b90)
// Original: hkpRigidBodyLocalFrameViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpRigidBodyLocalFrameViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Physics Local Frames",
             hkpRigidBodyLocalFrameViewer::create);
  hkpRigidBodyLocalFrameViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x1834be0 (size: 77 bytes)
// Symbol:    _ZN28hkpRigidBodyLocalFrameViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpRigidBodyLocalFrameViewer::hkpRigidBodyLocalFrameViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN28hkpRigidBodyLocalFrameViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpRigidBodyLocalFrameViewer::hkpRigidBodyLocalFrameViewer(
        uint32_t *a1,
        int a2))(hkpRigidBodyLocalFrameViewer::Self * self)
{
  hkpWorldViewerBase::Construct(a1, a2);
  *a1 = ((uint32_t)(uintptr_t)&off_20A23C8);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A2404);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A2430);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A2448);
  return (void (**)(hkpRigidBodyLocalFrameViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A2448));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBodyLocalFrameViewer::create  (binary VA: 0x1834c30)
// Original: hkpRigidBodyLocalFrameViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpRigidBodyLocalFrameViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   44);
  hkpRigidBodyLocalFrameViewer::hkpRigidBodyLocalFrameViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::getProcessTag  (binary VA: 0x1841b00)
// Original: hkpRigidBodyInertiaViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::getProcessTag()
{
  return hkpRigidBodyInertiaViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::entityRemovedCallback  (binary VA: 0x1841b30)
// Original: hkpRigidBodyInertiaViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
void hkpRigidBodyInertiaViewer::entityRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2)
{
  int v2;
  hkpEntity::Self **v3;
  int v4;
  int v5;
  int v6;

  v2 = *((uint32_t *)self + 13);
  if ( v2 > 0 )
  {
    v3 = *((hkpEntity::Self ***)self + 12);
    if ( a2 == *v3 )
    {
      v5 = 0;
      v4 = 0;
LABEL_8:
      v6 = v2 - 1;
      *((uint32_t *)self + 13) = v6;
      if ( v4 != v6 )
        v3[v5] = v3[v6];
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
// Function: hkpRigidBodyInertiaViewer::entityAddedCallback  (binary VA: 0x1841ba0)
// Original: hkpRigidBodyInertiaViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::entityAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 13);
  if ( v2 == (*((uint32_t *)self + 14) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpRigidBodyInertiaViewer::Self *)((char *)self + 48),
      4,
      v4);
    v2 = *((uint32_t *)self + 13);
  }
  result = *((uint32_t *)self + 12);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 13);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::postSimulationCallback  (binary VA: 0x1841c20)
// Original: hkpRigidBodyInertiaViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::postSimulationCallback(hkpRigidBodyInertiaViewer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1841c20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::registerViewer  (binary VA: 0x1842510)
// Original: hkpRigidBodyInertiaViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpRigidBodyInertiaViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Inertia Tensors",
             hkpRigidBodyInertiaViewer::create);
  hkpRigidBodyInertiaViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x1842560 (size: 128 bytes)
// Symbol:    _ZN25hkpRigidBodyInertiaViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpRigidBodyInertiaViewer::hkpRigidBodyInertiaViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN25hkpRigidBodyInertiaViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpRigidBodyInertiaViewer::hkpRigidBodyInertiaViewer(
        uint32_t *a1,
        int a2))(hkpRigidBodyInertiaViewer::Self * self)
{
  hkpWorldViewerBase::Construct(a1, a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A3748);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A378C);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A37B8);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A37D0);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A37F4);
  a1[15] = 0;
  a1[16] = 0;
  a1[17] = 0x80000000;
  return (void (**)(hkpRigidBodyInertiaViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A37F4));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::create  (binary VA: 0x18425e0)
// Original: hkpRigidBodyInertiaViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpRigidBodyInertiaViewer::create(int a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   72);
  hkpRigidBodyInertiaViewer::hkpRigidBodyInertiaViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::removeWorld  (binary VA: 0x1842640)
// Original: hkpRigidBodyInertiaViewer::removeWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::removeWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpRigidBodyInertiaViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 52, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 52, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 && *(int *)(v9 + 80) > 0 )
  {
    v10 = 0;
    do
    {
      v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 52, v13);
    }
    while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::worldRemovedCallback  (binary VA: 0x1842790)
// Original: hkpRigidBodyInertiaViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::worldRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyInertiaViewer::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::Destroy  (binary VA: 0x18427d0)
// Original: hkpRigidBodyInertiaViewer::~hkpRigidBodyInertiaViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyInertiaViewer::Destroy(hkpRigidBodyInertiaViewer::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  hkpRigidBodyInertiaViewer::Self *v5;
  void (**v6)(hkpRigidBodyInertiaViewer::Self *);
  int v7;
  int v8;
  hkpRigidBodyInertiaViewer::Self *v9;
  hkpWorld::Self *v10;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A3748);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A378C);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A37B8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A37D0);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A37F4);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 112);
    if ( v2 > 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v10 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v3++);
        hkpRigidBodyInertiaViewer::removeWorld(self, v10);
        if ( v3 == v2 )
          break;
        v1 = *((uint32_t *)self + 9);
      }
    }
  }
  v4 = *((uint32_t *)self + 16) - 1;
  if ( v4 >= 0 )
  {
    v5 = (hkpRigidBodyInertiaViewer::Self *)(112 * v4 + *((uint32_t *)self + 15));
    do
    {
      v6 = *(void (***)(hkpRigidBodyInertiaViewer::Self *))v5;
      --v4;
      v9 = v5;
      v5 = (hkpRigidBodyInertiaViewer::Self *)((char *)v5 - 112);
      (*v6)(v9);
    }
    while ( v4 != -1 );
  }
  v7 = *((uint32_t *)self + 17);
  *((uint32_t *)self + 16) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 15),
      112 * (v7 & 0x3FFFFFFF));
  v8 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 17) = 0x80000000;
  *((uint32_t *)self + 13) = 0;
  if ( v8 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      4 * v8);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_209E868);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054DE8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::Destroy_ea1842950  (binary VA: 0x1842950)
// Original: hkpRigidBodyInertiaViewer::~hkpRigidBodyInertiaViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyInertiaViewer::Destroy_ea1842950(hkpRigidBodyInertiaViewer::Self *self)
{
  int v1;
  int v2;

  hkpRigidBodyInertiaViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::addWorld  (binary VA: 0x18429f0)
// Original: hkpRigidBodyInertiaViewer::addWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::addWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::addWorldPostSimulationListener(a2, (hkpRigidBodyInertiaViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 48, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 48, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 )
  {
    result = *(hkpWorld::Self **)(v9 + 80);
    if ( (int)(uintptr_t)(result) > 0 )
    {
      v10 = 0;
      do
      {
        v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
        result = (hkpWorld::Self *)G4_VCALL<int>(self, 48, v13);
      }
      while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::init  (binary VA: 0x1842b40)
// Original: hkpRigidBodyInertiaViewer::init
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::init(hkpRigidBodyInertiaViewer::Self *self)
{
  hkpWorld::Self *result;
  int v2;
  int v3;
  hkpWorld::Self *v4;

  result = *((hkpWorld::Self **)self + 9);
  if ( result != nullptr )
  {
    v2 = *((uint32_t *)result + 28);
    if ( v2 > 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = *(hkpWorld::Self **)(*((uint32_t *)result + 27) + 4 * v3++);
        result = hkpRigidBodyInertiaViewer::addWorld(self, v4);
        if ( v3 == v2 )
          break;
        result = *((hkpWorld::Self **)self + 9);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyInertiaViewer::worldAddedCallback  (binary VA: 0x1842bb0)
// Original: hkpRigidBodyInertiaViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyInertiaViewer::worldAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyInertiaViewer::addWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::getProcessTag  (binary VA: 0x184d210)
// Original: hkpRigidBodyCentreOfMassViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::getProcessTag()
{
  return hkpRigidBodyCentreOfMassViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::entityRemovedCallback  (binary VA: 0x184d240)
// Original: hkpRigidBodyCentreOfMassViewer::entityRemovedCallback
// ----------------------------------------------------------------------------
void hkpRigidBodyCentreOfMassViewer::entityRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2)
{
  int v2;
  hkpEntity::Self **v3;
  int v4;
  int v5;
  int v6;

  v2 = *((uint32_t *)self + 13);
  if ( v2 > 0 )
  {
    v3 = *((hkpEntity::Self ***)self + 12);
    if ( a2 == *v3 )
    {
      v5 = 0;
      v4 = 0;
LABEL_8:
      v6 = v2 - 1;
      *((uint32_t *)self + 13) = v6;
      if ( v4 != v6 )
        v3[v5] = v3[v6];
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
// Function: hkpRigidBodyCentreOfMassViewer::entityAddedCallback  (binary VA: 0x184d2b0)
// Original: hkpRigidBodyCentreOfMassViewer::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::entityAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)self + 13);
  if ( v2 == (*((uint32_t *)self + 14) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpRigidBodyCentreOfMassViewer::Self *)((char *)self + 48),
      4,
      v4);
    v2 = *((uint32_t *)self + 13);
  }
  result = *((uint32_t *)self + 12);
  *(uint32_t *)(result + 4 * v2) = (uint32_t)(uintptr_t)(a2);
  ++*((uint32_t *)self + 13);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::postSimulationCallback  (binary VA: 0x184d330)
// Original: hkpRigidBodyCentreOfMassViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::postSimulationCallback(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_184d330)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::registerViewer  (binary VA: 0x184d6f0)
// Original: hkpRigidBodyCentreOfMassViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Center of Mass",
             hkpRigidBodyCentreOfMassViewer::create);
  hkpRigidBodyCentreOfMassViewer::m_tag = result;
  return result;
}



// ============================================================================
// Address:   0x184d740 (size: 107 bytes)
// Symbol:    _ZN30hkpRigidBodyCentreOfMassViewerC2ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE
// Demangled: hkpRigidBodyCentreOfMassViewer::hkpRigidBodyCentreOfMassViewer(hkArray<hkProcessContext *,hkContainerHeapAllocator> const&)
// ============================================================================
// Alternative name is '_ZN30hkpRigidBodyCentreOfMassViewerC1ERK7hkArrayIP16hkProcessContext24hkContainerHeapAllocatorE'
void (**hkpRigidBodyCentreOfMassViewer::hkpRigidBodyCentreOfMassViewer(
        uint32_t *a1,
        uint32_t *a2))(hkpRigidBodyCentreOfMassViewer::Self * self)
{
  hkpWorldViewerBase::Construct((int)(uintptr_t)(a1), a2);
  a1[12] = 0;
  a1[13] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20A4088);
  a1[14] = 0x80000000;
  a1[2] = ((uint32_t)(uintptr_t)&off_20A40CC);
  a1[8] = ((uint32_t)(uintptr_t)&off_20A40F8);
  a1[10] = ((uint32_t)(uintptr_t)&off_20A4110);
  a1[11] = ((uint32_t)(uintptr_t)&off_20A4134);
  return (void (**)(hkpRigidBodyCentreOfMassViewer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A4134));
}
// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::create  (binary VA: 0x184d7b0)
// Original: hkpRigidBodyCentreOfMassViewer::create
// ----------------------------------------------------------------------------
uint32_t * hkpRigidBodyCentreOfMassViewer::create(uint32_t *a1)
{
  int address;
  uint32_t *v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   60);
  hkpRigidBodyCentreOfMassViewer::hkpRigidBodyCentreOfMassViewer(v2, a1);
  if ( v2 != nullptr )
    return v2 + 2;
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::removeWorld  (binary VA: 0x184d810)
// Original: hkpRigidBodyCentreOfMassViewer::removeWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::removeWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::removeEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::removeWorldPostSimulationListener(a2, (hkpRigidBodyCentreOfMassViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 52, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 52, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 && *(int *)(v9 + 80) > 0 )
  {
    v10 = 0;
    do
    {
      v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 52, v13);
    }
    while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::worldRemovedCallback  (binary VA: 0x184d960)
// Original: hkpRigidBodyCentreOfMassViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::worldRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyCentreOfMassViewer::removeWorld(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::Destroy  (binary VA: 0x184d9a0)
// Original: hkpRigidBodyCentreOfMassViewer::~hkpRigidBodyCentreOfMassViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyCentreOfMassViewer::Destroy(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkpWorld::Self *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A4088);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A40CC);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A40F8);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A4110);
  *((uint32_t *)self + 11) = ((uint32_t)(uintptr_t)&off_20A4134);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpRigidBodyCentreOfMassViewer::removeWorld(self, v4);
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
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
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&off_2054DE8);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::Destroy_ea184dab0  (binary VA: 0x184dab0)
// Original: hkpRigidBodyCentreOfMassViewer::~hkpRigidBodyCentreOfMassViewer
// ----------------------------------------------------------------------------
void hkpRigidBodyCentreOfMassViewer::Destroy_ea184dab0(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  int v1;
  int v2;

  hkpRigidBodyCentreOfMassViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 60;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::addWorld  (binary VA: 0x184db50)
// Original: hkpRigidBodyCentreOfMassViewer::addWorld
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::addWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  hkpWorld::Self *result;
  int v9;
  int v10;
  hkpWorldPostSimulationListener::Self *v11;
  hkpWorldPostSimulationListener::Self *v12;
  hkpWorldPostSimulationListener::Self *v13;
  int v14;
  int v15;

  hkpWorld::addEntityListener(a2, (int)(uintptr_t)(self) + 40);
  hkpWorld::addWorldPostSimulationListener(a2, (hkpRigidBodyCentreOfMassViewer::Self *)((char *)self + 44));
  v14 = 0;
  v2 = *((uint32_t *)a2 + 11);
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(uint32_t *)(*((uint32_t *)a2 + 10) + 4 * v14);
      if ( *(int *)(v3 + 80) > 0 )
      {
        v4 = 0;
        do
        {
          v11 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v3 + 76) + 4 * v4++);
          G4_VCALL<void>(self, 48, v11);
        }
        while ( (int32_t)*(uint32_t *)(v3 + 80) > v4 );
        v2 = *((uint32_t *)a2 + 11);
      }
      ++v14;
    }
    while ( v14 < v2 );
  }
  v15 = 0;
  v5 = *((uint32_t *)a2 + 14);
  if ( v5 > 0 )
  {
    do
    {
      v6 = *(uint32_t *)(*((uint32_t *)a2 + 13) + 4 * v15);
      if ( *(int *)(v6 + 80) > 0 )
      {
        v7 = 0;
        do
        {
          v12 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v6 + 76) + 4 * v7++);
          G4_VCALL<void>(self, 48, v12);
        }
        while ( (int32_t)*(uint32_t *)(v6 + 80) > v7 );
        v5 = *((uint32_t *)a2 + 14);
      }
      ++v15;
    }
    while ( v15 < v5 );
  }
  result = a2;
  v9 = *((uint32_t *)a2 + 8);
  if ( v9 != 0 && *(int *)(v9 + 80) > 0 )
  {
    v10 = 0;
    do
    {
      v13 = *(hkpWorldPostSimulationListener::Self **)(*(uint32_t *)(v9 + 76) + 4 * v10++);
      result = (hkpWorld::Self *)G4_VCALL<int>(self, 48, v13);
    }
    while ( (int32_t)*(uint32_t *)(v9 + 80) > v10 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::init  (binary VA: 0x184dca0)
// Original: hkpRigidBodyCentreOfMassViewer::init
// ----------------------------------------------------------------------------
int hkpRigidBodyCentreOfMassViewer::init(hkpRigidBodyCentreOfMassViewer::Self *self)
{
  int result;
  int v2;
  hkpWorld::Self *v3;

  result = *((uint32_t *)self + 9);
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v2++);
      hkpRigidBodyCentreOfMassViewer::addWorld(self, v3);
      result = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRigidBodyCentreOfMassViewer::worldAddedCallback  (binary VA: 0x184dd10)
// Original: hkpRigidBodyCentreOfMassViewer::worldAddedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpRigidBodyCentreOfMassViewer::worldAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpRigidBodyCentreOfMassViewer::addWorld(self, a2);
}


