// Wave 28A GameSwf Phase 2 Zero-PCH Implementation (28A-1..2 Core)
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
  intptr_t g4abi_23(void *p0, uint32_t p1lo, uint32_t p1hi);
  int32_t g4r_1066be0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
  int32_t g4r_109d4c0(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_10a4110(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_10a6a70(uint32_t * g4p_this, uint32_t * g4p_a2);
  int32_t g4r_10adca0(uint32_t * g4p_this, int32_t g4p_a2, uint32_t * g4p_a3);
  uint32_t * g4r_10c5610(uint32_t * g4p_this);
  void g4r_10e0260(uint32_t * g4p_this, uint32_t * g4p_a2);
  void g4r_10ef0e0(uint32_t *g4p_this);
} // extern "C"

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

G4GameSwfPtrSret::G4GameSwfPtrSret() noexcept : v(0) {}
G4GameSwfPtrSret::G4GameSwfPtrSret(const G4GameSwfPtrSret &other) noexcept : v(other.v) {}
G4GameSwfPtrSret::~G4GameSwfPtrSret() noexcept {}

namespace gameswf {

// ============================================================================
// gameswf::HostInterface (sizeof=4, dsize=4, _ZTV=40 B)
// ============================================================================
HostInterface::~HostInterface() = default;

// [2] HostInterface::getPreferedFace() -> defined directly in legacy gameswf_*.cpp
// [3] x86 VA 0x1066310
G4Sret12 HostInterface::getListOfFaces() {
    G4Sret12 ret{};
    gameswf::HostInterface::getListOfFaces(reinterpret_cast<gameswf::HostInterface::Self *>(&ret));
    return ret;
}

// [4] x86 VA 0x1066be0
G4GameSwfPtrSret HostInterface::getTexture(const void * a1, void * a2) {
    G4GameSwfPtrSret ret;
    g4r_1066be0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)),
                static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
                static_cast<int32_t>(reinterpret_cast<uintptr_t>(a1)),
                static_cast<int32_t>(reinterpret_cast<uintptr_t>(a2)));
    return ret;
}

// [5] x86 VA 0x1066c50
G4GameSwfPtrSret HostInterface::v_getTexture(const void * a1, void * a2) {
    G4GameSwfPtrSret ret;
    gameswf::HostInterface::getTexture(reinterpret_cast<uint32_t *>(&ret.v));
    return ret;
}

// [6] x86 VA 0x1066360
intptr_t HostInterface::v_getFile(const void * a1, const void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::HostInterface::getFile(reinterpret_cast<gameswf::HostInterface::Self *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(a1))))));
}

// [7] x86 VA 0x1066330
void HostInterface::logMessage(bool a1, const void * a2) {
    ::gameswf::HostInterface::logMessage(reinterpret_cast<gameswf::HostInterface::Self *>(this), a1, reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(a2))));
}

// ============================================================================
// gameswf::RefCounted (sizeof=12, dsize=12, _ZTV=16 B)
// ============================================================================
RefCounted::~RefCounted() {
gameswf::RefCounted::Destroy(reinterpret_cast<gameswf::RefCounted::Self *>(this));
}

// ============================================================================
// gameswf::ASObjectInterface (sizeof=12, dsize=12, _ZTV=20 B)
// ============================================================================
ASObjectInterface::~ASObjectInterface() = default;

// ============================================================================
// gameswf::CharacterDef (sizeof=28, dsize=28, _ZTV=48 B)
// ============================================================================
CharacterDef::~CharacterDef() {
gameswf::CharacterDef::Self * self = reinterpret_cast<gameswf::CharacterDef::Self *>(this);

  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  v1 = *((gameswf::Self **)self + 5);
  if ( v1 != nullptr )
  {
    v2 = (*(uint16_t *)v1)-- == 1;
    if ( v2 )
      gameswf::free_internal(v1);
  }
  v3 = *((gameswf::Self **)self + 3);
  if ( v3 != nullptr )
  {
    v2 = (*(uint16_t *)v3)-- == 1;
    if ( v2 )
      gameswf::free_internal(v3);
  }
}

// [2] x86 VA 0x10943d0
intptr_t CharacterDef::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::CharacterDef::is(reinterpret_cast<gameswf::CharacterDef::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x10943e0
intptr_t CharacterDef::display(void * a1) {
    ::gameswf::CharacterDef::display();
    return 0;
}

// [4] x86 VA 0x10943f0
intptr_t CharacterDef::v_pointTestLocal(float a1, float a2) {
    return static_cast<intptr_t>(::gameswf::CharacterDef::pointTestLocal());
}

// [5] x86 VA 0x1094400
intptr_t CharacterDef::getBoundInternal(void * a1) {
    ::gameswf::CharacterDef::getBoundInternal();
    return 0;
}

// [6] x86 VA 0x109e370
intptr_t CharacterDef::v_createCharacterInstance(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::CharacterDef::createCharacterInstance(reinterpret_cast<gameswf::CharacterDef::Self *>(this), a1, static_cast<int>(a2)));
}

// [7] x86 VA 0x1094410
intptr_t CharacterDef::v_csmTextSetting(void * a1, int32_t a2) {
    ::gameswf::CharacterDef::csmTextSetting();
    return 0;
}

// [8] x86 VA 0x1094420
void CharacterDef::instanciateClass(void * a1) {
    ::gameswf::CharacterDef::instanciateClass();
}

// [9] x86 VA 0x1094430
intptr_t CharacterDef::getMovieDefinition(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::CharacterDef::getMovieDefinition());
}

// ============================================================================
// gameswf::MovieDefinition (sizeof=28, dsize=28, _ZTV=84 B)
// ============================================================================
MovieDefinition::~MovieDefinition() = default;

// ============================================================================
// gameswf::MovieDefinitionSub (sizeof=72, dsize=69, _ZTV=204 B)
// ============================================================================
MovieDefinitionSub::~MovieDefinitionSub() {
unsigned char _g4sf[16] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  int32_t v1;
  uint32_t * v2;
  int32_t v3;
  int32_t v4;
  int32_t i;
  uint32_t * v6;
  uint32_t * v7;
  int32_t v8;
  int32_t v9;
  int32_t j;
  uint32_t * v11;
  uint32_t * v12;
  uint8_t v13;
  uint32_t * v14;
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  *((uint8_t *)self_p + 68) = 1;
  v1 = (int)(uintptr_t)gameswf::getSoundHandler();
  if ( v1 != 0 )
    (*(void (**)(int, int))(*(uint32_t *)v1 + 28))(v1, *(self_p + 7));
  glf::Condition::Destroy(reinterpret_cast<glf::Condition::Self *>((void *)(self_p + 16)));
  glf::Mutex::Destroy(reinterpret_cast<pthread_mutex_t **>((void **)self_p + 15));
  v2 = (unsigned int *)*(self_p + 12);
  if ( v2 != nullptr )
  {
    v3 = v2[1];
    if ( v3 >= 0 )
    {
      v4 = 2;
      for ( i = 0; i <= v3; ++i )
      {
        v6 = &v2[v4];
        if ( v2[v4] != -2 )
        {
          *v6 = 0xFFFFFFFE;
          v6[1] = 0;
          v2 = (unsigned int *)*(self_p + 12);
        }
        v4 += 4;
      }
      v3 = v2[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v2));
    *(self_p + 12) = 0;
  }
  v7 = (unsigned int *)*(self_p + 11);
  if ( v7 != nullptr )
  {
    v8 = v7[1];
    if ( v8 >= 0 )
    {
      v9 = 2;
      for ( j = 0; j <= v8; ++j )
      {
        v11 = &v7[v9];
        if ( v7[v9] != -2 )
        {
          *v11 = 0xFFFFFFFE;
          v11[1] = 0;
          v7 = (unsigned int *)*(self_p + 11);
        }
        v9 += 4;
      }
      v8 = v7[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v7));
    *(self_p + 11) = 0;
  }
}

// [2] x86 VA 0x10a4050
intptr_t MovieDefinitionSub::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::MovieDefinitionSub::is(reinterpret_cast<gameswf::MovieDefinitionSub::Self *>(this), static_cast<int>(a1)));
}

// [13] x86 VA 0x10a4070
intptr_t MovieDefinitionSub::getFrameCount() {
    return static_cast<intptr_t>(::gameswf::MovieDefinitionSub::getFrameCount(reinterpret_cast<gameswf::MovieDefinitionSub::Self *>(this)));
}

// [48] MovieDefinitionSub::isMultiThread() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::BitmapInfo (sizeof=60, dsize=60, _ZTV=68 B)
// ============================================================================
BitmapInfo::~BitmapInfo() {
gameswf::BitmapInfo::Self * self = reinterpret_cast<gameswf::BitmapInfo::Self *>(this);

  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;

  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
}

// [2] BitmapInfo::layout() -> defined directly in legacy gameswf_*.cpp
// [3] BitmapInfo::unlayout() -> defined directly in legacy gameswf_*.cpp
// [4] BitmapInfo::activate() -> defined directly in legacy gameswf_*.cpp
// [5] BitmapInfo::setWritable() -> defined directly in legacy gameswf_*.cpp
// [6] x86 VA 0x10c3420
intptr_t BitmapInfo::setLocalData(void * a1) {
    ::gameswf::BitmapInfo::setLocalData();
    return 0;
}

// [7] BitmapInfo::lock() -> defined directly in legacy gameswf_*.cpp
// [8] BitmapInfo::unlock() -> defined directly in legacy gameswf_*.cpp
// [9] x86 VA 0x10c3450
intptr_t BitmapInfo::setTexture(const void * a1) {
    ::gameswf::BitmapInfo::setTexture();
    return 0;
}

// [10] x86 VA 0x10c3460
intptr_t BitmapInfo::setMinFilter(int32_t a1) {
    ::gameswf::BitmapInfo::setMinFilter();
    return 0;
}

// [11] x86 VA 0x10c3470
intptr_t BitmapInfo::setMagFilter(int32_t a1) {
    ::gameswf::BitmapInfo::setMagFilter();
    return 0;
}

// [12] BitmapInfo::isLayout() -> defined directly in legacy gameswf_*.cpp
// [13] x86 VA 0x10c3490
intptr_t BitmapInfo::getInternalWidth() {
    return static_cast<intptr_t>(::gameswf::BitmapInfo::getInternalWidth(reinterpret_cast<gameswf::BitmapInfo::Self *>(this)));
}

// [14] x86 VA 0x10c34a0
intptr_t BitmapInfo::getInternalHeight() {
    return static_cast<intptr_t>(::gameswf::BitmapInfo::getInternalHeight(reinterpret_cast<gameswf::BitmapInfo::Self *>(this)));
}

// ============================================================================
// gameswf::BitmapInfoImpl (sizeof=92, dsize=92, _ZTV=68 B)
// ============================================================================
BitmapInfoImpl::~BitmapInfoImpl() {
unsigned char _g4sf[48] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  int32_t v1;
  int32_t * v2;
  uint32_t * v3;
  int32_t * v4;
  int32_t * v5;
  uint8_t v6;
#define v7 (*(int32_t (*)[4])(_g4sf + 12))
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = *(self_p + 17);
  if ( v1 != 0 )
  {
    *(self_p + 17) = 0;
    v7[0] = v1;
    sub_5ED480(reinterpret_cast<int *>(v7));
  }
  v2 = (int32_t *)*(self_p + 19);
  if ( v2 != nullptr )
  {
    *(self_p + 19) = 0;
    if ( __sync_fetch_and_add(v2 + 1, 0xFFFFFFFF) == 1 )
    {
      (*(void (**)(int))(*v2 + 8))((int)v2);
      (*(void (**)(int))(*v2 + 4))((int)v2);
    }
  }
  v3 = (unsigned int *)*(self_p + 20);
  if ( v3 != nullptr )
  {
    gameswf::MemBuf::Destroy(reinterpret_cast<gameswf::Self **>((int32_t **)*(self_p + 20)));
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v3));
    *(self_p + 20) = 0;
  }
  v4 = (int32_t *)*(self_p + 19);
  if ( v4 != nullptr && __sync_fetch_and_add(v4 + 1, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(int))(*v4 + 8))((int)v4);
    (*(void (**)(int))(*v4 + 4))((int)v4);
  }
  v5 = (int32_t *)*(self_p + 18);
  if ( v5 != nullptr && __sync_fetch_and_add(v5 + 1, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(int))(*v5 + 8))((int)v5);
    (*(void (**)(int))(*v5 + 4))((int)v5);
  }
  sub_5ED480(reinterpret_cast<int *>((int *)self_p + 17));
  
#undef v7
}

// [2] x86 VA 0x10c5610
void BitmapInfoImpl::layout() {
    g4r_10c5610(reinterpret_cast<uint32_t *>(this));
}

// [3] x86 VA 0x10ca2e0
void BitmapInfoImpl::unlayout() {
    ::gameswf::BitmapInfoImpl::unlayout(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this));
}

// [4] BitmapInfoImpl::activate() -> defined directly in legacy gameswf_*.cpp
// [5] x86 VA 0x10c7a20
void BitmapInfoImpl::setWritable() {
    ::gameswf::BitmapInfoImpl::setWritable(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this));
}

// [6] x86 VA 0x10c7a30
intptr_t BitmapInfoImpl::setLocalData(void * a1) {
    return static_cast<intptr_t>(::gameswf::BitmapInfoImpl::setLocalData(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this), reinterpret_cast<gameswf::BitmapInfo::Self *>(a1)));
}

// [7] x86 VA 0x10c7a90
int BitmapInfoImpl::lock() {
    return ::gameswf::BitmapInfoImpl::lock(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this));
}

// [8] x86 VA 0x10c8010
void BitmapInfoImpl::unlock() {
    ::gameswf::BitmapInfoImpl::unlock(reinterpret_cast<glitch::video::ITexture::Self **>(this));
}

// [9] x86 VA 0x10ca630
intptr_t BitmapInfoImpl::setTexture(const void * a1) {
    return static_cast<intptr_t>(::gameswf::BitmapInfoImpl::setTexture(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this), reinterpret_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a1)));
}

// [10] x86 VA 0x10c8080
intptr_t BitmapInfoImpl::setMinFilter(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::BitmapInfoImpl::setMinFilter(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1)));
}

// [11] x86 VA 0x10c8040
intptr_t BitmapInfoImpl::setMagFilter(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::BitmapInfoImpl::setMagFilter(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(a1)));
}

// [12] x86 VA 0x10c7ad0
int BitmapInfoImpl::isLayout() {
    return static_cast<int>(::gameswf::BitmapInfoImpl::isLayout(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this)));
}

// [13] x86 VA 0x10c80f0
intptr_t BitmapInfoImpl::getInternalWidth() {
    return static_cast<intptr_t>(::gameswf::BitmapInfoImpl::getInternalWidth(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this)));
}

// [14] x86 VA 0x10c80c0
intptr_t BitmapInfoImpl::getInternalHeight() {
    return static_cast<intptr_t>(::gameswf::BitmapInfoImpl::getInternalHeight(reinterpret_cast<gameswf::BitmapInfoImpl::Self *>(this)));
}

// ============================================================================
// gameswf::render::DummyBitmapInfo (sizeof=60, dsize=60, _ZTV=68 B)
// ============================================================================
render::DummyBitmapInfo::~DummyBitmapInfo() = default;

// ============================================================================
// gameswf::BaseFillStyle (sizeof=4, dsize=4, _ZTV=20 B)
// ============================================================================
BaseFillStyle::~BaseFillStyle() = default;

// ============================================================================
// gameswf::FillStyle (sizeof=84, dsize=84, _ZTV=20 B)
// ============================================================================
FillStyle::~FillStyle() {
gameswf::FillStyle::Destroy(reinterpret_cast<gameswf::RefCounted::Self **>(this));
}

// [2] x86 VA 0x10ee0e0
intptr_t FillStyle::v_apply(int32_t a1, float a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::FillStyle::apply(g4_zero_m128(), reinterpret_cast<gameswf::FillStyle::Self *>(this))));
}

// ============================================================================
// gameswf::BaseLineStyle (sizeof=12, dsize=12, _ZTV=20 B)
// ============================================================================
BaseLineStyle::~BaseLineStyle() = default;

// ============================================================================
// gameswf::LineStyle (sizeof=108, dsize=106, _ZTV=20 B)
// ============================================================================
LineStyle::~LineStyle() {
g4r_10ef0e0(reinterpret_cast<uint32_t *>(this));
}

// [2] x86 VA 0x10ed850
intptr_t LineStyle::v_apply(float a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::LineStyle::apply(reinterpret_cast<gameswf::LineStyle::Self *>(this))));
}

// ============================================================================
// gameswf::ImageBase (sizeof=24, dsize=24, _ZTV=16 B)
// ============================================================================
ImageBase::~ImageBase() {
gameswf::ImageBase::Destroy(reinterpret_cast<gameswf::ImageBase::Self *>(this));
}

// ============================================================================
// gameswf::ImageAlpha (sizeof=24, dsize=24, _ZTV=16 B)
// ============================================================================
ImageAlpha::~ImageAlpha() = default;

// ============================================================================
// gameswf::ImageRGB (sizeof=24, dsize=24, _ZTV=16 B)
// ============================================================================
ImageRGB::~ImageRGB() = default;

// ============================================================================
// gameswf::ImageRGBA (sizeof=24, dsize=24, _ZTV=16 B)
// ============================================================================
ImageRGBA::~ImageRGBA() = default;

// ============================================================================
// gameswf::Thread (sizeof=40, dsize=40, _ZTV=20 B)
// ============================================================================
Thread::~Thread() {
gameswf::Thread::Destroy(reinterpret_cast<gameswf::Thread::Self *>(this));
}

// [2] x86 VA 0x113b7b0
intptr_t Thread::Run() {
    return static_cast<intptr_t>(::gameswf::Thread::Run(reinterpret_cast<gameswf::Thread::Self *>(this)));
}

