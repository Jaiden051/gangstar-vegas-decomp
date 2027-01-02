#include "Core/Utils/DecompTypes.h"
#include "GlitchSceneLegacyDecls.h"
#include <new>
#include <new>
#include "Game/Camera/FollowCamera.h"

#include <cmath>
#include <cstring>

// Recovered bodies (sources/Recovered/recovered_havok.c & recovered_slots.c)
extern "C" int32_t g4r_bfbb80(void *g4p_a1, int32_t g4p_a2);
extern "C" int32_t g4r_bfbeb0(void *g4p_a1, void *g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
extern "C" int32_t g4r_bfede0(void *g4p_a1, int32_t g4p_a2);

void FollowCamera::VerifyLayout()
{
    static_assert(sizeof(SmoothVec3) == 0x38, "SmoothVec3 size mismatch");
    static_assert(sizeof(SmoothFloat) == 0x14, "SmoothFloat size mismatch");
    static_assert(sizeof(FollowCamera) == 0x194, "FollowCamera size mismatch");
    static_assert(offsetof(FollowCamera, m_smoothPos) == 0x64, "FollowCamera::m_smoothPos offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLookAt) == 0x9c, "FollowCamera::m_smoothLookAt offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothOffset) == 0xd4, "FollowCamera::m_smoothOffset offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLookAtOffset) == 0x10c, "FollowCamera::m_smoothLookAtOffset offset mismatch");
    static_assert(offsetof(FollowCamera, m_needsSnap) == 0x144, "FollowCamera::m_needsSnap offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLockSpeed) == 0x148, "FollowCamera::m_smoothLockSpeed offset mismatch");
    static_assert(offsetof(FollowCamera, m_smoothLockBlend) == 0x15c, "FollowCamera::m_smoothLockBlend offset mismatch");
    static_assert(offsetof(FollowCamera, m_yawAngle) == 0x170, "FollowCamera::m_yawAngle offset mismatch");
    static_assert(offsetof(FollowCamera, m_pendingInit) == 0x174, "FollowCamera::m_pendingInit offset mismatch");
    static_assert(offsetof(FollowCamera, m_lastTargetPos) == 0x178, "FollowCamera::m_lastTargetPos offset mismatch");
    static_assert(offsetof(FollowCamera, m_field184) == 0x184, "FollowCamera::m_field184 offset mismatch");
    static_assert(offsetof(FollowCamera, m_followMode) == 0x188, "FollowCamera::m_followMode offset mismatch");
    static_assert(offsetof(FollowCamera, m_field18c) == 0x18c, "FollowCamera::m_field18c offset mismatch");
    static_assert(offsetof(FollowCamera, m_climbingMode) == 0x190, "FollowCamera::m_climbingMode offset mismatch");
    static_assert(offsetof(FollowCamera, m_field191) == 0x191, "FollowCamera::m_field191 offset mismatch");
}

// Binary VA: 0xbfc900
FollowCamera::FollowCamera(Character *target, Camera::LookAt *lookAt)
    : Camera(lookAt)
    , m_smoothPos{}
    , m_smoothLookAt{}
    , m_smoothOffset{}
    , m_smoothLookAtOffset{}
    , m_needsSnap(true)
    , m_smoothLockSpeed{}
    , m_smoothLockBlend{}
    , m_yawAngle(0.0f)
    , m_pendingInit(false)
    , m_lastTargetPos{ 0.0f, 0.0f, 0.0f }
    , m_field184(0.0f)
    , m_followMode(FOLLOW_EXTERIOR)
    , m_field18c(0)
    , m_climbingMode(false)
    , m_field191(false)
{
    _init(reinterpret_cast<LevelObject *>(target), CAM_DIR_DEFAULT, true);
    m_isActive = false;
}

// Binary VA: 0xbfa870 (D1) / 0xbfb040 (D0)
FollowCamera::~FollowCamera()
{
}

// Binary VA: 0xbfa690
void FollowCamera::setPosition(const G4Vec3f &pos)
{
    m_smoothPos.current = pos;
    m_smoothPos.start = pos;
    m_smoothPos.target = pos;
    m_smoothPos.velocity = { 0.0f, 0.0f, 0.0f };
    m_smoothPos.timeRemaining = 0.0f;
    m_smoothPos.duration = 0.0f;
    m_position = pos;
}

// Binary VA: 0xbfa660
G4Vec3f FollowCamera::getLookAt() const
{
    return m_smoothLookAt.current;
}

// Binary VA: 0xbfc8c0
void FollowCamera::init(LevelObject *target, int dir, bool snap)
{
    _init(target, static_cast<eCamDirection>(dir), snap);
    m_isActive = false;
}

// Binary VA: 0xbfede0
void FollowCamera::update(float dt)
{
    g4r_bfede0(this, static_cast<int32_t>(COERCE_UNSIGNED_INT(dt)));
}

// Binary VA: 0xbfa820
void FollowCamera::enter()
{
    LevelObject *target = getTarget();
    if (target != nullptr)
        *(reinterpret_cast<uint8_t *>(target) + 1971) = 1;
    m_isActive = true;
}

// Binary VA: 0xbfa8a0
void FollowCamera::resetLock(bool smooth)
{
    if (smooth && m_smoothLockBlend.current > 0.0f)
    {
        m_smoothLockSpeed.current = 0.275f;
        m_smoothLockSpeed.start = 0.275f;
        m_smoothLockSpeed.target = 0.275f;
        m_smoothLockSpeed.timeRemaining = 0.0f;
        m_smoothLockSpeed.duration = 0.0f;
    }
    else
    {
        m_smoothLockBlend.current = 0.0f;
        m_smoothLockBlend.start = 0.0f;
        m_smoothLockBlend.target = 0.0f;
        m_smoothLockBlend.timeRemaining = 0.0f;
        m_smoothLockBlend.duration = 0.0f;
    }
}

// Binary VA: 0xbfb320
bool FollowCamera::hasCollisions() const
{
    LevelObject *target = getTarget();
    if (target != nullptr)
    {
        uint8_t *targetBytes = reinterpret_cast<uint8_t *>(target);
        uint8_t *namePtr = *reinterpret_cast<uint8_t **>(targetBytes + 408);
        if (*reinterpret_cast<uint32_t *>(namePtr - 12) != 0)
        {
            void *subObj = *reinterpret_cast<void **>(targetBytes + 404);
            if (subObj != nullptr && (G4_VCALL<int>(subObj, 32) & 2) != 0)
                return *reinterpret_cast<uint32_t *>(targetBytes + 2180) != 2;
        }
    }
    return true;
}

// Binary VA: 0xbfa7f0
const char *FollowCamera::getCameraPreset() const
{
    const char *preset = m_cameraPreset.data;
    if (*(reinterpret_cast<const uint32_t *>(preset) - 3) == 0)
        return (m_followMode != FOLLOW_EXTERIOR) ? "FollowCameraInterior" : "FollowCameraExterior";
    return preset;
}

// Binary VA: 0xbfef40
void FollowCamera::setCameraPreset(const G4CowStringSlot &preset)
{
    Camera::setCameraPreset(preset);
    setGlobals(m_followMode);
}

// Binary VA: 0xbfa720
void FollowCamera::setPosition(const G4Vec3f &pos, int timeMs)
{
    float duration = static_cast<float>(timeMs);
    if (duration == 0.0f)
        m_smoothPos.current = pos;

    G4Vec3f cur = m_smoothPos.current;
    m_smoothPos.start = cur;
    m_smoothPos.target = pos;
    m_smoothPos.velocity = { 0.0f, 0.0f, 0.0f };
    m_smoothPos.timeRemaining = duration;
    m_smoothPos.duration = duration;
    m_position = cur;
}

// Binary VA: 0xbfb3d0
void FollowCamera::goBehind(LevelObject *obj)
{
    if (obj == nullptr)
        return;

    G4Vec3f lookPos1 = m_lookAtObj->getPosition();

    G4Vec3f objPos = { 0.0f, 0.0f, 0.0f };
    (*reinterpret_cast<void (**)(G4Vec3f *, LevelObject *)>(
        *reinterpret_cast<uint8_t **>(obj) + 52u))(&objPos, obj);

    float dx = objPos.x - lookPos1.x;
    float dy = objPos.y - lookPos1.y;
    float lenSq = (dy * dy) + (dx * dx);
    if (lenSq != 0.0f)
    {
        float invLen = 1.0f / std::sqrt(lenSq);
        float refined = ((lenSq * invLen * invLen) - 3.0f) * (invLen * -0.5f);
        dx *= refined;
        dy *= refined;
    }

    float horizDist = static_cast<float>(
        std::sqrt(static_cast<double>(m_distance) * m_distance - static_cast<double>(m_height) * m_height));
    G4Vec3f lookPos2 = m_lookAtObj->getPosition();

    G4Vec3f newPos = {
        lookPos2.x - (horizDist * dx),
        lookPos2.y - (horizDist * dy),
        lookPos2.z + m_height
    };
    setPosition(newPos);
}

// Binary VA: 0xbfb650
void FollowCamera::setClimbingMode(bool climbing)
{
    if (m_climbingMode != climbing)
        m_climbingMode = climbing;
}

// Binary VA: 0xbfbb80
void FollowCamera::setGlobals(eFollowMode mode)
{
    g4r_bfbb80(this, static_cast<int32_t>(mode));
}

// Binary VA: 0xbfbeb0
void FollowCamera::_init(LevelObject *target, eCamDirection dir, bool snap)
{
    g4r_bfbeb0(this, target, static_cast<int32_t>(dir), snap ? 1 : 0);
}

// Binary VA: 0xbfc860
void FollowCamera::setFollowMode(eFollowMode mode)
{
    m_followMode = mode;
    _init(getTarget(), CAM_DIR_DEFAULT, true);
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" void g4r_bfb870(void);

// ----------------------------------------------------------------------------
// Function: sub_BFA660  (binary VA: 0xbfa660)
// Original: FollowCamera::getLookAt() const
// ----------------------------------------------------------------------------
uint32_t * sub_BFA660(uint32_t *a1, uint32_t *a2)
{
  G4Vec3f v = reinterpret_cast<const FollowCamera *>(a2)->FollowCamera::getLookAt();
  std::memcpy(a1, &v, sizeof(v));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA690  (binary VA: 0xbfa690)
// Original: FollowCamera::setPosition(const vector3d<float>&)
// ----------------------------------------------------------------------------
uint32_t * sub_BFA690(uint32_t *a1, int *a2)
{
  reinterpret_cast<FollowCamera *>(a1)->FollowCamera::setPosition(*reinterpret_cast<const G4Vec3f *>(a2));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA720  (binary VA: 0xbfa720)
// Original: FollowCamera::setPosition(const vector3d<float>&, int)
// ----------------------------------------------------------------------------
int sub_BFA720(int a1, int *a2, int a3)
{
  reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(a1))->FollowCamera::setPosition(
      *reinterpret_cast<const G4Vec3f *>(a2), a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA7F0  (binary VA: 0xbfa7f0)
// Original: FollowCamera::getCameraPreset() const
// ----------------------------------------------------------------------------
const char * sub_BFA7F0(int a1)
{
  return reinterpret_cast<const FollowCamera *>(static_cast<uintptr_t>(a1))->FollowCamera::getCameraPreset();
}

// ----------------------------------------------------------------------------
// Function: sub_BFA820  (binary VA: 0xbfa820)
// Original: FollowCamera::enter()
// ----------------------------------------------------------------------------
int sub_BFA820(int a1)
{
  reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(a1))->FollowCamera::enter();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA870  (binary VA: 0xbfa870)
// Original: FollowCamera::~FollowCamera() [D1]
// ----------------------------------------------------------------------------
void sub_BFA870(uint32_t *a1)
{
  reinterpret_cast<FollowCamera *>(a1)->FollowCamera::~FollowCamera();
}

// ----------------------------------------------------------------------------
// Function: sub_BFA8A0  (binary VA: 0xbfa8a0)
// Original: FollowCamera::resetLock(bool)
// ----------------------------------------------------------------------------
float * sub_BFA8A0(float *a1, char a2)
{
  reinterpret_cast<FollowCamera *>(a1)->FollowCamera::resetLock(a2 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA920  (binary VA: 0xbfa920)
// Original: sub_BFA920
// ----------------------------------------------------------------------------
float * sub_BFA920(float *result, float *a2)
{
  float v2; // xmm1_4
  float v3; // xmm2_4
  float v4; // xmm0_4
  float v5; // xmm3_4
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm4_4
  float v18; // xmm0_4
  float v19; // xmm3_4
  float v20; // xmm0_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm2_4
  float v26; // xmm4_4
  float v27; // xmm1_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  float v30; // xmm4_4

  v2 = a2[5];
  v3 = *a2;
  v4 = a2[10];
  v5 = (float)(v2 + *a2) + v4;
  if ( v5 <= 0.0 )
  {
    if ( v3 <= v2 || v3 <= v4 )
    {
      if ( v2 <= v4 )
      {
        v29 = fsqrt((float)((float)(v4 - v3) - v2) + 1.0);
        v30 = 0.5 / v29;
        v12 = v29 * 0.5;
        v8 = (float)(a2[4] - a2[1]) * v30;
        v13 = (float)(a2[9] + a2[6]) * v30;
        v14 = (float)(a2[8] + a2[2]) * v30;
      }
      else
      {
        v27 = fsqrt((float)((float)(v2 - v3) - v4) + 1.0);
        v28 = 0.5 / v27;
        v13 = v27 * 0.5;
        v8 = (float)(a2[2] - a2[8]) * v28;
        v12 = (float)(a2[9] + a2[6]) * v28;
        v14 = (float)(a2[4] + a2[1]) * v28;
      }
      result[3] = v8;
    }
    else
    {
      v25 = fsqrt((float)((float)(v3 - v2) - v4) + 1.0);
      v26 = 0.5 / v25;
      v14 = v25 * 0.5;
      v8 = (float)(a2[9] - a2[6]) * v26;
      v12 = (float)(a2[2] + a2[8]) * v26;
      v13 = (float)(a2[4] + a2[1]) * v26;
      result[3] = v8;
    }
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    v7 = 0.5 / v6;
    v8 = v6 * 0.5;
    v9 = a2[4] - a2[1];
    v10 = a2[2] - a2[8];
    v11 = a2[9] - a2[6];
    result[3] = v8;
    v12 = v9 * v7;
    v13 = v10 * v7;
    v14 = v11 * v7;
  }
  v15 = -v14;
  v16 = -v13;
  v17 = -v12;
  *result = v15;
  result[1] = v16;
  result[2] = -v12;
  v18 = (float)((float)((float)(v15 * v15) + (float)(v16 * v16)) + (float)(v8 * v8)) + (float)(v17 * v17);
  if ( v18 != 0.0 )
  {
    v19 = 1.0 / fsqrt(v18);
    v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
    v21 = v15 * v20;
    v22 = v16 * v20;
    v23 = v17 * v20;
    v24 = v20 * result[3];
    *result = v21;
    result[1] = v22;
    result[2] = v23;
    result[3] = v24;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BFAB60  (binary VA: 0xbfab60)
// Original: sub_BFAB60
// ----------------------------------------------------------------------------
int sub_BFAB60(float *a1, float *a2)
{
  float v3; // xmm6_4
  float v4; // xmm3_4
  float v5; // xmm7_4
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm1_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm0_4
  float v21; // xmm6_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  int result;
  float v25; // xmm4_4
  float v26; // xmm1_4
  float v27; // xmm3_4
  double v28; // xmm0_8
  int v29;
  float v30; // xmm3_4
  double v31; // xmm1_8
  float v32; // xmm0_4
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  v3 = a1[15];
  v4 = a1[10];
  v5 = a1[14];
  v6 = a1[11];
  v7 = a1[7];
  v8 = a1[6];
  v42 = (float)(v3 * v4) - (float)(v5 * v6);
  v41 = (float)(v8 * v3) - (float)(v7 * v5);
  v9 = (float)(v8 * v6) - (float)(v7 * v4);
  v10 = a1[3];
  v11 = v5 * v10;
  v12 = v8 * v10;
  v13 = v4 * v10;
  v14 = a1[12];
  v40 = v9;
  v15 = a1[2];
  v16 = (float)(v3 * v15) - v11;
  v17 = a1[8];
  v18 = (float)(v6 * v15) - v13;
  v33 = a1[5];
  v19 = (float)(v15 * v7) - v12;
  v34 = a1[9];
  v39 = v16;
  v35 = a1[13];
  v38 = v18;
  v20 = a1[4];
  v37 = (float)(v35 * v17) - (float)(v34 * v14);
  v21 = a1[1];
  v36 = (float)(v35 * v20) - (float)(v33 * v14);
  v22 = (float)(v34 * v20) - (float)(v33 * v17);
  v23 = *a1;
  result = 0;
  v25 = (float)(v35 * v23) - (float)(v14 * v21);
  v26 = (float)(v34 * v23) - (float)(v17 * v21);
  v27 = (float)(v23 * v33) - (float)(v20 * v21);
  v28 = (double)v25 * v40
      + (double)v27 * v42
      + (double)v22 * v39
      + (double)v37 * v19
      - (double)v26 * v41
      - (double)v36 * v38;
  if ( fabs(v28) > 0.00000001 )
  {
    v29 = 0;
    *a2 = (float)((float)(v40 * v35) + (float)(v42 * v33)) - (float)(v41 * v34);
    a2[1] = (float)((float)(v39 * a1[9]) - (float)(v42 * a1[1])) - (float)(v38 * a1[13]);
    a2[2] = (float)((float)(a1[13] * v19) + (float)(v41 * a1[1])) - (float)(v39 * a1[5]);
    a2[3] = (float)((float)(v38 * a1[5]) - (float)(v40 * a1[1])) - (float)(a1[9] * v19);
    a2[4] = (float)((float)(v41 * a1[8]) - (float)(v42 * a1[4])) - (float)(v40 * a1[12]);
    a2[5] = (float)((float)(v38 * a1[12]) + (float)(v42 * *a1)) - (float)(v39 * a1[8]);
    a2[6] = (float)((float)(v39 * a1[4]) - (float)(v41 * *a1)) - (float)(a1[12] * v19);
    a2[7] = (float)((float)(v19 * a1[8]) + (float)(v40 * *a1)) - (float)(v38 * a1[4]);
    a2[8] = (float)((float)(a1[15] * v22) + (float)(v37 * a1[7])) - (float)(v36 * a1[11]);
    a2[9] = (float)((float)(a1[11] * v25) - (float)(v37 * a1[3])) - (float)(a1[15] * v26);
    a2[10] = (float)((float)(a1[15] * v27) + (float)(v36 * a1[3])) - (float)(a1[7] * v25);
    a2[11] = (float)((float)(a1[7] * v26) - (float)(a1[3] * v22)) - (float)(a1[11] * v27);
    a2[12] = (float)((float)(v36 * a1[10]) - (float)(v37 * a1[6])) - (float)(a1[14] * v22);
    a2[13] = (float)((float)(a1[14] * v26) + (float)(v37 * a1[2])) - (float)(a1[10] * v25);
    a2[14] = (float)((float)(v25 * a1[6]) - (float)(v36 * a1[2])) - (float)(a1[14] * v27);
    v30 = (float)((float)(v27 * a1[10]) + (float)(v22 * a1[2])) - (float)(v26 * a1[6]);
    v31 = 1.0 / v28;
    a2[15] = v30;
    do
    {
      v32 = a2[v29] * v31;
      a2[v29++] = v32;
    }
    while ( v29 != 16 );
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB040  (binary VA: 0xbfb040)
// Original: FollowCamera::~FollowCamera() [D0]
// ----------------------------------------------------------------------------
void sub_BFB040(uint32_t *a1)
{
  reinterpret_cast<FollowCamera *>(a1)->FollowCamera::~FollowCamera();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_BFB080  (binary VA: 0xbfb080)
// Original: sub_BFB080
// ----------------------------------------------------------------------------
void sub_BFB080(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_BFB080(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_BFB230  (binary VA: 0xbfb230)
// Original: sub_BFB230
// ----------------------------------------------------------------------------
uint32_t * sub_BFB230(uint32_t *result)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  int v8;

  v1 = result[3];
  v8 = result[11];
  v2 = result[1];
  result[1] = result[4];
  v3 = result[2];
  result[2] = result[8];
  v4 = result[6];
  v5 = result[7];
  result[3] = result[12];
  result[4] = v2;
  v6 = result[9];
  result[8] = v3;
  result[6] = v6;
  result[9] = v4;
  v7 = result[13];
  result[12] = v1;
  result[7] = v7;
  result[13] = v5;
  result[11] = result[14];
  result[14] = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB2C0  (binary VA: 0xbfb2c0)
// Original: sub_BFB2C0
// ----------------------------------------------------------------------------
uint32_t * sub_BFB2C0(uint32_t *result, uint32_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB320  (binary VA: 0xbfb320)
// Original: FollowCamera::hasCollisions() const
// ----------------------------------------------------------------------------
int sub_BFB320(int a1)
{
  return reinterpret_cast<const FollowCamera *>(static_cast<uintptr_t>(a1))->FollowCamera::hasCollisions() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB3A0  (binary VA: 0xbfb3a0)
// Original: FollowCamera::getCharacter()
// ----------------------------------------------------------------------------
int sub_BFB3A0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const FollowCamera *>(a1)->getTarget()));
}

// ----------------------------------------------------------------------------
// Function: sub_BFB3D0  (binary VA: 0xbfb3d0)
// Original: FollowCamera::goBehind(LevelObject *)
// ----------------------------------------------------------------------------
void sub_BFB3D0(float *a1, int a2)
{
  reinterpret_cast<FollowCamera *>(a1)->goBehind(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_BFB650  (binary VA: 0xbfb650)
// Original: FollowCamera::setClimbingMode(bool)
// ----------------------------------------------------------------------------
int sub_BFB650(int a1, char a2)
{
  reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(a1))->setClimbingMode(a2 != 0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB670  (binary VA: 0xbfb670)
// Original: sub_BFB670
// ----------------------------------------------------------------------------
uint32_t * sub_BFB670(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(&dword_20D7CDC) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CDC);
  ++dword_20D7CEC;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB790  (binary VA: 0xbfb790)
// Original: sub_BFB790
// ----------------------------------------------------------------------------
int sub_BFB790(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CE0;
  if ( dword_20D7CE0 == 0 )
  {
    v3 = (int *)(&dword_20D7CDC);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_BFB670(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CE4 == v3 )
  {
    sub_BFB670(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_BFB870  (binary VA: 0xbfb870)
// Original: sub_BFB870
// ----------------------------------------------------------------------------
int sub_BFB870(const char *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_bfb870)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_BFBB80  (binary VA: 0xbfbb80)
// Original: FollowCamera::setGlobals(FollowCamera::eFollowMode)
// ----------------------------------------------------------------------------
int sub_BFBB80(int *a1, int a2)
{
  reinterpret_cast<FollowCamera *>(a1)->setGlobals(static_cast<FollowCamera::eFollowMode>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFBEB0  (binary VA: 0xbfbeb0)
// Original: FollowCamera::_init(LevelObject *, FollowCamera::eCamDirection, bool)
// ----------------------------------------------------------------------------
int sub_BFBEB0(int a1, int a2, int a3, char a4)
{
  reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(a1))->_init(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)),
      static_cast<FollowCamera::eCamDirection>(a3),
      a4 != 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFC860  (binary VA: 0xbfc860)
// Original: FollowCamera::setFollowMode(FollowCamera::eFollowMode)
// ----------------------------------------------------------------------------
int sub_BFC860(int a1, int a2)
{
  reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(a1))->setFollowMode(
      static_cast<FollowCamera::eFollowMode>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFC8C0  (binary VA: 0xbfc8c0)
// Original: FollowCamera::init(LevelObject *, int, bool)
// ----------------------------------------------------------------------------
int sub_BFC8C0(int a1, int a2, int a3, char a4)
{
  reinterpret_cast<FollowCamera *>(static_cast<uintptr_t>(a1))->FollowCamera::init(
      reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)), a3, a4 != 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFC900  (binary VA: 0xbfc900)
// Original: FollowCamera::FollowCamera(Character *, Camera::LookAt *)
// ----------------------------------------------------------------------------
int sub_BFC900(int a1, int a2, int a3)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) FollowCamera(
      reinterpret_cast<Character *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<Camera::LookAt *>(static_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_BFEDE0  (binary VA: 0xbfede0)
// Original: sub_BFEDE0
// ----------------------------------------------------------------------------
int sub_BFEDE0(float a1, int a2, int a3, float a4)
{
  int v4;
  int v5;
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  float *v20;
  int v21;
  int v22;
  int v23;
  void *v24;
  void *v25;
  int v26;
  float v27;
  float v28; // xmm0_4
  int v29;
  int v30;
  int *v31;
  int v32;
  int v33;
  glitch::scene::ISceneNode::Self *v34;
  int *v35;
  int v36;
  int v37;
  unsigned int v38;
  float *v39;
  float v40; // xmm0_4
  int *v41;
  int v42;
  float v43; // xmm0_4
  float v44; // xmm1_4
  float v45; // xmm2_4
  float v46; // xmm0_4
  float v47; // xmm1_4
  float v48; // xmm3_4
  float v49; // xmm0_4
  float v50; // xmm1_4
  float v51; // xmm2_4
  float v52; // xmm0_4
  float v53; // xmm0_4
  const char *v54;
  int *v55;
  int v56;
  const char *v57;
  int *v58;
  float v59; // xmm0_4
  float v60; // xmm2_4
  float v61; // xmm3_4
  float v62; // xmm1_4
  float v63; // xmm0_4
  float v64; // xmm1_4
  float v65; // xmm0_4
  float v66; // xmm2_4
  float v67; // xmm4_4
  float v68; // xmm2_4
  float v69; // xmm2_4
  int v70;
  float *v71;
  float v72; // xmm3_4
  float v73; // xmm0_4
  void (*v74)(uint32_t, uint32_t, uint32_t);
  int *v75;
  float v76; // xmm1_4
  float v77; // xmm2_4
  float v78; // xmm4_4
  float v79; // xmm5_4
  int v80;
  float *v81;
  float v82; // xmm2_4
  float v83; // xmm4_4
  float v84; // xmm5_4
  int v85;
  float v86; // xmm0_4
  float v87; // xmm1_4
  float v88; // xmm2_4
  int v89;
  float v90; // xmm0_4
  float v91; // xmm1_4
  float v92; // xmm2_4
  float *v93;
  int v94;
  float v95;
  float v96;
  char v97;
  float v98; // xmm1_4
  float *v99;
  float v100; // xmm3_4
  float v101; // xmm4_4
  float v102; // xmm2_4
  float v103; // xmm5_4
  int *v104;
  int v105;
  float *v106;
  float v107; // xmm3_4
  float v108; // xmm4_4
  float v109; // xmm5_4
  float v110; // xmm1_4
  float v111; // xmm7_4
  float v112; // xmm0_4
  float v113; // xmm3_4
  int v114; // xmm4_4
  float v115; // xmm6_4
  float v116; // xmm5_4
  float v117; // xmm2_4
  float v118; // xmm5_4
  float v119; // xmm2_4
  float v120; // xmm2_4
  float v121; // xmm6_4
  float v122; // xmm2_4
  float v123; // xmm7_4
  float v124; // xmm5_4
  float v125; // xmm3_4
  int v126;
  float v127; // xmm2_4
  float v128; // xmm4_4
  float v129; // xmm3_4
  float v130; // xmm2_4
  float v131; // xmm4_4
  float v132; // xmm5_4
  float v133; // xmm6_4
  float v134; // xmm7_4
  float v135; // xmm6_4
  float v136; // xmm3_4
  float v137; // xmm2_4
  float v138; // xmm6_4
  float v139; // xmm0_4
  float v140; // xmm1_4
  float v141; // xmm0_4
  long double v142; // fst7
  float v143; // xmm0_4
  float v144; // xmm0_4
  float v145; // xmm3_4
  float v146; // xmm2_4
  float v147; // xmm4_4
  float v148; // xmm1_4
  float v149; // xmm0_4
  float v150; // xmm5_4
  int v151;
  const char *v152;
  int *v153;
  int v154;
  const char *v155;
  int *v156;
  int v157;
  float v158; // xmm0_4
  float v159; // xmm1_4
  int v160;
  float *v161;
  int v162;
  float v163; // xmm2_4
  float v164; // xmm6_4
  float v165; // xmm5_4
  float v166; // xmm3_4
  int v167;
  int v168;
  float v169; // xmm1_4
  float v170; // xmm6_4
  float v171; // xmm0_4
  float v172; // xmm0_4
  float v173; // xmm3_4
  float v174; // xmm2_4
  float v175; // xmm4_4
  float v176; // xmm1_4
  float v177; // xmm0_4
  float v178; // xmm5_4
  int v179;
  const char *v180;
  int *v181;
  float *v182;
  float v183; // xmm0_4
  float v184; // xmm1_4
  float v185; // xmm0_4
  float v186; // xmm1_4
  float v187; // xmm2_4
  float v188; // xmm3_4
  float v189; // xmm2_4
  float v190; // xmm0_4
  float v191; // xmm1_4
  float v192; // xmm2_4
  float v193; // xmm3_4
  float v194; // xmm2_4
  int v195;
  const char *v196;
  int *v197;
  int v198;
  int v199;
  float *v200;
  int *v201;
  int v202;
  float *v203;
  float v204; // xmm0_4
  float v205; // xmm1_4
  float v206; // xmm2_4
  float v207; // xmm4_4
  float v208; // xmm3_4
  float v209; // xmm2_4
  const char *v210;
  int *v211;
  int v212;
  const char *v213;
  int *v214;
  int v215;
  const char *v216;
  int *v217;
  int v218;
  int v219;
  int v220;
  float *v221;
  float *v222;
  int v223;
  float *v224;
  float v225; // xmm0_4
  float *v226;
  float v227; // xmm2_4
  int v228;
  int result;
  float v230; // xmm0_4
  int v231;
  float v232;
  float v233;
  float retaddr;
  int *v234;
  int *x;
  int *xa;
  int xb;
  int *xc;
  float *v242;
  float *v244;
  float *v246;
  float v252;
  double v256;
  float v261;
  float v266;
  float v270;
  int v274;
  void (*v275)(uint32_t, uint32_t, uint32_t);
  int v276;
  float v277;
  double v281;
  char v282;
  int v283;
  int v284;
  char v285;
  float v286;
  float v292;
  float v294;
  float v295;
  float v297;
  float v298;
  float v299;
  float v301;
  float v302;
  float v303;
  float v305;
  float *v306;
  float v307;
  float v308;
  float v309;
  uint8_t *v311;
  float v312;
  int v314;
  float v315;
  float v316;
  float v317;
  float v320;
  float v321;
  float v322;
  float v324;
  float v325[4];
  float v326[3];
  float v330[3];
  float v333[3];
  uint32_t v334[3];
  uint32_t v335[3];
  float v336[3];
  uint32_t v337[3];
  float v338[3];
  uint32_t v339[3];
  float v340[3];
  uint32_t v341[3];
  float v342[3];
  uint32_t v343[3];
  alignas(4) uint8_t v344[12];
  float v345[3];
  float v346[3];
  float v347[4];
  float v351[20];
  float v352;

  (void)a3; (void)a4;
  int real_this;
  float real_dt;
  memcpy(&real_this, &a1, sizeof(real_this));
  memcpy(&real_dt, &a2, sizeof(real_dt));
  v228 = real_this;
  v352 = real_dt;
  result = (int)(uintptr_t)sub_973DD0(real_this);
  if ( result != 0 && *(uint32_t *)(*(uint32_t *)(result + 408) - 12) != 0 )
  {
    result = *(uint32_t *)(result + 404);
    if ( result != 0 )
    {
      result = G4_VCALL<int>(result, 32);
      if ( (result & 2) != 0 )
      {
        v4 = v228;
        v307 = v352;
        v5 = (int)(uintptr_t)sub_973DD0(v228);
        v6 = *(float *)(v4 + 328);
        v311 = (uint8_t *)v5;
        *(float *)(v4 + 332) = v6;
        v7 = v6 - v307;
        *(float *)(v4 + 328) = v7;
        if ( v7 < 0.0 )
        {
          *(uint32_t *)(v4 + 328) = 0;
          v7 = 0.0;
        }
        v8 = *(float *)(v4 + 340);
        if ( v8 != 0.0 )
        {
          *(float *)(v4 + 328) = v7 + v8;
          v9 = *(float *)(v4 + 344);
          if ( v9 >= 0.0 == v8 >= 0.0 )
          {
            *(float *)(v4 + 344) = v9 - v8;
          }
          else
          {
            *(uint32_t *)(v4 + 340) = 0;
            *(uint32_t *)(v4 + 344) = 0;
          }
        }
        v10 = *(float *)(v4 + 348);
        *(float *)(v4 + 352) = v10;
        v11 = v10 - v307;
        *(float *)(v4 + 348) = v11;
        if ( v11 < 0.0 )
        {
          *(uint32_t *)(v4 + 348) = 0;
          v11 = 0.0;
        }
        v12 = *(float *)(v4 + 360);
        if ( v12 != 0.0 )
        {
          *(float *)(v4 + 348) = v11 + v12;
          v13 = *(float *)(v4 + 364);
          if ( v13 >= 0.0 == v12 >= 0.0 )
          {
            *(float *)(v4 + 364) = v13 - v12;
          }
          else
          {
            *(uint32_t *)(v4 + 360) = 0;
            *(uint32_t *)(v4 + 364) = 0;
          }
        }
        sub_522F70(v4 + 156, 1000.0 * v307, 0, 0, 0);
        sub_522F70(v4 + 212, 1000.0 * v307, 0, 0, 0);
        v14 = *(uint32_t *)(v4 + 220);
        v15 = *(uint32_t *)(v4 + 212);
        *(uint32_t *)(v4 + 44) = *(uint32_t *)(v4 + 216);
        *(uint32_t *)(v4 + 40) = v15;
        *(uint32_t *)(v4 + 48) = v14;
        sub_522F70(v4 + 268, 1000.0 * v307, 0, 0, 0);
        *(uint32_t *)(v4 + 76) = *(uint32_t *)(v4 + 272);
        *(uint32_t *)(v4 + 72) = *(uint32_t *)(v4 + 268);
        if ( sub_973DD0(v4) != 0 )
        {
          v16 = sub_8F0680();
          if ( v16 == (int)(uintptr_t)sub_973DD0(v4) && *(uint8_t *)(sub_8F0680() + 3202) == 0 )
          {
            v219 = *(uint32_t *)(v4 + 276);
            *(uint32_t *)(v4 + 84) = 0;
            *(uint32_t *)(v4 + 80) = v219;
          }
        }
        v17 = (int)(uintptr_t)sub_973DD0(v4);
        if ( v17 != 0 && *(uint32_t *)(*(uint32_t *)(v17 + 408) - 12) != 0 )
        {
          v24 = *(void **)(v17 + 404);
          if ( v24 != nullptr )
          {
            if ( ((*(int (**)(uint32_t))(*(uint32_t *)v24 + 32))((uint32_t)(uintptr_t)(v24)) & 2) != 0 )
            {
              v25 = *(void **)(sub_973DD0(v4) + 4880);
              if ( v25 != nullptr )
              {
                if ( (*(uint8_t (**)(uint32_t))(*(uint32_t *)v25 + 24))((uint32_t)(uintptr_t)(v25)) != 0 )
                {
                  (*(void (**)(uint32_t, float))(*(uint32_t *)v4 + 80))((uint32_t)(uintptr_t)(v4), -100.0f);
                }
              }
            }
          }
        }
        if ( *(float *)(v4 + 148) != 0.0 )
        {
          v330[2] = 1.0;
          v330[0] = 0.0;
          v330[1] = 0.0;
          if ( v311 == nullptr || (uint8_t)sub_9878E0((int)(uintptr_t)(v311)) != 0 )
          {
            sub_8E9360((int)(uintptr_t)(v342), (int)(uintptr_t)(v311), 0);
            v341[0] = *(uint32_t *)(v4 + 156);
            v341[1] = *(uint32_t *)(v4 + 160);
            v341[2] = *(uint32_t *)(v4 + 164);
            v347[0] = -v342[0];
            v347[1] = -v342[1];
            v347[2] = -v342[2];
            v242 = v330;
            v244 = v347;
            v246 = v351;
            v20 = (float *)v341;
            v351[0] = (float)((float)-v342[2] * v330[1]) - (float)((float)-v342[1] * v330[2]);
            v351[1] = (float)(v330[2] * (float)-v342[0]) - (float)((float)-v342[2] * v330[0]);
            v351[2] = (float)((float)-v342[1] * v330[0]) - (float)((float)-v342[0] * v330[1]);
          }
          else
          {
            v18 = (int)(uintptr_t)sub_973DD0(v4);
            (*(void (**)(float *, int))(*(uint32_t *)v18 + 292))(v345, v18);
            v346[0] = -v345[0];
            v346[1] = -v345[1];
            v346[2] = -v345[2];
            v19 = (int)(uintptr_t)sub_973DD0(v4);
            (*(void (**)(uint8_t *, int))(*(uint32_t *)v19 + 296))(v344, v19);
            v343[0] = *(uint32_t *)(v4 + 156);
            v343[1] = *(uint32_t *)(v4 + 160);
            v343[2] = *(uint32_t *)(v4 + 164);
            v246 = v346;
            v244 = (float *)v344;
            v242 = v330;
            v20 = (float *)v343;
          }
          sub_522460(v4 + 100, 1000.0 * v307, v20, v242, v244, v246);
        }
        v21 = *(uint32_t *)(v4 + 108);
        v22 = *(uint32_t *)(v4 + 100);
        *(uint32_t *)(v4 + 20) = *(uint32_t *)(v4 + 104);
        *(uint32_t *)(v4 + 16) = v22;
        *(uint32_t *)(v4 + 24) = v21;
        if ( sub_973DD0(v4) != 0 )
        {
          v23 = (int)(uintptr_t)sub_973DD0(v4);
          result = G4_VCALL<int>(v23, 168);
          if ( result == 0
            || (result = *(uint32_t *)(G4_VCALL<int>(v23, 168) + 244) & 0x18) != 24 )
          {
            *(uint8_t *)(v4 + 372) = 1;
            return result;
          }
        }
        if ( *(uint8_t *)(v4 + 372) != 0 )
        {
          v26 = (int)(uintptr_t)sub_973DD0(v4);
          sub_BFBEB0(v4, v26, 0, 1);
          *(uint8_t *)(v4 + 372) = 0;
        }
        result = (int)(uintptr_t)sub_973DD0(v4);
        if ( result != 0 )
        {
          if ( *(uint8_t *)(v4 + 52) == 0 )
          {
            v160 = (int)(uintptr_t)sub_973DD0(v4);
            if ( G4_VCALL<int>(v160, 168) == 0
              || (*(uint32_t *)((*(int (**)(int))(*(uint32_t *)v160 + 168))(v160) + 244) & 0x18) != 0x18 )
            {
              if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
              {
                v286 = COERCE_FLOAT(&unk_20D4E60);
                sub_9C9CC0((int)(uintptr_t)(&unk_20D4E60));
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
                __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
              }
              v161 = nullptr;
              if ( byte_20D4E64 == 0 )
                v161 = (float *)&unk_20D4E60;
              if ( v161[35] >= 0.25 )
              {
                v162 = (int)(uintptr_t)sub_973DD0(v4);
                G4_VCALL<void>(v162, 112, 0);
              }
            }
          }
          memset(v351, 0, 0x40u);
          v27 = *(float *)(v4 + 72);
          v351[0] = 1.0;
          v28 = *(float *)(v4 + 76);
          v351[12] = v27;
          v29 = *(uint32_t *)v4;
          v351[13] = -v28;
          v351[5] = 1.0;
          v351[10] = 1.0;
          v351[15] = 1.0;
          v351[14] = ((long double (*)(int))*(uint32_t *)(v29 + 88))(v4);
          v314 = (int)(uintptr_t)sub_973DD0(v4);
          if ( byte_20D4920 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4920) != 0 )
          {
            memset(&dword_20D4940, 0, 0x40u);
            dword_20D4940 = 1065353216;
            dword_20D4954 = 1065353216;
            dword_20D4968 = 1065353216;
            dword_20D497C = 1065353216;
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4920);
          }
          v30 = G4_VCALL<int>(v314, 168);
          v31 = (int *)(&dword_20D4940);
          if ( v30 != 0 )
          {
            v32 = G4_VCALL<int>(v314, 168);
            v31 = (int *)G4_VCALL<int>(v32, 72);
          }
          if ( *((float *)v31 + 10) < 0.0 )
            v351[14] = -v351[14];
          glitch::scene::ISceneNode::setRelativeTransformation(
            **(glitch::scene::ISceneNode::Self ***)(v4 + 92),
            (const glitch::core::CMatrix4<float> *)v351);
          v33 = (int)(uintptr_t)sub_973DD0(v4);
          v34 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v33, 168);
          glitch::scene::ISceneNode::updateAbsolutePosition(v34, true);
          if ( v311 == nullptr
            || ((uint8_t)sub_987EE0(v311) == 0
             || *(float *)(v4 + 348) > 0.0
             || *(float *)(v4 + 328) > 0.0
             || v311[3904] != 0
             || v311[1064] != 0
             || v311[4879] == 0)
            && ((uint8_t)sub_9878E0((int)(uintptr_t)(v311)) == 0 || v311[3904] != 0 || *(float *)(v4 + 348) > 0.0) )
          {
            if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
            {
              v286 = COERCE_FLOAT(&dword_20D49A0);
              sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
              __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
            }
            v35 = nullptr;
            if ( byte_20D49A8 == 0 )
              v35 = (int *)(&dword_20D49A0);
            v36 = v35[10];
            v37 = *(uint32_t *)(v36 + 140);
            v38 = *(uint32_t *)(v36 + 144);
            if ( v38 > 3 || *(uint8_t *)(v37 + 32 * v38 + 1) == 0 )
            {
              if ( byte_20D32F8 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D32F8) != 0 )
              {
                sub_A728F0(&byte_20D3300);
                _cxa_guard_release((g4_cxa_guard_t *)&byte_20D32F8);
                __cxa_atexit((void (*)(void *))sub_545B10, &byte_20D3300, &unk_20D1280);
              }
              if ( byte_20D3390 == 0 )
              {
                v294 = *(float *)(v4 + 348);
                v93 = (float *)(*(int (**)(uint32_t))(***(uint32_t ***)(v4 + 92) + 72))(**(uint32_t **)(v4 + 92));
                v94 = *((int *)v93 + 5);
                v95 = v93[6];
                v96 = v93[4];
                v326[1] = *(float *)&v94;
                v326[0] = v96;
                v326[2] = v95;
                if ( v311 != nullptr )
                {
                  if ( (uint8_t)sub_9878E0((int)(uintptr_t)(v311)) != 0 )
                  {
                    sub_8E9360((int)(uintptr_t)(v339), (int)(uintptr_t)(v311), 0);
                    v326[0] = *(float *)v339;
                    v326[1] = *(float *)&v339[1];
                    v326[2] = *(float *)&v339[2];
                  }
                  if ( *((uint32_t *)v311 + 574) != 0 && v311[2408] != 0 && !sub_988110(v311) )
                  {
                    v330[0] = 0.0;
                    v330[1] = 0.0;
                    v330[2] = 0.0;
                    v199 = *((uint32_t *)v311 + 574);
                    if ( v199 != 0 )
                    {
                      (*(void (**)(float *, uint32_t))(*(uint32_t *)v199 + 52))(v338, (uint32_t)(uintptr_t)(v199));
                      v200 = *(float **)(v4 + 92);
                      v330[0] = v338[0];
                      v330[1] = v338[1];
                      v330[2] = v338[2] + 120.0;
                      v201 = *(int **)v200;
                      if ( *(uint32_t *)v200 != 0 )
                      {
                        v202 = *v201;
                        v234 = *(int **)v200;
                        if ( (*((uint8_t *)v201 + 245) & 8) != 0 )
                        {
                          v226 = (float *)(*(int (**)(int *))(v202 + 64))(v234);
                          v206 = (float)(v226[3] + *v226) * 0.5;
                          v205 = (float)(v226[4] + v226[1]) * 0.5;
                          v204 = (float)(v226[5] + v226[2]) * 0.5;
                        }
                        else
                        {
                          v203 = (float *)(*(int (**)(int *))(v202 + 72))(v234);
                          v204 = v203[14];
                          v205 = v203[13];
                          v206 = v203[12];
                        }
                        v295 = v206 + v200[1];
                        v292 = v205 + v200[2];
                        v322 = v204 + v200[3];
                      }
                      else
                      {
                        v322 = 0.0;
                        v292 = 0.0;
                        v295 = 0.0;
                      }
                      (*(void (**)(uint32_t *, uint32_t))(**((uint32_t **)v311 + 574) + 52))(
                        v337,
                        *((uint32_t *)v311 + 574));
                      v303 = *(float *)v337;
                      v299 = *(float *)&v337[1];
                      v207 = *(float *)&v337[2];
                    }
                    else
                    {
                      v223 = G4_VCALL<int>(v311, 168);
                      v224 = (float *)G4_VCALL<int>(v223, 72);
                      sub_BFA920(v347, v224);
                      v305 = v347[1];
                      v301 = *((float *)v311 + 900);
                      v225 = *((float *)v311 + 901);
                      v297 = *((float *)v311 + 902);
                      v324 = v347[2];
                      v270 = v347[0];
                      v266 = (float)(v301 * v347[2]) - (float)(v297 * v347[0]);
                      v286 = (float)(v347[0] * v225) - (float)(v347[1] * v301);
                      v261 = v347[3] + v347[3];
                      v277 = (float)(v347[1] * v297) - (float)(v347[2] * v225);
                      (*(void (**)(float *, uint32_t))(*(uint32_t *)v311 + 52))(v336, (uint32_t)(uintptr_t)(v311));
                      v330[1] = (float)((float)((float)((float)((float)(v324 * v277) - (float)(v286 * v270))
                                                   + (float)((float)(v324 * v277) - (float)(v286 * v270)))
                                           + (float)((float)(v266 * v261) + v225))
                                   * 100.0)
                           + v336[1];
                      v330[2] = (float)((float)((float)((float)(v286 * v261) + v297)
                                           + (float)((float)((float)(v270 * v266) - (float)(v305 * v277))
                                                   + (float)((float)(v270 * v266) - (float)(v305 * v277))))
                                   * 100.0)
                           + v336[2];
                      v330[0] = (float)((float)((float)((float)((float)(v286 * v305) - (float)(v266 * v324))
                                                   + (float)((float)(v286 * v305) - (float)(v266 * v324)))
                                           + (float)((float)(v261 * v277) + v301))
                                   * 100.0)
                           + v336[0];
                      sub_BFEE60((float *)(uintptr_t)(v335), *(float **)(v4 + 92));
                      v303 = v330[0];
                      v295 = *(float *)v335;
                      v292 = *(float *)&v335[1];
                      v322 = *(float *)&v335[2];
                      v299 = v330[1];
                      v207 = v330[2];
                    }
                    v306 = v347;
                    v285 = (v294 <= 0.0);
                    sub_808700(v325, v330, 1);
                    v97 = v285;
                    if ( v311[3904] != 0 || v311[1064] != 0 )
                    {
                      if ( *((uint32_t *)v311 + 574) != 0
                        && (v325[0] > 0.85f || v325[0] < -0.85f || v325[1] > 0.85f || v325[1] < -0.85f) )
                      {
                        *(uint32_t *)(v4 + 336) = 1049414861;
                        *(uint32_t *)(v4 + 332) = 1049414861;
                        *(uint32_t *)(v4 + 328) = 1049414861;
                        *(uint32_t *)(v4 + 340) = 0;
                        *(uint32_t *)(v4 + 344) = 0;
                        v98 = 0.275f;
                      }
                      else
                      {
                        v98 = *(float *)(v4 + 328);
                        if ( v98 <= 0.0 && *(float *)(v4 + 348) <= 0.0 )
                          goto LABEL_163;
                      }
                      *(uint32_t *)(v4 + 356) = 1086324736;
                      *(uint32_t *)(v4 + 352) = 1086324736;
                      *(uint32_t *)(v4 + 348) = 1086324736;
                      *(uint32_t *)(v4 + 360) = 0;
                      *(uint32_t *)(v4 + 364) = 0;
                      v97 = 0;
                    }
                    else
                    {
                      v98 = *(float *)(v4 + 328);
                    }
LABEL_163:
                    v208 = 0.0;
                    v209 = 0.0;
                    if ( fabs(v207 - v322) >= 200.0 )
                    {
                      v209 = v322 - v207;
                      v208 = v209 * v209;
                    }
                    if ( (float)((float)((float)((float)(v292 - v299) * (float)(v292 - v299))
                                       + (float)((float)(v295 - v303) * (float)(v295 - v303)))
                               + v208) <= 100.0f )
                    {
                      *(uint32_t *)(v4 + 356) = 0;
                      *(uint32_t *)(v4 + 352) = 0;
                      *(uint32_t *)(v4 + 348) = 0;
                      *(uint32_t *)(v4 + 360) = 0;
                      *(uint32_t *)(v4 + 364) = 0;
                      v97 = 1;
                    }
                    else
                    {
                      v326[0] = v295 - v303;
                      v326[1] = v292 - v299;
                      v326[2] = v209;
                    }
LABEL_86:
                    v99 = *(float **)(v4 + 92);
                    v100 = 0.0;
                    v101 = 0.0;
                    v102 = 1000.0 * v98;
                    v103 = 0.0;
                    v104 = *(int **)v99;
                    if ( *(uint32_t *)v99 != 0 )
                    {
                      v105 = *v104;
                      xc = *(int **)v99;
                      v282 = v97;
                      if ( (*((uint8_t *)v104 + 245) & 8) != 0 )
                      {
                        v221 = (float *)(*(int (**)(int *))(v105 + 64))(xc);
                        v97 = v282;
                        v109 = (float)(v221[3] + *v221) * 0.5;
                        v108 = (float)(v221[4] + v221[1]) * 0.5;
                        v107 = (float)(v221[5] + v221[2]) * 0.5;
                      }
                      else
                      {
                        v106 = (float *)(*(int (**)(int *))(v105 + 72))(xc);
                        v107 = v106[14];
                        v108 = v106[13];
                        v109 = v106[12];
                        v97 = v282;
                      }
                      v103 = v109 + v99[1];
                      v101 = v108 + v99[2];
                      v100 = v107 + v99[3];
                    }
                    if ( v102 == 0.0 )
                    {
                      *(float *)(v4 + 156) = v103;
                      v112 = v100;
                      *(float *)(v4 + 160) = v101;
                      v110 = v103;
                      *(float *)(v4 + 164) = v100;
                      v111 = v101;
                      v316 = v101;
                    }
                    else
                    {
                      v110 = *(float *)(v4 + 156);
                      v111 = *(float *)(v4 + 160);
                      v316 = v111;
                      v112 = *(float *)(v4 + 164);
                    }
                    *(uint32_t *)(v4 + 192) = 0;
                    *(uint32_t *)(v4 + 196) = 0;
                    *(float *)(v4 + 168) = v110;
                    *(uint32_t *)(v4 + 200) = 0;
                    *(float *)(v4 + 172) = v111;
                    *(float *)(v4 + 176) = v112;
                    *(float *)(v4 + 180) = v103;
                    *(float *)(v4 + 184) = v101;
                    *(float *)(v4 + 188) = v100;
                    *(float *)(v4 + 204) = v102;
                    *(float *)(v4 + 208) = v102;
                    if ( v311 != nullptr && v97 != 0 )
                    {
                      if ( (uint8_t)sub_9878E0((int)(uintptr_t)(v311)) == 0 || *(uint8_t *)(v4 + 401) != 0 )
                      {
                        v317 = *(float *)(v4 + 156);
                        v321 = *(float *)(v4 + 160);
                        v182 = (float *)G4_VCALL<int>(v4, 12);
                        v183 = *v182;
                        v184 = v182[1];
                        v326[2] = 0.0;
                        v185 = v183 - v317;
                        v186 = v184 - v321;
                        v326[0] = v185;
                        v326[1] = v186;
                        v187 = (float)(v186 * v186) + (float)(v185 * v185);
                        if ( v187 != 0.0 )
                        {
                          v188 = 1.0 / fsqrt(v187);
                          v189 = (float)((float)((float)(v187 * v188) * v188) + -3.0) * (float)(v188 * -0.5);
                          v326[0] = v185 * v189;
                          v326[1] = v189 * v186;
                        }
                        (*(void (**)(float *, uint8_t *))(*(uint32_t *)v311 + 296))(v333, v311);
                        v190 = -v333[1];
                        v191 = -v333[0];
                        v192 = (float)(v190 * v190) + (float)(v191 * v191);
                        if ( v192 != 0.0 )
                        {
                          v193 = 1.0 / fsqrt(v192);
                          v194 = (float)((float)((float)(v192 * v193) * v193) + -3.0) * (float)(v193 * -0.5);
                          v191 = v191 * v194;
                          v190 = v190 * v194;
                        }
                        v252 = ((long double (*)(uint8_t *))*(uint32_t *)(*(uint32_t *)v311 + 216))(v311);
                        if ( v252 <= 15.0 || sub_9873F0((int)(uintptr_t)(v311), 13) || sub_9873F0((int)(uintptr_t)(v311), 12) )
                        {
                          v163 = v326[0];
                          v164 = v326[1];
                          v165 = v326[2];
                        }
                        else
                        {
                          v227 = fminf(fmaxf(v307 * 0.099999994f, 0.0), 1.0);
                          v326[0] = (float)((float)(v191 - v326[0]) * v227) + v326[0];
                          v326[1] = (float)((float)(v190 - v326[1]) * v227) + v326[1];
                          v326[2] = v326[2] - (float)(v227 * v326[2]);
                          sub_5ED3D0(v326);
                          v163 = v326[0];
                          v164 = v326[1];
                          v165 = v326[2];
                        }
                      }
                      else
                      {
                        sub_8E9360((int)(uintptr_t)(v334), (int)(uintptr_t)(v311), 0);
                        v163 = *(float *)v334;
                        v164 = *(float *)&v334[1];
                        v165 = *(float *)&v334[2];
                        v326[0] = *(float *)v334;
                        v326[1] = *(float *)&v334[1];
                        v326[2] = *(float *)&v334[2];
                      }
                      v166 = *(float *)(v4 + 68);
                      v167 = *(uint32_t *)v4;
                      v168 = (int)*(float *)(v4 + 148);
                      v169 = sqrt((double)*(float *)(v4 + 64) * *(float *)(v4 + 64) - (double)v166 * v166);
                      v170 = (float)(v164 * v169) + *(float *)(v4 + 160);
                      v171 = (float)(*(float *)(v4 + 164) + v166) + (float)(v169 * v165);
                      v347[0] = (float)(v163 * v169) + *(float *)(v4 + 156);
                      v347[1] = v170;
                      v347[2] = v171;
                      v172 = 1000.0 * *(float *)(v4 + 328);
                      if ( (int)v172 >= v168 )
                        v168 = (int)v172;
                      (*(void (**)(int, float *, int))(v167 + 92))(v4, v306, v168);
                      v173 = *(float *)(v4 + 16) - *(float *)(v4 + 156);
                      v174 = *(float *)(v4 + 20) - *(float *)(v4 + 160);
                      v175 = *(float *)(v4 + 164);
                      v176 = *(float *)(v4 + 24) - v175;
                      *(float *)(v4 + 376) = v173;
                      *(float *)(v4 + 380) = v174;
                      *(float *)(v4 + 384) = v176;
                      v177 = (float)((float)(v174 * v174) + (float)(v173 * v173)) + (float)(v176 * v176);
                      v178 = fsqrt(v177);
                      *(float *)(v4 + 388) = v178;
                      if ( v177 != 0.0 )
                      {
                        *(float *)(v4 + 376) = v173 * (float)(1.0 / v178);
                        *(float *)(v4 + 380) = v174 * (float)(1.0 / v178);
                        *(float *)(v4 + 384) = v176 * (float)(1.0 / v178);
                      }
                      v179 = *(uint32_t *)v4;
                      *(float *)(v4 + 368) = v175;
                      *(uint8_t *)(v4 + 324) = 0;
                      v284 = dword_20DA1B0;
                      v180 = (const char *)(*(int (**)(int))(v179 + 72))(v4);
                      v309 = v307 * *(float *)(v284 + 264 * sub_BFB870(v180) + 56);
                    }
                    else
                    {
                      v113 = v326[0];
                      *(float *)&v114 = v326[1];
                      v115 = v326[2];
                      v116 = (float)(*(float *)&v114 * *(float *)&v114) + (float)(v113 * v113);
                      v117 = v116 + (float)(v115 * v115);
                      if ( v117 != 0.0 )
                      {
                        v118 = fsqrt(v117);
                        v119 = (float)((float)((float)(v117 * (float)(1.0 / v118)) * (float)(1.0 / v118)) + -3.0)
                             * (float)((float)(1.0 / v118) * -0.5);
                        v113 = v326[0] * v119;
                        *(float *)&v114 = v326[1] * v119;
                        v115 = v326[2] * v119;
                        v326[0] = v113;
                        v326[1] = *(float *)&v114;
                        v116 = (float)(v113 * v113) + (float)(*(float *)&v114 * *(float *)&v114);
                      }
                      v120 = *(float *)(v4 + 64);
                      v326[2] = 0.0;
                      v121 = (float)((float)(v115 * v120) + v112) - v112;
                      *(float *)(v4 + 68) = v121;
                      v122 = sqrt((double)v120 * v120 - (double)v121 * v121);
                      if ( v116 != 0.0 )
                      {
                        v123 = 1.0 / fsqrt(v116);
                        v124 = (float)((float)((float)(v116 * v123) * v123) + -3.0) * (float)(v123 * -0.5);
                        v113 = v113 * v124;
                        *(float *)&v114 = *(float *)&v114 * v124;
                        v326[0] = v113;
                        v326[1] = *(float *)&v114;
                      }
                      v125 = v113 * v122;
                      v126 = 0;
                      v127 = v122 * *(float *)&v114;
                      v128 = *(float *)(v4 + 328);
                      v129 = v125 + v110;
                      v302 = v121 + v112;
                      v130 = v127 + v316;
                      v347[2] = v121 + v112;
                      v298 = v128;
                      v347[0] = v129;
                      v347[1] = v130;
                      if ( v128 > 0.0 )
                      {
                        v131 = *(float *)(v4 + 100) - v110;
                        v132 = *(float *)(v4 + 104) - v316;
                        v320 = *(float *)(v4 + 108) - v112;
                        v133 = (float)((float)(v132 * v132) + (float)(v131 * v131)) + (float)(v320 * v320);
                        if ( v133 != 0.0 )
                        {
                          v134 = 1.0 / fsqrt(v133);
                          v135 = (float)((float)((float)(v133 * v134) * v134) + -3.0) * (float)(v134 * -0.5);
                          v131 = v131 * v135;
                          v132 = v132 * v135;
                          v320 = v135 * v320;
                        }
                        v136 = v129 - v110;
                        v137 = v130 - v316;
                        v138 = v302 - v112;
                        v139 = (float)((float)(v136 * v136) + (float)(v137 * v137)) + (float)(v138 * v138);
                        if ( v139 != 0.0 )
                        {
                          v140 = 1.0 / fsqrt(v139);
                          v141 = (float)((float)((float)(v139 * v140) * v140) + -3.0) * (float)(v140 * -0.5);
                          v136 = v136 * v141;
                          v137 = v137 * v141;
                          v138 = v138 * v141;
                        }
                        v142 = acos(
                                 fminf(
                                   fmaxf(
                                     (float)((float)(v137 * v132) + (float)(v136 * v131)) + (float)(v138 * v320),
                                     -1.0),
                                   1.0));
                        *(uint32_t *)(v4 + 340) = 0;
                        v143 = v142;
                        *(uint32_t *)(v4 + 344) = 0;
                        v144 = fmaxf(v143 * 175.07043f, 1000.0 * v298);
                        v126 = (int)v144;
                        *(float *)(v4 + 336) = 0.001f * v144;
                        *(float *)(v4 + 332) = 0.001f * v144;
                        *(float *)(v4 + 328) = 0.001f * v144;
                      }
                      G4_VCALL<void>(v4, 92, v306, v126);
                      v145 = *(float *)(v4 + 16) - *(float *)(v4 + 156);
                      v146 = *(float *)(v4 + 20) - *(float *)(v4 + 160);
                      v147 = *(float *)(v4 + 164);
                      v148 = *(float *)(v4 + 24) - v147;
                      *(float *)(v4 + 376) = v145;
                      *(float *)(v4 + 380) = v146;
                      *(float *)(v4 + 384) = v148;
                      v149 = (float)((float)(v146 * v146) + (float)(v145 * v145)) + (float)(v148 * v148);
                      v150 = fsqrt(v149);
                      *(float *)(v4 + 388) = v150;
                      if ( v149 != 0.0 )
                      {
                        *(float *)(v4 + 376) = v145 * (float)(1.0 / v150);
                        *(float *)(v4 + 380) = v146 * (float)(1.0 / v150);
                        *(float *)(v4 + 384) = v148 * (float)(1.0 / v150);
                      }
                      v151 = *(uint32_t *)v4;
                      *(float *)(v4 + 368) = v147;
                      *(uint8_t *)(v4 + 324) = 0;
                      v283 = dword_20DA1B0;
                      v152 = (const char *)(*(int (**)(int))(v151 + 72))(v4);
                      v309 = v307 * *(float *)(v283 + 264 * sub_BFB870(v152) + 56);
                      if ( v311 == nullptr )
                        goto LABEL_110;
                    }
                    if ( v311[2336] != 0 && (v311[1872] & 1) != 0 )
                    {
                      v215 = dword_20DA1B0;
                      v216 = (const char *)G4_VCALL<int>(v4, 72);
                      v218 = sub_BFB870(v216);
                      v158 = *(float *)(v4 + 64);
                      result = 264 * v218;
                      v159 = *(float *)(v215 + result + 52);
                      if ( v159 <= v158 )
                        return result;
                      goto LABEL_177;
                    }
                    if ( sub_9874C0((int)(uintptr_t)(v311)) && (v311[1872] & 1) != 0 )
                    {
                      v195 = dword_20DA1B0;
                      v196 = (const char *)G4_VCALL<int>(v4, 72);
                      v198 = sub_BFB870(v196);
                      v158 = *(float *)(v4 + 64);
                      result = 264 * v198;
                      v159 = *(float *)(v195 + result + 48);
                      if ( v159 <= v158 )
                      {
                        if ( v158 <= v159 )
                          return result;
LABEL_111:
                        *(float *)(v4 + 64) = fmaxf(v158 - v309, v159);
                        return result;
                      }
LABEL_177:
                      *(float *)(v4 + 64) = fminf(v158 + v309, v159);
                      return result;
                    }
LABEL_110:
                    v154 = dword_20DA1B0;
                    v155 = (const char *)G4_VCALL<int>(v4, 72);
                    v157 = sub_BFB870(v155);
                    v158 = *(float *)(v4 + 64);
                    result = 264 * v157;
                    v159 = *(float *)(v154 + result + 44);
                    if ( v158 <= v159 )
                      return result;
                    goto LABEL_111;
                  }
                }
                *(uint32_t *)(v4 + 356) = 0;
                *(uint32_t *)(v4 + 352) = 0;
                *(uint32_t *)(v4 + 348) = 0;
                *(uint32_t *)(v4 + 360) = 0;
                *(uint32_t *)(v4 + 364) = 0;
                v97 = 1;
                v306 = v347;
                v98 = *(float *)(v4 + 328);
                goto LABEL_86;
              }
            }
          }
          v39 = *(float **)(v4 + 92);
          v40 = 0.0;
          v41 = *(int **)v39;
          if ( *(uint32_t *)v39 != 0 )
          {
            v42 = *v41;
            x = *(int **)v39;
            if ( (*((uint8_t *)v41 + 245) & 8) != 0 )
            {
              v220 = (*(int (**)(int *))(v42 + 64))(x);
              v43 = (float)(*(float *)(v220 + 20) + *(float *)(v220 + 8)) * 0.5;
            }
            else
            {
              v43 = *(float *)((*(int (**)(int *))(v42 + 72))(x) + 56);
            }
            v40 = v43 + v39[3];
          }
          v44 = *(float *)(v4 + 380);
          v45 = *(float *)(v4 + 376);
          *(float *)(v4 + 368) = v40;
          v312 = v44;
          v308 = v45;
          v46 = (float)(v44 * v44) + (float)(v45 * v45);
          if ( v46 != 0.0 )
          {
            v47 = fsqrt(v46);
            v48 = v45;
            v49 = (float)((float)((float)(v46 * (float)(1.0 / v47)) * (float)(1.0 / v47)) + -3.0)
                * (float)((float)(1.0 / v47) * -0.5);
            v50 = v45 * v49;
            v51 = v312 * v49;
            v52 = v312;
            v312 = v51;
            v308 = v50;
            v46 = (float)(v52 * v51) + (float)(v48 * v50);
          }
          v53 = acos(fminf(fmaxf(v46, -1.0), 1.0)) * 57.2957763671875;
          if ( *(float *)(v4 + 384) < 0.0 )
            v53 = -v53;
          v315 = v53 - *(float *)(v4 + 8);
          v274 = dword_20DA1B0;
          v54 = (const char *)G4_VCALL<int>(v4, 72);
          if ( v315 <= *(float *)(v274 + 264 * sub_BFB870(v54) + 36) )
          {
            v276 = dword_20DA1B0;
            v210 = (const char *)G4_VCALL<int>(v4, 72);
            if ( v315 < *(float *)(v276 + 264 * sub_BFB870(v210) + 32) )
            {
              v212 = dword_20DA1B0;
              v213 = (const char *)G4_VCALL<int>(v4, 72);
              v315 = *(float *)(v212 + 264 * sub_BFB870(v213) + 32);
            }
          }
          else
          {
            v56 = dword_20DA1B0;
            v57 = (const char *)G4_VCALL<int>(v4, 72);
            v315 = *(float *)(v56 + 264 * sub_BFB870(v57) + 36);
          }
          v59 = acos(fminf(fmaxf(-1.0, v312), 1.0)) * 57.2957763671875;
          if ( v308 > 0.0 )
            v59 = -v59;
          v281 = v315 * 0.017453292519943295;
          v60 = cos(v281);
          v61 = sin(v281);
          v256 = (float)(v59 - *(float *)(v4 + 4)) * 0.017453292519943295;
          v62 = cos(v256);
          v63 = sin(v256);
          v64 = v62 * v60;
          v65 = -(float)(v63 * v60);
          v66 = (float)((float)(v64 * v64) + (float)(v61 * v61)) + (float)(v65 * v65);
          if ( v66 != 0.0 )
          {
            v67 = fsqrt(v66);
            v68 = (float)((float)((float)(v66 * (float)(1.0 / v67)) * (float)(1.0 / v67)) + -3.0)
                * (float)((float)(1.0 / v67) * -0.5);
            v65 = v65 * v68;
            v64 = v64 * v68;
            v61 = v61 * v68;
          }
          v69 = *(float *)(v4 + 388);
          v70 = *(uint32_t *)v4;
          *(float *)(v4 + 384) = v61;
          v71 = *(float **)(v4 + 92);
          v72 = v61 * v69;
          *(uint32_t *)(v4 + 4) = 0;
          *(float *)(v4 + 376) = v65;
          *(uint32_t *)(v4 + 8) = 0;
          *(float *)(v4 + 380) = v64;
          v73 = v65 * v69;
          *(float *)(v4 + 68) = v72;
          v74 = *(void (**)(uint32_t, uint32_t, uint32_t))(v70 + 92);
          v75 = *(int **)v71;
          v76 = v64 * v69;
          v77 = 0.0;
          v78 = 0.0;
          v79 = 0.0;
          if ( *(uint32_t *)v71 != 0 )
          {
            v80 = *v75;
            xa = *(int **)v71;
            v275 = v74;
            if ( (*((uint8_t *)v75 + 245) & 8) != 0 )
            {
              v222 = (float *)(*(int (**)(int *))(v80 + 64))(xa);
              v74 = v275;
              v84 = (float)(v222[3] + *v222) * 0.5;
              v83 = (float)(v222[4] + v222[1]) * 0.5;
              v82 = (float)(v222[5] + v222[2]) * 0.5;
            }
            else
            {
              v81 = (float *)(*(int (**)(int *))(v80 + 72))(xa);
              v82 = v81[14];
              v74 = v275;
              v83 = v81[13];
              v84 = v81[12];
            }
            v79 = v84 + v71[1];
            v78 = v83 + v71[2];
            v77 = v82 + v71[3];
          }
          v340[0] = v73 + v79;
          v340[1] = v76 + v78;
          v340[2] = v72 + v77;
          v74(v4, (uint32_t)(uintptr_t)(v340), 0);
          v85 = *(uint32_t *)(v4 + 92);
          v86 = 0.0;
          v87 = 0.0;
          v88 = 0.0;
          result = *(uint32_t *)v85;
          if ( *(uint32_t *)v85 != 0 )
          {
            v89 = *(uint32_t *)result;
            xb = *(uint32_t *)v85;
            if ( (*(uint8_t *)(result + 245) & 8) != 0 )
            {
              result = (*(int (**)(int))(v89 + 64))(xb);
              v92 = (float)(*(float *)(result + 12) + *(float *)result) * 0.5;
              v91 = (float)(*(float *)(result + 16) + *(float *)(result + 4)) * 0.5;
              v90 = (float)(*(float *)(result + 20) + *(float *)(result + 8)) * 0.5;
            }
            else
            {
              result = (*(int (**)(int))(v89 + 72))(xb);
              v90 = *(float *)(result + 56);
              v91 = *(float *)(result + 52);
              v92 = *(float *)(result + 48);
            }
            v88 = v92 + *(float *)(v85 + 4);
            v87 = v91 + *(float *)(v85 + 8);
            v86 = v90 + *(float *)(v85 + 12);
          }
          *(float *)(v4 + 156) = v88;
          *(uint32_t *)(v4 + 204) = 0;
          *(float *)(v4 + 160) = v87;
          *(uint32_t *)(v4 + 208) = 0;
          *(float *)(v4 + 164) = v86;
          *(uint32_t *)(v4 + 192) = 0;
          *(float *)(v4 + 168) = v88;
          *(uint32_t *)(v4 + 196) = 0;
          *(float *)(v4 + 172) = v87;
          *(uint32_t *)(v4 + 200) = 0;
          *(float *)(v4 + 176) = v86;
          *(uint32_t *)(v4 + 356) = 0;
          *(float *)(v4 + 180) = v88;
          *(uint32_t *)(v4 + 352) = 0;
          *(float *)(v4 + 184) = v87;
          *(uint32_t *)(v4 + 348) = 0;
          *(float *)(v4 + 188) = v86;
          *(uint32_t *)(v4 + 360) = 0;
          *(uint32_t *)(v4 + 364) = 0;
          *(uint8_t *)(v4 + 401) = 1;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_BFEF40  (binary VA: 0xbfef40)
// Original: FollowCamera::setCameraPreset(const std::string&)
// ----------------------------------------------------------------------------
int sub_BFEF40(int *a1, int a2)
{
  reinterpret_cast<FollowCamera *>(a1)->FollowCamera::setCameraPreset(
      *reinterpret_cast<const G4CowStringSlot *>(static_cast<uintptr_t>(a2)));
  return 0;
}



// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B388, _ZTV12FollowCamera, 8); // [ZTV] 0x206b388
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
