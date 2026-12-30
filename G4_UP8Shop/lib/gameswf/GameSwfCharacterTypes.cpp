// Wave 28A GameSwf Phase 2 Zero-PCH Implementation (28A-5..6 Character & Render)
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
  double g4r_107c8d0(uint32_t * g4p_this);
  double g4r_107c940(uint32_t * g4p_this);
  int32_t g4r_107f290(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  int32_t g4r_107f890(uint32_t * g4p_a1, int32_t g4p_a2, char * * g4p_a3);
  int32_t g4r_10cba90(uint32_t * g4p_a1, float * g4p_a2, uint32_t * g4p_a3, float * g4p_a4, uint32_t * g4p_a5, int32_t g4p_a6);
  uint32_t * g4r_10cc190(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6, float g4p_a7, float g4p_a8, float g4p_a9, float g4p_a10);
  uint32_t g4r_10cd3b0(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3);
  int32_t * g4r_10cdd40(uint32_t * g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6, int32_t g4p_a7, int32_t g4p_a8);
  void g4r_10d11f0(uint32_t * g4p_this, uint32_t * g4p_a2);
  uint32_t * g4r_10e2300(int32_t g4p_a1, uint32_t * g4p_a2);
  uint32_t * g4r_10e2cc0(int32_t g4p_a1, uint32_t * g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
  int32_t g4r_10e3610(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_10e6450(uint32_t * g4p_this, uint16_t g4p_a2, uint32_t * g4p_a3, uint32_t g4p_a4, uint32_t * g4p_a5, uint32_t * g4p_a6, uint32_t * g4p_a7, float g4p_a8, uint16_t g4p_a9);
  int32_t * g4r_10e6640(uint32_t * g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, uint32_t * g4p_a5, int32_t g4p_a6, int32_t g4p_a7, uint32_t * g4p_a8, uint32_t * g4p_a9, uint32_t * g4p_a10, float g4p_a11, int32_t g4p_a12, int32_t g4p_a13);
  int32_t g4r_10e7820(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3);
  int32_t g4r_10e7aa0(uint32_t * g4p_this, uint32_t * g4p_a2);
  void g4r_10ff500(uint32_t * g4p_this);
  void g4r_11134b0(int32_t g4p_a1, int32_t g4p_a2);
  int32_t g4r_1114ac0(uint32_t * g4p_this, int32_t g4p_a2);
  uint8_t g4r_1119410(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3);
  uint32_t * g4r_114ea40(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_1152360(uint32_t * g4p_this, float g4p_a2, float g4p_a3, int32_t g4p_a4);
  void g4r_115c8e0(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3);
  uint32_t * g4r_11841f0(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_1184740(uint32_t * g4p_this, int32_t g4p_a2);
  int32_t g4r_1185060(uint32_t * g4p_this);
  int32_t g4r_7e4630();
} // extern "C"

int sub_7E4470();
int sub_7E4570();
int sub_7E4580();
int sub_7E4590();
int sub_7E45A0();
int sub_7E45B0();
int sub_7E45C0();
int sub_7E45D0();

namespace {
template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};
static inline int32_t g4_float_to_i32(float f) {
    int32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}
static inline uint32_t g4_float_to_u32(float f) {
    uint32_t u = 0;
    std::memcpy(&u, &f, sizeof(u));
    return u;
}
static inline float g4_u32_to_float(uint32_t u) {
    float f = 0.0f;
    std::memcpy(&f, &u, sizeof(f));
    return f;
}
static inline __m128 g4_zero_m128() {
    __m128 z{};
    return z;
}
} // namespace

namespace gameswf {

// ============================================================================
// gameswf::RenderHandler (sizeof=360, dsize=360, _ZTV=180 B)
// ============================================================================
RenderHandler::~RenderHandler() {
gameswf::RenderHandler::Destroy(reinterpret_cast<gameswf::RenderHandler::Self *>(this));
}

// [6] RenderHandler::beginEffect() -> defined directly in legacy gameswf_*.cpp
// [7] x86 VA 0x10c34c0
intptr_t RenderHandler::endEffect(const void * a1, const void * a2) {
    ::gameswf::RenderHandler::endEffect();
    return 0;
}

// [11] x86 VA 0x10c34d0
intptr_t RenderHandler::setRenderMode(int32_t a1) {
    ::gameswf::RenderHandler::setRenderMode();
    return 0;
}

// [14] x86 VA 0x10c34e0
intptr_t RenderHandler::setRoot(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::RenderHandler::setRoot(reinterpret_cast<gameswf::RenderHandler::Self *>(this), reinterpret_cast<gameswf::Root::Self *>(a1))));
}

// [24] x86 VA 0x10c3760
intptr_t RenderHandler::pushTransform(const void * a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::RenderHandler::pushTransform(reinterpret_cast<gameswf::RenderHandler::Self *>(this), reinterpret_cast<const gameswf::Transform::Self *>(a1), a2)));
}

// [25] x86 VA 0x10c3960
void RenderHandler::popTransform() {
    ::gameswf::RenderHandler::popTransform(reinterpret_cast<gameswf::RenderHandler::Self *>(this));
}

// [26] x86 VA 0x10bef10
intptr_t RenderHandler::setCamera(float a1, const void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::RenderHandler::setCamera(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a1, reinterpret_cast<int *>(const_cast<void *>(static_cast<const void *>(a2))))));
}

// [28] x86 VA 0x10c3500
intptr_t RenderHandler::drawVideoBitmap(const void * a1, void * a2, void * a3, void * a4, const void * a5, const void * a6, uint32_t a7) {
    ::gameswf::RenderHandler::drawVideoBitmap();
    return 0;
}

// [29] x86 VA 0x10c3510
intptr_t RenderHandler::drawAlphaMask(const void * a1, void * a2, const void * a3, const void * a4, const void * a5, const void * a6) {
    ::gameswf::RenderHandler::drawAlphaMask();
    return 0;
}

// [33] RenderHandler::flushImpl() -> defined directly in legacy gameswf_*.cpp
// [34] x86 VA 0x10c3530
void RenderHandler::renderScreen(int32_t a1) {
    ::gameswf::RenderHandler::renderScreen();
}

// [35] x86 VA 0x10c3540
void RenderHandler::setCursor(int32_t a1) {
    ::gameswf::RenderHandler::setCursor();
}

// [38] RenderHandler::reset() -> defined directly in legacy gameswf_*.cpp
// [39] x86 VA 0x10c3560
void RenderHandler::setOrientation(int32_t a1) {
    ::gameswf::RenderHandler::setOrientation();
}

// [40] RenderHandler::getOrientation() -> defined directly in legacy gameswf_*.cpp
// [41] RenderHandler::beginDisplayCallback() -> defined directly in legacy gameswf_*.cpp
// [42] RenderHandler::endDisplayCallback() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::render_handler_glitch (sizeof=2848, dsize=2848, _ZTV=180 B)
// ============================================================================
render_handler_glitch::~render_handler_glitch() {
gameswf::render_handler_glitch::Self * self = reinterpret_cast<gameswf::render_handler_glitch::Self *>(this);

  gameswf::render_handler_glitch::Self *v1;
  int v2;
  gameswf::RenderHandler::Self *v3;
  int v4;
  int i;
  int v6;
  int v7;
  int v8;
  volatile int32_t *v9;
  gameswf::Self *v10;
  volatile int32_t *v11;
  volatile int32_t *v12;
  bool v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  gameswf::Self *v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  gameswf::Self *v23;
  int v24;
  gameswf::RenderHandler::Self *v25;
  gameswf::Self **v26;
  int v27;
  int v28;
  uint32_t *v29;
  gameswf::Self *v30;
  gameswf::Self *v31;
  int v32;
  gameswf::Self *v33;
  int v34;
  int v35;
  uint32_t *v36;
  int v37;
  uint32_t *v38;
  int v39;
  int v40;
  gameswf::Self *v41;
  int v42;
  int v43;
  volatile int32_t *v44;
  int v45;
  bool v46;
  int v47;
  int j;
  int v49;
  gameswf::Self *v50;
  gameswf::render_handler_glitch::Self *v51;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v52;
  glitch::video::CMaterial::Self *v53;
  int v54;
  int v55;
  uint32_t *v56;
  int v57;
  gameswf::Self *v58;
  glitch::video::CVertexStreams::Self *v59;
  volatile int32_t *v60;
  volatile int32_t *v61;
  gameswf::render_handler_glitch::Self *v62;
  char *v63;
  gameswf::render_handler_glitch::Self *v64;
  volatile int32_t *v65;
  gameswf::render_handler_glitch::Self *v66;
  char *v67;
  volatile int32_t *v68;
  uint32_t *v69;
  volatile int32_t *v70;
  int v71;
  uint32_t *v72;
  int v73;
  uint32_t *v74;
  int v75;
  int v76;
  uint32_t *v77;
  int v78;
  uint32_t *v79;
  typedef void *_g4_t_v80;
  typedef char *_g4_t_v81;
  typedef char *_g4_t_v82;
  typedef gameswf::render_handler_glitch::Self *_g4_t_v83;
  typedef gameswf::render_handler_glitch::Self *_g4_t_v84;
  typedef gameswf::RenderHandler::Self *_g4_t_v85;
  typedef gameswf::RenderHandler::Self *_g4_t_v86;
  typedef gameswf::RenderHandler::Self *_g4_t_v87;
  typedef gameswf::render_handler_glitch::Self *_g4_t_v88;
  typedef int _g4_t_v89[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v80)) > _g4_s0 ? (4u + sizeof(_g4_t_v80)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v81)) > _g4_s1 ? (20u + sizeof(_g4_t_v81)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v82)) > _g4_s2 ? (20u + sizeof(_g4_t_v82)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v83)) > _g4_s3 ? (24u + sizeof(_g4_t_v83)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v84)) > _g4_s4 ? (24u + sizeof(_g4_t_v84)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v85)) > _g4_s5 ? (28u + sizeof(_g4_t_v85)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v86)) > _g4_s6 ? (28u + sizeof(_g4_t_v86)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v87)) > _g4_s7 ? (28u + sizeof(_g4_t_v87)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v88)) > _g4_s8 ? (32u + sizeof(_g4_t_v88)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v89)) > _g4_s9 ? (60u + sizeof(_g4_t_v89)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 4u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 20u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 20u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 24u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 24u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 28u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 28u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 28u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 32u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 60u);

  v1 = self;
  v2 = *((uint32_t *)self + 581);

  v3 = (gameswf::RenderHandler::Self *)((gameswf::render_handler_glitch::Self *)((char *)self + 2320));
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v78 = 4 * v2;
      do
      {
        v79 = (uint32_t *)(*(uint32_t *)v3 + v78);
        if ( v79 != nullptr )
          *v79 = 0;
        v78 += 4;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    v4 = v2;
    for ( i = 0; i != v4; ++i )
    {
      if ( *(uint32_t *)(*(uint32_t *)v3 + 4 * i) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*(uint32_t *)v3 + 4 * i));
    }
    v1 = self;
  }
  v6 = *((uint32_t *)v1 + 585);
  *((uint32_t *)v1 + 581) = 0;
  if ( v6 != 0 )
    *(uint8_t *)(v6 + 65) = 0;
  v7 = *((uint32_t *)v1 + 586);
  *((uint32_t *)v1 + 585) = 0;
  if ( v7 != 0 )
    *(uint8_t *)(v7 + 65) = 0;
  *((uint32_t *)v1 + 586) = 0;
  *((uint32_t *)v1 + 587) = 0;
  *((uint32_t *)v1 + 632) = ((uint32_t)(uintptr_t)&off_208EEC8);
  v8 = *((uint32_t *)v1 + 649);
  if ( v8 != 0 )
  {
    *((uint32_t *)v1 + 649) = 0;
    v89[0] = v8;
    sub_5ED480(v89);
  }
  v9 = *((volatile int32_t **)v1 + 651);
  if ( v9 != nullptr )
  {
    *((uint32_t *)v1 + 651) = 0;
    if ( __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v9, 8);
      G4_VCALL<void>(v9, 4);
    }
  }
  v10 = *((gameswf::Self **)v1 + 652);
  if ( v10 != nullptr )
  {
    gameswf::MemBuf::Destroy(*((gameswf::MemBuf::Self **)v1 + 652));
    v80 = nullptr;
    gameswf::free_internal(v10);
    *((uint32_t *)v1 + 652) = 0;
  }
  v11 = *((volatile int32_t **)v1 + 651);
  if ( v11 != nullptr && __sync_fetch_and_add(v11 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v11, 8, v80);
    G4_VCALL<void>(v11, 4);
  }
  v12 = *((volatile int32_t **)v1 + 650);
  if ( v12 != nullptr && __sync_fetch_and_add(v12 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v12, 8);
    G4_VCALL<void>(v12, 4);
  }
  sub_5ED480((int *)v1 + 649);
  v13 = *((uint8_t *)v1 + 2568) == 0xFF;
  *((uint32_t *)v1 + 632) = ((uint32_t)(uintptr_t)&off_208EE08);
  if ( v13 && (*((uint8_t *)v1 + 2587) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)v1 + 645));
  gameswf::RefCounted::Destroy((gameswf::render_handler_glitch::Self *)((char *)v1 + 2528));
  gameswf::ImageRGBA::Destroy((gameswf::render_handler_glitch::Self *)((char *)v1 + 2504));
  v14 = *((uint32_t *)v1 + 623);
  if ( v14 < 0 )
  {
    v15 = 24 * v14;
    do
    {
      v16 = (uint32_t *)(*((uint32_t *)v1 + 622) + v15);
      if ( v16 != nullptr )
      {
        *v16 = 0;
        v16[1] = 0;
        v16[2] = 0;
        v16[3] = 0;
        v16[4] = 0;
        v16[5] = 0;
      }
      v15 += 24;
      ++v14;
    }
    while ( v14 != 0 );
  }
  v17 = *((uint32_t *)v1 + 625);
  *((uint32_t *)v1 + 623) = 0;
  if ( v17 == 0 )
  {
    v18 = *((gameswf::Self **)v1 + 622);
    *((uint32_t *)v1 + 624) = 0;
    if ( v18 != nullptr )
      gameswf::free_internal(v18);
    *((uint32_t *)v1 + 622) = 0;
  }
  gameswf::TriangleIntersector::Destroy((gameswf::render_handler_glitch::Self *)((char *)v1 + 2484));
  v19 = *((uint32_t *)v1 + 618);
  if ( v19 < 0 )
  {
    v20 = 8 * v19;
    do
    {
      v21 = (uint32_t *)(*((uint32_t *)v1 + 617) + v20);
      if ( v21 != nullptr )
      {
        *v21 = 0;
        v21[1] = 0;
      }
      v20 += 8;
      ++v19;
    }
    while ( v19 != 0 );
  }
  v22 = *((uint32_t *)v1 + 620);
  *((uint32_t *)v1 + 618) = 0;
  if ( v22 == 0 )
  {
    v23 = *((gameswf::Self **)v1 + 617);
    *((uint32_t *)v1 + 619) = 0;
    if ( v23 != nullptr )
      gameswf::free_internal(v23);
    *((uint32_t *)v1 + 617) = 0;
  }
  v24 = *((uint32_t *)v1 + 614);
  v85 = (gameswf::RenderHandler::Self *)v24;
  if ( v24 <= 0 )
  {
    if ( v24 < 0 )
    {
      v75 = *((uint32_t *)v1 + 614);
      v76 = 16 * v24;
      do
      {
        v77 = (uint32_t *)(*((uint32_t *)v1 + 613) + v76);
        if ( v77 != nullptr )
        {
          *v77 = 0;
          v77[1] = 0;
          v77[2] = 0;
          v77[3] = 0;
        }
        v76 += 16;
        ++v75;
      }
      while ( v75 != 0 );
    }
  }
  else
  {
    v25 = nullptr;
    do
    {
      v26 = (gameswf::Self **)(*((uint32_t *)v1 + 613) + 16 * (uint32_t)(uintptr_t)(v25));
      v27 = (int)(uintptr_t)(v26[1]);
      if ( v27 < 0 )
      {
        v28 = 8 * v27;
        do
        {
          v29 = (uint32_t *)((char *)*v26 + v28);
          if ( v29 != nullptr )
          {
            *v29 = 0;
            v29[1] = 0;
          }
          v28 += 8;
          ++v27;
        }
        while ( v27 != 0 );
      }
      v30 = v26[3];
      v26[1] = nullptr;
      if ( v30 == nullptr )
      {
        v31 = *v26;
        v13 = *v26 == nullptr;
        v26[2] = nullptr;
        if ( !v13 )
          gameswf::free_internal(v31);
        *v26 = nullptr;
      }
      v25 = (gameswf::RenderHandler::Self *)((char *)v25 + 1);
    }
    while ( v25 != v85 );
    v3 = (gameswf::RenderHandler::Self *)((gameswf::render_handler_glitch::Self *)((char *)self + 2320));
  }
  v32 = *((uint32_t *)v1 + 616);
  *((uint32_t *)v1 + 614) = 0;
  if ( v32 == 0 )
  {
    v33 = *((gameswf::Self **)v1 + 613);
    *((uint32_t *)v1 + 615) = 0;
    if ( v33 != nullptr )
      gameswf::free_internal(v33);
    *((uint32_t *)v1 + 613) = 0;
  }
  v34 = *((uint32_t *)v1 + 589);
  if ( v34 <= 0 )
  {
    if ( v34 < 0 )
    {
      v73 = 12 * v34;
      do
      {
        v74 = (uint32_t *)(*((uint32_t *)v1 + 588) + v73);
        if ( v74 != nullptr )
        {
          *v74 = 0;
          v74[1] = 0;
          v74[2] = 0;
        }
        v73 += 12;
        ++v34;
      }
      while ( v34 != 0 );
    }
  }
  else
  {
    v86 = v3;
    v35 = 0;
    v36 = (uint32_t *)((char *)v1 + 2352);
    v88 = v1;
    v37 = 0;
    do
    {
      v38 = (uint32_t *)(*v36 + v35);
      if ( *v38 != 0 )
        *(uint8_t *)(*v38 + 65) = 0;
      v39 = v38[1];
      *v38 = 0;
      if ( v39 != 0 )
        *(uint8_t *)(v39 + 65) = 0;
      ++v37;
      v35 += 12;
      v38[1] = 0;
      v38[2] = 0;
    }
    while ( v37 != v34 );
    v3 = v86;
    v1 = v88;
  }
  v40 = *((uint32_t *)v1 + 591);
  *((uint32_t *)v1 + 589) = 0;
  if ( v40 == 0 )
  {
    v41 = *((gameswf::Self **)v1 + 588);
    *((uint32_t *)v1 + 590) = 0;
    if ( v41 != nullptr )
      gameswf::free_internal(v41);
    *((uint32_t *)v1 + 588) = 0;
  }
  v42 = *((uint32_t *)v1 + 585);
  if ( v42 != 0 )
    *(uint8_t *)(v42 + 65) = 0;
  v43 = *((uint32_t *)v1 + 586);
  *((uint32_t *)v1 + 585) = 0;
  if ( v43 != 0 )
    *(uint8_t *)(v43 + 65) = 0;
  v44 = *((volatile int32_t **)v1 + 584);
  *((uint32_t *)v1 + 586) = 0;
  *((uint32_t *)v1 + 587) = 0;
  if ( v44 != nullptr && __sync_fetch_and_add(v44 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v44, 8);
    G4_VCALL<void>(v44, 4);
    v45 = *((uint32_t *)v1 + 581);
    v46 = v45 < 0;
    if ( v45 > 0 )
    {
LABEL_79:
      v87 = (gameswf::RenderHandler::Self *)(v1);
      v47 = v45;
      for ( j = 0; j != v47; ++j )
      {
        if ( *(uint32_t *)(*(uint32_t *)v3 + 4 * j) != 0 )
          gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*(uint32_t *)v3 + 4 * j));
      }
      v1 = (gameswf::render_handler_glitch::Self *)(v87);
      goto LABEL_84;
    }
  }
  else
  {
    v45 = *((uint32_t *)v1 + 581);
    v46 = v45 < 0;
    if ( v45 > 0 )
      goto LABEL_79;
  }
  if ( v46 )
  {
    v71 = 4 * v45;
    do
    {
      v72 = (uint32_t *)(*(uint32_t *)v3 + v71);
      if ( v72 != nullptr )
        *v72 = 0;
      v71 += 4;
      ++v45;
    }
    while ( v45 != 0 );
  }