// ============================================================================
// gameswf::VideoHandler (sizeof=164, dsize=164, _ZTV=16 B)
// ============================================================================
VideoHandler::~VideoHandler() {
pthread_mutex_t ** self = reinterpret_cast<pthread_mutex_t **>(this);

  pthread_mutex_t **v1;
  gameswf::VideoHandler::Self *v2;
  gameswf::VideoHandler::Self *v3;
  char *v4;
  gameswf::VideoHandler::Self *v5;

  v1 = self;

  if ( gameswf::s_render_handler != nullptr )
  {
    (*(void (**)(uint32_t *))(*gameswf::s_render_handler + 152))((uint32_t *)(gameswf::s_render_handler));
    v1 = self;
  }
  v5 = (gameswf::VideoHandler::Self *)(v1 + 34);
  do
  {
    if ( v5 != (gameswf::VideoHandler::Self *)&dword_18 )
    {
      v2 = (gameswf::VideoHandler::Self *)((char *)v5 - 12);
      v3 = (gameswf::VideoHandler::Self *)((char *)v5 - 12);
      v4 = (char *)v5 - 16;
      do
      {
        if ( *(uint32_t *)&v4[((char *)v3 - (char *)v2)] != 0 )
          gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)&v4[((char *)v3 - (char *)v2)]);
        v3 = (gameswf::VideoHandler::Self *)((char *)v3 - 4);
      }
      while ( (gameswf::VideoHandler::Self *)((char *)v5 - 24) != v3 );
    }
    v5 = (gameswf::VideoHandler::Self *)((char *)v5 - 28);
  }
  while ( self + 13 != (pthread_mutex_t **)v5 );
  glf::Mutex::Destroy(self + 10);
}

// ============================================================================
// gameswf::PlayerContext (sizeof=48, dsize=48, _ZTV=16 B)
// ============================================================================
PlayerContext::~PlayerContext() {
unsigned char _g4sf[80] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  uint32_t * v1;
  uint32_t * v2;
  uint32_t * v3;
  uint32_t * v4;
  int32_t v5;
  int32_t v6;
  uint32_t * v7;
  int32_t v8;
  uint32_t * v9;
  int32_t v10;
#define v11 (*(uint32_t * *)(_g4sf + 0))
#define v12 (*(uint32_t * *)(_g4sf + 28))
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = (unsigned int *)*(self_p + 3);
  if ( v1 != nullptr )
  {
    gameswf::GlyphProvider::Destroy(reinterpret_cast<gameswf::TextureCache::Self **>((void **)v1));
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v1));
  }
  v2 = (unsigned int *)*(self_p + 4);
  v12 = v2;
  if ( v2 != nullptr )
  {
    v3 = (unsigned int *)v2[1];
    v4 = (unsigned int *)*v2;
    if ( v3 != (unsigned int *)*v2 )
    {
      do
      {
        v11 = v4;
        v4 += 9;
        gameswf::FaceProvider::FaceEntry::Destroy(v11);
      }
      while ( v3 != v4 );
      v4 = (unsigned int *)*v12;
    }
    if ( v4 != nullptr )
      opDelete(v4);
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v12));
  }
  v5 = *(self_p + 7);
  if ( v5 < 0 )
  {
    v6 = 4 * v5;
    do
    {
      v7 = (uint32_t *)(*(self_p + 6) + v6);
      if ( v7 != nullptr )
        *v7 = 0;
      v6 += 4;
      ++v5;
    }
    while ( v5 != 0 );
  }
  v8 = *(self_p + 9);
  *(self_p + 7) = 0;
  if ( v8 == 0 )
  {
    v9 = (unsigned int *)*(self_p + 6);
    v10 = *(self_p + 8);
    *(self_p + 8) = 0;
    if ( v9 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v9));
    *(self_p + 6) = 0;
  }
#undef v11
#undef v12
}

// ============================================================================
// gameswf::ASClassManager (sizeof=36, dsize=36, _ZTV=12 B)
// ============================================================================
// [0] x86 VA 0x117cda0
intptr_t ASClassManager::init(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ASClassManager::init(reinterpret_cast<gameswf::ASClassManager::Self *>(this), a1)));
}

// ============================================================================
// gameswf::AS3Engine (sizeof=80, dsize=80, _ZTV=12 B)
// ============================================================================
// [0] x86 VA 0x1180030
intptr_t AS3Engine::init(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::AS3Engine::init(reinterpret_cast<gameswf::RefCounted::Self **>(this), a1)));
}

// ============================================================================
// gameswf::Player (sizeof=316, dsize=316, _ZTV=16 B)
// ============================================================================
Player::~Player() {
unsigned char _g4sf[64] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  uint32_t * v1;
  uint32_t * v2;
  uint8_t v3;
  int32_t v4;
  int32_t v5;
  int32_t v6;
  int32_t v7;
  void * dest;
  int32_t v9;
  uint32_t * v10;
  uint32_t * v11;
  int32_t v12;
  int32_t v13;
  uint32_t * v14;
  int32_t v15;
  uint32_t * v16;
  int32_t v17;
  uint32_t * v18;
  int32_t v19;
  int32_t v20;
  int32_t v21;
  uint32_t * v22;
  uint32_t * v23;
  uint32_t * v24;
  uint32_t v25;
  int32_t v26;
  int32_t i;
  uint32_t v28;
  uint32_t * v29;
  uint32_t v30;
  int32_t v31;
  uint32_t * v32;
  int32_t v33;
  uint32_t v34;
  uint32_t * v35;
  uint32_t v36;
  uint32_t * v37;
  uint32_t v38;
  int32_t v39;
  uint32_t * v40;
  int32_t v41;
  uint32_t * v42;
#define v43 (*(uint32_t * *)(_g4sf + 8))
#define v44 (*(uint32_t * *)(_g4sf + 8))
#define v45 (*(uint32_t * *)(_g4sf + 12))
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = self_p;
  v2 = (unsigned int *)*(self_p + 33);
  *(self_p + 34) = 0;
  if ( v2 != nullptr )
  {
    v3 = (*(uint16_t *)v2)-- == 1;
    if ( v3 )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v2));
    *(self_p + 33) = 0;
  }
  if ( *(self_p + 30) != 0 )
  {
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)*(self_p + 30)));
    *(self_p + 30) = 0;
  }
  if ( *(self_p + 29) != 0 )
  {
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)*(self_p + 29)));
    *(self_p + 29) = 0;
  }
  v4 = *(self_p + 3);
  v43 = (unsigned int *)v4;
  v5 = *(uint32_t *)(v4 + 28);
  if ( v5 > 0 )
  {
    v45 = *(unsigned int **)(v4 + 24);
    if ( self_p == (unsigned int *)*v45 )
    {
      dest = *(void **)(v4 + 24);
      v9 = 0;
      v6 = 0;
LABEL_65:
      if ( v5 == 1 )
      {
        v43[7] = 0;
      }
      else
      {
        std::memmove(dest, &v45[v9 + 1], 4 * (v5 - 1 - v6));
        --v43[7];
      }
    }
    else
    {
      v6 = 0;
      v7 = *(uint32_t *)(v4 + 24) + 4;
      while ( ++v6 != v5 )
      {
        dest = (void *)v7;
        v7 += 4;
        v9 = v6;
        if ( self_p == *(unsigned int **)(v7 - 4) )
          goto LABEL_65;
      }
    }
  }
  gameswf::Player::clearHeap(reinterpret_cast<gameswf::Player::Self *>((void *)self_p));
  v10 = (unsigned int *)gameswf::getGlobalMutex();
  glf::Mutex::Lock(reinterpret_cast<pthread_mutex_t **>((void **)v10));
  gameswf::Player::clearLibrary(reinterpret_cast<gameswf::Player::Self *>((void *)self_p));
  v11 = (unsigned int *)gameswf::getGlobalMutex();
  glf::Mutex::Unlock(reinterpret_cast<pthread_mutex_t **>((void **)v11));
  gameswf::Player::actionClear();
  gameswf::AS3Engine::Destroy(reinterpret_cast<gameswf::AS3Engine::Self *>((void *)(self_p + 59)));
  v12 = *(self_p + 55);
  if ( v12 < 0 )
  {
    v13 = 4 * v12;
    do
    {
      v14 = (uint32_t *)(*(self_p + 54) + v13);
      if ( v14 != nullptr )
        *v14 = 0;
      v13 += 4;
      ++v12;
    }
    while ( v12 != 0 );
  }
  v15 = *(self_p + 57);
  *(self_p + 55) = 0;
  if ( v15 == 0 )
  {
    v16 = (unsigned int *)*(self_p + 54);
    v17 = *(self_p + 56);
    *(self_p + 56) = 0;
    if ( v16 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v16));
    *(self_p + 54) = 0;
  }
  gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>((void *)(self_p + 49)));
  gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>((void *)(self_p + 46)));
  sub_59CE50((int)(self_p + 41));
  v18 = (unsigned int *)*(self_p + 40);
  if ( v18 != nullptr )
  {
    v19 = v18[1];
    if ( v19 >= 0 )
    {
      v20 = 0;
      v21 = v18[1];
      do
      {
        v22 = &v18[8 * v20 + 2];
        if ( *v22 != -2 )
        {
          sub_59CE50((int)&v18[8 * v20 + 4]);
          if ( v22[7] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v22[7]));
          *v22 = 0xFFFFFFFE;
          v22[1] = 0;
          v18 = (unsigned int *)*(self_p + 40);
        }
        ++v20;
      }
      while ( v21 >= v20 );
      v1 = self_p;
      v19 = v18[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v18));
    v1[40] = 0;
  }
  sub_59CE50((int)(v1 + 35));
  v23 = (unsigned int *)v1[33];
  if ( v23 != nullptr )
  {
    v3 = (*(uint16_t *)v23)-- == 1;
    if ( v3 )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v23));
  }
  if ( v1[30] != 0 )
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v1[30]));
  if ( v1[29] != 0 )
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v1[29]));
  gameswf::array_gameswf_array_char_6ef230::resize(reinterpret_cast<gameswf::array<gameswf::array<char>> *>((void *)(v1 + 19)), 0);
  gameswf::array_gameswf_array_char_6ef230::resize(reinterpret_cast<gameswf::array<gameswf::array<char>> *>((void *)(v1 + 19)), 0);
  if ( v1[22] == 0 )
  {
    v24 = (unsigned int *)v1[19];
    v25 = v1[21];
    v1[21] = 0;
    if ( v24 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v24));
    v1[19] = 0;
  }
  gameswf::PermanentStringCache::Destroy(reinterpret_cast<gameswf::Self **>((int32_t **)v1 + 12));
  v26 = v1[9];
  if ( v26 <= 0 )
  {
    if ( v26 < 0 )
    {
      v39 = 4 * v26;
      do
      {
        v40 = (uint32_t *)(v1[8] + v39);
        if ( v40 != nullptr )
          *v40 = 0;
        v39 += 4;
        ++v26;
      }
      while ( v26 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v26; ++i )
    {
      if ( *(uint32_t *)(v1[8] + 4 * i) != 0 )
        gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>(*(void **)(v1[8] + 4 * i)));
    }
  }
  v28 = v1[11];
  v1[9] = 0;
  if ( v28 == 0 )
  {
    v29 = (unsigned int *)v1[8];
    v30 = v1[10];
    v1[10] = 0;
    if ( v29 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v29));
    v1[8] = 0;
  }
  v31 = v1[5];
  v32 = v1 + 4;
  if ( v31 <= 0 )
  {
    if ( v31 < 0 )
    {
      v41 = 4 * v31;
      do
      {
        v42 = (uint32_t *)(*v32 + v41);
        if ( v42 != nullptr )
          *v42 = 0;
        v41 += 4;
        ++v31;
      }
      while ( v31 != 0 );
    }
  }
  else
  {
    v44 = v1;
    v33 = 0;
    v34 = v1[5];
    v35 = v32;
    do
    {
      if ( *(uint32_t *)(*v35 + 4 * v33) != 0 )
        gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>(*(void **)(*v35 + 4 * v33)));
      ++v33;
    }
    while ( v33 != v34 );
    v1 = v44;
  }
  v36 = v1[7];
  v1[5] = 0;
  if ( v36 == 0 )
  {
    v37 = (unsigned int *)v1[4];
    v38 = v1[6];
    v1[6] = 0;
    if ( v37 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v37));
    v1[4] = 0;
  }
#undef v43
#undef v44
#undef v45
}

// ============================================================================
// gameswf::BitmapCharacterDef (sizeof=28, dsize=28, _ZTV=52 B)
// ============================================================================
BitmapCharacterDef::~BitmapCharacterDef() = default;

// ============================================================================
// gameswf::BitmapCharacter (sizeof=80, dsize=80, _ZTV=52 B)
// ============================================================================
BitmapCharacter::~BitmapCharacter() {
gameswf::RefCounted::Self ** self = reinterpret_cast<gameswf::RefCounted::Self **>(this);

  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  if ( *(self + 7) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 7));
}

// [2] x86 VA 0x1094440
intptr_t BitmapCharacter::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::BitmapCharacter::is(reinterpret_cast<gameswf::BitmapCharacter::Self *>(this), static_cast<int>(a1)));
}

// [3] x86 VA 0x10944f0
intptr_t BitmapCharacter::display(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::BitmapCharacter::display(reinterpret_cast<gameswf::BitmapCharacter::Self *>(this), a1)));
}

// [4] x86 VA 0x1094460
intptr_t BitmapCharacter::v_pointTestLocal(float a1, float a2) {
    return static_cast<intptr_t>(::gameswf::BitmapCharacter::pointTestLocal(reinterpret_cast<gameswf::BitmapCharacter::Self *>(this), a1, a2));
}

// [5] x86 VA 0x1094490
intptr_t BitmapCharacter::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::BitmapCharacter::getBoundInternal(reinterpret_cast<gameswf::BitmapCharacter::Self *>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [10] x86 VA 0x10944b0
intptr_t BitmapCharacter::getBitmapInfo() {
    return static_cast<intptr_t>(::gameswf::BitmapCharacter::getBitmapInfo(reinterpret_cast<gameswf::BitmapCharacter::Self *>(this)));
}

// ============================================================================
// gameswf::ShapeCharacterDef (sizeof=128, dsize=128, _ZTV=52 B)
// ============================================================================
ShapeCharacterDef::~ShapeCharacterDef() {
unsigned char _g4sf[80] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  int32_t v1;
  int32_t i;
  int32_t v3;
  uint32_t * v4;
  int32_t v5;
  uint32_t * v6;
  uint32_t * v7;
  int32_t v8;
  uint32_t * v9;
  int32_t v10;
  int32_t v11;
  uint32_t * v12;
  int32_t v13;
  int32_t v14;
  int32_t v15;
  uint32_t * v16;
  int32_t v17;
  int32_t v18;
  int32_t v19;
  uint32_t * v20;
  uint32_t * v21;
  int32_t v22;
  int32_t j;
  void (***v24)(int);
  int32_t v25;
  uint32_t * v26;
  int32_t v27;
  uint32_t * v28;
  int32_t v29;
  int32_t k;
  void (***v31)(int);
  int32_t v32;
  uint32_t * v33;
  int32_t v34;
  uint32_t * v35;
  uint8_t v36;
  uint32_t * v37;
  int32_t v38;
  int32_t v39;
  int32_t v40;
  int32_t v41;
#define v42 (*(uint32_t * *)(_g4sf + 12))
#define v43 (*(int32_t *)(_g4sf + 16))
#define v44 (*(int32_t *)(_g4sf + 20))
#define v45 (*(int32_t *)(_g4sf + 24))
#define v46 (*(uint32_t * *)(_g4sf + 28))
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = *(self_p + 29);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(self_p + 28);
      v4 = *(unsigned int **)(v3 + 4 * i);
      if ( v4 != nullptr )
      {
        gameswf::MeshSet::Destroy(reinterpret_cast<gameswf::MeshSet::Self *>(*(void **)(v3 + 4 * i)));
        gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v4));
        v1 = *(self_p + 29);
      }
    }
  }
  if ( v1 < 0 )
  {
    v5 = 4 * v1;
    do
    {
      v6 = (uint32_t *)(*(self_p + 28) + v5);
      if ( v6 != nullptr )
        *v6 = 0;
      v5 += 4;
      ++v1;
    }
    while ( v1 != 0 );
  }
  v7 = self_p;
  v8 = *(self_p + 31);
  *(self_p + 29) = 0;
  if ( v8 == 0 )
  {
    v9 = (unsigned int *)*(self_p + 28);
    v10 = *(self_p + 30);
    *(self_p + 30) = 0;
    if ( v9 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v9));
    v7 = self_p;
    *(self_p + 28) = 0;
  }
  v11 = v7[16];
  v46 = self_p + 15;
  v45 = v11;
  if ( v11 <= 0 )
  {
    if ( v11 < 0 )
    {
      v38 = v11;
      v39 = 40 * v11;
      do
      {
        if ( *v46 + v39 != 0 )
          gameswf::Path::Construct(reinterpret_cast<gameswf::Path::Self *>((void *)(*v46 + v39)));
        v39 += 40;
        ++v38;
      }
      while ( v38 != 0 );
    }
  }
  else
  {
    v43 = 0;
    v44 = 0;
    do
    {
      v42 = (uint32_t *)(*v46 + v43);
      v12 = v42 + 5;
      v13 = v42[6];
      if ( v13 < 0 )
      {
        v14 = 16 * v13;
        do
        {
          if ( *v12 + v14 != 0 )
            gameswf::Edge::Construct(reinterpret_cast<gameswf::Edge::Self *>((void *)(*v12 + v14)));
          v14 += 16;
          ++v13;
        }
        while ( v13 != 0 );
      }
      v15 = v42[8];
      v42[6] = 0;
      if ( v15 == 0 )
      {
        v16 = (unsigned int *)v42[5];
        v17 = v42[7];
        v42[7] = 0;
        if ( v16 != nullptr )
          gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v16));
        v42[5] = 0;
      }
      ++v44;
      v43 += 40;
    }
    while ( v44 != v45 );
  }
  v18 = *(self_p + 18);
  *(self_p + 16) = 0;
  if ( v18 == 0 )
  {
    v19 = *(self_p + 17);
    *(self_p + 17) = 0;
    v20 = (unsigned int *)*(self_p + 15);
    if ( v20 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v20));
    *(self_p + 15) = 0;
  }
  v21 = self_p + 11;
  v22 = *(self_p + 12);
  if ( v22 <= 0 )
  {
    if ( v22 < 0 )
    {
      v41 = 108 * v22;
      do
      {
        if ( *v21 + v41 != 0 )
          gameswf::LineStyle::Construct(reinterpret_cast<gameswf::LineStyle::Self *>((void *)(*v21 + v41)));
        v41 += 108;
        ++v22;
      }
      while ( v22 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v22; ++j )
    {
      v24 = (void (***)(int))(*v21 + 108 * j);
      (**v24)((int)v24);
    }
  }
  v25 = *(self_p + 14);
  *(self_p + 12) = 0;
  if ( v25 == 0 )
  {
    v26 = (unsigned int *)*(self_p + 11);
    v27 = *(self_p + 13);
    *(self_p + 13) = 0;
    if ( v26 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v26));
    *(self_p + 11) = 0;
  }
  v28 = self_p + 7;
  v29 = *(self_p + 8);
  if ( v29 <= 0 )
  {
    if ( v29 < 0 )
    {
      v40 = 84 * v29;
      do
      {
        if ( *v28 + v40 != 0 )
          gameswf::FillStyle::ConstructLegacy(reinterpret_cast<gameswf::FillStyle::Self *>((void *)(*v28 + v40)));
        v40 += 84;
        ++v29;
      }
      while ( v29 != 0 );
    }
  }
  else
  {
    for ( k = 0; k != v29; ++k )
    {
      v31 = (void (***)(int))(*v28 + 84 * k);
      (**v31)((int)v31);
    }
  }
  v32 = *(self_p + 10);
  *(self_p + 8) = 0;
  if ( v32 == 0 )
  {
    v33 = (unsigned int *)*(self_p + 7);
    v34 = *(self_p + 9);
    *(self_p + 9) = 0;
    if ( v33 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v33));
    *(self_p + 7) = 0;
  }
  
