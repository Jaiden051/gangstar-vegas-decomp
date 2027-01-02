#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/SwfMinimapHud.h"
#include "Game/Character/WantedLevelManager.h"
#include <new>
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/MiniMap.h"

#include <cmath>

// Recovered body (sources/Recovered)
extern "C" int32_t g4r_8113f0(void *g4p_a1, int32_t g4p_a2);

void MiniMap::VerifyLayout()
{
    static_assert(sizeof(MiniMap) == 0xe8, "MiniMap size mismatch");
    static_assert(offsetof(MiniMap, m_gpsPathType) == 0x74, "MiniMap::m_gpsPathType offset mismatch");
    static_assert(offsetof(MiniMap, m_currentZone) == 0x78, "MiniMap::m_currentZone offset mismatch");
    static_assert(offsetof(MiniMap, m_mapTargetHandle) == 0x7c, "MiniMap::m_mapTargetHandle offset mismatch");
    static_assert(offsetof(MiniMap, m_radius) == 0x80, "MiniMap::m_radius offset mismatch");
    static_assert(offsetof(MiniMap, m_worldToMapScale) == 0x84, "MiniMap::m_worldToMapScale offset mismatch");
    static_assert(offsetof(MiniMap, m_currentZoomScale) == 0x94, "MiniMap::m_currentZoomScale offset mismatch");
    static_assert(offsetof(MiniMap, m_angleMcName) == 0x9c, "MiniMap::m_angleMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_positionMcName) == 0xa0, "MiniMap::m_positionMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_imageContainerName) == 0xa4, "MiniMap::m_imageContainerName offset mismatch");
    static_assert(offsetof(MiniMap, m_northMcName) == 0xa8, "MiniMap::m_northMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_playerMcName) == 0xac, "MiniMap::m_playerMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_imgWidth) == 0xb0, "MiniMap::m_imgWidth offset mismatch");
    static_assert(offsetof(MiniMap, m_imgHeight) == 0xb4, "MiniMap::m_imgHeight offset mismatch");
    static_assert(offsetof(MiniMap, m_swfMinimapHud) == 0xb8, "MiniMap::m_swfMinimapHud offset mismatch");
    static_assert(offsetof(MiniMap, m_isZoomTransitioning) == 0xbc, "MiniMap::m_isZoomTransitioning offset mismatch");
    static_assert(offsetof(MiniMap, m_zoomElapsedMs) == 0xc0, "MiniMap::m_zoomElapsedMs offset mismatch");
    static_assert(offsetof(MiniMap, m_zoomDurationMs) == 0xc8, "MiniMap::m_zoomDurationMs offset mismatch");
    static_assert(offsetof(MiniMap, m_zoomLevels) == 0xd8, "MiniMap::m_zoomLevels offset mismatch");
    static_assert(offsetof(MiniMap, m_currentZoomMode) == 0xe4, "MiniMap::m_currentZoomMode offset mismatch");
}

// Binary VA: 0x812e70
MiniMap::MiniMap(GraphicHUD *hud, const char *name, const char *imgContainer)
    : VirtualButton(hud, name, static_cast<EvVButton::ButtonType::Type>(7), false, true)
    , m_gpsPathType(nullptr)
    , m_currentZone(nullptr)
    , m_mapTargetHandle(0)
    , m_radius(0.0f)
    , m_worldToMapScale(0.0f)
    , m_field88(0.0f)
    , m_field8C(0.0f)
    , m_field90(0.0f)
    , m_currentZoomScale(1.0f)
    , m_field98(0.0f)
    , m_angleMcName{ nullptr }
    , m_positionMcName{ nullptr }
    , m_imageContainerName{ nullptr }
    , m_northMcName{ nullptr }
    , m_playerMcName{ nullptr }
    , m_imgWidth(0)
    , m_imgHeight(0)
    , m_swfMinimapHud(nullptr)
    , m_isZoomTransitioning(false)
    , m_flagBD(false)
    , m_zoomElapsedMs(0)
    , m_zoomDelta(0.0f)
    , m_zoomDurationMs(0)
    , m_zoomDirection(1.0f)
    , m_fieldD0(1.0f)
    , m_fieldD4(1.0f)
    , m_zoomLevels{ 0.0f, 0.0f, 0.0f }
    , m_currentZoomMode(-1)
{
    sub_5F76C0(&m_mapTargetHandle, 0);

    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_angleMcName), const_cast<char *>("Angle_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_positionMcName), const_cast<char *>("Angle_mc.Position_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_imageContainerName), const_cast<char *>(imgContainer));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_northMcName), const_cast<char *>("North_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_playerMcName), const_cast<char *>("player_mc"));

    uint32_t igHud = getIGraphicHud();
    auto *swfMinimap = reinterpret_cast<gameswf::Self *>(static_cast<uintptr_t>(sub_4EBBF0(0x94u, 1)));
    sub_812060(swfMinimap, static_cast<int>(igHud));
    m_swfMinimapHud = reinterpret_cast<SwfMinimapHud *>(swfMinimap);

    const float *tweaksF = reinterpret_cast<const float *>(dword_20D9230);
    const int32_t *tweaksI = reinterpret_cast<const int32_t *>(tweaksF);
    m_zoomDurationMs = static_cast<int32_t>(static_cast<float>(tweaksI[23]));
    m_zoomLevels[0] = tweaksF[21];
    m_zoomLevels[1] = tweaksF[20];
    m_zoomLevels[2] = tweaksF[22];

    float radius = -0.5f;
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
    {
        G4_VCALL<void>(iface, 40, "mouseEnabled", 0, m_name, 0);
        iface = getIGraphicHud();
        if (iface != 0)
        {
            G4_VCALL<void>(iface, 40, "mouseChildren", 0, m_name, 0);
            iface = getIGraphicHud();
            if (iface != 0)
                radius = static_cast<float>(G4_VCALL<int>(iface, 76, "width", m_name, "mc_diameter", 0)) * 0.5f;
        }
    }
    m_radius = radius;

    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    byte_20D6621 = 1;
    void **menuCtrl = (byte_20D2D64 == 0) ? reinterpret_cast<void **>(&unk_20D2D60) : nullptr;
    m_gpsPathType = menuCtrl[27];
}