LABEL_84:
  v49 = *((uint32_t *)v1 + 583);
  *((uint32_t *)v1 + 581) = 0;
  if ( v49 == 0 )
  {
    v50 = *((gameswf::Self **)v1 + 580);
    *((uint32_t *)v1 + 582) = 0;
    if ( v50 != nullptr )
      gameswf::free_internal(v50);
    *((uint32_t *)v1 + 580) = 0;
  }
  sub_5ED480((int *)v1 + 565);
  sub_5ED480((int *)v1 + 518);
  sub_5ED480((int *)v1 + 517);
  sub_5ED480((int *)v1 + 516);
  sub_5ED480((int *)v1 + 515);
  sub_5ED480((int *)v1 + 514);
  v51 = (gameswf::render_handler_glitch::Self *)((char *)v1 + 2056);
  do
  {
    v53 = *((glitch::video::CMaterial::Self **)v51 - 9);
    if ( v53 != nullptr )
    {
      v13 = *(uint32_t *)v53 == 2;
      _mm_mfence();
      if ( v13 )
        glitch::video::CMaterial::removeFromRootSceneNode(v53);
      if ( __sync_fetch_and_add((volatile int32_t *)v53, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v53);
        gll_operator_delete_arr((int)(uintptr_t)(v53));
      }
    }
    v52 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ****)v51 - 10);
    if ( v52 != nullptr && __sync_fetch_and_add((volatile int32_t *)v52, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy(v52);
      gll_operator_delete_arr((int)(uintptr_t)(v52));
    }
    v51 = (gameswf::render_handler_glitch::Self *)((char *)v51 - 40);
  }
  while ( (gameswf::render_handler_glitch::Self *)((char *)v1 + 896) != v51 );
  v54 = *((uint32_t *)v1 + 217);
  if ( v54 < 0 )
  {
    v55 = 20 * v54;
    do
    {
      v56 = (uint32_t *)(*((uint32_t *)v1 + 216) + v55);
      if ( v56 != nullptr )
      {
        *v56 = 4;
        v56[1] = 0;
        v56[2] = 0;
        v56[3] = 0;
        v56[4] = 0;
      }
      v55 += 20;
      ++v54;
    }
    while ( v54 != 0 );
  }
  v57 = *((uint32_t *)v1 + 219);
  *((uint32_t *)v1 + 217) = 0;
  if ( v57 == 0 )
  {
    v58 = *((gameswf::Self **)v1 + 216);
    *((uint32_t *)v1 + 218) = 0;
    if ( v58 != nullptr )
      gameswf::free_internal(v58);
    *((uint32_t *)v1 + 216) = 0;
  }
  v59 = *((glitch::video::CVertexStreams::Self **)v1 + 215);
  if ( v59 != nullptr && __sync_fetch_and_add((volatile int32_t *)v59, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v59);
    gll_operator_delete_arr((int)(uintptr_t)(v59));
  }
  v60 = *((volatile int32_t **)v1 + 214);
  if ( v60 != nullptr && __sync_fetch_and_add(v60 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v60, 8);
    G4_VCALL<void>(v60, 4);
  }
  v61 = *((volatile int32_t **)v1 + 213);
  if ( v61 != nullptr && __sync_fetch_and_add(v61 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v61, 8);
    G4_VCALL<void>(v61, 4);
  }
  v62 = (gameswf::render_handler_glitch::Self *)((char *)v1 + 844);
  v63 = (char *)v1 + 848;
  v64 = (gameswf::render_handler_glitch::Self *)((char *)v1 + 852);
  do
  {
    v65 = *(volatile int32_t **)&v63[((char *)v64 - (char *)(gameswf::render_handler_glitch::Self *)((char *)v1 + 852))];
    if ( v65 != nullptr && __sync_fetch_and_add(v65 + 1, 0xFFFFFFFF) == 1 )
    {
      v83 = v62;
      v81 = v63;
      G4_VCALL<void>(v65, 8);
      G4_VCALL<void>(v65, 4);
      v62 = v83;
      v63 = v81;
    }
    v64 = (gameswf::render_handler_glitch::Self *)((char *)v64 - 4);
  }
  while ( v62 != v64 );
  v66 = v62;
  v67 = (char *)v62 - 4;
  do
  {
    v68 = *(volatile int32_t **)&v67[((char *)v66 - (char *)v62)];
    if ( v68 != nullptr && __sync_fetch_and_add(v68 + 1, 0xFFFFFFFF) == 1 )
    {
      v84 = v62;
      v82 = v67;
      G4_VCALL<void>(v68, 8);
      G4_VCALL<void>(v68, 4);
      v62 = v84;
      v67 = v82;
    }
    v66 = (gameswf::render_handler_glitch::Self *)((char *)v66 - 4);
  }
  while ( (gameswf::render_handler_glitch::Self *)((char *)v1 + 836) != v66 );
  v69 = *((uint32_t **)v1 + 90);
  if ( v69 != nullptr )
  {
    v70 = (volatile int32_t *)((uint32_t *)((char *)v69 + *(uint32_t *)(*v69 - 12)));
    if ( __sync_fetch_and_add(v70 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v70, 8);
      G4_VCALL<void>(v70, 4);
    }
  }
}

// [2] x86 VA 0x10caad0
intptr_t render_handler_glitch::createBitmapInfo(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::render_handler_glitch::createBitmapInfo(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(a1)))));
}

// [3] x86 VA 0x10ca710
G4Sret64 render_handler_glitch::createBitmapInfoParams(const void * a1) {
    G4Sret64 ret{};
    gameswf::render_handler_glitch::createBitmapInfoParams(
        reinterpret_cast<gameswf::Self **>(&ret),
        reinterpret_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(this),
        reinterpret_cast<int *>(const_cast<void *>(a1)));
    return ret;
}

// [4] x86 VA 0x10cc190
intptr_t render_handler_glitch::beginDisplay(uint32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, float a6, float a7, float a8, float a9) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_10cc190(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(a1), a2, a3, a4, a5, a6, a7, a8, a9)));
}

// [5] x86 VA 0x10c7ec0
intptr_t render_handler_glitch::endDisplay() {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::endDisplay(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this)));
}

// [6] x86 VA 0x10ccb40
void render_handler_glitch::beginEffect() {
    ::gameswf::render_handler_glitch::beginEffect(reinterpret_cast<glitch::video::IVideoDriver::Self **>(this));
}

// [7] x86 VA 0x10cd3b0
intptr_t render_handler_glitch::endEffect(const void * a1, const void * a2) {
    return static_cast<intptr_t>(g4r_10cd3b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [8] x86 VA 0x10d11f0
void render_handler_glitch::setTargetImpl(void * a1) {
    g4r_10d11f0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1));
}

// [9] render_handler_glitch::clearFrameBuffer() -> defined directly in legacy gameswf_*.cpp
// [10] x86 VA 0x10c7b10
void render_handler_glitch::readFrameBuffer(int32_t a1, int32_t a2, int32_t a3, int32_t a4, void * a5) {
    ::gameswf::render_handler_glitch::readFrameBuffer();
}

// [11] x86 VA 0x10c7b20
intptr_t render_handler_glitch::setRenderMode(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::setRenderMode(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1)));
}

// [12] x86 VA 0x10c82c0
intptr_t render_handler_glitch::setBufferCapacity(int32_t a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::setBufferCapacity(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), static_cast<int>(a2)));
}