#undef v42
#undef v43
#undef v44
#undef v45
#undef v46
}

// [3] x86 VA 0x10e0260
intptr_t ShapeCharacterDef::display(void * a1) {
    g4r_10e0260(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1));
    return 0;
}

// [4] x86 VA 0x10daf60
intptr_t ShapeCharacterDef::v_pointTestLocal(float a1, float a2) {
    return g4abi_23(this, g4_float_to_u32(a1), g4_float_to_u32(a2));
}

// [5] x86 VA 0x10da850
intptr_t ShapeCharacterDef::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ShapeCharacterDef::getBoundInternal(reinterpret_cast<gameswf::ShapeCharacterDef::Self *>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [6] x86 VA 0x10da870
intptr_t ShapeCharacterDef::v_createCharacterInstance(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::ShapeCharacterDef::createCharacterInstance(reinterpret_cast<gameswf::ShapeCharacterDef::Self *>(this), a1, static_cast<int>(a2)));
}

// [10] x86 VA 0x10dbe30
intptr_t ShapeCharacterDef::createMeshSet(float a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::ShapeCharacterDef::createMeshSet(reinterpret_cast<gameswf::ShapeCharacterDef::Self *>(this), reinterpret_cast<const gameswf::ShapeCharacterDef::Self *>(static_cast<uintptr_t>(g4_float_to_u32(a1))))));
}

// ============================================================================
// gameswf::Canvas (sizeof=200, dsize=200, _ZTV=52 B)
// ============================================================================
Canvas::~Canvas() {
unsigned char _g4sf[80] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  int32_t v1;
  uint32_t * v2;
  int32_t v3;
  int32_t v4;
  int32_t v5;
  uint32_t * v6;
  int32_t v7;
  int32_t v8;
  int32_t v9;
  uint32_t * v10;
  uint32_t * v11;
  int32_t v12;
  int32_t i;
  void (***v14)(int);
  int32_t v15;
  uint32_t * v16;
  int32_t v17;
  uint32_t * v18;
  int32_t v19;
  int32_t j;
  void (***v21)(int);
  int32_t v22;
  uint32_t * v23;
  int32_t v24;
  int32_t v25;
  int32_t v26;
  int32_t v27;
  int32_t v28;
#define v29 (*(uint32_t * *)(_g4sf + 12))
#define v30 (*(int32_t *)(_g4sf + 16))
#define v31 (*(int32_t *)(_g4sf + 20))
#define v32 (*(int32_t *)(_g4sf + 24))
#define v33 (*(uint32_t * *)(_g4sf + 28))
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = *(self_p + 47);
  v33 = self_p + 46;
  v32 = v1;
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v27 = *(self_p + 47);
      v28 = 40 * v1;
      do
      {
        if ( *v33 + v28 != 0 )
          gameswf::Path::Construct(reinterpret_cast<gameswf::Path::Self *>((void *)(*v33 + v28)));
        v28 += 40;
        ++v27;
      }
      while ( v27 != 0 );
    }
  }
  else
  {
    v31 = 0;
    v30 = 0;
    do
    {
      v29 = (uint32_t *)(*v33 + v31);
      v2 = v29 + 5;
      v3 = v29[6];
      if ( v3 < 0 )
      {
        v4 = 16 * v3;
        do
        {
          if ( *v2 + v4 != 0 )
            gameswf::Edge::Construct(reinterpret_cast<gameswf::Edge::Self *>((void *)(*v2 + v4)));
          v4 += 16;
          ++v3;
        }
        while ( v3 != 0 );
      }
      v5 = v29[8];
      v29[6] = 0;
      if ( v5 == 0 )
      {
        v6 = (unsigned int *)v29[5];
        v7 = v29[7];
        v29[7] = 0;
        if ( v6 != nullptr )
          gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v6));
        v29[5] = 0;
      }
      ++v30;
      v31 += 40;
    }
    while ( v30 != v32 );
  }
  v8 = *(self_p + 49);
  *(self_p + 47) = 0;
  if ( v8 == 0 )
  {
    v9 = *(self_p + 48);
    *(self_p + 48) = 0;
    v10 = (unsigned int *)*(self_p + 46);
    if ( v10 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v10));
    *(self_p + 46) = 0;
  }
  v11 = self_p + 42;
  v12 = *(self_p + 43);
  if ( v12 <= 0 )
  {
    if ( v12 < 0 )
    {
      v26 = 108 * v12;
      do
      {
        if ( *v11 + v26 != 0 )
          gameswf::LineStyle::Construct(reinterpret_cast<gameswf::LineStyle::Self *>((void *)(*v11 + v26)));
        v26 += 108;
        ++v12;
      }
      while ( v12 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v12; ++i )
    {
      v14 = (void (***)(int))(*v11 + 108 * i);
      (**v14)((int)v14);
    }
  }
  v15 = *(self_p + 45);
  *(self_p + 43) = 0;
  if ( v15 == 0 )
  {
    v16 = (unsigned int *)*(self_p + 42);
    v17 = *(self_p + 44);
    *(self_p + 44) = 0;
    if ( v16 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v16));
    *(self_p + 42) = 0;
  }
  v18 = self_p + 38;
  v19 = *(self_p + 39);
  if ( v19 <= 0 )
  {
    if ( v19 < 0 )
    {
      v25 = 84 * v19;
      do
      {
        if ( *v18 + v25 != 0 )
          gameswf::FillStyle::ConstructLegacy(reinterpret_cast<gameswf::FillStyle::Self *>((void *)(*v18 + v25)));
        v25 += 84;
        ++v19;
      }
      while ( v19 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v19; ++j )
    {
      v21 = (void (***)(int))(*v18 + 84 * j);
      (**v21)((int)v21);
    }
  }
  v22 = *(self_p + 41);
  *(self_p + 39) = 0;
  if ( v22 == 0 )
  {
    v23 = (unsigned int *)*(self_p + 38);
    v24 = *(self_p + 40);
    *(self_p + 40) = 0;
    if ( v23 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v23));
    *(self_p + 38) = 0;
  }
#undef v29
#undef v30
#undef v31
#undef v32
#undef v33
}

// [2] x86 VA 0x1188530
intptr_t Canvas::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::Canvas::is(reinterpret_cast<gameswf::Canvas::Self *>(this), static_cast<int>(a1)));
}

// [10] x86 VA 0x1185d70
intptr_t Canvas::createMeshSet(float a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::Canvas::createMeshSet(reinterpret_cast<gameswf::Canvas::Self *>(this), reinterpret_cast<const gameswf::ShapeCharacterDef::Self *>(static_cast<uintptr_t>(g4_float_to_u32(a1))))));
}

// ============================================================================
// gameswf::Morph2CharacterDef (sizeof=156, dsize=156, _ZTV=52 B)
// ============================================================================
Morph2CharacterDef::~Morph2CharacterDef() {
unsigned char _g4sf[16] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  uint32_t * v1;
  uint32_t * v2;
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = (unsigned int *)*(self_p + 33);
  if ( v1 != nullptr )
  {
    (*(void (**)(int))*v1)((int)v1);
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v1));
  }
  v2 = (unsigned int *)*(self_p + 32);
  if ( v2 != nullptr )
  {
    (*(void (**)(int))*v2)(*(self_p + 32));
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v2));
  }
}

// [3] x86 VA 0x10a6a70
intptr_t Morph2CharacterDef::display(void * a1) {
    return static_cast<intptr_t>(g4r_10a6a70(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1)));
}

// ============================================================================
// gameswf::EditTextCharacterDef (sizeof=156, dsize=156, _ZTV=48 B)
// ============================================================================
EditTextCharacterDef::~EditTextCharacterDef() {
gameswf::EditTextCharacterDef::Self * self = reinterpret_cast<gameswf::EditTextCharacterDef::Self *>(this);

  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  sub_59CE50((int)(uintptr_t)(self) + 120);
  sub_59CE50((int)(uintptr_t)(self) + 48);
}

// [5] x86 VA 0x1107880
intptr_t EditTextCharacterDef::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::EditTextCharacterDef::getBoundInternal(reinterpret_cast<gameswf::EditTextCharacterDef::Self *>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [6] x86 VA 0x10fc500
intptr_t EditTextCharacterDef::v_createCharacterInstance(void * a1, int32_t a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::EditTextCharacterDef::createCharacterInstance(reinterpret_cast<gameswf::EditTextCharacterDef::Self *>(this), a1, reinterpret_cast<char *>(static_cast<uintptr_t>(a2)))));
}

// [7] x86 VA 0x10f92b0
intptr_t EditTextCharacterDef::v_csmTextSetting(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::EditTextCharacterDef::csmTextSetting(reinterpret_cast<gameswf::EditTextCharacterDef::Self *>(this), reinterpret_cast<gameswf::Stream::Self *>(a1)));
}

// ============================================================================
// gameswf::Font (sizeof=132, dsize=132, _ZTV=48 B)
// ============================================================================
Font::~Font() {
gameswf::Font::Self * self = reinterpret_cast<gameswf::Font::Self *>(this);

  gameswf::Font::Self *v1;
  int v2;
  gameswf::RefCounted::Self *v3;
  int v4;
  int i;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  gameswf::Self *v16;
  gameswf::Self *v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  int v23;
  gameswf::RefCounted::Self *v24;
  int v25;
  int v26;
  gameswf::Self *v27;
  gameswf::Self *v28;
  bool v29;
  gameswf::Self *v30;
  int v31;
  uint32_t *v32;
  int v33;
  uint32_t *v34;
  gameswf::RefCounted::Self *v35;
  gameswf::RefCounted::Self *v36;

  v1 = self;
  v2 = *((uint32_t *)self + 8);

  v3 = (gameswf::RefCounted::Self *)((gameswf::Font::Self *)((char *)self + 28));
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v33 = 4 * v2;
      do
      {
        v34 = (uint32_t *)(*(uint32_t *)v3 + v33);
        if ( v34 != nullptr )
          *v34 = 0;
        v33 += 4;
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
  *((uint32_t *)v1 + 8) = 0;
  gameswf::array_gameswf_Font_zone_record_26d2b5::resize((gameswf::Font::Self *)((char *)v1 + 116), 0);
  if ( *((uint32_t *)v1 + 32) == 0 )
  {
    v6 = *((gameswf::Self **)v1 + 29);
    *((uint32_t *)v1 + 31) = 0;
    if ( v6 != nullptr )
      gameswf::free_internal(v6);
    *((uint32_t *)v1 + 29) = 0;
  }
  v7 = *((gameswf::Self **)v1 + 27);
  if ( v7 != nullptr )
  {
    if ( *((int *)v7 + 1) >= 0 )
    {
      v8 = 8;
      v9 = 0;
      v10 = *((uint32_t *)v7 + 1);
      do
      {
        v11 = (uint32_t *)((char *)v7 + v8);
        if ( *(uint32_t *)((char *)v7 + v8) != -2 )
        {
          *v11 = -2;
          v11[1] = 0;
          v7 = *((gameswf::Self **)v1 + 27);
        }
        ++v9;
        v8 += 16;
      }
      while ( v10 >= v9 );
      v3 = (gameswf::RefCounted::Self *)((gameswf::Font::Self *)((char *)self + 28));
    }
    gameswf::free_internal(v7);
    *((uint32_t *)v1 + 27) = 0;
  }
  v12 = *((uint32_t *)v1 + 24);
  if ( v12 < 0 )
  {
    v13 = 4 * v12;
    do
    {
      v14 = (uint32_t *)(*((uint32_t *)v1 + 23) + v13);
      if ( v14 != nullptr )
        *v14 = 0;
      v13 += 4;
      ++v12;
    }
    while ( v12 != 0 );
  }
  v15 = *((uint32_t *)v1 + 26);
  *((uint32_t *)v1 + 24) = 0;
  if ( v15 == 0 )
  {
    v16 = *((gameswf::Self **)v1 + 23);
    *((uint32_t *)v1 + 25) = 0;
    if ( v16 != nullptr )
      gameswf::free_internal(v16);
    *((uint32_t *)v1 + 23) = 0;
  }
  v17 = *((gameswf::Self **)v1 + 19);
  if ( v17 != nullptr )
  {
    if ( *((int *)v17 + 1) >= 0 )
    {
      v35 = v3;
      v18 = 8;
      v19 = 0;
      v20 = *((uint32_t *)v17 + 1);
      do
      {
        v21 = (uint32_t *)((char *)v17 + v18);
        if ( *(uint32_t *)((char *)v17 + v18) != -2 )
        {
          *v21 = -2;
          v21[1] = 0;
          v17 = *((gameswf::Self **)v1 + 19);
        }
        ++v19;
        v18 += 12;
      }
      while ( v20 >= v19 );
      v3 = v35;
    }
    gameswf::free_internal(v17);
    *((uint32_t *)v1 + 19) = 0;
  }
  if ( *((uint8_t *)v1 + 44) == 0xFF && (*((uint8_t *)v1 + 63) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)v1 + 14));
  v22 = *((uint32_t *)v1 + 8);
  if ( v22 <= 0 )
  {
    if ( v22 < 0 )
    {
      v31 = 4 * v22;
      do
      {
        v32 = (uint32_t *)(*(uint32_t *)v3 + v31);
        if ( v32 != nullptr )
          *v32 = 0;
        v31 += 4;
        ++v22;
      }
      while ( v22 != 0 );
    }
  }
  else
  {
    v36 = (gameswf::RefCounted::Self *)(v1);
    v23 = *((uint32_t *)v1 + 8);
    v24 = v3;
    v25 = 0;
    do
    {
      if ( *(uint32_t *)(*(uint32_t *)v24 + 4 * v25) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*(uint32_t *)v24 + 4 * v25));
      ++v25;
    }
    while ( v25 != v23 );
    v1 = (gameswf::Font::Self *)(v36);
  }
  v26 = *((uint32_t *)v1 + 10);
  *((uint32_t *)v1 + 8) = 0;
  if ( v26 == 0 )
  {
    v27 = *((gameswf::Self **)v1 + 7);
    *((uint32_t *)v1 + 9) = 0;
    if ( v27 != nullptr )
      gameswf::free_internal(v27);
    *((uint32_t *)v1 + 7) = 0;
  }
}

// [2] x86 VA 0x118ab40
intptr_t Font::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::Font::is(reinterpret_cast<gameswf::Font::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::SoundSample (sizeof=32, dsize=32, _ZTV=48 B)
// ============================================================================
SoundSample::~SoundSample() {
gameswf::SoundSample::Self * self = reinterpret_cast<gameswf::SoundSample::Self *>(this);

  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  if ( dword_20E5580 != 0 )
    G4_VCALL<void>(dword_20E5580, 28, *((uint32_t *)self + 7));
}

// [2] x86 VA 0x10e1c90
intptr_t SoundSample::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SoundSample::is(reinterpret_cast<gameswf::SoundSample::Self *>(this), static_cast<int>(a1)));
}

// ============================================================================
// gameswf::TextCharacterDef (sizeof=104, dsize=104, _ZTV=48 B)
// ============================================================================
TextCharacterDef::~TextCharacterDef() {
gameswf::TextCharacterDef::Self * self = reinterpret_cast<gameswf::TextCharacterDef::Self *>(this);

  gameswf::Self *v1;
  gameswf::Self *v2;
  bool v3;
  gameswf::Self *v4;

  gameswf::array_gameswf_TextGlyphRecord_2b5322::resize((gameswf::TextCharacterDef::Self *)((char *)self + 72), 0);
  if ( *((uint32_t *)self + 21) == 0 )
  {
    v1 = *((gameswf::Self **)self + 18);
    *((uint32_t *)self + 20) = 0;
    if ( v1 != nullptr )
      gameswf::free_internal(v1);
    *((uint32_t *)self + 18) = 0;
  }
}

// [3] x86 VA 0x10fc480
intptr_t TextCharacterDef::display(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::TextCharacterDef::display(0.0L, reinterpret_cast<gameswf::TextCharacterDef::Self *>(this), a1)));
}

// [5] x86 VA 0x10f9120
intptr_t TextCharacterDef::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::TextCharacterDef::getBoundInternal(reinterpret_cast<gameswf::TextCharacterDef::Self *>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [7] x86 VA 0x10f9350
intptr_t TextCharacterDef::v_csmTextSetting(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::TextCharacterDef::csmTextSetting(reinterpret_cast<gameswf::TextCharacterDef::Self *>(this), reinterpret_cast<gameswf::Stream::Self *>(a1)));
}

