#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpPrimiti.h"

extern "C" void g4r_1af6af0(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1af62e0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpPrimitiveDrawer::Construct  (binary VA: 0x1af5fc0)
// Original: hkpPrimitiveDrawer::hkpPrimitiveDrawer
// ----------------------------------------------------------------------------
void hkpPrimitiveDrawer::Construct(hkpPrimitiveDrawer::Self *self)
{
  *(uint32_t *)self = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpPrimitiveDrawer::setDisplayHandler  (binary VA: 0x1af5fd0)
// Original: hkpPrimitiveDrawer::setDisplayHandler
// ----------------------------------------------------------------------------
hkpPrimitiveDrawer::Self * hkpPrimitiveDrawer::setDisplayHandler(hkpPrimitiveDrawer::Self *self, hkDebugDisplayHandler::Self *a2)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpPrimitiveDrawer::displayArrow  (binary VA: 0x1af5fe0)
// Original: hkpPrimitiveDrawer::displayArrow
// ----------------------------------------------------------------------------
int hkpPrimitiveDrawer::displayArrow(hkpPrimitiveDrawer::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5, float a6, int a7, int a8)
{
  float *v8;
  float v9; // xmm1_4
  unsigned int v10;
  int v11;
  int v12;
  float v14;
  int v15;
  float v16;
  hkVector4f::Self *v17;
  int v18;
  int v19;
  hkpPrimitiveDrawer::Self *v20;
  alignas(4) uint8_t v21[4];
  alignas(16) float v22[4];
  alignas(16) uint8_t v26[16];
  alignas(16) uint8_t v27[16];
  alignas(16) float v28[4];
  alignas(16) float v32[4];

  v8 = (float *)a3;
  v20 = self;
  v9 = *(float *)a3;
  v17 = (hkVector4f::Self *)(a4);
  v10 = a5;
  v19 = a7;
  v22[0] = *(float *)a2;
  v22[1] = *((float *)a2 + 1);
  v22[2] = *((float *)a2 + 2);
  v18 = a8;
  v22[3] = *((float *)a2 + 3);
  v22[0] = (float)(v9 * a6) + v22[0];
  v22[1] = (float)(*((float *)a3 + 1) * a6) + v22[1];
  v14 = a6;
  v15 = *(uint32_t *)self;
  v22[2] = (float)(*((float *)a3 + 2) * a6) + v22[2];
  v22[3] = (float)(a6 * *((float *)a3 + 3)) + v22[3];
  (*(void (**)(uint8_t *, int, const hkVector4f::Self *, float *, unsigned int, int, int))(*(uint32_t *)v15 + 72))(
    v21,
    v15,
    a2,
    v22,
    a5,
    a7,
    a8);
  hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v26, v17, 0.7853982f);
  hkQuaternionf::setAxisAngle((hkQuaternionf::Self *)v27, v17, -1.5707964f);
  v28[0] = *v8;
  v28[1] = v8[1];
  v28[2] = v8[2];
  v28[3] = v8[3];
  hkVector4f::setRotatedDir((hkVector4f::Self *)v28, (const hkQuaternionf::Self *)v26, (const hkVector4f::Self *)v28);
  v32[0] = v22[0];
  v32[1] = v22[1];
  v32[2] = v22[2];
  v32[3] = v22[3];
  v16 = (float)-v14 * 0.333f;
  v11 = *(uint32_t *)v20;
  v32[0] = (float)(v28[0] * v16) + v22[0];
  v32[1] = (float)(v28[1] * v16) + v22[1];
  v32[2] = (float)(v28[2] * v16) + v22[2];
  v32[3] = (float)(v16 * v28[3]) + v22[3];
  (*(void (**)(uint8_t *, int, float *, float *, unsigned int, int, int))(*(uint32_t *)v11 + 72))(
    v21,
    v11,
    v22,
    v32,
    v10,
    v19,
    v18);
  hkVector4f::setRotatedDir((hkVector4f::Self *)v28, (const hkQuaternionf::Self *)v27, (const hkVector4f::Self *)v28);
  v32[0] = v22[0];
  v32[1] = v22[1];
  v32[2] = v22[2];
  v32[3] = v22[3];
  v12 = *(uint32_t *)v20;
  v32[0] = (float)(v28[0] * v16) + v22[0];
  v32[1] = (float)(v28[1] * v16) + v22[1];
  v32[2] = (float)(v28[2] * v16) + v22[2];
  v32[3] = (float)(v16 * v28[3]) + v22[3];
  return (*(int (**)(uint8_t *, int, float *, float *, unsigned int, int, int))(*(uint32_t *)v12 + 72))(
           v21,
           v12,
           v22,
           v32,
           v10,
           v19,
           v18);
}

// ----------------------------------------------------------------------------
// Function: hkpPrimitiveDrawer::drawSemiCircle  (binary VA: 0x1af62e0)
// Original: hkpPrimitiveDrawer::drawSemiCircle
// ----------------------------------------------------------------------------
int hkpPrimitiveDrawer::drawSemiCircle(int a1, int a2, int a3, int a4, hkpPrimitiveDrawer::Self *self, const hkVector4f::Self *a6, hkVector4f::Self *a7, hkVector4f::Self *a8, float a9, float a10, float a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, float, float, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af62e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, COERCE_FLOAT((uint32_t)(uintptr_t)self), COERCE_FLOAT((uint32_t)(uintptr_t)a6), COERCE_FLOAT((uint32_t)(uintptr_t)a7), (uint32_t)(uintptr_t)a8, LODWORD(a9), LODWORD(a10), LODWORD(a11));
}