// [13] x86 VA 0x10caa60
intptr_t render_handler_glitch::setContext(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::render_handler_glitch::setContext(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this), reinterpret_cast<gameswf::PlayerContext::Self *>(a1))));
}

// [15] x86 VA 0x10cd2b0
intptr_t render_handler_glitch::setBlendModeImpl(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::setBlendModeImpl(reinterpret_cast<uint32_t *>(this), static_cast<int>(a1)));
}

// [16] x86 VA 0x10c7b40
intptr_t render_handler_glitch::setMatrixImpl(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::render_handler_glitch::setMatrixImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this), reinterpret_cast<const gameswf::Matrix::Self *>(a1))));
}

// [17] x86 VA 0x10c7b80
intptr_t render_handler_glitch::setCxFormImpl(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::render_handler_glitch::setCxFormImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this), reinterpret_cast<const gameswf::CxForm::Self *>(a1))));
}

// [18] x86 VA 0x10c8120
intptr_t render_handler_glitch::fillStyleColorImpl(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::fillStyleColorImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this), static_cast<int>(a1), reinterpret_cast<const gameswf::Color::Self *>(a2)));
}

// [19] x86 VA 0x10c7cf0
intptr_t render_handler_glitch::fillStyleBitmapImpl(int32_t a1, void * a2, const void * a3, int32_t a4) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::fillStyleBitmapImpl(reinterpret_cast<uint32_t *>(this), static_cast<int>(a1), static_cast<int>(reinterpret_cast<uintptr_t>(a2)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a3))), static_cast<int>(a4)));
}

// [20] x86 VA 0x10c7c60
intptr_t render_handler_glitch::lineStyleColorImpl(uint32_t a1) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::lineStyleColorImpl(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<unsigned int>(a1)));
}

// [21] x86 VA 0x10c7bd0
intptr_t render_handler_glitch::lineStyleWidthImpl(float a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::render_handler_glitch::lineStyleWidthImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this), a1)));
}

// [22] x86 VA 0x10ceb80
intptr_t render_handler_glitch::drawImpl(const void * a1) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::drawImpl(reinterpret_cast<gameswf::RenderHandler::Self *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(a1))));
}

// [23] x86 VA 0x10caff0
intptr_t render_handler_glitch::v_draw(void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::draw(reinterpret_cast<gameswf::BufferedRenderer::Self *>(this), reinterpret_cast<uint32_t *>(a1), static_cast<int>(reinterpret_cast<uintptr_t>(a2))));
}

// [27] x86 VA 0x10cba90
intptr_t render_handler_glitch::drawBitmap(const void * a1, void * a2, const void * a3, const void * a4, uint32_t a5) {
    return static_cast<intptr_t>(g4r_10cba90(reinterpret_cast<uint32_t *>(this), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<uint32_t *>(a2), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(a3))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a4))), static_cast<int32_t>(a5)));
}

// [28] x86 VA 0x10cdd40
intptr_t render_handler_glitch::drawVideoBitmap(const void * a1, void * a2, void * a3, void * a4, const void * a5, const void * a6, uint32_t a7) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_10cdd40(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a2)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a3)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a4)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a5)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a6)), static_cast<int32_t>(a7))));
}

// [29] x86 VA 0x10d0dd0
intptr_t render_handler_glitch::drawAlphaMask(const void * a1, void * a2, const void * a3, const void * a4, const void * a5, const void * a6) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::drawAlphaMask(reinterpret_cast<gameswf::RenderHandler::Self *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(a1)), static_cast<int>(reinterpret_cast<uintptr_t>(a2)), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(a3))), reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(a4))), reinterpret_cast<gameswf::Matrix::Self *>(const_cast<void *>(static_cast<const void *>(a5))), reinterpret_cast<gameswf::Matrix::Self *>(const_cast<void *>(static_cast<const void *>(a6)))));
}

// [30] x86 VA 0x10cc000
intptr_t render_handler_glitch::beginSubmitMaskImpl() {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::beginSubmitMaskImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this)));
}

// [31] x86 VA 0x10cbed0
intptr_t render_handler_glitch::endSubmitMaskImpl() {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::endSubmitMaskImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this)));
}

// [32] x86 VA 0x10cd350
intptr_t render_handler_glitch::disableMaskImpl() {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::disableMaskImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this)));
}

// [33] x86 VA 0x10cac40
void render_handler_glitch::flushImpl() {
    ::gameswf::render_handler_glitch::flushImpl(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this));
}

// [36] x86 VA 0x10c7bf0
intptr_t render_handler_glitch::isVisible(const void * a1) {
    return static_cast<intptr_t>(::gameswf::render_handler_glitch::isVisible(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this), reinterpret_cast<const gameswf::Rect::Self *>(a1)));
}

// [37] render_handler_glitch::open() -> defined directly in legacy gameswf_*.cpp
// [38] x86 VA 0x10cb920
void render_handler_glitch::reset() {
    ::gameswf::render_handler_glitch::reset(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this));
}

// [40] render_handler_glitch::getOrientation() -> defined directly in legacy gameswf_*.cpp
// [41] x86 VA 0x10c7c30
void render_handler_glitch::beginDisplayCallback() {
    ::gameswf::render_handler_glitch::beginDisplayCallback(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this));
}

// [42] x86 VA 0x10c7e20
void render_handler_glitch::endDisplayCallback() {
    ::gameswf::render_handler_glitch::endDisplayCallback(reinterpret_cast<gameswf::render_handler_glitch::Self *>(this));
}

// ============================================================================
// gameswf::Character (sizeof=212, dsize=212, _ZTV=380 B)
// ============================================================================
Character::~Character() {
gameswf::Character::Self * self = reinterpret_cast<gameswf::Character::Self *>(this);

  gameswf::RefCounted::Self **v1;
  int v2;
  int v3;
  void *v4;
  gameswf::Self *v5;
  int v6;
  gameswf::Self *v7;
  gameswf::Character::Self *v8;
  gameswf::Self *v9;
  gameswf::Character::Self *v11;
  gameswf::Character::Self *v12;
  gameswf::Self *v13;

  v1 = *((gameswf::RefCounted::Self ***)self + 19);
  v13 = (gameswf::Self *)v1;
  if ( v1 != nullptr )
  {
    if ( v1[36] != nullptr )
      gameswf::RefCounted::dropRef(v1[36]);
    if ( *((uint8_t *)v13 + 76) == 0xFF && (*((uint8_t *)v13 + 95) & 1) != 0 )
      gameswf::free_internal(*((gameswf::Self **)v13 + 22));
    v2 = *((uint32_t *)v13 + 16);
    if ( v2 < 0 )
    {
      v3 = 96 * v2;
      do
      {
        v4 = (void *)(*((uint32_t *)v13 + 15) + v3);
        if ( v4 != nullptr )
          memset(v4, 0, 0x60u);
        v3 += 96;
        ++v2;
      }
      while ( v2 != 0 );
    }
    v5 = v13;
    v6 = *((uint32_t *)v13 + 18);
    *((uint32_t *)v13 + 16) = 0;
    if ( v6 == 0 )
    {
      v7 = *((gameswf::Self **)v13 + 15);
      *((uint32_t *)v13 + 17) = 0;
      if ( v7 != nullptr )
        gameswf::free_internal(v7);
      v5 = v13;
      *((uint32_t *)v13 + 15) = 0;
    }
    gameswf::free_internal(v5);
  }
  v8 = self;
  if ( *((uint32_t *)self + 40) != 0 )
  {
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 40));
    v8 = self;
  }
  v9 = *((gameswf::Self **)v8 + 13);
  if ( v9 != nullptr && (*(uint16_t *)v9)-- == 1 )
    gameswf::free_internal(v9);
}

// [2] x86 VA 0x1081a30
intptr_t Character::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::Character::is(reinterpret_cast<gameswf::Character::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x107f890
intptr_t Character::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(g4r_107f890(reinterpret_cast<uint32_t *>(this), a1, reinterpret_cast<char * *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x107f290
intptr_t Character::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(g4r_107f290(reinterpret_cast<uint32_t *>(this), a1, reinterpret_cast<uint32_t *>(a2)));
}

// [17] x86 VA 0x107baa0
intptr_t Character::enumerate(void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::enumerate(reinterpret_cast<gameswf::Character::Self *>(this), reinterpret_cast<gameswf::ASEnvironment::Self *>(a1)));
}

// [18] x86 VA 0x107bb80
intptr_t Character::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::Character::clearRefs(reinterpret_cast<gameswf::Character::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x107bb30
intptr_t Character::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Character::thisAlive(reinterpret_cast<gameswf::Character::Self *>(this))));
}

// [24] x86 VA 0x1081d30
intptr_t Character::v_advance(float a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Character::advance(reinterpret_cast<gameswf::Character::Self *>(this))));
}

// [26] x86 VA 0x107d3e0
intptr_t Character::v_dispatchEvent(void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::dispatchEvent(reinterpret_cast<gameswf::Character::Self *>(this), reinterpret_cast<gameswf::ASEvent::Self *>(a1)));
}

// [27] x86 VA 0x1081a50
intptr_t Character::getTopmostMouseEntity(float a1, float a2) {
    return static_cast<intptr_t>(::gameswf::Character::getTopmostMouseEntity());
}

// [28] x86 VA 0x1081a60
intptr_t Character::getTopmostMouseEntity(G4PointRaw a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::Character::getTopmostMouseEntity(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(g4_float_to_i32(a1.x)), static_cast<int>(g4_float_to_i32(a1.y))));
}

// [29] x86 VA 0x1081a90
intptr_t Character::v_hitTest(float a1, float a2, bool a3) {
    return static_cast<intptr_t>(::gameswf::Character::hitTest());
}

// [30] x86 VA 0x1082420
intptr_t Character::getMouseState(void * a1, void * a2, void * a3) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Character::getMouseState(reinterpret_cast<gameswf::Self **>(this), reinterpret_cast<int *>(a1), reinterpret_cast<int *>(a2), reinterpret_cast<int *>(a3))));
}

// [31] Character::onGotFocus() -> defined directly in legacy gameswf_*.cpp
// [32] Character::onLostFocus() -> defined directly in legacy gameswf_*.cpp
// [33] Character::isFocusNeedsPress() -> defined directly in legacy gameswf_*.cpp
// [34] Character::getTrackAsMenu() -> defined directly in legacy gameswf_*.cpp
// [35] Character::getPixelScale() -> defined directly in legacy gameswf_*.cpp
// [36] x86 VA 0x1081af0
intptr_t Character::getCharacter(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::Character::getCharacter());
}

// [37] x86 VA 0x10823d0
intptr_t Character::getMovieDefinition() {
    return static_cast<intptr_t>(::gameswf::Character::getMovieDefinition(reinterpret_cast<gameswf::Self **>(this)));
}

// [38] x86 VA 0x1082380
intptr_t Character::findExportedResource(const void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::findExportedResource(reinterpret_cast<gameswf::Self **>(this), reinterpret_cast<const gameswf::String::Self *>(a1)));
}

// [39] x86 VA 0x1081b00
intptr_t Character::setPlayState(int32_t a1) {
    ::gameswf::Character::setPlayState();
    return 0;
}

// [40] Character::getPlayState() -> defined directly in legacy gameswf_*.cpp
// [41] x86 VA 0x1081b20
intptr_t Character::gotoLabeledFrame(const void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::gotoLabeledFrame());
}

// [42] x86 VA 0x1081b30
intptr_t Character::findPreviousReplaceOrAddTag(int32_t a1, int32_t a2, int32_t a3) {
    return static_cast<intptr_t>(::gameswf::Character::findPreviousReplaceOrAddTag());
}

// [43] Character::clearDisplayObjects() -> defined directly in legacy gameswf_*.cpp
// [44] x86 VA 0x1081b50
intptr_t Character::removeDisplayObject(void * a1) {
    ::gameswf::Character::removeDisplayObject();
    return 0;
}

// [45] x86 VA 0x1081b60
intptr_t Character::replaceMe(void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::replaceMe());
}

// [46] x86 VA 0x1081b70
intptr_t Character::v_replaceMe(void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::replaceMe_ea1081b70());
}

// [47] x86 VA 0x1081b80
intptr_t Character::addDisplayObject(uint16_t a1, const void * a2, const void * a3, const void * a4, int32_t a5, bool a6, const void * a7, const void * a8, const void * a9, float a10, uint16_t a11, bool a12) {
    return static_cast<intptr_t>(::gameswf::Character::addDisplayObject());
}

// [48] x86 VA 0x1081b90
intptr_t Character::v_moveDisplayObject(int32_t a1, const void * a2, const void * a3, const void * a4, float a5, uint16_t a6) {
    ::gameswf::Character::moveDisplayObject();
    return 0;
}

// [49] x86 VA 0x1081ba0
intptr_t Character::replaceDisplayObject(uint16_t a1, const void * a2, int32_t a3, const void * a4, const void * a5, const void * a6, float a7, uint16_t a8) {
    ::gameswf::Character::replaceDisplayObject();
    return 0;
}

// [50] x86 VA 0x1081bb0
intptr_t Character::replaceDisplayObject(void * a1, const void * a2, int32_t a3, const void * a4, const void * a5, const void * a6, float a7, uint16_t a8) {
    ::gameswf::Character::replaceDisplayObject_ea1081bb0();
    return 0;
}

// [51] x86 VA 0x1081bc0
intptr_t Character::v_removeDisplayObject(int32_t a1, int32_t a2) {
    ::gameswf::Character::removeDisplayObject_ea1081bc0();
    return 0;
}

// [52] x86 VA 0x1081bd0
intptr_t Character::executeFrameTags(int32_t a1, bool a2) {
    ::gameswf::Character::executeFrameTags();
    return 0;
}

// [53] x86 VA 0x1081be0
void Character::addActionBuffer(void * a1) {
    ::gameswf::Character::addActionBuffer();
}