// ============================================================================
// gameswf::VideoStreamDefinition (sizeof=52, dsize=52, _ZTV=48 B)
// ============================================================================
VideoStreamDefinition::~VideoStreamDefinition() {
gameswf::VideoStreamDefinition::Self * self = reinterpret_cast<gameswf::VideoStreamDefinition::Self *>(this);

  int v1;
  int v2;
  uint32_t *v3;
  int v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  bool v7;
  gameswf::Self *v8;

  v1 = *((uint32_t *)self + 10);

  if ( v1 < 0 )
  {
    v2 = 4 * v1;
    do
    {
      v3 = (uint32_t *)(*((uint32_t *)self + 9) + v2);
      if ( v3 != nullptr )
        *v3 = 0;
      v2 += 4;
      ++v1;
    }
    while ( v1 != 0 );
  }
  v4 = *((uint32_t *)self + 12);
  *((uint32_t *)self + 10) = 0;
  if ( v4 == 0 )
  {
    v5 = *((gameswf::Self **)self + 9);
    *((uint32_t *)self + 11) = 0;
    if ( v5 != nullptr )
      gameswf::free_internal(v5);
    *((uint32_t *)self + 9) = 0;
  }
}

// [2] x86 VA 0x1112010
intptr_t VideoStreamDefinition::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::VideoStreamDefinition::is(reinterpret_cast<gameswf::VideoStreamDefinition::Self *>(this), static_cast<int>(a1)));
}

// [5] x86 VA 0x1111600
intptr_t VideoStreamDefinition::getBoundInternal(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::VideoStreamDefinition::getBoundInternal(reinterpret_cast<gameswf::VideoStreamDefinition::Self *>(this), reinterpret_cast<gameswf::Rect::Self *>(a1))));
}

// [6] x86 VA 0x1111f60
intptr_t VideoStreamDefinition::v_createCharacterInstance(void * a1, int32_t a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::VideoStreamDefinition::createCharacterInstance(reinterpret_cast<gameswf::VideoStreamDefinition::Self *>(this), a1, reinterpret_cast<char *>(static_cast<uintptr_t>(a2)))));
}

// ============================================================================
// gameswf::button_character_definition (sizeof=68, dsize=68, _ZTV=48 B)
// ============================================================================
button_character_definition::~button_character_definition() {
gameswf::Self ** self = reinterpret_cast<gameswf::Self **>(this);

  gameswf::button_character_definition::Self *v1;
  int *v2;
  gameswf::Self *v3;
  int *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  gameswf::Self *v9;
  int v10;
  uint32_t *v11;
  gameswf::Self *v12;
  int v13;
  gameswf::button_action::Self *v14;
  gameswf::button_character_definition::Self *v15;
  int v16;
  gameswf::Self *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  void *v22;
  int v23;
  gameswf::Self *v24;
  int v25;
  gameswf::Self *v26;
  gameswf::Self *v27;
  bool v28;
  gameswf::Self *v29;
  int v30;
  int v31;
  uint16_t *v32;
  unsigned int v33;
  uint16_t *v34;
  int v35;
  uint32_t *v36;
  int v37;
  gameswf::Self *v38;
  gameswf::Self *v39;
  uint32_t *v40;
  int v41;
  int v42;

  v1 = (gameswf::button_character_definition::Self *)self;
  v2 = (int *)*(self + 16);

  v38 = (gameswf::Self *)v2;
  if ( v2 != nullptr )
  {
    v3 = (gameswf::Self *)(v2 + 44);
    v4 = v2 + 41;
    do
    {
      v5 = *v4;
      if ( *v4 < 0 )
      {
        v6 = 8 * v5;
        do
        {
          v7 = *((uint32_t *)v3 - 4) + v6;
          if ( v7 != 0 )
          {
            *(uint32_t *)v7 = 0;
            *(uint16_t *)(v7 + 4) = 0;
            *(uint16_t *)(v7 + 6) = 0;
          }
          v6 += 8;
          ++v5;
        }
        while ( v5 != 0 );
      }
      v8 = v4[2];
      *v4 = 0;
      if ( v8 == 0 )
      {
        v9 = (gameswf::Self *)*(v4 - 1);
        v4[1] = 0;
        if ( v9 != nullptr )
          gameswf::free_internal(v9);
        *(v4 - 1) = 0;
      }
      v3 = (gameswf::Self *)((char *)v3 - 44);
      v4 -= 11;
    }
    while ( v38 != v3 );
    gameswf::free_internal(v38);
    v1 = (gameswf::button_character_definition::Self *)self;
  }
  v10 = *((uint32_t *)v1 + 13);
  v11 = (uint32_t *)(self + 12);
  if ( v10 <= 0 )
  {
    if ( v10 < 0 )
    {
      v35 = 20 * v10;
      do
      {
        v36 = (uint32_t *)(*v11 + v35);
        if ( v36 != nullptr )
        {
          *v36 = 0;
          v36[1] = 0;
          v36[2] = 0;
          v36[3] = 0;
          v36[4] = 0;
        }
        v35 += 20;
        ++v10;
      }
      while ( v10 != 0 );
    }
  }
  else
  {
    v39 = *((gameswf::Self **)v1 + 13);
    v12 = nullptr;
    v13 = 0;
    do
    {
      v12 = (gameswf::Self *)((char *)v12 + 1);
      v14 = (gameswf::button_action::Self *)(v13 + *v11);
      v13 += 20;
      gameswf::button_action::Destroy(v14);
    }
    while ( v12 != v39 );
  }
  v15 = (gameswf::button_character_definition::Self *)self;
  v16 = (int)(uintptr_t)(*(self + 15));
  *(self + 13) = nullptr;
  if ( v16 == 0 )
  {
    v17 = *(self + 12);
    *(self + 14) = nullptr;
    if ( v17 != nullptr )
      gameswf::free_internal(v17);
    v15 = (gameswf::button_character_definition::Self *)self;
    *(self + 12) = nullptr;
  }
  v18 = *((uint32_t *)v15 + 9);
  v41 = v18;
  if ( v18 <= 0 )
  {
    if ( v18 < 0 )
    {
      v30 = 100 * v18;
      do
      {
        v31 = (int)(uintptr_t)(*(self + 8)) + v30;
        if ( v31 != 0 )
        {
          memset((void *)v31, 0, 0x64u);
          v32 = (uint16_t *)(v31 + 20);
          v33 = 24;
          if ( ((v31 + 20) & 1) != 0 )
          {
            *(uint8_t *)(v31 + 20) = 0;
            v32 = (uint16_t *)(v31 + 21);
            LOWORD(v33) = 23;
          }
          if ( ((uint8_t)(uintptr_t)v32 & 2) != 0 )
          {
            *v32 = 0;
            v33 -= 2;
            ++v32;
          }
          memset(v32, 0, 4 * (v33 >> 2));
          v34 = &v32[2 * (v33 >> 2)];
          if ( (v33 & 2) != 0 )
            *v34++ = 0;
          if ( (v33 & 1) != 0 )
            *(uint8_t *)v34 = 0;
          *(uint32_t *)(v31 + 20) = 1065353216;
          *(uint32_t *)(v31 + 36) = 1065353216;
          *(uint32_t *)(v31 + 44) = 1065353216;
          *(uint32_t *)(v31 + 52) = 1065353216;
          *(uint32_t *)(v31 + 60) = 1065353216;
          *(uint32_t *)(v31 + 68) = 1065353216;
          *(uint32_t *)(v31 + 48) = 0;
          *(uint32_t *)(v31 + 56) = 0;
          *(uint32_t *)(v31 + 64) = 0;
          *(uint32_t *)(v31 + 72) = 0;
          *(uint32_t *)(v31 + 76) = 0;
          *(uint32_t *)(v31 + 80) = 0;
          *(uint32_t *)(v31 + 84) = 0;
          *(uint32_t *)(v31 + 88) = 0;
          *(uint32_t *)(v31 + 92) = 0;
        }
        v30 += 100;
        ++v41;
      }
      while ( v41 != 0 );
    }
  }
  else
  {
    v42 = 0;
    v19 = 0;
    do
    {
      v40 = (uint32_t *)((char *)*(self + 8) + 100 * v42);
      v20 = v40[21];
      if ( v20 < 0 )
      {
        v21 = 96 * v20;
        do
        {
          v22 = (void *)(v40[20] + v21);
          if ( v22 != nullptr )
            memset32(v22, v19, 0x18u);
          v21 += 96;
          ++v20;
        }
        while ( v20 != 0 );
      }
      v23 = v40[23];
      v40[21] = 0;
      if ( v23 == 0 )
      {
        v24 = (gameswf::Self *)v40[20];
        v40[22] = 0;
        if ( v24 != nullptr )
        {
          v37 = v19;
          gameswf::free_internal(v24);
          v19 = v37;
        }
        v40[20] = 0;
      }
      ++v42;
    }
    while ( v42 != v41 );
  }
  v25 = (int)(uintptr_t)(*(self + 11));
  *(self + 9) = nullptr;
  if ( v25 == 0 )
  {
    v26 = *(self + 8);
    *(self + 10) = nullptr;
    if ( v26 != nullptr )
      gameswf::free_internal(v26);
    *(self + 8) = nullptr;
  }
}

// [6] x86 VA 0x1182630
intptr_t button_character_definition::v_createCharacterInstance(void * a1, int32_t a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::button_character_definition::createCharacterInstance(reinterpret_cast<gameswf::button_character_definition::Self *>(this), a1, static_cast<unsigned int>(a2))));
}

// ============================================================================
// gameswf::abc_def (sizeof=176, dsize=176, _ZTV=16 B)
// ============================================================================
abc_def::~abc_def() {
gameswf::abc_def::Self * self = reinterpret_cast<gameswf::abc_def::Self *>(this);

  gameswf::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  gameswf::Self *v6;
  int v7;
  int v8;
  int i;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int j;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  gameswf::Self *v20;
  int v21;
  int v22;
  int k;
  uint32_t *v24;
  int v25;
  gameswf::Self *v26;
  int v27;
  int v28;
  int m;
  uint32_t *v30;
  int v31;
  gameswf::Self *v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  gameswf::RefCounted::Self *v38;
  gameswf::Self *v39;
  int v40;
  int v41;
  int n;
  uint32_t *v43;
  gameswf::Self *v44;
  int v45;
  int v46;
  int ii;
  uint32_t *v48;
  int v49;
  gameswf::Self *v50;
  int v51;
  bool v52;
  gameswf::abc_def::Self *v53;
  gameswf::Self *v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  gameswf::Self *v61;
  int v62;
  gameswf::Self *v63;
  int v64;
  gameswf::Self *v65;
  int v66;
  gameswf::Self *v67;
  int v68;
  gameswf::Self *v69;
  gameswf::Self *v70;
  int v71;
  int v72;
  int v73;

  v1 = *((gameswf::Self **)self + 41);

  if ( v1 != nullptr )
  {
    v2 = *((uint32_t *)self + 42);
    if ( *((uint8_t *)self + 171) != 0 )
    {
      gameswf::free_internal(v1);
      v2 = *((uint32_t *)self + 42);
    }
  }
  else
  {
    v2 = *((uint32_t *)self + 42);
  }
  v3 = *((uint32_t *)self + 39);
  *((uint32_t *)self + 42) = v2 & 0xFF000000;
  *((uint32_t *)self + 41) = 0;
  *((uint8_t *)self + 171) = 0;
  if ( v3 != 0 )
  {
    v4 = *((uint32_t *)self + 40);
    if ( v4 << 8 >> 8 > 0 )
    {
      v73 = 0;
      v71 = 0;
      while ( 1 )
      {
        v5 = v73 + v3;
        v6 = *(gameswf::Self **)(v5 + 12);
        if ( v6 != nullptr )
        {
          v7 = *((uint32_t *)v6 + 1);
          if ( v7 >= 0 )
          {
            v8 = 8;
            for ( i = 0; i <= v7; ++i )
            {
              v10 = (uint32_t *)((char *)v6 + v8);
              if ( *(uint32_t *)((char *)v6 + v8) != -2 )
              {
                *v10 = -2;
                v10[1] = 0;
                v6 = *(gameswf::Self **)(v5 + 12);
              }
              v8 += 16;
            }
          }
          gameswf::free_internal(v6);
          *(uint32_t *)(v5 + 12) = 0;
        }
        v11 = *(uint32_t *)(v5 + 8);
        if ( *(uint32_t *)(v5 + 4) != 0 && *(uint8_t *)(v5 + 11) != 0 )
        {
          gameswf::free_internal(*(gameswf::Self **)(v5 + 4));
          v11 = *(uint32_t *)(v5 + 8);
        }
        *(uint32_t *)(v5 + 4) = 0;
        *(uint32_t *)(v5 + 8) = v11 & 0xFF000000;
        ++v71;
        *(uint8_t *)(v5 + 11) = 0;
        v4 = *((uint32_t *)self + 40);
        v73 += 24;
        if ( v71 >= v4 << 8 >> 8 )
          break;
        v3 = *((uint32_t *)self + 39);
      }
    }
    if ( *((uint8_t *)self + 163) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 39));
      v4 = *((uint32_t *)self + 40);
    }
  }
  else
  {
    v4 = *((uint32_t *)self + 40);
  }
  v12 = *((uint32_t *)self + 37);
  *((uint32_t *)self + 40) = v4 & 0xFF000000;
  *((uint32_t *)self + 39) = 0;
  *((uint8_t *)self + 163) = 0;
  if ( v12 != 0 )
  {
    v13 = *((uint32_t *)self + 38);
    if ( v13 << 8 >> 8 > 0 )
    {
      v72 = 0;
      for ( j = v12; ; j = *((uint32_t *)self + 37) )
      {
        v15 = j + (v72 << 6);
        v16 = *(uint32_t *)(v15 + 56);
        v17 = *(uint32_t *)(v15 + 60);
        if ( v16 != 0 )
        {
          if ( v17 << 8 >> 8 > 0 )
          {
            v18 = 0;
            v19 = 0;
            while ( 1 )
            {
              ++v19;
              v70 = (gameswf::Self *)(v18 + v16);
              v18 += 12;
              gameswf::ASValue::dropRefs(v70);
              v17 = *(uint32_t *)(v15 + 60);
              if ( v19 >= v17 << 8 >> 8 )
                break;
              v16 = *(uint32_t *)(v15 + 56);
            }
          }
          if ( *(uint8_t *)(v15 + 63) != 0 )
          {
            gameswf::free_internal(*(gameswf::Self **)(v15 + 56));
            v17 = *(uint32_t *)(v15 + 60);
          }
        }
        v20 = *(gameswf::Self **)(v15 + 52);
        *(uint32_t *)(v15 + 60) = v17 & 0xFF000000;
        *(uint32_t *)(v15 + 56) = 0;
        *(uint8_t *)(v15 + 63) = 0;
        if ( v20 != nullptr )
        {
          v21 = *((uint32_t *)v20 + 1);
          if ( v21 >= 0 )
          {
            v22 = 8;
            for ( k = 0; k <= v21; ++k )
            {
              v24 = (uint32_t *)((char *)v20 + v22);
              if ( *(uint32_t *)((char *)v20 + v22) != -2 )
              {
                *v24 = -2;
                v24[1] = 0;
                v20 = *(gameswf::Self **)(v15 + 52);
              }
              v22 += 16;
            }
          }
          gameswf::free_internal(v20);
          *(uint32_t *)(v15 + 52) = 0;
        }
        v25 = *(uint32_t *)(v15 + 40);
        if ( *(uint32_t *)(v15 + 36) != 0 && *(uint8_t *)(v15 + 43) != 0 )
        {
          gameswf::free_internal(*(gameswf::Self **)(v15 + 36));
          v25 = *(uint32_t *)(v15 + 40);
        }
        v26 = *(gameswf::Self **)(v15 + 12);
        *(uint32_t *)(v15 + 40) = v25 & 0xFF000000;
        *(uint32_t *)(v15 + 36) = 0;
        *(uint8_t *)(v15 + 43) = 0;
        if ( v26 != nullptr )
        {
          v27 = *((uint32_t *)v26 + 1);
          if ( v27 >= 0 )
          {
            v28 = 8;
            for ( m = 0; m <= v27; ++m )
            {
              v30 = (uint32_t *)((char *)v26 + v28);
              if ( *(uint32_t *)((char *)v26 + v28) != -2 )
              {
                *v30 = -2;
                v30[1] = 0;
                v26 = *(gameswf::Self **)(v15 + 12);
              }
              v28 += 16;
            }
          }
          gameswf::free_internal(v26);
          *(uint32_t *)(v15 + 12) = 0;
        }
        v31 = *(uint32_t *)(v15 + 8);
        if ( *(uint32_t *)(v15 + 4) != 0 && *(uint8_t *)(v15 + 11) != 0 )
        {
          gameswf::free_internal(*(gameswf::Self **)(v15 + 4));
          v31 = *(uint32_t *)(v15 + 8);
        }
        *(uint32_t *)(v15 + 4) = 0;
        *(uint32_t *)(v15 + 8) = v31 & 0xFF000000;
        ++v72;
        *(uint8_t *)(v15 + 11) = 0;
        v13 = *((uint32_t *)self + 38);
        if ( v72 >= v13 << 8 >> 8 )
          break;
      }
    }
    if ( *((uint8_t *)self + 155) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 37));
      v13 = *((uint32_t *)self + 38);
    }
  }
  else
  {
    v13 = *((uint32_t *)self + 38);
  }
  v32 = *((gameswf::Self **)self + 35);
  *((uint32_t *)self + 38) = v13 & 0xFF000000;
  *((uint32_t *)self + 37) = 0;
  *((uint8_t *)self + 155) = 0;
  if ( v32 != nullptr )
  {
    v33 = *((uint32_t *)self + 36);
    if ( *((uint8_t *)self + 147) != 0 )
    {
      gameswf::free_internal(v32);
      v33 = *((uint32_t *)self + 36);
    }
  }
  else
  {
    v33 = *((uint32_t *)self + 36);
  }
  *((uint32_t *)self + 36) = v33 & 0xFF000000;
  *((uint32_t *)self + 35) = 0;
  *((uint8_t *)self + 147) = 0;
  v34 = *((uint32_t *)self + 33);
  if ( v34 != 0 )
  {
    v35 = *((uint32_t *)self + 34);
    v36 = v35 << 8 >> 8;
    if ( v36 > 0 )
    {
      v37 = 0;
      while ( 1 )
      {
        v38 = *(gameswf::RefCounted::Self **)(v34 + 4 * v37);
        if ( v38 != nullptr )
        {
          gameswf::RefCounted::dropRef(v38);
          v35 = *((uint32_t *)self + 34);
          v36 = v35 << 8 >> 8;
        }
        if ( ++v37 >= v36 )
          break;
        v34 = *((uint32_t *)self + 33);
      }
    }
    if ( *((uint8_t *)self + 139) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 33));
      v35 = *((uint32_t *)self + 34);
    }
  }
  else
  {
    v35 = *((uint32_t *)self + 34);
  }
  v39 = *((gameswf::Self **)self + 32);
  *((uint32_t *)self + 34) = v35 & 0xFF000000;
  *((uint32_t *)self + 33) = 0;
  *((uint8_t *)self + 139) = 0;
  if ( v39 != nullptr )
  {
    v40 = *((uint32_t *)v39 + 1);
    if ( v40 >= 0 )
    {
      v41 = 8;
      for ( n = 0; n <= v40; ++n )
      {
        v43 = (uint32_t *)((char *)v39 + v41);
        if ( *(uint32_t *)((char *)v39 + v41) != -2 )
        {
          *v43 = -2;
          v43[1] = 0;
          v39 = *((gameswf::Self **)self + 32);
        }
        v41 += 16;
      }
    }
    gameswf::free_internal(v39);
    *((uint32_t *)self + 32) = 0;
  }
  v44 = *((gameswf::Self **)self + 31);
  if ( v44 != nullptr )
  {
    v45 = *((uint32_t *)v44 + 1);
    if ( v45 >= 0 )
    {
      v46 = 8;
      for ( ii = 0; ii <= v45; ++ii )
      {
        v48 = (uint32_t *)((char *)v44 + v46);
        if ( *(uint32_t *)((char *)v44 + v46) != -2 )
        {
          *v48 = -2;
          v48[1] = 0;
          v44 = *((gameswf::Self **)self + 31);
        }
        v46 += 16;
      }
    }
    gameswf::free_internal(v44);
    *((uint32_t *)self + 31) = 0;
  }
  if ( *((uint32_t *)self + 29) != 0 )
  {
    v49 = *((uint32_t *)self + 30);
    if ( *((uint8_t *)self + 123) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 29));
      v49 = *((uint32_t *)self + 30);
    }
  }
  else
  {
    v49 = *((uint32_t *)self + 30);
  }
  v50 = *((gameswf::Self **)self + 27);
  *((uint32_t *)self + 30) = v49 & 0xFF000000;
  *((uint32_t *)self + 29) = 0;
  *((uint8_t *)self + 123) = 0;
  if ( v50 != nullptr )
  {
    v51 = *((uint32_t *)self + 28);
    if ( *((uint8_t *)self + 115) != 0 )
    {
      gameswf::free_internal(v50);
      v51 = *((uint32_t *)self + 28);
    }
  }
  else
  {
    v51 = *((uint32_t *)self + 28);
  }
  v52 = *((uint8_t *)self + 88) == 0xFF;
  *((uint32_t *)self + 28) = v51 & 0xFF000000;
  *((uint32_t *)self + 27) = 0;
  *((uint8_t *)self + 115) = 0;
  if ( v52 && (*((uint8_t *)self + 107) & 1) != 0 )
  {
    gameswf::free_internal(*((gameswf::Self **)self + 25));
    v53 = self;
    v54 = *((gameswf::Self **)self + 20);
    if ( v54 == nullptr )
      goto LABEL_120;
  }
  else
  {
    v53 = self;
    v54 = *((gameswf::Self **)self + 20);
    if ( v54 == nullptr )
    {
LABEL_120:
      v55 = *((uint32_t *)v53 + 21);
      goto LABEL_91;
    }
  }
  v55 = *((uint32_t *)v53 + 21);
  if ( *((uint8_t *)v53 + 87) != 0 )
  {
    gameswf::free_internal(v54);
    v55 = *((uint32_t *)v53 + 21);
  }