// Binary VA: 0x80e080 (D1) / 0x80e3e0 (D0)
MiniMap::~MiniMap()
{
    sub_80D6E0(reinterpret_cast<int *>(this));
    g4_std::string::Destroy(&m_playerMcName);
    g4_std::string::Destroy(&m_northMcName);
    g4_std::string::Destroy(&m_imageContainerName);
    g4_std::string::Destroy(&m_positionMcName);
    g4_std::string::Destroy(&m_angleMcName);
    sub_5F76C0(&m_mapTargetHandle, 0);
}

// Binary VA: 0x8113f0
void MiniMap::update(int dt)
{
    g4r_8113f0(this, dt);
}

// Binary VA: 0x7f3c40
void MiniMap::Poke()
{
    int32_t width = -1;
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        width = G4_VCALL<int>(iface, 76, "width", m_name, m_imageContainerName.m_data, 0);
    m_imgWidth = width;

    int32_t height = -1;
    iface = getIGraphicHud();
    if (iface != 0)
        height = G4_VCALL<int>(iface, 76, "height", m_name, m_imageContainerName.m_data, 0);
    m_imgHeight = height;

    auto *zoneBytes = reinterpret_cast<uint8_t *>(m_currentZone);
    *reinterpret_cast<int32_t *>(zoneBytes + 28) = m_imgWidth;
    *reinterpret_cast<int32_t *>(zoneBytes + 32) = m_imgHeight;

    float scale = 0.0f;
    if (m_imgWidth != 0)
    {
        float maxX = *reinterpret_cast<const float *>(zoneBytes + 16);
        float minX = *reinterpret_cast<const float *>(zoneBytes + 8);
        scale = (maxX - minX) * (m_radius / static_cast<float>(m_imgWidth));
    }
    m_worldToMapScale = scale;
}

// Binary VA: 0x7f58b0
void MiniMap::CurrentModeChanged(uint32_t mode)
{
    int32_t targetZoom = 1;
    if ((mode & 1u) != 0)
    {
        if (m_currentZone != nullptr)
            targetZoom = (*reinterpret_cast<const uint8_t *>(reinterpret_cast<const uint8_t *>(m_currentZone) + 24) != 0) ? 2 : 0;
        else
            targetZoom = 2;
    }

    int32_t prevZoom = m_currentZoomMode;
    if (prevZoom < targetZoom)
        m_zoomDirection = -1.0f;
    else if (prevZoom > targetZoom)
        m_zoomDirection = 1.0f;
    else
        return;

    m_isZoomTransitioning = true;
    float delta = m_zoomLevels[targetZoom] - m_zoomLevels[prevZoom];
    m_currentZoomMode = targetZoom;
    m_zoomElapsedMs = 0;
    m_zoomDelta = std::fabs(delta);
}

// Binary VA: 0x7f4a50
void MiniMap::OnAttachObject(int index)
{
    if (m_swfMinimapHud != nullptr)
    {
        const uint32_t *entries = reinterpret_cast<const uint32_t *>(m_attachedObjects.m_start);
        sub_7B82C0(m_gpsPathType, entries[2 * index]);
    }
}