// [54] x86 VA 0x1081bf0
intptr_t Character::v_doActions(const void * a1) {
    ::gameswf::Character::doActions();
    return 0;
}

// [55] x86 VA 0x1081c00
intptr_t Character::cloneDisplayObject(const void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::Character::cloneDisplayObject());
}

// [56] x86 VA 0x1081c10
intptr_t Character::removeDisplayObject(const void * a1) {
    ::gameswf::Character::removeDisplayObject_ea1081c10();
    return 0;
}

// [57] x86 VA 0x1082520
intptr_t Character::getDragState(void * a1) {
    return static_cast<intptr_t>(::gameswf::Character::getDragState(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(a1))));
}

// [58] x86 VA 0x1081c20
intptr_t Character::setDragState(const void * a1) {
    ::gameswf::Character::setDragState();
    return 0;
}

// [59] Character::stopDrag() -> defined directly in legacy gameswf_*.cpp
// [60] x86 VA 0x1081c40
void Character::callFrameActions(const void * a1) {
    ::gameswf::Character::callFrameActions();
}

// [61] x86 VA 0x1081c50
intptr_t Character::setBackgroundColor(const void * a1) {
    ::gameswf::Character::setBackgroundColor();
    return 0;
}

// [62] x86 VA 0x1081c60
void Character::setBackgroundAlpha(float a1) {
    ::gameswf::Character::setBackgroundAlpha();
}

// [63] Character::getBackgroundAlpha() -> defined directly in legacy gameswf_*.cpp
// [64] x86 VA 0x1081c80
void Character::setDisplayViewport(int32_t a1, int32_t a2, int32_t a3, int32_t a4) {
    ::gameswf::Character::setDisplayViewport();
}

// [65] x86 VA 0x1081c90
void Character::setDisplayBounds(int32_t a1, int32_t a2, int32_t a3, int32_t a4) {
    ::gameswf::Character::setDisplayBounds();
}

// [66] Character::getUserdata() -> defined directly in legacy gameswf_*.cpp
// [67] x86 VA 0x1081cb0
void Character::setUserdata(void * a1) {
    ::gameswf::Character::setUserdata();
}

// [68] x86 VA 0x1081cc0
intptr_t Character::attachDisplayCallback(const void * a1, void * a2, void * a3) {
    ::gameswf::Character::attachDisplayCallback();
    return 0;
}

// [69] x86 VA 0x107e2e0
intptr_t Character::updateWorldMatrix() {
    return static_cast<intptr_t>(::gameswf::Character::updateWorldMatrix(reinterpret_cast<gameswf::Character::Self *>(this)));
}

// [70] x86 VA 0x107e220
intptr_t Character::updateWorldCxForm() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Character::updateWorldCxForm(reinterpret_cast<gameswf::Character::Self *>(this))));
}

// [71] Character::display() -> defined directly in legacy gameswf_*.cpp
// [72] x86 VA 0x107c8d0
double Character::getHeight() {
    return static_cast<double>(g4r_107c8d0(reinterpret_cast<uint32_t *>(this)));
}

// [73] x86 VA 0x107c940
double Character::getWidth() {
    return static_cast<double>(g4r_107c940(reinterpret_cast<uint32_t *>(this)));
}

// [74] x86 VA 0x107bad0
intptr_t Character::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Character::getBoundInternal(reinterpret_cast<gameswf::Matrix::Self **>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [75] x86 VA 0x107c540
intptr_t Character::v_getBoundingBox(const void * a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Character::getBoundingBox(reinterpret_cast<gameswf::Character::Self *>(this), reinterpret_cast<const float *>(a1), reinterpret_cast<float *>(a2))));
}

// [76] Character::getCharacterDef() -> defined directly in legacy gameswf_*.cpp
// [77] x86 VA 0x10824c0
intptr_t Character::getRootMovie() {
    return static_cast<intptr_t>(::gameswf::Character::getRootMovie(reinterpret_cast<gameswf::Self **>(this)));
}

// [78] Character::getCurrentFrame() -> defined directly in legacy gameswf_*.cpp
// [79] Character::getFrameCount() -> defined directly in legacy gameswf_*.cpp
// [80] Character::getLoadingFrame() -> defined directly in legacy gameswf_*.cpp
// [81] Character::hasLooped() -> defined directly in legacy gameswf_*.cpp
// [82] x86 VA 0x1081d40
intptr_t Character::gotoFrame(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::Character::gotoFrame());
}

// [83] Character::getAcceptAnimMoves() -> defined directly in legacy gameswf_*.cpp
// [84] x86 VA 0x1081e10
intptr_t Character::setDisplayCallback(void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::Character::setDisplayCallback(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(a1)), static_cast<int>(reinterpret_cast<uintptr_t>(a2))));
}

// [85] Character::hasKeypressEvent() -> defined directly in legacy gameswf_*.cpp
// [86] Character::canHandleMouseEvent() -> defined directly in legacy gameswf_*.cpp
// [87] x86 VA 0x107bbf0
intptr_t Character::notifyStageChanged(bool a1) {
    return static_cast<intptr_t>(::gameswf::Character::notifyStageChanged(reinterpret_cast<gameswf::Character::Self *>(this), a1));
}

// [88] Character::getMovieVersion() -> defined directly in legacy gameswf_*.cpp
// [89] Character::getMovieWidth() -> defined directly in legacy gameswf_*.cpp
// [90] Character::getMovieHeight() -> defined directly in legacy gameswf_*.cpp
// [91] Character::getMovieFPS() -> defined directly in legacy gameswf_*.cpp
// [92] Character::isEnabled() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::ASBitmap (sizeof=264, dsize=264, _ZTV=384 B)
// ============================================================================
ASBitmap::~ASBitmap() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 53) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 53));
}

// [2] x86 VA 0x11620a0
intptr_t ASBitmap::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASBitmap::is(reinterpret_cast<gameswf::ASBitmap::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x1150190
intptr_t ASBitmap::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASBitmap::setStandardMember(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1), reinterpret_cast<char **>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x114ed70
intptr_t ASBitmap::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASBitmap::getStandardMember(reinterpret_cast<gameswf::ASObject::Self **>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [18] x86 VA 0x1150250
intptr_t ASBitmap::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASBitmap::clearRefs(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x114df80
intptr_t ASBitmap::thisAlive() {
    return static_cast<intptr_t>(::gameswf::ASBitmap::thisAlive(reinterpret_cast<gameswf::ASBitmap::Self *>(this)));
}

// [27] x86 VA 0x1150380
intptr_t ASBitmap::getTopmostMouseEntity(float a1, float a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASBitmap::getTopmostMouseEntity(reinterpret_cast<gameswf::ASBitmap::Self *>(this), a1, a2)));
}

// [71] x86 VA 0x1152620
void ASBitmap::display() {
    ::gameswf::ASBitmap::display(reinterpret_cast<gameswf::ASBitmap::Self *>(this));
}

// [74] x86 VA 0x114edd0
intptr_t ASBitmap::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASBitmap::getBoundInternal(reinterpret_cast<gameswf::ASBitmap::Self **>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [76] ASBitmap::getCharacterDef() -> defined directly in legacy gameswf_*.cpp
// [93] x86 VA 0x11620d0
intptr_t ASBitmap::hitTest(float a1, float a2) {
    return static_cast<intptr_t>(::gameswf::ASBitmap::hitTest(reinterpret_cast<gameswf::ASBitmap::Self *>(this), a1, a2));
}

// ============================================================================
// gameswf::GenericCharacter (sizeof=232, dsize=232, _ZTV=380 B)
// ============================================================================
GenericCharacter::~GenericCharacter() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 53) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 53));
}

// [2] x86 VA 0x10a4090
intptr_t GenericCharacter::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::GenericCharacter::is(reinterpret_cast<gameswf::GenericCharacter::Self *>(this), static_cast<int>(a1)));
}

// [27] x86 VA 0x10a4480
intptr_t GenericCharacter::getTopmostMouseEntity(float a1, float a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::GenericCharacter::getTopmostMouseEntity(reinterpret_cast<gameswf::GenericCharacter::Self *>(this), a1, a2)));
}

// [29] x86 VA 0x10a40c0
intptr_t GenericCharacter::v_hitTest(float a1, float a2, bool a3) {
    return static_cast<intptr_t>(::gameswf::GenericCharacter::hitTest(reinterpret_cast<gameswf::GenericCharacter::Self *>(this), a1, a2));
}

// [71] x86 VA 0x10a4ca0
void GenericCharacter::display() {
    ::gameswf::GenericCharacter::display(reinterpret_cast<gameswf::GenericCharacter::Self *>(this));
}

// [76] x86 VA 0x10a40b0
int GenericCharacter::getCharacterDef() {
    return ::gameswf::GenericCharacter::getCharacterDef(reinterpret_cast<gameswf::GenericCharacter::Self *>(this));
}

// ============================================================================
// gameswf::VideoStreamInstance (sizeof=224, dsize=224, _ZTV=380 B)
// ============================================================================
VideoStreamInstance::~VideoStreamInstance() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  if ( *(self + 55) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 55));
  if ( *(self + 54) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 54));
}

// [2] x86 VA 0x1112030
intptr_t VideoStreamInstance::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::VideoStreamInstance::is(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this), static_cast<int>(a1)));
}

// [11] x86 VA 0x11119f0
intptr_t VideoStreamInstance::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::VideoStreamInstance::getMemberByName(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this), reinterpret_cast<gameswf::String::Self **>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [18] x86 VA 0x1111680
intptr_t VideoStreamInstance::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::VideoStreamInstance::clearRefs(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x11116f0
intptr_t VideoStreamInstance::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::VideoStreamInstance::thisAlive(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this))));
}

// [24] x86 VA 0x1111920
intptr_t VideoStreamInstance::v_advance(float a1) {
    return static_cast<intptr_t>(::gameswf::VideoStreamInstance::advance(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this)));
}

// [71] x86 VA 0x11117c0
void VideoStreamInstance::display() {
    ::gameswf::VideoStreamInstance::display(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this));
}

// [74] x86 VA 0x1111740
intptr_t VideoStreamInstance::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::VideoStreamInstance::getBoundInternal(reinterpret_cast<gameswf::Matrix::Self **>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [76] x86 VA 0x1112050
int VideoStreamInstance::getCharacterDef() {
    return ::gameswf::VideoStreamInstance::getCharacterDef(reinterpret_cast<gameswf::VideoStreamInstance::Self *>(this));
}

// ============================================================================
// gameswf::button_character_instance (sizeof=244, dsize=244, _ZTV=384 B)
// ============================================================================
button_character_instance::~button_character_instance() {
gameswf::button_character_instance::Self * self = reinterpret_cast<gameswf::button_character_instance::Self *>(this);

  uint32_t *v1;
  int v2;
  int i;
  int v4;
  gameswf::Self *v5;
  int v6;
  uint32_t *v7;

  v1 = (uint32_t *)((char *)self + 216);
  v2 = *((uint32_t *)self + 55);

  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v6 = 4 * v2;
      do
      {
        v7 = (uint32_t *)(*v1 + v6);
        if ( v7 != nullptr )
          *v7 = 0;
        v6 += 4;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v2; ++i )
    {
      if ( *(uint32_t *)(*v1 + 4 * i) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*v1 + 4 * i));
    }
  }
  v4 = *((uint32_t *)self + 57);
  *((uint32_t *)self + 55) = 0;
  if ( v4 == 0 )
  {
    v5 = *((gameswf::Self **)self + 54);
    *((uint32_t *)self + 56) = 0;
    if ( v5 != nullptr )
      gameswf::free_internal(v5);
    *((uint32_t *)self + 54) = 0;
  }
  if ( *((uint32_t *)self + 53) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 53));
}

// [16] x86 VA 0x1184ad0
intptr_t button_character_instance::v_onEvent(const void * a1) {
    return static_cast<intptr_t>(::gameswf::button_character_instance::onEvent(0, reinterpret_cast<gameswf::RefCounted::Self **>(this), reinterpret_cast<const gameswf::EventId::Self *>(a1)));
}

// [24] x86 VA 0x1184740
intptr_t button_character_instance::v_advance(float a1) {
    return static_cast<intptr_t>(g4r_1184740(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(g4_float_to_i32(a1))));
}

// [27] x86 VA 0x1184460
intptr_t button_character_instance::getTopmostMouseEntity(float a1, float a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::button_character_instance::getTopmostMouseEntity(reinterpret_cast<gameswf::button_character_instance::Self *>(this), a1, a2)));
}

// [29] x86 VA 0x1184100
intptr_t button_character_instance::v_hitTest(float a1, float a2, bool a3) {
    return static_cast<intptr_t>(::gameswf::button_character_instance::hitTest(reinterpret_cast<gameswf::button_character_instance::Self *>(this), a1, a2));
}

// [30] x86 VA 0x1184a40
intptr_t button_character_instance::getMouseState(void * a1, void * a2, void * a3) {
    return static_cast<intptr_t>(::gameswf::button_character_instance::getMouseState(reinterpret_cast<gameswf::button_character_instance::Self *>(this), reinterpret_cast<int *>(a1), reinterpret_cast<int *>(a2), reinterpret_cast<int *>(a3)));
}

// [52] x86 VA 0x1184150
intptr_t button_character_instance::executeFrameTags(int32_t a1, bool a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::button_character_instance::executeFrameTags(reinterpret_cast<gameswf::button_character_instance::Self *>(this), static_cast<int>(a1), a2)));
}

// [71] x86 VA 0x1184380
void button_character_instance::display() {
    ::gameswf::button_character_instance::display(reinterpret_cast<gameswf::button_character_instance::Self *>(this));
}

// [74] x86 VA 0x11841f0
intptr_t button_character_instance::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_11841f0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1))));
}

// [76] x86 VA 0x1184140
int button_character_instance::getCharacterDef() {
    return ::gameswf::button_character_instance::getCharacterDef(reinterpret_cast<gameswf::button_character_instance::Self *>(this));
}