LABEL_91:
  v56 = *((uint32_t *)self + 18);
  *((uint32_t *)self + 21) = v55 & 0xFF000000;
  *((uint32_t *)self + 20) = 0;
  *((uint8_t *)self + 87) = 0;
  if ( v56 != 0 )
  {
    v57 = *((uint32_t *)self + 19);
    if ( v57 << 8 >> 8 > 0 )
    {
      v58 = 0;
      while ( 1 )
      {
        v59 = v56 + 8 * v58;
        v60 = *(uint32_t *)(v59 + 4);
        if ( *(uint32_t *)v59 != 0 && *(uint8_t *)(v59 + 7) != 0 )
        {
          gameswf::free_internal(*(gameswf::Self **)v59);
          v60 = *(uint32_t *)(v59 + 4);
        }
        *(uint32_t *)v59 = 0;
        *(uint32_t *)(v59 + 4) = v60 & 0xFF000000;
        *(uint8_t *)(v59 + 7) = 0;
        v57 = *((uint32_t *)self + 19);
        if ( ++v58 >= v57 << 8 >> 8 )
          break;
        v56 = *((uint32_t *)self + 18);
      }
    }
    if ( *((uint8_t *)self + 79) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 18));
      v57 = *((uint32_t *)self + 19);
    }
  }
  else
  {
    v57 = *((uint32_t *)self + 19);
  }
  v61 = *((gameswf::Self **)self + 16);
  *((uint32_t *)self + 19) = v57 & 0xFF000000;
  *((uint32_t *)self + 18) = 0;
  *((uint8_t *)self + 79) = 0;
  if ( v61 != nullptr )
  {
    v62 = *((uint32_t *)self + 17);
    if ( *((uint8_t *)self + 71) != 0 )
    {
      gameswf::free_internal(v61);
      v62 = *((uint32_t *)self + 17);
    }
  }
  else
  {
    v62 = *((uint32_t *)self + 17);
  }
  v63 = *((gameswf::Self **)self + 14);
  *((uint32_t *)self + 17) = v62 & 0xFF000000;
  *((uint32_t *)self + 16) = 0;
  *((uint8_t *)self + 71) = 0;
  if ( v63 != nullptr )
  {
    v64 = *((uint32_t *)self + 15);
    if ( *((uint8_t *)self + 63) != 0 )
    {
      gameswf::free_internal(v63);
      v64 = *((uint32_t *)self + 15);
    }
  }
  else
  {
    v64 = *((uint32_t *)self + 15);
  }
  v65 = *((gameswf::Self **)self + 12);
  *((uint32_t *)self + 15) = v64 & 0xFF000000;
  *((uint32_t *)self + 14) = 0;
  *((uint8_t *)self + 63) = 0;
  if ( v65 != nullptr )
  {
    v66 = *((uint32_t *)self + 13);
    if ( *((uint8_t *)self + 55) != 0 )
    {
      gameswf::free_internal(v65);
      v66 = *((uint32_t *)self + 13);
    }
  }
  else
  {
    v66 = *((uint32_t *)self + 13);
  }
  v67 = *((gameswf::Self **)self + 10);
  *((uint32_t *)self + 13) = v66 & 0xFF000000;
  *((uint32_t *)self + 12) = 0;
  *((uint8_t *)self + 55) = 0;
  if ( v67 != nullptr )
  {
    v68 = *((uint32_t *)self + 11);
    if ( *((uint8_t *)self + 47) != 0 )
    {
      gameswf::free_internal(v67);
      v68 = *((uint32_t *)self + 11);
    }
  }
  else
  {
    v68 = *((uint32_t *)self + 11);
  }
  v52 = *((uint8_t *)self + 20) == 0xFF;
  *((uint32_t *)self + 11) = v68 & 0xFF000000;
  *((uint32_t *)self + 10) = 0;
  *((uint8_t *)self + 47) = 0;
  if ( v52 && (*((uint8_t *)self + 39) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 8));
  v69 = *((gameswf::Self **)self + 3);
  if ( v69 != nullptr )
  {
    v52 = (*(uint16_t *)v69)-- == 1;
    if ( v52 )
      gameswf::free_internal(v69);
  }
}

// ============================================================================
// gameswf::MovieDefImpl (sizeof=296, dsize=296, _ZTV=204 B)
// ============================================================================
MovieDefImpl::~MovieDefImpl() {
unsigned char _g4sf[64] __attribute__((aligned(16)));
  __builtin_memset(_g4sf, 0, sizeof(_g4sf));
  uint32_t * v1;
  int32_t v2;
  uint32_t * v3;
  int32_t v4;
  int32_t v5;
  int32_t v6;
  void (***v7)(int);
  uint32_t * v8;
  int32_t v9;
  int32_t v10;
  void (***v11)(int);
  uint32_t * v12;
  int32_t v13;
  int32_t k;
  uint32_t * v15;
  uint32_t * v16;
  int32_t v17;
  int32_t m;
  uint32_t * v19;
  uint32_t * v20;
  int32_t v21;
  int32_t n;
  uint32_t * v23;
  int32_t v24;
  int32_t ii;
  uint32_t * v26;
  uint32_t * v27;
  uint32_t * v28;
  int32_t v29;
  int32_t jj;
  uint32_t * v31;
  uint32_t * v32;
  uint32_t * v33;
  uint32_t * v34;
  int32_t v35;
  int32_t v36;
  int32_t v37;
  uint32_t * v38;
  uint32_t * v39;
  int32_t v40;
  int32_t v41;
  int32_t v42;
  uint32_t * v43;
  uint32_t * v44;
  int32_t v45;
  int32_t v46;
  int32_t kk;
  uint32_t * v48;
  uint32_t * v49;
  int32_t v50;
  int32_t v51;
  int32_t v52;
  uint32_t * v53;
  uint32_t * v54;
  int32_t v55;
  int32_t v56;
  int32_t v57;
  uint32_t * v58;
  uint32_t * v59;
  int32_t v60;
  int32_t v61;
  int32_t v62;
  uint32_t * v63;
  uint32_t * v64;
  int32_t v65;
  int32_t v66;
  int32_t v67;
  uint32_t * v68;
  int32_t v69;
  uint32_t * v70;
  int32_t v71;
  uint32_t * v72;
#define v73 (*(int32_t *)(_g4sf + 0))
#define v74 (*(int32_t *)(_g4sf + 0))
#define v75 (*(int32_t *)(_g4sf + 0))
#define v76 (*(int32_t *)(_g4sf + 4))
#define v77 (*(int32_t *)(_g4sf + 4))
#define v78 (*(uint32_t * *)(_g4sf + 4))
#define v79 (*(uint32_t * *)(_g4sf + 4))
#define v80 (*(uint32_t * *)(_g4sf + 4))
#define v81 (*(uint32_t * *)(_g4sf + 4))
#define i (*(int32_t *)(_g4sf + 8))
#define j (*(int32_t *)(_g4sf + 8))
#define v84 (*(uint32_t * *)(_g4sf + 8))
#define v85 (*(uint32_t * *)(_g4sf + 8))
#define v86 (*(int32_t *)(_g4sf + 12))
#define v87 (*(int32_t *)(_g4sf + 12))
  uint32_t *self_p = reinterpret_cast<uint32_t *>(this);
  v1 = self_p;
  v2 = *(self_p + 52);
  *((uint8_t *)self_p + 68) = 1;
  if ( v2 != 0 )
  {
    glf::Thread::Join(reinterpret_cast<pthread_t *>((uint32_t *)(v2 + 4)));
    v3 = (unsigned int *)*(self_p + 52);
    if ( v3 != nullptr )
    {
      (*(void (**)(int))*v3)(*(self_p + 52));
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v3));
    }
  }
  v86 = (int)(*(self_p + 23) << 8) >> 8;
  if ( v86 > 0 )
  {
    for ( i = 0; i < v86; ++i )
    {
      v4 = *(self_p + 22);
      v5 = *(uint32_t *)(v4 + 16 * i + 4);
      if ( v5 > 0 )
      {
        v6 = 0;
        while ( 1 )
        {
          v7 = *(void (****)(int))(*(uint32_t *)(v4 + 16 * i) + 4 * v6++);
          (**v7)((int)v7);
          if ( v6 == v5 )
            break;
          v4 = *(self_p + 22);
        }
      }
    }
    v1 = self_p;
  }
  v87 = (int)(v1[25] << 8) >> 8;
  if ( v87 > 0 )
  {
    for ( j = 0; j < v87; ++j )
    {
      v8 = (unsigned int *)v1[24];
      v9 = v8[4 * j + 1];
      if ( v9 > 0 )
      {
        v10 = 0;
        while ( 1 )
        {
          v11 = *(void (****)(int))(v8[4 * j] + 4 * v10++);
          (**v11)((int)v11);
          if ( v10 == v9 )
            break;
          v8 = (unsigned int *)v1[24];
        }
      }
    }
  }
  v12 = (unsigned int *)v1[73];
  if ( v12 != nullptr )
  {
    v13 = v12[1];
    if ( v13 >= 0 )
    {
      for ( k = 0; k <= v13; ++k )
      {
        v15 = &v12[8 * k + 2];
        if ( *v15 != -2 )
        {
          if ( LOBYTE(v12[8 * k + 5]) == 0xFF && (v12[8 * k + 9] & 0x1000000) != 0 )
          {
            v73 = v13;
            gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v12[8 * k + 8]));
            v13 = v73;
          }
          *v15 = 0xFFFFFFFE;
          v15[1] = 0;
          v12 = (unsigned int *)v1[73];
        }
      }
      v13 = v12[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v12));
    v1[73] = 0;
  }
  v16 = (unsigned int *)v1[72];
  if ( v16 != nullptr )
  {
    v17 = v16[1];
    if ( v17 >= 0 )
    {
      for ( m = 0; m <= v17; ++m )
      {
        v19 = &v16[8 * m + 2];
        if ( *v19 != -2 )
        {
          if ( LOBYTE(v16[8 * m + 5]) == 0xFF && (v16[8 * m + 9] & 0x1000000) != 0 )
          {
            v74 = v17;
            gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v16[8 * m + 8]));
            v17 = v74;
          }
          *v19 = 0xFFFFFFFE;
          v19[1] = 0;
          v16 = (unsigned int *)v1[72];
        }
      }
      v17 = v16[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v16));
    v1[72] = 0;
  }
  v20 = (unsigned int *)v1[71];
  if ( v20 != nullptr )
  {
    v21 = v20[1];
    if ( v21 >= 0 )
    {
      for ( n = 0; n <= v21; ++n )
      {
        v23 = &v20[8 * n + 2];
        if ( *v23 != -2 )
        {
          if ( LOBYTE(v20[8 * n + 5]) == 0xFF && (v20[8 * n + 9] & 0x1000000) != 0 )
          {
            v75 = v21;
            gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v20[8 * n + 8]));
            v21 = v75;
          }
          *v23 = 0xFFFFFFFE;
          v23[1] = 0;
          v20 = (unsigned int *)v1[71];
        }
      }
      v21 = v20[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v20));
    v1[71] = 0;
  }
  if ( v1[70] != 0 )
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v1[70]));
  if ( *((uint8_t *)v1 + 260) == 0xFF && (*((uint8_t *)v1 + 279) & 1) != 0 )
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v1[68]));
  if ( *((uint8_t *)v1 + 240) == 0xFF && (*((uint8_t *)v1 + 259) & 1) != 0 )
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v1[63]));
  if ( v1[53] != 0 )
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v1[53]));
  v24 = v1[35];
  if ( v24 <= 0 )
  {
    if ( v24 < 0 )
    {
      v71 = 4 * v24;
      do
      {
        v72 = (uint32_t *)(v1[34] + v71);
        if ( v72 != nullptr )
          *v72 = 0;
        v71 += 4;
        ++v24;
      }
      while ( v24 != 0 );
    }
  }
  else
  {
    for ( ii = 0; ii != v24; ++ii )
    {
      if ( *(uint32_t *)(v1[34] + 4 * ii) != 0 )
        gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>(*(void **)(v1[34] + 4 * ii)));
    }
  }
  v26 = (unsigned int *)v1[37];
  v1[35] = 0;
  if ( v26 == nullptr )
  {
    v27 = (unsigned int *)v1[34];
    v28 = (unsigned int *)v1[36];
    v1[36] = 0;
    if ( v27 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v27));
    v1[34] = 0;
  }
  v29 = v1[31];
  if ( v29 <= 0 )
  {
    if ( v29 < 0 )
    {
      v69 = 4 * v29;
      do
      {
        v70 = (uint32_t *)(v1[30] + v69);
        if ( v70 != nullptr )
          *v70 = 0;
        v69 += 4;
        ++v29;
      }
      while ( v29 != 0 );
    }
  }
  else
  {
    for ( jj = 0; jj != v29; ++jj )
    {
      if ( *(uint32_t *)(v1[30] + 4 * jj) != 0 )
        gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>(*(void **)(v1[30] + 4 * jj)));
    }
  }
  v31 = (unsigned int *)v1[33];
  v1[31] = 0;
  if ( v31 == nullptr )
  {
    v32 = (unsigned int *)v1[30];
    v33 = (unsigned int *)v1[32];
    v1[32] = 0;
    if ( v32 != nullptr )
      gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v32));
    v1[30] = 0;
  }
  v34 = (unsigned int *)v1[29];
  if ( v34 != nullptr )
  {
    v35 = v34[1];
    if ( v35 >= 0 )
    {
      v84 = v1;
      v36 = 0;
      v76 = v34[1];
      v37 = 2;
      do
      {
        v38 = &v34[v37];
        if ( v34[v37] != -2 )
        {
          if ( *((uint8_t *)v38 + 8) == 0xFF && (*((uint8_t *)v38 + 27) & 1) != 0 )
            gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v38[5]));
          if ( v38[8] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v38[8]));
          *v38 = 0xFFFFFFFE;
          v38[1] = 0;
          v34 = (unsigned int *)v84[29];
        }
        ++v36;
        v37 += 9;
      }
      while ( v76 >= v36 );
      v1 = v84;
      v35 = v34[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v34));
    v1[29] = 0;
  }
  v39 = (unsigned int *)v1[28];
  if ( v39 != nullptr )
  {
    v40 = v39[1];
    if ( v40 >= 0 )
    {
      v85 = v1;
      v41 = 0;
      v77 = v39[1];
      v42 = 2;
      do
      {
        v43 = &v39[v42];
        if ( v39[v42] != -2 )
        {
          if ( *((uint8_t *)v43 + 8) == 0xFF && (*((uint8_t *)v43 + 27) & 1) != 0 )
            gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v43[5]));
          if ( v43[8] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v43[8]));
          *v43 = 0xFFFFFFFE;
          v43[1] = 0;
          v39 = (unsigned int *)v85[28];
        }
        ++v41;
        v42 += 9;
      }
      while ( v77 >= v41 );
      v1 = v85;
      v40 = v39[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v39));
    v1[28] = 0;
  }
  if ( v1[27] != 0 )
    gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v1[27]));
  v44 = (unsigned int *)v1[26];
  if ( v44 != nullptr )
  {
    v45 = v44[1];
    if ( v45 >= 0 )
    {
      v46 = 2;
      for ( kk = 0; kk <= v45; ++kk )
      {
        v48 = &v44[v46];
        if ( v44[v46] != -2 )
        {
          *v48 = 0xFFFFFFFE;
          v48[1] = 0;
          v44 = (unsigned int *)v1[26];
        }
        v46 += 4;
      }
      v45 = v44[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v44));
    v1[26] = 0;
  }
  gameswf::fixed_array_gameswf_array_gameswf_Ex_b44840::Destroy(reinterpret_cast<gameswf::fixed_array<gameswf::array<gameswf::ExecuteTag::Self *>> *>((void *)(v1 + 24)));
  gameswf::fixed_array_gameswf_array_gameswf_Ex_b44840::Destroy(reinterpret_cast<gameswf::fixed_array<gameswf::array<gameswf::ExecuteTag::Self *>> *>((void *)(v1 + 22)));
  v49 = (unsigned int *)v1[21];
  if ( v49 != nullptr )
  {
    v50 = v49[1];
    if ( v50 >= 0 )
    {
      v78 = v1;
      v51 = 0;
      v52 = v49[1];
      do
      {
        v53 = &v49[4 * v51 + 2];
        if ( *v53 != -2 )
        {
          if ( v49[4 * v51 + 5] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v49[4 * v51 + 5]));
          *v53 = 0xFFFFFFFE;
          v53[1] = 0;
          v49 = (unsigned int *)v78[21];
        }
        ++v51;
      }
      while ( v52 >= v51 );
      v1 = v78;
      v50 = v49[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v49));
    v1[21] = 0;
  }
  v54 = (unsigned int *)v1[20];
  if ( v54 != nullptr )
  {
    v55 = v54[1];
    if ( v55 >= 0 )
    {
      v79 = v1;
      v56 = 0;
      v57 = v54[1];
      do
      {
        v58 = &v54[4 * v56 + 2];
        if ( *v58 != -2 )
        {
          if ( v54[4 * v56 + 5] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v54[4 * v56 + 5]));
          *v58 = 0xFFFFFFFE;
          v58[1] = 0;
          v54 = (unsigned int *)v79[20];
        }
        ++v56;
      }
      while ( v57 >= v56 );
      v1 = v79;
      v55 = v54[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v54));
    v1[20] = 0;
  }
  v59 = (unsigned int *)v1[19];
  if ( v59 != nullptr )
  {
    v60 = v59[1];
    if ( v60 >= 0 )
    {
      v80 = v1;
      v61 = 0;
      v62 = v59[1];
      do
      {
        v63 = &v59[4 * v61 + 2];
        if ( *v63 != -2 )
        {
          if ( v59[4 * v61 + 5] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v59[4 * v61 + 5]));
          *v63 = 0xFFFFFFFE;
          v63[1] = 0;
          v59 = (unsigned int *)v80[19];
        }
        ++v61;
      }
      while ( v62 >= v61 );
      v1 = v80;
      v60 = v59[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v59));
    v1[19] = 0;
  }
  v64 = (unsigned int *)v1[18];
  if ( v64 != nullptr )
  {
    v65 = v64[1];
    if ( v65 >= 0 )
    {
      v81 = v1;
      v66 = 0;
      v67 = v64[1];
      do
      {
        v68 = &v64[4 * v66 + 2];
        if ( *v68 != -2 )
        {
          if ( v64[4 * v66 + 5] != 0 )
            gameswf::RefCounted::dropRef(reinterpret_cast<gameswf::RefCounted::Self *>((void *)v64[4 * v66 + 5]));
          *v68 = 0xFFFFFFFE;
          v68[1] = 0;
          v64 = (unsigned int *)v81[18];
        }
        ++v66;
      }
      while ( v67 >= v66 );
      v1 = v81;
      v65 = v64[1];
    }
    gameswf::free_internal(reinterpret_cast<gameswf::Self *>((int32_t *)v64));
    v1[18] = 0;
  }