// ----------------------------------------------------------------------------
// Function: hkpPrimitiveDrawer::displayOrientedPoint  (binary VA: 0x1af6750)
// Original: hkpPrimitiveDrawer::displayOrientedPoint
// ----------------------------------------------------------------------------
int hkpPrimitiveDrawer::displayOrientedPoint(hkpPrimitiveDrawer::Self *self, const hkVector4f::Self *a2, const hkRotationf::Self *a3, float a4, unsigned int a5, int a6, int a7)
{
  float *v7;
  float v8; // xmm7_4
  float v9; // xmm1_4
  float v10; // xmm4_4
  int v11;
  float v12; // xmm5_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm4_4
  int v17;
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm4_4
  int v22;
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  hkpPrimitiveDrawer::Self *v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  int v39;
  int v40;
  unsigned int v41;
  alignas(4) uint8_t v42[4];
  alignas(16) float v43[4];
  alignas(16) float v47[4];

  v7 = (float *)a2;
  v33 = *((float *)a3 + 5);
  v41 = a5;
  v40 = a6;
  v39 = a7;
  v34 = *((float *)a3 + 6);
  v35 = *((float *)a3 + 7);
  v8 = *(float *)a3;
  v9 = *((float *)a3 + 1);
  v10 = *((float *)a3 + 2);
  v38 = *((float *)a3 + 3);
  v31 = *((float *)a3 + 4);
  v29 = *((float *)a3 + 8);
  v36 = *((float *)a3 + 9);
  v11 = *(uint32_t *)self;
  v32 = self;
  v37 = *((float *)a3 + 10);
  v30 = *((float *)a3 + 11);
  v27 = a4;
  v43[0] = *(float *)a2 - (float)(*(float *)a3 * a4);
  v12 = *((float *)a2 + 1);
  v43[1] = v12 - (float)(v9 * a4);
  v13 = *((float *)a2 + 2);
  v43[2] = v13 - (float)(v10 * a4);
  v43[3] = *((float *)a2 + 3) - (float)(v38 * a4);
  v28 = -a4;
  v14 = v13 - (float)(v10 * (float)-a4);
  v15 = *((float *)a2 + 3);
  v47[0] = *(float *)a2 - (float)(v8 * (float)-a4);
  v47[1] = v12 - (float)(v9 * (float)-a4);
  v47[2] = v14;
  v47[3] = v15 - (float)(v38 * (float)-a4);
  (*(void (**)(uint8_t *, int, float *, float *, unsigned int, int, int))(*(uint32_t *)v11 + 72))(
    v42,
    v11,
    v43,
    v47,
    a5,
    a6,
    a7);
  v16 = *v7;
  v17 = *(uint32_t *)v32;
  v18 = v7[1];
  v43[0] = *v7 - (float)(v31 * v27);
  v43[1] = v18 - (float)(v33 * v27);
  v19 = v7[2];
  v20 = v7[3];
  v43[2] = v19 - (float)(v34 * v27);
  v43[3] = v20 - (float)(v35 * v27);
  v47[0] = v16 - (float)(v31 * v28);
  v47[1] = v18 - (float)(v33 * v28);
  v47[2] = v19 - (float)(v34 * v28);
  v47[3] = v20 - (float)(v35 * v28);
  (*(void (**)(uint8_t *, int, float *, float *, unsigned int, int, int))(*(uint32_t *)v17 + 72))(
    v42,
    v17,
    v43,
    v47,
    v41,
    v40,
    v39);
  v21 = *v7;
  v22 = *(uint32_t *)v32;
  v23 = v7[1];
  v43[0] = *v7 - (float)(v29 * v27);
  v24 = v7[3];
  v43[1] = v23 - (float)(v36 * v27);
  v25 = v7[2];
  v43[2] = v25 - (float)(v37 * v27);
  v43[3] = v24 - (float)(v27 * v30);
  v47[0] = v21 - (float)(v29 * v28);
  v47[1] = v23 - (float)(v36 * v28);
  v47[2] = v25 - (float)(v37 * v28);
  v47[3] = v24 - (float)(v28 * v30);
  return (*(int (**)(uint8_t *, int, float *, float *, unsigned int, int, int))(*(uint32_t *)v22 + 72))(
           v42,
           v22,
           v43,
           v47,
           v41,
           v40,
           v39);
}

// ----------------------------------------------------------------------------
// Function: hkpPrimitiveDrawer::displayCone  (binary VA: 0x1af6af0)
// Original: hkpPrimitiveDrawer::displayCone
// ----------------------------------------------------------------------------
hkMemoryAllocator::Self * hkpPrimitiveDrawer::displayCone(hkpPrimitiveDrawer::Self *self, float a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, int a6, unsigned int a7, float a8, int a9, int a10)
{
  return reinterpret_cast<hkMemoryAllocator::Self *(*)(void *, float, const void *, const void *, const void *, int, unsigned int, float, int, int)>(&g4r_1af6af0)(self, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}



// ============================================================================
// Address:   0x1af6d80 (size: 1208 bytes)
// Symbol:    _ZN18hkpPrimitiveDrawer12displayPlaneERK10hkVector4fS2_S2_jfii
// Demangled: hkpPrimitiveDrawer::displayPlane(hkVector4f const&,hkVector4f const&,hkVector4f const&,unsigned int,float,int,int)
// ============================================================================