// [77] x86 VA 0x1185060
intptr_t button_character_instance::getRootMovie() {
    return static_cast<intptr_t>(g4r_1185060(reinterpret_cast<uint32_t *>(this)));
}

// [85] x86 VA 0x11840b0
int button_character_instance::hasKeypressEvent() {
    return ::gameswf::button_character_instance::hasKeypressEvent(reinterpret_cast<gameswf::button_character_instance::Self *>(this));
}

// [86] button_character_instance::canHandleMouseEvent() -> defined directly in legacy gameswf_*.cpp
// [93] x86 VA 0x11850e0
void button_character_instance::v_getRoot() {
    ::gameswf::button_character_instance::getRoot(reinterpret_cast<gameswf::button_character_instance::Self *>(this));
}

// ============================================================================
// gameswf::ASDisplayObjectContainer (sizeof=252, dsize=251, _ZTV=380 B)
// ============================================================================
ASDisplayObjectContainer::~ASDisplayObjectContainer() {
gameswf::ASDisplayObjectContainer::Self * self = reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this);

  gameswf::Self *v1;
  int v2;
  int v3;
  int i;
  uint32_t *v5;
  int v6;
  int j;
  int v8;
  gameswf::Self *v9;
  int v10;
  uint32_t *v11;

  v1 = *((gameswf::Self **)self + 57);

  if ( v1 != nullptr )
  {
    v2 = *((uint32_t *)v1 + 1);
    if ( v2 >= 0 )
    {
      v3 = 8;
      for ( i = 0; i <= v2; ++i )
      {
        v5 = (uint32_t *)((char *)v1 + v3);
        if ( *(uint32_t *)((char *)v1 + v3) != -2 )
        {
          *v5 = -2;
          v5[1] = 0;
          v1 = *((gameswf::Self **)self + 57);
        }
        v3 += 16;
      }
    }
    gameswf::free_internal(v1);
    *((uint32_t *)self + 57) = 0;
  }
  v6 = *((uint32_t *)self + 54);
  if ( v6 <= 0 )
  {
    if ( v6 < 0 )
    {
      v10 = 4 * v6;
      do
      {
        v11 = (uint32_t *)(*((uint32_t *)self + 53) + v10);
        if ( v11 != nullptr )
          *v11 = 0;
        v10 += 4;
        ++v6;
      }
      while ( v6 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v6; ++j )
    {
      if ( *(uint32_t *)(*((uint32_t *)self + 53) + 4 * j) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*((uint32_t *)self + 53) + 4 * j));
    }
  }
  v8 = *((uint32_t *)self + 56);
  *((uint32_t *)self + 54) = 0;
  if ( v8 == 0 )
  {
    v9 = *((gameswf::Self **)self + 53);
    *((uint32_t *)self + 55) = 0;
    if ( v9 != nullptr )
      gameswf::free_internal(v9);
    *((uint32_t *)self + 53) = 0;
  }
}

// [2] x86 VA 0x1161f70
intptr_t ASDisplayObjectContainer::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::is(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x1154110
intptr_t ASDisplayObjectContainer::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::setStandardMember(reinterpret_cast<gameswf::Character::Self *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x11548a0
intptr_t ASDisplayObjectContainer::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::getStandardMember(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [18] x86 VA 0x114de50
intptr_t ASDisplayObjectContainer::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::clearRefs(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x114dec0
intptr_t ASDisplayObjectContainer::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASDisplayObjectContainer::thisAlive(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this))));
}

// [24] x86 VA 0x114e480
intptr_t ASDisplayObjectContainer::v_advance(float a1) {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::advance(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), a1));
}

// [28] x86 VA 0x115f0b0
intptr_t ASDisplayObjectContainer::getTopmostMouseEntity(G4PointRaw a1, const void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASDisplayObjectContainer::getTopmostMouseEntity(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), a1.x, a1.y, reinterpret_cast<float *>(const_cast<void *>(static_cast<const void *>(a2))))));
}

// [29] x86 VA 0x1152360
intptr_t ASDisplayObjectContainer::v_hitTest(float a1, float a2, bool a3) {
    return static_cast<intptr_t>(g4r_1152360(reinterpret_cast<uint32_t *>(this), a1, a2, static_cast<int32_t>(a3)));
}

// [69] x86 VA 0x114d830
intptr_t ASDisplayObjectContainer::updateWorldMatrix() {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::updateWorldMatrix(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this)));
}

// [70] x86 VA 0x114d890
intptr_t ASDisplayObjectContainer::updateWorldCxForm() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASDisplayObjectContainer::updateWorldCxForm(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this))));
}

// [71] x86 VA 0x1160fa0
void ASDisplayObjectContainer::display() {
    ::gameswf::ASDisplayObjectContainer::display(reinterpret_cast<gameswf::Self **>(this));
}

// [74] x86 VA 0x114ea40
intptr_t ASDisplayObjectContainer::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_114ea40(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1))));
}

// [75] x86 VA 0x11534e0
intptr_t ASDisplayObjectContainer::v_getBoundingBox(const void * a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASDisplayObjectContainer::getBoundingBox(reinterpret_cast<const gameswf::Matrix::Self **>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1))), static_cast<int>(reinterpret_cast<uintptr_t>(a2)))));
}

// [87] x86 VA 0x114e9c0
intptr_t ASDisplayObjectContainer::notifyStageChanged(bool a1) {
    return static_cast<intptr_t>(::gameswf::ASDisplayObjectContainer::notifyStageChanged(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), a1));
}

// ============================================================================
// gameswf::SpriteInstance (sizeof=304, dsize=304, _ZTV=380 B)
// ============================================================================
SpriteInstance::~SpriteInstance() {
gameswf::SpriteInstance::Self * self = reinterpret_cast<gameswf::SpriteInstance::Self *>(this);

  gameswf::Self *v1;
  gameswf::Self *v2;
  int v3;
  int i;
  uint32_t *v5;
  gameswf::RefCounted::Self *v6;
  gameswf::Self *v7;
  gameswf::Self *v9;
  gameswf::Self *v10;
  int v11;

  v1 = *((gameswf::Self **)self + 73);

  if ( v1 != nullptr )
  {
    v2 = *(gameswf::Self **)v1;
    if ( *(uint32_t *)v1 != 0 )
    {
      v3 = *((uint32_t *)v2 + 1);
      if ( v3 >= 0 )
      {
        for ( i = 0; i <= v3; ++i )
        {
          v5 = (uint32_t *)((char *)v2 + 16 * i + 8);
          if ( *v5 != -2 )
          {
            v6 = *((gameswf::RefCounted::Self **)v2 + 4 * i + 5);
            if ( v6 != nullptr )
            {
              v11 = v3;
              v9 = v1;
              gameswf::RefCounted::dropRef(v6);
              v1 = v9;
              v3 = v11;
            }
            *v5 = -2;
            v5[1] = 0;
            v2 = *(gameswf::Self **)v1;
          }
        }
      }
      v10 = v1;
      gameswf::free_internal(v2);
      v1 = v10;
      *(uint32_t *)v10 = 0;
    }
    gameswf::free_internal(v1);
  }
  if ( *((uint32_t *)self + 75) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 75));
  if ( *((uint32_t *)self + 74) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 74));
  if ( *((uint32_t *)self + 72) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 72));
  if ( *((uint32_t *)self + 71) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 71));
  if ( *((uint32_t *)self + 70) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 70));
  if ( *((uint32_t *)self + 69) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 69));
  v7 = *((gameswf::Self **)self + 64);
  if ( v7 != nullptr && (*(uint16_t *)v7)-- == 1 )
    gameswf::free_internal(v7);
  if ( *((uint32_t *)self + 63) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 63));
}

// [2] x86 VA 0x10e98f0
intptr_t SpriteInstance::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::is(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), static_cast<int>(a1)));
}

// [6] SpriteInstance::typeof() -> defined directly in legacy gameswf_*.cpp
// [7] x86 VA 0x10e2640
void SpriteInstance::construct() {
    ::gameswf::SpriteInstance::construct(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [8] x86 VA 0x10e85e0
intptr_t SpriteInstance::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::setStandardMember(reinterpret_cast<gameswf::RefCounted::Self *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::RefCounted::Self **>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x10e7820
intptr_t SpriteInstance::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(g4r_10e7820(reinterpret_cast<uint32_t *>(this), a1, reinterpret_cast<uint32_t *>(a2)));
}

// [11] x86 VA 0x10e2360
intptr_t SpriteInstance::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::getMemberByName(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [16] x86 VA 0x10e7aa0
intptr_t SpriteInstance::v_onEvent(const void * a1) {
    return static_cast<intptr_t>(g4r_10e7aa0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// [17] x86 VA 0x10e29d0
intptr_t SpriteInstance::enumerate(void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::enumerate(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<gameswf::ASEnvironment::Self *>(a1)));
}

// [18] x86 VA 0x10e2860
intptr_t SpriteInstance::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::clearRefs(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1))));
}

// [19] x86 VA 0x10e26c0
intptr_t SpriteInstance::thisAlive() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::thisAlive(reinterpret_cast<gameswf::SpriteInstance::Self *>(this))));
}

// [21] x86 VA 0x10e2020
intptr_t SpriteInstance::v_dump(void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::dump(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<gameswf::String::Self *>(a1)));
}

// [23] SpriteInstance::getEnvironment() -> defined directly in legacy gameswf_*.cpp
// [24] x86 VA 0x10e5700
intptr_t SpriteInstance::v_advance(float a1) {
    ::gameswf::SpriteInstance::advance(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), static_cast<int>(g4_float_to_i32(a1)));
    return 0;
}

// [25] x86 VA 0x10e4770
intptr_t SpriteInstance::v_notifySetMember(const void * a1, const void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::notifySetMember(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1))));
}

// [30] x86 VA 0x10e99f0
intptr_t SpriteInstance::getMouseState(void * a1, void * a2, void * a3) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::getMouseState(reinterpret_cast<gameswf::Player::Self **>(this), reinterpret_cast<int *>(a1), reinterpret_cast<int *>(a2), reinterpret_cast<int *>(a3))));
}

// [35] x86 VA 0x10e9a40
double SpriteInstance::getPixelScale() {
    return static_cast<double>(::gameswf::SpriteInstance::getPixelScale(reinterpret_cast<gameswf::Player::Self **>(this)));
}

// [36] x86 VA 0x10e9980
intptr_t SpriteInstance::getCharacter(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::getCharacter());
}

// [37] x86 VA 0x10e9930
intptr_t SpriteInstance::getMovieDefinition() {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::getMovieDefinition(reinterpret_cast<gameswf::SpriteInstance::Self *>(this)));
}

// [38] x86 VA 0x10e37e0
intptr_t SpriteInstance::findExportedResource(const void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::findExportedResource(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1)));
}

// [39] x86 VA 0x10e45e0
intptr_t SpriteInstance::setPlayState(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::setPlayState(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<char>(a1))));
}

// [40] x86 VA 0x10e1e70
int SpriteInstance::getPlayState() {
    return ::gameswf::SpriteInstance::getPlayState(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [41] x86 VA 0x10e1f20
intptr_t SpriteInstance::gotoLabeledFrame(const void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::gotoLabeledFrame(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1)));
}

// [42] x86 VA 0x10e1e80
intptr_t SpriteInstance::findPreviousReplaceOrAddTag(int32_t a1, int32_t a2, int32_t a3) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::findPreviousReplaceOrAddTag(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), static_cast<int>(a1), static_cast<int>(a2), static_cast<int>(a3)));
}

// [43] x86 VA 0x10e2220
void SpriteInstance::clearDisplayObjects() {
    ::gameswf::SpriteInstance::clearDisplayObjects(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [44] x86 VA 0x10e2140
intptr_t SpriteInstance::removeDisplayObject(void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::removeDisplayObject(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<gameswf::Character::Self *>(a1)));
}

// [45] x86 VA 0x10e3610
intptr_t SpriteInstance::replaceMe(void * a1) {
    return static_cast<intptr_t>(g4r_10e3610(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1)));
}

// [46] x86 VA 0x10e6060
intptr_t SpriteInstance::v_replaceMe(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::replaceMe(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<gameswf::MovieDefinition::Self *>(a1))));
}

// [47] x86 VA 0x10e6640
intptr_t SpriteInstance::addDisplayObject(uint16_t a1, const void * a2, const void * a3, const void * a4, int32_t a5, bool a6, const void * a7, const void * a8, const void * a9, float a10, uint16_t a11, bool a12) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_10e6640(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(a1), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a2)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a3)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a4))), a5, static_cast<int32_t>(a6), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a7))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a8))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a9))), a10, static_cast<int32_t>(a11), static_cast<int32_t>(a12))));
}

// [48] x86 VA 0x10e2290
intptr_t SpriteInstance::v_moveDisplayObject(int32_t a1, const void * a2, const void * a3, const void * a4, float a5, uint16_t a6) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::moveDisplayObject(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<char *>(static_cast<uintptr_t>(a1)), reinterpret_cast<const gameswf::CxForm::Self *>(a2), reinterpret_cast<const gameswf::Matrix::Self *>(a3), reinterpret_cast<const gameswf::Effect::Self *>(a4), a5));
}

// [49] x86 VA 0x10e6450
intptr_t SpriteInstance::replaceDisplayObject(uint16_t a1, const void * a2, int32_t a3, const void * a4, const void * a5, const void * a6, float a7, uint16_t a8) {
    return static_cast<intptr_t>(g4r_10e6450(reinterpret_cast<uint32_t *>(this), a1, reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a2))), static_cast<uint32_t>(a3), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a4))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a5))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a6))), a7, a8));
}