#undef v73
#undef v74
#undef v75
#undef v76
#undef v77
#undef v78
#undef v79
#undef v80
#undef v81
#undef i
#undef j
#undef v84
#undef v85
#undef v86
#undef v87
}

// [2] x86 VA 0x10ae6c0
intptr_t MovieDefImpl::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::is(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1)));
}

// [8] x86 VA 0x10ab970
void MovieDefImpl::instanciateClass(void * a1) {
    ::gameswf::MovieDefImpl::instanciateClass(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), a1);
}

// [9] x86 VA 0x10ab100
intptr_t MovieDefImpl::getMovieDefinition(const void * a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getMovieDefinition(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1), reinterpret_cast<int *>(a2))));
}

// [10] x86 VA 0x10aa5f0
intptr_t MovieDefImpl::getVersion() {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::getVersion(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this)));
}

// [11] x86 VA 0x10aa6b0
double MovieDefImpl::getWidthPixels() {
    return static_cast<double>(::gameswf::MovieDefImpl::getWidthPixels(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this)));
}

// [12] x86 VA 0x10aa720
double MovieDefImpl::getHeightPixels() {
    return static_cast<double>(::gameswf::MovieDefImpl::getHeightPixels(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this)));
}

// [14] x86 VA 0x10aa5e0
double MovieDefImpl::getFrameRate() {
    return static_cast<double>(::gameswf::MovieDefImpl::getFrameRate(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this)));
}

// [15] x86 VA 0x10a25b0
int MovieDefImpl::createInstance() {
    return static_cast<int>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::createInstance(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this))));
}

// [16] x86 VA 0x10aa650
void MovieDefImpl::visitImportedMovies(void * a1) {
    ::gameswf::MovieDefImpl::visitImportedMovies();
}

// [17] x86 VA 0x10aa620
int MovieDefImpl::getBitmapInfoCount() {
    return ::gameswf::MovieDefImpl::getBitmapInfoCount(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this));
}

// [18] x86 VA 0x10aa630
intptr_t MovieDefImpl::getBitmapInfo(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::getBitmapInfo(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1)));
}

// [19] x86 VA 0x10aa690
intptr_t MovieDefImpl::getPlaylist(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::getPlaylist(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1)));
}

// [20] x86 VA 0x10aa6a0
intptr_t MovieDefImpl::getInitActions(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::getInitActions(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1)));
}

// [21] x86 VA 0x10ab750
intptr_t MovieDefImpl::getExportedResource(const void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getExportedResource(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1))));
}

// [22] x86 VA 0x10ab000
intptr_t MovieDefImpl::getCharacterDef(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getCharacterDef(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1))));
}

// [23] x86 VA 0x10aaeb0
intptr_t MovieDefImpl::getLabeledFrame(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::getLabeledFrame(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<int *>(a2)));
}

// [24] x86 VA 0x10aab90
intptr_t MovieDefImpl::getCurrentLabels() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getCurrentLabels(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this))));
}

// [25] x86 VA 0x10ad630
intptr_t MovieDefImpl::addSymbolClass(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addSymbolClass(reinterpret_cast<gameswf::RefCounted::Self **>(this), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self *>(a2))));
}

// [26] x86 VA 0x10ad5f0
intptr_t MovieDefImpl::addScene(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::addScene(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self *>(a2)));
}

// [27] x86 VA 0x10ad5b0
intptr_t MovieDefImpl::addFrameLabel(int32_t a1, const void * a2) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::addFrameLabel(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1), reinterpret_cast<const gameswf::String::Self *>(a2)));
}

// [28] x86 VA 0x10ab3b0
intptr_t MovieDefImpl::addABC(void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::addABC(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<gameswf::Self **>(a1), reinterpret_cast<gameswf::abc_def::Self *>(a2)));
}

// [29] x86 VA 0x10adbe0
intptr_t MovieDefImpl::addCharacter(int32_t a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addCharacter(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<const int>(a1), reinterpret_cast<gameswf::CharacterDef::Self *>(a2))));
}

// [30] x86 VA 0x10adc40
intptr_t MovieDefImpl::addFont(int32_t a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addFont(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<const int>(a1), reinterpret_cast<gameswf::Font::Self *>(a2))));
}

// [31] x86 VA 0x10aa990
intptr_t MovieDefImpl::getFont(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getFont(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1))));
}

// [32] x86 VA 0x10aa8b0
intptr_t MovieDefImpl::addExecuteTag(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addExecuteTag(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), a1)));
}

// [33] x86 VA 0x10aac20
intptr_t MovieDefImpl::addInitAction(int32_t a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addInitAction(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1), a2)));
}

// [34] x86 VA 0x10ae6e0
int MovieDefImpl::hasInitActions() {
    return ::gameswf::MovieDefImpl::hasInitActions(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this));
}

// [35] x86 VA 0x10ae000
intptr_t MovieDefImpl::addFrameName(const void * a1) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::addFrameName(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// [36] x86 VA 0x10aa660
intptr_t MovieDefImpl::setJpegLoader(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::setJpegLoader(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<gameswf::jpeg::input::Self *>(a1))));
}

// [37] x86 VA 0x10aa680
int MovieDefImpl::getJpegLoader() {
    return ::gameswf::MovieDefImpl::getJpegLoader(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this));
}

// [38] x86 VA 0x10aaf00
intptr_t MovieDefImpl::getBitmapCharacter(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getBitmapCharacter(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1))));
}

// [39] x86 VA 0x10adca0
intptr_t MovieDefImpl::addBitmapCharacter(int32_t a1, void * a2) {
    return static_cast<intptr_t>(g4r_10adca0(reinterpret_cast<uint32_t *>(this), a1, reinterpret_cast<uint32_t *>(a2)));
}

// [40] x86 VA 0x10aaa90
intptr_t MovieDefImpl::getSoundSample(int32_t a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getSoundSample(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1))));
}

// [41] x86 VA 0x10add30
intptr_t MovieDefImpl::addSoundSample(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::MovieDefImpl::addSoundSample(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), static_cast<int>(a1), reinterpret_cast<gameswf::SoundSample::Self *>(a2)));
}

// [42] x86 VA 0x10ae140
intptr_t MovieDefImpl::exportResource(const void * a1, int32_t a2, void * a3) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::exportResource(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1), static_cast<int>(a2), reinterpret_cast<gameswf::CharacterDef::Self *>(a3))));
}

// [43] x86 VA 0x10ae3e0
intptr_t MovieDefImpl::addImport(void * a1, int32_t a2, const void * a3) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addImport(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<gameswf::MovieDefImpl::Self *>(a1), static_cast<int>(a2), reinterpret_cast<const gameswf::String::Self *>(a3))));
}

// [44] x86 VA 0x10ab560
intptr_t MovieDefImpl::getImportCharacter(const void * a1, void * a2) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::getImportCharacter(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1), reinterpret_cast<uint16_t *>(a2))));
}

// [45] x86 VA 0x10aa790
intptr_t MovieDefImpl::addBitmapInfo(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::MovieDefImpl::addBitmapInfo(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this), reinterpret_cast<gameswf::BitmapInfo::Self *>(a1))));
}

// [46] x86 VA 0x10aa600
int MovieDefImpl::getCreateBitmaps() {
    return ::gameswf::MovieDefImpl::getCreateBitmaps(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this));
}

// [47] x86 VA 0x10aa610
int MovieDefImpl::getCreateFontShapes() {
    return ::gameswf::MovieDefImpl::getCreateFontShapes(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this));
}

// [48] x86 VA 0x10ae6f0
int MovieDefImpl::isMultiThread() {
    return static_cast<int>(::gameswf::MovieDefImpl::isMultiThread(reinterpret_cast<gameswf::MovieDefImpl::Self *>(this)));
}

// ============================================================================
// gameswf::SpriteDefinition (sizeof=92, dsize=92, _ZTV=204 B)
// ============================================================================
SpriteDefinition::~SpriteDefinition() {
gameswf::SpriteDefinition::Self * self = reinterpret_cast<gameswf::SpriteDefinition::Self *>(this);

  int v1;
  int v2;
  int v3;
  int v4;
  void (***v5)(uint32_t);
  gameswf::Self *v6;
  int v7;
  int v8;
  int i;
  uint32_t *v10;
  int v11;
  int v12;
  int j;
  gameswf::Self **v14;
  int v15;
  int v16;
  uint32_t *v17;
  gameswf::Self *v18;
  gameswf::Self *v19;
  bool v20;
  int v21;
  int v22;

  v1 = *((uint32_t *)self + 20) << 8;
  *((uint8_t *)self + 68) = 1;
  v22 = v1 >> 8;
  if ( v1 >> 8 > 0 )
  {
    v21 = 0;
    do
    {
      v2 = *((uint32_t *)self + 19);
      v3 = *(uint32_t *)(v2 + 16 * v21 + 4);
      if ( v3 > 0 )
      {
        v4 = 0;
        while ( 1 )
        {
          v5 = *(void (****)(uint32_t))(*(uint32_t *)(v2 + 16 * v21) + 4 * v4++);
          (**v5)((uint32_t)(uintptr_t)(v5));
          if ( v4 == v3 )
            break;
          v2 = *((uint32_t *)self + 19);
        }
      }
      ++v21;
    }
    while ( v21 < v22 );
  }
  if ( *((uint32_t *)self + 22) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 22));
  v6 = *((gameswf::Self **)self + 21);
  if ( v6 != nullptr )
  {
    v7 = *((uint32_t *)v6 + 1);
    if ( v7 >= 0 )
    {
      v8 = 8;
      for ( i = 0; i <= v7; ++i )
      {
        v10 = (uint32_t *)((char *)v6 + v8);
        if ( *(uint32_t *)((char *)v6 + v8) != -2 )
        {
          *v10 = -2;
          v10[1] = 0;
          v6 = *((gameswf::Self **)self + 21);
        }
        v8 += 16;
      }
    }
    gameswf::free_internal(v6);
    *((uint32_t *)self + 21) = 0;
  }
  v11 = *((uint32_t *)self + 20);
  if ( *((uint32_t *)self + 19) != 0 )
  {
    if ( v11 << 8 >> 8 > 0 )
    {
      v12 = 0;
      for ( j = *((uint32_t *)self + 19); ; j = *((uint32_t *)self + 19) )
      {
        v14 = (gameswf::Self **)(j + 16 * v12);
        v15 = (int)(uintptr_t)(v14[1]);
        if ( v15 < 0 )
        {
          v16 = 4 * v15;
          do
          {
            v17 = (uint32_t *)((char *)*v14 + v16);
            if ( v17 != nullptr )
              *v17 = 0;
            v16 += 4;
            ++v15;
          }
          while ( v15 != 0 );
        }
        v18 = v14[3];
        v14[1] = nullptr;
        if ( v18 == nullptr )
        {
          v19 = *v14;
          v20 = *v14 == nullptr;
          v14[2] = nullptr;
          if ( !v20 )
            gameswf::free_internal(v19);
          *v14 = nullptr;
        }
        v11 = *((uint32_t *)self + 20);
        if ( ++v12 >= v11 << 8 >> 8 )
          break;
      }
    }
    if ( *((uint8_t *)self + 83) != 0 )
    {
      gameswf::free_internal(*((gameswf::Self **)self + 19));
      v11 = *((uint32_t *)self + 20);
    }
  }
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = v11 & 0xFF000000;
  *((uint8_t *)self + 83) = 0;
}

// [2] x86 VA 0x10eb4f0
intptr_t SpriteDefinition::is(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::is(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), static_cast<int>(a1)));
}

// [6] x86 VA 0x10a1950
intptr_t SpriteDefinition::v_createCharacterInstance(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::createCharacterInstance(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), a1, static_cast<int>(a2)));
}

// [10] x86 VA 0x10eb560
intptr_t SpriteDefinition::getVersion() {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getVersion(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this)));
}

// [11] SpriteDefinition::getWidthPixels() -> defined directly in legacy gameswf_*.cpp
// [12] SpriteDefinition::getHeightPixels() -> defined directly in legacy gameswf_*.cpp
// [14] x86 VA 0x10eb530
double SpriteDefinition::getFrameRate() {
    return static_cast<double>(::gameswf::SpriteDefinition::getFrameRate(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this)));
}

// [15] SpriteDefinition::createInstance() -> defined directly in legacy gameswf_*.cpp
// [16] x86 VA 0x10eb6f0
void SpriteDefinition::visitImportedMovies(void * a1) {
    ::gameswf::SpriteDefinition::visitImportedMovies();
}

// [17] SpriteDefinition::getBitmapInfoCount() -> defined directly in legacy gameswf_*.cpp
// [18] x86 VA 0x10eb690
intptr_t SpriteDefinition::getBitmapInfo(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getBitmapInfo());
}

// [19] x86 VA 0x10eb740
intptr_t SpriteDefinition::getPlaylist(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getPlaylist(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), static_cast<int>(a1)));
}

// [20] x86 VA 0x10eb750
intptr_t SpriteDefinition::getInitActions(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getInitActions());
}

// [21] x86 VA 0x10eb6b0
intptr_t SpriteDefinition::getExportedResource(const void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getExportedResource(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), reinterpret_cast<const gameswf::String::Self *>(a1)));
}

// [22] x86 VA 0x10eb700
intptr_t SpriteDefinition::getCharacterDef(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getCharacterDef(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), static_cast<int>(a1)));
}

// [23] x86 VA 0x10eb910
intptr_t SpriteDefinition::getLabeledFrame(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getLabeledFrame(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), reinterpret_cast<const gameswf::StringI::Self *>(a1), reinterpret_cast<int *>(a2)));
}

// [24] x86 VA 0x10eb760
intptr_t SpriteDefinition::getCurrentLabels() {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteDefinition::getCurrentLabels(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this))));
}

// [25] x86 VA 0x10eb590
intptr_t SpriteDefinition::addSymbolClass(int32_t a1, const void * a2) {
    ::gameswf::SpriteDefinition::addSymbolClass();
    return 0;
}