// Binary VA: 0x80e7a0
void MiniMap::OnDetachObject(int index)
{
    if (m_swfMinimapHud == nullptr)
        return;

    struct AttachedEntry {
        uint8_t *obj;
        uint32_t tag;
    };
    const AttachedEntry *entries = reinterpret_cast<const AttachedEntry *>(m_attachedObjects.m_start);
    uint8_t *obj = entries[index].obj;
    uint8_t *passObj = nullptr;
    if (obj != nullptr)
    {
        char flags = static_cast<char>(sub_C163D0(obj));
        auto *hudBytes = reinterpret_cast<uint8_t *>(m_swfMinimapHud);
        uint8_t **iconVec = reinterpret_cast<uint8_t **>(hudBytes + ((flags & 0x10) != 0 ? 4 : 56));
        int32_t iconIdx = *reinterpret_cast<const int32_t *>(obj + 148u);
        uint32_t vecCount = static_cast<uint32_t>(-991146299 * (static_cast<int32_t>(iconVec[1] - iconVec[0]) >> 2));
        if (iconIdx >= 0 && static_cast<uint32_t>(iconIdx) < vecCount)
        {
            uint8_t *iconAddr = iconVec[0] + 52u * static_cast<uint32_t>(iconIdx);
            gameswf::CharacterHandle::setVisible(reinterpret_cast<gameswf::CharacterHandle::Self *>(iconAddr), false);
            iconAddr[36] = 1;
            sub_5F76C0(reinterpret_cast<uint32_t *>(iconAddr + 40), 0);
            sub_C167D0(obj, -1);
        }
        passObj = entries[index].obj;
    }
    sub_7ACB50(m_gpsPathType, passObj);
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================
extern "C" void g4r_7fed40(void);
void sub_80D190(int a1, gameswf::CharacterHandle::Self *a2);
void sub_80F300(int a1, gameswf::CharacterHandle::Self *a2);
int sub_80F5A0(int *a1, gameswf::CharacterHandle::Self *a2);
void sub_80F630(int a1, gameswf::CharacterHandle::Self *a2, int a3);
void sub_812060(gameswf::Self *a1, int a2);

// ----------------------------------------------------------------------------
// Function: sub_7F3C40  (binary VA: 0x7f3c40)
// Original: MiniMap::Poke()
// ----------------------------------------------------------------------------
int sub_7F3C40(int a1)
{
  reinterpret_cast<MiniMap *>(static_cast<uintptr_t>(a1))->MiniMap::Poke();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4A50  (binary VA: 0x7f4a50)
// Original: MiniMap::OnAttachObject(int)
// ----------------------------------------------------------------------------
void sub_7F4A50(uint32_t *a1, int a2)
{
  reinterpret_cast<MiniMap *>(a1)->MiniMap::OnAttachObject(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F58B0  (binary VA: 0x7f58b0)
// Original: MiniMap::CurrentModeChanged(uint32_t)
// ----------------------------------------------------------------------------
char sub_7F58B0(int a1, char a2)
{
  reinterpret_cast<MiniMap *>(static_cast<uintptr_t>(a1))->MiniMap::CurrentModeChanged(static_cast<uint8_t>(a2));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FE7F0  (binary VA: 0x7fe7f0)
// Original: sub_7FE7F0
// ----------------------------------------------------------------------------
int sub_7FE7F0(int *a1, int a2)
{
  int result;
  int v3;
  bool v4;
  int (*v5)(int *, int);
  int *v6;

  result = sub_79C340(a1[29], a2);
  a1[30] = result;
  if ( result != 0 )
  {
    v3 = *a1;
    v4 = byte_20D4980 == 0;
    *((uint8_t *)a1 + 189) = 1;
    v5 = *(int (**)(int *, int))(v3 + 28);
    if ( v4 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
    {
      sub_82DAB0(&dword_20D49A0);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
      __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
    }
    v6 = nullptr;
    if ( byte_20D49A8 == 0 )
      v6 = (int *)(&dword_20D49A0);
    return v5(a1, v6[12]);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FED40  (binary VA: 0x7fed40)
// Original: sub_7FED40
// ----------------------------------------------------------------------------
extern "C" void g4r_7fed40(void);
long double sub_7FED40(int a1, unsigned int a2, unsigned int *a3, float *a4)
{
  return (long double)reinterpret_cast<double (*)(int32_t, uint32_t, uint32_t *, float *)>(&g4r_7fed40)(a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_7FEFF0  (binary VA: 0x7feff0)
// Original: sub_7FEFF0
// ----------------------------------------------------------------------------
int sub_7FEFF0(int *a1, int a2)
{
  int *v2;
  int *v3;
  int *v4;
  int result;
  g4_cxa_guard_t *v6;
  long double v7; // fst7
  int v8;
  bool v9;
  int v10;
  float v11; // xmm1_4
  int v12;
  uint32_t v13;
  unsigned int v14;
  float *v15;
  float v16; // xmm1_4
  int v17;
  float v18; // xmm1_4
  int v19;
  int *v20;
  int *v21;
  bool v22;
  int *v23;
  float v24;
  int v25;
  g4_cxa_guard_t *v26;
  unsigned int v27;
  int *v28;
  unsigned int v29[2];
  int v30[2];
  float v31[2];
  float v33[3];
  float v34[9];

  v2 = a1;
  v25 = a2;
  if ( byte_20D6390 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
  {
    sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
    __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D63A4 == 0 )
    v3 = (int *)(&dword_20D63A0);
  sub_788100(v3);
  v27 = 0;
  v28 = v2;
  do
  {
    if ( byte_20D6390 == 0
      && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
    {
      sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
      __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D63A4 == 0 )
      v4 = (int *)(&dword_20D63A0);
    result = sub_787DC0((int)(uintptr_t)(v4), v27);
    v6 = (g4_cxa_guard_t *)result;
    if ( result != 0 && *(uint8_t *)(result + 40) != 0 )
    {
      result = *(uint32_t *)result;
      if ( result != 0 )
      {
        v29[0] = 0xFFFFFFFF;
        memset(v33, 0, sizeof(v33));
        v7 = sub_7FED40((int)(uintptr_t)(v28), v27, v29, v33);
        result = v29[0];
        v8 = v28[35] + v25;
        v9 = (v29[0] & 0x80000000) != 0;
        v28[35] = v8;
        if ( !v9 )
        {
          v24 = v7;
          if ( v24 <= 6250000.0 )
            goto LABEL_13;
        }
        if ( v8 > 1499 )
        {
          v29[0] = 0xFFFFFFFF;
          v22 = byte_20D6390 == 0;
          v28[35] = 0;
          if ( v22 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
          {
            sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
            __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
          }
          v23 = nullptr;
          if ( byte_20D63A4 == 0 )
            v23 = (int *)(&dword_20D63A0);
          if ( (uint8_t)sub_787B70((int)(uintptr_t)(v23), v27, 1u) != 0 )
            sub_7FED40((int)(uintptr_t)(v28), v27, v29, v33);
          result = v29[0];
        }
        if ( result >= 0 )
        {
LABEL_13:
          v30[0] = (int)(uintptr_t)(v30);
          v30[1] = (int)(uintptr_t)(v30);
          v10 = v28[30];
          v31[0] = 0.0;
          v31[1] = 0.0;
          sub_78D980(v10, v33, v31, 1);
          v11 = (float)v28[44] * v31[0];
          v31[1] = (float)v28[45] * v31[1];
          v31[0] = v11;
          v12 = sub_4EB830(0x10u);
          if ( v12 != -8 )
          {
            *(float *)(v12 + 8) = v31[0];
            *(float *)(v12 + 12) = v31[1];
          }
          sub_1901920(v12, v30);
          v13 = v6[1];
          if ( (v6[2] - v13) >> 2 > v29[0] + 1 )
          {
            v26 = v6;
            v14 = v29[0] + 1;
            do
            {
              v15 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(v13 + 4 * v14) + 8))(*(uint32_t *)(v13 + 4 * v14));
              sub_78D980(v28[30], v15, v31, 1);
              v16 = (float)v28[44] * v31[0];
              v31[1] = (float)v28[45] * v31[1];
              v31[0] = v16;
              v17 = sub_4EB830(0x10u);
              if ( v17 != -8 )
              {
                *(float *)(v17 + 8) = v31[0];
                *(float *)(v17 + 12) = v31[1];
              }
              ++v14;
              sub_1901920(v17, v30);
              v13 = v26[1];
            }
            while ( v14 < (v26[2] - v13) >> 2 );
            v6 = v26;
          }
          (*(void (**)(float *, int))(*(uint32_t *)*v6 + 52))(v34, (int)(uintptr_t)((uint32_t *)*v6));
          sub_78D980(v28[30], v34, v31, 1);
          v18 = (float)v28[44] * v31[0];
          v31[1] = (float)v28[45] * v31[1];
          v31[0] = v18;
          v19 = sub_4EB830(0x10u);
          if ( v19 != -8 )
          {
            *(float *)(v19 + 8) = v31[0];
            *(float *)(v19 + 12) = v31[1];
          }
          sub_1901920(v19, v30);
          if ( byte_20D6390 == 0
            && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6390) != 0 )
          {
            sub_7ADD70((int)(uintptr_t)(&dword_20D63A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6390);
            __cxa_atexit((void (*)(void *))sub_7ACFB0, &dword_20D63A0, &unk_20D1280);
          }
          v20 = nullptr;
          if ( byte_20D63A4 == 0 )
            v20 = (int *)(&dword_20D63A0);
          sub_787FC0((int)(uintptr_t)(v20), v27, v30);
          result = v30[0];
          if ( (int *)v30[0] != v30 )
          {
            while ( 1 )
            {
              v21 = *(int **)result;
              result = sub_4EB870(result);
              if ( v21 == v30 )
                break;
              result = (int)(uintptr_t)(v21);
            }
          }
        }
      }
    }
    ++v27;
  }
  while ( v27 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF550  (binary VA: 0x7ff550)
// Original: sub_7FF550
// ----------------------------------------------------------------------------
int sub_7FF550(int a1, int a2, uint8_t a3)
{
  char v3; // bp
  char v4;
  int v5;
  int v7;

  v3 = sub_C163D0(a2);
  v4 = sub_C170A0(a2);
  v5 = 0;
  if ( v4 != 0 && (v3 & 2) == 0 && *(uint32_t *)(a2 + 168) != 22 )
  {
    v7 = *(uint32_t *)(a2 + 384);
    v5 = 1;
    if ( v7 >= 0 && v7 < (unsigned int)dword_20D92E0 )
    {
      v5 = *(uint32_t *)(a1 + 116);
      LOBYTE(v5) = v7 == *(uint32_t *)(v5 + 28);
    }
  }
  if ( a3 == 0 && (v3 & 0x40) != 0 )
    return a3;
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF600  (binary VA: 0x7ff600)
// Original: sub_7FF600
// ----------------------------------------------------------------------------
bool sub_7FF600(int a1, int a2)
{
  int v2;
  bool result;

  v2 = *(uint32_t *)(a2 + 384);
  result = true;
  if ( v2 >= 0 && v2 < (unsigned int)dword_20D92E0 )
    return v2 == *(uint32_t *)(*(uint32_t *)(a1 + 116) + 28);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF640  (binary VA: 0x7ff640)
// Original: sub_7FF640
// ----------------------------------------------------------------------------
int sub_7FF640(int a1, int a2, char a3)
{
  int v3;
  int v4;
  float v5; // xmm0_4
  int v6;
  int v7;
  float v9; // xmm1_4
  float v10; // xmm1_4

  v3 = a2 + *(uint32_t *)(a1 + 192);
  *(uint32_t *)(a1 + 192) = v3;
  if ( a3 != 0 || (v4 = *(uint32_t *)(a1 + 200), v3 > v4) )
  {
    v5 = *(float *)(a1 + 4 * *(uint32_t *)(a1 + 228) + 216);
    *(uint8_t *)(a1 + 188) = 0;
    *(float *)(a1 + 212) = v5;
    *(uint8_t *)(a1 + 189) = 0;
    *(float *)(a1 + 208) = v5;
  }
  else
  {
    v9 = (float)(*(float *)(a1 + 204) * *(float *)(a1 + 196)) * (float)((float)a2 / (float)v4);
    v5 = *(float *)(a1 + 208) + v9;
    v10 = v9 + *(float *)(a1 + 212);
    *(float *)(a1 + 208) = v5;
    *(float *)(a1 + 212) = v10;
  }
  v6 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v6 != 0 )
  {
    G4_VCALL<void>(v6, 40, "scaleX", COERCE_FLOAT(LODWORD(v5)), a1 + 24, *(uint32_t *)(a1 + 164));
    v7 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
    if ( v7 != 0 )
      G4_VCALL<void>(v7, 40, "scaleY", *(uint32_t *)(a1 + 212), a1 + 24, *(uint32_t *)(a1 + 164));
  }
  return G4_VCALL<int>(a1, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_7FF790  (binary VA: 0x7ff790)
// Original: sub_7FF790
// ----------------------------------------------------------------------------
char sub_7FF790(uint32_t *a1, char a2)
{
  int v2;
  int v3;

  v2 = 1;
  if ( (a2 & 1) != 0 )
  {
    v3 = a1[30];
    LOBYTE(v2) = 2;
    if ( v3 != 0 )
      v2 = *(uint8_t *)(v3 + 24) != 0 ? 2 : 0;
  }
  if ( v2 > (int32_t)a1[57] )
  {
    a1[51] = -1082130432;
  }
  else if ( v2 < (int32_t)a1[57] )
  {
    a1[51] = 1065353216;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_7FF7E0  (binary VA: 0x7ff7e0)
// Original: sub_7FF7E0
// ----------------------------------------------------------------------------
int sub_7FF7E0(int a1, char a2)
{
  int result;

  result = *(uint32_t *)(a1 + 120);
  *(uint8_t *)(result + 25) = a2;
  return result;
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_801230  (binary VA: 0x801230)
// Original: sub_801230
// ----------------------------------------------------------------------------
int sub_801230(int a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v5;
  uint8_t *v6;
  int v7;

  v2 = -1;
  if ( a2 != nullptr && *(uint32_t *)(a2[102] - 12) != 0 )
  {
    v3 = a2[101];
    if ( v3 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v3 + 28))(a2[101]) == 18 )
    {
      v5 = G4_VCALL<int>(a2, 196);
      if ( v5 >= 0 && v5 < (unsigned int)dword_20D9980 )
      {
        v6 = dword_20D9970;
        v7 = *(uint32_t *)(dword_20D9970 + 164 * v5 + 8);
        if ( v7 >= 0 && v7 < (unsigned int)dword_20D9A20 && *(uint32_t *)(dword_20D9A10 + 32 * v7 + 12) == 0 )
          return *(uint32_t *)(v6 + 164 * G4_VCALL<int>(a2, 196) + 24);
      }
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_80D1E0  (binary VA: 0x80d1e0)
// Original: sub_80D1E0
// ----------------------------------------------------------------------------
void sub_80D1E0(int a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 != 0 )
    v2 = a2 + 12;
  sub_5F76C0((uint32_t *)(a1 + 124), v2);
}

// ----------------------------------------------------------------------------
// Function: sub_80D6E0  (binary VA: 0x80d6e0)
// Original: sub_80D6E0
// ----------------------------------------------------------------------------
int sub_80D6E0(int *a1)
{
  unsigned int i;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int result;
  uint32_t *v6;

  for ( i = 0; i != 7; ++i )
  {
    v2 = (uint32_t *)sub_78DB10(a1[29], i);
    v3 = (uint32_t *)*v2;
    v6 = (uint32_t *)v2[1];
    if ( (uint32_t *)*v2 != v6 )
    {
      do
      {
        if ( *v3 != 0 )
          sub_C167D0(*v3, -1);
        ++v3;
      }
      while ( v6 != v3 );
    }
  }
  if ( a1[46] != 0 )
    sub_80D620((uint32_t *)a1[46]);
  v4 = a1[30];
  if ( v4 != 0 )
    *(uint8_t *)(v4 + 25) = 0;
  result = a1[46];
  if ( result != 0 )
    result = (*(int (**)(int))(*(uint32_t *)result + 4))(a1[46]);
  a1[46] = 0;
  return result;
}

// Address:   0x80e080 (size: 161 bytes)
// Symbol:    sub_80E080
// Demangled: MiniMap::~MiniMap() [D1]
// ============================================================================
int (**sub_80E080(int *a1))(int)
{
  reinterpret_cast<MiniMap *>(a1)->MiniMap::~MiniMap();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80E3E0  (binary VA: 0x80e3e0)
// Original: MiniMap::~MiniMap() [D0]
// ----------------------------------------------------------------------------
void sub_80E3E0(int *a1)
{
  reinterpret_cast<MiniMap *>(a1)->MiniMap::~MiniMap();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E7A0  (binary VA: 0x80e7a0)
// Original: MiniMap::OnDetachObject(int)
// ----------------------------------------------------------------------------
void sub_80E7A0(uint32_t *a1, int a2)
{
  reinterpret_cast<MiniMap *>(a1)->MiniMap::OnDetachObject(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_80E880  (binary VA: 0x80e880)
// Original: sub_80E880
// ----------------------------------------------------------------------------
unsigned int sub_80E880(unsigned int a1, int a2)
{
  unsigned int result;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;

  result = a1;
  v3 = *(uint32_t *)(a1 + 184);
  if ( v3 != 0 && a2 != 0 )
  {
    result = sub_C163D0(a2);
    v4 = (uint32_t *)(v3 + 4);
    v5 = (uint32_t *)(v3 + 56);
    v6 = *(uint32_t *)(a2 + 148);
    if ( (result & 0x10) == 0 )
      v4 = v5;
    if ( v6 >= 0 )
    {
      result = -991146299 * (((int32_t)(v4[1] - *v4)) >> 2);
      if ( v6 < result )
      {
        v7 = 52 * v6 + *v4;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v7, false);
        *(uint8_t *)(v7 + 36) = 1;
        sub_5F76C0((uint32_t *)(v7 + 40), 0);
        return (int)(uintptr_t)sub_C167D0(a2, -1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8106F0  (binary VA: 0x8106f0)
// Original: sub_8106F0
// ----------------------------------------------------------------------------
int sub_8106F0(long double a1, int a2, uint32_t *a3, float *a4)
{
  int result;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  float v12; // xmm5_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm4_4
  float v17; // xmm7_4
  float v18; // xmm4_4
  gameswf::CharacterHandle::Self *v19;
  float v20;
  char v21;
  float v22;
  float v23[2];
  float v25[3];
  float v28[3];
  float v29[3];
  float v30[6];

  v21 = (sub_C163D0(a3) & 0x10) != 0;
  (*(void (**)(float *, int))(*a3 + 52))(v25, (int)(uintptr_t)(a3));
  if ( *(float *)(a2 + 132) > fsqrt(
                                (float)((float)((float)(v25[1] - a4[1]) * (float)(v25[1] - a4[1]))
                                      + (float)((float)(v25[0] - *a4) * (float)(v25[0] - *a4)))
                              + (float)((float)(v25[2] - a4[2]) * (float)(v25[2] - a4[2]))) )
  {
    v10 = *a3;
    v23[0] = 0.0f;
    v23[1] = 0.0f;
    (*(void (**)(float *, int))(v10 + 52))(v28, (int)(uintptr_t)(a3));
    sub_78D980(*(uint32_t *)(a2 + 120), v28, v23, 0);
    return sub_80F8D0(a1, *(uint32_t **)(a2 + 184), v23, a3, v21, *(uint32_t *)(a2 + 136));
  }
  else if ( v21 != 0 )
  {
    v11 = *a3;
    v20 = *(float *)(a2 + 132);
    v23[0] = 0.0f;
    v23[1] = 0.0f;
    (*(void (**)(float *, int))(v11 + 52))(v29, (int)(uintptr_t)(a3));
    v12 = a4[1];
    v13 = v29[0] - *a4;
    v14 = v29[1] - v12;
    v22 = a4[2];
    v15 = v29[2] - v22;
    v16 = (float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v15 * v15);
    if ( v16 != 0.0 )
    {
      v17 = 1.0 / fsqrt(v16);
      v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
      v13 = v13 * v18;
      v14 = v14 * v18;
      v15 = v15 * v18;
    }
    v19 = *(gameswf::CharacterHandle::Self **)(a2 + 120);
    v30[0] = (float)(v13 * v20) + *a4;
    v30[1] = (float)(v14 * v20) + v12;
    v30[2] = (float)(v20 * v15) + v22;
    sub_78D980((int)(uintptr_t)(v19), v30, v23, 0);
    return sub_80F8D0(a1, *(uint32_t **)(a2 + 184), v23, a3, 1, *(uint32_t *)(a2 + 136));
  }
  else
  {
    result = a3[37];
    if ( result >= 0 )
    {
      v5 = *(uint32_t *)(a2 + 184);
      result = sub_C163D0(a3);
      v6 = a3[37];
      v7 = (uint32_t *)(v5 + 4);
      v8 = (uint32_t *)(v5 + 56);
      if ( (result & 0x10) == 0 )
        v7 = v8;
      if ( v6 >= 0 )
      {
        result = -991146299 * (((int32_t)(v7[1] - *v7)) >> 2);
        if ( v6 < (unsigned int)result )
        {
          v9 = 52 * v6 + *v7;
          gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v9, false);
          *(uint8_t *)(v9 + 36) = 1;
          sub_5F76C0((uint32_t *)(v9 + 40), 0);
          return (int)(uintptr_t)sub_C167D0(a3, -1);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8109F0  (binary VA: 0x8109f0)
// Original: sub_8109F0
// ----------------------------------------------------------------------------
void sub_8109F0(long double a1, int a2, unsigned int a3, float *a4)
{
  int *v4;
  int v5;
  uint32_t *v6;
  int v7;
  char v8;
  bool v9;
  int v10;
  int v11;
  char v12;
  uint32_t *v13;
  bool v14;
  int v15;
  uint32_t *obj;
  char *v17;
  gameswf::CharacterHandle::Self *v18;
  char v19;
  uint32_t *v20;
  int v21;

  if ( *(float *)(a2 + 132) > 0.0 )
  {
    if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
    {
      new (&dword_20D3BC0) WantedLevelManager();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
      __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D3BC4 == 0 )
      v4 = (int *)(&dword_20D3BC0);
    v21 = reinterpret_cast<WantedLevelManager *>(v4)->GetWantedLevel();
    if ( a3 <= 6 )
    {
      v5 = sub_78DB10(*(uint32_t *)(a2 + 116), a3);
      v6 = *(uint32_t **)v5;
      v20 = *(uint32_t **)(v5 + 4);
      if ( *(uint32_t **)v5 != v20 )
      {
        do
        {
          while ( 1 )
          {
            v7 = *v6;
            if ( *v6 != 0 )
              break;
LABEL_23:
            if ( v20 == ++v6 )
              return;
          }
          v19 = sub_C163D0(*v6);
          v8 = sub_C170A0(v7);
          v9 = false;
          if ( v8 != 0 && (v19 & 2) == 0 && *(uint32_t *)(v7 + 168) != 22 )
          {
            v10 = *(uint32_t *)(v7 + 384);
            v9 = true;
            if ( v10 >= 0 && v10 < (unsigned int)dword_20D92E0 )
              v9 = v10 == *(uint32_t *)(*(uint32_t *)(a2 + 116) + 28);
          }
          if ( v21 <= 0 && (v19 & 0x40) != 0 || !v9 )
          {
            v11 = *v6;
            if ( *(int *)(*v6 + 148) >= 0 )
            {
              v17 = *(char **)(a2 + 184);
              v12 = sub_C163D0(*v6);
              v13 = (uint32_t *)(v17 + 4);
              v14 = (v12 & 0x10) == 0;
              v15 = *(uint32_t *)(v11 + 148);
              if ( v14 )
                v13 = (uint32_t *)(v17 + 56);
              if ( v15 >= 0 && v15 < (unsigned int)(-991146299 * (((int32_t)(v13[1] - *v13)) >> 2)) )
              {
                v18 = (gameswf::CharacterHandle::Self *)(*v13 + 52 * v15);
                gameswf::CharacterHandle::setVisible(v18, false);
                *((uint8_t *)v18 + 36) = 1;
                sub_5F76C0((uint32_t *)v18 + 10, 0);
                sub_C167D0(v11, -1);
              }
            }
            goto LABEL_23;
          }
          obj = (uint32_t *)*v6++;
          sub_8106F0(a1, a2, obj, a4);
        }
        while ( v20 != v6 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_810C30  (binary VA: 0x810c30)
// Original: sub_810C30
// ----------------------------------------------------------------------------
int sub_810C30(long double a1, int a2, float *a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  int *v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  char v12;
  uint32_t *v13;
  bool v14;
  int v15;
  char v16;
  bool v17;
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  unsigned int i;
  char v24;
  int v25;

  v3 = 0;
  result = *(uint32_t *)(a2 + 184);
  do
  {
    if ( v3 != 0 )
    {
      v5 = *(uint32_t *)(result + 56);
      v6 = *(uint32_t *)(result + 60);
    }
    else
    {
      v5 = *(uint32_t *)(result + 4);
      v6 = *(uint32_t *)(result + 8);
    }
    while ( v6 != v5 )
    {
      if ( *(uint8_t *)(v5 + 36) == 0 && *(uint32_t *)(v5 + 40) == 0 )
      {
        v22 = result;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v5, false);
        *(uint8_t *)(v5 + 36) = 1;
        sub_5F76C0((uint32_t *)(v5 + 40), 0);
        result = v22;
      }
      v5 += 52;
    }
    ++v3;
  }
  while ( v3 != 2 );
  for ( i = 0; i != 7; ++i )
  {
    if ( *(float *)(a2 + 132) > 0.0 )
    {
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v7 = (int *)(&dword_20D3BC0);
      v25 = reinterpret_cast<WantedLevelManager *>(v7)->GetWantedLevel();
      v8 = sub_78DB10(*(uint32_t *)(a2 + 116), i);
      v9 = *(uint32_t **)v8;
      result = *(uint32_t *)(v8 + 4);
      if ( v9 != (uint32_t *)result )
      {
        v10 = (uint32_t *)result;
        do
        {
          while ( 1 )
          {
            v15 = *v9;
            if ( *v9 != 0 )
              break;
LABEL_24:
            if ( v10 == ++v9 )
              goto LABEL_35;
          }
          v24 = sub_C163D0(*v9);
          v16 = sub_C170A0(v15);
          v17 = false;
          if ( v16 != 0 && (v24 & 2) == 0 && *(uint32_t *)(v15 + 168) != 22 )
          {
            v18 = *(uint32_t *)(v15 + 384);
            v17 = true;
            if ( v18 >= 0 && v18 < (unsigned int)dword_20D92E0 )
              v17 = v18 == *(uint32_t *)(*(uint32_t *)(a2 + 116) + 28);
          }
          if ( v25 <= 0 && (v24 & 0x40) != 0 || !v17 )
          {
            v11 = *v9;
            result = *(uint32_t *)(*v9 + 148);
            if ( result >= 0 )
            {
              v20 = *(uint32_t *)(a2 + 184);
              v12 = sub_C163D0(*v9);
              v13 = (uint32_t *)(v20 + 4);
              v14 = (v12 & 0x10) == 0;
              result = *(uint32_t *)(v11 + 148);
              if ( v14 )
                v13 = (uint32_t *)(v20 + 56);
              if ( result >= 0 && result < (unsigned int)(-991146299 * (((int32_t)(v13[1] - *v13)) >> 2)) )
              {
                v21 = *v13 + 52 * result;
                gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v21, false);
                *(uint8_t *)(v21 + 36) = 1;
                sub_5F76C0((uint32_t *)(v21 + 40), 0);
                result = (int)(uintptr_t)sub_C167D0(v11, -1);
              }
            }
            goto LABEL_24;
          }
          v19 = (uint32_t *)*v9++;
          result = sub_8106F0(a1, a2, v19, a3);
        }
        while ( v10 != v9 );
      }
    }
LABEL_35:
    ;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_810F00  (binary VA: 0x810f00)
// Original: sub_810F00
// ----------------------------------------------------------------------------
int sub_810F00(int a1, float *a2, long double a3)
{
  uint32_t *v3;
  int i;
  int v5;
  int v6;
  int v7;
  int result;
  int *v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  bool v13;
  uint32_t *v14;
  char v15;
  uint32_t *v16;
  bool v17;
  float v18; // xmm0_4
  float v19; // xmm5_4
  float v20; // xmm3_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  g4_cxa_guard_t *v26;
  int v27;
  int v28;
  uint32_t *v29;
  char v30;
  char v31;
  float v32;
  unsigned int v34;
  uint32_t *v35;
  int v36;
  int v37;
  float v39[2];
  float v41[3];
  float v44[3];
  float v45[3];
  float v46[10];

  v3 = *(uint32_t **)(a1 + 184);
  for ( i = 0; i != 2; ++i )
  {
    if ( i != 0 )
    {
      v5 = v3[14];
      v6 = v3[15];
    }
    else
    {
      v5 = v3[1];
      v6 = v3[2];
    }
    while ( v6 != v5 )
    {
      if ( *(uint8_t *)(v5 + 36) == 0 && *(uint32_t *)(v5 + 40) == 0 )
      {
        v29 = v3;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v5, false);
        *(uint8_t *)(v5 + 36) = 1;
        sub_5F76C0((uint32_t *)(v5 + 40), 0);
        v3 = v29;
      }
      v5 += 52;
    }
  }
  v7 = a1;
  v34 = 0;
  v37 = v7;
  do
  {
    result = v37;
    if ( *(float *)(v37 + 132) > 0.0 )
    {
      if ( byte_20D3BA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3BA0) != 0 )
      {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3BA0);
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
      }
      v9 = nullptr;
      if ( byte_20D3BC4 == 0 )
        v9 = (int *)(&dword_20D3BC0);
      v36 = reinterpret_cast<WantedLevelManager *>(v9)->GetWantedLevel();
      v10 = (uint32_t *)sub_78DB10(*(uint32_t *)(v37 + 116), v34);
      v11 = (uint32_t *)*v10;
      result = v10[1];
      v35 = (uint32_t *)result;
      while ( v35 != v11 )
      {
        v12 = *v11;
        if ( *v11 != 0 )
        {
          v30 = sub_C163D0(*v11);
          result = sub_C170A0(v12);
          v13 = false;
          if ( (uint8_t)result != 0 && (v30 & 2) == 0 && *(uint32_t *)(v12 + 168) != 22 )
          {
            result = *(uint32_t *)(v12 + 384);
            v13 = true;
            if ( result >= 0 && result < (unsigned int)dword_20D92E0 )
              v13 = result == *(uint32_t *)(*(uint32_t *)(v37 + 116) + 28);
          }
          if ( v36 <= 0 && (v30 & 0x40) != 0 || !v13 )
          {
            v14 = (uint32_t *)*v11;
LABEL_26:
            if ( (int)v14[37] >= 0 )
            {
              v27 = *(uint32_t *)(v37 + 184);
              v15 = sub_C163D0(v14);
              v16 = (uint32_t *)(v27 + 4);
              v17 = (v15 & 0x10) == 0;
              result = v14[37];
              if ( v17 )
                v16 = (uint32_t *)(v27 + 56);
              if ( result >= 0 && result < (unsigned int)(-991146299 * (((int32_t)(v16[1] - *v16)) >> 2)) )
              {
                v28 = *v16 + 52 * result;
                gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v28, false);
                *(uint8_t *)(v28 + 36) = 1;
                sub_5F76C0((uint32_t *)(v28 + 40), 0);
                result = (int)(uintptr_t)sub_C167D0(v14, -1);
              }
            }
            goto LABEL_32;
          }
          v14 = (uint32_t *)*v11;
          v31 = (sub_C163D0(*v11) & 0x10) != 0;
          result = (*(int (**)(float *, int))(*v14 + 52))(v41, (int)(uintptr_t)(v14));
          v18 = *(float *)(v37 + 132);
          if ( v18 > fsqrt(
                       (float)((float)((float)(v41[1] - a2[1]) * (float)(v41[1] - a2[1]))
                             + (float)((float)(v41[0] - *a2) * (float)(v41[0] - *a2)))
                     + (float)((float)(v41[2] - a2[2]) * (float)(v41[2] - a2[2]))) )
          {
            v39[0] = 0.0f;
            v39[1] = 0.0f;
            (*(void (**)(float *, int))(*v14 + 52))(v44, (int)(uintptr_t)(v14));
            sub_78D980(*(uint32_t *)(v37 + 120), v44, v39, 0);
            result = sub_80F8D0(a3, *(uint32_t **)(v37 + 184), v39, v14, v31, *(uint32_t *)(v37 + 136));
          }
          else
          {
            if ( v31 == 0 )
              goto LABEL_26;
            v39[0] = 0.0f;
            v39[1] = 0.0f;
            (*(void (**)(float *, int))(*v14 + 52))(v46, (int)(uintptr_t)(v14));
            v19 = a2[1];
            v20 = v46[0] - *a2;
            v21 = v46[1] - v19;
            v32 = a2[2];
            v22 = v46[2] - v32;
            v23 = (float)((float)(v21 * v21) + (float)(v20 * v20)) + (float)(v22 * v22);
            if ( v23 != 0.0 )
            {
              v24 = 1.0 / fsqrt(v23);
              v25 = (float)((float)((float)(v23 * v24) * v24) + -3.0) * (float)(v24 * -0.5);
              v20 = v20 * v25;
              v21 = v21 * v25;
              v22 = v22 * v25;
            }
            v26 = *(g4_cxa_guard_t **)(v37 + 120);
            v45[0] = (float)(v20 * v18) + *a2;
            v45[1] = (float)(v21 * v18) + v19;
            v45[2] = (float)(v18 * v22) + v32;
            sub_78D980((int)(uintptr_t)(v26), v45, v39, 0);
            result = sub_80F8D0(a3, *(uint32_t **)(v37 + 184), v39, v14, 1, *(uint32_t *)(v37 + 136));
          }
        }
LABEL_32:
        ++v11;
      }
    }
    ++v34;
  }
  while ( v34 != 7 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8113F0  (binary VA: 0x8113f0)
// Original: MiniMap::update(int)
// ----------------------------------------------------------------------------
int sub_8113F0(int a1, int a2)
{
  reinterpret_cast<MiniMap *>(static_cast<uintptr_t>(a1))->MiniMap::update(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_812E70  (binary VA: 0x812e70)
// Original: MiniMap::MiniMap(GraphicHUD*, const char*, const char*)
// ----------------------------------------------------------------------------
int sub_812E70(int a1, int a2, char *a3, char *a4)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) MiniMap(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      a4);
  return 0;
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AB88, _ZTV7MiniMap, 8); // [ZTV] 0x205ab88
G4_BIND_VTABLE(off_205ABF4, _ZTV7MiniMap, 116); // [ZTV] 0x205abf4
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