// [50] x86 VA 0x10e34c0
intptr_t SpriteInstance::replaceDisplayObject(void * a1, const void * a2, int32_t a3, const void * a4, const void * a5, const void * a6, float a7, uint16_t a8) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::replaceDisplayObject(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<gameswf::Character::Self **>(a1), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(a2))), static_cast<unsigned int>(a3), reinterpret_cast<const gameswf::CxForm::Self *>(a4), reinterpret_cast<const gameswf::Matrix::Self *>(a5), reinterpret_cast<const gameswf::Effect::Self *>(a6), a7, a8));
}

// [51] x86 VA 0x10e2250
intptr_t SpriteInstance::v_removeDisplayObject(int32_t a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::removeDisplayObject(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), static_cast<int>(a1), static_cast<int>(a2)));
}

// [52] x86 VA 0x10e6bb0
intptr_t SpriteInstance::executeFrameTags(int32_t a1, bool a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::executeFrameTags(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), static_cast<int>(a1), a2)));
}

// [53] x86 VA 0x10e1f80
void SpriteInstance::addActionBuffer(void * a1) {
    ::gameswf::SpriteInstance::addActionBuffer();
}

// [54] x86 VA 0x10e2300
intptr_t SpriteInstance::v_doActions(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_10e2300(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1))))));
}

// [55] x86 VA 0x10e7e90
intptr_t SpriteInstance::cloneDisplayObject(const void * a1, int32_t a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::cloneDisplayObject(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1), static_cast<int>(a2))));
}

// [56] x86 VA 0x10e2190
intptr_t SpriteInstance::removeDisplayObject(const void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::removeDisplayObject(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1)));
}

// [57] x86 VA 0x10e1fb0
intptr_t SpriteInstance::getDragState(void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::getDragState(reinterpret_cast<gameswf::Player::Self **>(this), reinterpret_cast<uint32_t *>(a1)));
}

// [58] x86 VA 0x10e46a0
intptr_t SpriteInstance::setDragState(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::setDragState(reinterpret_cast<gameswf::Player::Self **>(this), reinterpret_cast<int *>(const_cast<void *>(static_cast<const void *>(a1))))));
}

// [59] x86 VA 0x10e21f0
void SpriteInstance::stopDrag() {
    ::gameswf::SpriteInstance::stopDrag(reinterpret_cast<gameswf::Player::Self **>(this));
}

// [60] x86 VA 0x10e1f90
void SpriteInstance::callFrameActions(const void * a1) {
    ::gameswf::SpriteInstance::callFrameActions();
}

// [61] x86 VA 0x10e99b0
intptr_t SpriteInstance::setBackgroundColor(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteInstance::setBackgroundColor(reinterpret_cast<gameswf::Player::Self **>(this), reinterpret_cast<const gameswf::Color::Self *>(a1))));
}

// [63] x86 VA 0x10e9a70
double SpriteInstance::getBackgroundAlpha() {
    return static_cast<double>(::gameswf::SpriteInstance::getBackgroundAlpha(reinterpret_cast<gameswf::Player::Self **>(this)));
}

// [68] x86 VA 0x10e2cc0
intptr_t SpriteInstance::attachDisplayCallback(const void * a1, void * a2, void * a3) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(g4r_10e2cc0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a2)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a3)))));
}

// [71] x86 VA 0x10e38b0
void SpriteInstance::display() {
    ::gameswf::SpriteInstance::display(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [76] x86 VA 0x10e9920
int SpriteInstance::getCharacterDef() {
    return ::gameswf::SpriteInstance::getCharacterDef(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [77] x86 VA 0x10e9aa0
intptr_t SpriteInstance::getRootMovie() {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::getRootMovie(reinterpret_cast<gameswf::SpriteInstance::Self *>(this)));
}

// [78] x86 VA 0x10e9940
int SpriteInstance::getCurrentFrame() {
    return ::gameswf::SpriteInstance::getCurrentFrame(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [79] x86 VA 0x10e9950
int SpriteInstance::getFrameCount() {
    return ::gameswf::SpriteInstance::getFrameCount(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [80] x86 VA 0x10e9970
int SpriteInstance::getLoadingFrame() {
    return ::gameswf::SpriteInstance::getLoadingFrame(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [82] x86 VA 0x10e51f0
intptr_t SpriteInstance::gotoFrame(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteInstance::gotoFrame(reinterpret_cast<gameswf::SpriteInstance::Self *>(this), static_cast<int>(a1)));
}

// [85] x86 VA 0x10e2ba0
int SpriteInstance::hasKeypressEvent() {
    return ::gameswf::SpriteInstance::hasKeypressEvent(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [86] x86 VA 0x10e2400
int SpriteInstance::canHandleMouseEvent() {
    return ::gameswf::SpriteInstance::canHandleMouseEvent(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// [92] x86 VA 0x10e3740
int SpriteInstance::isEnabled() {
    return ::gameswf::SpriteInstance::isEnabled(reinterpret_cast<gameswf::SpriteInstance::Self *>(this));
}

// ============================================================================
// gameswf::ASStage (sizeof=304, dsize=304, _ZTV=380 B)
// ============================================================================
ASStage::~ASStage() = default;

// [2] x86 VA 0x1162100
intptr_t ASStage::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASStage::is(reinterpret_cast<gameswf::ASStage::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x1157c80
intptr_t ASStage::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASStage::setStandardMember(reinterpret_cast<gameswf::Player::Self **>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x11514a0
intptr_t ASStage::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASStage::getStandardMember(reinterpret_cast<gameswf::Player::Self **>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// ============================================================================
// gameswf::EditTextCharacter (sizeof=636, dsize=636, _ZTV=380 B)
// ============================================================================
EditTextCharacter::~EditTextCharacter() {
gameswf::EditTextCharacter::Self * self = reinterpret_cast<gameswf::EditTextCharacter::Self *>(this);

  gameswf::Self *v1;
  gameswf::Self *v3;
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  uint8_t *v8;
  int v9;
  gameswf::Self *v10;
  int v11;
  gameswf::Self *v12;
  int v13;
  gameswf::Self *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  gameswf::Self *v19;
  int v20;
  int v21;
  uint16_t *v22;
  int v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  uint32_t *v27;
  int v28;
  gameswf::Self *v29;
  gameswf::Self *v30;
  gameswf::Self *v31;
  gameswf::Self *v32;
  int v33;

  v1 = *((gameswf::Self **)self + 157);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  if ( *((uint32_t *)self + 156) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 156));
  if ( *((uint32_t *)self + 148) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 148));
  gameswf::ASValue::dropRefs((gameswf::EditTextCharacter::Self *)((char *)self + 544));
  sub_59CE50((int)(uintptr_t)(self) + 488);
  sub_59CE50((int)(uintptr_t)(self) + 468);
  sub_777050((int)(uintptr_t)(self) + 416, 0);
  if ( *((uint32_t *)self + 107) == 0 )
  {
    v3 = *((gameswf::Self **)self + 104);
    *((uint32_t *)self + 106) = 0;
    if ( v3 != nullptr )
      gameswf::free_internal(v3);
    *((uint32_t *)self + 104) = 0;
  }
  v4 = *((uint32_t *)self + 103);
  *((uint32_t *)self + 101) = 0;
  if ( v4 == 0 )
  {
    v5 = *((gameswf::Self **)self + 100);
    *((uint32_t *)self + 102) = 0;
    if ( v5 != nullptr )
      gameswf::free_internal(v5);
    *((uint32_t *)self + 100) = 0;
  }
  v6 = *((uint32_t *)self + 97);
  v33 = v6;
  if ( v6 < 0 )
  {
    v7 = 24 * v6;
    do
    {
      v8 = (uint8_t *)(*((uint32_t *)self + 96) + v7);
      if ( v8 != nullptr )
      {
        memset(v8, 0, 0x18u);
        v8[8] = -1;
        v8[9] = -1;
        v8[10] = -1;
        v8[11] = -1;
      }
      v7 += 24;
      ++v33;
    }
    while ( v33 != 0 );
  }
  v9 = *((uint32_t *)self + 99);
  *((uint32_t *)self + 97) = 0;
  if ( v9 == 0 )
  {
    v10 = *((gameswf::Self **)self + 96);
    *((uint32_t *)self + 98) = 0;
    if ( v10 != nullptr )
      gameswf::free_internal(v10);
    *((uint32_t *)self + 96) = 0;
  }
  v11 = *((uint32_t *)self + 95);
  *((uint32_t *)self + 93) = 0;
  if ( v11 == 0 )
  {
    v12 = *((gameswf::Self **)self + 92);
    *((uint32_t *)self + 94) = 0;
    if ( v12 != nullptr )
      gameswf::free_internal(v12);
    *((uint32_t *)self + 92) = 0;
  }
  v13 = *((uint32_t *)self + 91);
  *((uint32_t *)self + 89) = 0;
  if ( v13 == 0 )
  {
    v14 = *((gameswf::Self **)self + 88);
    *((uint32_t *)self + 90) = 0;
    if ( v14 != nullptr )
      gameswf::free_internal(v14);
    *((uint32_t *)self + 88) = 0;
  }
  v15 = *((uint32_t *)self + 85);
  if ( v15 < 0 )
  {
    v16 = 32 * v15;
    do
    {
      v17 = *((uint32_t *)self + 84) + v16;
      if ( v17 != 0 )
      {
        *(uint32_t *)v17 = 0;
        *(uint8_t *)(v17 + 8) = -1;
        *(uint8_t *)(v17 + 9) = -1;
        *(uint8_t *)(v17 + 10) = -1;
        *(uint8_t *)(v17 + 11) = -1;
        *(uint8_t *)(v17 + 12) = -1;
        *(uint8_t *)(v17 + 13) = -1;
        *(uint8_t *)(v17 + 14) = -1;
        *(uint8_t *)(v17 + 15) = -1;
      }
      v16 += 32;
      ++v15;
    }
    while ( v15 != 0 );
  }
  v18 = *((uint32_t *)self + 87);
  *((uint32_t *)self + 85) = 0;
  if ( v18 == 0 )
  {
    v19 = *((gameswf::Self **)self + 84);
    *((uint32_t *)self + 86) = 0;
    if ( v19 != nullptr )
      gameswf::free_internal(v19);
    *((uint32_t *)self + 84) = 0;
  }
  v20 = *((uint32_t *)self + 81);
  if ( v20 < 0 )
  {
    v21 = 4 * v20;
    do
    {
      v22 = (uint16_t *)(*((uint32_t *)self + 80) + v21);
      if ( v22 != nullptr )
      {
        *v22 = 0;
        v22[1] = 0;
      }
      v21 += 4;
      ++v20;
    }
    while ( v20 != 0 );
  }
  v23 = *((uint32_t *)self + 83);
  *((uint32_t *)self + 81) = 0;
  if ( v23 == 0 )
  {
    v24 = *((gameswf::Self **)self + 80);
    *((uint32_t *)self + 82) = 0;
    if ( v24 != nullptr )
      gameswf::free_internal(v24);
    *((uint32_t *)self + 80) = 0;
  }
  v25 = *((uint32_t *)self + 77);
  if ( v25 < 0 )
  {
    v26 = 20 * v25;
    do
    {
      v27 = (uint32_t *)(*((uint32_t *)self + 76) + v26);
      if ( v27 != nullptr )
      {
        *v27 = 0;
        v27[1] = 0;
        v27[2] = 0;
        v27[3] = 0;
        v27[4] = 0;
      }
      v26 += 20;
      ++v25;
    }
    while ( v25 != 0 );
  }
  v28 = *((uint32_t *)self + 79);
  *((uint32_t *)self + 77) = 0;
  if ( v28 == 0 )
  {
    v29 = *((gameswf::Self **)self + 76);
    *((uint32_t *)self + 78) = 0;
    if ( v29 != nullptr )
      gameswf::free_internal(v29);
    *((uint32_t *)self + 76) = 0;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::EditTextCharacter::Self *)((char *)self + 288), 0);
  if ( *((uint32_t *)self + 75) == 0 )
  {
    v30 = *((gameswf::Self **)self + 72);
    *((uint32_t *)self + 74) = 0;
    if ( v30 != nullptr )
      gameswf::free_internal(v30);
    *((uint32_t *)self + 72) = 0;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::EditTextCharacter::Self *)((char *)self + 272), 0);
  if ( *((uint32_t *)self + 71) == 0 )
  {
    v31 = *((gameswf::Self **)self + 68);
    *((uint32_t *)self + 70) = 0;
    if ( v31 != nullptr )
      gameswf::free_internal(v31);
    *((uint32_t *)self + 68) = 0;
  }
  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::EditTextCharacter::Self *)((char *)self + 256), 0);
  if ( *((uint32_t *)self + 67) == 0 )
  {
    v32 = *((gameswf::Self **)self + 64);
    *((uint32_t *)self + 66) = 0;
    if ( v32 != nullptr )
      gameswf::free_internal(v32);
    *((uint32_t *)self + 64) = 0;
  }
  if ( *((uint32_t *)self + 63) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 63));
}

// [2] x86 VA 0x11078a0
intptr_t EditTextCharacter::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::is(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x1104630
const char * EditTextCharacter::toString() {
    return reinterpret_cast<const char *>(::gameswf::EditTextCharacter::toString(0.0L, reinterpret_cast<gameswf::EditTextCharacter::Self *>(this)));
}

// [8] x86 VA 0x1105670
intptr_t EditTextCharacter::setStandardMember(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::setStandardMember(reinterpret_cast<gameswf::Character::Self *>(this), static_cast<int>(a1), reinterpret_cast<char **>(const_cast<void *>(static_cast<const void *>(a2)))));
}

// [9] x86 VA 0x10f94c0
intptr_t EditTextCharacter::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::getStandardMember(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [11] x86 VA 0x10f93e0
intptr_t EditTextCharacter::v_getMemberByName(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::getMemberByName(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [24] x86 VA 0x10f91f0
intptr_t EditTextCharacter::v_advance(float a1) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::advance(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this), a1));
}

// [27] x86 VA 0x10f9750
intptr_t EditTextCharacter::getTopmostMouseEntity(float a1, float a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::EditTextCharacter::getTopmostMouseEntity(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this), a1, a2)));
}

// [28] x86 VA 0x10f9230
intptr_t EditTextCharacter::getTopmostMouseEntity(G4PointRaw a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::getTopmostMouseEntity(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), a1.x, a1.y, static_cast<int>(reinterpret_cast<uintptr_t>(a2))));
}

// [29] x86 VA 0x10f9160
intptr_t EditTextCharacter::v_hitTest(float a1, float a2, bool a3) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::hitTest(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this), a1, a2));
}