// [26] x86 VA 0x10eb5a0
intptr_t SpriteDefinition::addScene(int32_t a1, const void * a2) {
    ::gameswf::SpriteDefinition::addScene();
    return 0;
}

// [27] x86 VA 0x10eb5b0
intptr_t SpriteDefinition::addFrameLabel(int32_t a1, const void * a2) {
    ::gameswf::SpriteDefinition::addFrameLabel();
    return 0;
}

// [28] x86 VA 0x10eb580
intptr_t SpriteDefinition::addABC(void * a1, void * a2) {
    ::gameswf::SpriteDefinition::addABC();
    return 0;
}

// [29] x86 VA 0x10eb8e0
intptr_t SpriteDefinition::addCharacter(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::addCharacter());
}

// [30] x86 VA 0x10eb8b0
intptr_t SpriteDefinition::addFont(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::addFont());
}

// [31] x86 VA 0x10eb5c0
intptr_t SpriteDefinition::getFont(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getFont(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), static_cast<int>(a1)));
}

// [32] x86 VA 0x10ebb00
intptr_t SpriteDefinition::addExecuteTag(void * a1) {
    return static_cast<intptr_t>(reinterpret_cast<uintptr_t>(::gameswf::SpriteDefinition::addExecuteTag(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), a1)));
}

// [33] x86 VA 0x10eb7f0
intptr_t SpriteDefinition::addInitAction(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::addInitAction());
}

// [34] SpriteDefinition::hasInitActions() -> defined directly in legacy gameswf_*.cpp
// [35] x86 VA 0x10ebbe0
intptr_t SpriteDefinition::addFrameName(const void * a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::addFrameName(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), reinterpret_cast<char *>(const_cast<void *>(static_cast<const void *>(a1)))));
}

// [36] x86 VA 0x10eb5e0
intptr_t SpriteDefinition::setJpegLoader(void * a1) {
    ::gameswf::SpriteDefinition::setJpegLoader();
    return 0;
}

// [37] SpriteDefinition::getJpegLoader() -> defined directly in legacy gameswf_*.cpp
// [38] x86 VA 0x10eb600
intptr_t SpriteDefinition::getBitmapCharacter(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getBitmapCharacter(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), static_cast<int>(a1)));
}

// [39] x86 VA 0x10eb880
intptr_t SpriteDefinition::addBitmapCharacter(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::addBitmapCharacter());
}

// [40] x86 VA 0x10eb630
intptr_t SpriteDefinition::getSoundSample(int32_t a1) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getSoundSample(reinterpret_cast<gameswf::SpriteDefinition::Self *>(this), static_cast<int>(a1)));
}

// [41] x86 VA 0x10eb850
intptr_t SpriteDefinition::addSoundSample(int32_t a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::addSoundSample());
}

// [42] x86 VA 0x10eb820
intptr_t SpriteDefinition::exportResource(const void * a1, int32_t a2, void * a3) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::exportResource());
}

// [43] x86 VA 0x10eb6d0
intptr_t SpriteDefinition::addImport(void * a1, int32_t a2, const void * a3) {
    ::gameswf::SpriteDefinition::addImport();
    return 0;
}

// [44] x86 VA 0x10eb6e0
intptr_t SpriteDefinition::getImportCharacter(const void * a1, void * a2) {
    return static_cast<intptr_t>(::gameswf::SpriteDefinition::getImportCharacter());
}

// [45] x86 VA 0x10eb6a0
intptr_t SpriteDefinition::addBitmapInfo(void * a1) {
    ::gameswf::SpriteDefinition::addBitmapInfo();
    return 0;
}

// [46] SpriteDefinition::getCreateBitmaps() -> defined directly in legacy gameswf_*.cpp
// [47] SpriteDefinition::getCreateFontShapes() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::Root (sizeof=320, dsize=320, _ZTV=16 B)
// ============================================================================
Root::~Root() {
gameswf::Root::Self * self = reinterpret_cast<gameswf::Root::Self *>(this);

  gameswf::Root::Self *v1;
  gameswf::ASLoaderManager::Self *v2;
  gameswf::Self *v3;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  gameswf::ASValue::Self *v10;
  int v11;
  gameswf::Self *v12;
  int v13;
  gameswf::Self *v14;
  int v15;
  int i;
  int v17;
  gameswf::Self *v18;
  int v19;
  int j;
  gameswf::Self *v21;
  int v22;
  gameswf::Self *v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  uint32_t *v27;
  int v28;
  int v29;
  uint32_t *v30;
  int v31;
  gameswf::Self *v32;
  int v33;
  int v34;
  int v35;
  uint16_t *v36;
  unsigned int v37;
  uint16_t *v38;
  int v39;
  gameswf::Self *v40;
  int v41;
  uint8_t *v42;
  int v43;
  uint32_t *v44;
  int v45;
  uint32_t *v46;
  int v47;
  int v48;
  uint8_t *v49;
  int v50;
  gameswf::Root::Self *v51;
  int v52;
  uint32_t *v53;
  uint32_t *v54;
  int v55;
  gameswf::Root::Self *v56;
  int v57;
  int v58;

  v1 = self;
  v2 = *((gameswf::ASLoaderManager::Self **)self + 77);

  if ( v2 != nullptr )
  {
    gameswf::ASLoaderManager::Destroy(v2);
    gameswf::free_internal(v2);
  }
  if ( *((uint32_t *)self + 4) != 0 )
  {
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 4));
    *((uint32_t *)self + 4) = 0;
  }
  if ( *((uint32_t *)self + 3) != 0 )
  {
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 3));
    *((uint32_t *)self + 3) = 0;
  }
  v3 = *((gameswf::Self **)self + 78);
  if ( v3 != nullptr )
  {
    v4 = (*(uint16_t *)v3)-- == 1;
    if ( v4 )
      gameswf::free_internal(v3);
  }
  v5 = *((uint32_t *)self + 74);
  v53 = (uint32_t *)((char *)self + 292);
  v58 = v5;
  if ( v5 <= 0 )
  {
    if ( v5 < 0 )
    {
      v47 = 56 * v5;
      v48 = *((uint32_t *)self + 74);
      do
      {
        v49 = (uint8_t *)(*v53 + v47);
        if ( v49 != nullptr )
        {
          memset(v49, 0, 0x38u);
          *v49 = 1;
          *((uint32_t *)v49 + 4) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
          v49[20] = 1;
          v49[19] = 1;
          v49[18] = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
          *((uint32_t *)v49 + 9) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
          v49[39] = 1;
          v49[38] = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
        }
        v47 += 56;
        ++v48;
      }
      while ( v48 != 0 );
      v1 = self;
    }
  }
  else
  {
    v55 = 0;
    v57 = 0;
    do
    {
      v6 = *v53 + v55;
      v7 = *(uint32_t *)(v6 + 44);
      if ( v7 <= 0 )
      {
        if ( v7 < 0 )
        {
          v41 = 12 * v7;
          do
          {
            v42 = (uint8_t *)(*(uint32_t *)(v6 + 40) + v41);
            if ( v42 != nullptr )
            {
              *v42 = 0;
              v42[1] = 0;
            }
            v41 += 12;
            ++v7;
          }
          while ( v7 != 0 );
        }
      }
      else
      {
        v50 = *(uint32_t *)(v6 + 44);
        v8 = 0;
        v9 = 0;
        do
        {
          ++v8;
          v10 = (gameswf::ASValue::Self *)(v9 + *(uint32_t *)(v6 + 40));
          v9 += 12;
          gameswf::ASValue::dropRefs(v10);
        }
        while ( v8 != v50 );
      }
      v11 = *(uint32_t *)(v6 + 52);
      *(uint32_t *)(v6 + 44) = 0;
      if ( v11 == 0 )
      {
        v12 = *(gameswf::Self **)(v6 + 40);
        *(uint32_t *)(v6 + 48) = 0;
        if ( v12 != nullptr )
          gameswf::free_internal(v12);
        *(uint32_t *)(v6 + 40) = 0;
      }
      if ( *(uint8_t *)(v6 + 20) == 0xFF && (*(uint8_t *)(v6 + 39) & 1) != 0 )
        gameswf::free_internal(*(gameswf::Self **)(v6 + 32));
      if ( *(uint8_t *)v6 == 0xFF && (*(uint8_t *)(v6 + 19) & 1) != 0 )
        gameswf::free_internal(*(gameswf::Self **)(v6 + 12));
      ++v57;
      v55 += 56;
    }
    while ( v57 != v58 );
    v1 = self;
  }
  v13 = *((uint32_t *)v1 + 76);
  *((uint32_t *)v1 + 74) = 0;
  if ( v13 == 0 )
  {
    v14 = *((gameswf::Self **)v1 + 73);
    *((uint32_t *)v1 + 75) = 0;
    if ( v14 != nullptr )
      gameswf::free_internal(v14);
    *((uint32_t *)v1 + 73) = 0;
  }
  v15 = *((uint32_t *)v1 + 70);
  if ( v15 <= 0 )
  {
    if ( v15 < 0 )
    {
      v45 = 4 * v15;
      do
      {
        v46 = (uint32_t *)(*((uint32_t *)v1 + 69) + v45);
        if ( v46 != nullptr )
          *v46 = 0;
        v45 += 4;
        ++v15;
      }
      while ( v15 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v15; ++i )
    {
      if ( *(uint32_t *)(*((uint32_t *)v1 + 69) + 4 * i) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*((uint32_t *)v1 + 69) + 4 * i));
    }
  }
  v17 = *((uint32_t *)v1 + 72);
  *((uint32_t *)v1 + 70) = 0;
  if ( v17 == 0 )
  {
    v18 = *((gameswf::Self **)v1 + 69);
    *((uint32_t *)v1 + 71) = 0;
    if ( v18 != nullptr )
      gameswf::free_internal(v18);
    *((uint32_t *)v1 + 69) = 0;
  }
  v19 = *((uint32_t *)v1 + 66);
  if ( v19 <= 0 )
  {
    if ( v19 < 0 )
    {
      v43 = 8 * v19;
      do
      {
        v44 = (uint32_t *)(*((uint32_t *)v1 + 65) + v43);
        if ( v44 != nullptr )
        {
          *v44 = 0;
          v44[1] = 0;
        }
        v43 += 8;
        ++v19;
      }
      while ( v19 != 0 );
    }
  }
  else
  {
    for ( j = 0; j != v19; ++j )
    {
      v21 = *(gameswf::Self **)(*((uint32_t *)v1 + 65) + 8 * j);
      if ( v21 != nullptr )
      {
        v4 = (*(uint16_t *)v21)-- == 1;
        if ( v4 )
          gameswf::free_internal(v21);
      }
    }
  }
  v22 = *((uint32_t *)v1 + 68);
  *((uint32_t *)v1 + 66) = 0;
  if ( v22 == 0 )
  {
    v23 = *((gameswf::Self **)v1 + 65);
    *((uint32_t *)v1 + 67) = 0;
    if ( v23 != nullptr )
      gameswf::free_internal(v23);
    *((uint32_t *)v1 + 65) = 0;
  }
  v24 = *((gameswf::Self **)v1 + 64);
  if ( v24 != nullptr )
  {
    if ( *((int *)v24 + 1) >= 0 )
    {
      v51 = v1;
      v25 = 0;
      v26 = *((uint32_t *)v24 + 1);
      do
      {
        v27 = (uint32_t *)((char *)v24 + 16 * v25 + 8);
        if ( *v27 != -2 )
        {
          if ( *((uint32_t *)v24 + 4 * v25 + 5) != 0 )
            gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)v24 + 4 * v25 + 5));
          *v27 = -2;
          v27[1] = 0;
          v24 = *((gameswf::Self **)v51 + 64);
        }
        ++v25;
      }
      while ( v26 >= v25 );
      v1 = v51;
    }
    gameswf::free_internal(v24);
    *((uint32_t *)v1 + 64) = 0;
  }
  if ( *((uint32_t *)v1 + 56) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)v1 + 56));
  v28 = *((uint32_t *)v1 + 21);
  if ( v28 < 0 )
  {
    v29 = 4 * v28;
    do
    {
      v30 = (uint32_t *)(*((uint32_t *)v1 + 20) + v29);
      if ( v30 != nullptr )
        *v30 = 0;
      v29 += 4;
      ++v28;
    }
    while ( v28 != 0 );
  }
  v31 = *((uint32_t *)v1 + 23);
  *((uint32_t *)v1 + 21) = 0;
  if ( v31 == 0 )
  {
    v32 = *((gameswf::Self **)v1 + 20);
    *((uint32_t *)v1 + 22) = 0;
    if ( v32 != nullptr )
      gameswf::free_internal(v32);
    *((uint32_t *)v1 + 20) = 0;
  }
  v54 = (uint32_t *)((char *)v1 + 64);
  v33 = *((uint32_t *)v1 + 17);
  v52 = v33;
  if ( v33 < 0 )
  {
    v34 = v33 << 6;
    v56 = v1;
    do
    {
      v35 = *v54 + v34;
      if ( v35 != 0 )
      {
        v36 = (uint16_t *)(*v54 + v34);
        v37 = 64;
        if ( (v35 & 1) != 0 )
        {
          *(uint8_t *)v35 = 0;
          v36 = (uint16_t *)(v35 + 1);
          LOWORD(v37) = 63;
        }
        if ( ((uint8_t)(uintptr_t)v36 & 2) != 0 )
        {
          *v36 = 0;
          v37 -= 2;
          ++v36;
        }
        memset(v36, 0, 4 * (v37 >> 2));
        v38 = &v36[2 * (v37 >> 2)];
        if ( (v37 & 2) != 0 )
          *v38++ = 0;
        if ( (v37 & 1) != 0 )
          *(uint8_t *)v38 = 0;
        *(uint32_t *)(v35 + 60) = 1065353216;
        *(uint32_t *)(v35 + 40) = 1065353216;
        *(uint32_t *)(v35 + 20) = 1065353216;
        *(uint32_t *)v35 = 1065353216;
      }
      v34 += 64;
      ++v52;
    }
    while ( v52 != 0 );
    v1 = v56;
  }
  v39 = *((uint32_t *)v1 + 19);
  *((uint32_t *)v1 + 17) = 0;
  if ( v39 == 0 )
  {
    v40 = *((gameswf::Self **)v1 + 16);
    *((uint32_t *)v1 + 18) = 0;
    if ( v40 != nullptr )
      gameswf::free_internal(v40);
    *((uint32_t *)v1 + 16) = 0;
  }
  if ( *((uint32_t *)v1 + 4) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)v1 + 4));
  if ( *((uint32_t *)v1 + 3) != 0 )
    gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)v1 + 3));
}

// ============================================================================
// gameswf::ExecuteTag (sizeof=4, dsize=4, _ZTV=52 B)
// ============================================================================
ExecuteTag::~ExecuteTag() = default;

// [2] x86 VA 0x106db90
intptr_t ExecuteTag::v_execute(void * a1) {
    ::gameswf::ExecuteTag::execute();
    return 0;
}

// [3] x86 VA 0x106dba0
intptr_t ExecuteTag::executeState(void * a1) {
    ::gameswf::ExecuteTag::executeState();
    return 0;
}

// [4] x86 VA 0x106dbb0
intptr_t ExecuteTag::v_executeStateReverse(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::ExecuteTag::executeStateReverse(reinterpret_cast<gameswf::ExecuteTag::Self *>(this), a1));
}

// [5] ExecuteTag::isRemoveTag() -> defined directly in legacy gameswf_*.cpp
// [6] ExecuteTag::isActionTag() -> defined directly in legacy gameswf_*.cpp
// [7] ExecuteTag::getDepthIdOfReplaceOrAddTag() -> defined directly in legacy gameswf_*.cpp
// [8] ExecuteTag::getDepth() -> defined directly in legacy gameswf_*.cpp
// [9] ExecuteTag::getActionOffset() -> defined directly in legacy gameswf_*.cpp
// [10] ExecuteTag::isPlaceTag() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::PlaceObject2 (sizeof=32, dsize=32, _ZTV=52 B)
// ============================================================================
PlaceObject2::~PlaceObject2() {
gameswf::PlaceObject2::Destroy(reinterpret_cast<gameswf::PlaceObject2::Self *>(this));
}

// [2] x86 VA 0x109d4c0
intptr_t PlaceObject2::v_execute(void * a1) {
    return static_cast<intptr_t>(g4r_109d4c0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1)));
}

// [3] x86 VA 0x109c750
intptr_t PlaceObject2::executeState(void * a1) {
    return static_cast<intptr_t>(::gameswf::PlaceObject2::executeState(reinterpret_cast<gameswf::PlaceObject2::Self *>(this), a1));
}

// [4] x86 VA 0x109cc00
intptr_t PlaceObject2::v_executeStateReverse(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::PlaceObject2::executeStateReverse(reinterpret_cast<gameswf::PlaceObject2::Self *>(this), a1, reinterpret_cast<char *>(static_cast<uintptr_t>(a2))));
}

// [7] x86 VA 0x109cbc0
int PlaceObject2::getDepthIdOfReplaceOrAddTag() {
    return ::gameswf::PlaceObject2::getDepthIdOfReplaceOrAddTag(reinterpret_cast<gameswf::PlaceObject2::Self *>(this));
}

// [8] x86 VA 0x10a40f0
int PlaceObject2::getDepth() {
    return ::gameswf::PlaceObject2::getDepth(reinterpret_cast<gameswf::PlaceObject2::Self *>(this));
}

// [10] PlaceObject2::isPlaceTag() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::do_action (sizeof=16, dsize=16, _ZTV=52 B)
// ============================================================================
do_action::~do_action() {
gameswf::do_action::Destroy(reinterpret_cast<gameswf::do_action::Self *>(this));
}

// [2] x86 VA 0x106dc30
intptr_t do_action::v_execute(void * a1) {
    return static_cast<intptr_t>(::gameswf::do_action::execute(reinterpret_cast<gameswf::do_action::Self *>(this), a1));
}

// [6] do_action::isActionTag() -> defined directly in legacy gameswf_*.cpp
// [9] x86 VA 0x106dc70
int do_action::getActionOffset() {
    return ::gameswf::do_action::getActionOffset(reinterpret_cast<gameswf::do_action::Self *>(this));
}

// ============================================================================
// gameswf::remove_object_2 (sizeof=12, dsize=12, _ZTV=52 B)
// ============================================================================
remove_object_2::~remove_object_2() = default;

// [2] x86 VA 0x10a41b0
intptr_t remove_object_2::v_execute(void * a1) {
    return static_cast<intptr_t>(::gameswf::remove_object_2::execute(reinterpret_cast<gameswf::remove_object_2::Self *>(this), a1));
}

// [3] x86 VA 0x10a41e0
intptr_t remove_object_2::executeState(void * a1) {
    return static_cast<intptr_t>(::gameswf::remove_object_2::executeState(reinterpret_cast<gameswf::remove_object_2::Self *>(this), a1));
}

// [4] x86 VA 0x10a4300
intptr_t remove_object_2::v_executeStateReverse(void * a1, int32_t a2) {
    return static_cast<intptr_t>(::gameswf::remove_object_2::executeStateReverse(reinterpret_cast<gameswf::remove_object_2::Self *>(this), a1, reinterpret_cast<char *>(static_cast<uintptr_t>(a2))));
}

// [5] remove_object_2::isRemoveTag() -> defined directly in legacy gameswf_*.cpp
// ============================================================================
// gameswf::setBackgroundColor (sizeof=8, dsize=8, _ZTV=52 B)
// ============================================================================
setBackgroundColor::~setBackgroundColor() = default;

// [2] x86 VA 0x10a4110
intptr_t setBackgroundColor::v_execute(void * a1) {
    return static_cast<intptr_t>(g4r_10a4110(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(a1)));
}

// [3] x86 VA 0x10a4190
intptr_t setBackgroundColor::executeState(void * a1) {
    return static_cast<intptr_t>(::gameswf::setBackgroundColor::executeState(reinterpret_cast<gameswf::setBackgroundColor::Self *>(this), a1));
}

// ============================================================================
// gameswf::start_sound_tag (sizeof=32, dsize=32, _ZTV=52 B)
// ============================================================================
start_sound_tag::~start_sound_tag() {
gameswf::start_sound_tag::Destroy(reinterpret_cast<gameswf::start_sound_tag::Self *>(this));
}

// [2] x86 VA 0x10e1cb0
intptr_t start_sound_tag::v_execute(void * a1) {
    return static_cast<intptr_t>(::gameswf::start_sound_tag::execute(reinterpret_cast<gameswf::start_sound_tag::Self *>(this)));
}


// Layout static_assert proofs (exact x86 libGangstar4.so sizeof/alignof/dsize)
static_assert(sizeof(HostInterface) == 4 && alignof(HostInterface) == 4 && offsetof(TailProbe<HostInterface>, m_tailByte) == 4, "gameswf::HostInterface layout mismatch");
static_assert(sizeof(RefCounted) == 12 && alignof(RefCounted) == 4 && offsetof(TailProbe<RefCounted>, m_tailByte) == 12, "gameswf::RefCounted layout mismatch");
static_assert(sizeof(ASObjectInterface) == 12 && alignof(ASObjectInterface) == 4 && offsetof(TailProbe<ASObjectInterface>, m_tailByte) == 12, "gameswf::ASObjectInterface layout mismatch");
static_assert(sizeof(CharacterDef) == 28 && alignof(CharacterDef) == 4 && offsetof(TailProbe<CharacterDef>, m_tailByte) == 28, "gameswf::CharacterDef layout mismatch");
static_assert(sizeof(MovieDefinition) == 28 && alignof(MovieDefinition) == 4 && offsetof(TailProbe<MovieDefinition>, m_tailByte) == 28, "gameswf::MovieDefinition layout mismatch");
static_assert(sizeof(MovieDefinitionSub) == 72 && alignof(MovieDefinitionSub) == 4 && offsetof(TailProbe<MovieDefinitionSub>, m_tailByte) == 69, "gameswf::MovieDefinitionSub layout mismatch");
static_assert(sizeof(BitmapInfo) == 60 && alignof(BitmapInfo) == 4 && offsetof(TailProbe<BitmapInfo>, m_tailByte) == 60, "gameswf::BitmapInfo layout mismatch");
static_assert(sizeof(BitmapInfoImpl) == 92 && alignof(BitmapInfoImpl) == 4 && offsetof(TailProbe<BitmapInfoImpl>, m_tailByte) == 92, "gameswf::BitmapInfoImpl layout mismatch");
static_assert(sizeof(render::DummyBitmapInfo) == 60 && alignof(render::DummyBitmapInfo) == 4 && offsetof(TailProbe<render::DummyBitmapInfo>, m_tailByte) == 60, "gameswf::render::DummyBitmapInfo layout mismatch");
static_assert(sizeof(BaseFillStyle) == 4 && alignof(BaseFillStyle) == 4 && offsetof(TailProbe<BaseFillStyle>, m_tailByte) == 4, "gameswf::BaseFillStyle layout mismatch");
static_assert(sizeof(FillStyle) == 84 && alignof(FillStyle) == 4 && offsetof(TailProbe<FillStyle>, m_tailByte) == 84, "gameswf::FillStyle layout mismatch");
static_assert(sizeof(BaseLineStyle) == 12 && alignof(BaseLineStyle) == 4 && offsetof(TailProbe<BaseLineStyle>, m_tailByte) == 12, "gameswf::BaseLineStyle layout mismatch");
static_assert(sizeof(LineStyle) == 108 && alignof(LineStyle) == 4 && offsetof(TailProbe<LineStyle>, m_tailByte) == 106, "gameswf::LineStyle layout mismatch");
static_assert(sizeof(ImageBase) == 24 && alignof(ImageBase) == 4 && offsetof(TailProbe<ImageBase>, m_tailByte) == 24, "gameswf::ImageBase layout mismatch");
static_assert(sizeof(ImageAlpha) == 24 && alignof(ImageAlpha) == 4 && offsetof(TailProbe<ImageAlpha>, m_tailByte) == 24, "gameswf::ImageAlpha layout mismatch");
static_assert(sizeof(ImageRGB) == 24 && alignof(ImageRGB) == 4 && offsetof(TailProbe<ImageRGB>, m_tailByte) == 24, "gameswf::ImageRGB layout mismatch");
static_assert(sizeof(ImageRGBA) == 24 && alignof(ImageRGBA) == 4 && offsetof(TailProbe<ImageRGBA>, m_tailByte) == 24, "gameswf::ImageRGBA layout mismatch");
static_assert(sizeof(Thread) == 40 && alignof(Thread) == 4 && offsetof(TailProbe<Thread>, m_tailByte) == 40, "gameswf::Thread layout mismatch");
static_assert(sizeof(VideoHandler) == 164 && alignof(VideoHandler) == 4 && offsetof(TailProbe<VideoHandler>, m_tailByte) == 164, "gameswf::VideoHandler layout mismatch");
static_assert(sizeof(PlayerContext) == 48 && alignof(PlayerContext) == 4 && offsetof(TailProbe<PlayerContext>, m_tailByte) == 48, "gameswf::PlayerContext layout mismatch");
static_assert(sizeof(ASClassManager) == 36 && alignof(ASClassManager) == 4 && offsetof(TailProbe<ASClassManager>, m_tailByte) == 36, "gameswf::ASClassManager layout mismatch");
static_assert(sizeof(AS3Engine) == 80 && alignof(AS3Engine) == 4 && offsetof(TailProbe<AS3Engine>, m_tailByte) == 80, "gameswf::AS3Engine layout mismatch");
static_assert(sizeof(Player) == 316 && alignof(Player) == 4 && offsetof(TailProbe<Player>, m_tailByte) == 316, "gameswf::Player layout mismatch");
static_assert(sizeof(BitmapCharacterDef) == 28 && alignof(BitmapCharacterDef) == 4 && offsetof(TailProbe<BitmapCharacterDef>, m_tailByte) == 28, "gameswf::BitmapCharacterDef layout mismatch");
static_assert(sizeof(BitmapCharacter) == 80 && alignof(BitmapCharacter) == 4 && offsetof(TailProbe<BitmapCharacter>, m_tailByte) == 80, "gameswf::BitmapCharacter layout mismatch");
static_assert(sizeof(ShapeCharacterDef) == 128 && alignof(ShapeCharacterDef) == 4 && offsetof(TailProbe<ShapeCharacterDef>, m_tailByte) == 128, "gameswf::ShapeCharacterDef layout mismatch");
static_assert(sizeof(Canvas) == 200 && alignof(Canvas) == 4 && offsetof(TailProbe<Canvas>, m_tailByte) == 200, "gameswf::Canvas layout mismatch");
static_assert(sizeof(Morph2CharacterDef) == 156 && alignof(Morph2CharacterDef) == 4 && offsetof(TailProbe<Morph2CharacterDef>, m_tailByte) == 156, "gameswf::Morph2CharacterDef layout mismatch");
static_assert(sizeof(EditTextCharacterDef) == 156 && alignof(EditTextCharacterDef) == 4 && offsetof(TailProbe<EditTextCharacterDef>, m_tailByte) == 156, "gameswf::EditTextCharacterDef layout mismatch");
static_assert(sizeof(Font) == 132 && alignof(Font) == 4 && offsetof(TailProbe<Font>, m_tailByte) == 132, "gameswf::Font layout mismatch");
static_assert(sizeof(SoundSample) == 32 && alignof(SoundSample) == 4 && offsetof(TailProbe<SoundSample>, m_tailByte) == 32, "gameswf::SoundSample layout mismatch");
static_assert(sizeof(TextCharacterDef) == 104 && alignof(TextCharacterDef) == 4 && offsetof(TailProbe<TextCharacterDef>, m_tailByte) == 104, "gameswf::TextCharacterDef layout mismatch");
static_assert(sizeof(VideoStreamDefinition) == 52 && alignof(VideoStreamDefinition) == 4 && offsetof(TailProbe<VideoStreamDefinition>, m_tailByte) == 52, "gameswf::VideoStreamDefinition layout mismatch");
static_assert(sizeof(button_character_definition) == 68 && alignof(button_character_definition) == 4 && offsetof(TailProbe<button_character_definition>, m_tailByte) == 68, "gameswf::button_character_definition layout mismatch");
static_assert(sizeof(abc_def) == 176 && alignof(abc_def) == 4 && offsetof(TailProbe<abc_def>, m_tailByte) == 176, "gameswf::abc_def layout mismatch");
static_assert(sizeof(MovieDefImpl) == 296 && alignof(MovieDefImpl) == 4 && offsetof(TailProbe<MovieDefImpl>, m_tailByte) == 296, "gameswf::MovieDefImpl layout mismatch");
static_assert(sizeof(SpriteDefinition) == 92 && alignof(SpriteDefinition) == 4 && offsetof(TailProbe<SpriteDefinition>, m_tailByte) == 92, "gameswf::SpriteDefinition layout mismatch");
static_assert(sizeof(Root) == 320 && alignof(Root) == 4 && offsetof(TailProbe<Root>, m_tailByte) == 320, "gameswf::Root layout mismatch");
static_assert(sizeof(ExecuteTag) == 4 && alignof(ExecuteTag) == 4 && offsetof(TailProbe<ExecuteTag>, m_tailByte) == 4, "gameswf::ExecuteTag layout mismatch");
static_assert(sizeof(PlaceObject2) == 32 && alignof(PlaceObject2) == 4 && offsetof(TailProbe<PlaceObject2>, m_tailByte) == 32, "gameswf::PlaceObject2 layout mismatch");
static_assert(sizeof(do_action) == 16 && alignof(do_action) == 4 && offsetof(TailProbe<do_action>, m_tailByte) == 16, "gameswf::do_action layout mismatch");
static_assert(sizeof(remove_object_2) == 12 && alignof(remove_object_2) == 4 && offsetof(TailProbe<remove_object_2>, m_tailByte) == 12, "gameswf::remove_object_2 layout mismatch");
static_assert(sizeof(setBackgroundColor) == 8 && alignof(setBackgroundColor) == 4 && offsetof(TailProbe<setBackgroundColor>, m_tailByte) == 8, "gameswf::setBackgroundColor layout mismatch");
static_assert(sizeof(start_sound_tag) == 32 && alignof(start_sound_tag) == 4 && offsetof(TailProbe<start_sound_tag>, m_tailByte) == 32, "gameswf::start_sound_tag layout mismatch");

} // namespace gameswf

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-9: GameSwf) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_208E028, _ZTVN7gameswf13HostInterfaceE, 8); // [ZTV] 0x208e028
G4_BIND_VTABLE(off_208E050, _ZTVN7gameswf13PlayerContextE, 8); // [ZTV] 0x208e050
G4_BIND_VTABLE(off_208E060, _ZTVN7gameswf10RefCountedE, 8); // [ZTV] 0x208e060
G4_BIND_VTABLE(off_208E088, _ZTVN7gameswf10ExecuteTagE, 8); // [ZTV] 0x208e088
G4_BIND_VTABLE(off_208E0C8, _ZTVN7gameswf9do_actionE, 8); // [ZTV] 0x208e0c8
G4_BIND_VTABLE(off_208E508, _ZTVN7gameswf17ASObjectInterfaceE, 8); // [ZTV] 0x208e508
G4_BIND_VTABLE(off_208E568, _ZTVN7gameswf15BitmapCharacterE, 8); // [ZTV] 0x208e568
G4_BIND_VTABLE(off_208E728, _ZTVN7gameswf12CharacterDefE, 8); // [ZTV] 0x208e728
G4_BIND_VTABLE(off_208E768, _ZTVN7gameswf12PlaceObject2E, 8); // [ZTV] 0x208e768
G4_BIND_VTABLE(off_208E7A8, _ZTVN7gameswf18MovieDefinitionSubE, 8); // [ZTV] 0x208e7a8
G4_BIND_VTABLE(off_208EA08, _ZTVN7gameswf18setBackgroundColorE, 8); // [ZTV] 0x208ea08
G4_BIND_VTABLE(off_208EA48, _ZTVN7gameswf15remove_object_2E, 8); // [ZTV] 0x208ea48
G4_BIND_VTABLE(off_208EAE8, _ZTVN7gameswf18Morph2CharacterDefE, 8); // [ZTV] 0x208eae8
G4_BIND_VTABLE(off_208EB20, _ZTVN7gameswf13BaseLineStyleE, 8); // [ZTV] 0x208eb20
G4_BIND_VTABLE(off_208EB38, _ZTVN7gameswf13BaseFillStyleE, 8); // [ZTV] 0x208eb38
G4_BIND_VTABLE(off_208EB68, _ZTVN7gameswf12MovieDefImplE, 8); // [ZTV] 0x208eb68
G4_BIND_VTABLE(off_208ECB8, _ZTVN7gameswf6PlayerE, 8); // [ZTV] 0x208ecb8
G4_BIND_VTABLE(off_208EE08, _ZTVN7gameswf10BitmapInfoE, 8); // [ZTV] 0x208ee08
G4_BIND_VTABLE(off_208EE68, _ZTVN7gameswf6render15DummyBitmapInfoE, 8); // [ZTV] 0x208ee68
G4_BIND_VTABLE(off_208EEC8, _ZTVN7gameswf14BitmapInfoImplE, 8); // [ZTV] 0x208eec8
G4_BIND_VTABLE(off_208EFE0, _ZTVN7gameswf4RootE, 8); // [ZTV] 0x208efe0
G4_BIND_VTABLE(off_208F368, _ZTVN7gameswf17ShapeCharacterDefE, 8); // [ZTV] 0x208f368
G4_BIND_VTABLE(off_208F3A8, _ZTVN7gameswf11SoundSampleE, 8); // [ZTV] 0x208f3a8
G4_BIND_VTABLE(off_208F3E8, _ZTVN7gameswf15start_sound_tagE, 8); // [ZTV] 0x208f3e8
G4_BIND_VTABLE(off_208F5A8, _ZTVN7gameswf16SpriteDefinitionE, 8); // [ZTV] 0x208f5a8
G4_BIND_VTABLE(off_208F678, _ZTVN7gameswf9FillStyleE, 8); // [ZTV] 0x208f678
G4_BIND_VTABLE(off_208F690, _ZTVN7gameswf9LineStyleE, 8); // [ZTV] 0x208f690
G4_BIND_VTABLE(off_208F6A8, _ZTVN7gameswf16TextCharacterDefE, 8); // [ZTV] 0x208f6a8
G4_BIND_VTABLE(off_208F6E8, _ZTVN7gameswf20EditTextCharacterDefE, 8); // [ZTV] 0x208f6e8
G4_BIND_VTABLE(off_208F8C8, _ZTVN7gameswf21VideoStreamDefinitionE, 8); // [ZTV] 0x208f8c8
G4_BIND_VTABLE(off_2090040, _ZTVN7gameswf6ThreadE, 8); // [ZTV] 0x2090040
G4_BIND_VTABLE(off_2091638, _ZTVN7gameswf9ImageBaseE, 8); // [ZTV] 0x2091638
G4_BIND_VTABLE(off_2091648, _ZTVN7gameswf8ImageRGBE, 8); // [ZTV] 0x2091648
G4_BIND_VTABLE(off_2091658, _ZTVN7gameswf9ImageRGBAE, 8); // [ZTV] 0x2091658
G4_BIND_VTABLE(off_2091668, _ZTVN7gameswf10ImageAlphaE, 8); // [ZTV] 0x2091668
G4_BIND_VTABLE(off_2091678, _ZTVN7gameswf7abc_defE, 8); // [ZTV] 0x2091678
G4_BIND_VTABLE(off_20916F8, _ZTVN7gameswf14ASClassManagerE, 8); // [ZTV] 0x20916f8
G4_BIND_VTABLE(off_2091708, _ZTVN7gameswf9AS3EngineE, 8); // [ZTV] 0x2091708
G4_BIND_VTABLE(off_2091748, _ZTVN7gameswf27button_character_definitionE, 8); // [ZTV] 0x2091748
G4_BIND_VTABLE(off_2091908, _ZTVN7gameswf6CanvasE, 8); // [ZTV] 0x2091908
G4_BIND_VTABLE(off_2091948, _ZTVN7gameswf4FontE, 8); // [ZTV] 0x2091948
G4_BIND_VTABLE(off_2091978, _ZTVN7gameswf12VideoHandlerE, 8); // [ZTV] 0x2091978
// Bound 42 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