// [31] x86 VA 0x1106210
void EditTextCharacter::onGotFocus() {
    ::gameswf::EditTextCharacter::onGotFocus(0.0L, reinterpret_cast<gameswf::EditTextCharacter::Self *>(this));
}

// [32] x86 VA 0x1106190
void EditTextCharacter::onLostFocus() {
    ::gameswf::EditTextCharacter::onLostFocus(0.0L, reinterpret_cast<gameswf::EditTextCharacter::Self *>(this));
}

// [33] x86 VA 0x11078e0
int EditTextCharacter::isFocusNeedsPress() {
    return ::gameswf::EditTextCharacter::isFocusNeedsPress(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this));
}

// [69] x86 VA 0x11079c0
intptr_t EditTextCharacter::updateWorldMatrix() {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::updateWorldMatrix(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this)));
}

// [70] x86 VA 0x1107980
intptr_t EditTextCharacter::updateWorldCxForm() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::EditTextCharacter::updateWorldCxForm(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this))));
}

// [71] x86 VA 0x10ff500
void EditTextCharacter::display() {
    g4r_10ff500(reinterpret_cast<uint32_t *>(this));
}

// [74] x86 VA 0x1107930
intptr_t EditTextCharacter::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::EditTextCharacter::getBoundInternal(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [75] x86 VA 0x10f9190
intptr_t EditTextCharacter::v_getBoundingBox(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacter::getBoundingBox(reinterpret_cast<gameswf::ASDisplayObjectContainer::Self *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(a1)), static_cast<int>(reinterpret_cast<uintptr_t>(a2))));
}

// [76] x86 VA 0x11078d0
int EditTextCharacter::getCharacterDef() {
    return ::gameswf::EditTextCharacter::getCharacterDef(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this));
}

// [86] x86 VA 0x10f9140
int EditTextCharacter::canHandleMouseEvent() {
    return ::gameswf::EditTextCharacter::canHandleMouseEvent(reinterpret_cast<gameswf::EditTextCharacter::Self *>(this));
}

// ============================================================================
// gameswf::ASLoader (sizeof=288, dsize=288, _ZTV=380 B)
// ============================================================================
ASLoader::~ASLoader() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  gameswf::Self *v1;
  gameswf::RefCounted::Self **v3;
  gameswf::Self *v4;
  int v5;
  int v6;
  int i;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int j;
  int v12;
  gameswf::Self *v13;
  int v14;
  uint32_t *v15;

  if ( *(self + 71) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 71));
  v1 = (gameswf::Self *)(*(self + 69));
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  if ( *(self + 68) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 68));
  sub_59CE50((int)(uintptr_t)(self + 63));
}

// [2] x86 VA 0x1162000
intptr_t ASLoader::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASLoader::is(reinterpret_cast<gameswf::ASLoader::Self *>(this), static_cast<int>(a1)));
}

// [9] x86 VA 0x1152550
intptr_t ASLoader::getStandardMember(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::ASLoader::getStandardMember(reinterpret_cast<gameswf::Self **>(this), static_cast<int>(a1), reinterpret_cast<gameswf::ASValue::Self *>(a2)));
}

// [18] x86 VA 0x114ee20
intptr_t ASLoader::clearRefs(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASLoader::clearRefs(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1))));
}

// [19] x86 VA 0x114df30
intptr_t ASLoader::thisAlive() {
    return static_cast<intptr_t>(::gameswf::ASLoader::thisAlive(reinterpret_cast<gameswf::ASLoader::Self *>(this)));
}

// [37] x86 VA 0x1162040
intptr_t ASLoader::getMovieDefinition() {
    return static_cast<intptr_t>(::gameswf::ASLoader::getMovieDefinition(reinterpret_cast<gameswf::ASLoader::Self *>(this)));
}

// [76] x86 VA 0x1162030
int ASLoader::getCharacterDef() {
    return ::gameswf::ASLoader::getCharacterDef(reinterpret_cast<gameswf::ASLoader::Self *>(this));
}

// ============================================================================
// gameswf::ASModel3D (sizeof=332, dsize=332, _ZTV=388 B)
// ============================================================================
ASModel3D::~ASModel3D() {
volatile int32_t ** self = reinterpret_cast<volatile int32_t **>(this);

  int v1;
  uint32_t *v2;
  int i;
  uint32_t *v4;
  volatile int32_t *v5;
  int v6;
  gameswf::Self *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int j;
  gameswf::RefCounted::Self *v14;
  int v15;
  gameswf::Self *v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  int k;
  gameswf::Self *v21;
  bool v22;
  int v23;
  gameswf::Self *v24;
  gameswf::Self *v25;
  gameswf::Self *v26;
  int v27;
  int v28;
  int m;
  uint32_t *v30;
  int v31;
  uint32_t *v32;
  int n;
  gameswf::RefCounted::Self *v34;
  int v35;
  gameswf::Self *v36;
  int v37;
  uint32_t *v38;
  int v39;
  uint32_t *v40;
  int v41;
  uint32_t *v42;
  int v43;
  uint32_t *v44;
  uint32_t *v45;
  uint32_t *v46;
  uint32_t *v47;
  uint32_t *v48;
  int v49;

  gameswf::ASModel3D::unloadModel((gameswf::ASModel3D::Self *)self);
  v1 = (int)(uintptr_t)(*(self + 80));
  v2 = (uint32_t *)(self + 79);
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v43 = 4 * v1;
      do
      {
        v44 = (uint32_t *)(*v2 + v43);
        if ( v44 != nullptr )
          *v44 = 0;
        v43 += 4;
        ++v1;
      }
      while ( v1 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v1; ++i )
    {
      v4 = *(uint32_t **)(*v2 + 4 * i);
      if ( v4 != nullptr )
      {
        v5 = (volatile int32_t *)((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 16)));
        if ( __sync_fetch_and_add(v5 + 1, 0xFFFFFFFF) == 1 )
        {
          v49 = i;
          v45 = v2;
          G4_VCALL<void>(v5, 8);
          G4_VCALL<void>(v5, 4);
          v2 = v45;
          i = v49;
        }
      }
    }
  }
  v6 = (int)(uintptr_t)(*(self + 82));
  *(self + 80) = nullptr;
  if ( v6 == 0 )
  {
    v7 = (gameswf::Self *)*(self + 79);
    *(self + 81) = nullptr;
    if ( v7 != nullptr )
      gameswf::free_internal(v7);
    *(self + 79) = nullptr;
  }
  v8 = (uint32_t *)(*(self + 78));
  if ( v8 != nullptr )
    sub_5459C0((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 16)));
  v9 = (uint32_t *)(*(self + 77));
  if ( v9 != nullptr )
    sub_5459C0((uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 16)));
  v10 = (uint32_t *)(*(self + 76));
  if ( v10 != nullptr )
    sub_5459C0((uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 12)));
  v11 = (int)(uintptr_t)(*(self + 73));
  v12 = (uint32_t *)(self + 72);
  if ( v11 <= 0 )
  {
    if ( v11 < 0 )
    {
      v41 = 4 * v11;
      do
      {
        v42 = (uint32_t *)(*v12 + v41);
        if ( v42 != nullptr )
          *v42 = 0;
        v41 += 4;
        ++v11;
      }
      while ( v11 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v11; ++j )
    {
      v14 = *(gameswf::RefCounted::Self **)(*v12 + 4 * j);
      if ( v14 != nullptr )
      {
        v46 = v12;
        gameswf::RefCounted::dropRef(v14);
        v12 = v46;
      }
    }
  }
  v15 = (int)(uintptr_t)(*(self + 75));
  *(self + 73) = nullptr;
  if ( v15 == 0 )
  {
    v16 = (gameswf::Self *)*(self + 72);
    *(self + 74) = nullptr;
    if ( v16 != nullptr )
      gameswf::free_internal(v16);
    *(self + 72) = nullptr;
  }
  if ( *(self + 71) != nullptr )
    sub_5459C0(*(self + 71));
  v17 = (uint32_t *)(*(self + 70));
  if ( v17 != nullptr )
    sub_5459C0((uint32_t *)((char *)v17 + *(uint32_t *)(*v17 - 16)));
  v18 = (int)(uintptr_t)(*(self + 66));
  v19 = (uint32_t *)(self + 65);
  if ( v18 <= 0 )
  {
    if ( v18 < 0 )
    {
      v39 = 8 * v18;
      do
      {
        v40 = (uint32_t *)(*v19 + v39);
        if ( v40 != nullptr )
        {
          *v40 = 0;
          v40[1] = 0;
        }
        v39 += 8;
        ++v18;
      }
      while ( v18 != 0 );
    }
  }
  else
  {
    for ( k = 0; k != v18; ++k )
    {
      v21 = *(gameswf::Self **)(*v19 + 8 * k);
      if ( v21 != nullptr )
      {
        v22 = (*(uint16_t *)v21)-- == 1;
        if ( v22 )
        {
          v47 = v19;
          gameswf::free_internal(v21);
          v19 = v47;
        }
      }
    }
  }
  v23 = (int)(uintptr_t)(*(self + 68));
  *(self + 66) = nullptr;
  if ( v23 == 0 )
  {
    v24 = (gameswf::Self *)*(self + 65);
    *(self + 67) = nullptr;
    if ( v24 != nullptr )
      gameswf::free_internal(v24);
    *(self + 65) = nullptr;
  }
  v25 = (gameswf::Self *)*(self + 63);
  if ( v25 != nullptr )
  {
    v22 = (*(uint16_t *)v25)-- == 1;
    if ( v22 )
      gameswf::free_internal(v25);
  }
}

// [2] x86 VA 0x1162150
intptr_t ASModel3D::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASModel3D::is(reinterpret_cast<gameswf::ASModel3D::Self *>(this), static_cast<int>(a1)));
}

// [12] x86 VA 0x115c800
intptr_t ASModel3D::setMemberByName(const void * a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::ASModel3D::setMemberByName(reinterpret_cast<gameswf::ASModel3D::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<const gameswf::ASValue::Self *>(a2)));
}

// [24] x86 VA 0x114fff0
intptr_t ASModel3D::v_advance(float a1) {
    return static_cast<intptr_t>(::gameswf::ASModel3D::advance(reinterpret_cast<gameswf::ASModel3D::Self *>(this), a1));
}

// [71] x86 VA 0x1161ba0
void ASModel3D::display() {
    ::gameswf::ASModel3D::display(reinterpret_cast<gameswf::ASModel3D::Self *>(this));
}

// [93] x86 VA 0x115c8e0
void ASModel3D::v_loadModel(const void * a1, void * a2) {
    g4r_115c8e0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<uint32_t *>(a2));
}

// [94] x86 VA 0x115b340
void ASModel3D::unloadModel() {
    ::gameswf::ASModel3D::unloadModel(reinterpret_cast<gameswf::ASModel3D::Self *>(this));
}

// ============================================================================
// gameswf::ASModel3D::Animator (sizeof=56, dsize=56, _ZTV=16 B)
// ============================================================================
ASModel3D::Animator::~Animator() {
gameswf::ASModel3D::Animator::Self * self = reinterpret_cast<gameswf::ASModel3D::Animator::Self *>(this);

  gameswf::ASModel3D::Animator::Self *v1;
  char *v2;
  gameswf::ASModel3D::Animator::Self *v3;
  uint32_t *v4;
  volatile int32_t *v5;
  gameswf::Self *v6;
  char *v8;
  gameswf::ASModel3D::Animator::Self *v9;

  v1 = (gameswf::ASModel3D::Animator::Self *)((char *)self + 32);

  v2 = (char *)self + 28;
  v3 = (gameswf::ASModel3D::Animator::Self *)((char *)self + 32);
  do
  {
    v4 = *(uint32_t **)&v2[((char *)v1 - (char *)v3)];
    if ( v4 != nullptr )
    {
      v5 = (volatile int32_t *)((uint32_t *)((char *)v4 + *(uint32_t *)(*v4 - 12)));
      if ( __sync_fetch_and_add(v5 + 1, 0xFFFFFFFF) == 1 )
      {
        v8 = v2;
        v9 = v3;
        G4_VCALL<void>(v5, 8);
        G4_VCALL<void>(v5, 4);
        v2 = v8;
        v3 = v9;
      }
    }
    v1 = (gameswf::ASModel3D::Animator::Self *)((char *)v1 - 4);
  }
  while ( (gameswf::ASModel3D::Animator::Self *)((char *)self + 24) != v1 );
  v6 = *((gameswf::Self **)self + 3);
  if ( v6 != nullptr && (*(uint16_t *)v6)-- == 1 )
    gameswf::free_internal(v6);
}

// ============================================================================
// gameswf::ASParticleSystem (sizeof=332, dsize=332, _ZTV=392 B)
// ============================================================================
ASParticleSystem::~ASParticleSystem() = default;

// [2] x86 VA 0x11621a0
intptr_t ASParticleSystem::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::ASParticleSystem::is(reinterpret_cast<gameswf::ASParticleSystem::Self *>(this), static_cast<int>(a1)));
}

// [94] ASParticleSystem::unloadModel() -> defined directly in legacy gameswf_*.cpp
// [95] x86 VA 0x115d160
void ASParticleSystem::loadModel(const void * a1) {
    ::gameswf::ASParticleSystem::loadModel(reinterpret_cast<gameswf::ASParticleSystem::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1));
}

// ============================================================================
// gameswf::RenderFX (sizeof=340, dsize=340, _ZTV=40 B)
// ============================================================================
RenderFX::~RenderFX() {
gameswf::RenderFX::Destroy(reinterpret_cast<gameswf::RenderFX::Self *>(this));
}

// [2] x86 VA 0x111a160
void RenderFX::load(const void * a1, void * a2) {
    ::gameswf::RenderFX::load(reinterpret_cast<gameswf::RenderFX::Self *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(a1))), reinterpret_cast<gameswf::PlayerContext::Self *>(a2));
}

// [3] x86 VA 0x1119ba0
intptr_t RenderFX::unload() {
    ::gameswf::RenderFX::unload(reinterpret_cast<gameswf::RefCounted::Self **>(this));
    return 0;
}

// [4] x86 VA 0x1117940
intptr_t RenderFX::update(int32_t a1, bool a2) {
    return static_cast<intptr_t>(::gameswf::RenderFX::update(reinterpret_cast<gameswf::Root::Self **>(this), static_cast<int>(a1), a2));
}

// [5] x86 VA 0x1119410
intptr_t RenderFX::updateCursor(void * a1, int32_t a2) {
    return static_cast<intptr_t>(g4r_1119410(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1), reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a2))));
}

// [6] x86 VA 0x1115430
intptr_t RenderFX::notifyClassInitialized(void * a1) {
    return static_cast<intptr_t>(::gameswf::RenderFX::notifyClassInitialized(reinterpret_cast<gameswf::RenderFX::Self *>(this), reinterpret_cast<gameswf::ASClass::Self *>(a1)));
}

// [7] x86 VA 0x1115b80
intptr_t RenderFX::forceFlashInputBehavior(bool a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::RenderFX::forceFlashInputBehavior(reinterpret_cast<gameswf::RenderFX::Self *>(this), a1)));
}

// ============================================================================
// gameswf::RenderFX::EventListener (sizeof=4, dsize=4, _ZTV=32 B)
// ============================================================================
RenderFX::EventListener::~EventListener() = default;

// [2] x86 VA 0x7e4450
void RenderFX::EventListener::onEventSlot2() {
    // Unmapped x86 VA 0x7e4450 (pure nop in x86)
}

// [3] x86 VA 0x7e4460
void RenderFX::EventListener::onEventSlot3() {
    // Unmapped x86 VA 0x7e4460 (pure nop in x86)
}

// [4] x86 VA 0x7e4470
int RenderFX::EventListener::onEventSlot4() {
    return ::sub_7E4470();
}

// [5] x86 VA 0x7e4480
void RenderFX::EventListener::v_onClassInitialized(void * a1) {
    // Unmapped x86 VA 0x7e4480 (pure nop in x86)
}

// ============================================================================
// gameswf::RenderFX::GlfEventReceiver (sizeof=12, dsize=12, _ZTV=20 B)
// ============================================================================
RenderFX::GlfEventReceiver::~GlfEventReceiver() = default;

// [2] x86 VA 0x111b850
intptr_t RenderFX::GlfEventReceiver::OnEvent(const void * a1) {
    return static_cast<intptr_t>(::gameswf::RenderFX::GlfEventReceiver::OnEvent(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<int16_t *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// ============================================================================
// gameswf::FlashFX (sizeof=372, dsize=372, _ZTV=120 B)
// ============================================================================
FlashFX::~FlashFX() {
unsigned char _g4sf[16] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  int32_t v1;
  int32_t i;
  uint32_t v3;
  uint32_t * v4;
  uint32_t v5;
  int32_t v6;
  uint32_t * v7;
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = self_p[90];
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v6 = 4 * v1;
      do
      {
        v7 = (uint32_t *)(self_p[89] + v6);
        if ( v7 != nullptr )
          *v7 = 0;
        v6 += 4;
        ++v1;
      }
      while ( v1 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v1; ++i )
    {
      if ( *(uint32_t *)(self_p[89] + 4 * i) != 0 )
        gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>(*(void **)(self_p[89] + 4 * i)));
    }
  }
  v3 = self_p[92];
  self_p[90] = 0;
  if ( v3 == 0 )
  {
    v4 = (unsigned int *)self_p[89];
    v5 = self_p[91];
    self_p[91] = 0;
    if ( v4 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v4));
    self_p[89] = 0;
  }
}

// [3] x86 VA 0x1112440
intptr_t FlashFX::unload() {
    return static_cast<intptr_t>(::gameswf::FlashFX::unload(reinterpret_cast<gameswf::FlashFX::Self *>(this)));
}

// [5] x86 VA 0x1112300
intptr_t FlashFX::updateCursor(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::FlashFX::updateCursor(reinterpret_cast<gameswf::FlashFX::Self *>(this), reinterpret_cast<Cursor *>(a1), static_cast<int>(a2)));
}

// [8] x86 VA 0x7e4570
int FlashFX::flashFxSlot8() {
    return ::sub_7E4570();
}

// [9] x86 VA 0x7e4580
int FlashFX::flashFxSlot9() {
    return ::sub_7E4580();
}

// [10] x86 VA 0x7e4590
int FlashFX::flashFxSlot10() {
    return ::sub_7E4590();
}

// [11] x86 VA 0x7e45a0
int FlashFX::flashFxSlot11() {
    return ::sub_7E45A0();
}

// [12] x86 VA 0x7e45b0
int FlashFX::flashFxSlot12() {
    return ::sub_7E45B0();
}

// [13] x86 VA 0x1114ac0
intptr_t FlashFX::getCursorState(int32_t a1) {
    return static_cast<intptr_t>(g4r_1114ac0(reinterpret_cast<uint32_t *>(this), a1));
}

// [14] x86 VA 0x7e45c0
int FlashFX::flashFxSlot14() {
    return ::sub_7E45C0();
}

// [15] x86 VA 0x7e45d0
int FlashFX::flashFxSlot15() {
    return ::sub_7E45D0();
}

// [16] x86 VA 0x7e45f0
void FlashFX::onEventSlot2() {
    // Unmapped x86 VA 0x7e45f0 (pure nop in x86)
}

// [17] x86 VA 0x7e4610
void FlashFX::onEventSlot3() {
    // Unmapped x86 VA 0x7e4610 (pure nop in x86)
}

// [18] x86 VA 0x7e4630
int FlashFX::onEventSlot4() {
    return static_cast<int>(g4r_7e4630());
}

// [19] x86 VA 0x11134b0
void FlashFX::v_onClassInitialized(void * a1) {
    g4r_11134b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(a1)));
}


// Layout static_assert proofs (exact x86 libGangstar4.so sizeof/alignof/dsize)
static_assert(sizeof(RenderHandler) == 360 && alignof(RenderHandler) == 4 && offsetof(TailProbe<RenderHandler>, m_tailByte) == 360, "gameswf::RenderHandler layout mismatch");
static_assert(sizeof(render_handler_glitch) == 2848 && alignof(render_handler_glitch) == 4 && offsetof(TailProbe<render_handler_glitch>, m_tailByte) == 2848, "gameswf::render_handler_glitch layout mismatch");
static_assert(sizeof(Character) == 212 && alignof(Character) == 4 && offsetof(TailProbe<Character>, m_tailByte) == 212, "gameswf::Character layout mismatch");
static_assert(sizeof(ASBitmap) == 264 && alignof(ASBitmap) == 4 && offsetof(TailProbe<ASBitmap>, m_tailByte) == 264, "gameswf::ASBitmap layout mismatch");
static_assert(sizeof(GenericCharacter) == 232 && alignof(GenericCharacter) == 4 && offsetof(TailProbe<GenericCharacter>, m_tailByte) == 232, "gameswf::GenericCharacter layout mismatch");
static_assert(sizeof(VideoStreamInstance) == 224 && alignof(VideoStreamInstance) == 4 && offsetof(TailProbe<VideoStreamInstance>, m_tailByte) == 224, "gameswf::VideoStreamInstance layout mismatch");
static_assert(sizeof(button_character_instance) == 244 && alignof(button_character_instance) == 4 && offsetof(TailProbe<button_character_instance>, m_tailByte) == 244, "gameswf::button_character_instance layout mismatch");
static_assert(sizeof(ASDisplayObjectContainer) == 252 && alignof(ASDisplayObjectContainer) == 4 && offsetof(TailProbe<ASDisplayObjectContainer>, m_tailByte) == 251, "gameswf::ASDisplayObjectContainer layout mismatch");
static_assert(sizeof(SpriteInstance) == 304 && alignof(SpriteInstance) == 4 && offsetof(TailProbe<SpriteInstance>, m_tailByte) == 304, "gameswf::SpriteInstance layout mismatch");
static_assert(sizeof(ASStage) == 304 && alignof(ASStage) == 4 && offsetof(TailProbe<ASStage>, m_tailByte) == 304, "gameswf::ASStage layout mismatch");
static_assert(sizeof(EditTextCharacter) == 636 && alignof(EditTextCharacter) == 4 && offsetof(TailProbe<EditTextCharacter>, m_tailByte) == 636, "gameswf::EditTextCharacter layout mismatch");
static_assert(sizeof(ASLoader) == 288 && alignof(ASLoader) == 4 && offsetof(TailProbe<ASLoader>, m_tailByte) == 288, "gameswf::ASLoader layout mismatch");
static_assert(sizeof(ASModel3D) == 332 && alignof(ASModel3D) == 4 && offsetof(TailProbe<ASModel3D>, m_tailByte) == 332, "gameswf::ASModel3D layout mismatch");
static_assert(sizeof(ASModel3D::Animator) == 56 && alignof(ASModel3D::Animator) == 4 && offsetof(TailProbe<ASModel3D::Animator>, m_tailByte) == 56, "gameswf::ASModel3D::Animator layout mismatch");
static_assert(sizeof(ASParticleSystem) == 332 && alignof(ASParticleSystem) == 4 && offsetof(TailProbe<ASParticleSystem>, m_tailByte) == 332, "gameswf::ASParticleSystem layout mismatch");
static_assert(sizeof(RenderFX) == 340 && alignof(RenderFX) == 4 && offsetof(TailProbe<RenderFX>, m_tailByte) == 340, "gameswf::RenderFX layout mismatch");
static_assert(sizeof(RenderFX::EventListener) == 4 && alignof(RenderFX::EventListener) == 4 && offsetof(TailProbe<RenderFX::EventListener>, m_tailByte) == 4, "gameswf::RenderFX::EventListener layout mismatch");
static_assert(sizeof(RenderFX::GlfEventReceiver) == 12 && alignof(RenderFX::GlfEventReceiver) == 4 && offsetof(TailProbe<RenderFX::GlfEventReceiver>, m_tailByte) == 12, "gameswf::RenderFX::GlfEventReceiver layout mismatch");
static_assert(sizeof(FlashFX) == 372 && alignof(FlashFX) == 4 && offsetof(TailProbe<FlashFX>, m_tailByte) == 372, "gameswf::FlashFX layout mismatch");
static_assert(sizeof(FlashFX) == 372 && sizeof(RenderFX) == 340 && sizeof(RenderFX::EventListener) == 4, "FlashFX MI size mismatch");

} // namespace gameswf

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-9: GameSwf) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A508, _ZTVN7gameswf8RenderFX13EventListenerE, 8); // [ZTV] 0x205a508
G4_BIND_VTABLE(off_208E388, _ZTVN7gameswf9CharacterE, 8); // [ZTV] 0x208e388
G4_BIND_VTABLE(off_208E888, _ZTVN7gameswf16GenericCharacterE, 8); // [ZTV] 0x208e888
G4_BIND_VTABLE(off_208ED48, _ZTVN7gameswf13RenderHandlerE, 8); // [ZTV] 0x208ed48
G4_BIND_VTABLE(off_208EF28, _ZTVN7gameswf21render_handler_glitchE, 8); // [ZTV] 0x208ef28
G4_BIND_VTABLE(off_208F428, _ZTVN7gameswf14SpriteInstanceE, 8); // [ZTV] 0x208f428
G4_BIND_VTABLE(off_208F728, _ZTVN7gameswf17EditTextCharacterE, 8); // [ZTV] 0x208f728
G4_BIND_VTABLE(off_208F908, _ZTVN7gameswf19VideoStreamInstanceE, 8); // [ZTV] 0x208f908
G4_BIND_VTABLE(off_208FA88, _ZTVN7gameswf7FlashFXE, 8); // [ZTV] 0x208fa88
G4_BIND_VTABLE(off_208FAE0, _ZTVN7gameswf7FlashFXE, 96); // [ZTV] 0x208fae0
G4_BIND_VTABLE(off_208FB08, _ZTVN7gameswf8RenderFXE, 8); // [ZTV] 0x208fb08
G4_BIND_VTABLE(off_208FB30, _ZTVN7gameswf8RenderFX16GlfEventReceiverE, 8); // [ZTV] 0x208fb30
G4_BIND_VTABLE(off_2090408, _ZTVN7gameswf24ASDisplayObjectContainerE, 8); // [ZTV] 0x2090408
G4_BIND_VTABLE(off_2090688, _ZTVN7gameswf8ASLoaderE, 8); // [ZTV] 0x2090688
G4_BIND_VTABLE(off_2090888, _ZTVN7gameswf7ASStageE, 8); // [ZTV] 0x2090888
G4_BIND_VTABLE(off_2090A88, _ZTVN7gameswf8ASBitmapE, 8); // [ZTV] 0x2090a88
G4_BIND_VTABLE(off_2090E08, _ZTVN7gameswf9ASModel3DE, 8); // [ZTV] 0x2090e08
G4_BIND_VTABLE(off_2091028, _ZTVN7gameswf16ASParticleSystemE, 8); // [ZTV] 0x2091028
G4_BIND_VTABLE(off_20911B0, _ZTVN7gameswf9ASModel3D8AnimatorE, 8); // [ZTV] 0x20911b0
G4_BIND_VTABLE(off_2091788, _ZTVN7gameswf25button_character_instanceE, 8); // [ZTV] 0x2091788
// Bound 20 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
