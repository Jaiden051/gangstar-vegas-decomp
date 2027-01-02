#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_runtime.h"
extern "C" void g4r_109f730(void);
extern "C" void g4r_1173950(void);
extern "C" void g4r_1066740(void);
extern "C" void g4r_1066a90(void);
extern "C" void g4r_1066ae0(void);
extern "C" void g4r_109cd90(void);
extern "C" void g4r_109ee90(void);
extern "C" void g4r_109f130(void);
extern "C" void g4r_109f3c0(void);
extern "C" void g4r_109fdb0(void);
extern "C" void g4r_10a0410(void);
extern "C" void g4r_1111ab0(void);
extern "C" void g4r_112f200(void);
extern "C" void g4r_116efe0(void);
extern "C" void g4r_1173e70(void);
extern "C" void g4r_1174020(void);
extern "C" void g4r_1174220(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_106aa60(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_1147040(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_109cfe0(void);
extern "C" void g4r_109e200(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1096d70(void);
extern "C" void g4r_1096e50(void);
extern "C" void g4r_109d240(void);
extern "C" void g4r_10a0720(void);
extern "C" void g4r_10a14c0(void);
extern "C" void g4r_1112940(void);
extern "C" void g4r_1112a70(void);
extern "C" void g4r_1112cd0(void);
extern "C" void g4r_1113130(void);
extern "C" void g4r_1113210(void);
extern "C" void g4r_1173940(void);
extern "C" void g4r_1174090(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_106c3a0(void);
extern "C" void g4r_10a1630(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_106c3a0(void);
extern "C" void g4r_10a1630(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_10a02d0(void);
void g4r_113dad0(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_109e090(void);
void g4r_118e710(void);
void g4r_118e910(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::assertMessage  (binary VA: 0x1066500)
// Original: gameswf::assertMessage
// ----------------------------------------------------------------------------
void gameswf::assertMessage()
{
  dword_0 = 666;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getHostInterface  (binary VA: 0x1066520)
// Original: gameswf::getHostInterface
// ----------------------------------------------------------------------------
int gameswf::getHostInterface()
{
  return dword_20E2CF0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::setRenderMode  (binary VA: 0x1066540)
// Original: gameswf::setRenderMode
// ----------------------------------------------------------------------------
int gameswf::setRenderMode(int a1)
{
  return (*(int (**)(uint32_t *, int))(*gameswf::s_render_handler + 44))((uint32_t *)(gameswf::s_render_handler), a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::createContext  (binary VA: 0x10665f0)
// Original: gameswf::createContext
// ----------------------------------------------------------------------------
int gameswf::createContext(int a1)
{
  int v1;
  gameswf::GlyphProvider::Self *v2;
  uint32_t *v3;
  uint32_t *v4;
  gameswf::TextShaper::Self *v5;

  v1 = opNew(0x30u, 0);
  gameswf::PlayerContext::ConstructLegacy((gameswf::PlayerContext::Self *)v1);
  v2 = (gameswf::GlyphProvider::Self *)opNew(0x2Cu, 0);
  gameswf::GlyphProvider::Construct(v2, *(uint32_t *)(a1 + 40), *(uint32_t *)(a1 + 44), *(float *)(a1 + 56));
  *(uint32_t *)(v1 + 12) = (uint32_t)(uintptr_t)(v2);
  v3 = (uint32_t *)opNew(0xCu, 0);
  *v3 = 0;
  v3[1] = 0;
  v3[2] = 0;
  v4 = *(uint32_t **)(v1 + 12);
  *(uint32_t *)(v1 + 16) = (uint32_t)(uintptr_t)(v3);
  gameswf::FaceProvider::Init(v3, *v4);
  *(uint32_t *)(*(uint32_t *)(v1 + 12) + 40) = *(uint32_t *)(v1 + 16);
  v5 = (gameswf::TextShaper::Self *)opNew(0x38u, 0);
  *(uint32_t *)v5 = 0;
  *((uint32_t *)v5 + 1) = 0;
  *((uint32_t *)v5 + 2) = 0;
  *((uint32_t *)v5 + 3) = 0;
  *((uint32_t *)v5 + 4) = 0;
  *((uint32_t *)v5 + 5) = 0;
  *((uint32_t *)v5 + 6) = 0;
  *((uint32_t *)v5 + 7) = 0;
  *((uint32_t *)v5 + 8) = 0;
  *((uint32_t *)v5 + 9) = 0;
  *((uint32_t *)v5 + 10) = 0;
  *((uint32_t *)v5 + 11) = 0;
  *((uint32_t *)v5 + 12) = 0;
  *((uint32_t *)v5 + 13) = 0;
  *(uint32_t *)(v1 + 20) = (uint32_t)(uintptr_t)(v5);
  gameswf::TextShaper::Init(v5, *(gameswf::FaceProvider::Self **)(v1 + 16));
  *(uint32_t *)(v1 + 44) = *(uint32_t *)a1;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::initialize  (binary VA: 0x1066740)
// Original: gameswf::initialize
// ----------------------------------------------------------------------------
void gameswf::initialize(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1066740)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::getDefaultContext  (binary VA: 0x10667d0)
// Original: gameswf::getDefaultContext
// ----------------------------------------------------------------------------
int gameswf::getDefaultContext()
{
  return dword_20E2D00;
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearGlyphTextureCaches  (binary VA: 0x10667f0)
// Original: gameswf::clearGlyphTextureCaches
// ----------------------------------------------------------------------------
gameswf::TextureCache::Self * gameswf::clearGlyphTextureCaches(gameswf::Self *self)
{
  gameswf::Self *DefaultContext;
  gameswf::TextureCache::Self *result;

  DefaultContext = self;
  if ( self == nullptr )
    DefaultContext = (gameswf::Self *)gameswf::getDefaultContext();
  result = *((gameswf::TextureCache::Self **)DefaultContext + 3);
  if ( result != nullptr )
  {
    result = *((gameswf::TextureCache::Self **)result + 9);
    if ( result != nullptr )
      return (gameswf::TextureCache::Self *)gameswf::TextureCache::reset(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearFonts  (binary VA: 0x1066840)
// Original: gameswf::clearFonts
// ----------------------------------------------------------------------------
void gameswf::clearFonts(gameswf::Self *self)
{
  int v1;
  gameswf::Self **v2;
  gameswf::Self **v3;
  int v4;
  int v5;
  gameswf::Self **v6;
  int v7;
  gameswf::TextureCache::Self *v8;
  int v9;
  int v10;
  gameswf::CharacterHandle::Self *v11;
  int v12;
  int v13;
  int v14;
  int v16;
  int v17;
  int v18;
  gameswf::Self *DefaultContext;
  int v20;
  int v21;
  struct alignas(4) Arr16 {
    gameswf::Self *v22;
    int v23;
    int v24;
    int v25;
  };
  Arr16 s_arr;
  struct alignas(4) Str20 {
    uint8_t v26[8];
    void *v27;
    gameswf::Self *v28;
    int16_t v29;
    int16_t v30;
  };
  Str20 s_str;
  alignas(4) uint32_t v31[9];

  DefaultContext = self;
  if ( self == nullptr )
    DefaultContext = (gameswf::Self *)gameswf::getDefaultContext();
  v1 = 0;
  s_str.v26[0] = 1;
  s_str.v29 = -1;
  s_str.v26[1] = 0;
  s_arr.v22 = nullptr;
  HIBYTE(s_str.v30) = ((uint16_t)(s_str.v30 | 0x7F) >> 8) | 1;
  s_arr.v23 = 0;
  s_arr.v24 = 0;
  LOBYTE(s_str.v30) = 127;
  s_arr.v25 = 0;
  if ( *((int *)DefaultContext + 7) > 0 )
  {
    v20 = 0;
    v2 = &s_arr.v22;
    do
    {
      v16 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)DefaultContext + 6) + 4 * v20) + 208);
      gameswf::RenderFX::getRootHandle((gameswf::RenderFX::Self *)v31, (int)(uintptr_t)(v16));
      gameswf::RenderFX::findCharacters(v16, (int)(uintptr_t)(v2), (gameswf::CharacterHandle::Self *)v31, nullptr, 16);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v31);
      v1 = (int)(uintptr_t)(v2[1]);
      if ( v1 > 0 )
      {
        v3 = v2;
        v4 = 0;
        v5 = 0;
        v6 = v3;
        do
        {
          v17 = (int)(uintptr_t)(v6);
          v18 = v4;
          gameswf::CharacterHandle::setText((gameswf::Self *)((char *)*v6 + v4), (const gameswf::String::Self *)s_str.v26);
          v6 = (gameswf::Self **)v17;
          ++v5;
          v4 = v18 + 36;
          v1 = *(uint32_t *)(v17 + 4);
        }
        while ( v1 > v5 );
        v2 = (gameswf::Self **)v17;
      }
      ++v20;
    }
    while ( (int32_t)(*((uint32_t *)DefaultContext + 7)) > v20 );
  }
  v7 = *((uint32_t *)DefaultContext + 3);
  if ( v7 != 0 )
  {
    v8 = *(gameswf::TextureCache::Self **)(v7 + 36);
    if ( v8 != nullptr )
    {
      gameswf::TextureCache::reset(v8);
      v1 = s_arr.v23;
    }
  }
  if ( v1 <= 0 )
  {
    if ( v1 < 0 )
    {
      v13 = v1;
      v14 = 36 * v1;
      do
      {
        if ( (gameswf::Self *)((char *)s_arr.v22 + v14) != nullptr )
          gameswf::CharacterHandle::Construct((gameswf::Self *)((char *)s_arr.v22 + v14), nullptr);
        v14 += 36;
        ++v13;
      }
      while ( v13 != 0 );
    }
  }
  else
  {
    v9 = 0;
    v21 = v1;
    v10 = 0;
    do
    {
      ++v9;
      v11 = (gameswf::CharacterHandle::Self *)((gameswf::Self *)((char *)s_arr.v22 + v10));
      v10 += 36;
      gameswf::CharacterHandle::Destroy(v11);
    }
    while ( v9 != v21 );
  }
  s_arr.v23 = 0;
  if ( s_arr.v25 == 0 )
  {
    v12 = s_arr.v24;
    s_arr.v24 = 0;
    if ( s_arr.v22 != nullptr )
      gameswf::free_internal(s_arr.v22);
    s_arr.v22 = nullptr;
  }
  if ( s_str.v26[0] == 0xFF && (s_str.v30 & 0x100) != 0 )
    gameswf::free_internal(s_str.v28);
}

// ----------------------------------------------------------------------------
// Function: gameswf::destroyContext  (binary VA: 0x1066a90)
// Original: gameswf::destroyContext
// ----------------------------------------------------------------------------
int gameswf::destroyContext(gameswf::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1066a90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::finalize  (binary VA: 0x1066ae0)
// Original: gameswf::finalize
// ----------------------------------------------------------------------------
int gameswf::finalize()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_1066ae0)();
}

// ----------------------------------------------------------------------------
// Function: gameswf::getGameSwfVersion  (binary VA: 0x1066b70)
// Original: gameswf::getGameSwfVersion
// ----------------------------------------------------------------------------
const char * gameswf::getGameSwfVersion()
{
  return "UNKNOWN";
}

// ----------------------------------------------------------------------------
// Function: gameswf::getProfilingData  (binary VA: 0x1066b90)
// Original: gameswf::getProfilingData
// ----------------------------------------------------------------------------
uint32_t * gameswf::getProfilingData(uint32_t *a1)
{
  *a1 = gameswf::s_profilingData;
  a1[1] = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E2CE4));
  a1[2] = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E2CE8));
  a1[3] = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E2CEC));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::initMemoryAllocator  (binary VA: 0x1066c80)
// Original: gameswf::initMemoryAllocator
// ----------------------------------------------------------------------------
void gameswf::initMemoryAllocator()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::closeMemoryAllocator  (binary VA: 0x1066c90)
// Original: gameswf::closeMemoryAllocator
// ----------------------------------------------------------------------------
void gameswf::closeMemoryAllocator()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::dumpMemoryAllocator  (binary VA: 0x1066ca0)
// Original: gameswf::dumpMemoryAllocator
// ----------------------------------------------------------------------------
void gameswf::dumpMemoryAllocator()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::malloc_internal  (binary VA: 0x1066cb0)
// Original: gameswf::malloc_internal
// ----------------------------------------------------------------------------
int gameswf::malloc_internal(size_t a1)
{
  return sub_4EBF10(a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::malloc_internal  (binary VA: 0x1066ce0)
// Original: gameswf::malloc_internal
// ----------------------------------------------------------------------------
int gameswf::malloc_internal(size_t a1, int a2, int a3, int a4)
{
  return sub_4EBF50(a1, 0, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::free_internal  (binary VA: 0x1066d20)
// Original: gameswf::free_internal
// ----------------------------------------------------------------------------
int gameswf::free_internal(gameswf::Self *self)
{
  return sub_4EBF90((int)(uintptr_t)(self));
}

// ----------------------------------------------------------------------------
// Function: gameswf::realloc_internal  (binary VA: 0x1066d50)
// Original: gameswf::realloc_internal
// ----------------------------------------------------------------------------
void * gameswf::realloc_internal(gameswf::Self *src, size_t a2, size_t a3)
{
  size_t n;
  void *dest;

  n = a2;
  dest = (void *)gameswf::malloc_internal(a2);
  if ( a3 <= a2 )
    n = a3;
  memcpy(dest, src, n);
  gameswf::free_internal(src);
  return dest;
}

// ----------------------------------------------------------------------------
// Function: gameswf::realloc_internal  (binary VA: 0x1066dd0)
// Original: gameswf::realloc_internal
// ----------------------------------------------------------------------------
void * gameswf::realloc_internal(gameswf::Self *src, size_t a2, size_t a3, int a4, int a5, int a6)
{
  size_t n;
  void *dest;

  n = a2;
  dest = (void *)gameswf::malloc_internal(a2, a4, a5, a6);
  if ( a3 <= a2 )
    n = a3;
  memcpy(dest, src, n);
  gameswf::free_internal(src);
  return dest;
}

// ----------------------------------------------------------------------------
// Function: opNew_ea1066e60  (binary VA: 0x1066e60)
// Original: operator new
// ----------------------------------------------------------------------------
int opNew_ea1066e60(size_t a1)
{
  return gameswf::malloc_internal(a1);
}

// ----------------------------------------------------------------------------
// Function: opNew  (binary VA: 0x1066ec0)
// Original: operator new
// ----------------------------------------------------------------------------
int opNew(size_t a1, int a2, int a3, int a4)
{
  return gameswf::malloc_internal(a1, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::stringPrintf  (binary VA: 0x1067ae0)
// Original: gameswf::stringPrintf
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::stringPrintf(gameswf::Self *self, char *format, ...)
{
  va_list g4_ap;
  va_start(g4_ap, format);
  char *v3; // kr00_4
  gameswf::Self *v4;
  int v5;
  alignas(4) char s[512];

  vsnprintf(s, 0x1F4u, format, g4_ap);
  *(uint8_t *)self = 1;
  *((uint8_t *)self + 1) = 0;
  v3 = &s[strlen(s)];
  gameswf::String::resize(self, v3 - s);
  v4 = (gameswf::Self *)((char *)self + 1);
  if ( *(uint8_t *)self == 0xFF )
    v4 = *((gameswf::Self **)self + 3);
  gameswf::Strcpy_s(v4, (char *)(v3 - s + 1), (gameswf::Self *)s);
  v5 = *((uint32_t *)self + 4) | 0x7FFFFF;
  *((uint32_t *)self + 4) = v5;
  *((uint8_t *)self + 18) = BYTE2(v5) & 0x7F;
  *((uint8_t *)self + 19) = HIBYTE(v5) | 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::validateTypes  (binary VA: 0x1067c90)
// Original: gameswf::validateTypes
// ----------------------------------------------------------------------------
char gameswf::validateTypes()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::decodeNextUnicodeCharacter  (binary VA: 0x106aa60)
// Original: gameswf::decodeNextUnicodeCharacter
// ----------------------------------------------------------------------------
int gameswf::decodeNextUnicodeCharacter(char **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_106aa60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::encodeUnicodeCharacter  (binary VA: 0x106af30)
// Original: gameswf::encodeUnicodeCharacter
// ----------------------------------------------------------------------------
unsigned int gameswf::encodeUnicodeCharacter(gameswf::Self *self, char *a2, unsigned int a3)
{
  unsigned int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  result = a3;
  if ( a3 <= 0x7F )
  {
    v6 = *(uint32_t *)a2;
    *((uint8_t *)self + v6) = a3;
    *(uint32_t *)a2 = v6 + 1;
  }
  else if ( a3 <= 0x7FF )
  {
    v5 = *(uint32_t *)a2;
    result = a3 & 0x3F | 0xFFFFFF80;
    *((uint8_t *)self + v5) = (a3 >> 6) | 0xC0;
    *((uint8_t *)self + v5 + 1) = result;
    *(uint32_t *)a2 = v5 + 2;
  }
  else if ( a3 <= 0xFFFF )
  {
    v8 = *(uint32_t *)a2;
    *((uint8_t *)self + v8) = (a3 >> 12) | 0xE0;
    result = a3 & 0x3F | 0xFFFFFF80;
    *((uint8_t *)self + v8 + 2) = result;
    *((uint8_t *)self + v8 + 1) = (a3 >> 6) & 0x3F | 0x80;
    *(uint32_t *)a2 = v8 + 3;
  }
  else if ( a3 <= 0x1FFFFF )
  {
    v7 = *(uint32_t *)a2;
    *((uint8_t *)self + v7) = (a3 >> 18) | 0xF0;
    *((uint8_t *)self + v7 + 1) = (a3 >> 12) & 0x3F | 0x80;
    result = a3 & 0x3F | 0xFFFFFF80;
    *((uint8_t *)self + v7 + 3) = result;
    *((uint8_t *)self + v7 + 2) = (a3 >> 6) & 0x3F | 0x80;
    *(uint32_t *)a2 = v7 + 4;
  }
  else if ( a3 <= 0x3FFFFFF )
  {
    v9 = *(uint32_t *)a2;
    *((uint8_t *)self + v9) = HIBYTE(a3) | 0xF8;
    *((uint8_t *)self + v9 + 1) = (a3 >> 18) & 0x3F | 0x80;
    *((uint8_t *)self + v9 + 2) = (a3 >> 12) & 0x3F | 0x80;
    result = a3 & 0x3F | 0xFFFFFF80;
    *((uint8_t *)self + v9 + 4) = result;
    *((uint8_t *)self + v9 + 3) = (a3 >> 6) & 0x3F | 0x80;
    *(uint32_t *)a2 = v9 + 5;
  }
  else if ( (a3 & 0x80000000) == 0 )
  {
    v4 = *(uint32_t *)a2;
    *((uint8_t *)self + v4) = (a3 >> 30) | 0xFC;
    *((uint8_t *)self + v4 + 1) = HIBYTE(a3) & 0x3F | 0x80;
    *((uint8_t *)self + v4 + 2) = (a3 >> 18) & 0x3F | 0x80;
    *((uint8_t *)self + v4 + 3) = (a3 >> 12) & 0x3F | 0x80;
    result = a3 & 0x3F | 0xFFFFFF80;
    *((uint8_t *)self + v4 + 5) = result;
    *((uint8_t *)self + v4 + 4) = (a3 >> 6) & 0x3F | 0x80;
    *(uint32_t *)a2 = v4 + 6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Strnlen_s  (binary VA: 0x106b130)
// Original: gameswf::Strnlen_s
// ----------------------------------------------------------------------------
const char * gameswf::Strnlen_s(gameswf::Self *self, const char *a2)
{
  const char *result;
  int v3;

  result = a2;
  if ( a2 != nullptr )
  {
    v3 = 0;
    if ( *(uint8_t *)self != 0 )
    {
      while ( (const char *)++v3 != a2 )
      {
        if ( *((uint8_t *)self + v3) == 0 )
          return (const char *)(v3 + 1);
      }
    }
    else
    {
      return (const char *)((uint8_t *)(&dword_0 + 1));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Strcpy_s  (binary VA: 0x106b170)
// Original: gameswf::Strcpy_s
// ----------------------------------------------------------------------------
int gameswf::Strcpy_s(gameswf::Self *self, char *a2, gameswf::Self *src)
{
  int v3;

  v3 = 34;
  if ( a2 != nullptr && self != nullptr && src != nullptr )
  {
    if ( a2 >= gameswf::Strnlen_s(src, a2) )
    {
      v3 = 0;
      strcpy((char *)self, (const char *)src);
    }
    else
    {
      *(uint8_t *)self = 0;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Strncpy_s  (binary VA: 0x106b200)
// Original: gameswf::Strncpy_s
// ----------------------------------------------------------------------------
int gameswf::Strncpy_s(gameswf::Self *self, char *a2, unsigned int a3, char *a4)
{
  int result;
  gameswf::Self *v5;
  const char *v6;
  char i;

  result = 1;
  v5 = self;
  if ( a4 <= a2 && self != nullptr && a3 != 0 )
  {
    v6 = nullptr;
    if ( a4 != nullptr )
    {
      for ( i = *(uint8_t *)a3; i != 0; i = v6[a3] )
      {
        ++v6;
        *(uint8_t *)v5 = i;
        v5 = (gameswf::Self *)((char *)v5 + 1);
        if ( v6 == a4 )
          break;
      }
    }
    result = 0;
    if ( a2 > v6 )
      *(uint8_t *)v5 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getNAN  (binary VA: 0x106b260)
// Original: gameswf::getNAN
// ----------------------------------------------------------------------------
long double gameswf::getNAN()
{
  return NAN;
}

// ----------------------------------------------------------------------------
// Function: gameswf::call_method  (binary VA: 0x106c2d0)
// Original: gameswf::call_method
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::call_method(gameswf::Self *self, const gameswf::ASValue::Self *a2, gameswf::ASEnvironment::Self *a3, const gameswf::ASValue::Self *a4, int a5, int a6, const char *a7)
{
  int *v7;
  int v8;
  void (*v9)(int *, uint32_t *);
  int v10;
  uint32_t v12[10];

  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 0;
  v7 = (int *)gameswf::ASValue::toFunction(a2);
  if ( v7 != nullptr )
  {
    v8 = *v7;
    v12[0] = (uint32_t)(uintptr_t)(self);
    v12[2] = (uint32_t)(uintptr_t)(a4);
    v9 = *(void (**)(int *, uint32_t *))(v8 + 104);
    v12[3] = (uint32_t)(uintptr_t)(a3);
    v12[4] = a5;
    v12[5] = a6;
    v12[6] = (uint32_t)(uintptr_t)(a7);
    v10 = 0;
    if ( *(uint8_t *)a4 == 5 )
      v10 = *((uint32_t *)a4 + 1);
    v12[1] = v10;
    v9(v7, v12);
  }
  else if ( *(uint8_t *)a2 != 0 )
  {
    gameswf::logError((gameswf::Self *)"error in call_method(): method '%s' is not a function\n", a7);
  }
  else
  {
    gameswf::logError((gameswf::Self *)"error in call_method(): method '%s' is undefined\n", a7);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::call_method  (binary VA: 0x106c3a0)
// Original: gameswf::call_method
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::call_method(gameswf::Self *self, gameswf::ASEnvironment::Self *a2, gameswf::ASObject::Self *a3, char *a4, const gameswf::ASValue::Self *a5, int a6)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_106c3a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::do_init_action_loader  (binary VA: 0x106ce00)
// Original: gameswf::do_init_action_loader
// ----------------------------------------------------------------------------
int gameswf::do_init_action_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  int U16;
  int v4;
  gameswf::Self *v5;
  uint32_t *v6;
  gameswf::MemBuf::Self ***v7;
  uint32_t *v10;
  uint32_t *v11;
  gameswf::MemBuf::Self ***v12;

  U16 = (uint16_t)gameswf::Stream::readU16(self);
  v4 = a3[6];
  if ( v4 != 0 )
  {
    v5 = (gameswf::Self *)a3[5];
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      a3[5] = 0;
      a3[6] = 0;
      v4 = 0;
    }
  }
  v6 = (uint32_t *)gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)(v4 + 76), 0x10u);
  v7 = (gameswf::MemBuf::Self ***)(v6 + 1);
  if ( v6 != nullptr )
  {
    *v6 = ((uint32_t)(uintptr_t)&off_208E0C8);
    v10 = v6;
    v12 = (gameswf::MemBuf::Self ***)(v6 + 1);
    gameswf::ActionBuffer::Construct((gameswf::ActionBuffer::Self *)(v6 + 1));
    v7 = v12;
    v6 = v10;
  }
  v11 = v6;
  gameswf::ActionBuffer::read(v7, self);
  return G4_VCALL<int>(a3, 132, U16, v11);
}

// ----------------------------------------------------------------------------
// Function: gameswf::do_action_loader  (binary VA: 0x106cf00)
// Original: gameswf::do_action_loader
// ----------------------------------------------------------------------------
int gameswf::do_action_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  int v3;
  gameswf::Self *v4;
  uint32_t *v5;
  gameswf::ActionBuffer::Self *v6;

  v3 = a3[6];
  if ( v3 != 0 )
  {
    v4 = (gameswf::Self *)a3[5];
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      a3[5] = 0;
      a3[6] = 0;
      v3 = 0;
    }
  }
  v5 = (uint32_t *)gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)(v3 + 76), 0x10u);
  v6 = (gameswf::ActionBuffer::Self *)(v5 + 1);
  if ( v5 != nullptr )
  {
    *v5 = ((uint32_t)(uintptr_t)&off_208E0C8);
    gameswf::ActionBuffer::Construct(v6);
  }
  gameswf::ActionBuffer::read((gameswf::MemBuf::Self ***)v6, self);
  return G4_VCALL<int>(a3, 128, v5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearStandardFNames  (binary VA: 0x106d390)
// Original: gameswf::clearStandardFNames
// ----------------------------------------------------------------------------
void gameswf::clearStandardFNames()
{
  int v0;
  int v1;
  int v2;
  int v3;
  uint32_t v4;
  int v5;
  int v6;
  int v7;

  v0 = dword_20E2D64;
  if ( (int32_t)dword_20E2D64 <= 0 )
  {
    if ( (int32_t)dword_20E2D64 < 0 )
    {
      v6 = 20 * dword_20E2D64;
      do
      {
        v4 = dword_20E2D60 + v6;
        if ( v4 != 0 )
        {
          v5 = *(uint32_t *)(v4 + 16);
          *(uint8_t *)v4 = 1;
          v5 |= 0x7FFFFFu;
          *(uint8_t *)(v4 + 1) = 0;
          *(uint32_t *)(v4 + 16) = v5;
          *(uint8_t *)(v4 + 18) = BYTE2(v5) & 0x7F;
          *(uint8_t *)(v4 + 19) = HIBYTE(v5) | 1;
        }
        v6 += 20;
        ++v0;
      }
      while ( v0 != 0 );
    }
  }
  else
  {
    v1 = 0;
    v2 = 0;
    do
    {
      while ( 1 )
      {
        v3 = dword_20E2D60 + v1;
        if ( *(uint8_t *)v3 == 0xFF && (*(uint8_t *)(v3 + 19) & 1) != 0 )
          break;
        ++v2;
        v1 += 20;
        if ( v2 == v0 )
          goto LABEL_7;
      }
      ++v2;
      v7 = v1;
      gameswf::free_internal(*(gameswf::Self **)(v3 + 12));
      v1 = v7 + 20;
    }
    while ( v2 != v0 );
  }
LABEL_7:
  dword_20E2D64 = 0;
  if ( dword_20E2D6C == 0 )
  {
    dword_20E2D68 = 0;
    if ( dword_20E2D60 != 0 )
      gameswf::free_internal((gameswf::Self *)dword_20E2D60);
    dword_20E2D60 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::beginAS3Profiling  (binary VA: 0x1071080)
// Original: gameswf::beginAS3Profiling
// ----------------------------------------------------------------------------
void gameswf::beginAS3Profiling()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::endAS3Profiling  (binary VA: 0x1071090)
// Original: gameswf::endAS3Profiling
// ----------------------------------------------------------------------------
void gameswf::endAS3Profiling()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::as3FunctionCall  (binary VA: 0x1072b30)
// Original: gameswf::as3FunctionCall
// ----------------------------------------------------------------------------
int gameswf::as3FunctionCall(int a1)
{
  gameswf::ASValue::Self *v1;
  int result;
  gameswf::RefCounted::Self *v3;
  int v4;
  gameswf::Self *v5;
  gameswf::Self *WeakProxy;
  gameswf::Self *v7;
  bool v8;
  int v9;
  gameswf::ASValue::Self *v10;
  gameswf::ASValue::Self *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  gameswf::RefCounted::Self *v17;
  int v18;
  gameswf::ASValue::Self *v19;
  gameswf::ASValue::Self *v20;
  gameswf::ASValue::Self *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  int v27;
  struct alignas(4) ASVal28 {
    uint8_t v28[4];
    gameswf::RefCounted::Self *v29;
    uint32_t pad;
  };
  ASVal28 s_v28;
  struct alignas(4) ASVal30 {
    char v30;
    char v31;
    uint8_t pad0[2];
    gameswf::RefCounted::Self *v32;
    uint32_t pad1;
  };
  ASVal30 s_v30;
  alignas(4) uint8_t v33[12];
  struct alignas(4) ASEnv216 {
    uint8_t *v34;
    int v35;
    int v36;
    int v37;
    uint8_t v38[144];
    int v39;
    int v40;
    int v41;
    int v42;
    int v43;
    char v44;
    char v45;
    uint8_t pad_this[10];
    int v46;
    int v47;
    int v48;
    int v49;
    gameswf::Self *v50[2];
  };
  ASEnv216 s_env;

  v1 = (gameswf::ASValue::Self *)a1;
  result = *(uint32_t *)(a1 + 16);
  if ( result > 0 )
  {
    v3 = *(gameswf::RefCounted::Self **)(a1 + 4);
    s_v28.v28[0] = 5;
    s_v28.v28[1] = 0;
    s_v28.v29 = v3;
    if ( v3 != nullptr )
      gameswf::RefCounted::addRef(v3);
    if ( (uint8_t)gameswf::ASValue::isFunction((gameswf::ASValue::Self *)s_v28.v28) != 0 )
    {
      v4 = *((uint32_t *)v1 + 3);
      v25 = *((uint32_t *)v1 + 4);
      v26 = v25 - 1;
      v5 = *(gameswf::Self **)(v4 + 212);
      if ( v5 != nullptr && *(uint8_t *)(*(uint32_t *)(v4 + 208) + 2) == 0 )
      {
        sub_7E5ED0((gameswf::Self **)(v4 + 208), nullptr);
        *(uint32_t *)(v4 + 212) = 0;
        v5 = nullptr;
      }
      s_env.v34 = nullptr;
      s_env.v35 = 0;
      s_env.v36 = 0;
      s_env.v37 = 0;
      if ( v26 <= 8 )
      {
        s_env.v36 = 8;
        s_env.v34 = s_env.v38;
        s_env.v37 = 1;
      }
      s_env.v38[96] = 0;
      s_env.v38[97] = 0;
      s_env.v38[108] = 0;
      s_env.v38[109] = 0;
      s_env.v38[120] = 0;
      s_env.v38[121] = 0;
      s_env.v38[132] = 0;
      s_env.v38[133] = 0;
      s_env.v39 = 0;
      s_env.v40 = 0;
      s_env.v41 = 0;
      s_env.v42 = 0;
      s_env.v43 = 0;
      s_env.v44 = 0;
      s_env.v45 = 0;
      s_env.v46 = 0;
      s_env.v47 = 0;
      s_env.v48 = 0;
      s_env.v49 = 0;
      s_env.v50[0] = nullptr;
      s_env.v50[1] = v5;
      if ( v5 != nullptr )
      {
        WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v5);
        v7 = s_env.v50[0];
        if ( WeakProxy != s_env.v50[0] )
        {
          if ( s_env.v50[0] != nullptr )
          {
            v8 = (*(uint16_t *)s_env.v50[0])-- == 1;
            if ( v8 )
            {
              v19 = (gameswf::ASValue::Self *)(WeakProxy);
              gameswf::free_internal(v7);
              WeakProxy = (gameswf::Self *)(v19);
            }
          }
          s_env.v50[0] = WeakProxy;
          if ( WeakProxy != nullptr )
            ++*(uint16_t *)WeakProxy;
        }
      }
      else
      {
        sub_7E5ED0(s_env.v50, nullptr);
      }
      if ( v25 <= 1 )
      {
        v14 = s_env.v35;
      }
      else
      {
        v24 = s_env.v35;
        v9 = s_env.v35;
        v10 = v1;
        v18 = v25 - 1;
        while ( 1 )
        {
          v12 = *((uint32_t *)v10 + 5);
          v27 = **((uint32_t **)v10 + 3);
          v13 = v9 + 1;
          if ( v9 + 1 > s_env.v36 )
          {
            v21 = v10;
            v22 = *((uint32_t *)v10 + 5);
            gameswf::array_gameswf_ASValue_3ea8a1::reserve((gameswf::array<gameswf::ASValue::Self> *)&s_env.v34, v13 + (v13 >> 1));
            v9 = s_env.v35;
            v12 = v22;
            v10 = v21;
          }
          v11 = (gameswf::ASValue::Self *)&s_env.v34[12 * v9];
          if ( v11 != nullptr )
          {
            *(uint8_t *)v11 = 0;
            *((uint8_t *)v11 + 1) = 0;
            v20 = v10;
            gameswf::ASValue::opAssign(v11, (const gameswf::ASValue::Self *)(v27 + 12 * (v12 - v18)));
            v10 = v20;
          }
          v8 = v18-- == 1;
          s_env.v35 = v13;
          if ( v8 )
            break;
          v9 = v13;
        }
        v1 = v10;
        v14 = v25 + v24 - 1;
      }
      v15 = v14 - 1;
      v16 = **((uint32_t **)v1 + 3) + 12 * *((uint32_t *)v1 + 5);
      if ( *(uint8_t *)v16 == 5 )
      {
        v17 = *(gameswf::RefCounted::Self **)(v16 + 4);
        s_v30.v30 = 5;
        s_v30.v31 = 0;
        s_v30.v32 = v17;
        if ( v17 != nullptr )
        {
          v23 = v15;
          gameswf::RefCounted::addRef(v17);
          v15 = v23;
        }
      }
      else
      {
        s_v30.v30 = 5;
        s_v30.v31 = 0;
        s_v30.v32 = nullptr;
      }
      gameswf::call_method(
        (gameswf::Self *)v33,
        (const gameswf::ASValue::Self *)s_v28.v28,
        (gameswf::ASEnvironment::Self *)&s_env.v34,
        (const gameswf::ASValue::Self *)&s_v30.v30,
        v26,
        v15,
        "call");
      gameswf::ASValue::opAssign(*(gameswf::ASValue::Self **)v1, (const gameswf::ASValue::Self *)v33);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&s_v30.v30);
      gameswf::ASEnvironment::Destroy((gameswf::ASEnvironment::Self *)&s_env.v34);
    }
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v28.v28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::readVU30  (binary VA: 0x1087750)
// Original: gameswf::readVU30
// ----------------------------------------------------------------------------
char gameswf::readVU30(gameswf::Self *self, int *a2)
{
  char result;
  int v3;
  int v4;
  int v5;
  int v6;

  result = 1;
  v3 = *(uint8_t *)a2;
  *(uint32_t *)self = v3;
  if ( (v3 & 0x80u) != 0 )
  {
    result = 2;
    v4 = v3 & 0x7F | (*((uint8_t *)a2 + 1) << 7);
    *(uint32_t *)self = v4;
    if ( (v4 & 0x4000) != 0 )
    {
      v5 = (*((uint8_t *)a2 + 2) << 14) | v4 & 0x3FFF;
      result = 3;
      *(uint32_t *)self = v5;
      if ( (v5 & 0x200000) != 0 )
      {
        v6 = (*((uint8_t *)a2 + 3) << 21) | v5 & 0x1FFFFF;
        result = 4;
        *(uint32_t *)self = v6;
        if ( (v6 & 0x10000000) != 0 )
        {
          *(uint32_t *)self = (*((uint8_t *)a2 + 4) << 28) | v6 & 0xFFFFFFF;
          return 5;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearDisasm  (binary VA: 0x1087e60)
// Original: gameswf::clearDisasm
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::clearDisasm()
{
  gameswf::Self *result;
  int i;
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  int v7;
  gameswf::Self *v8;
  int v9;

  result = (gameswf::Self *)dword_20E4F00;
  if ( dword_20E4F00 != 0 )
  {
    v9 = *(uint32_t *)(dword_20E4F00 + 4);
    if ( v9 >= 0 )
    {
      for ( i = 0; i <= v9; ++i )
      {
        v2 = (uint32_t *)((char *)result + 32 * i + 8);
        if ( *v2 != -2 )
        {
          v3 = *((uint32_t *)result + 8 * i + 7);
          v4 = (uint32_t *)((char *)result + 32 * i + 24);
          if ( v3 < 0 )
          {
            v5 = 4 * v3;
            do
            {
              v6 = (uint32_t *)(*v4 + v5);
              if ( v6 != nullptr )
                *v6 = 0;
              v5 += 4;
              ++v3;
            }
            while ( v3 != 0 );
          }
          v7 = v2[7];
          v2[5] = 0;
          if ( v7 == 0 )
          {
            v8 = (gameswf::Self *)v2[4];
            v2[6] = 0;
            if ( v8 != nullptr )
              gameswf::free_internal(v8);
            v2[4] = 0;
          }
          *v2 = -2;
          v2[1] = 0;
          result = (gameswf::Self *)dword_20E4F00;
        }
      }
    }
    result = (gameswf::Self *)gameswf::free_internal(result);
    dword_20E4F00 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::log_disasm  (binary VA: 0x1087f50)
// Original: gameswf::log_disasm
// ----------------------------------------------------------------------------
int gameswf::log_disasm(gameswf::Self *self)
{
  int v1;
  char *v2;
  int *v3;
  int v4;
  int v5;
  int result;
  int v7;
  int v8;
  const char *v9;
  int i;
  const char *v11;
  unsigned int v12;
  size_t v13;
  int v14;
  int16_t v15;
  size_t v16;
  const char *v17;
  int v18;
  const char *s;
  int v20;
  int v21;
  uint8_t j;
  int v23;
  uint8_t v24;
  const char *v25;
  const char *v26;
  const char *v27;
  const char *v28;
  const char *v29;
  const char *v30;
  const char *v31;
  const char *v32;
  size_t v33;
  int v34;
  int v35;
  gameswf::Self *v36;
  gameswf::Self *v37;

  v1 = 0;
  v2 = nullptr;
  v3 = (int *)&unk_20C3DE0;
  v4 = *(uint8_t *)self;
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v4 )
      break;
    v3 += 3;
    if ( v5 == 0 )
      goto LABEL_6;
LABEL_3:
    ++v1;
  }
  v3 += 3;
  v2 = (char *)&unk_20C3DE0 + 12 * v1;
  if ( v5 != 0 )
    goto LABEL_3;
LABEL_6:
  if ( v2 != nullptr )
  {
    gameswf::logMsg((gameswf::Self *)"%-15s", *((const char **)v2 + 1));
    result = *((uint32_t *)v2 + 2);
  }
  else
  {
    gameswf::logMsg((gameswf::Self *)"<unknown>[0x%02X]", (const char *)*(uint8_t *)self);
    result = 2;
  }
  if ( (v4 & 0x80) == 0 )
    return gameswf::logMsg((gameswf::Self *)&a0[1], v25);
  v7 = *(uint16_t *)((char *)self + 1);
  switch ( result )
  {
    case 2:
      if ( *(uint16_t *)((char *)self + 1) != 0 )
      {
        v8 = 0;
        do
        {
          v9 = (const char *)*((uint8_t *)self + v8++ + 3);
          gameswf::logMsg((gameswf::Self *)" 0x%02X", v9);
        }
        while ( v8 != v7 );
      }
      return gameswf::logMsg((gameswf::Self *)&a0[1], v25);
    case 1:
      gameswf::logMsg((gameswf::Self *)" \"", v25);
      if ( v7 > 0 )
      {
        for ( i = 0; i != v7; ++i )
        {
          v11 = (const char *)*((uint8_t *)self + i + 3);
          gameswf::logMsg((gameswf::Self *)"%c", v11);
        }
      }
      return gameswf::logMsg((gameswf::Self *)"\"\n", v26);
    case 3:
      return gameswf::logMsg((gameswf::Self *)" %d\n", (const char *)*((uint8_t *)self + 3));
    case 4:
      return gameswf::logMsg((gameswf::Self *)" %d\n", (const char *)*(uint16_t *)((char *)self + 3));
    case 5:
      v12 = *(uint16_t *)((char *)self + 3);
      if ( (v12 & 0x8000) != 0 )
        v12 = *(uint16_t *)((char *)self + 3) | 0xFFFF8000;
      return gameswf::logMsg((gameswf::Self *)" %d\n", (const char *)v12);
    case 6:
      result = gameswf::logMsg((gameswf::Self *)&a0[1], v25);
      if ( v7 > 0 )
      {
        v20 = 0;
        do
        {
          v34 = *((uint8_t *)self + v20 + 3);
          gameswf::logMsg((gameswf::Self *)"\t\t", v28);
          result = v34;
          v21 = v20 + 1;
          if ( v34 != 0 )
          {
            switch ( v34 )
            {
              case 1:
                v20 += 5;
                result = gameswf::logMsg(
                           (gameswf::Self *)"(float) %f\n",
                           (double)*(float *)((char *)self + v21 + 3));
                break;
              case 2:
                ++v20;
                result = gameswf::logMsg((gameswf::Self *)"NULL\n", v28);
                break;
              case 3:
                ++v20;
                result = gameswf::logMsg((gameswf::Self *)"undef\n", v28);
                break;
              case 4:
                v20 += 2;
                result = gameswf::logMsg((gameswf::Self *)"reg[%d]\n", (const char *)*((uint8_t *)self + v21 + 3));
                break;
              case 5:
                v20 += 2;
                result = gameswf::logMsg((gameswf::Self *)"bool(%d)\n", (const char *)*((uint8_t *)self + v21 + 3));
                break;
              case 6:
                v20 += 9;
                {
                  uint32_t hi32 = 0, lo32 = 0;
                  memcpy(&hi32, (const char *)self + v21 + 3, 4);
                  memcpy(&lo32, (const char *)self + v21 + 7, 4);
                  uint64_t bits = ((uint64_t)hi32 << 32) | lo32;
                  double dval = 0.0;
                  memcpy(&dval, &bits, 8);
                  result = gameswf::logMsg((gameswf::Self *)"(double) %f\n", dval);
                }
                break;
              case 7:
                v20 += 5;
                result = gameswf::logMsg(
                           (gameswf::Self *)"(int) %d\n",
                           (const char *)((*((uint8_t *)self + v21 + 6) << 24)
                                        | *((uint8_t *)self + v21 + 3)
                                        | (*((uint8_t *)self + v21 + 5) << 16)
                                        | (*((uint8_t *)self + v21 + 4) << 8)));
                break;
              case 8:
                v20 += 2;
                result = gameswf::logMsg(
                           (gameswf::Self *)"dict_lookup[%d]\n",
                           (const char *)*((uint8_t *)self + v21 + 3));
                break;
              case 9:
                v20 += 3;
                result = gameswf::logMsg(
                           (gameswf::Self *)"dict_lookup_lg[%d]\n",
                           (const char *)*(uint16_t *)((char *)self + v21 + 3));
                break;
              default:
                ++v20;
                break;
            }
          }
          else
          {
            gameswf::logMsg((gameswf::Self *)"\"", v28);
            for ( j = *((uint8_t *)self + v21 + 3); j != 0; j = *((uint8_t *)self + v21 + 3) )
            {
              ++v21;
              gameswf::logMsg((gameswf::Self *)"%c", (const char *)j);
            }
            v20 = v21 + 1;
            result = gameswf::logMsg((gameswf::Self *)"\"\n", v29);
          }
        }
        while ( v7 > v20 );
      }
      break;
    case 7:
      v36 = (gameswf::Self *)*(uint16_t *)((char *)self + 3);
      result = gameswf::logMsg((gameswf::Self *)" [%d]\n", (const char *)v36);
      if ( (int)(uintptr_t)(v36) > 0 )
      {
        v37 = nullptr;
        v23 = 2;
        do
        {
          gameswf::logMsg((gameswf::Self *)"\t\t", v30);
          gameswf::logMsg((gameswf::Self *)"\"", v31);
          v24 = *((uint8_t *)self + v23 + 3);
          if ( v24 != 0 )
          {
            if ( v7 > v23 )
            {
              while ( 1 )
              {
                ++v23;
                gameswf::logMsg((gameswf::Self *)"%c", (const char *)v24);
                v24 = *((uint8_t *)self + v23 + 3);
                if ( v24 == 0 )
                  break;
                if ( v23 == v7 )
                  goto LABEL_64;
              }
            }
            else
            {
LABEL_64:
              gameswf::logMsg((gameswf::Self *)"<disasm error -- length exceeded>\n", v32);
            }
          }
          ++v23;
          result = gameswf::logMsg((gameswf::Self *)"\"\n", v32);
          v37 = (gameswf::Self *)((char *)v37 + 1);
        }
        while ( v37 != v36 );
      }
      break;
    case 8:
      v13 = strlen((const char *)self + 3);
      v14 = *(uint16_t *)((char *)self + v13 + 4);
      gameswf::logMsg(
        (gameswf::Self *)"\n\t\tname = '%s', arg_count = %d, reg_count = %d\n",
        (const char *)self + 3,
        v14,
        *((uint8_t *)self + v13 + 6));
      v15 = *(uint16_t *)((char *)self + v13 + 7);
      gameswf::logMsg(
        (gameswf::Self *)"\t\t        pg = %d\n"
                   "\t\t        pp = %d\n"
                   "\t\t        pr = %d\n"
                   "\t\tss = %d, ps = %d\n"
                   "\t\tsa = %d, pa = %d\n"
                   "\t\tst = %d, pt = %d\n",
        (const char *)((v15 & 0x100) != 0),
        (v15 & 0x80u) != 0,
        (v15 & 0x40) != 0,
        (v15 & 0x20) != 0,
        (v15 & 0x10) != 0,
        (v15 & 8) != 0,
        (v15 & 4) != 0,
        (v15 & 2) != 0,
        v15 & 1);
      v16 = v13 + 6;
      if ( v14 > 0 )
      {
        v17 = nullptr;
        v35 = v14;
        do
        {
          v18 = *((uint8_t *)self + v16 + 3);
          s = (char *)self + v16 + 4;
          v27 = v17++;
          v33 = v16 + 1 + strlen(s) + 1;
          gameswf::logMsg((gameswf::Self *)"\t\targ[%d] - reg[%d] - '%s'\n", v27, v18, s);
          v16 = v33;
        }
        while ( v17 != (const char *)v35 );
      }
      return gameswf::logMsg(
               (gameswf::Self *)"\t\tfunction length = %d\n",
               (const char *)*(uint16_t *)((char *)self + v16 + 3));
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::initDisasm  (binary VA: 0x108c4a0)
// Original: gameswf::initDisasm
// ----------------------------------------------------------------------------
int gameswf::initDisasm()
{
  int result;

  if ( dword_20E4F00 == 0 || (result = *(uint32_t *)dword_20E4F00, *(uint32_t *)dword_20E4F00 == 0) )
    sub_1088630();
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getAS3FunctionLocation  (binary VA: 0x108c4d0)
// Original: gameswf::getAS3FunctionLocation
// ----------------------------------------------------------------------------
int gameswf::getAS3FunctionLocation(uint32_t *a1, uint32_t *a2, gameswf::Self **a3, gameswf::Self *a4)
{
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int result;
  int v13;
  int v14;
  int v15;
  gameswf::Self *v16;
  int v17;
  uint32_t *v18;
  int v19;
  gameswf::String::Self *v20;
  int v21;
  gameswf::Self *v22;
  char *v23;
  gameswf::Self *v24;
  int v25;
  int v26;
  int v27;
  char *v28;
  int v29;
  int v30;
  int v31;
  gameswf::String::Self *v32;
  int v33;
  union { int v34; int v35; };
  const char *v36;
  alignas(16) int v37;
  union {
    alignas(4) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v38 = _g4_u0._m0;
  gameswf::Self *&v39 = _g4_u0._s1._m;
  int &v40 = _g4_u0._s2._m;
  int v41;
  int v42;

  gameswf::initDisasm();
  v33 = 0;
  while ( 1 )
  {
    v4 = dword_20E4F00;
    v36 = (const char *)*(uint8_t *)(*a1 + v33);
    v38 = 0;
    v39 = nullptr;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    if ( v4 == 0 )
      goto LABEL_69;
    v5 = ((((((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36)) << 6)
         + 0xFFFF * (((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36))
         + BYTE1(v36)) << 6)
       + 0xFFFF
       * (((((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36)) << 6)
        + 0xFFFF * (((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36))
        + BYTE1(v36))
       + (uint8_t)(uintptr_t)(v36);
    v34 = *(uint32_t *)(v4 + 4);
    v6 = v5 & v34;
    v7 = (int *)(v4 + 32 * (v5 & v34) + 8);
    if ( *v7 == -2 )
      goto LABEL_69;
    v8 = *(uint32_t *)(v4 + 32 * (v5 & v34) + 12);
    if ( v6 != (v8 & v34) )
      goto LABEL_69;
    while ( v8 != ((((((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36)) << 6)
                  + 0xFFFF * (((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36))
                  + BYTE1(v36)) << 6)
                + 0xFFFF
                * (((((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36)) << 6)
                 + 0xFFFF * (((HIBYTE(v36) + 352988219) << 6) + 0xFFFF * (HIBYTE(v36) + 352988219) + BYTE2(v36))
                 + BYTE1(v36))
                + (uint8_t)(uintptr_t)(v36)
         || v36 != (const char *)v7[2] )
    {
      v6 = *v7;
      if ( *v7 == -1 )
        goto LABEL_69;
      v7 = (int *)(v4 + 32 * v6 + 8);
      v8 = *(uint32_t *)(v4 + 32 * v6 + 12);
    }
    if ( v6 < 0 )
    {
LABEL_69:
      gameswf::logMsg((gameswf::Self *)":\tunknown opcode 0x%02X\n", v36);
      ++v33;
      v14 = v40;
LABEL_25:
      if ( v14 < 0 )
      {
        v15 = 4 * v14;
        do
        {
          if ( (gameswf::Self *)((char *)v39 + v15) != nullptr )
            *(uint32_t *)((char *)v39 + v15) = 0;
          v15 += 4;
          ++v14;
        }
        while ( v14 != 0 );
      }
      goto LABEL_16;
    }
    v9 = v4 + 32 * v6 + 8;
    v10 = *(uint32_t *)(v4 + 32 * v6 + 28);
    v38 = *(uint32_t *)(v9 + 12);
    v11 = (uint32_t *)(v9 + 16);
    if ( v10 > 0 )
      break;
    v40 = v10;
    if ( v36 != (const char *)(uintptr_t)(uint8_t *)&dword_F0 + 1 )
      goto LABEL_13;
LABEL_39:
    gameswf::readVU30((gameswf::Self *)&v37, (int *)(*a1 + v33 + 1));
    v10 = v40;
    v20 = *(gameswf::String::Self **)(*(uint32_t *)(a2[43] + 16) + 4 * *(uint32_t *)(a2[29] + 4 * v37));
    if ( a3 != (gameswf::Self **)v20 )
    {
      if ( *(uint8_t *)v20 == 0xFF )
        v21 = *((uint32_t *)v20 + 1) - 1;
      else
        v21 = *(char *)v20 - 1;
      gameswf::String::resize((gameswf::String::Self *)a3, v21);
      v22 = (gameswf::Self *)((gameswf::String::Self *)((char *)v20 + 1));
      if ( *(uint8_t *)v20 == 0xFF )
        v22 = *((gameswf::Self **)v20 + 3);
      LOBYTE(v23) = *(uint8_t *)a3;
      if ( *(uint8_t *)a3 == 0xFF )
      {
        v23 = (char *)a3[1];
        v24 = a3[3];
      }
      else
      {
        v23 = (char *)(char)(uintptr_t)(v23);
        v24 = (gameswf::Self *)((char *)a3 + 1);
      }
      gameswf::Strcpy_s(v24, v23, v22);
      v35 = *((uint32_t *)v20 + 4);
      if ( (uint8_t *)(v35 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
      {
        if ( *(uint8_t *)v20 == 0xFF )
        {
          v28 = *((char **)v20 + 3);
          v29 = *((uint32_t *)v20 + 1) - 1;
        }
        else
        {
          v28 = (char *)v20 + 1;
          v29 = *(char *)v20 - 1;
        }
        v25 = 5381;
        if ( v29 > 0 )
        {
          v32 = v20;
          do
          {
            --v29;
            v30 = 33 * v25;
            v31 = (uint8_t)v28[v29] + 32;
            if ( (uint8_t)(v28[v29] - 65) > 0x19u )
              v31 = (uint8_t)v28[v29];
            v25 = v30 ^ v31;
          }
          while ( v29 != 0 );
          v20 = v32;
          v25 = v25 << 9 >> 9;
        }
        *((uint32_t *)v20 + 4) = v25 & 0x7FFFFF | v35 & 0xFF800000;
      }
      else
      {
        v25 = v35 << 9 >> 9;
      }
      a3[4] = (gameswf::Self *)(v25 & 0x7FFFFF | (unsigned int)(uintptr_t)(a3[4]) & 0xFF800000);
      v10 = v40;
    }
LABEL_14:
    if ( v10 != 0 )
    {
      v13 = sub_10877F0((int)(uintptr_t)(&v38), a2, *a1 + v33);
      v14 = v40;
      v33 += v13;
      goto LABEL_25;
    }
    ++v33;
LABEL_16:
    v40 = 0;
    if ( v42 == 0 )
    {
      v41 = 0;
      if ( v39 != nullptr )
        gameswf::free_internal(v39);
      v39 = nullptr;
    }
    if ( (int)(a1[1] << 8) >> 8 <= v33 || v33 > 63 )
      return 0;
  }
  v41 = v10 + (v10 >> 1);
  v16 = (gameswf::Self *)gameswf::malloc_internal(4 * v41);
  v39 = v16;
  v17 = 0;
  while ( 1 )
  {
    v18 = (uint32_t *)((char *)v16 + 4 * v17);
    if ( v18 != nullptr )
      *v18 = 0;
    if ( ++v17 == v10 )
      break;
    v16 = v39;
  }
  v40 = v17;
  v19 = 0;
  do
  {
    *((uint32_t *)v39 + v19) = *(uint32_t *)(*v11 + 4 * v19);
    ++v19;
    v10 = v40;
  }
  while ( v19 < v40 );
  if ( v36 == (const char *)(uintptr_t)(uint8_t *)&dword_F0 + 1 )
    goto LABEL_39;
LABEL_13:
  if ( v36 != (const char *)&dword_F0 )
    goto LABEL_14;
  gameswf::readVU30(a4, (int *)(*a1 + v33 + 1));
  v26 = v40;
  if ( v40 < 0 )
  {
    v27 = 4 * v40;
    do
    {
      if ( (gameswf::Self *)((char *)v39 + v27) != nullptr )
        *(uint32_t *)((char *)v39 + v27) = 0;
      v27 += 4;
      ++v26;
    }
    while ( v26 != 0 );
  }
  v40 = 0;
  result = 1;
  if ( v42 == 0 )
  {
    v41 = 0;
    if ( v39 != nullptr )
    {
      gameswf::free_internal(v39);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::log_disasm_avm2  (binary VA: 0x108c9b0)
// Original: gameswf::log_disasm_avm2
// ----------------------------------------------------------------------------
int gameswf::log_disasm_avm2(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  int result;
  int v14;
  int v15;
  int v16;
  gameswf::Self *v17;
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  const char *v23;
  union {
    alignas(16) uint8_t _g4_raw[12];
    int _m0;
    struct { uint8_t _p[4]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  int &v24 = _g4_u0._m0;
  gameswf::Self *&v25 = _g4_u0._s1._m;
  int &v26 = _g4_u0._s2._m;
  int v27;
  int v28;

  gameswf::initDisasm();
  v22 = 0;
  v2 = a1;
  do
  {
    v3 = dword_20E4F00;
    v23 = (const char *)*(uint8_t *)(*v2 + v22);
    v24 = 0;
    v25 = nullptr;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    if ( v3 == 0 )
      goto LABEL_36;
    v4 = (((((HIBYTE(v23) + 352988219) << 6) + 0xFFFF * (HIBYTE(v23) + 352988219) + BYTE2(v23)) << 6)
        + 0xFFFF * (((HIBYTE(v23) + 352988219) << 6) + 0xFFFF * (HIBYTE(v23) + 352988219) + BYTE2(v23))
        + BYTE1(v23)) << 6;
    v21 = v4
        + 0xFFFF
        * (((((HIBYTE(v23) + 352988219) << 6) + 0xFFFF * (HIBYTE(v23) + 352988219) + BYTE2(v23)) << 6)
         + 0xFFFF * (((HIBYTE(v23) + 352988219) << 6) + 0xFFFF * (HIBYTE(v23) + 352988219) + BYTE2(v23))
         + BYTE1(v23))
        + (uint8_t)(uintptr_t)(v23);
    v5 = *(uint32_t *)(v3 + 4);
    v6 = v5 & v21;
    v7 = (int *)(v3 + 32 * (v5 & v21) + 8);
    if ( *v7 == -2 )
      goto LABEL_36;
    v8 = *(uint32_t *)(v3
                   + 32
                   * (v5
                    & (v4
                     + 0xFFFF
                     * (((((HIBYTE(v23) + 352988219) << 6) + 0xFFFF * (HIBYTE(v23) + 352988219) + BYTE2(v23)) << 6)
                      + 0xFFFF * (((HIBYTE(v23) + 352988219) << 6) + 0xFFFF * (HIBYTE(v23) + 352988219) + BYTE2(v23))
                      + BYTE1(v23))
                     + (uint8_t)(uintptr_t)(v23)))
                   + 12);
    if ( v6 != (v8 & v5) )
      goto LABEL_36;
    while ( v8 != v21 || v23 != (const char *)v7[2] )
    {
      v6 = *v7;
      if ( *v7 == -1 )
        goto LABEL_36;
      v7 = (int *)(v3 + 32 * v6 + 8);
      v8 = *(uint32_t *)(v3 + 32 * v6 + 12);
    }
    if ( v6 >= 0 )
    {
      v9 = v3 + 32 * v6 + 8;
      v10 = *(uint32_t *)(v9 + 20);
      v11 = *(uint32_t *)(v9 + 12);
      v24 = v11;
      v12 = (uint32_t *)(v9 + 16);
      if ( v10 > 0 )
      {
        v27 = v10 + (v10 >> 1);
        v17 = (gameswf::Self *)gameswf::malloc_internal(4 * v27);
        v25 = v17;
        v18 = 0;
        while ( 1 )
        {
          v19 = (uint32_t *)((char *)v17 + 4 * v18);
          if ( v19 != nullptr )
            *v19 = 0;
          if ( ++v18 == v10 )
            break;
          v17 = v25;
        }
        v26 = v18;
        v20 = 0;
        do
        {
          *((uint32_t *)v25 + v20) = *(uint32_t *)(*v12 + 4 * v20);
          ++v20;
        }
        while ( v20 < v26 );
        v11 = v24;
      }
      else
      {
        v26 = v10;
      }
      printf(":%03d:\t%s\n", v22, v11);
      if ( v26 == 0 )
      {
        ++v22;
        goto LABEL_15;
      }
      v14 = sub_10877F0((int)(uintptr_t)(&v24), a2, *a1 + v22);
      v15 = v26;
      v22 += v14;
    }
    else
    {
LABEL_36:
      gameswf::logMsg((gameswf::Self *)":\tunknown opcode 0x%02X\n", v23);
      ++v22;
      v15 = v26;
    }
    if ( v15 < 0 )
    {
      v16 = 4 * v15;
      do
      {
        if ( (gameswf::Self *)((char *)v25 + v16) != nullptr )
          *(uint32_t *)((char *)v25 + v16) = 0;
        v16 += 4;
        ++v15;
      }
      while ( v15 != 0 );
    }
LABEL_15:
    v26 = 0;
    if ( v28 == 0 )
    {
      v27 = 0;
      if ( v25 != nullptr )
        gameswf::free_internal(v25);
      v25 = nullptr;
    }
    v2 = a1;
    result = (int)(a1[1] << 8) >> 8;
  }
  while ( result > v22 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::get_disasm_avm2  (binary VA: 0x108cc70)
// Original: gameswf::get_disasm_avm2
// ----------------------------------------------------------------------------
const char * gameswf::get_disasm_avm2(gameswf::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  const char *result;
  int v7;

  gameswf::initDisasm();
  if ( dword_20E4F00 == 0 )
    return "?";
  v1 = 65599
     * (((BYTE2(self) + 65599 * (HIBYTE(self) + 352988219)) << 6)
      + BYTE1(self)
      + 0xFFFF * (BYTE2(self) + 65599 * (HIBYTE(self) + 352988219)))
     + (uint8_t)(uintptr_t)(self);
  v7 = *(uint32_t *)(dword_20E4F00 + 4);
  v2 = v1 & v7;
  v3 = 32 * (v1 & v7);
  v4 = dword_20E4F00 + v3 + 8;
  if ( *(uint32_t *)v4 == -2 )
    return "?";
  v5 = *(uint32_t *)(dword_20E4F00 + v3 + 12);
  result = "?";
  if ( v2 != (v5 & v7) )
    return result;
  while ( v1 != v5 || *(gameswf::Self **)(v4 + 8) != self )
  {
    v2 = *(uint32_t *)v4;
    if ( *(uint32_t *)v4 == -1 )
      return "?";
    v4 = dword_20E4F00 + 32 * v2 + 8;
    v5 = *(uint32_t *)(dword_20E4F00 + 32 * v2 + 12);
  }
  if ( v2 < 0 || v7 < v2 )
    return "?";
  else
    return *(const char **)(dword_20E4F00 + 32 * v2 + 20);
}

// ----------------------------------------------------------------------------
// Function: gameswf::get_file_type  (binary VA: 0x10912c0)
// Original: gameswf::get_file_type
// ----------------------------------------------------------------------------
int gameswf::get_file_type(gameswf::Self *self)
{
  gameswf::Self *v1;
  size_t v2;
  char *v3;
  gameswf::Self *v4;
  char v5;
  int v6;
  int v7;
  int v8;
  int v9;
  gameswf::Self *v10;
  char *v11;
  gameswf::Self *v12;
  int v13;
  unsigned int v14;
  gameswf::String::Self *v15;
  gameswf::String::Self *v16;
  gameswf::Self *v18;
  int v19;
  int v20;
  int v21;
  char v22;
  struct alignas(4) Str23 {
    int v23;
    int v24;
    uint32_t pad0;
    gameswf::Self *v25;
    int16_t v26;
    char v27;
    char v28;
  };
  Str23 s_v23;
  struct alignas(4) Str29 {
    char v29;
    uint8_t v30[3];
    char *v31;
    uint32_t pad0;
    gameswf::String::Self *v32;
    int v33;
  };
  Str29 s_v29;
  struct alignas(4) Str34 {
    char v34;
    uint8_t v35[3];
    int v36;
    uint32_t pad0;
    gameswf::Self *v37;
    unsigned int v38;
  };
  Str34 s_v34;

  v1 = self;
  LOWORD(s_v23.v23) = 1;
  if ( self == nullptr )
  {
    s_v23.v26 = -1;
    s_v23.v27 = 127;
    s_v23.v28 |= 1u;
    v5 = 1;
LABEL_5:
    v6 = v5 - 1;
    goto LABEL_6;
  }
  v2 = strlen((const char *)self);
  v3 = (char *)(v2 + 1);
  gameswf::String::resize((gameswf::String::Self *)&s_v23.v23, v2);
  v4 = (gameswf::Self *)((char *)&s_v23.v23 + 1);
  if ( (uint8_t)s_v23.v23 == 0xFF )
    v4 = s_v23.v25;
  gameswf::Strcpy_s(v4, v3, v1);
  s_v23.v26 = -1;
  v5 = s_v23.v23;
  s_v23.v27 = 127;
  s_v23.v28 |= 1u;
  if ( (uint8_t)s_v23.v23 != 0xFF )
    goto LABEL_5;
  v6 = s_v23.v24 - 1;
LABEL_6:
  v7 = 0;
  if ( v6 > 4 )
  {
    if ( v5 == -1 )
      v8 = s_v23.v24 - 1;
    else
      v8 = v5 - 1;
    gameswf::String::substringUTF8((gameswf::String::Self *)&s_v34.v34, (int)(uintptr_t)(&s_v23.v23), v8 - 4, v8);
    s_v29.v29 = 1;
    s_v29.v30[0] = 0;
    if ( s_v34.v34 == -1 )
      v9 = s_v34.v36 - 1;
    else
      v9 = s_v34.v34 - 1;
    gameswf::String::resize((gameswf::String::Self *)&s_v29.v29, v9);
    v10 = (gameswf::Self *)s_v34.v35;
    if ( s_v34.v34 == -1 )
      v10 = s_v34.v37;
    if ( s_v29.v29 == -1 )
    {
      v11 = s_v29.v31;
      v12 = (gameswf::Self *)(s_v29.v32);
    }
    else
    {
      v11 = (char *)s_v29.v29;
      v12 = (gameswf::Self *)s_v29.v30;
    }
    gameswf::Strcpy_s(v12, v11, v10);
    if ( (uint8_t *)(s_v34.v38 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      v22 = s_v34.v34;
      if ( s_v34.v34 == -1 )
      {
        v18 = s_v34.v37;
        v19 = s_v34.v36 - 1;
      }
      else
      {
        v18 = (gameswf::Self *)s_v34.v35;
        v19 = s_v34.v34 - 1;
      }
      v13 = 5381;
      if ( v19 > 0 )
      {
        do
        {
          --v19;
          v20 = 33 * v13;
          v21 = *((uint8_t *)v18 + v19) + 32;
          if ( (uint8_t)(*((uint8_t *)v18 + v19) - 65) > 0x19u )
            v21 = *((uint8_t *)v18 + v19);
          v13 = v20 ^ v21;
        }
        while ( v19 != 0 );
        v13 = v13 << 9 >> 9;
      }
      s_v34.v38 = v13 & 0x7FFFFF | s_v34.v38 & 0xFF800000;
    }
    else
    {
      v22 = s_v34.v34;
      v13 = (int)(s_v34.v38 << 9) >> 9;
    }
    v14 = v13 & 0x7FFFFF | s_v29.v33 & 0xFF800000;
    LOWORD(s_v29.v33) = v13;
    BYTE2(s_v29.v33) = BYTE2(v14) & 0x7F;
    HIBYTE(s_v29.v33) = HIBYTE(v14) | 1;
    if ( v22 == -1 && (s_v34.v38 & 0x1000000) != 0 )
      gameswf::free_internal(s_v34.v37);
    v15 = (gameswf::String::Self *)s_v29.v30;
    v16 = (gameswf::String::Self *)s_v29.v30;
    if ( s_v29.v29 == -1 )
      v16 = s_v29.v32;
    v7 = 1;
    if ( gameswf::String::stricmp(v16, ".swf") != 0 )
    {
      if ( s_v29.v29 == -1 )
        v15 = s_v29.v32;
      v7 = gameswf::String::stricmp(v15, ".jpg") == 0 ? 2 : 0;
    }
    if ( s_v29.v29 == -1 && (s_v29.v33 & 0x1000000) != 0 )
      gameswf::free_internal(s_v29.v32);
    v5 = s_v23.v23;
  }
  if ( v5 != -1 || (s_v23.v28 & 1) == 0 )
    return v7;
  gameswf::free_internal(s_v23.v25);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getFullURL  (binary VA: 0x1091630)
// Original: gameswf::getFullURL
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::getFullURL(gameswf::Self *self, const gameswf::String::Self *a2, gameswf::Self *a3)
{
  char *s;
  int v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  gameswf::Self *v8;
  int v9;
  char v10; // bp
  size_t v11;
  int v12;
  char *v13;
  char *v14;
  char *v16;
  gameswf::Self *v17;
  int v18;
  char *v19;
  int v20;
  int v21;
  int v22;

  s = (char *)a3;
  v4 = *((uint32_t *)self + 4);
  *(uint8_t *)self = 1;
  v4 |= 0x7FFFFFu;
  *((uint8_t *)self + 1) = 0;
  *((uint32_t *)self + 4) = v4;
  *((uint8_t *)self + 18) = BYTE2(v4) & 0x7F;
  *((uint8_t *)self + 19) = HIBYTE(v4) | 1;
  if ( *((uint8_t *)a3 + 1) == 58 || *(uint8_t *)a3 == 47 )
  {
    gameswf::String::resize(self, 0);
    LOBYTE(v16) = *(uint8_t *)self;
    if ( *(uint8_t *)self == 0xFF )
    {
      v16 = *((char **)self + 1);
      v17 = *((gameswf::Self **)self + 3);
    }
    else
    {
      v16 = (char *)(char)(uintptr_t)(v16);
      v17 = (gameswf::Self *)((char *)self + 1);
    }
    gameswf::Strcpy_s(v17, v16, (gameswf::Self *)&unk_1B15112);
    *((uint32_t *)self + 4) |= 0x7FFFFFu;
    v10 = *(uint8_t *)self;
    v11 = strlen((const char *)a3);
    if ( v10 == -1 )
      goto LABEL_20;
LABEL_13:
    v12 = v10 - 1;
    goto LABEL_14;
  }
  if ( self == (gameswf::Self *)(uintptr_t)(a2) )
  {
    v10 = 1;
    v11 = strlen((const char *)a3);
    goto LABEL_13;
  }
  if ( *(uint8_t *)a2 == 0xFF )
    v5 = *((uint32_t *)a2 + 1) - 1;
  else
    v5 = *(char *)a2 - 1;
  gameswf::String::resize(self, v5);
  v6 = (gameswf::Self *)((const gameswf::String::Self *)((char *)a2 + 1));
  if ( *(uint8_t *)a2 == 0xFF )
    v6 = *((gameswf::Self **)a2 + 3);
  LOBYTE(v7) = *(uint8_t *)self;
  if ( *(uint8_t *)self == 0xFF )
  {
    v7 = *((char **)self + 1);
    v8 = *((gameswf::Self **)self + 3);
  }
  else
  {
    v7 = (char *)(char)(uintptr_t)(v7);
    v8 = (gameswf::Self *)((char *)self + 1);
  }
  gameswf::Strcpy_s(v8, v7, v6);
  v22 = *((uint32_t *)a2 + 4);
  if ( (uint8_t *)(v22 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *(uint8_t *)a2 == 0xFF )
    {
      v19 = *((char **)a2 + 3);
      v18 = *((uint32_t *)a2 + 1) - 1;
    }
    else
    {
      v18 = *(char *)a2 - 1;
      v19 = (char *)a2 + 1;
    }
    v9 = 5381;
    if ( v18 > 0 )
    {
      do
      {
        --v18;
        v20 = 33 * v9;
        v21 = (uint8_t)v19[v18] + 32;
        if ( (uint8_t)(v19[v18] - 65) > 0x19u )
          v21 = (uint8_t)v19[v18];
        v9 = v20 ^ v21;
      }
      while ( v18 != 0 );
      s = (char *)a3;
      v9 = v9 << 9 >> 9;
    }
    *((uint32_t *)a2 + 4) = v9 & 0x7FFFFF | v22 & 0xFF800000;
  }
  else
  {
    v9 = v22 << 9 >> 9;
  }
  *((uint32_t *)self + 4) = v9 & 0x7FFFFF | *((uint32_t *)self + 4) & 0xFF800000;
  v10 = *(uint8_t *)self;
  v11 = strlen(s);
  if ( v10 != -1 )
    goto LABEL_13;
LABEL_20:
  v12 = *((uint32_t *)self + 1) - 1;
LABEL_14:
  gameswf::String::resize(self, v12 + v11);
  LOBYTE(v13) = *(uint8_t *)self;
  if ( *(uint8_t *)self == 0xFF )
  {
    v13 = *((char **)self + 1);
    v14 = *((char **)self + 3);
  }
  else
  {
    v13 = (char *)(char)(uintptr_t)(v13);
    v14 = (char *)self + 1;
  }
  gameswf::Strcpy_s((gameswf::Self *)&v14[v12], v13, (gameswf::Self *)s);
  *((uint32_t *)self + 4) |= 0x7FFFFFu;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::nextSlashOrDot  (binary VA: 0x10918e0)
// Original: gameswf::nextSlashOrDot
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::nextSlashOrDot(gameswf::Self *self)
{
  gameswf::Self *result;
  char v2;

  result = nullptr;
  v2 = *(uint8_t *)self;
  if ( *(uint8_t *)self != 0 )
  {
    result = self;
    do
    {
      while ( v2 == 46 && *((uint8_t *)result + 1) == 46 )
      {
        result = (gameswf::Self *)((char *)result + 2);
        v2 = *(uint8_t *)result;
        if ( *(uint8_t *)result == 0 )
          return nullptr;
      }
      if ( (uint8_t)(v2 - 46) <= 1u )
        return result;
      result = (gameswf::Self *)((char *)result + 1);
      v2 = *(uint8_t *)result;
    }
    while ( *(uint8_t *)result != 0 );
    return nullptr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::readFilterList  (binary VA: 0x1094a00)
// Original: gameswf::readFilterList
// ----------------------------------------------------------------------------
int gameswf::readFilterList(long double a1, __m128i a2, gameswf::Self *self, gameswf::Stream::Self *a4)
{
  uint8_t U8;
  int result;
  int v6;
  gameswf::Self *v7;
  gameswf::Stream::Self *v8;
  int v9;
  int v10;
  int v11;
  void *v12;
  uint8_t v13; // si
  int v14;
  int i;
  uint8_t v16;
  int v17;
  int v18;
  int v19;
  float S8; // xmm0_4
  int v21;
  int v22;
  int v23;
  void *v24;
  uint8_t v25;
  int v26;
  int v27;
  int v28;
  gameswf::Stream::Self *v29;
  uint8_t v30;
  gameswf::Stream::Self *v31;
  char *v32;
  gameswf::Self *v33;
  char *v34;
  gameswf::Self *v35;
  union { alignas(4) unsigned int v36; unsigned int v37; unsigned int v38; };
  union {
    int v40;
    int v41;
    int v42;
    int v43;
    int v44;
    int v45;
    uint8_t v39;
  };
  union { gameswf::Color::Self *v46; gameswf::Color::Self *v47; };
  int v48;
  int v49;
  float v50;
  union { float v51; float v52; };
  float v53;
  union { float v54; float v55; };
  float v56;
  int v57;
  union { float v58; float v59; };
  union { float v60; float v61; };
  int v62;
  int UInt;
  int v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  alignas(8) uint8_t v74[4];
  union {
    alignas(4) uint8_t _g4_raw[4];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[2]; char _m; } _s2;
    struct { uint8_t _p[3]; char _m; } _s3;
  } _g4_u0;
  char &v75 = _g4_u0._m0;
  char &v76 = _g4_u0._s1._m;
  char &v77 = _g4_u0._s2._m;
  char &v78 = _g4_u0._s3._m;
  alignas(16) float v79[31];

  U8 = gameswf::Stream::readU8(self);
  result = U8;
  if ( *((uint32_t *)a4 + 4) != 0 )
  {
    if ( U8 == 0 )
      return result;
    goto LABEL_6;
  }
  v6 = *((uint32_t *)a4 + 3);
  *((uint32_t *)a4 + 3) = U8;
  if ( U8 != 0 )
  {
    v7 = *((gameswf::Self **)a4 + 1);
    v39 = U8;
    if ( v7 != nullptr )
      *((uint32_t *)a4 + 1) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v7, 96 * U8, 96 * v6));
    else
      *((uint32_t *)a4 + 1) = gameswf::malloc_internal(96 * U8);
    U8 = v39;
LABEL_6:
    v48 = 1;
    v49 = U8 + 1;
    do
    {
      result = gameswf::Stream::readU8(self);
      switch ( (char)result )
      {
        case 0:
          v43 = (uint8_t)result;
          v75 = -1;
          v76 = -1;
          v77 = -1;
          v78 = -1;
          gameswf::Color::read_rgba((gameswf::Color::Self *)&v75, self);
          LOBYTE(v79[1]) = v77;
          BYTE1(v79[1]) = v76;
          BYTE2(v79[1]) = v75;
          HIBYTE(v79[1]) = v78;
          a1 = gameswf::Stream::readFixed(self);
          v50 = a1;
          a1 = gameswf::Stream::readFixed(self);
          v56 = a1;
          a1 = gameswf::Stream::readFixed(self);
          v53 = a1;
          a1 = gameswf::Stream::readFixed(self);
          v79[3] = a1;
          *(float *)g4_m128_ptr<int32_t>(a2) = (float)(char)gameswf::Stream::readS8(self);
          v57 = _mm_cvtsi128_si32(a2);
          LOBYTE(v79[5]) = gameswf::Stream::readBool(self);
          BYTE1(v79[5]) = gameswf::Stream::readBool(self);
          BYTE2(v79[5]) = gameswf::Stream::readBool(self);
          UInt = gameswf::Stream::readUInt(self, 5);
          v30 = gameswf::Stream::readU8(self);
          v9 = v43;
          v62 = v30;
          v8 = a4;
          v10 = *((uint32_t *)a4 + 2);
          v11 = *((uint32_t *)a4 + 3);
          v46 = (gameswf::Color::Self *)(v10 + 1);
          if ( v10 + 1 <= v11 )
            goto LABEL_9;
          v29 = a4;
          if ( *((uint32_t *)a4 + 4) != 0 )
            goto LABEL_39;
          goto LABEL_42;
        case 1:
          v42 = (uint8_t)result;
          a1 = gameswf::Stream::readFixed(self);
          v50 = a1;
          a1 = gameswf::Stream::readFixed(self);
          v56 = a1;
          v64 = gameswf::Stream::readUInt(self, 5);
          gameswf::Stream::readUInt(self, 3);
          v29 = a4;
          v9 = v42;
          v10 = *((uint32_t *)a4 + 2);
          v11 = *((uint32_t *)a4 + 3);
          v46 = (gameswf::Color::Self *)(v10 + 1);
          if ( v10 + 1 <= v11 )
            goto LABEL_39;
          goto LABEL_50;
        case 2:
          v41 = (uint8_t)result;
          v75 = -1;
          v76 = -1;
          v77 = -1;
          v78 = -1;
          gameswf::Color::read_rgba((gameswf::Color::Self *)&v75, self);
          LOBYTE(v79[1]) = v77;
          BYTE1(v79[1]) = v76;
          BYTE2(v79[1]) = v75;
          HIBYTE(v79[1]) = v78;
          a1 = gameswf::Stream::readFixed(self);
          v50 = a1;
          a1 = gameswf::Stream::readFixed(self);
          v56 = a1;
          S8 = (float)(char)gameswf::Stream::readS8(self);
          v53 = S8;
          LOBYTE(v79[3]) = gameswf::Stream::readBool(self);
          BYTE1(v79[3]) = gameswf::Stream::readBool(self);
          BYTE2(v79[3]) = gameswf::Stream::readBool(self);
          v57 = gameswf::Stream::readUInt(self, 5);
          gameswf::Stream::readU8(self);
          v21 = v41;
          v22 = *((uint32_t *)a4 + 2);
          v23 = *((uint32_t *)a4 + 3);
          v47 = (gameswf::Color::Self *)(v22 + 1);
          if ( v22 + 1 > v23 )
          {
            if ( *((uint32_t *)a4 + 4) != 0 )
            {
              v24 = *((void **)a4 + 1);
            }
            else
            {
              v34 = (char *)v47 + ((int)(uintptr_t)(v47) >> 1);
              *((uint32_t *)a4 + 3) = (uint32_t)(uintptr_t)(v34);
              if ( v34 != nullptr )
              {
                if ( *((uint32_t *)a4 + 1) != 0 )
                  v24 = gameswf::realloc_internal(*((gameswf::Self **)a4 + 1), 96 * (uint32_t)(uintptr_t)(v34), 96 * v23);
                else
                  v24 = (void *)gameswf::malloc_internal(96 * (uint32_t)(uintptr_t)(v34));
                *((uint32_t *)a4 + 1) = (uint32_t)(uintptr_t)(v24);
                v22 = *((uint32_t *)a4 + 2);
                v21 = v41;
              }
              else
              {
                v35 = *((gameswf::Self **)a4 + 1);
                if ( v35 != nullptr )
                {
                  gameswf::free_internal(v35);
                  v22 = *((uint32_t *)a4 + 2);
                  v21 = v41;
                }
                *((uint32_t *)a4 + 1) = 0;
                v24 = nullptr;
              }
            }
          }
          else
          {
            v24 = *((void **)a4 + 1);
          }
          result = (int)(uintptr_t)(v24) + 96 * v22;
          if ( result != 0 )
          {
            std::memcpy((void *)result, v79, 96);
            *(uint32_t *)result = v21;
            *(float *)(result + 8) = S8;
            *(uint32_t *)(result + 16) = v57;
            *(float *)(result + 32) = v67;
            *(float *)(result + 36) = v71;
            *(uint32_t *)(result + 24) = v62;
            *(uint32_t *)(result + 28) = UInt;
            *(float *)(result + 40) = v69;
            *(float *)(result + 44) = v73;
            *(float *)(result + 48) = v65;
            *(float *)(result + 52) = v70;
            *(float *)(result + 56) = v68;
            *(float *)(result + 60) = v72;
            *(float *)(result + 64) = v66;
            *(float *)(result + 68) = v54;
            *(float *)(result + 72) = v60;
            *(float *)(result + 76) = v58;
            *(uint32_t *)(result + 92) = 1;
            *(float *)(result + 80) = v51;
            *(float *)(result + 84) = v50;
g4_m128_raw(a2) = LODWORD(v56);
            *(float *)(result + 88) = v56;
          }
          v64 = 1;
          *((uint32_t *)a4 + 2) = (uint32_t)(uintptr_t)(v47);
          break;
        case 3:
          v74[0] = -1;
          v74[1] = -1;
          v74[2] = -1;
          v74[3] = -1;
          gameswf::Color::read_rgba((gameswf::Color::Self *)v74, self);
          v75 = -1;
          v76 = -1;
          v77 = -1;
          v78 = -1;
          gameswf::Color::read_rgba((gameswf::Color::Self *)&v75, self);
          goto LABEL_26;
        case 4:
          v16 = gameswf::Stream::readU8(self);
          v17 = v16;
          if ( v16 != 0 )
          {
            v18 = 0;
            do
            {
              ++v18;
              v75 = -1;
              v76 = -1;
              v77 = -1;
              v78 = -1;
              gameswf::Color::read_rgba((gameswf::Color::Self *)&v75, self);
            }
            while ( v17 > v18 );
            v19 = 0;
            do
            {
              ++v19;
              gameswf::Stream::readU8(self);
            }
            while ( v17 > v19 );
          }
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readS8(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readBool(self);
          result = gameswf::Stream::readUInt(self, 4);
          break;
        case 5:
          v13 = gameswf::Stream::readU8(self);
          v14 = (uint8_t)gameswf::Stream::readU8(self) * v13;
          gameswf::Stream::readFloat(self);
          gameswf::Stream::readFloat(self);
          if ( v14 != 0 )
          {
            for ( i = 0; i != v14; ++i )
              gameswf::Stream::readFloat(self);
          }
          v75 = -1;
          v76 = -1;
          v77 = -1;
          v78 = -1;
          gameswf::Color::read_rgba((gameswf::Color::Self *)&v75, self);
          gameswf::Stream::readUInt(self, 6);
          gameswf::Stream::readBool(self);
          result = gameswf::Stream::readBool(self);
          break;
        case 6:
          v40 = (uint8_t)result;
          a1 = gameswf::Stream::readFloat(self);
          v79[1] = a1;
          a1 = gameswf::Stream::readFloat(self);
          v79[5] = a1;
          a1 = gameswf::Stream::readFloat(self);
          v71 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v70 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v55 = a1;
          v54 = 0.00390625 * v55;
          a1 = gameswf::Stream::readFloat(self);
          v53 = a1;
          a1 = gameswf::Stream::readFloat(self);
          *(float *)&v36 = a1;
          v62 = _mm_cvtsi128_si32(G4_BITCAST<__m128i>(v36));
          a1 = gameswf::Stream::readFloat(self);
          v69 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v68 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v61 = a1;
          v60 = 0.00390625 * v61;
          a1 = gameswf::Stream::readFloat(self);
          v79[3] = a1;
          a1 = gameswf::Stream::readFloat(self);
          *(float *)&v37 = a1;
          UInt = _mm_cvtsi128_si32(G4_BITCAST<__m128i>(v37));
          a1 = gameswf::Stream::readFloat(self);
          v73 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v72 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v59 = a1;
          v58 = 0.00390625 * v59;
          a1 = gameswf::Stream::readFloat(self);
          *(float *)&v38 = a1;
          v57 = _mm_cvtsi128_si32(G4_BITCAST<__m128i>(v38));
          a1 = gameswf::Stream::readFloat(self);
          v67 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v65 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v66 = a1;
          a1 = gameswf::Stream::readFloat(self);
          v52 = a1;
g4_m128_raw(a2) = 0x3B800000u;
          v8 = a4;
          v9 = v40;
          v10 = *((uint32_t *)a4 + 2);
          v11 = *((uint32_t *)a4 + 3);
          v51 = 0.00390625 * v52;
          v46 = (gameswf::Color::Self *)(v10 + 1);
          if ( v10 + 1 > v11 )
          {
            v29 = a4;
LABEL_50:
            if ( *((uint32_t *)v29 + 4) != 0 )
            {
LABEL_39:
              v12 = *((void **)v29 + 1);
            }
            else
            {
LABEL_42:
              v31 = v29;
              v32 = (char *)v46 + ((int)(uintptr_t)(v46) >> 1);
              *((uint32_t *)v31 + 3) = (uint32_t)(uintptr_t)(v32);
              if ( v32 != nullptr )
              {
                v45 = v9;
                if ( *((uint32_t *)v31 + 1) != 0 )
                {
                  v12 = gameswf::realloc_internal(*((gameswf::Self **)v31 + 1), 96 * (uint32_t)(uintptr_t)(v32), 96 * v11);
                  *((uint32_t *)v31 + 1) = (uint32_t)(uintptr_t)(v12);
                  v10 = *((uint32_t *)v31 + 2);
                }
                else
                {
                  v12 = (void *)gameswf::malloc_internal(96 * (uint32_t)(uintptr_t)(v32));
                  *((uint32_t *)a4 + 1) = (uint32_t)(uintptr_t)(v12);
                  v10 = *((uint32_t *)a4 + 2);
                }
                v9 = v45;
              }
              else
              {
                v33 = *((gameswf::Self **)v31 + 1);
                if ( v33 != nullptr )
                {
                  v44 = v9;
                  gameswf::free_internal(v33);
                  v10 = *((uint32_t *)v31 + 2);
                  v9 = v44;
                }
                *((uint32_t *)a4 + 1) = 0;
                v12 = nullptr;
              }
            }
          }
          else
          {
LABEL_9:
            v12 = *((void **)v8 + 1);
          }
          result = (int)(uintptr_t)(v12) + 96 * v10;
          if ( result != 0 )
          {
            std::memcpy((void *)result, v79, 96);
            *(uint32_t *)result = v9;
            *(float *)(result + 8) = v53;
            *(uint32_t *)(result + 16) = v57;
            *(uint32_t *)(result + 24) = v62;
            *(uint32_t *)(result + 28) = UInt;
            *(float *)(result + 32) = v67;
            *(float *)(result + 36) = v71;
            *(float *)(result + 40) = v69;
            *(float *)(result + 44) = v73;
            *(float *)(result + 48) = v65;
            *(float *)(result + 52) = v70;
            *(float *)(result + 56) = v68;
            *(float *)(result + 60) = v72;
            *(float *)(result + 64) = v66;
            *(float *)(result + 68) = v54;
            *(float *)(result + 72) = v60;
            *(float *)(result + 76) = v58;
            *(float *)(result + 80) = v51;
            *(float *)(result + 84) = v50;
g4_m128_raw(a2) = LODWORD(v56);
            *(float *)(result + 88) = v56;
            *(uint32_t *)(result + 92) = v64;
          }
          *((uint32_t *)a4 + 2) = (uint32_t)(uintptr_t)(v46);
          break;
        case 7:
          v25 = gameswf::Stream::readU8(self);
          v26 = v25;
          if ( v25 != 0 )
          {
            v27 = 0;
            do
            {
              ++v27;
              v75 = -1;
              v76 = -1;
              v77 = -1;
              v78 = -1;
              gameswf::Color::read_rgba((gameswf::Color::Self *)&v75, self);
            }
            while ( v26 > v27 );
            v28 = 0;
            do
            {
              ++v28;
              gameswf::Stream::readU8(self);
            }
            while ( v26 > v28 );
          }
LABEL_26:
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readFixed(self);
          gameswf::Stream::readS8(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readBool(self);
          gameswf::Stream::readUInt(self, 4);
          result = gameswf::Stream::readU8(self);
          break;
        default:
          break;
      }
      ++v48;
    }
    while ( v48 != v49 );
    return result;
  }
  if ( *((uint32_t *)a4 + 1) != 0 )
    result = gameswf::free_internal(*((gameswf::Self **)a4 + 1));
  *((uint32_t *)a4 + 1) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::gaussian_kernel  (binary VA: 0x10961c0)
// Original: gameswf::gaussian_kernel
// ----------------------------------------------------------------------------
void gameswf::gaussian_kernel(gameswf::Self *self, int a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  float v8; // xmm0_4
  unsigned int v9;
  unsigned int v10;
  __m128 v11;
  int v12;
  char *v13;
  __m128 v14;
  int v15;
  unsigned int v16;
  int v17;
  double v18;
  unsigned int v19;
  float v20;
  unsigned int v21;

  v2 = 0.0;
  v3 = (float)a2 * 0.5;
  v4 = -a2;
  v5 = self;
  if ( ((a2 & 0x40000000) != 0) == __OFSUB__(a2, -a2) )
  {
    v6 = a2;
    v18 = (float)(0.3989423f / v3);
    v20 = 1.0 / (float)((float)(v3 * v3) + (float)(v3 * v3));
    do
    {
      v7 = v6--;
      v8 = exp((float)((float)(v4 * v7) * v20)) * v18;
      *((float *)self + a2 + v4++) = v8;
      v2 = v2 + v8;
    }
    while ( a2 >= v4 );
    v5 = self;
  }
  if ( (a2 & 0x40000000) == 0 )
  {
    v9 = 2 * a2 + 1;
    v10 = -((uint8_t)((uint8_t)(uintptr_t)(v5) & 0xF) >> 2) & 3;
g4_m128_raw(v11) = 0x3F800000u;
    if ( v10 > v9 )
      v10 = 2 * a2 + 1;
    v12 = 0;
g4_m128_lane<float>(v11, 0) = 1.0 / v2;
    if ( v10 == 0 )
      goto LABEL_11;
    do
    {
      *((float *)v5 + v12) = *((float *)v5 + v12) *g4_m128_lane<float>(v11, 0);
      ++v12;
    }
    while ( v10 > v12 );
    if ( v9 != v10 )
    {
LABEL_11:
      v19 = v9 - v10;
      v21 = (v9 - v10) >> 2;
      v17 = 4 * v21;
      if ( 4 * v21 == 0 )
        goto LABEL_18;
      v13 = (char *)v5 + 4 * v10;
      v14 = _mm_shuffle_ps(v11, v11, 0);
      v15 = 0;
      v16 = 0;
      do
      {
        ++v16;
        *(__m128 *)&v13[v15] = _mm_mul_ps(*(__m128 *)&v13[v15], v14);
        v15 += 16;
      }
      while ( v16 < v21 );
      v12 += v17;
      if ( v19 != v17 )
      {
LABEL_18:
        do
        {
          *((float *)v5 + v12) = *((float *)v5 + v12) *g4_m128_lane<float>(v11, 0);
          ++v12;
        }
        while ( 2 * a2 >= v12 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::createFilterEngine  (binary VA: 0x1096d70)
// Original: gameswf::createFilterEngine
// ----------------------------------------------------------------------------
int gameswf::createFilterEngine()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_1096d70)();
}

// ----------------------------------------------------------------------------
// Function: gameswf::closeFilterEngine  (binary VA: 0x1096e50)
// Original: gameswf::closeFilterEngine
// ----------------------------------------------------------------------------
uint32_t * gameswf::closeFilterEngine()
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_1096e50)();
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_ftell  (binary VA: 0x10989b0)
// Original: gameswf::gameswf_ft_ftell
// ----------------------------------------------------------------------------
int gameswf::gameswf_ft_ftell(int a1)
{
  return (*(int (**)(uint32_t))(a1 + 24))(*(uint32_t *)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_free  (binary VA: 0x10989d0)
// Original: gameswf::gameswf_ft_free
// ----------------------------------------------------------------------------
int gameswf::gameswf_ft_free(gameswf::Self *self, FT_MemoryRec_ *a2)
{
  return gameswf::free_internal((gameswf::Self *)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_realloc  (binary VA: 0x1098a00)
// Original: gameswf::gameswf_ft_realloc
// ----------------------------------------------------------------------------
void * gameswf::gameswf_ft_realloc(gameswf::Self *self, signed int a2, int a3, gameswf::Self *src)
{
  size_t n;
  void *dest;
  void *v6;

  n = a3;
  dest = (void *)gameswf::malloc_internal(a3);
  v6 = dest;
  if ( a3 > a2 )
    n = a2;
  memcpy(dest, src, n);
  gameswf::free_internal(src);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_alloc  (binary VA: 0x1098a80)
// Original: gameswf::gameswf_ft_alloc
// ----------------------------------------------------------------------------
int gameswf::gameswf_ft_alloc(gameswf::Self *self, size_t a2)
{
  return gameswf::malloc_internal(a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_fclose  (binary VA: 0x1098ab0)
// Original: gameswf::gameswf_ft_fclose
// ----------------------------------------------------------------------------
int gameswf::gameswf_ft_fclose(gameswf::File::Self *a1)
{
  if ( a1 != nullptr )
  {
    gameswf::File::Destroy(a1);
    gameswf::free_internal(a1);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_fopen  (binary VA: 0x1098b00)
// Original: gameswf::gameswf_ft_fopen
// ----------------------------------------------------------------------------
gameswf::File::Self * gameswf::gameswf_ft_fopen(gameswf::Self *self, char *a2)
{
  gameswf::File::Self *v2;

  v2 = (gameswf::File::Self *)opNew(0x28u);
  gameswf::File::Construct(v2, (const char *)self, a2);
  if ( v2 == nullptr || *(uint32_t *)v2 != 0 )
    return v2;
  gameswf::File::Destroy(v2);
  gameswf::free_internal(v2);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_fread  (binary VA: 0x1098b90)
// Original: gameswf::gameswf_ft_fread
// ----------------------------------------------------------------------------
int gameswf::gameswf_ft_fread(int a1, int a2, int a3, int a4)
{
  if ( a3 != 0 && a1 != 0 )
    return (*(int (**)(int, int, uint32_t))(a4 + 8))(a1, a3, *(uint32_t *)a4);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::gameswf_ft_fseek  (binary VA: 0x1098bd0)
// Original: gameswf::gameswf_ft_fseek
// ----------------------------------------------------------------------------
int gameswf::gameswf_ft_fseek(uint32_t *a1, int a2, int a3)
{
  int v4;

  switch ( a3 )
  {
    case 0:
      ((void (*)(int, uint32_t))a1[4])(a2, *a1);
      return 0;
    case 1:
      v4 = ((int (*)(uint32_t))a1[6])(*a1);
      ((void (*)(int, uint32_t))a1[4])(v4 + a2, *a1);
      return 0;
    case 2:
      ((void (*)(uint32_t))a1[5])(*a1);
      return 0;
    default:
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASScriptFunctionCall  (binary VA: 0x109b9d0)
// Original: gameswf::ASScriptFunctionCall
// ----------------------------------------------------------------------------
void gameswf::ASScriptFunctionCall()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASCppFunctionCall  (binary VA: 0x109bc30)
// Original: gameswf::ASCppFunctionCall
// ----------------------------------------------------------------------------
void gameswf::ASCppFunctionCall(uint32_t *a1)
{
  int v1;
  char v2;
  uint32_t *v3;
  int v4;
  gameswf::RefCounted::Self *v5;
  gameswf::Self *v6;
  gameswf::Self *WeakProxy;
  int v8;
  int v9;
  gameswf::Self *v10;
  gameswf::ASValue::Self *v11;
  bool v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  gameswf::ASValue::Self *v18;
  int v19;
  int v20;
  int v21;
  gameswf::ASValue::Self *v22;
  int v23;
  int v24;
  int v25;
  gameswf::Self *v26;
  int v27;
  int i;
  gameswf::Self **v29;
  gameswf::RefCounted::Self *v30;
  int v31;
  char *v32;
  int v33;
  int v34;
  char *v35;
  int v36;
  char *v37;
  int v38;
  uint32_t *v39;
  uint32_t *v40;
  uint32_t *v41;
  uint32_t *v42;
  int *v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  void (*v56)(int, uint32_t *);
  struct alignas(4) ASVal57 {
    uint8_t v57[4];
    gameswf::RefCounted::Self *v58;
    uint32_t pad;
  };
  ASVal57 s_v57;
  alignas(4) uint32_t v59[8];
  struct alignas(4) ASEnv216 {
    gameswf::Self *v60;
    int v61;
    int v62;
    int v63;
    uint8_t inline_buf[96];
    uint8_t v64[12];
    uint8_t v65[12];
    uint8_t v66[12];
    uint8_t v67[12];
    gameswf::Self *v68;
    int v69;
    int v70;
    int v71;
    gameswf::RefCounted::Self *v72;
    uint8_t v73[12];
    gameswf::Self *v74;
    int v75;
    int v76;
    int v77;
    gameswf::Self *v78;
    gameswf::RefCounted::Self *v79;
  };
  ASEnv216 s_env;

  v1 = a1[1];
  v48 = v1;
  if ( v1 == 0 )
    return;
  v2 = G4_VCALL<int>(v1, 8, 6);
  v3 = a1;
  if ( v2 == 0 || (int)a1[4] <= 0 )
    return;
  v4 = a1[3];
  v5 = *(gameswf::RefCounted::Self **)(v4 + 212);
  if ( v5 != nullptr )
  {
    v6 = *(gameswf::Self **)(v4 + 208);
    if ( *((uint8_t *)v6 + 2) == 0 )
    {
      v12 = (*(uint16_t *)v6)-- == 1;
      if ( v12 )
      {
        gameswf::free_internal(v6);
        v3 = a1;
      }
      *(uint32_t *)(v4 + 208) = 0;
      *(uint32_t *)(v4 + 212) = 0;
      v5 = nullptr;
    }
  }
  s_env.v60 = nullptr;
  s_env.v61 = 0;
  s_env.v62 = 0;
  s_env.v63 = 0;
  s_env.v64[0] = 0;
  s_env.v64[1] = 0;
  s_env.v65[0] = 0;
  s_env.v65[1] = 0;
  s_env.v66[0] = 0;
  s_env.v66[1] = 0;
  s_env.v67[0] = 0;
  s_env.v67[1] = 0;
  s_env.v68 = nullptr;
  s_env.v69 = 0;
  s_env.v70 = 0;
  s_env.v71 = 0;
  s_env.v72 = nullptr;
  s_env.v73[0] = 0;
  s_env.v73[1] = 0;
  s_env.v74 = nullptr;
  s_env.v75 = 0;
  s_env.v76 = 0;
  s_env.v77 = 0;
  s_env.v78 = nullptr;
  s_env.v79 = v5;
  if ( v5 != nullptr )
  {
    v39 = v3;
    WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v5);
    v3 = v39;
    if ( WeakProxy != s_env.v78 )
    {
      s_env.v78 = WeakProxy;
      ++*(uint16_t *)WeakProxy;
    }
  }
  v8 = s_env.v61;
  v47 = v3[4];
  if ( v47 > 1 )
  {
    v46 = s_env.v61;
    v9 = s_env.v61;
    v38 = v47 - 1;
    while ( 1 )
    {
      v54 = v3[5];
      v13 = s_env.v62;
      v14 = v9 + 1;
      v50 = *(uint32_t *)v3[3];
      if ( v9 + 1 <= s_env.v62 || s_env.v63 != 0 )
      {
        v10 = s_env.v60;
      }
      else
      {
        v49 = v14 + (v14 >> 1);
        s_env.v62 = v49;
        if ( v49 != 0 )
        {
          v42 = v3;
          v10 = s_env.v60 != nullptr
              ? (gameswf::Self *)gameswf::realloc_internal(s_env.v60, 12 * v49, 12 * v13)
              : (gameswf::Self *)gameswf::malloc_internal(12 * v49);
          s_env.v60 = v10;
          v9 = s_env.v61;
          v3 = v42;
        }
        else
        {
          if ( s_env.v60 != nullptr )
          {
            v41 = v3;
            gameswf::free_internal(s_env.v60);
            v9 = s_env.v61;
            v3 = v41;
          }
          s_env.v60 = nullptr;
          v10 = nullptr;
        }
      }
      v11 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)v10 + 12 * v9));
      if ( v11 != nullptr )
      {
        *(uint8_t *)v11 = 0;
        *((uint8_t *)v11 + 1) = 0;
        v40 = v3;
        gameswf::ASValue::opAssign(v11, (const gameswf::ASValue::Self *)(v50 + 12 * (v54 - v38)));
        v3 = v40;
      }
      v12 = v38-- == 1;
      s_env.v61 = v14;
      if ( v12 )
        break;
      v9 = v14;
    }
    v8 = v47 + v46 - 1;
  }
  v23 = v8 - 1;
  v56 = *(void (**)(int, uint32_t *))(*(uint32_t *)v48 + 104);
  v24 = v3[6];
  v25 = *(uint32_t *)v3[3] + 12 * v3[5];
  if ( *(uint8_t *)v25 != 5 )
  {
    s_v57.v57[0] = 5;
    s_v57.v57[1] = 0;
    s_v57.v58 = nullptr;
LABEL_45:
    v59[0] = *v3;
    v59[2] = (uint32_t)(uintptr_t)(s_v57.v57);
    v59[3] = (uint32_t)(uintptr_t)(&s_env.v60);
    v59[4] = v47 - 1;
    v59[5] = v23;
    v59[6] = v24;
    goto LABEL_46;
  }
  v30 = *(gameswf::RefCounted::Self **)(v25 + 4);
  s_v57.v57[0] = 5;
  s_v57.v57[1] = 0;
  s_v57.v58 = v30;
  if ( v30 == nullptr )
    goto LABEL_45;
  v44 = v24;
  v43 = (int *)(v3);
  v45 = v23;
  gameswf::RefCounted::addRef(v30);
  v59[2] = (uint32_t)(uintptr_t)(s_v57.v57);
  v59[3] = (uint32_t)(uintptr_t)(&s_env.v60);
  v31 = *v43;
  v59[5] = v45;
  v59[0] = v31;
  v59[4] = v47 - 1;
  v59[6] = v44;
LABEL_46:
  v59[1] = (uint32_t)(uintptr_t)(s_v57.v58);
  v56(v48, v59);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v57.v57);
  v26 = s_env.v78;
  if ( s_env.v78 != nullptr )
  {
    v12 = (*(uint16_t *)s_env.v78)-- == 1;
    if ( v12 )
      gameswf::free_internal(v26);
  }
  v27 = s_env.v75;
  if ( s_env.v75 <= 0 )
  {
    if ( s_env.v75 < 0 )
    {
      v53 = 32 * s_env.v75;
      do
      {
        v32 = (char *)s_env.v74 + v53;
        if ( (gameswf::Self *)((char *)s_env.v74 + v53) != nullptr )
        {
          v33 = *((uint32_t *)v32 + 4);
          *v32 = 1;
          v33 |= 0x7FFFFFu;
          v32[1] = 0;
          *((uint32_t *)v32 + 4) = v33;
          v32[20] = 0;
          v32[18] = BYTE2(v33) & 0x7F;
          v32[19] = HIBYTE(v33) | 1;
          v32[21] = 0;
        }
        v53 += 32;
        ++v27;
      }
      while ( v27 != 0 );
    }
  }
  else
  {
    v52 = s_env.v75;
    for ( i = 0; i != v52; ++i )
    {
      v29 = (gameswf::Self **)((char *)s_env.v74 + 32 * i);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v29 + 5));
      if ( *(uint8_t *)v29 == 0xFF && (*((uint8_t *)v29 + 19) & 1) != 0 )
        gameswf::free_internal(v29[3]);
    }
  }
  s_env.v75 = 0;
  if ( s_env.v77 == 0 )
  {
    s_env.v76 = 0;
    if ( s_env.v74 != nullptr )
      gameswf::free_internal(s_env.v74);
    s_env.v74 = nullptr;
  }
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_env.v73);
  if ( s_env.v72 != nullptr )
    gameswf::RefCounted::dropRef(s_env.v72);
  v15 = s_env.v69;
  if ( s_env.v69 <= 0 )
  {
    if ( s_env.v69 < 0 )
    {
      v36 = 12 * s_env.v69;
      do
      {
        v37 = (char *)s_env.v68 + v36;
        if ( (gameswf::Self *)((char *)s_env.v68 + v36) != nullptr )
        {
          *v37 = 0;
          v37[1] = 0;
        }
        v36 += 12;
        ++v15;
      }
      while ( v15 != 0 );
    }
  }
  else
  {
    v51 = s_env.v69;
    v16 = 0;
    v17 = 0;
    do
    {
      ++v17;
      v18 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)s_env.v68 + v16));
      v16 += 12;
      gameswf::ASValue::dropRefs(v18);
    }
    while ( v17 != v51 );
  }
  s_env.v69 = 0;
  if ( s_env.v71 == 0 )
  {
    s_env.v70 = 0;
    if ( s_env.v68 != nullptr )
      gameswf::free_internal(s_env.v68);
    s_env.v68 = nullptr;
  }
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_env.v67);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_env.v66);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_env.v65);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_env.v64);
  v19 = s_env.v61;
  if ( s_env.v61 <= 0 )
  {
    if ( s_env.v61 < 0 )
    {
      v34 = 12 * s_env.v61;
      do
      {
        v35 = (char *)s_env.v60 + v34;
        if ( (gameswf::Self *)((char *)s_env.v60 + v34) != nullptr )
        {
          *v35 = 0;
          v35[1] = 0;
        }
        v34 += 12;
        ++v19;
      }
      while ( v19 != 0 );
    }
  }
  else
  {
    v55 = s_env.v61;
    v20 = 0;
    v21 = 0;
    do
    {
      ++v21;
      v22 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)s_env.v60 + v20));
      v20 += 12;
      gameswf::ASValue::dropRefs(v22);
    }
    while ( v21 != v55 );
  }
  s_env.v61 = 0;
  if ( s_env.v63 == 0 )
  {
    s_env.v62 = 0;
    if ( s_env.v60 != nullptr )
      gameswf::free_internal(s_env.v60);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::null_loader  (binary VA: 0x109c6f0)
// Original: gameswf::null_loader
// ----------------------------------------------------------------------------
void gameswf::null_loader()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_debug_id_loader  (binary VA: 0x109c700)
// Original: gameswf::define_debug_id_loader
// ----------------------------------------------------------------------------
void gameswf::define_debug_id_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  if ( a3 != 0 && G4_VCALL<uint8_t>(a3, 8, 12) != 0 )
    (*(void (**)(int, int, uint32_t))(*((uint32_t *)self + 1) + 8))(a3 + 224, 16, **((uint32_t **)self + 1));
}

// ----------------------------------------------------------------------------
// Function: gameswf::end_loader  (binary VA: 0x109c770)
// Original: gameswf::end_loader
// ----------------------------------------------------------------------------
void gameswf::end_loader()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_tabindex_loader  (binary VA: 0x109c780)
// Original: gameswf::define_tabindex_loader
// ----------------------------------------------------------------------------
int gameswf::define_tabindex_loader(gameswf::Self *self)
{
  gameswf::Stream::readU16(self);
  return gameswf::Stream::readU16(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::jpeg_tables_loader  (binary VA: 0x109c7c0)
// Original: gameswf::jpeg_tables_loader
// ----------------------------------------------------------------------------
int gameswf::jpeg_tables_loader(gameswf::Self *self)
{
  gameswf::Stream::getPosition(self);
  return gameswf::Stream::getTagEndPosition(self);
}



// ============================================================================
// Address:   0x109c800 (size: 258 bytes)
// Symbol:    _ZN7gameswf24sound_stream_head_loaderEPNS_6StreamEiPNS_18MovieDefinitionSubE
// Demangled: gameswf::sound_stream_head_loader(gameswf::Stream *,int,gameswf::MovieDefinitionSub *)
// ============================================================================
int (***gameswf::sound_stream_head_loader(
        gameswf::Self *self,
        gameswf::Stream::Self *a2,
        int a3))(uint32_t, uint32_t, uint32_t, uint32_t, int, int, bool)
{
  int UInt;
  int v4;
  int (***result)(uint32_t, uint32_t, uint32_t, uint32_t, int, int, bool);
  int (***v6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
  int sample_rate;
  gameswf::Self *v8;
  int v9;
  gameswf::Self *v10;
  uint16_t U16;
  int (*v12)(uint32_t, uint32_t, uint32_t, uint32_t, int, int, bool);

  gameswf::Stream::readU8(self);
  UInt = gameswf::Stream::readUInt(self, 4);
  v10 = (gameswf::Self *)gameswf::Stream::readUInt(self, 2);
  gameswf::Stream::readUInt(self, 1);
  v4 = gameswf::Stream::readUInt(self, 1);
  U16 = gameswf::Stream::readU16(self);
  if ( UInt == 2 )
    gameswf::Stream::readS16(self);
  result = (int (***)(uint32_t, uint32_t, uint32_t, uint32_t, int, int, bool))gameswf::getSoundHandler(v8);
  v6 = (int (***)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))result;
  if ( result != nullptr )
  {
    v12 = **result;
    sample_rate = gameswf::get_sample_rate(v10);
    result = (int (***)(uint32_t, uint32_t, uint32_t, uint32_t, int, int, bool))v12(
                                                                                  (uint32_t)(uintptr_t)(v6),
                                                                                  0,
                                                                                  0,
                                                                                  U16,
                                                                                  UInt,
                                                                                  sample_rate,
                                                                                  v4 != 0);
    *(uint32_t *)(a3 + 28) = (uint32_t)(uintptr_t)(result);
    *(uint32_t *)(a3 + 32) = UInt;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: gameswf::video_loader  (binary VA: 0x109c910)
// Original: gameswf::video_loader
// ----------------------------------------------------------------------------
int gameswf::video_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinition::Self *a3)
{
  gameswf::VideoStreamDefinition::Self *v3;
  uint16_t U16;
  int v5;
  gameswf::VideoStreamDefinition::Self *v6;

  v3 = nullptr;
  U16 = gameswf::Stream::readU16(self);
  v5 = G4_VCALL<int>(a3, 88, U16);
  v6 = (gameswf::VideoStreamDefinition::Self *)v5;
  if ( v5 != 0 && G4_VCALL<uint8_t>(v5, 8, 16) != 0 )
    v3 = v6;
  return gameswf::VideoStreamDefinition::read(v3, (gameswf::Stream::Self *)self, (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_csm_textsetting_loader  (binary VA: 0x109c9a0)
// Original: gameswf::define_csm_textsetting_loader
// ----------------------------------------------------------------------------
int gameswf::define_csm_textsetting_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  const char *U16;
  int v4;

  U16 = (const char *)(uint16_t)gameswf::Stream::readU16(self);
  v4 = G4_VCALL<int>(a3, 88, U16);
  if ( v4 != 0 )
    return G4_VCALL<int>(v4, 28, self, a2);
  else
    return gameswf::logError((gameswf::Self *)"define_font_alignzones: can't find font w/ id %d\n", U16);
}

// ----------------------------------------------------------------------------
// Function: gameswf::button_sound_loader  (binary VA: 0x109ca30)
// Original: gameswf::button_sound_loader
// ----------------------------------------------------------------------------
int gameswf::button_sound_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::button_character_definition::Self *v4;

  U16 = gameswf::Stream::readU16(self);
  v4 = (gameswf::button_character_definition::Self *)G4_VCALL<int>(a3, 88, U16);
  return gameswf::button_character_definition::read(v4, (gameswf::Stream::Self *)self, (int)(uintptr_t)(a2), a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_font_alignzones  (binary VA: 0x109caa0)
// Original: gameswf::define_font_alignzones
// ----------------------------------------------------------------------------
int gameswf::define_font_alignzones(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  const char *U16;
  gameswf::Font::Self *v4;

  U16 = (const char *)(uint16_t)gameswf::Stream::readU16(self);
  v4 = (gameswf::Font::Self *)G4_VCALL<int>(a3, 124, U16);
  if ( v4 != nullptr )
    return gameswf::Font::readFontAlignzones(v4, (gameswf::Stream::Self *)self);
  else
    return gameswf::logError((gameswf::Self *)"define_font_alignzones: can't find font w/ id %d\n", U16);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_font_info_loader  (binary VA: 0x109cb30)
// Original: gameswf::define_font_info_loader
// ----------------------------------------------------------------------------
int gameswf::define_font_info_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  const char *U16;
  gameswf::Font::Self *v4;

  U16 = (const char *)(uint16_t)gameswf::Stream::readU16(self);
  v4 = (gameswf::Font::Self *)G4_VCALL<int>(a3, 124, U16);
  if ( v4 != nullptr )
    return gameswf::Font::readFontInfo(v4, self, (int)(uintptr_t)(a2));
  else
    return gameswf::logError((gameswf::Self *)"define_font_info_loader: can't find font w/ id %d\n", U16);
}

// ----------------------------------------------------------------------------
// Function: gameswf::sound_stream_block_loader  (binary VA: 0x109cd90)
// Original: gameswf::sound_stream_block_loader
// ----------------------------------------------------------------------------
void gameswf::sound_stream_block_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109cd90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_metadata_loader  (binary VA: 0x109cea0)
// Original: gameswf::define_metadata_loader
// ----------------------------------------------------------------------------
int gameswf::define_metadata_loader(gameswf::Self *self)
{
  int result;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[12];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; int16_t _m; } _s3;
  } _g4_u0;
  uint8_t (&v2)[12] = _g4_u0._m0;
  gameswf::Self *&v3 = _g4_u0._s1._m;
  int16_t &v4 = _g4_u0._s2._m;
  int16_t &v5 = _g4_u0._s3._m;

  v2[0] = 1;
  v2[1] = 0;
  v4 = -1;
  HIBYTE(v5) = ((uint16_t)(v5 | 0x7F) >> 8) | 1;
  LOBYTE(v5) = 127;
  result = (int)(uintptr_t)(gameswf::Stream::readString(self, (gameswf::String::Self *)v2));
  if ( v2[0] == 0xFF && (v5 & 0x100) != 0 )
    return gameswf::free_internal(v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_enable_debugger_loader  (binary VA: 0x109cf30)
// Original: gameswf::define_enable_debugger_loader
// ----------------------------------------------------------------------------
int gameswf::define_enable_debugger_loader(gameswf::Self *self, gameswf::Stream::Self *a2)
{
  int result;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[12];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; char _m; } _s3;
    struct { uint8_t _p[19]; char _m; } _s4;
  } _g4_u0;
  uint8_t (&v3)[12] = _g4_u0._m0;
  gameswf::Self *&v4 = _g4_u0._s1._m;
  int16_t &v5 = _g4_u0._s2._m;
  char &v6 = _g4_u0._s3._m;
  char &v7 = _g4_u0._s4._m;

  if ( a2 == (gameswf::Stream::Self *)&dword_40 )
    gameswf::Stream::readU16(self);
  v3[0] = 1;
  v3[1] = 0;
  v5 = -1;
  v6 = 127;
  v7 |= 1u;
  result = (int)(uintptr_t)(gameswf::Stream::readString(self, (gameswf::String::Self *)v3));
  if ( v3[0] == 0xFF && (v7 & 1) != 0 )
    return gameswf::free_internal(v4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::frame_label_loader  (binary VA: 0x109cfe0)
// Original: gameswf::frame_label_loader
// ----------------------------------------------------------------------------
int gameswf::frame_label_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int a3, gameswf::MovieDefinitionSub::Self *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109cfe0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_scene_loader  (binary VA: 0x109d090)
// Original: gameswf::define_scene_loader
// ----------------------------------------------------------------------------
int gameswf::define_scene_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  gameswf::Stream::Self *v3;
  int v4;
  int i;
  int result;
  int v7;
  int j;
  int v9;
  int v10;
  int VU32;
  int v12;
  gameswf::Stream::Self *v13;
  struct alignas(4) Str14 {
    unsigned int v14[3];
    gameswf::Self *v15;
    int16_t v16;
    char v17;
    char v18;
  };
  Str14 s_v14;

  v3 = (gameswf::Stream::Self *)(self);
  VU32 = gameswf::Stream::readVU32(self);
  if ( VU32 > 0 )
  {
    v4 = 0;
    for ( i = gameswf::Stream::readVU32(self); ; i = gameswf::Stream::readVU32(self) )
    {
      v9 = i;
      s_v14.v16 = -1;
      LOWORD(s_v14.v14[0]) = 1;
      s_v14.v17 = 127;
      s_v14.v18 |= 1u;
      gameswf::Stream::readString(self, (gameswf::String::Self *)s_v14.v14);
      G4_VCALL<void>(a3, 104, v9, s_v14.v14);
      if ( LOBYTE(s_v14.v14[0]) == 0xFF && (s_v14.v18 & 1) != 0 )
      {
        ++v4;
        gameswf::free_internal(s_v14.v15);
        if ( v4 == VU32 )
        {
LABEL_8:
          v3 = (gameswf::Stream::Self *)(self);
          break;
        }
      }
      else if ( ++v4 == VU32 )
      {
        goto LABEL_8;
      }
    }
  }
  result = gameswf::Stream::readVU32(v3);
  v12 = result;
  if ( result > 0 )
  {
    v13 = v3;
    v7 = 0;
    for ( j = gameswf::Stream::readVU32(v13); ; j = gameswf::Stream::readVU32(v13) )
    {
      v10 = j;
      LOWORD(s_v14.v14[0]) = 1;
      s_v14.v16 = -1;
      s_v14.v17 = 127;
      s_v14.v18 |= 1u;
      gameswf::Stream::readString(v13, (gameswf::String::Self *)s_v14.v14);
      result = G4_VCALL<int>(a3, 108, v10, s_v14.v14);
      if ( LOBYTE(s_v14.v14[0]) == 0xFF && (s_v14.v18 & 1) != 0 )
      {
        ++v7;
        result = gameswf::free_internal(s_v14.v15);
        if ( v7 == v12 )
          return result;
      }
      else if ( ++v7 == v12 )
      {
        return result;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_font_name  (binary VA: 0x109d240)
// Original: gameswf::define_font_name
// ----------------------------------------------------------------------------
int gameswf::define_font_name(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109d240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::button_character_loader  (binary VA: 0x109dbc0)
// Original: gameswf::button_character_loader
// ----------------------------------------------------------------------------
int gameswf::button_character_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::button_character_definition::Self *v8;
  int v9;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::Player::Self **)a3 + 6);
  v9 = U16;
  if ( v4 != nullptr )
  {
    v5 = *((gameswf::Self **)a3 + 5);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *((uint32_t *)a3 + 5) = 0;
      *((uint32_t *)a3 + 6) = 0;
      v4 = nullptr;
    }
  }
  v8 = (gameswf::button_character_definition::Self *)opNew(0x44u);
  gameswf::button_character_definition::ConstructLegacy((gameswf::Self **)v8, v4);
  gameswf::button_character_definition::read(v8, (gameswf::Stream::Self *)self, (int)(uintptr_t)(a2), a3);
  return G4_VCALL<int>(a3, 116, v9, v8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::sprite_loader  (binary VA: 0x109dcb0)
// Original: gameswf::sprite_loader
// ----------------------------------------------------------------------------
int gameswf::sprite_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::SpriteDefinition::Self *v8;
  int v9;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::Player::Self **)a3 + 6);
  v9 = U16;
  if ( v4 != nullptr )
  {
    v5 = *((gameswf::Self **)a3 + 5);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *((uint32_t *)a3 + 5) = 0;
      *((uint32_t *)a3 + 6) = 0;
      v4 = nullptr;
    }
  }
  v8 = (gameswf::SpriteDefinition::Self *)opNew(0x5Cu);
  gameswf::SpriteDefinition::ConstructLegacy((pthread_mutex_t **)v8, v4, a3);
  gameswf::SpriteDefinition::read(v8, self);
  return G4_VCALL<int>(a3, 116, v9, v8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_font_loader  (binary VA: 0x109dda0)
// Original: gameswf::define_font_loader
// ----------------------------------------------------------------------------
int gameswf::define_font_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::Font::Self *v8;
  uint16_t v9;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::Player::Self **)a3 + 6);
  v9 = U16;
  if ( v4 != nullptr )
  {
    v5 = *((gameswf::Self **)a3 + 5);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *((uint32_t *)a3 + 5) = 0;
      *((uint32_t *)a3 + 6) = 0;
      v4 = nullptr;
    }
  }
  v8 = (gameswf::Font::Self *)opNew(0x84u);
  gameswf::Font::Construct(v8, v4);
  gameswf::Font::read(v8, self, (int)(uintptr_t)(a2), a3);
  return G4_VCALL<int>(a3, 120, v9, v8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_shape_morph_loader  (binary VA: 0x109de90)
// Original: gameswf::define_shape_morph_loader
// ----------------------------------------------------------------------------
int gameswf::define_shape_morph_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::Morph2CharacterDef::Self *v8;
  uint16_t v9;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::Player::Self **)a3 + 6);
  v9 = U16;
  if ( v4 != nullptr )
  {
    v5 = *((gameswf::Self **)a3 + 5);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *((uint32_t *)a3 + 5) = 0;
      *((uint32_t *)a3 + 6) = 0;
      v4 = nullptr;
    }
  }
  v8 = (gameswf::Morph2CharacterDef::Self *)opNew(0x9Cu);
  gameswf::Morph2CharacterDef::Construct(v8, v4);
  gameswf::Morph2CharacterDef::read(v8, (gameswf::Stream::Self *)self, (unsigned int)(uintptr_t)(a2), true, a3);
  return G4_VCALL<int>(a3, 116, v9, v8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_shape_loader  (binary VA: 0x109df90)
// Original: gameswf::define_shape_loader
// ----------------------------------------------------------------------------
int gameswf::define_shape_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::ShapeCharacterDef::Self *v8;
  uint16_t v9;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::Player::Self **)a3 + 6);
  v9 = U16;
  if ( v4 != nullptr )
  {
    v5 = *((gameswf::Self **)a3 + 5);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *((uint32_t *)a3 + 5) = 0;
      *((uint32_t *)a3 + 6) = 0;
      v4 = nullptr;
    }
  }
  v8 = (gameswf::ShapeCharacterDef::Self *)opNew(0x80u);
  gameswf::ShapeCharacterDef::ConstructLegacy(v8, v4);
  gameswf::ShapeCharacterDef::read(v8, self, (unsigned int)(uintptr_t)(a2), true, a3);
  return G4_VCALL<int>(a3, 116, v9, v8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_abc_loader_optimized  (binary VA: 0x109e090)
// Original: gameswf::define_abc_loader_optimized
// ----------------------------------------------------------------------------
int gameswf::define_abc_loader_optimized(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3, gameswf::MovieDefinitionSub::Self *a4, int a5, gameswf::Player::Self *a6, gameswf::Self *a7, int a8)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109e090)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_abc_loader  (binary VA: 0x109e200)
// Original: gameswf::define_abc_loader
// ----------------------------------------------------------------------------
int gameswf::define_abc_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3, gameswf::MovieDefinitionSub::Self *a4, int a5, gameswf::Player::Self *a6, gameswf::Self *a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109e200)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::remove_object_2_loader  (binary VA: 0x109e470)
// Original: gameswf::remove_object_2_loader
// ----------------------------------------------------------------------------
int gameswf::remove_object_2_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  int v3;
  gameswf::Self *v4;
  uint32_t *v5;

  v3 = a3[6];
  if ( v3 != 0 )
  {
    v4 = (gameswf::Self *)a3[5];
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      a3[5] = 0;
      a3[6] = 0;
      v3 = 0;
    }
  }
  v5 = (uint32_t *)gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)(v3 + 76), 12);
  if ( v5 != nullptr )
  {
    v5[1] = -1;
    v5[2] = -1;
    *v5 = ((uint32_t)(uintptr_t)&off_208EA48);
  }
  if ( a2 == (gameswf::Stream::Self *)((char *)&loc_4 + 1) )
    v5[2] = (uint16_t)gameswf::Stream::readU16(self);
  v5[1] = (uint16_t)gameswf::Stream::readU16(self);
  return G4_VCALL<int>(a3, 128, v5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::set_background_color_loader  (binary VA: 0x109e560)
// Original: gameswf::set_background_color_loader
// ----------------------------------------------------------------------------
int gameswf::set_background_color_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  int v3;
  gameswf::Self *v4;
  int v5;

  v3 = a3[6];
  if ( v3 != 0 )
  {
    v4 = (gameswf::Self *)a3[5];
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      a3[5] = 0;
      a3[6] = 0;
      v3 = 0;
    }
  }
  v5 = gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)(v3 + 76), 8);
  if ( v5 != 0 )
  {
    *(uint8_t *)(v5 + 4) = -1;
    *(uint8_t *)(v5 + 5) = -1;
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_208EA08);
    *(uint8_t *)(v5 + 6) = -1;
    *(uint8_t *)(v5 + 7) = -1;
  }
  gameswf::Color::read_rgb((gameswf::Color::Self *)(v5 + 4), self);
  return G4_VCALL<int>(a3, 128, v5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_video_loader  (binary VA: 0x109e630)
// Original: gameswf::define_video_loader
// ----------------------------------------------------------------------------
int gameswf::define_video_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinition::Self *a3)
{
  uint16_t U16;
  gameswf::RefCounted::Self *v4;
  int v5;
  gameswf::Self *WeakProxy;
  gameswf::Self *v7;
  uint16_t v10;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::RefCounted::Self **)a3 + 6);
  v10 = U16;
  if ( v4 == nullptr )
    goto LABEL_11;
  if ( *(uint8_t *)(*((uint32_t *)a3 + 5) + 2) == 0 )
  {
    sub_7E5ED0((gameswf::Self **)a3 + 5, nullptr);
    *((uint32_t *)a3 + 6) = 0;
LABEL_11:
    v5 = opNew(0x34u);
    gameswf::RefCounted::ConstructLegacy((gameswf::RefCounted::Self *)v5);
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_208E728);
    *(uint32_t *)(v5 + 12) = 0;
    *(uint32_t *)(v5 + 16) = 0;
    *(uint32_t *)(v5 + 20) = 0;
    *(uint32_t *)(v5 + 24) = 0;
    sub_7E5ED0((gameswf::Self **)(v5 + 20), nullptr);
    goto LABEL_9;
  }
  v5 = opNew(0x34u);
  gameswf::RefCounted::ConstructLegacy((gameswf::RefCounted::Self *)v5);
  *(uint32_t *)(v5 + 24) = (uint32_t)(uintptr_t)(v4);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_208E728);
  *(uint32_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v4);
  v7 = *(gameswf::Self **)(v5 + 20);
  if ( WeakProxy != v7 )
  {
    if ( v7 != nullptr && (*(uint16_t *)v7)-- == 1 )
      gameswf::free_internal(v7);
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(WeakProxy);
    if ( WeakProxy != nullptr )
      ++*(uint16_t *)WeakProxy;
  }
LABEL_9:
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_208F8C8);
  *(uint32_t *)(v5 + 44) = 0;
  *(uint32_t *)(v5 + 48) = 0;
  gameswf::VideoStreamDefinition::read((gameswf::VideoStreamDefinition::Self *)v5, (gameswf::Stream::Self *)self, (int)(uintptr_t)(a2));
  return G4_VCALL<int>(a3, 116, v10, v5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_file_attribute_loader  (binary VA: 0x109e7f0)
// Original: gameswf::define_file_attribute_loader
// ----------------------------------------------------------------------------
char gameswf::define_file_attribute_loader(gameswf::Self *self, gameswf::Stream::Self *a2, int a3)
{
  char U8; // bp
  bool v4;
  int v5;
  int v6;

  U8 = gameswf::Stream::readU8(self);
  gameswf::Stream::readUInt(self, 24);
  v4 = (U8 & 0x10) != 0;
  v5 = U8 & 8;
  LOBYTE(v6) = v5 != 0;
  *(uint8_t *)(a3 + 40) = v4;
  *(uint8_t *)(a3 + 41) = v5 != 0;
  *(uint8_t *)(a3 + 42) = v4;
  if ( v5 != 0 )
  {
    v6 = *(uint32_t *)(a3 + 24);
    if ( v6 != 0 && *(uint8_t *)(*(uint32_t *)(a3 + 20) + 2) == 0 )
    {
      sub_7E5ED0((gameswf::Self **)(a3 + 20), nullptr);
      *(uint32_t *)(a3 + 24) = 0;
      v6 = 0;
    }
    *(uint8_t *)(v6 + 232) = 1;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gameswf::import_loader  (binary VA: 0x109e8a0)
// Original: gameswf::import_loader
// ----------------------------------------------------------------------------
int gameswf::import_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::Self **a3)
{
  gameswf::Self *v3;
  uint16_t U16; // di
  gameswf::Player::Self *v5;
  gameswf::Self *v6;
  int Movie;
  int v8;
  int result;
  gameswf::Player::Self *v10;
  const char *Workdir;
  gameswf::Self *v12;
  gameswf::Self *v13;
  char v14;
  int v15;
  int v16;
  int v17;
  gameswf::Self *v18;
  char *v19;
  gameswf::Self *v20;
  gameswf::Self *v21;
  gameswf::Player::Self *v22;
  int v23;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  const char *v36;
  uint16_t v37;
  size_t v38;
  int v39;
  int v40;
  int v41;
  int *v42;
  struct alignas(4) Str43 {
    char v43;
    uint8_t v44[3];
    int v45;
    uint32_t pad0;
    gameswf::Self *v46;
    int16_t v47;
    char v48;
    char v49;
  };
  Str43 s_v43;
  struct alignas(4) Str50 {
    char v50;
    uint8_t v51[3];
    char *v52;
    uint32_t pad0;
    gameswf::Self *v53;
    int v54;
  };
  Str50 s_v50;

  s_v43.v43 = 1;
  s_v43.v44[0] = 0;
  s_v43.v47 = -1;
  s_v43.v48 = 127;
  s_v43.v49 |= 1u;
  gameswf::Stream::readString(self, (gameswf::String::Self *)&s_v43.v43);
  if ( a2 == (gameswf::Stream::Self *)((char *)&dword_44 + 3) )
  {
    gameswf::Stream::readU8(self);
    gameswf::Stream::readU8(self);
  }
  v3 = (gameswf::Self *)s_v43.v44;
  U16 = gameswf::Stream::readU16(self);
  if ( s_v43.v43 == -1 )
    v3 = s_v43.v46;
  v5 = (gameswf::Player::Self *)(a3[6]);
  if ( v5 != nullptr )
  {
    v6 = a3[5];
    if ( *((uint8_t *)v6 + 2) == 0 )
    {
      if ( (*(uint16_t *)v6)-- == 1 )
        gameswf::free_internal(v6);
      v5 = nullptr;
      a3[5] = nullptr;
      a3[6] = nullptr;
    }
  }
  Movie = (int)(uintptr_t)(gameswf::Player::createMovie(v5, v3));
  v41 = Movie;
  if ( Movie != 0 && G4_VCALL<uint8_t>(Movie, 8, 12) != 0 )
    goto LABEL_9;
  v10 = (gameswf::Player::Self *)(a3[6]);
  if ( v10 != nullptr && *((uint8_t *)a3[5] + 2) == 0 )
  {
    sub_7E5ED0(a3 + 5, nullptr);
    v10 = nullptr;
    a3[6] = nullptr;
  }
  Workdir = (const char *)gameswf::Player::getWorkdir(v10);
  v12 = (gameswf::Self *)Workdir;
  s_v50.v50 = 1;
  s_v50.v51[0] = 0;
  if ( Workdir == nullptr )
  {
    LOWORD(s_v50.v54) = -1;
    BYTE2(s_v50.v54) = 127;
    HIBYTE(s_v50.v54) |= 1u;
    v14 = 1;
LABEL_24:
    v15 = v14 - 1;
    goto LABEL_25;
  }
  v38 = strlen(Workdir);
  gameswf::String::resize((gameswf::String::Self *)&s_v50.v50, v38);
  v13 = (gameswf::Self *)s_v50.v51;
  if ( s_v50.v50 == -1 )
    v13 = s_v50.v53;
  gameswf::Strcpy_s(v13, (char *)(v38 + 1), v12);
  LOWORD(s_v50.v54) = -1;
  v14 = s_v50.v50;
  BYTE2(s_v50.v54) = 127;
  HIBYTE(s_v50.v54) |= 1u;
  if ( s_v50.v50 != -1 )
    goto LABEL_24;
  v15 = (int)(uintptr_t)(s_v50.v52 - 1);
LABEL_25:
  if ( v15 != 0 )
  {
    if ( s_v43.v43 == -1 )
      v16 = s_v43.v45 - 1;
    else
      v16 = s_v43.v43 - 1;
    if ( v14 == -1 )
      v17 = (int)(uintptr_t)(s_v50.v52 - 1);
    else
      v17 = v14 - 1;
    v39 = v17;
    gameswf::String::resize((gameswf::String::Self *)&s_v50.v50, v17 + v16);
    v18 = (gameswf::Self *)s_v43.v44;
    if ( s_v43.v43 == -1 )
      v18 = s_v43.v46;
    if ( s_v50.v50 == -1 )
    {
      v19 = s_v50.v52;
      v20 = s_v50.v53;
    }
    else
    {
      v19 = (char *)s_v50.v50;
      v20 = (gameswf::Self *)s_v50.v51;
    }
    gameswf::Strcpy_s((gameswf::Self *)((char *)v20 + v39), v19, v18);
    s_v50.v54 |= 0x7FFFFFu;
    v21 = (gameswf::Self *)s_v50.v51;
    if ( s_v50.v50 == -1 )
      v21 = s_v50.v53;
    v22 = (gameswf::Player::Self *)(a3[6]);
    if ( v22 != nullptr && *((uint8_t *)a3[5] + 2) == 0 )
    {
      sub_7E5ED0(a3 + 5, nullptr);
      a3[6] = nullptr;
      v22 = nullptr;
    }
    v23 = (int)(uintptr_t)(gameswf::Player::createMovie(v22, v21));
    v41 = v23;
    if ( v23 != 0 && G4_VCALL<uint8_t>(v23, 8, 12) != 0 )
    {
      if ( s_v50.v50 == -1 && (s_v50.v54 & 0x1000000) != 0 )
        gameswf::free_internal(s_v50.v53);
LABEL_9:
      if ( U16 != 0 )
      {
        v40 = U16 + 1;
        v8 = 1;
        do
        {
          while ( 1 )
          {
            v37 = gameswf::Stream::readU16(self);
            s_v50.v50 = 1;
            LOWORD(s_v50.v54) = -1;
            s_v50.v51[0] = 0;
            BYTE2(s_v50.v54) = 127;
            HIBYTE(s_v50.v54) |= 1u;
            gameswf::Stream::readString(self, (gameswf::String::Self *)&s_v50.v50);
            result = (*((int (**)(gameswf::Self **, int, uint32_t, char *))*a3 + 43))(a3, v41, v37, &s_v50.v50);
            if ( s_v50.v50 == -1 && (s_v50.v54 & 0x1000000) != 0 )
              break;
            if ( ++v8 == v40 )
              goto LABEL_15;
          }
          ++v8;
          result = gameswf::free_internal(s_v50.v53);
        }
        while ( v8 != v40 );
      }
      else
      {
        v42 = (int *)(v41 + 112);
        result = v41;
        v25 = *(uint32_t *)(v41 + 112);
        if ( v25 != 0 )
        {
          v26 = *(uint32_t *)(v25 + 4);
          v27 = 0;
          if ( v26 >= 0 && *(uint32_t *)(v25 + 8) == -2 )
          {
            v30 = 44;
            v31 = 1;
            do
            {
              v27 = v31;
              if ( v31 > v26 )
                break;
              ++v31;
              v32 = *(uint32_t *)(*(uint32_t *)(v41 + 112) + v30);
              v30 += 36;
            }
            while ( v32 == -2 );
          }
          result = v41 + 112;
          if ( v41 != -112 )
          {
            result = *(uint32_t *)(v41 + 112);
LABEL_53:
            while ( result != 0 )
            {
              if ( v27 > (int32_t)*(uint32_t *)(result + 4) )
                break;
              (*((void (**)(gameswf::Self **, int, uint32_t, int))*a3 + 43))(
                a3,
                v41,
                *(uint32_t *)(result + 36 * v27 + 36),
                result + 36 * v27 + 16);
              result = *v42;
              v28 = *(uint32_t *)(*v42 + 4);
              if ( v28 < v27 )
                break;
              v29 = v27 + 1;
              if ( v28 >= v27 + 1 && *(uint32_t *)(result + 36 * v29 + 8) == -2 )
              {
                v33 = v27 + 2;
                v34 = 36 * v33 + 8;
                while ( 1 )
                {
                  v29 = v33;
                  if ( (int32_t)*(uint32_t *)(*v42 + 4) < v33 )
                    break;
                  v35 = *(uint32_t *)(result + v34);
                  ++v33;
                  v34 += 36;
                  if ( v35 != -2 )
                  {
                    v27 = v29;
                    goto LABEL_53;
                  }
                }
              }
              v27 = v29;
            }
          }
        }
      }
LABEL_15:
      if ( s_v43.v43 == -1 && (s_v43.v49 & 1) != 0 )
        return gameswf::free_internal(s_v43.v46);
      return result;
    }
  }
  v36 = (const char *)(s_v43.v44);
  if ( s_v43.v43 == -1 )
    v36 = (const char *)s_v43.v46;
  result = gameswf::logError((gameswf::Self *)"can't import movie from url %s\n", v36);
  if ( s_v50.v50 == -1 && (s_v50.v54 & 0x1000000) != 0 )
    result = gameswf::free_internal(s_v50.v53);
  goto LABEL_15;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_bits_jpeg3_loader  (binary VA: 0x109ee90)
// Original: gameswf::define_bits_jpeg3_loader
// ----------------------------------------------------------------------------
int gameswf::define_bits_jpeg3_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109ee90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_bits_jpeg_loader  (binary VA: 0x109f130)
// Original: gameswf::define_bits_jpeg_loader
// ----------------------------------------------------------------------------
int gameswf::define_bits_jpeg_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109f130)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_bits_jpeg2_loader  (binary VA: 0x109f3c0)
// Original: gameswf::define_bits_jpeg2_loader
// ----------------------------------------------------------------------------
int gameswf::define_bits_jpeg2_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_109f3c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::getVerboseParse  (binary VA: 0x109f650)
// Original: gameswf::getVerboseParse
// ----------------------------------------------------------------------------
int gameswf::getVerboseParse()
{
  return gameswf::s_verbose_parse;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getVerboseDebug  (binary VA: 0x109f670)
// Original: gameswf::getVerboseDebug
// ----------------------------------------------------------------------------
int gameswf::getVerboseDebug()
{
  return gameswf::s_verbose_debug;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getVerboseAction  (binary VA: 0x109f690)
// Original: gameswf::getVerboseAction
// ----------------------------------------------------------------------------
int gameswf::getVerboseAction()
{
  return (uint8_t)gameswf::s_verbose_action[0];
}

// ----------------------------------------------------------------------------
// Function: gameswf::getVerboseDlist  (binary VA: 0x109f6b0)
// Original: gameswf::getVerboseDlist
// ----------------------------------------------------------------------------
int gameswf::getVerboseDlist()
{
  return gameswf::s_verbose_dlist;
}

// ----------------------------------------------------------------------------
// Function: gameswf::setVerboseAction  (binary VA: 0x109f6d0)
// Original: gameswf::setVerboseAction
// ----------------------------------------------------------------------------
uint8_t * gameswf::setVerboseAction(gameswf::Self *self)
{
  gameswf::s_verbose_action[0] = (uint8_t)(uintptr_t)(self);
  return (uint8_t *)(gameswf::s_verbose_action);
}

// ----------------------------------------------------------------------------
// Function: gameswf::setVerboseParse  (binary VA: 0x109f6f0)
// Original: gameswf::setVerboseParse
// ----------------------------------------------------------------------------
void * gameswf::setVerboseParse(gameswf::Self *self)
{
  gameswf::s_verbose_parse = (uint8_t)(uintptr_t)(self);
  return &gameswf::s_verbose_parse;
}

// ----------------------------------------------------------------------------
// Function: gameswf::setVerboseDlist  (binary VA: 0x109f710)
// Original: gameswf::setVerboseDlist
// ----------------------------------------------------------------------------
void * gameswf::setVerboseDlist(gameswf::Self *self)
{
  gameswf::s_verbose_dlist = (uint8_t)(uintptr_t)(self);
  return &gameswf::s_verbose_dlist;
}

// ----------------------------------------------------------------------------
// Function: gameswf::executeActions  (binary VA: 0x109f730)
// Original: gameswf::executeActions
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::executeActions(gameswf::ASEnvironment::Self *a1, int a2)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_109f730)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ensureLoadersRegistered  (binary VA: 0x109fdb0)
// Original: gameswf::ensureLoadersRegistered
// ----------------------------------------------------------------------------
int gameswf::ensureLoadersRegistered()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_109fdb0)();
}

// ----------------------------------------------------------------------------
// Function: gameswf::inflate_wrapper  (binary VA: 0x10a02d0)
// Original: gameswf::inflate_wrapper
// ----------------------------------------------------------------------------
const char * gameswf::inflate_wrapper(gameswf::Self *self, gameswf::File::Self *a2, void *a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (const char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10a02d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_native_image_loader  (binary VA: 0x10a0410)
// Original: gameswf::define_native_image_loader
// ----------------------------------------------------------------------------
int gameswf::define_native_image_loader(gameswf::Self **self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10a0410)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_bits_lossless_2_loader  (binary VA: 0x10a0720)
// Original: gameswf::define_bits_lossless_2_loader
// ----------------------------------------------------------------------------
int gameswf::define_bits_lossless_2_loader(gameswf::Self **self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10a0720)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::substitute_bitmap_character  (binary VA: 0x10a14c0)
// Original: gameswf::substitute_bitmap_character
// ----------------------------------------------------------------------------
int gameswf::substitute_bitmap_character(gameswf::Self *self, gameswf::String::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10a14c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::export_loader  (binary VA: 0x10a1630)
// Original: gameswf::export_loader
// ----------------------------------------------------------------------------
int gameswf::export_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::BitmapCharacterDef::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10a1630)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::symbol_class_loader  (binary VA: 0x10a1820)
// Original: gameswf::symbol_class_loader
// ----------------------------------------------------------------------------
gameswf::String::Self * gameswf::symbol_class_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::BitmapCharacterDef::Self *a3)
{
  gameswf::String::Self *result;
  uint16_t U16;
  int v5;
  int v6;
  struct alignas(4) Str7 {
    uint8_t v7[12];
    gameswf::Self *v8;
    int16_t v9;
    int16_t v10;
  };
  Str7 s_v7;

  result = (gameswf::String::Self *)gameswf::Stream::readU16(self);
  if ( (uint16_t)(uintptr_t)(result) != 0 )
  {
    v6 = 1;
    v5 = (uint16_t)(uintptr_t)(result) + 1;
    do
    {
      while ( 1 )
      {
        U16 = gameswf::Stream::readU16(self);
        s_v7.v7[0] = 1;
        s_v7.v9 = -1;
        s_v7.v7[1] = 0;
        HIBYTE(s_v7.v10) = ((uint16_t)(s_v7.v10 | 0x7F) >> 8) | 1;
        LOBYTE(s_v7.v10) = 127;
        gameswf::Stream::readString(self, (gameswf::String::Self *)s_v7.v7);
        G4_VCALL<void>(a3, 100, U16, s_v7.v7);
        result = (gameswf::String::Self *)G4_VCALL<int>(a3, 152, U16);
        if ( result != nullptr )
          result = (gameswf::String::Self *)gameswf::substitute_bitmap_character((gameswf::Self *)s_v7.v7, result);
        if ( s_v7.v7[0] == 0xFF && (s_v7.v10 & 0x100) != 0 )
          break;
        if ( ++v6 == v5 )
          return result;
      }
      result = (gameswf::String::Self *)gameswf::free_internal(s_v7.v8);
      ++v6;
    }
    while ( v6 != v5 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::place_object_2_loader  (binary VA: 0x10a3fc0)
// Original: gameswf::place_object_2_loader
// ----------------------------------------------------------------------------
int gameswf::place_object_2_loader(gameswf::Self *self, gameswf::Stream::Self *a4, int a5)
{
  // a1/a2 were x87/xmm phantom params; real loader ABI is (stream, tag, movie).
  long double a1 = 0.0L;
  __m128 a2 = _mm_setzero_ps();
  int v5;
  int **v6;
  int v7;
  int v9;

  v5 = G4_VCALL<int>(a5, 40);
  v6 = *(int ***)(a5 + 24);
  if ( v6 != nullptr && *(uint8_t *)(*(uint32_t *)(a5 + 20) + 2) == 0 )
  {
    v9 = v5;
    sub_7E5ED0((gameswf::Self **)(a5 + 20), nullptr);
    *(uint32_t *)(a5 + 24) = 0;
    v6 = nullptr;
    v5 = v9;
  }
  v7 = gameswf::PlaceObject2::read(a1, a2, v6, self, a4, v5, a5);
  return G4_VCALL<int>(a5, 128, v7);
}

// ----------------------------------------------------------------------------
// Function: gameswf::logPush  (binary VA: 0x10a6800)
// Original: gameswf::logPush
// ----------------------------------------------------------------------------
void gameswf::logPush()
{
  ++dword_20E5040;
}

// ----------------------------------------------------------------------------
// Function: gameswf::logPop  (binary VA: 0x10a6820)
// Original: gameswf::logPop
// ----------------------------------------------------------------------------
void gameswf::logPop()
{
  --dword_20E5040;
}

// ----------------------------------------------------------------------------
// Function: gameswf::logMsg  (binary VA: 0x10a6840)
// Original: gameswf::logMsg
// ----------------------------------------------------------------------------
int gameswf::logMsg(gameswf::Self *self, ...)
{
  va_list g4_ap;
  va_start(g4_ap, self);
  int result;
  int v3;
  signed int v4;
  unsigned int v5;
  unsigned int v6;
  int HostInterface;

  result = gameswf::getHostInterface();
  if ( result != 0 )
  {
    v3 = dword_20E5040;
    if ( (int32_t)dword_20E5040 > 0 )
    {
      v4 = 16 * ((unsigned int)dword_20E5040 >> 4);
      if ( (unsigned int)dword_20E5040 > 0xF && v4 != 0 )
      {
        v5 = 0;
        do
        {
          v6 = v5++;
          xmmword_20E5060[v6] = (uint8_t)(uintptr_t)(xmmword_1C7C9D0);
        }
        while ( (unsigned int)v3 >> 4 > v5 );
        if ( v3 == v4 )
          goto LABEL_9;
      }
      else
      {
        v4 = 0;
      }
      do
        *((uint8_t *)xmmword_20E5060 + v4++) = 9;
      while ( v3 > v4 );
    }
LABEL_9:
    vsnprintf((char *)xmmword_20E5060 + v3, 500 - v3, (const char *)self, g4_ap);
    HostInterface = gameswf::getHostInterface();
    return G4_VCALL<int>(HostInterface, 28, 0, xmmword_20E5060);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::logError  (binary VA: 0x10a6920)
// Original: gameswf::logError
// ----------------------------------------------------------------------------
int gameswf::logError(gameswf::Self *self, ...)
{
  va_list g4_ap;
  va_start(g4_ap, self);
  int result;
  int HostInterface;

  result = gameswf::getHostInterface();
  if ( result != 0 )
  {
    vsnprintf((char *)xmmword_20E5060 + dword_20E5040, 500 - dword_20E5040, (const char *)self, g4_ap);
    ::__android_log_print(6, "G4_SWF_ERR", "%s", (const char *)xmmword_20E5060);
    HostInterface = gameswf::getHostInterface();
    return G4_VCALL<int>(HostInterface, 28, 1, xmmword_20E5060);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearsTagLoaders  (binary VA: 0x10abc40)
// Original: gameswf::clearsTagLoaders
// ----------------------------------------------------------------------------
void gameswf::clearsTagLoaders()
{
  gameswf::Self *v0;
  int v1;
  int v2;
  int i;
  uint32_t *v4;

  v0 = (gameswf::Self *)dword_20E5260;
  if ( dword_20E5260 != 0 )
  {
    v1 = *(uint32_t *)(dword_20E5260 + 4);
    if ( v1 >= 0 )
    {
      v2 = 8;
      for ( i = 0; i <= v1; ++i )
      {
        v4 = (uint32_t *)((char *)v0 + v2);
        if ( *(uint32_t *)((char *)v0 + v2) != -2 )
        {
          *v4 = -2;
          v4[1] = 0;
          v0 = (gameswf::Self *)dword_20E5260;
        }
        v2 += 16;
      }
    }
    gameswf::free_internal(v0);
    dword_20E5260 = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::getTagLoader  (binary VA: 0x10abcc0)
// Original: gameswf::getTagLoader
// ----------------------------------------------------------------------------
int gameswf::getTagLoader(gameswf::Self *self, uint32_t *a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int i;
  int v7;

  result = 0;
  if ( dword_20E5260 != 0 )
  {
    v3 = 65599
       * (((BYTE2(self) + 65599 * (HIBYTE(self) + 352988219)) << 6)
        + BYTE1(self)
        + 0xFFFF * (BYTE2(self) + 65599 * (HIBYTE(self) + 352988219)))
       + (uint8_t)(uintptr_t)(self);
    v7 = *(uint32_t *)(dword_20E5260 + 4);
    v4 = v3 & v7;
    v5 = dword_20E5260 + 16 * (v3 & v7) + 8;
    if ( *(uint32_t *)v5 != -2 && v4 == (*(uint32_t *)(dword_20E5260 + 16 * (v3 & v7) + 12) & v7) )
    {
      for ( i = *(uint32_t *)(dword_20E5260 + 16 * (v3 & v7) + 12);
            v3 != i || *(gameswf::Self **)(v5 + 8) != self;
            i = *(uint32_t *)(dword_20E5260 + 16 * v4 + 12) )
      {
        v4 = *(uint32_t *)v5;
        if ( *(uint32_t *)v5 == -1 )
          return 0;
        v5 = dword_20E5260 + 16 * v4 + 8;
      }
      if ( v4 < 0 )
        return 0;
      result = 1;
      if ( a2 != nullptr )
        *a2 = *(uint32_t *)(dword_20E5260 + 16 * v4 + 20);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::movieDefLoader  (binary VA: 0x10ac470)
// Original: gameswf::movieDefLoader
// ----------------------------------------------------------------------------
int gameswf::movieDefLoader(gameswf::Stream::Self **self)
{
  gameswf::MovieDefImpl::read_tags(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::register_tag_loader  (binary VA: 0x10ad510)
// Original: gameswf::register_tag_loader
// ----------------------------------------------------------------------------
int gameswf::register_tag_loader(gameswf::Self *self, void (*a2)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *))
{
  return (int)(uintptr_t)gameswf::hash_tag_loader::add(
           (gameswf::Self **)&dword_20E5260,
           (const int *)&self,
           &a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::isTagLoadersInitialized  (binary VA: 0x10ad550)
// Original: gameswf::isTagLoadersInitialized
// ----------------------------------------------------------------------------
bool gameswf::isTagLoadersInitialized()
{
  int v0;
  bool result;

  v0 = 144;
  if ( dword_20E5260 != 0 )
  {
    LOBYTE(v0) = 96;
    if ( *(int *)dword_20E5260 >= 96 )
      v0 = *(uint32_t *)dword_20E5260;
    v0 = (3 * v0) >> 1;
  }
  gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity(
    (gameswf::hash<int, void (*)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *), gameswf::fixed_size_hash<int>> *)&dword_20E5260,
    v0);
  result = false;
  if ( dword_20E5260 != 0 )
    return (int32_t)(*(uint32_t *)dword_20E5260) > 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::hash_int_void_gameswf_Stream_6376d1::Destroy  (binary VA: 0x10ae700)
// Original: gameswf::hash<int,void (*)(gameswf::Stream *,int,gameswf::MovieDefinitionSub *),gameswf::fixed_size_hash<int>>::~hash
// ----------------------------------------------------------------------------
void gameswf::hash_int_void_gameswf_Stream_6376d1::Destroy(gameswf::Self **self)
{
  gameswf::Self *v1;
  int v2;
  int v3;
  int i;
  uint32_t *v5;

  v1 = *self;
  if ( *self != nullptr )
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
          v1 = *self;
        }
        v3 += 16;
      }
    }
    gameswf::free_internal(v1);
    *self = nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::hash_int_void_gameswf_Stream_6376d1::clear  (binary VA: 0x10ae780)
// Original: gameswf::hash<int,void (*)(gameswf::Stream *,int,gameswf::MovieDefinitionSub *),gameswf::fixed_size_hash<int>>::clear
// ----------------------------------------------------------------------------
void gameswf::hash_int_void_gameswf_Stream_6376d1::clear(gameswf::Self **self)
{
  gameswf::Self *v1;
  int v2;
  int v3;
  int i;
  uint32_t *v5;

  v1 = *self;
  if ( *self != nullptr )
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
          v1 = *self;
        }
        v3 += 16;
      }
    }
    gameswf::free_internal(v1);
    *self = nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity  (binary VA: 0x10ae8f0)
// Original: gameswf::hash<int,void (*)(gameswf::Stream *,int,gameswf::MovieDefinitionSub *),gameswf::fixed_size_hash<int>>::set_raw_capacity
// ----------------------------------------------------------------------------
void gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity(gameswf::Self **self, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  gameswf::Self *v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int *v20;
  int i;
  int *v22;
  int v23;
  alignas(16) uint32_t v24[7];

  if ( a2 <= 0 )
  {
    gameswf::hash_int_void_gameswf_Stream_6376d1::clear(self);
  }
  else
  {
    v2 = 1;
    v3 = 4;
    if ( a2 != 1 )
    {
      do
        v2 *= 2;
      while ( a2 > v2 );
      v3 = 4;
      if ( v2 >= 4 )
        v3 = v2;
    }
    if ( *self == nullptr || *((uint32_t *)*self + 1) + 1 != v3 )
    {
      v24[0] = gameswf::malloc_internal(16 * v3 + 8);
      *(uint32_t *)v24[0] = 0;
      v4 = v24[0];
      v5 = 8;
      *(uint32_t *)(v24[0] + 4) = v3 - 1;
      v6 = 0;
      while ( 1 )
      {
        ++v6;
        *(uint32_t *)(v4 + v5) = -2;
        v5 += 16;
        if ( v3 <= v6 )
          break;
        v4 = v24[0];
      }
      v7 = *self;
      if ( *self != nullptr )
      {
        v17 = *((uint32_t *)v7 + 1);
        if ( v17 >= 0 )
        {
          for ( i = 0; i <= v17; ++i )
          {
            v8 = (int)(uintptr_t)(v7) + 16 * i + 8;
            if ( *(uint32_t *)v8 != -2 )
            {
              v9 = (uint32_t *)v24[0];
              if ( v24[0] != 0 )
              {
                v10 = *(uint32_t *)v24[0];
                if ( (int32_t)(3 * *(uint32_t *)v24[0]) > (int32_t)(2 * *(uint32_t *)(v24[0] + 4) + 2) )
                {
                  gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity(
                    (gameswf::Self **)((gameswf::hash<int, void (*)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *), gameswf::fixed_size_hash<int>> *)v24),
                    2 * *(uint32_t *)(v24[0] + 4) + 2);
                  v9 = (uint32_t *)v24[0];
                  v10 = *(uint32_t *)v24[0];
                }
              }
              else
              {
                gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity(
                  (gameswf::Self **)((gameswf::hash<int, void (*)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *), gameswf::fixed_size_hash<int>> *)v24),
                  8);
                v9 = (uint32_t *)v24[0];
                v10 = *(uint32_t *)v24[0];
              }
              *v9 = v10 + 1;
              v19 = ((((((*(uint8_t *)(v8 + 11) + 352988219) << 6)
                      + 0xFFFF * (*(uint8_t *)(v8 + 11) + 352988219)
                      + *(uint8_t *)(v8 + 10)) << 6)
                    + 0xFFFF
                    * (((*(uint8_t *)(v8 + 11) + 352988219) << 6)
                     + 0xFFFF * (*(uint8_t *)(v8 + 11) + 352988219)
                     + *(uint8_t *)(v8 + 10))
                    + *(uint8_t *)(v8 + 9)) << 6)
                  + *(uint8_t *)(v8 + 8)
                  + 0xFFFF
                  * (((((*(uint8_t *)(v8 + 11) + 352988219) << 6)
                     + 0xFFFF * (*(uint8_t *)(v8 + 11) + 352988219)
                     + *(uint8_t *)(v8 + 10)) << 6)
                   + 0xFFFF
                   * (((*(uint8_t *)(v8 + 11) + 352988219) << 6)
                    + 0xFFFF * (*(uint8_t *)(v8 + 11) + 352988219)
                    + *(uint8_t *)(v8 + 10))
                   + *(uint8_t *)(v8 + 9));
              v11 = *(uint32_t *)(v24[0] + 4);
              v23 = v11 & v19;
              v22 = (int *)(v24[0] + 16 * (v11 & v19) + 8);
              v18 = *v22;
              v12 = v11 & v19;
              if ( *v22 == -2 )
              {
                *v22 = -1;
                v22[1] = v19;
                v22[2] = *(uint32_t *)(v8 + 8);
                v22[3] = *(uint32_t *)(v8 + 12);
              }
              else
              {
                while ( 1 )
                {
                  v12 = v11 & (v12 + 1);
                  if ( *(uint32_t *)(v24[0] + 16 * v12 + 8) == -2 )
                    break;
                  if ( v23 == v12 )
                  {
                    v20 = (int *)(v24[0] + 16 * v12 + 8);
                    v12 = v11 & v19;
                    goto LABEL_22;
                  }
                }
                v20 = (int *)(v24[0] + 16 * v12 + 8);
LABEL_22:
                v13 = *(uint32_t *)(v24[0] + 16 * (v11 & v19) + 12) & v11;
                if ( v23 == v13 )
                {
                  *v20 = v18;
                  v20[1] = v22[1];
                  v20[2] = v22[2];
                  v20[3] = v22[3];
                  v22[2] = *(uint32_t *)(v8 + 8);
                  v16 = *(uint32_t *)(v8 + 12);
                  *v22 = v12;
                  v22[3] = v16;
                  v22[1] = v19;
                }
                else
                {
                  v14 = v13;
                  do
                  {
                    v15 = (int *)(v24[0] + 16 * v14 + 8);
                    v14 = *v15;
                  }
                  while ( v23 != *v15 );
                  *v20 = v18;
                  v20[1] = v22[1];
                  v20[2] = v22[2];
                  v20[3] = v22[3];
                  *v15 = v12;
                  v22[2] = *(uint32_t *)(v8 + 8);
                  v22[3] = *(uint32_t *)(v8 + 12);
                  v22[1] = v19;
                  *v22 = -1;
                }
              }
              *(uint32_t *)v8 = -2;
              *(uint32_t *)(v8 + 4) = 0;
              v7 = *self;
            }
          }
        }
        gameswf::free_internal(v7);
      }
      *self = (gameswf::Self *)v24[0];
    }
  }
}



// ============================================================================
// Address:   0x10aec40 (size: 454 bytes)
// Symbol:    _ZN7gameswf4hashIiPFvPNS_6StreamEiPNS_18MovieDefinitionSubEENS_15fixed_size_hashIiEEE3addERKiRKS6_
// Demangled: gameswf::hash<int,void (*)(gameswf::Stream *,int,gameswf::MovieDefinitionSub *),gameswf::fixed_size_hash<int>>::add(int const&,void (* const&)(gameswf::Stream *,int,gameswf::MovieDefinitionSub *))
// ============================================================================
void (*gameswf::hash_tag_loader::add(
        gameswf::Self **self,
        const int *a2,
        void (**a3)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *)))(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *)
{
  gameswf::Self *v3;
  int v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int *v11;
  void (*v12)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *);
  void (*result)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *);
  void (*v14)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *);
  int v15;
  int v16;
  int v17;

  v3 = *self;
  if ( *self != nullptr )
  {
    v4 = *(uint32_t *)v3;
    if ( 3 * *(uint32_t *)v3 > 2 * *((uint32_t *)v3 + 1) + 2 )
    {
      gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity(
        self,
        2 * *((uint32_t *)v3 + 1) + 2);
      v3 = *self;
      v4 = *(uint32_t *)*self;
    }
  }
  else
  {
    gameswf::hash_int_void_gameswf_Stream_6376d1::set_raw_capacity(
      self,
      8);
    v3 = *self;
    v4 = *(uint32_t *)*self;
  }
  *(uint32_t *)v3 = v4 + 1;
  v5 = *self;
  v16 = 65599
      * (((*((uint8_t *)a2 + 2) + 65599 * (*((uint8_t *)a2 + 3) + 352988219)) << 6)
       + *((uint8_t *)a2 + 1)
       + 0xFFFF * (*((uint8_t *)a2 + 2) + 65599 * (*((uint8_t *)a2 + 3) + 352988219)))
      + *(uint8_t *)a2;
  v6 = *((uint32_t *)*self + 1);
  v15 = v6 & v16;
  v7 = (int)(uintptr_t)(*self) + 16 * (v6 & v16) + 8;
  v8 = v6 & v16;
  v17 = *(uint32_t *)v7;
  if ( *(uint32_t *)v7 == -2 )
  {
    *(uint32_t *)v7 = -1;
    *(uint32_t *)(v7 + 4) = v16;
    *(uint32_t *)(v7 + 8) = *a2;
    result = *a3;
    *(uint32_t *)(v7 + 12) = (uint32_t)(uintptr_t)(*a3);
  }
  else
  {
    do
    {
      v8 = v6 & (v8 + 1);
      v9 = (uint32_t *)((char *)v5 + 16 * v8 + 8);
    }
    while ( *v9 != -2 && v8 != (v6 & v16) );
    v10 = *((uint32_t *)v5 + 4 * (v6 & v16) + 3) & v6;
    if ( v10 == v15 )
    {
      *v9 = v17;
      *((uint32_t *)v5 + 4 * v8 + 3) = *(uint32_t *)(v7 + 4);
      *((uint32_t *)v5 + 4 * v8 + 4) = *(uint32_t *)(v7 + 8);
      *((uint32_t *)v5 + 4 * v8 + 5) = *(uint32_t *)(v7 + 12);
      *(uint32_t *)(v7 + 8) = *a2;
      v14 = *a3;
      *(uint32_t *)v7 = v8;
      *(uint32_t *)(v7 + 12) = (uint32_t)(uintptr_t)(v14);
      *(uint32_t *)(v7 + 4) = v16;
      return (void (*)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *))v16;
    }
    else
    {
      do
      {
        v11 = (int *)((char *)v5 + 16 * v10 + 8);
        v10 = *v11;
      }
      while ( *v11 != v15 );
      *v9 = v17;
      *((uint32_t *)v5 + 4 * v8 + 3) = *(uint32_t *)(v7 + 4);
      *((uint32_t *)v5 + 4 * v8 + 4) = *(uint32_t *)(v7 + 8);
      *((uint32_t *)v5 + 4 * v8 + 5) = *(uint32_t *)(v7 + 12);
      *v11 = v8;
      *(uint32_t *)(v7 + 8) = *a2;
      v12 = *a3;
      *(uint32_t *)v7 = -1;
      *(uint32_t *)(v7 + 12) = (uint32_t)(uintptr_t)(v12);
      *(uint32_t *)(v7 + 4) = v16;
      return (void (*)(gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *))v16;
    }
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: gameswf::get_builtin  (binary VA: 0x10b5370)
// Original: gameswf::get_builtin
// ----------------------------------------------------------------------------
int gameswf::get_builtin(int a1, char *a2, gameswf::ASValue::Self *a3)
{
  uint32_t *v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  char *v13;
  gameswf::String::Self *v14;
  int v15;
  int v16;
  char *v17;
  int v18;
  int v19;
  int v20;
  uint32_t *v21;
  int v22;
  int v23;

  v3 = (uint32_t *)dword_20E5320[a1];
  result = 0;
  if ( v3 != nullptr )
  {
    v5 = *v3;
    if ( *v3 != 0 )
    {
      v22 = *((uint32_t *)a2 + 4);
      if ( (uint8_t *)(v22 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
      {
        if ( *a2 == -1 )
        {
          v17 = *((char **)a2 + 3);
          v16 = *((uint32_t *)a2 + 1) - 1;
        }
        else
        {
          v16 = *a2 - 1;
          v17 = a2 + 1;
        }
        v6 = 5381;
        v18 = 5381;
        if ( v16 > 0 )
        {
          do
          {
            --v16;
            v19 = 33 * v18;
            v20 = (uint8_t)v17[v16] + 32;
            if ( (uint8_t)(v17[v16] - 65) > 0x19u )
              v20 = (uint8_t)v17[v16];
            v18 = v19 ^ v20;
          }
          while ( v16 != 0 );
          v18 = v18 << 9 >> 9;
          v6 = v18;
        }
        *((uint32_t *)a2 + 4) = v18 & 0x7FFFFF | v22 & 0xFF800000;
        v5 = *v3;
      }
      else
      {
        v6 = v22 << 9 >> 9;
      }
      v23 = *(uint32_t *)(v5 + 4);
      v7 = v5 + 40 * (v6 & v23) + 8;
      if ( *(uint32_t *)v7 == -2 )
        return 0;
      v8 = *(uint32_t *)(v5 + 40 * (v6 & v23) + 12);
      result = 0;
      if ( (v6 & v23) != (v8 & v23) )
        return result;
      v9 = v6;
      v10 = v6 & v23;
      v11 = v3;
      v12 = v9;
      while ( 1 )
      {
        if ( v8 == v12 )
        {
          if ( a2 == (char *)(v7 + 8) )
            break;
          v13 = *a2 == -1 ? *((char **)a2 + 3) : a2 + 1;
          v14 = (gameswf::String::Self *)(v7 + 9);
          if ( *(uint8_t *)(v7 + 8) == 0xFF )
            v14 = *(gameswf::String::Self **)(v7 + 20);
          v21 = v11;
          v15 = gameswf::String::stricmp(v14, v13);
          v11 = v21;
          if ( v15 == 0 )
            break;
        }
        v10 = *(uint32_t *)v7;
        if ( *(uint32_t *)v7 == -1 )
          return 0;
        v7 = *v11 + 40 * v10 + 8;
        v8 = *(uint32_t *)(v7 + 4);
      }
      if ( v10 < 0 )
        return 0;
      result = 1;
      if ( a3 != nullptr )
      {
        gameswf::ASValue::opAssign(a3, (const gameswf::ASValue::Self *)(*v11 + 40 * v10 + 8 + 28));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::new_standard_method_map  (binary VA: 0x10b5570)
// Original: gameswf::new_standard_method_map
// ----------------------------------------------------------------------------
uint32_t * gameswf::new_standard_method_map(int a1)
{
  uint32_t *result;

  result = (uint32_t *)dword_20E5320[a1];
  if ( result == nullptr )
  {
    result = (uint32_t *)opNew(4u);
    *result = 0;
    dword_20E5320[a1] = (int)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearStandardPropertyMap  (binary VA: 0x10b55e0)
// Original: gameswf::clearStandardPropertyMap
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::clearStandardPropertyMap()
{
  int v0;
  int v1;
  int v2;
  gameswf::Self *result;
  int v4;
  int i;
  uint32_t *v6;
  uint32_t v7;
  int v8;
  int v9;
  int v10;

  v0 = dword_20E5354;
  if ( (int32_t)dword_20E5354 <= 0 )
  {
    if ( (int32_t)dword_20E5354 < 0 )
    {
      v9 = 20 * dword_20E5354;
      do
      {
        v7 = dword_20E5350 + v9;
        if ( v7 != 0 )
        {
          v8 = *(uint32_t *)(v7 + 16);
          *(uint8_t *)v7 = 1;
          v8 |= 0x7FFFFFu;
          *(uint8_t *)(v7 + 1) = 0;
          *(uint32_t *)(v7 + 16) = v8;
          *(uint8_t *)(v7 + 18) = BYTE2(v8) & 0x7F;
          *(uint8_t *)(v7 + 19) = HIBYTE(v8) | 1;
        }
        v9 += 20;
        ++v0;
      }
      while ( v0 != 0 );
    }
  }
  else
  {
    v1 = 0;
    v2 = 0;
    do
    {
      ++v2;
      v10 = v1;
      sub_59CE50(v1 + dword_20E5350);
      v1 = v10 + 20;
    }
    while ( v2 != v0 );
  }
  dword_20E5354 = 0;
  if ( dword_20E535C == 0 )
  {
    dword_20E5358 = 0;
    if ( dword_20E5350 != 0 )
      gameswf::free_internal((gameswf::Self *)dword_20E5350);
    dword_20E5350 = 0;
  }
  result = (gameswf::Self *)dword_20E5360;
  if ( dword_20E5360 != 0 )
  {
    v4 = *(uint32_t *)(dword_20E5360 + 4);
    if ( v4 >= 0 )
    {
      for ( i = 0; i <= v4; ++i )
      {
        v6 = (uint32_t *)((char *)result + 32 * i + 8);
        if ( *v6 != -2 )
        {
          sub_59CE50((int)(uintptr_t)(result) + 32 * i + 16);
          *v6 = -2;
          v6[1] = 0;
          result = (gameswf::Self *)dword_20E5360;
        }
      }
    }
    result = (gameswf::Self *)gameswf::free_internal(result);
    dword_20E5360 = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getStandardPropertyMap  (binary VA: 0x10b5750)
// Original: gameswf::getStandardPropertyMap
// ----------------------------------------------------------------------------
int * gameswf::getStandardPropertyMap()
{
  return (int *)(&dword_20E5360);
}

// ----------------------------------------------------------------------------
// Function: gameswf::getStandardPropertyList  (binary VA: 0x10b5770)
// Original: gameswf::getStandardPropertyList
// ----------------------------------------------------------------------------
int * gameswf::getStandardPropertyList()
{
  return (int *)(&dword_20E5350);
}

// ----------------------------------------------------------------------------
// Function: gameswf::getStandardMemberID  (binary VA: 0x10b5790)
// Original: gameswf::getStandardMemberID
// ----------------------------------------------------------------------------
int gameswf::getStandardMemberID(gameswf::Self *self)
{
  int result;
  int v2;
  int v3;
  char *v4;
  int v5;
  int v6;
  uint32_t *v7;
  int j;
  const char *s1;
  int v10;
  int i;
  const char *v12;
  int v13;
  int v14;
  int v15;
  int v16;

  result = -1;
  v2 = dword_20E5360;
  if ( dword_20E5360 != 0 )
  {
    if ( *(uint8_t *)self == 0xFF )
    {
      v4 = *((char **)self + 3);
      v3 = *((uint32_t *)self + 1) - 1;
    }
    else
    {
      v3 = *(char *)self - 1;
      v4 = (char *)self + 1;
    }
    v5 = 5381;
    if ( v3 > 0 )
    {
      do
        v5 = (33 * v5) ^ (uint8_t)v4[--v3];
      while ( v3 != 0 );
    }
    v16 = *(uint32_t *)(dword_20E5360 + 4);
    v6 = v5 & v16;
    v7 = (uint32_t *)(dword_20E5360 + 32 * (v5 & v16) + 8);
    result = -1;
    if ( *v7 != -2 && v6 == (*(uint32_t *)(dword_20E5360 + 32 * (v5 & v16) + 12) & v16) )
    {
      if ( *(uint8_t *)self == 0xFF )
      {
        for ( i = *(uint32_t *)(dword_20E5360 + 32 * (v5 & v16) + 12); ; i = *(uint32_t *)(v2 + 32 * v6 + 12) )
        {
          if ( v5 == i )
          {
            if ( self == (gameswf::Self *)(v7 + 2) )
              break;
            v12 = (char *)v7 + 9;
            if ( *((uint8_t *)v7 + 8) == 0xFF )
              v12 = (const char *)v7[5];
            v15 = v2;
            v13 = strcmp(v12, *((const char **)self + 3));
            v2 = v15;
            if ( v13 == 0 )
              break;
          }
          v6 = *v7;
          if ( *v7 == -1 )
            return -1;
          v7 = (uint32_t *)(v2 + 32 * v6 + 8);
        }
      }
      else
      {
        for ( j = *(uint32_t *)(dword_20E5360 + 32 * (v5 & v16) + 12); ; j = *(uint32_t *)(v2 + 32 * v6 + 12) )
        {
          if ( v5 == j )
          {
            if ( self == (gameswf::Self *)(v7 + 2) )
              break;
            s1 = (char *)v7 + 9;
            if ( *((uint8_t *)v7 + 8) == 0xFF )
              s1 = (const char *)v7[5];
            v14 = v2;
            v10 = strcmp(s1, (const char *)self + 1);
            v2 = v14;
            if ( v10 == 0 )
              break;
          }
          v6 = *v7;
          if ( *v7 == -1 )
            return -1;
          v7 = (uint32_t *)(v2 + 32 * v6 + 8);
        }
      }
      if ( v6 < 0 )
        return -1;
      else
        return *(uint32_t *)(v2 + 32 * v6 + 36);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getProperty  (binary VA: 0x10b5910)
// Original: gameswf::getProperty
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::getProperty(gameswf::Self *self, gameswf::ASObject::Self *a2, char *a3)
{
  gameswf::Self *v3;
  char v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  int StandardMemberID;
  int v13;
  char *v14;
  int v15;
  int v16;
  int v17;
  char *v18;
  struct alignas(4) Str19 {
    char v19;
    char v20;
    uint8_t pad0[2];
    char *v21;
    uint32_t pad1;
    gameswf::Self *v22;
    int v23;
  };
  Str19 s_v19;

  v3 = self;
  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 0;
  if ( (unsigned int)(uintptr_t)(a3) > 0x15 )
  {
    gameswf::logError((gameswf::Self *)"error: invalid property query, property number %d\n", a3);
    return self;
  }
  else
  {
    s_v19.v19 = 1;
    v18 = (char *)&unk_20E5380 + 20 * (uint32_t)(uintptr_t)(a3);
    v4 = *v18;
    s_v19.v20 = 0;
    if ( v4 == -1 )
      v5 = *((uint32_t *)v18 + 1) - 1;
    else
      v5 = v4 - 1;
    gameswf::String::resize((gameswf::String::Self *)&s_v19.v19, v5);
    v6 = (gameswf::Self *)(v18 + 1);
    if ( *v18 == -1 )
      v6 = *((gameswf::Self **)v18 + 3);
    if ( s_v19.v19 == -1 )
    {
      v7 = s_v19.v21;
      v8 = s_v19.v22;
    }
    else
    {
      v7 = (char *)s_v19.v19;
      v8 = (gameswf::Self *)&s_v19.v20;
    }
    gameswf::Strcpy_s(v8, v7, v6);
    v17 = *((uint32_t *)v18 + 4);
    if ( (uint8_t *)(v17 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( *v18 == -1 )
      {
        v14 = *((char **)v18 + 3);
        v13 = *((uint32_t *)v18 + 1) - 1;
      }
      else
      {
        v13 = *v18 - 1;
        v14 = v18 + 1;
      }
      v9 = 5381;
      if ( v13 > 0 )
      {
        do
        {
          --v13;
          v15 = 33 * v9;
          v16 = (uint8_t)v14[v13] + 32;
          if ( (uint8_t)(v14[v13] - 65) > 0x19u )
            v16 = (uint8_t)v14[v13];
          v9 = v15 ^ v16;
        }
        while ( v13 != 0 );
        v3 = self;
        v9 = v9 << 9 >> 9;
      }
      *((uint32_t *)v18 + 4) = v9 & 0x7FFFFF | v17 & 0xFF800000;
    }
    else
    {
      v9 = v17 << 9 >> 9;
    }
    v10 = v9 & 0x7FFFFF | s_v19.v23 & 0xFF800000;
    LOWORD(s_v19.v23) = v9;
    BYTE2(s_v19.v23) = BYTE2(v10) & 0x7F;
    HIBYTE(s_v19.v23) = HIBYTE(v10) | 1;
    StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&s_v19.v19);
    if ( StandardMemberID == -1
      || G4_VCALL<uint8_t>(a2, 36, StandardMemberID, v3) == 0 )
    {
      G4_VCALL<void>(a2, 44, &s_v19.v19, v3);
      sub_59CE50((int)(uintptr_t)(&s_v19.v19));
    }
    else
    {
      sub_59CE50((int)(uintptr_t)(&s_v19.v19));
    }
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::setProperty  (binary VA: 0x10b5b40)
// Original: gameswf::setProperty
// ----------------------------------------------------------------------------
int gameswf::setProperty(gameswf::Self *self, gameswf::ASObject::Self *a2, int a3)
{
  char *v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  int StandardMemberID;
  char *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  struct alignas(4) Str17 {
    char v17;
    char v18;
    uint8_t pad0[2];
    char *v19;
    uint32_t pad1;
    gameswf::Self *v20;
    int v21;
  };
  Str17 s_v17;

  if ( (unsigned int)(uintptr_t)(a2) > 0x15 )
    return gameswf::logError((gameswf::Self *)"error: invalid setProperty, property number %d\n", (const char *)a2);
  s_v17.v17 = 1;
  v4 = (char *)&unk_20E5380 + 20 * (uint32_t)(uintptr_t)(a2);
  s_v17.v18 = 0;
  if ( *v4 == -1 )
    v5 = *((uint32_t *)v4 + 1) - 1;
  else
    v5 = *v4 - 1;
  gameswf::String::resize((gameswf::String::Self *)&s_v17.v17, v5);
  v6 = (gameswf::Self *)(v4 + 1);
  if ( *v4 == -1 )
    v6 = *((gameswf::Self **)v4 + 3);
  if ( s_v17.v17 == -1 )
  {
    v7 = s_v17.v19;
    v8 = s_v17.v20;
  }
  else
  {
    v7 = (char *)s_v17.v17;
    v8 = (gameswf::Self *)&s_v17.v18;
  }
  gameswf::Strcpy_s(v8, v7, v6);
  v16 = *((uint32_t *)v4 + 4);
  if ( (uint8_t *)(v16 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *v4 == -1 )
    {
      v12 = *((char **)v4 + 3);
      v13 = *((uint32_t *)v4 + 1) - 1;
    }
    else
    {
      v12 = v4 + 1;
      v13 = *v4 - 1;
    }
    v9 = 5381;
    if ( v13 > 0 )
    {
      do
      {
        --v13;
        v14 = 33 * v9;
        v15 = (uint8_t)v12[v13] + 32;
        if ( (uint8_t)(v12[v13] - 65) > 0x19u )
          v15 = (uint8_t)v12[v13];
        v9 = v14 ^ v15;
      }
      while ( v13 != 0 );
      v4 = (char *)&unk_20E5380 + 20 * (uint32_t)(uintptr_t)(a2);
      v9 = v9 << 9 >> 9;
    }
    *((uint32_t *)v4 + 4) = v9 & 0x7FFFFF | v16 & 0xFF800000;
  }
  else
  {
    v9 = v16 << 9 >> 9;
  }
  v10 = v9 & 0x7FFFFF | s_v17.v21 & 0xFF800000;
  LOWORD(s_v17.v21) = v9;
  BYTE2(s_v17.v21) = BYTE2(v10) & 0x7F;
  HIBYTE(s_v17.v21) = HIBYTE(v10) | 1;
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&s_v17.v17);
  if ( StandardMemberID == -1
    || G4_VCALL<uint8_t>(self, 32, StandardMemberID, a3) == 0 )
  {
    G4_VCALL<void>(self, 48, &s_v17.v17, a3);
  }
  return sub_59CE50((int)(uintptr_t)(&s_v17.v17));
}

// ----------------------------------------------------------------------------
// Function: gameswf::clearStandardMethodMap  (binary VA: 0x10b6b40)
// Original: gameswf::clearStandardMethodMap
// ----------------------------------------------------------------------------
int gameswf::clearStandardMethodMap()
{
  gameswf::Self *v0;
  gameswf::Self *v1;
  int v2;
  int v3;
  uint32_t *v4;
  gameswf::Self *v5;
  int v6;
  int v7;
  int i;
  uint32_t *v9;
  gameswf::Self *v11;
  int v12;
  int *v13;
  gameswf::Self *v14;

  v13 = (int *)(dword_20E5320);
  do
  {
    v0 = (gameswf::Self *)*v13;
    if ( *v13 != 0 )
    {
      v1 = *(gameswf::Self **)v0;
      if ( *(uint32_t *)v0 != 0 )
      {
        if ( *((int *)v1 + 1) >= 0 )
        {
          v2 = 8;
          v3 = 0;
          v14 = (gameswf::Self *)*v13;
          v12 = *((uint32_t *)v1 + 1);
          do
          {
            v4 = (uint32_t *)((char *)v1 + v2);
            if ( *(uint32_t *)((char *)v1 + v2) != -2 )
            {
              sub_59CE50((int)(uintptr_t)(v4 + 2));
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v4 + 7));
              *v4 = -2;
              v4[1] = 0;
              v1 = *(gameswf::Self **)v14;
            }
            ++v3;
            v2 += 40;
          }
          while ( v12 >= v3 );
          v0 = v14;
        }
        v11 = v0;
        gameswf::free_internal(v1);
        v0 = v11;
        *(uint32_t *)v11 = 0;
      }
      gameswf::free_internal(v0);
      *v13 = 0;
    }
    ++v13;
  }
  while ( v13 != (int *)&unk_20E5348 );
  v5 = (gameswf::Self *)dword_20E5300;
  if ( dword_20E5300 != 0 )
  {
    v6 = *(uint32_t *)(dword_20E5300 + 4);
    if ( v6 >= 0 )
    {
      v7 = 8;
      for ( i = 0; i <= v6; ++i )
      {
        v9 = (uint32_t *)((char *)v5 + v7);
        if ( *(uint32_t *)((char *)v5 + v7) != -2 )
        {
          *v9 = -2;
          v9[1] = 0;
          v5 = (gameswf::Self *)dword_20E5300;
        }
        v7 += 16;
      }
    }
    gameswf::free_internal(v5);
    dword_20E5300 = 0;
  }
  return gameswf::array_gameswf_array_char_6ef230::resize((gameswf::array<gameswf::array<char>> *)&dword_20E5304, 0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::registerStandardMember  (binary VA: 0x10b7270)
// Original: gameswf::registerStandardMember
// ----------------------------------------------------------------------------
int gameswf::registerStandardMember(gameswf::Self **a1, int a2)
{
  int v2;
  int v3;
  gameswf::String::Self *v4;
  char *v5;
  char *v6;
  int v7;
  gameswf::Self *v8;
  char *v9;
  gameswf::Self *v10;
  int v11;
  unsigned int v12;
  gameswf::Self *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  gameswf::Self *v20;

  v2 = dword_20E5354;
  v3 = dword_20E5358;
  v4 = (gameswf::String::Self *)a1;
  v19 = dword_20E5354 + 1;
  if ( dword_20E5354 + 1 <= dword_20E5358 || dword_20E535C != 0 )
  {
    v5 = (char *)dword_20E5350;
  }
  else
  {
    v18 = v19 + (v19 >> 1);
    dword_20E5358 = v18;
    if ( v18 != 0 )
    {
      if ( dword_20E5350 != 0 )
        v5 = (char *)gameswf::realloc_internal((gameswf::Self *)dword_20E5350, 20 * v18, 20 * v3);
      else
        v5 = (char *)gameswf::malloc_internal(20 * v18);
      dword_20E5350 = (int)(uintptr_t)(v5);
      v2 = dword_20E5354;
    }
    else
    {
      if ( dword_20E5350 != 0 )
      {
        gameswf::free_internal((gameswf::Self *)dword_20E5350);
        v2 = dword_20E5354;
      }
      dword_20E5350 = 0;
      v5 = nullptr;
    }
  }
  v6 = &v5[20 * v2];
  if ( v6 != nullptr )
  {
    *v6 = 1;
    v6[1] = 0;
    if ( *(uint8_t *)a1 == 0xFF )
      v7 = (int)(uintptr_t)(a1[1]) - 1;
    else
      v7 = *(char *)a1 - 1;
    gameswf::String::resize((gameswf::String::Self *)v6, v7);
    v8 = (gameswf::Self *)((char *)a1 + 1);
    if ( *(uint8_t *)a1 == 0xFF )
      v8 = a1[3];
    LOBYTE(v9) = *v6;
    if ( *v6 == -1 )
    {
      v9 = *((char **)v6 + 1);
      v10 = *((gameswf::Self **)v6 + 3);
    }
    else
    {
      v9 = (char *)(char)(uintptr_t)(v9);
      v10 = (gameswf::Self *)(v6 + 1);
    }
    gameswf::Strcpy_s(v10, v9, v8);
    v20 = a1[4];
    if ( (uint8_t *)((unsigned int)(uintptr_t)(v20) & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( *(uint8_t *)a1 == 0xFF )
      {
        v14 = a1[3];
        v15 = (int)(uintptr_t)(a1[1]) - 1;
      }
      else
      {
        v14 = (gameswf::Self *)((char *)a1 + 1);
        v15 = *(char *)a1 - 1;
      }
      v11 = 5381;
      if ( v15 > 0 )
      {
        do
        {
          --v15;
          v16 = 33 * v11;
          v17 = *((uint8_t *)v14 + v15) + 32;
          if ( (uint8_t)(*((uint8_t *)v14 + v15) - 65) > 0x19u )
            v17 = *((uint8_t *)v14 + v15);
          v11 = v16 ^ v17;
        }
        while ( v15 != 0 );
        v4 = (gameswf::String::Self *)a1;
        v11 = v11 << 9 >> 9;
      }
      *((uint32_t *)v4 + 4) = v11 & 0x7FFFFF | (unsigned int)(uintptr_t)(v20) & 0xFF800000;
    }
    else
    {
      v11 = (int)((uint32_t)(uintptr_t)(v20) << 9) >> 9;
    }
    v12 = v11 & 0x7FFFFF | *((uint32_t *)v6 + 4) & 0xFF800000;
    *((uint32_t *)v6 + 4) = v12;
    v6[18] = BYTE2(v12) & 0x7F;
    v6[19] = HIBYTE(v12) | 1;
  }
  dword_20E5354 = v19;
  return (int)(uintptr_t)(gameswf::hash_gameswf_String_gameswf_a_721d21::add(
           (gameswf::hash<gameswf::String::Self, gameswf::as_standard_member, gameswf::string_hash_functor<gameswf::String::Self>> *)&dword_20E5360,
           v4,
           (int)(uintptr_t)(&a2)));
}

// ----------------------------------------------------------------------------
// Function: gameswf::standardPropertyMapInit  (binary VA: 0x10b7500)
// Original: gameswf::standardPropertyMapInit
// ----------------------------------------------------------------------------
int gameswf::standardPropertyMapInit()
{
  int v0;
  alignas(16) gameswf::Self *v2[5];
  gameswf::Self *v3[5];
  alignas(8) gameswf::Self *v4[5];
  gameswf::Self *v5[5];
  alignas(16) gameswf::Self *v6[5];
  gameswf::Self *v7[5];
  alignas(8) gameswf::Self *v8[5];
  gameswf::Self *v9[5];
  alignas(16) gameswf::Self *v10[5];
  gameswf::Self *v11[5];
  alignas(8) gameswf::Self *v12[5];
  gameswf::Self *v13[5];
  alignas(16) gameswf::Self *v14[5];
  gameswf::Self *v15[5];
  alignas(8) gameswf::Self *v16[5];
  gameswf::Self *v17[5];
  alignas(16) gameswf::Self *v18[5];
  gameswf::Self *v19[5];
  alignas(8) gameswf::Self *v20[5];
  gameswf::Self *v21[5];
  alignas(16) gameswf::Self *v22[5];
  gameswf::Self *v23[5];
  alignas(8) gameswf::Self *v24[5];
  gameswf::Self *v25[5];
  alignas(16) gameswf::Self *v26[5];
  gameswf::Self *v27[5];
  alignas(8) gameswf::Self *v28[5];
  gameswf::Self *v29[5];
  alignas(16) gameswf::Self *v30[5];
  gameswf::Self *v31[5];
  alignas(8) gameswf::Self *v32[5];
  gameswf::Self *v33[5];
  alignas(16) gameswf::Self *v34[5];
  gameswf::Self *v35[5];
  alignas(8) gameswf::Self *v36[5];
  gameswf::Self *v37[5];
  alignas(16) gameswf::Self *v38[5];
  gameswf::Self *v39[5];
  alignas(8) gameswf::Self *v40[5];
  gameswf::Self *v41[5];
  alignas(16) gameswf::Self *v42[5];
  gameswf::Self *v43[5];
  alignas(8) gameswf::Self *v44[5];
  gameswf::Self *v45[5];
  alignas(16) gameswf::Self *v46[5];
  gameswf::Self *v47[5];
  alignas(8) gameswf::Self *v48[5];
  gameswf::Self *v49[5];
  alignas(16) gameswf::Self *v50[5];
  gameswf::Self *v51[5];
  alignas(8) gameswf::Self *v52[5];
  gameswf::Self *v53[5];
  alignas(16) gameswf::Self *v54[5];
  gameswf::Self *v55[5];
  alignas(8) gameswf::Self *v56[5];
  gameswf::Self *v57[5];
  alignas(16) gameswf::Self *v58[5];
  gameswf::Self *v59[5];
  alignas(8) gameswf::Self *v60[5];
  gameswf::Self *v61[5];
  alignas(16) gameswf::Self *v62[5];
  gameswf::Self *v63[5];
  alignas(8) gameswf::Self *v64[5];
  gameswf::Self *v65[5];
  alignas(16) gameswf::Self *v66[5];
  gameswf::Self *v67[5];
  alignas(8) gameswf::Self *v68[5];
  gameswf::Self *v69[5];
  alignas(16) gameswf::Self *v70[5];
  gameswf::Self *v71[5];
  alignas(8) gameswf::Self *v72[5];
  gameswf::Self *v73[5];
  alignas(16) gameswf::Self *v74[5];
  gameswf::Self *v75[5];
  alignas(8) gameswf::Self *v76[5];
  gameswf::Self *v77[5];
  alignas(16) gameswf::Self *v78[5];
  gameswf::Self *v79[5];
  alignas(8) gameswf::Self *v80[5];
  gameswf::Self *v81[5];
  alignas(16) gameswf::Self *v82[5];
  gameswf::Self *v83[5];
  alignas(8) gameswf::Self *v84[5];
  gameswf::Self *v85[5];
  alignas(16) gameswf::Self *v86[5];
  gameswf::Self *v87[5];
  alignas(8) gameswf::Self *v88[5];
  gameswf::Self *v89[5];
  alignas(16) gameswf::Self *v90[5];
  gameswf::Self *v91[5];
  alignas(8) gameswf::Self *v92[5];
  gameswf::Self *v93[5];
  alignas(16) gameswf::Self *v94[5];
  gameswf::Self *v95[5];
  alignas(8) gameswf::Self *v96[5];
  gameswf::Self *v97[5];
  alignas(16) gameswf::Self *v98[5];
  gameswf::Self *v99[5];
  alignas(8) gameswf::Self *v100[5];
  gameswf::Self *v101[5];
  alignas(16) gameswf::Self *v102[5];
  gameswf::Self *v103[5];
  alignas(8) gameswf::Self *v104[5];
  gameswf::Self *v105[5];
  alignas(16) gameswf::Self *v106[5];
  gameswf::Self *v107[5];
  alignas(8) gameswf::Self *v108[5];
  gameswf::Self *v109[5];
  alignas(16) gameswf::Self *v110[5];
  gameswf::Self *v111[5];
  alignas(8) gameswf::Self *v112[5];
  gameswf::Self *v113[5];
  alignas(16) gameswf::Self *v114[5];
  gameswf::Self *v115[5];
  alignas(8) gameswf::Self *v116[5];
  gameswf::Self *v117[5];
  alignas(16) gameswf::Self *v118[5];
  gameswf::Self *v119[5];
  alignas(8) gameswf::Self *v120[5];
  gameswf::Self *v121[5];
  alignas(16) gameswf::Self *v122[5];
  gameswf::Self *v123[5];
  alignas(8) gameswf::Self *v124[5];
  gameswf::Self *v125[5];
  alignas(16) gameswf::Self *v126[5];
  gameswf::Self *v127[5];
  alignas(8) gameswf::Self *v128[5];
  gameswf::Self *v129[5];
  alignas(16) gameswf::Self *v130[5];
  gameswf::Self *v131[5];
  alignas(8) gameswf::Self *v132[5];
  gameswf::Self *v133[8];

  v0 = 165;
  if ( dword_20E5360 != 0 )
  {
    LOBYTE(v0) = 110;
    if ( *(int *)dword_20E5360 >= 110 )
      v0 = *(uint32_t *)dword_20E5360;
    v0 = (3 * v0) >> 1;
  }
  gameswf::hash_gameswf_String_gameswf_a_721d21::set_raw_capacity(
    (gameswf::hash<gameswf::String::Self, gameswf::as_standard_member, gameswf::string_hash_functor<gameswf::String::Self>> *)&dword_20E5360,
    v0);
  sub_776320((gameswf::String::Self *)v2, (gameswf::Self *)"_x");
  gameswf::registerStandardMember(v2, 0);
  sub_59CE50((int)(uintptr_t)(v2));
  sub_776320((gameswf::String::Self *)v3, (gameswf::Self *)"_y");
  gameswf::registerStandardMember(v3, 1);
  sub_59CE50((int)(uintptr_t)(v3));
  sub_776320((gameswf::String::Self *)v4, (gameswf::Self *)"_xscale");
  gameswf::registerStandardMember(v4, 2);
  sub_59CE50((int)(uintptr_t)(v4));
  sub_776320((gameswf::String::Self *)v5, (gameswf::Self *)"_yscale");
  gameswf::registerStandardMember(v5, 3);
  sub_59CE50((int)(uintptr_t)(v5));
  sub_776320((gameswf::String::Self *)v6, (gameswf::Self *)"_currentframe");
  gameswf::registerStandardMember(v6, 4);
  sub_59CE50((int)(uintptr_t)(v6));
  sub_776320((gameswf::String::Self *)v7, (gameswf::Self *)"_totalframes");
  gameswf::registerStandardMember(v7, 5);
  sub_59CE50((int)(uintptr_t)(v7));
  sub_776320((gameswf::String::Self *)v8, (gameswf::Self *)"_alpha");
  gameswf::registerStandardMember(v8, 6);
  sub_59CE50((int)(uintptr_t)(v8));
  sub_776320((gameswf::String::Self *)v9, (gameswf::Self *)"_visible");
  gameswf::registerStandardMember(v9, 7);
  sub_59CE50((int)(uintptr_t)(v9));
  sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"_width");
  gameswf::registerStandardMember(v10, 8);
  sub_59CE50((int)(uintptr_t)(v10));
  sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"_height");
  gameswf::registerStandardMember(v11, 9);
  sub_59CE50((int)(uintptr_t)(v11));
  sub_776320((gameswf::String::Self *)v12, (gameswf::Self *)"_rotation");
  gameswf::registerStandardMember(v12, 10);
  sub_59CE50((int)(uintptr_t)(v12));
  sub_776320((gameswf::String::Self *)v13, (gameswf::Self *)"_target");
  gameswf::registerStandardMember(v13, 11);
  sub_59CE50((int)(uintptr_t)(v13));
  sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"_framesloaded");
  gameswf::registerStandardMember(v14, 12);
  sub_59CE50((int)(uintptr_t)(v14));
  sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"_name");
  gameswf::registerStandardMember(v15, 13);
  sub_59CE50((int)(uintptr_t)(v15));
  sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"_droptarget");
  gameswf::registerStandardMember(v16, 14);
  sub_59CE50((int)(uintptr_t)(v16));
  sub_776320((gameswf::String::Self *)v17, (gameswf::Self *)"_url");
  gameswf::registerStandardMember(v17, 15);
  sub_59CE50((int)(uintptr_t)(v17));
  sub_776320((gameswf::String::Self *)v18, (gameswf::Self *)"_highquality");
  gameswf::registerStandardMember(v18, 16);
  sub_59CE50((int)(uintptr_t)(v18));
  sub_776320((gameswf::String::Self *)v19, (gameswf::Self *)"_focusrect");
  gameswf::registerStandardMember(v19, 17);
  sub_59CE50((int)(uintptr_t)(v19));
  sub_776320((gameswf::String::Self *)v20, (gameswf::Self *)"_soundbuftime");
  gameswf::registerStandardMember(v20, 18);
  sub_59CE50((int)(uintptr_t)(v20));
  sub_776320((gameswf::String::Self *)v21, (gameswf::Self *)"_xmouse");
  gameswf::registerStandardMember(v21, 19);
  sub_59CE50((int)(uintptr_t)(v21));
  sub_776320((gameswf::String::Self *)v22, (gameswf::Self *)"_ymouse");
  gameswf::registerStandardMember(v22, 20);
  sub_59CE50((int)(uintptr_t)(v22));
  sub_776320((gameswf::String::Self *)v23, (gameswf::Self *)"_parent");
  gameswf::registerStandardMember(v23, 21);
  sub_59CE50((int)(uintptr_t)(v23));
  sub_776320((gameswf::String::Self *)v24, (gameswf::Self *)"text");
  gameswf::registerStandardMember(v24, 22);
  sub_59CE50((int)(uintptr_t)(v24));
  sub_776320((gameswf::String::Self *)v25, (gameswf::Self *)"htmlText");
  gameswf::registerStandardMember(v25, 23);
  sub_59CE50((int)(uintptr_t)(v25));
  sub_776320((gameswf::String::Self *)v26, (gameswf::Self *)"textWidth");
  gameswf::registerStandardMember(v26, 24);
  sub_59CE50((int)(uintptr_t)(v26));
  sub_776320((gameswf::String::Self *)v27, (gameswf::Self *)"textHeight");
  gameswf::registerStandardMember(v27, 25);
  sub_59CE50((int)(uintptr_t)(v27));
  sub_776320((gameswf::String::Self *)v28, (gameswf::Self *)"textColor");
  gameswf::registerStandardMember(v28, 26);
  sub_59CE50((int)(uintptr_t)(v28));
  sub_776320((gameswf::String::Self *)v29, (gameswf::Self *)"border");
  gameswf::registerStandardMember(v29, 27);
  sub_59CE50((int)(uintptr_t)(v29));
  sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"multiline");
  gameswf::registerStandardMember(v30, 28);
  sub_59CE50((int)(uintptr_t)(v30));
  sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"wordWrap");
  gameswf::registerStandardMember(v31, 29);
  sub_59CE50((int)(uintptr_t)(v31));
  sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"leading");
  gameswf::registerStandardMember(v32, 30);
  sub_59CE50((int)(uintptr_t)(v32));
  sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"styleSheet");
  gameswf::registerStandardMember(v33, 55);
  sub_59CE50((int)(uintptr_t)(v33));
  sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"maxChars");
  gameswf::registerStandardMember(v34, 56);
  sub_59CE50((int)(uintptr_t)(v34));
  sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"displayAsPassword");
  gameswf::registerStandardMember(v35, 57);
  sub_59CE50((int)(uintptr_t)(v35));
  sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"restrict");
  gameswf::registerStandardMember(v36, 58);
  sub_59CE50((int)(uintptr_t)(v36));
  sub_776320((gameswf::String::Self *)v37, (gameswf::Self *)"numLines");
  gameswf::registerStandardMember(v37, 59);
  sub_59CE50((int)(uintptr_t)(v37));
  sub_776320((gameswf::String::Self *)v38, (gameswf::Self *)"type");
  gameswf::registerStandardMember(v38, 31);
  sub_59CE50((int)(uintptr_t)(v38));
  sub_776320((gameswf::String::Self *)v39, (gameswf::Self *)"backgroundColor");
  gameswf::registerStandardMember(v39, 32);
  sub_59CE50((int)(uintptr_t)(v39));
  sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"_this");
  gameswf::registerStandardMember(v40, 33);
  sub_59CE50((int)(uintptr_t)(v40));
  sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"this");
  gameswf::registerStandardMember(v41, 34);
  sub_59CE50((int)(uintptr_t)(v41));
  sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"_root");
  gameswf::registerStandardMember(v42, 35);
  sub_59CE50((int)(uintptr_t)(v42));
  sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)".");
  gameswf::registerStandardMember(v43, 36);
  sub_59CE50((int)(uintptr_t)(v43));
  sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"..");
  gameswf::registerStandardMember(v44, 37);
  sub_59CE50((int)(uintptr_t)(v44));
  sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"_level0");
  gameswf::registerStandardMember(v45, 38);
  sub_59CE50((int)(uintptr_t)(v45));
  sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"_global");
  gameswf::registerStandardMember(v46, 39);
  sub_59CE50((int)(uintptr_t)(v46));
  sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)"stage");
  gameswf::registerStandardMember(v47, 40);
  sub_59CE50((int)(uintptr_t)(v47));
  sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"enabled");
  gameswf::registerStandardMember(v48, 41);
  sub_59CE50((int)(uintptr_t)(v48));
  sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"transform");
  gameswf::registerStandardMember(v49, 42);
  sub_59CE50((int)(uintptr_t)(v49));
  sub_776320((gameswf::String::Self *)v50, (gameswf::Self *)"matrix");
  gameswf::registerStandardMember(v50, 43);
  sub_59CE50((int)(uintptr_t)(v50));
  sub_776320((gameswf::String::Self *)v51, (gameswf::Self *)"concatenatedMatrix");
  gameswf::registerStandardMember(v51, 44);
  sub_59CE50((int)(uintptr_t)(v51));
  sub_776320((gameswf::String::Self *)v52, (gameswf::Self *)"colorTransform");
  gameswf::registerStandardMember(v52, 45);
  sub_59CE50((int)(uintptr_t)(v52));
  sub_776320((gameswf::String::Self *)v53, (gameswf::Self *)"concatenatedColorTransform");
  gameswf::registerStandardMember(v53, 46);
  sub_59CE50((int)(uintptr_t)(v53));
  sub_776320((gameswf::String::Self *)v54, (gameswf::Self *)"length");
  gameswf::registerStandardMember(v54, 47);
  sub_59CE50((int)(uintptr_t)(v54));
  sub_776320((gameswf::String::Self *)v55, (gameswf::Self *)"prototype");
  gameswf::registerStandardMember(v55, 48);
  sub_59CE50((int)(uintptr_t)(v55));
  sub_776320((gameswf::String::Self *)v56, (gameswf::Self *)"_z");
  gameswf::registerStandardMember(v56, 99);
  sub_59CE50((int)(uintptr_t)(v56));
  sub_776320((gameswf::String::Self *)v57, (gameswf::Self *)"_xrotation");
  gameswf::registerStandardMember(v57, 101);
  sub_59CE50((int)(uintptr_t)(v57));
  sub_776320((gameswf::String::Self *)v58, (gameswf::Self *)"_yrotation");
  gameswf::registerStandardMember(v58, 102);
  sub_59CE50((int)(uintptr_t)(v58));
  sub_776320((gameswf::String::Self *)v59, (gameswf::Self *)"_zrotation");
  gameswf::registerStandardMember(v59, 10);
  sub_59CE50((int)(uintptr_t)(v59));
  sub_776320((gameswf::String::Self *)v60, (gameswf::Self *)"_fov");
  gameswf::registerStandardMember(v60, 103);
  sub_59CE50((int)(uintptr_t)(v60));
  sub_776320((gameswf::String::Self *)v61, (gameswf::Self *)"_cameraDistanceSort");
  gameswf::registerStandardMember(v61, 104);
  sub_59CE50((int)(uintptr_t)(v61));
  sub_776320((gameswf::String::Self *)v62, (gameswf::Self *)"_reflectionDistance");
  gameswf::registerStandardMember(v62, 105);
  sub_59CE50((int)(uintptr_t)(v62));
  sub_776320((gameswf::String::Self *)v63, (gameswf::Self *)"_reflectionAlpha");
  gameswf::registerStandardMember(v63, 106);
  sub_59CE50((int)(uintptr_t)(v63));
  sub_776320((gameswf::String::Self *)v64, (gameswf::Self *)"mapScaleX");
  gameswf::registerStandardMember(v64, 107);
  sub_59CE50((int)(uintptr_t)(v64));
  sub_776320((gameswf::String::Self *)v65, (gameswf::Self *)"mapScaleY");
  gameswf::registerStandardMember(v65, 108);
  sub_59CE50((int)(uintptr_t)(v65));
  sub_776320((gameswf::String::Self *)v66, (gameswf::Self *)"controllerID");
  gameswf::registerStandardMember(v66, 109);
  sub_59CE50((int)(uintptr_t)(v66));
  sub_776320((gameswf::String::Self *)v67, (gameswf::Self *)"visible");
  gameswf::registerStandardMember(v67, 7);
  sub_59CE50((int)(uintptr_t)(v67));
  sub_776320((gameswf::String::Self *)v68, (gameswf::Self *)"graphics");
  gameswf::registerStandardMember(v68, 49);
  sub_59CE50((int)(uintptr_t)(v68));
  sub_776320((gameswf::String::Self *)v69, (gameswf::Self *)"filters");
  gameswf::registerStandardMember(v69, 50);
  sub_59CE50((int)(uintptr_t)(v69));
  sub_776320((gameswf::String::Self *)v70, (gameswf::Self *)"blurX");
  gameswf::registerStandardMember(v70, 51);
  sub_59CE50((int)(uintptr_t)(v70));
  sub_776320((gameswf::String::Self *)v71, (gameswf::Self *)"blurY");
  gameswf::registerStandardMember(v71, 52);
  sub_59CE50((int)(uintptr_t)(v71));
  sub_776320((gameswf::String::Self *)v72, (gameswf::Self *)"currentFrame");
  gameswf::registerStandardMember(v72, 4);
  sub_59CE50((int)(uintptr_t)(v72));
  sub_776320((gameswf::String::Self *)v73, (gameswf::Self *)"totalFrames");
  gameswf::registerStandardMember(v73, 5);
  sub_59CE50((int)(uintptr_t)(v73));
  sub_776320((gameswf::String::Self *)v74, (gameswf::Self *)"currentLabel");
  gameswf::registerStandardMember(v74, 53);
  sub_59CE50((int)(uintptr_t)(v74));
  sub_776320((gameswf::String::Self *)v75, (gameswf::Self *)"currentLabels");
  gameswf::registerStandardMember(v75, 54);
  sub_59CE50((int)(uintptr_t)(v75));
  sub_776320((gameswf::String::Self *)v76, (gameswf::Self *)"x");
  gameswf::registerStandardMember(v76, 0);
  sub_59CE50((int)(uintptr_t)(v76));
  sub_776320((gameswf::String::Self *)v77, (gameswf::Self *)"y");
  gameswf::registerStandardMember(v77, 1);
  sub_59CE50((int)(uintptr_t)(v77));
  sub_776320((gameswf::String::Self *)v78, (gameswf::Self *)"z");
  gameswf::registerStandardMember(v78, 99);
  sub_59CE50((int)(uintptr_t)(v78));
  sub_776320((gameswf::String::Self *)v79, (gameswf::Self *)"rotationX");
  gameswf::registerStandardMember(v79, 101);
  sub_59CE50((int)(uintptr_t)(v79));
  sub_776320((gameswf::String::Self *)v80, (gameswf::Self *)"rotationY");
  gameswf::registerStandardMember(v80, 102);
  sub_59CE50((int)(uintptr_t)(v80));
  sub_776320((gameswf::String::Self *)v81, (gameswf::Self *)"rotationZ");
  gameswf::registerStandardMember(v81, 10);
  sub_59CE50((int)(uintptr_t)(v81));
  sub_776320((gameswf::String::Self *)v82, (gameswf::Self *)"rotation");
  gameswf::registerStandardMember(v82, 10);
  sub_59CE50((int)(uintptr_t)(v82));
  sub_776320((gameswf::String::Self *)v83, (gameswf::Self *)"scaleX");
  gameswf::registerStandardMember(v83, 2);
  sub_59CE50((int)(uintptr_t)(v83));
  sub_776320((gameswf::String::Self *)v84, (gameswf::Self *)"scaleY");
  gameswf::registerStandardMember(v84, 3);
  sub_59CE50((int)(uintptr_t)(v84));
  sub_776320((gameswf::String::Self *)v85, (gameswf::Self *)"scaleZ");
  gameswf::registerStandardMember(v85, 100);
  sub_59CE50((int)(uintptr_t)(v85));
  sub_776320((gameswf::String::Self *)v86, (gameswf::Self *)"alpha");
  gameswf::registerStandardMember(v86, 6);
  sub_59CE50((int)(uintptr_t)(v86));
  sub_776320((gameswf::String::Self *)v87, (gameswf::Self *)"width");
  gameswf::registerStandardMember(v87, 8);
  sub_59CE50((int)(uintptr_t)(v87));
  sub_776320((gameswf::String::Self *)v88, (gameswf::Self *)"height");
  gameswf::registerStandardMember(v88, 9);
  sub_59CE50((int)(uintptr_t)(v88));
  sub_776320((gameswf::String::Self *)v89, (gameswf::Self *)"name");
  gameswf::registerStandardMember(v89, 13);
  sub_59CE50((int)(uintptr_t)(v89));
  sub_776320((gameswf::String::Self *)v90, (gameswf::Self *)"mouseX");
  gameswf::registerStandardMember(v90, 19);
  sub_59CE50((int)(uintptr_t)(v90));
  sub_776320((gameswf::String::Self *)v91, (gameswf::Self *)"mouseY");
  gameswf::registerStandardMember(v91, 20);
  sub_59CE50((int)(uintptr_t)(v91));
  sub_776320((gameswf::String::Self *)v92, (gameswf::Self *)"parent");
  gameswf::registerStandardMember(v92, 21);
  sub_59CE50((int)(uintptr_t)(v92));
  sub_776320((gameswf::String::Self *)v93, (gameswf::Self *)"root");
  gameswf::registerStandardMember(v93, 35);
  sub_59CE50((int)(uintptr_t)(v93));
  sub_776320((gameswf::String::Self *)v94, (gameswf::Self *)"numChildren");
  gameswf::registerStandardMember(v94, 60);
  sub_59CE50((int)(uintptr_t)(v94));
  sub_776320((gameswf::String::Self *)v95, (gameswf::Self *)"mouseEnabled");
  gameswf::registerStandardMember(v95, 61);
  sub_59CE50((int)(uintptr_t)(v95));
  sub_776320((gameswf::String::Self *)v96, (gameswf::Self *)"mouseChildren");
  gameswf::registerStandardMember(v96, 62);
  sub_59CE50((int)(uintptr_t)(v96));
  sub_776320((gameswf::String::Self *)v97, (gameswf::Self *)"stageWidth");
  gameswf::registerStandardMember(v97, 63);
  sub_59CE50((int)(uintptr_t)(v97));
  sub_776320((gameswf::String::Self *)v98, (gameswf::Self *)"stageHeight");
  gameswf::registerStandardMember(v98, 64);
  sub_59CE50((int)(uintptr_t)(v98));
  sub_776320((gameswf::String::Self *)v99, (gameswf::Self *)"scaleMode");
  gameswf::registerStandardMember(v99, 65);
  sub_59CE50((int)(uintptr_t)(v99));
  sub_776320((gameswf::String::Self *)v100, (gameswf::Self *)"align");
  gameswf::registerStandardMember(v100, 66);
  sub_59CE50((int)(uintptr_t)(v100));
  sub_776320((gameswf::String::Self *)v101, (gameswf::Self *)"left");
  gameswf::registerStandardMember(v101, 67);
  sub_59CE50((int)(uintptr_t)(v101));
  sub_776320((gameswf::String::Self *)v102, (gameswf::Self *)"right");
  gameswf::registerStandardMember(v102, 68);
  sub_59CE50((int)(uintptr_t)(v102));
  sub_776320((gameswf::String::Self *)v103, (gameswf::Self *)&off_1B29E4F);
  gameswf::registerStandardMember(v103, 69);
  sub_59CE50((int)(uintptr_t)(v103));
  sub_776320((gameswf::String::Self *)v104, (gameswf::Self *)"bottom");
  gameswf::registerStandardMember(v104, 70);
  sub_59CE50((int)(uintptr_t)(v104));
  sub_776320((gameswf::String::Self *)v105, (gameswf::Self *)"target");
  gameswf::registerStandardMember(v105, 71);
  sub_59CE50((int)(uintptr_t)(v105));
  sub_776320((gameswf::String::Self *)v106, (gameswf::Self *)"currentTarget");
  gameswf::registerStandardMember(v106, 72);
  sub_59CE50((int)(uintptr_t)(v106));
  sub_776320((gameswf::String::Self *)v107, (gameswf::Self *)"eventPhase");
  gameswf::registerStandardMember(v107, 73);
  sub_59CE50((int)(uintptr_t)(v107));
  sub_776320((gameswf::String::Self *)v108, (gameswf::Self *)"buttonDown");
  gameswf::registerStandardMember(v108, 74);
  sub_59CE50((int)(uintptr_t)(v108));
  sub_776320((gameswf::String::Self *)v109, (gameswf::Self *)"localX");
  gameswf::registerStandardMember(v109, 75);
  sub_59CE50((int)(uintptr_t)(v109));
  sub_776320((gameswf::String::Self *)v110, (gameswf::Self *)"localY");
  gameswf::registerStandardMember(v110, 76);
  sub_59CE50((int)(uintptr_t)(v110));
  sub_776320((gameswf::String::Self *)v111, (gameswf::Self *)"stageX");
  gameswf::registerStandardMember(v111, 77);
  sub_59CE50((int)(uintptr_t)(v111));
  sub_776320((gameswf::String::Self *)v112, (gameswf::Self *)"stageY");
  gameswf::registerStandardMember(v112, 78);
  sub_59CE50((int)(uintptr_t)(v112));
  sub_776320((gameswf::String::Self *)v113, (gameswf::Self *)"componentX");
  gameswf::registerStandardMember(v113, 79);
  sub_59CE50((int)(uintptr_t)(v113));
  sub_776320((gameswf::String::Self *)v114, (gameswf::Self *)"componentY");
  gameswf::registerStandardMember(v114, 80);
  sub_59CE50((int)(uintptr_t)(v114));
  sub_776320((gameswf::String::Self *)v115, (gameswf::Self *)"mapBitmap");
  gameswf::registerStandardMember(v115, 81);
  sub_59CE50((int)(uintptr_t)(v115));
  sub_776320((gameswf::String::Self *)v116, (gameswf::Self *)"mapPoint");
  gameswf::registerStandardMember(v116, 82);
  sub_59CE50((int)(uintptr_t)(v116));
  sub_776320((gameswf::String::Self *)v117, (gameswf::Self *)"bitmapData");
  gameswf::registerStandardMember(v117, 83);
  sub_59CE50((int)(uintptr_t)(v117));
  sub_776320((gameswf::String::Self *)v118, (gameswf::Self *)"contentLoaderInfo");
  gameswf::registerStandardMember(v118, 84);
  sub_59CE50((int)(uintptr_t)(v118));
  sub_776320((gameswf::String::Self *)v119, (gameswf::Self *)"content");
  gameswf::registerStandardMember(v119, 85);
  sub_59CE50((int)(uintptr_t)(v119));
  sub_776320((gameswf::String::Self *)v120, (gameswf::Self *)"loader");
  gameswf::registerStandardMember(v120, 86);
  sub_59CE50((int)(uintptr_t)(v120));
  sub_776320((gameswf::String::Self *)v121, (gameswf::Self *)"frame");
  gameswf::registerStandardMember(v121, 87);
  sub_59CE50((int)(uintptr_t)(v121));
  sub_776320((gameswf::String::Self *)v122, (gameswf::Self *)"url");
  gameswf::registerStandardMember(v122, 15);
  sub_59CE50((int)(uintptr_t)(v122));
  sub_776320((gameswf::String::Self *)v123, (gameswf::Self *)"message");
  gameswf::registerStandardMember(v123, 88);
  sub_59CE50((int)(uintptr_t)(v123));
  sub_776320((gameswf::String::Self *)v124, (gameswf::Self *)"charCode");
  gameswf::registerStandardMember(v124, 89);
  sub_59CE50((int)(uintptr_t)(v124));
  sub_776320((gameswf::String::Self *)v125, (gameswf::Self *)"keyCode");
  gameswf::registerStandardMember(v125, 90);
  sub_59CE50((int)(uintptr_t)(v125));
  sub_776320((gameswf::String::Self *)v126, (gameswf::Self *)"altKey");
  gameswf::registerStandardMember(v126, 91);
  sub_59CE50((int)(uintptr_t)(v126));
  sub_776320((gameswf::String::Self *)v127, (gameswf::Self *)"ctrlKey");
  gameswf::registerStandardMember(v127, 92);
  sub_59CE50((int)(uintptr_t)(v127));
  sub_776320((gameswf::String::Self *)v128, (gameswf::Self *)"shiftKey");
  gameswf::registerStandardMember(v128, 93);
  sub_59CE50((int)(uintptr_t)(v128));
  sub_776320((gameswf::String::Self *)v129, (gameswf::Self *)"mask");
  gameswf::registerStandardMember(v129, 94);
  sub_59CE50((int)(uintptr_t)(v129));
  sub_776320((gameswf::String::Self *)v130, (gameswf::Self *)"cacheAsBitmap");
  gameswf::registerStandardMember(v130, 95);
  sub_59CE50((int)(uintptr_t)(v130));
  sub_776320((gameswf::String::Self *)v131, (gameswf::Self *)"relatedObject");
  gameswf::registerStandardMember(v131, 96);
  sub_59CE50((int)(uintptr_t)(v131));
  sub_776320((gameswf::String::Self *)v132, (gameswf::Self *)"focus");
  gameswf::registerStandardMember(v132, 97);
  sub_59CE50((int)(uintptr_t)(v132));
  sub_776320((gameswf::String::Self *)v133, (gameswf::Self *)"matrix3D");
  gameswf::registerStandardMember(v133, 98);
  return sub_59CE50((int)(uintptr_t)(v133));
}

// ----------------------------------------------------------------------------
// Function: gameswf::standardMethodMapInit  (binary VA: 0x10b8e80)
// Original: gameswf::standardMethodMapInit
// ----------------------------------------------------------------------------
int gameswf::standardMethodMapInit()
{
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v0;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v1;
  gameswf::ASProperty::Self *v2;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v3;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v4;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v5;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v6;
  union { gameswf::ASValue::Self *v8; gameswf::ASValue::Self *v9; };
  union {
    gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v10;
    gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v11;
  };
  alignas(8) uint8_t v12[12];
  alignas(4) uint8_t v13[12];
  alignas(16) uint8_t v14[12];
  alignas(4) uint8_t v15[12];
  alignas(8) uint8_t v16[12];
  alignas(4) uint8_t v17[12];
  alignas(16) uint8_t v18[12];
  alignas(4) uint8_t v19[12];
  alignas(8) uint8_t v20[12];
  alignas(4) uint8_t v21[12];
  alignas(16) uint8_t v22[12];
  alignas(4) uint8_t v23[12];
  alignas(8) uint8_t v24[12];
  alignas(4) uint8_t v25[12];
  alignas(16) uint8_t v26[12];
  alignas(4) uint8_t v27[12];
  alignas(8) uint8_t v28[12];
  alignas(4) uint8_t v29[12];
  alignas(16) uint8_t v30[12];
  alignas(4) uint8_t v31[12];
  alignas(8) uint8_t v32[12];
  alignas(4) uint8_t v33[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    uint8_t _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; gameswf::ASProperty::Self *_m; } _s2;
  } _g4_u0;
  uint8_t (&v34)[4] = _g4_u0._m0;
  int &v35 = _g4_u0._s1._m;
  gameswf::ASProperty::Self *&v36 = _g4_u0._s2._m;
  alignas(4) uint8_t v37[12];
  alignas(8) uint8_t v38[12];
  alignas(4) uint8_t v39[12];
  alignas(16) uint8_t v40[12];
  alignas(4) uint8_t v41[12];
  alignas(8) uint8_t v42[12];
  alignas(4) uint8_t v43[12];
  alignas(16) uint8_t v44[12];
  alignas(4) uint8_t v45[12];
  alignas(8) uint8_t v46[12];
  alignas(4) uint8_t v47[12];
  alignas(16) uint8_t v48[12];
  alignas(4) uint8_t v49[12];
  alignas(8) uint8_t v50[12];
  alignas(4) uint8_t v51[12];
  alignas(16) uint8_t v52[12];
  alignas(4) uint8_t v53[12];
  alignas(8) uint8_t v54[12];
  alignas(4) uint8_t v55[12];
  alignas(16) uint8_t v56[12];
  alignas(4) uint8_t v57[12];
  alignas(8) uint8_t v58[12];
  alignas(4) uint8_t v59[12];
  alignas(16) uint8_t v60[12];
  alignas(4) uint8_t v61[12];
  alignas(8) uint8_t v62[12];
  alignas(4) uint8_t v63[12];
  alignas(16) uint8_t v64[12];
  alignas(4) uint8_t v65[12];
  alignas(8) uint8_t v66[12];
  alignas(4) uint8_t v67[12];
  alignas(16) uint8_t v68[12];
  alignas(4) uint8_t v69[12];
  alignas(8) uint8_t v70[12];
  alignas(4) uint8_t v71[12];
  alignas(16) uint8_t v72[12];
  alignas(4) uint8_t v73[12];
  alignas(8) uint8_t v74[12];
  alignas(4) uint8_t v75[12];
  alignas(16) uint8_t v76[12];
  alignas(4) uint8_t v77[12];
  alignas(8) uint8_t v78[12];
  alignas(4) uint8_t v79[12];
  alignas(16) uint8_t v80[12];
  alignas(4) uint8_t v81[12];
  alignas(8) uint8_t v82[12];
  alignas(4) uint8_t v83[12];
  alignas(16) uint8_t v84[12];
  alignas(4) uint8_t v85[12];
  alignas(8) uint8_t v86[12];
  alignas(4) uint8_t v87[12];
  alignas(16) uint8_t v88[12];
  alignas(4) uint8_t v89[12];
  alignas(8) uint8_t v90[12];
  alignas(4) uint8_t v91[12];
  alignas(16) uint8_t v92[20];
  alignas(4) uint8_t v93[20];
  alignas(8) uint8_t v94[20];
  alignas(4) uint8_t v95[20];
  alignas(16) uint8_t v96[20];
  alignas(4) uint8_t v97[20];
  alignas(8) uint8_t v98[20];
  alignas(4) uint8_t v99[20];
  alignas(16) uint8_t v100[20];
  alignas(4) uint8_t v101[20];
  alignas(8) uint8_t v102[20];
  alignas(4) uint8_t v103[20];
  alignas(16) uint8_t v104[20];
  alignas(4) uint8_t v105[20];
  alignas(8) uint8_t v106[20];
  alignas(4) uint8_t v107[20];
  alignas(16) uint8_t v108[20];
  alignas(4) uint8_t v109[20];
  alignas(8) uint8_t v110[20];
  alignas(4) uint8_t v111[20];
  alignas(16) uint8_t v112[20];
  alignas(4) uint8_t v113[20];
  alignas(8) uint8_t v114[20];
  alignas(4) uint8_t v115[20];
  alignas(16) uint8_t v116[20];
  alignas(4) uint8_t v117[20];
  alignas(8) uint8_t v118[20];
  alignas(4) uint8_t v119[20];
  alignas(16) uint8_t v120[20];
  alignas(4) uint8_t v121[20];
  alignas(8) uint8_t v122[20];
  alignas(4) uint8_t v123[20];
  alignas(16) uint8_t v124[20];
  alignas(4) uint8_t v125[20];
  alignas(8) uint8_t v126[20];
  alignas(4) uint8_t v127[20];
  alignas(16) uint8_t v128[20];
  alignas(4) uint8_t v129[20];
  alignas(8) uint8_t v130[20];
  alignas(4) uint8_t v131[20];
  alignas(16) uint8_t v132[20];
  alignas(4) uint8_t v133[20];
  alignas(8) uint8_t v134[20];
  alignas(4) uint8_t v135[20];
  alignas(16) uint8_t v136[20];
  alignas(4) uint8_t v137[20];
  alignas(8) uint8_t v138[20];
  alignas(4) uint8_t v139[20];
  alignas(16) uint8_t v140[20];
  alignas(4) uint8_t v141[20];
  alignas(8) uint8_t v142[20];
  alignas(4) uint8_t v143[20];
  alignas(16) uint8_t v144[20];
  alignas(4) uint8_t v145[20];
  alignas(8) uint8_t v146[20];
  alignas(4) uint8_t v147[20];
  alignas(16) uint8_t v148[20];
  alignas(4) uint8_t v149[20];
  alignas(8) uint8_t v150[20];
  alignas(4) uint8_t v151[20];
  alignas(16) uint8_t v152[20];
  alignas(4) uint8_t v153[20];
  alignas(8) uint8_t v154[20];
  alignas(4) uint8_t v155[20];
  alignas(16) uint8_t v156[20];
  alignas(4) uint8_t v157[20];
  alignas(8) uint8_t v158[20];
  alignas(4) uint8_t v159[20];
  alignas(16) uint8_t v160[20];
  alignas(4) uint8_t v161[20];
  alignas(8) uint8_t v162[20];
  alignas(4) uint8_t v163[20];
  alignas(16) uint8_t v164[20];
  alignas(4) uint8_t v165[20];
  alignas(8) uint8_t v166[20];
  alignas(4) uint8_t v167[48];

  v0 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(0);
  v12[0] = 0;
  v12[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v12, (int)(uintptr_t)(gameswf::ASObject::addProperty));
  sub_776320((gameswf::String::Self *)v92, (gameswf::Self *)"addProperty");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v0,
    (const gameswf::StringI::Self *)v92,
    (const gameswf::ASValue::Self *)v12);
  sub_59CE50((int)(uintptr_t)(v92));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  v13[0] = 0;
  v13[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v13, (int)(uintptr_t)(gameswf::ASObject::registerClass));
  sub_776320((gameswf::String::Self *)v93, (gameswf::Self *)"registerClass");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v0,
    (const gameswf::StringI::Self *)v93,
    (const gameswf::ASValue::Self *)v13);
  sub_59CE50((int)(uintptr_t)(v93));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
  v14[0] = 0;
  v14[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v14, (int)(uintptr_t)(gameswf::ASObject::hasOwnProperty));
  sub_776320((gameswf::String::Self *)v94, (gameswf::Self *)"hasOwnProperty");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v0,
    (const gameswf::StringI::Self *)v94,
    (const gameswf::ASValue::Self *)v14);
  sub_59CE50((int)(uintptr_t)(v94));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v14);
  v10 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(2);
  v15[0] = 0;
  v15[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v15, (int)(uintptr_t)(gameswf::ASNumber::toString));
  sub_776320((gameswf::String::Self *)v95, (gameswf::Self *)"toString");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v10,
    (const gameswf::StringI::Self *)v95,
    (const gameswf::ASValue::Self *)v15);
  sub_59CE50((int)(uintptr_t)(v95));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v15);
  v16[0] = 0;
  v16[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v16, (int)(uintptr_t)(gameswf::ASNumber::valueOf));
  sub_776320((gameswf::String::Self *)v96, (gameswf::Self *)"valueOf");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v10,
    (const gameswf::StringI::Self *)v96,
    (const gameswf::ASValue::Self *)v16);
  sub_59CE50((int)(uintptr_t)(v96));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v16);
  v11 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(3);
  v17[0] = 0;
  v17[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v17, (int)(uintptr_t)(gameswf::ASBoolean::toString));
  sub_776320((gameswf::String::Self *)v97, (gameswf::Self *)"toString");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v11,
    (const gameswf::StringI::Self *)v97,
    (const gameswf::ASValue::Self *)v17);
  sub_59CE50((int)(uintptr_t)(v97));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
  v18[0] = 0;
  v18[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v18, (int)(uintptr_t)(gameswf::ASBoolean::valueOf));
  sub_776320((gameswf::String::Self *)v98, (gameswf::Self *)"valueOf");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v11,
    (const gameswf::StringI::Self *)v98,
    (const gameswf::ASValue::Self *)v18);
  sub_59CE50((int)(uintptr_t)(v98));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
  v1 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(4);
  v19[0] = 0;
  v19[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v19, (int)(uintptr_t)(gameswf::ASString::toString));
  sub_776320((gameswf::String::Self *)v99, (gameswf::Self *)"toString");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v99,
    (const gameswf::ASValue::Self *)v19);
  sub_59CE50((int)(uintptr_t)(v99));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  v20[0] = 0;
  v20[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v20, (int)(uintptr_t)(gameswf::ASString::fromCharCode));
  sub_776320((gameswf::String::Self *)v100, (gameswf::Self *)"fromCharCode");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v100,
    (const gameswf::ASValue::Self *)v20);
  sub_59CE50((int)(uintptr_t)(v100));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
  v21[0] = 0;
  v21[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v21, (int)(uintptr_t)(gameswf::ASString::charCodeAt));
  sub_776320((gameswf::String::Self *)v101, (gameswf::Self *)"charCodeAt");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v101,
    (const gameswf::ASValue::Self *)v21);
  sub_59CE50((int)(uintptr_t)(v101));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
  v22[0] = 0;
  v22[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v22, (int)(uintptr_t)(gameswf::ASString::concat));
  sub_776320((gameswf::String::Self *)v102, (gameswf::Self *)"concat");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v102,
    (const gameswf::ASValue::Self *)v22);
  sub_59CE50((int)(uintptr_t)(v102));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
  v23[0] = 0;
  v23[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v23, (int)(uintptr_t)(gameswf::ASString::indexOf));
  sub_776320((gameswf::String::Self *)v103, (gameswf::Self *)"indexOf");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v103,
    (const gameswf::ASValue::Self *)v23);
  sub_59CE50((int)(uintptr_t)(v103));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  v24[0] = 0;
  v24[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v24, (int)(uintptr_t)(gameswf::ASString::lastIndexOf));
  sub_776320((gameswf::String::Self *)v104, (gameswf::Self *)"lastIndexOf");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v104,
    (const gameswf::ASValue::Self *)v24);
  sub_59CE50((int)(uintptr_t)(v104));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  v25[0] = 0;
  v25[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v25, (int)(uintptr_t)(gameswf::ASString::slice));
  sub_776320((gameswf::String::Self *)v105, (gameswf::Self *)"slice");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v105,
    (const gameswf::ASValue::Self *)v25);
  sub_59CE50((int)(uintptr_t)(v105));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  v26[0] = 0;
  v26[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v26, (int)(uintptr_t)(gameswf::ASString::split));
  sub_776320((gameswf::String::Self *)v106, (gameswf::Self *)"split");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v106,
    (const gameswf::ASValue::Self *)v26);
  sub_59CE50((int)(uintptr_t)(v106));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
  v27[0] = 0;
  v27[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v27, (int)(uintptr_t)(gameswf::ASString::substring));
  sub_776320((gameswf::String::Self *)v107, (gameswf::Self *)"substring");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v107,
    (const gameswf::ASValue::Self *)v27);
  sub_59CE50((int)(uintptr_t)(v107));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
  v28[0] = 0;
  v28[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v28, (int)(uintptr_t)(gameswf::ASString::substr));
  sub_776320((gameswf::String::Self *)v108, (gameswf::Self *)"substr");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v108,
    (const gameswf::ASValue::Self *)v28);
  sub_59CE50((int)(uintptr_t)(v108));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
  v29[0] = 0;
  v29[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v29, (int)(uintptr_t)(gameswf::ASString::toLowerCase));
  sub_776320((gameswf::String::Self *)v109, (gameswf::Self *)"toLowerCase");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v109,
    (const gameswf::ASValue::Self *)v29);
  sub_59CE50((int)(uintptr_t)(v109));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v29);
  v30[0] = 0;
  v30[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v30, (int)(uintptr_t)(gameswf::ASString::toUpperCase));
  sub_776320((gameswf::String::Self *)v110, (gameswf::Self *)"toUpperCase");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v110,
    (const gameswf::ASValue::Self *)v30);
  sub_59CE50((int)(uintptr_t)(v110));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v30);
  v31[0] = 0;
  v31[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v31, (int)(uintptr_t)(gameswf::ASString::charAt));
  sub_776320((gameswf::String::Self *)v111, (gameswf::Self *)"charAt");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v111,
    (const gameswf::ASValue::Self *)v31);
  sub_59CE50((int)(uintptr_t)(v111));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
  v32[0] = 0;
  v32[1] = 0;
  v33[0] = 0;
  v33[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v33, (int)(uintptr_t)(gameswf::ASString::length));
  v34[0] = 6;
  v34[1] = 0;
  v35 = 0;
  v2 = (gameswf::ASProperty::Self *)opNew(0x14u);
  gameswf::ASProperty::Construct(v2, (const gameswf::ASValue::Self *)v33, (const gameswf::ASValue::Self *)v32);
  v36 = v2;
  gameswf::RefCounted::addRef(v2);
  sub_776320((gameswf::String::Self *)v112, (gameswf::Self *)"length");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v1,
    (const gameswf::StringI::Self *)v112,
    (const gameswf::ASValue::Self *)v34);
  sub_59CE50((int)(uintptr_t)(v112));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
  v8 = (gameswf::ASValue::Self *)gameswf::new_standard_method_map(6);
  v37[0] = 0;
  v37[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v37, (int)(uintptr_t)(gameswf::ASScriptFunctionCall));
  sub_776320((gameswf::String::Self *)v113, (gameswf::Self *)"call");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v8,
    (const gameswf::StringI::Self *)v113,
    (const gameswf::ASValue::Self *)v37);
  sub_59CE50((int)(uintptr_t)(v113));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v37);
  v9 = (gameswf::ASValue::Self *)gameswf::new_standard_method_map(5);
  v38[0] = 0;
  v38[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v38, (int)(uintptr_t)(gameswf::ASCppFunctionCall));
  sub_776320((gameswf::String::Self *)v114, (gameswf::Self *)"call");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v9,
    (const gameswf::StringI::Self *)v114,
    (const gameswf::ASValue::Self *)v38);
  sub_59CE50((int)(uintptr_t)(v114));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v38);
  v3 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(7);
  v39[0] = 0;
  v39[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v39, (int)(uintptr_t)(gameswf::as3FunctionCall));
  sub_776320((gameswf::String::Self *)v115, (gameswf::Self *)"call");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v3,
    (const gameswf::StringI::Self *)v115,
    (const gameswf::ASValue::Self *)v39);
  sub_59CE50((int)(uintptr_t)(v115));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v39);
  v4 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(1);
  v40[0] = 0;
  v40[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v40, (int)(uintptr_t)(gameswf::ASSprite::play));
  sub_776320((gameswf::String::Self *)v116, (gameswf::Self *)"play");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v116,
    (const gameswf::ASValue::Self *)v40);
  sub_59CE50((int)(uintptr_t)(v116));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
  v41[0] = 0;
  v41[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v41, (int)(uintptr_t)(gameswf::ASSprite::stop));
  sub_776320((gameswf::String::Self *)v117, (gameswf::Self *)"stop");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v117,
    (const gameswf::ASValue::Self *)v41);
  sub_59CE50((int)(uintptr_t)(v117));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
  v42[0] = 0;
  v42[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v42, (int)(uintptr_t)(gameswf::ASSprite::gotoAndStop));
  sub_776320((gameswf::String::Self *)v118, (gameswf::Self *)"gotoAndStop");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v118,
    (const gameswf::ASValue::Self *)v42);
  sub_59CE50((int)(uintptr_t)(v118));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
  v43[0] = 0;
  v43[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v43, (int)(uintptr_t)(gameswf::ASSprite::gotoAndPlay));
  sub_776320((gameswf::String::Self *)v119, (gameswf::Self *)"gotoAndPlay");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v119,
    (const gameswf::ASValue::Self *)v43);
  sub_59CE50((int)(uintptr_t)(v119));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
  v44[0] = 0;
  v44[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v44, (int)(uintptr_t)(gameswf::ASSprite::nextFrame));
  sub_776320((gameswf::String::Self *)v120, (gameswf::Self *)"nextFrame");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v120,
    (const gameswf::ASValue::Self *)v44);
  sub_59CE50((int)(uintptr_t)(v120));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
  v45[0] = 0;
  v45[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v45, (int)(uintptr_t)(gameswf::ASSprite::prevFrame));
  sub_776320((gameswf::String::Self *)v121, (gameswf::Self *)"prevFrame");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v121,
    (const gameswf::ASValue::Self *)v45);
  sub_59CE50((int)(uintptr_t)(v121));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v45);
  v46[0] = 0;
  v46[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v46, (int)(uintptr_t)(gameswf::ASSprite::getBytesLoaded));
  sub_776320((gameswf::String::Self *)v122, (gameswf::Self *)"getBytesLoaded");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v122,
    (const gameswf::ASValue::Self *)v46);
  sub_59CE50((int)(uintptr_t)(v122));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v46);
  v47[0] = 0;
  v47[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v47, (int)(uintptr_t)(gameswf::ASSprite::getBytesTotal));
  sub_776320((gameswf::String::Self *)v123, (gameswf::Self *)"getBytesTotal");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v123,
    (const gameswf::ASValue::Self *)v47);
  sub_59CE50((int)(uintptr_t)(v123));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v47);
  v48[0] = 0;
  v48[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v48, (int)(uintptr_t)(gameswf::ASSprite::swapDepths));
  sub_776320((gameswf::String::Self *)v124, (gameswf::Self *)"swapDepths");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v124,
    (const gameswf::ASValue::Self *)v48);
  sub_59CE50((int)(uintptr_t)(v124));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v48);
  v49[0] = 0;
  v49[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v49, (int)(uintptr_t)(gameswf::ASSprite::duplicateMovieClip));
  sub_776320((gameswf::String::Self *)v125, (gameswf::Self *)"duplicateMovieClip");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v125,
    (const gameswf::ASValue::Self *)v49);
  sub_59CE50((int)(uintptr_t)(v125));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v49);
  v50[0] = 0;
  v50[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v50, (int)(uintptr_t)(gameswf::ASSprite::getDepth));
  sub_776320((gameswf::String::Self *)v126, (gameswf::Self *)"getDepth");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v126,
    (const gameswf::ASValue::Self *)v50);
  sub_59CE50((int)(uintptr_t)(v126));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v50);
  v51[0] = 0;
  v51[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v51, (int)(uintptr_t)(gameswf::ASSprite::createEmptyMovieClip));
  sub_776320((gameswf::String::Self *)v127, (gameswf::Self *)"createEmptyMovieClip");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v127,
    (const gameswf::ASValue::Self *)v51);
  sub_59CE50((int)(uintptr_t)(v127));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v51);
  v52[0] = 0;
  v52[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v52, (int)(uintptr_t)(gameswf::ASSprite::removeMovieClip));
  sub_776320((gameswf::String::Self *)v128, (gameswf::Self *)"removeMovieClip");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v128,
    (const gameswf::ASValue::Self *)v52);
  sub_59CE50((int)(uintptr_t)(v128));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v52);
  v53[0] = 0;
  v53[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v53, (int)(uintptr_t)(gameswf::ASSprite::hitTest));
  sub_776320((gameswf::String::Self *)v129, (gameswf::Self *)"hitTest");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v129,
    (const gameswf::ASValue::Self *)v53);
  sub_59CE50((int)(uintptr_t)(v129));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v53);
  v54[0] = 0;
  v54[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v54, (int)(uintptr_t)(gameswf::ASSprite::getBounds));
  sub_776320((gameswf::String::Self *)v130, (gameswf::Self *)"getBounds");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v130,
    (const gameswf::ASValue::Self *)v54);
  sub_59CE50((int)(uintptr_t)(v130));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v54);
  v55[0] = 0;
  v55[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v55, (int)(uintptr_t)(gameswf::ASSprite::localToGlobal));
  sub_776320((gameswf::String::Self *)v131, (gameswf::Self *)"localToGlobal");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v131,
    (const gameswf::ASValue::Self *)v55);
  sub_59CE50((int)(uintptr_t)(v131));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v55);
  v56[0] = 0;
  v56[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v56, (int)(uintptr_t)(gameswf::ASSprite::globalToLocal));
  sub_776320((gameswf::String::Self *)v132, (gameswf::Self *)"globalToLocal");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v132,
    (const gameswf::ASValue::Self *)v56);
  sub_59CE50((int)(uintptr_t)(v132));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v56);
  v57[0] = 0;
  v57[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v57, (int)(uintptr_t)(gameswf::ASSprite::startDrag));
  sub_776320((gameswf::String::Self *)v133, (gameswf::Self *)"startDrag");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v133,
    (const gameswf::ASValue::Self *)v57);
  sub_59CE50((int)(uintptr_t)(v133));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v57);
  v58[0] = 0;
  v58[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v58, (int)(uintptr_t)(gameswf::ASSprite::stopDrag));
  sub_776320((gameswf::String::Self *)v134, (gameswf::Self *)"stopDrag");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v134,
    (const gameswf::ASValue::Self *)v58);
  sub_59CE50((int)(uintptr_t)(v134));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v58);
  v59[0] = 0;
  v59[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v59, (int)(uintptr_t)(gameswf::ASSprite::loadMovie));
  sub_776320((gameswf::String::Self *)v135, (gameswf::Self *)"loadMovie");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v135,
    (const gameswf::ASValue::Self *)v59);
  sub_59CE50((int)(uintptr_t)(v135));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v59);
  v60[0] = 0;
  v60[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v60, (int)(uintptr_t)(gameswf::ASSprite::unloadMovie));
  sub_776320((gameswf::String::Self *)v136, (gameswf::Self *)"unloadMovie");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v136,
    (const gameswf::ASValue::Self *)v60);
  sub_59CE50((int)(uintptr_t)(v136));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v60);
  v61[0] = 0;
  v61[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v61, (int)(uintptr_t)(gameswf::ASSprite::getNextHighestDepth));
  sub_776320((gameswf::String::Self *)v137, (gameswf::Self *)"getNextHighestDepth");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v137,
    (const gameswf::ASValue::Self *)v61);
  sub_59CE50((int)(uintptr_t)(v137));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v61);
  v62[0] = 0;
  v62[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v62, (int)(uintptr_t)(gameswf::ASSprite::getInstanceAtDepth));
  sub_776320((gameswf::String::Self *)v138, (gameswf::Self *)"getInstanceAtDepth");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v138,
    (const gameswf::ASValue::Self *)v62);
  sub_59CE50((int)(uintptr_t)(v138));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v62);
  v63[0] = 0;
  v63[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v63, (int)(uintptr_t)(gameswf::ASSprite::createTextField));
  sub_776320((gameswf::String::Self *)v139, (gameswf::Self *)"createTextField");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v139,
    (const gameswf::ASValue::Self *)v63);
  sub_59CE50((int)(uintptr_t)(v139));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v63);
  v64[0] = 0;
  v64[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v64, (int)(uintptr_t)(gameswf::ASSprite::attachMovie));
  sub_776320((gameswf::String::Self *)v140, (gameswf::Self *)"attachMovie");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v140,
    (const gameswf::ASValue::Self *)v64);
  sub_59CE50((int)(uintptr_t)(v140));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v64);
  v65[0] = 0;
  v65[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v65, (int)(uintptr_t)(gameswf::ASSprite::beginFill));
  sub_776320((gameswf::String::Self *)v141, (gameswf::Self *)"beginFill");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v141,
    (const gameswf::ASValue::Self *)v65);
  sub_59CE50((int)(uintptr_t)(v141));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v65);
  v66[0] = 0;
  v66[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v66, (int)(uintptr_t)(gameswf::ASSprite::endFill));
  sub_776320((gameswf::String::Self *)v142, (gameswf::Self *)"endFill");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v142,
    (const gameswf::ASValue::Self *)v66);
  sub_59CE50((int)(uintptr_t)(v142));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v66);
  v67[0] = 0;
  v67[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v67, (int)(uintptr_t)(gameswf::ASSprite::lineTo));
  sub_776320((gameswf::String::Self *)v143, (gameswf::Self *)"lineTo");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v143,
    (const gameswf::ASValue::Self *)v67);
  sub_59CE50((int)(uintptr_t)(v143));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v67);
  v68[0] = 0;
  v68[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v68, (int)(uintptr_t)(gameswf::ASSprite::moveTo));
  sub_776320((gameswf::String::Self *)v144, (gameswf::Self *)"moveTo");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v144,
    (const gameswf::ASValue::Self *)v68);
  sub_59CE50((int)(uintptr_t)(v144));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v68);
  v69[0] = 0;
  v69[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v69, (int)(uintptr_t)(gameswf::ASSprite::curveTo));
  sub_776320((gameswf::String::Self *)v145, (gameswf::Self *)"curveTo");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v145,
    (const gameswf::ASValue::Self *)v69);
  sub_59CE50((int)(uintptr_t)(v145));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v69);
  v70[0] = 0;
  v70[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v70, (int)(uintptr_t)(gameswf::ASSprite::clear));
  sub_776320((gameswf::String::Self *)v146, (gameswf::Self *)"clear");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v146,
    (const gameswf::ASValue::Self *)v70);
  sub_59CE50((int)(uintptr_t)(v146));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v70);
  v71[0] = 0;
  v71[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v71, (int)(uintptr_t)(gameswf::ASSprite::lineStyle));
  sub_776320((gameswf::String::Self *)v147, (gameswf::Self *)"lineStyle");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v147,
    (const gameswf::ASValue::Self *)v71);
  sub_59CE50((int)(uintptr_t)(v147));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v71);
  v72[0] = 0;
  v72[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v72, (int)(uintptr_t)(gameswf::ASSprite::setFPS));
  sub_776320((gameswf::String::Self *)v148, (gameswf::Self *)"setFPS");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v4,
    (const gameswf::StringI::Self *)v148,
    (const gameswf::ASValue::Self *)v72);
  sub_59CE50((int)(uintptr_t)(v148));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v72);
  v5 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(8);
  v73[0] = 0;
  v73[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v73, (int)(uintptr_t)(gameswf::ASTextField::setTextFormat));
  sub_776320((gameswf::String::Self *)v149, (gameswf::Self *)"setTextFormat");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v5,
    (const gameswf::StringI::Self *)v149,
    (const gameswf::ASValue::Self *)v73);
  sub_59CE50((int)(uintptr_t)(v149));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v73);
  v74[0] = 0;
  v74[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v74, (int)(uintptr_t)(gameswf::ASTextField::getTextFormat));
  sub_776320((gameswf::String::Self *)v150, (gameswf::Self *)"getTextFormat");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v5,
    (const gameswf::StringI::Self *)v150,
    (const gameswf::ASValue::Self *)v74);
  sub_59CE50((int)(uintptr_t)(v150));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v74);
  v75[0] = 0;
  v75[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v75, (int)(uintptr_t)(gameswf::ASTextField::appendText));
  sub_776320((gameswf::String::Self *)v151, (gameswf::Self *)"appendText");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v5,
    (const gameswf::StringI::Self *)v151,
    (const gameswf::ASValue::Self *)v75);
  sub_59CE50((int)(uintptr_t)(v151));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v75);
  v76[0] = 0;
  v76[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v76, (int)(uintptr_t)(gameswf::ASTextField::getCharBoundaries));
  sub_776320((gameswf::String::Self *)v152, (gameswf::Self *)"getCharBoundaries");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v5,
    (const gameswf::StringI::Self *)v152,
    (const gameswf::ASValue::Self *)v76);
  sub_59CE50((int)(uintptr_t)(v152));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v76);
  v77[0] = 0;
  v77[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v77, (int)(uintptr_t)(gameswf::ASTextField::getLineText));
  sub_776320((gameswf::String::Self *)v153, (gameswf::Self *)"getLineText");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v5,
    (const gameswf::StringI::Self *)v153,
    (const gameswf::ASValue::Self *)v77);
  sub_59CE50((int)(uintptr_t)(v153));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v77);
  v6 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(9);
  v78[0] = 0;
  v78[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v78, (int)(uintptr_t)((int (*)(int))gameswf::ASArray::toString));
  sub_776320((gameswf::String::Self *)v154, (gameswf::Self *)"toString");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v154,
    (const gameswf::ASValue::Self *)v78);
  sub_59CE50((int)(uintptr_t)(v154));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v78);
  v79[0] = 0;
  v79[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v79, (int)(uintptr_t)((int (*)(int))gameswf::ASArray::push));
  sub_776320((gameswf::String::Self *)v155, (gameswf::Self *)"push");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v155,
    (const gameswf::ASValue::Self *)v79);
  sub_59CE50((int)(uintptr_t)(v155));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v79);
  v80[0] = 0;
  v80[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v80, (int)(uintptr_t)((int (*)(gameswf::ASValue::Self **))gameswf::ASArray::pop));
  sub_776320((gameswf::String::Self *)v156, (gameswf::Self *)&off_1B29C43);
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v156,
    (const gameswf::ASValue::Self *)v80);
  sub_59CE50((int)(uintptr_t)(v156));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v80);
  v81[0] = 0;
  v81[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v81, (int)(uintptr_t)(gameswf::ASArray::concat));
  sub_776320((gameswf::String::Self *)v157, (gameswf::Self *)"concat");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v157,
    (const gameswf::ASValue::Self *)v81);
  sub_59CE50((int)(uintptr_t)(v157));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v81);
  v82[0] = 0;
  v82[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v82, (int)(uintptr_t)(gameswf::ASArray::join));
  sub_776320((gameswf::String::Self *)v158, (gameswf::Self *)"join");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v158,
    (const gameswf::ASValue::Self *)v82);
  sub_59CE50((int)(uintptr_t)(v158));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v82);
  v83[0] = 0;
  v83[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v83, (int)(uintptr_t)(gameswf::ASArray::reverse));
  sub_776320((gameswf::String::Self *)v159, (gameswf::Self *)"reverse");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v159,
    (const gameswf::ASValue::Self *)v83);
  sub_59CE50((int)(uintptr_t)(v159));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v83);
  v84[0] = 0;
  v84[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v84, (int)(uintptr_t)(gameswf::ASArray::sort));
  sub_776320((gameswf::String::Self *)v160, (gameswf::Self *)"sort");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v160,
    (const gameswf::ASValue::Self *)v84);
  sub_59CE50((int)(uintptr_t)(v160));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v84);
  v85[0] = 0;
  v85[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v85, (int)(uintptr_t)(gameswf::ASArray::sortOn));
  sub_776320((gameswf::String::Self *)v161, (gameswf::Self *)"sortOn");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v161,
    (const gameswf::ASValue::Self *)v85);
  sub_59CE50((int)(uintptr_t)(v161));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v85);
  v86[0] = 0;
  v86[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v86, (int)(uintptr_t)(gameswf::ASArray::shift));
  sub_776320((gameswf::String::Self *)v162, (gameswf::Self *)"shift");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v162,
    (const gameswf::ASValue::Self *)v86);
  sub_59CE50((int)(uintptr_t)(v162));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v86);
  v87[0] = 0;
  v87[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v87, (int)(uintptr_t)(gameswf::ASArray::unshift));
  sub_776320((gameswf::String::Self *)v163, (gameswf::Self *)"unshift");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v163,
    (const gameswf::ASValue::Self *)v87);
  sub_59CE50((int)(uintptr_t)(v163));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v87);
  v88[0] = 0;
  v88[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v88, (int)(uintptr_t)(gameswf::ASArray::slice));
  sub_776320((gameswf::String::Self *)v164, (gameswf::Self *)"slice");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v164,
    (const gameswf::ASValue::Self *)v88);
  sub_59CE50((int)(uintptr_t)(v164));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v88);
  v89[0] = 0;
  v89[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v89, (int)(uintptr_t)(gameswf::ASArray::splice));
  sub_776320((gameswf::String::Self *)v165, (gameswf::Self *)"splice");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v165,
    (const gameswf::ASValue::Self *)v89);
  sub_59CE50((int)(uintptr_t)(v165));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v89);
  v90[0] = 0;
  v90[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v90, (int)(uintptr_t)(gameswf::ASArray::indexOf));
  sub_776320((gameswf::String::Self *)v166, (gameswf::Self *)"indexOf");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v166,
    (const gameswf::ASValue::Self *)v90);
  sub_59CE50((int)(uintptr_t)(v166));
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v90);
  v91[0] = 0;
  v91[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v91, (int)(uintptr_t)(gameswf::ASArray::lastIndexOf));
  sub_776320((gameswf::String::Self *)v167, (gameswf::Self *)"lastIndexOf");
  gameswf::hash_gameswf_StringI_gameswf_636a21::add(
    v6,
    (const gameswf::StringI::Self *)v167,
    (const gameswf::ASValue::Self *)v91);
  sub_59CE50((int)(uintptr_t)(v167));
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v91);
}

// ----------------------------------------------------------------------------
// Function: gameswf::registerNativeFunction  (binary VA: 0x10bacb0)
// Original: gameswf::registerNativeFunction
// ----------------------------------------------------------------------------
int gameswf::registerNativeFunction(gameswf::Self *a1, int a2)
{
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int i;
  char *v8;
  int v9;
  uint8_t *v11;
  int v12;
  int v13;
  int v14;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v15;
  gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v16;
  int v17;
  int v18;
  gameswf::String::Self *v19;
  int v20;
  alignas(4) uint8_t v21[12];
  struct alignas(4) Str22 {
    char v22;
    uint8_t v23[15];
    unsigned int v24;
  };
  Str22 s_v22;

  v15 = (gameswf::hash<gameswf::StringI::Self, gameswf::ASValue::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)gameswf::new_standard_method_map(0);
  v21[0] = 0;
  v21[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v21, a2);
  sub_776320((gameswf::String::Self *)&s_v22.v22, a1);
  v2 = v15;
  v3 = *(uint32_t *)v15;
  if ( *(uint32_t *)v15 == 0 )
    goto LABEL_28;
  if ( (uint8_t *)(s_v22.v24 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( s_v22.v22 == -1 )
    {
      v11 = *(uint8_t **)&s_v22.v23[11];
      v12 = *(uint32_t *)&s_v22.v23[3] - 1;
    }
    else
    {
      v11 = s_v22.v23;
      v12 = s_v22.v22 - 1;
    }
    v4 = 5381;
    v13 = 5381;
    if ( v12 > 0 )
    {
      do
      {
        --v12;
        v20 = 33 * v13;
        v14 = (uint8_t)v11[v12] + 32;
        if ( (uint8_t)(v11[v12] - 65) > 0x19u )
          v14 = (uint8_t)v11[v12];
        v13 = v20 ^ v14;
      }
      while ( v12 != 0 );
      v2 = v15;
      v13 = v13 << 9 >> 9;
      v4 = v13;
    }
    s_v22.v24 = v13 & 0x7FFFFF | s_v22.v24 & 0xFF800000;
    v3 = *(uint32_t *)v2;
  }
  else
  {
    v4 = (int)(s_v22.v24 << 9) >> 9;
  }
  v18 = *(uint32_t *)(v3 + 4);
  v5 = v4 & v18;
  v6 = v3 + 40 * (v4 & v18) + 8;
  if ( *(uint32_t *)v6 == -2 || v5 != (*(uint32_t *)(v3 + 40 * (v4 & v18) + 12) & v18) )
    goto LABEL_28;
  for ( i = *(uint32_t *)(v3 + 40 * (v4 & v18) + 12); ; i = *(uint32_t *)(v6 + 4) )
  {
    if ( i == v4 )
    {
      if ( &s_v22.v22 == (char *)(v6 + 8) )
        break;
      v8 = (char *)(s_v22.v23);
      if ( s_v22.v22 == -1 )
        v8 = *(char **)&s_v22.v23[11];
      v19 = *(uint8_t *)(v6 + 8) == 0xFF ? *(gameswf::String::Self **)(v6 + 20) : (gameswf::String::Self *)(v6 + 9);
      v16 = v2;
      v17 = v4;
      v9 = gameswf::String::stricmp(v19, v8);
      v2 = v16;
      v4 = v17;
      if ( v9 == 0 )
        break;
    }
    v5 = *(uint32_t *)v6;
    if ( *(uint32_t *)v6 == -1 )
      goto LABEL_28;
    v6 = *(uint32_t *)v2 + 40 * v5 + 8;
  }
  if ( v5 >= 0 )
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)(*(uint32_t *)v2 + 40 * v5 + 8 + 28), (const gameswf::ASValue::Self *)v21);
  else
LABEL_28:
    gameswf::hash_gameswf_StringI_gameswf_636a21::add(
      v2,
      (const gameswf::StringI::Self *)&s_v22.v22,
      (const gameswf::ASValue::Self *)v21);
  sub_59CE50((int)(uintptr_t)(&s_v22.v22));
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
}

// ----------------------------------------------------------------------------
// Function: gameswf::getStaticString  (binary VA: 0x10bb530)
// Original: gameswf::getStaticString
// ----------------------------------------------------------------------------
gameswf::String::Self * gameswf::getStaticString(gameswf::Self *self)
{
  int index;
  gameswf::String::Self *v2;
  char v4;
  int v5;
  int v6;
  int v7;
  const char *src;
  int v9;
  int v10;
  int v11;
  gameswf::String::Self *v12;
  gameswf::Self *v13;
  char *v14;
  alignas(8) gameswf::String::Self *v15;
  int v16[4];

  v14 = (char *)self;
  index = gameswf::hash_gameswf_StringPointer_ga_128477::find_index(
            &dword_20E5300,
            &v14);
  if ( index >= 0 )
    return *(gameswf::String::Self **)(dword_20E5300 + 16 * index + 20);
  v4 = *(uint8_t *)self;
  if ( *(uint8_t *)self == 0xFF )
  {
    if ( (int32_t)(*((uint32_t *)self + 1) - 1) > 13 )
      goto LABEL_6;
LABEL_19:
    v12 = (gameswf::String::Self *)gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)&dword_20E5304, 20);
    v2 = v12;
    if ( *(uint8_t *)self == 0xFF )
      v13 = *((gameswf::Self **)self + 3);
    else
      v13 = (gameswf::Self *)((char *)self + 1);
    if ( v12 != nullptr )
    {
      sub_776320(v12, v13);
      *((uint8_t *)v2 + 18) |= 0x80u;
    }
    goto LABEL_15;
  }
  if ( *(char *)self - 1 <= 13 )
    goto LABEL_19;
LABEL_6:
  if ( v4 == -1 )
    v5 = *((uint32_t *)self + 1) - 1;
  else
    v5 = v4 - 1;
  v6 = gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)&dword_20E5304, v5 + 21);
  v2 = (gameswf::String::Self *)v6;
  if ( v6 != 0 )
  {
    *(uint8_t *)v6 = 1;
    *(uint8_t *)(v6 + 1) = 0;
    v7 = *(uint32_t *)(v6 + 16) | 0x7FFFFF;
    *((uint32_t *)v2 + 4) = v7;
    *((uint8_t *)v2 + 19) = HIBYTE(v7) | 1;
    *((uint8_t *)v2 + 18) = BYTE2(v7) | 0x80;
  }
  src = (char *)self + 1;
  if ( *(uint8_t *)self == 0xFF )
    src = *((const char **)self + 3);
  strcpy((char *)v2 + 20, src);
  if ( *(uint8_t *)self == 0xFF )
    v9 = *((uint32_t *)self + 1) - 1;
  else
    v9 = *(char *)self - 1;
  v10 = v9 + 1;
  gameswf::String::resize(v2, 0);
  *(uint8_t *)v2 = -1;
  *((uint32_t *)v2 + 3) = (uint32_t)(uintptr_t)((char *)v2 + 20);
  *((uint32_t *)v2 + 1) = v10;
  *((uint32_t *)v2 + 2) = v10;
  *((uint8_t *)v2 + 19) &= ~1u;
LABEL_15:
  v15 = v2;
  v11 = gameswf::hash_gameswf_StringPointer_ga_128477::find_index(
          &dword_20E5300,
          (char **)&v15);
  if ( v11 < 0 )
  {
    v16[0] = 0;
    gameswf::hash_gameswf_StringPointer_ga_128477::add(
      (int **)&dword_20E5300,
      (char **)&v15,
      v16);
    v11 = gameswf::hash_gameswf_StringPointer_ga_128477::find_index(
            &dword_20E5300,
            (char **)&v15);
  }
  *(uint32_t *)(dword_20E5300 + 16 * v11 + 20) = (uint32_t)(uintptr_t)(v2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::isQuadEdgeIntersectingBound  (binary VA: 0x10c0650)
// Original: gameswf::isQuadEdgeIntersectingBound
// ----------------------------------------------------------------------------
bool gameswf::isQuadEdgeIntersectingBound(gameswf::Self *self, const gameswf::Point::Self *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm5_4
  float v8; // xmm6_4
  float v9; // xmm1_4
  float v10; // xmm6_4
  double v11; // xmm6_8
  bool v12;
  __m128 v13;
  __m128 v14;
  uint64_t v15; // xmm2_8
  __m128 v16;
  uint64_t v17; // xmm6_8^8
  float v18; // xmm2_4
  float v19; // xmm4_4
  float v20; // xmm2_4
  float v21; // xmm3_4
  int v22;
  int v23;
  float v24; // xmm2_4
  float v25; // xmm4_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  int v28;
  int v29;
  float v30; // xmm2_4
  float v31; // xmm4_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  int v34;
  int v35;
  bool result;
  float v37; // xmm2_4
  int v38;
  float v39; // xmm1_4
  float v40; // xmm0_4
  float v41; // xmm2_4
  int v42;
  double v43;
  float v44;
  float v45;
  float v46;
  __m128 v47;
  __m128 v48;

  v2 = *(float *)self;
  v3 = *(float *)a2;
  v4 = *((float *)self + 1);
  if ( *(float *)a2 <= *(float *)self
    && v2 <= *((float *)a2 + 1)
    && v4 >= *((float *)a2 + 2)
    && v4 <= *((float *)a2 + 3) )
  {
    return true;
  }
  v5 = *((float *)self + 2);
  v6 = *((float *)self + 3);
  if ( v3 <= v5 && v5 <= *((float *)a2 + 1) && v6 >= *((float *)a2 + 2) && v6 <= *((float *)a2 + 3) )
    return true;
  v46 = *((float *)self + 5);
  v7 = *((float *)self + 4);
  if ( v3 <= v7 && v7 <= *((float *)a2 + 1) && v46 >= *((float *)a2 + 2) && v46 <= *((float *)a2 + 3) )
    return true;
  v44 = *((float *)self + 7);
  v8 = *((float *)self + 6);
  v45 = v8;
  if ( v3 <= v8 && v8 <= *((float *)a2 + 1) && v44 >= *((float *)a2 + 2) && v44 <= *((float *)a2 + 3) )
    return true;
  v43 = atan2((float)(v6 - v46), (float)(v5 - v7));
  v9 = atan2((float)(v4 - v44), (float)(v2 - v8));
  v10 = v43;
  v11 = fabs(v10 - v9);
  if ( v11 < 0.7853981633974483 || (v12 = true, v11 > 2.356194490192345) )
  {
    v12 = false;
    if ( v11 >= 3.9269908169872414 )
      v12 = v11 <= 5.497787143782138;
  }
g4_m128_lane<uint64_t>(v13, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v2)), g4_m128_from<__m128>(LODWORD(v4))), 0);
g4_m128_lane<uint64_t>(v14, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v5)), g4_m128_from<__m128>(LODWORD(v6))), 0);
  v15 =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v45)), g4_m128_from<__m128>(LODWORD(v44))), 0);
g4_m128_lane<uint64_t>(v16, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v7)), g4_m128_from<__m128>(LODWORD(v46))), 0);
  v17 = v15;
  if ( v12 )
  {
g4_m128_lane<uint64_t>(v14, 1) = v15;
g4_m128_lane<uint64_t>(v16, 1) =g4_m128_lane<uint64_t>(v13, 0);
    v47 = v14;
    v48 = v16;
  }
  else
  {
g4_m128_lane<uint64_t>(v13, 1) = v15;
g4_m128_lane<uint64_t>(v14, 1) =g4_m128_lane<uint64_t>(v16, 0);
    v47 = v13;
    v48 = v14;
  }
  if ( fabs(g4_m128_lane<float>(v14, 1) -g4_m128_lane<float>(v13, 1)) < 0.0001f )
  {
    if (g4_m128_lane<float>(v13, 1) >= *((float *)a2 + 2) )
    {
      result = true;
      if (g4_m128_lane<float>(v13, 1) <= *((float *)a2 + 3) )
        return result;
    }
  }
  else if ( fabs(g4_m128_lane<float>(v14, 0) -g4_m128_lane<float>(v13, 0)) < 0.0001f )
  {
    if (g4_m128_lane<float>(v13, 0) >= *(float *)a2 )
    {
      result = true;
      if (g4_m128_lane<float>(v13, 0) <= *((float *)a2 + 1) )
        return result;
    }
  }
  else
  {
    v18 = (float)(g4_m128_lane<float>(v14, 1) -g4_m128_lane<float>(v13, 1)) / (float)(g4_m128_lane<float>(v14, 0) -g4_m128_lane<float>(v13, 0));
    v19 = (float)(g4_m128_lane<float>(v13, 1) - (float)(g4_m128_lane<float>(v13, 0) * v18)) + (float)(*(float *)a2 * v18);
    v20 = (float)(g4_m128_lane<float>(v13, 1) - (float)(g4_m128_lane<float>(v13, 0) * v18)) + (float)(v18 * *((float *)a2 + 1));
    v21 = *((float *)a2 + 2);
    if ( v19 >= v21 )
      v22 = v19 > *((float *)a2 + 3);
    else
      v22 = 2;
    if ( v20 >= v21 )
      v23 = v20 > *((float *)a2 + 3);
    else
      v23 = 2;
    if ( v22 != v23 || v22 == 0 )
      return true;
  }
  if ( fabs(*((float *)&v17 + 1) -g4_m128_lane<float>(v16, 1)) < 0.0001f )
  {
    if (g4_m128_lane<float>(v16, 1) >= *((float *)a2 + 2) )
    {
      result = true;
      if (g4_m128_lane<float>(v16, 1) <= *((float *)a2 + 3) )
        return result;
    }
  }
  else if ( fabs(*(float *)&v17 -g4_m128_lane<float>(v16, 0)) < 0.0001f )
  {
    if (g4_m128_lane<float>(v16, 0) >= *(float *)a2 )
    {
      result = true;
      if (g4_m128_lane<float>(v16, 0) <= *((float *)a2 + 1) )
        return result;
    }
  }
  else
  {
    v24 = (float)(*((float *)&v17 + 1) -g4_m128_lane<float>(v16, 1)) / (float)(*(float *)&v17 -g4_m128_lane<float>(v16, 0));
    v25 = (float)(g4_m128_lane<float>(v16, 1) - (float)(g4_m128_lane<float>(v16, 0) * v24)) + (float)(*(float *)a2 * v24);
    v26 = (float)(g4_m128_lane<float>(v16, 1) - (float)(g4_m128_lane<float>(v16, 0) * v24)) + (float)(v24 * *((float *)a2 + 1));
    v27 = *((float *)a2 + 2);
    if ( v25 >= v27 )
      v28 = v25 > *((float *)a2 + 3);
    else
      v28 = 2;
    if ( v26 >= v27 )
      v29 = v26 > *((float *)a2 + 3);
    else
      v29 = 2;
    if ( v28 != v29 || v28 == 0 )
      return true;
  }
  if ( fabs(g4_m128_lane<float>(v47, 3) -g4_m128_lane<float>(v47, 1)) < 0.0001f )
  {
    if (g4_m128_lane<float>(v47, 1) >= *((float *)a2 + 2) )
    {
      result = true;
      if (g4_m128_lane<float>(v47, 1) <= *((float *)a2 + 3) )
        return result;
    }
  }
  else
  {
    if ( fabs(g4_m128_lane<float>(v47, 2) -g4_m128_lane<float>(v47, 0)) >= 0.0001f )
    {
      v30 = (float)(g4_m128_lane<float>(v47, 3) -g4_m128_lane<float>(v47, 1)) / (float)(g4_m128_lane<float>(v47, 2) -g4_m128_lane<float>(v47, 0));
      v31 = (float)(g4_m128_lane<float>(v47, 1) - (float)(g4_m128_lane<float>(v47, 0) * v30)) + (float)(*(float *)a2 * v30);
      v32 = (float)(g4_m128_lane<float>(v47, 1) - (float)(g4_m128_lane<float>(v47, 0) * v30)) + (float)(v30 * *((float *)a2 + 1));
      v33 = *((float *)a2 + 2);
      if ( v31 >= v33 )
        v34 = v31 > *((float *)a2 + 3);
      else
        v34 = 2;
      if ( v32 >= v33 )
        v35 = v32 > *((float *)a2 + 3);
      else
        v35 = 2;
      if ( v34 == v35 && v34 != 0 )
        goto LABEL_38;
      return true;
    }
    if (g4_m128_lane<float>(v47, 0) >= *(float *)a2 )
    {
      result = true;
      if (g4_m128_lane<float>(v47, 0) <= *((float *)a2 + 1) )
        return result;
    }
  }
LABEL_38:
  if ( fabs(g4_m128_lane<float>(v48, 3) -g4_m128_lane<float>(v48, 1)) < 0.0001f )
  {
    if (g4_m128_lane<float>(v48, 1) < *((float *)a2 + 2) )
      return false;
    result = true;
    if (g4_m128_lane<float>(v48, 1) > *((float *)a2 + 3) )
      return false;
    return result;
  }
  if ( fabs(g4_m128_lane<float>(v48, 2) -g4_m128_lane<float>(v48, 0)) >= 0.0001f )
  {
    v37 = (float)(g4_m128_lane<float>(v48, 3) -g4_m128_lane<float>(v48, 1)) / (float)(g4_m128_lane<float>(v48, 2) -g4_m128_lane<float>(v48, 0));
    v38 = 2;
    v39 = *((float *)a2 + 2);
    v40 = (float)(g4_m128_lane<float>(v48, 1) - (float)(g4_m128_lane<float>(v48, 0) * v37)) + (float)(*(float *)a2 * v37);
    v41 = (float)(g4_m128_lane<float>(v48, 1) - (float)(g4_m128_lane<float>(v48, 0) * v37)) + (float)(v37 * *((float *)a2 + 1));
    if ( v40 >= v39 )
      v38 = v40 > *((float *)a2 + 3);
    v42 = 2;
    if ( v41 >= v39 )
      v42 = v41 > *((float *)a2 + 3);
    return v38 != v42 || v38 == 0;
  }
  if (g4_m128_lane<float>(v48, 0) < *(float *)a2 )
    return false;
  result = true;
  if (g4_m128_lane<float>(v48, 0) > *((float *)a2 + 1) )
    return false;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getBatchColor  (binary VA: 0x10c3210)
// Original: gameswf::getBatchColor
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::getBatchColor(__m128d a1, float a2, gameswf::Self *self, int a4)
{
  float v4; // xmm0_4
  float v5; // xmm1_4
  __m128d v6;
  __m128d v7;
  float v8; // xmm1_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm4_4
  float v13;

  v4 = 1.0 - (float)((float)(a4 % 10) * 0.071428575f);
  v5 = (float)(127 * a4 % 360) * 0.016666668f;
  g4_m128_lane_ref<double>(a1, 0) = v5;
  v6 = _mm_and_pd(a1, g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL));
  if ( g4_m128_lane_ref<double>(v6, 0) < 4503599627370496.0 )
  {
    g4_m128_lane_ref<double>(v6, 0) = g4_m128_lane_ref<double>(v6, 0) + 4503599627370496.0 - 4503599627370496.0;
    v7 = _mm_or_pd(v6, _mm_andn_pd(g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL), a1));
    g4_m128_lane_ref<double>(a1, 0) = g4_m128_lane_ref<double>(v7, 0)
                    - COERCE_DOUBLE(g4_m128_lane<uint64_t>(_mm_cmpgt_sd(v7, a1), 0) & 0x3FF0000000000000LL);
  }
  v8 = v5 - (float)(int)g4_m128_lane_ref<double>(a1, 0);
  v9 = 1.0 - v8;
  v10 = v8 * v4;
  v11 = v9 * v4;
  switch ( (int)g4_m128_lane_ref<double>(a1, 0) % 6 )
  {
    case 0:
      a2 = v10;
      v13 = 0.0;
      break;
    case 1:
      a2 = 1.0 - (float)((float)(a4 % 10) * 0.071428575f);
      v13 = 0.0;
      v4 = v11;
      break;
    case 2:
      v13 = v10;
      a2 = 1.0 - (float)((float)(a4 % 10) * 0.071428575f);
      goto LABEL_4;
    case 3:
      v13 = 1.0 - (float)((float)(a4 % 10) * 0.071428575f);
      a2 = v11;
      v4 = 0.0;
      break;
    case 4:
      v13 = 1.0 - (float)((float)(a4 % 10) * 0.071428575f);
      v4 = v10;
      a2 = 0.0;
      break;
    case 5:
      v13 = v11;
      a2 = 0.0;
      break;
    default:
LABEL_4:
      v4 = 0.0;
      break;
  }
  *((uint8_t *)self + 3) = -1;
  *(uint8_t *)self = (int)(float)(v4 * 255.0);
  *((uint8_t *)self + 1) = (int)(float)(a2 * 255.0);
  *((uint8_t *)self + 2) = (int)(float)(255.0 * v13);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::normalize  (binary VA: 0x10c4f10)
// Original: gameswf::normalize
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::normalize(gameswf::Self *self)
{
  gameswf::Self *result;
  float v2; // xmm4_4
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm0_4

  result = self;
  v2 = *(float *)self;
  v3 = *((float *)self + 1);
  v4 = *((float *)self + 2);
  v5 = sqrt((float)((float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4)));
  if ( v5 != 0.0 )
  {
    *(float *)self = v2 * (float)(1.0 / v5);
    *((float *)self + 1) = v3 * (float)(1.0 / v5);
    *((float *)self + 2) = (float)(1.0 / v5) * v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::cross  (binary VA: 0x10c4f90)
// Original: gameswf::cross
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::cross(gameswf::Self *self, float *a2, float *a3)
{
  *a3 = (float)(a2[2] * *((float *)self + 1)) - (float)(a2[1] * *((float *)self + 2));
  a3[1] = (float)(*a2 * *((float *)self + 2)) - (float)(a2[2] * *(float *)self);
  a3[2] = (float)(a2[1] * *(float *)self) - (float)(*a2 * *((float *)self + 1));
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::swapBuffers  (binary VA: 0x10c5050)
// Original: gameswf::swapBuffers
// ----------------------------------------------------------------------------
void gameswf::swapBuffers()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createRenderHandler  (binary VA: 0x10c79c0)
// Original: gameswf::createRenderHandler
// ----------------------------------------------------------------------------
int gameswf::createRenderHandler(int a1)
{
  int v1;

  v1 = opNew(0xB20u);
  gameswf::render_handler_glitch::Construct(v1, a1);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getGlobalMutex  (binary VA: 0x10d1e90)
// Original: gameswf::getGlobalMutex
// ----------------------------------------------------------------------------
void * gameswf::getGlobalMutex()
{
  return &unk_20E5564;
}

// ----------------------------------------------------------------------------
// Function: gameswf::collect_signed_char_8e8080  (binary VA: 0x10d9820)
// Original: gameswf::collect<signed char>
// ----------------------------------------------------------------------------
void gameswf::collect_signed_char_8e8080(gameswf::Self *self, const unsigned int *a2, unsigned int a3, const glitch::video::SVertexStream::Self *a4)
{
  gameswf::Self *v4;
  int v5;
  float *v6;
  char *v7;
  float v8; // xmm1_4
  char *v9;
  float v10; // xmm0_4
  int v11;
  char *v12;
  float v13; // xmm0_4
  float *v14;
  uint16_t v15;
  unsigned int v16;
  char *v17;
  char *v18;
  float v19; // xmm1_4
  char *v20;
  float v21; // xmm0_4
  int v22;
  unsigned int v23;
  char *v24;
  float v25; // xmm0_4
  int v26;
  const unsigned int *v27;
  char *v28;
  char *v29;
  char *v30;

  v4 = self;
  v5 = glitch::video::IBuffer::mapInternal(*(glitch::video::IBuffer::Self **)a3, 0, 0, *(uint32_t *)(*(uint32_t *)a3 + 20), 0);
  v26 = 0;
  if ( v5 != 0 )
    v26 = *(uint32_t *)(a3 + 4) + v5;
  if ( self != nullptr )
  {
    if ( a2 != nullptr )
    {
      v6 = (float *)a4;
      v27 = nullptr;
      v28 = (char *)a4 + 8;
      v29 = (char *)a4 + 16;
      do
      {
        v27 = (const unsigned int *)((char *)v27 + 1);
        v7 = (char *)(v26 + *(uint32_t *)v4 * *(uint16_t *)(a3 + 14));
        v8 = (float)*v7;
        v6[1] = (float)v7[1];
        *v6 = v8;
        v9 = (char *)(v26 + *((uint32_t *)v4 + 1) * *(uint16_t *)(a3 + 14));
        v10 = (float)v9[1];
        v11 = (char *)v6 - (char *)a4;
        v6 += 6;
        *(float *)&v28[v11] = (float)*v9;
        *(float *)&v28[v11 + 4] = v10;
        v12 = (char *)(v26 + *((uint32_t *)v4 + 2) * *(uint16_t *)(a3 + 14));
        v4 = (gameswf::Self *)((char *)v4 + 12);
        v13 = (float)v12[1];
        *(float *)&v29[v11] = (float)*v12;
        *(float *)&v29[v11 + 4] = v13;
      }
      while ( v27 != a2 );
    }
  }
  else if ( a2 != nullptr )
  {
    v14 = (float *)a4;
    v15 = *(uint16_t *)(a3 + 14);
    v16 = 0;
    v17 = (char *)a4 + 8;
    v30 = (char *)a4 + 16;
    while ( 1 )
    {
      v18 = (char *)(v26 + v16 * v15);
      v19 = (float)*v18;
      v14[1] = (float)v18[1];
      *v14 = v19;
      v20 = (char *)(v26 + *(uint16_t *)(a3 + 14) * (v16 + 1));
      v21 = (float)v20[1];
      v22 = (char *)v14 - (char *)a4;
      *(float *)&v17[v22] = (float)*v20;
      v23 = v16 + 2;
      *(float *)&v17[v22 + 4] = v21;
      v14 += 6;
      v16 += 3;
      v24 = (char *)(v26 + *(uint16_t *)(a3 + 14) * v23);
      v25 = (float)v24[1];
      *(float *)&v30[v22] = (float)*v24;
      *(float *)&v30[v22 + 4] = v25;
      if ( (unsigned int)(uintptr_t)(a2) <= v16 )
        break;
      v15 = *(uint16_t *)(a3 + 14);
      v17 = (char *)a4 + 8;
    }
  }
  if ( v26 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::collect_unsigned_char_95eae6  (binary VA: 0x10d9a30)
// Original: gameswf::collect<unsigned char>
// ----------------------------------------------------------------------------
void gameswf::collect_unsigned_char_95eae6(gameswf::Self *self, const unsigned int *a2, unsigned int a3, const glitch::video::SVertexStream::Self *a4)
{
  gameswf::Self *v4;
  int v5;
  float *v6;
  uint8_t *v7;
  float v8; // xmm3_4
  uint8_t *v9;
  int v10;
  float v11; // xmm3_4
  float v12; // xmm3_4
  float *v13;
  uint16_t v14;
  unsigned int v15;
  uint8_t *v16;
  float v17; // xmm3_4
  uint8_t *v18;
  int v19;
  float v20; // xmm3_4
  unsigned int v21;
  float v22; // xmm3_4
  uint8_t *v23;
  int v24;
  const unsigned int *v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  uint8_t *v30;

  v4 = self;
  v5 = glitch::video::IBuffer::mapInternal(*(glitch::video::IBuffer::Self **)a3, 0, 0, *(uint32_t *)(*(uint32_t *)a3 + 20), 0);
  v24 = 0;
  if ( v5 != 0 )
    v24 = *(uint32_t *)(a3 + 4) + v5;
  if ( self != nullptr )
  {
    if ( a2 != nullptr )
    {
      v6 = (float *)a4;
      v25 = nullptr;
      v26 = (char *)a4 + 8;
      v28 = (char *)a4 + 16;
      do
      {
        v25 = (const unsigned int *)((char *)v25 + 1);
        v7 = (uint8_t *)(v24 + *(uint32_t *)v4 * *(uint16_t *)(a3 + 14));
        v8 = (float)*v7;
        v6[1] = (float)((float)0 * 65536.0) + (float)v7[1];
        *v6 = (float)((float)0 * 65536.0) + v8;
        v9 = (uint8_t *)(v24 + *((uint32_t *)v4 + 1) * *(uint16_t *)(a3 + 14));
        v10 = (char *)v6 - (char *)a4;
        v6 += 6;
        v11 = (float)*v9;
        *(float *)&v26[v10 + 4] = (float)((float)0 * 65536.0) + (float)v9[1];
        *(float *)&v26[v10] = (float)((float)0 * 65536.0) + v11;
        v23 = (uint8_t *)(v24 + *((uint32_t *)v4 + 2) * *(uint16_t *)(a3 + 14));
        v4 = (gameswf::Self *)((char *)v4 + 12);
        v12 = (float)*v23;
        *(float *)&v28[v10 + 4] = (float)((float)0 * 65536.0) + (float)v23[1];
        *(float *)&v28[v10] = (float)((float)0 * 65536.0) + v12;
      }
      while ( v25 != a2 );
    }
  }
  else if ( a2 != nullptr )
  {
    v13 = (float *)a4;
    v14 = *(uint16_t *)(a3 + 14);
    v15 = 0;
    v27 = (char *)a4 + 8;
    v29 = (char *)a4 + 16;
    while ( 1 )
    {
      v16 = (uint8_t *)(v24 + v15 * v14);
      v17 = (float)*v16;
      v13[1] = (float)((float)0 * 65536.0) + (float)v16[1];
      *v13 = (float)((float)0 * 65536.0) + v17;
      v18 = (uint8_t *)(v24 + *(uint16_t *)(a3 + 14) * (v15 + 1));
      v19 = (char *)v13 - (char *)a4;
      v13 += 6;
      v20 = (float)*v18;
      *(float *)&v27[v19 + 4] = (float)((float)0 * 65536.0) + (float)v18[1];
      *(float *)&v27[v19] = (float)((float)0 * 65536.0) + v20;
      v21 = v15 + 2;
      v15 += 3;
      v30 = (uint8_t *)(v24 + *(uint16_t *)(a3 + 14) * v21);
      v22 = (float)*v30;
      *(float *)&v29[v19 + 4] = (float)((float)0 * 65536.0) + (float)v30[1];
      *(float *)&v29[v19] = (float)((float)0 * 65536.0) + v22;
      if ( (unsigned int)(uintptr_t)(a2) <= v15 )
        break;
      v14 = *(uint16_t *)(a3 + 14);
    }
  }
  if ( v24 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::collect_short_id_68abf2  (binary VA: 0x10d9d30)
// Original: gameswf::collect<short>
// ----------------------------------------------------------------------------
void gameswf::collect_short_id_68abf2(gameswf::Self *self, const unsigned int *a2, unsigned int a3, const glitch::video::SVertexStream::Self *a4)
{
  gameswf::Self *v4;
  int v5;
  float *v6;
  int16_t *v7;
  float v8; // xmm1_4
  int16_t *v9;
  float v10; // xmm0_4
  int v11;
  int16_t *v12;
  float v13; // xmm0_4
  float *v14;
  uint16_t v15;
  unsigned int v16;
  char *v17;
  int16_t *v18;
  float v19; // xmm1_4
  int16_t *v20;
  float v21; // xmm0_4
  int v22;
  unsigned int v23;
  int16_t *v24;
  float v25; // xmm0_4
  int v26;
  const unsigned int *v27;
  char *v28;
  char *v29;
  char *v30;

  v4 = self;
  v5 = glitch::video::IBuffer::mapInternal(*(glitch::video::IBuffer::Self **)a3, 0, 0, *(uint32_t *)(*(uint32_t *)a3 + 20), 0);
  v26 = 0;
  if ( v5 != 0 )
    v26 = *(uint32_t *)(a3 + 4) + v5;
  if ( self != nullptr )
  {
    if ( a2 != nullptr )
    {
      v6 = (float *)a4;
      v27 = nullptr;
      v28 = (char *)a4 + 8;
      v29 = (char *)a4 + 16;
      do
      {
        v27 = (const unsigned int *)((char *)v27 + 1);
        v7 = (int16_t *)(v26 + *(uint32_t *)v4 * *(uint16_t *)(a3 + 14));
        v8 = (float)*v7;
        v6[1] = (float)v7[1];
        *v6 = v8;
        v9 = (int16_t *)(v26 + *((uint32_t *)v4 + 1) * *(uint16_t *)(a3 + 14));
        v10 = (float)v9[1];
        v11 = (char *)v6 - (char *)a4;
        v6 += 6;
        *(float *)&v28[v11] = (float)*v9;
        *(float *)&v28[v11 + 4] = v10;
        v12 = (int16_t *)(v26 + *((uint32_t *)v4 + 2) * *(uint16_t *)(a3 + 14));
        v4 = (gameswf::Self *)((char *)v4 + 12);
        v13 = (float)v12[1];
        *(float *)&v29[v11] = (float)*v12;
        *(float *)&v29[v11 + 4] = v13;
      }
      while ( v27 != a2 );
    }
  }
  else if ( a2 != nullptr )
  {
    v14 = (float *)a4;
    v15 = *(uint16_t *)(a3 + 14);
    v16 = 0;
    v17 = (char *)a4 + 8;
    v30 = (char *)a4 + 16;
    while ( 1 )
    {
      v18 = (int16_t *)(v26 + v16 * v15);
      v19 = (float)*v18;
      v14[1] = (float)v18[1];
      *v14 = v19;
      v20 = (int16_t *)(v26 + *(uint16_t *)(a3 + 14) * (v16 + 1));
      v21 = (float)v20[1];
      v22 = (char *)v14 - (char *)a4;
      *(float *)&v17[v22] = (float)*v20;
      v23 = v16 + 2;
      *(float *)&v17[v22 + 4] = v21;
      v14 += 6;
      v16 += 3;
      v24 = (int16_t *)(v26 + *(uint16_t *)(a3 + 14) * v23);
      v25 = (float)v24[1];
      *(float *)&v30[v22] = (float)*v24;
      *(float *)&v30[v22 + 4] = v25;
      if ( (unsigned int)(uintptr_t)(a2) <= v16 )
        break;
      v15 = *(uint16_t *)(a3 + 14);
      v17 = (char *)a4 + 8;
    }
  }
  if ( v26 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::collect_unsigned_short_d0e121  (binary VA: 0x10d9f40)
// Original: gameswf::collect<unsigned short>
// ----------------------------------------------------------------------------
void gameswf::collect_unsigned_short_d0e121(gameswf::Self *self, const unsigned int *a2, unsigned int a3, const glitch::video::SVertexStream::Self *a4)
{
  gameswf::Self *v4;
  int v5;
  float *v6;
  uint16_t *v7;
  float v8; // xmm3_4
  uint16_t *v9;
  int v10;
  float v11; // xmm3_4
  float v12; // xmm3_4
  float *v13;
  uint16_t v14;
  unsigned int v15;
  uint16_t *v16;
  float v17; // xmm3_4
  uint16_t *v18;
  int v19;
  float v20; // xmm3_4
  unsigned int v21;
  float v22; // xmm3_4
  uint16_t *v23;
  int v24;
  const unsigned int *v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  uint16_t *v30;

  v4 = self;
  v5 = glitch::video::IBuffer::mapInternal(*(glitch::video::IBuffer::Self **)a3, 0, 0, *(uint32_t *)(*(uint32_t *)a3 + 20), 0);
  v24 = 0;
  if ( v5 != 0 )
    v24 = *(uint32_t *)(a3 + 4) + v5;
  if ( self != nullptr )
  {
    if ( a2 != nullptr )
    {
      v6 = (float *)a4;
      v25 = nullptr;
      v26 = (char *)a4 + 8;
      v28 = (char *)a4 + 16;
      do
      {
        v25 = (const unsigned int *)((char *)v25 + 1);
        v7 = (uint16_t *)(v24 + *(uint32_t *)v4 * *(uint16_t *)(a3 + 14));
        v8 = (float)*v7;
        v6[1] = (float)((float)0 * 65536.0) + (float)v7[1];
        *v6 = (float)((float)0 * 65536.0) + v8;
        v9 = (uint16_t *)(v24 + *((uint32_t *)v4 + 1) * *(uint16_t *)(a3 + 14));
        v10 = (char *)v6 - (char *)a4;
        v6 += 6;
        v11 = (float)*v9;
        *(float *)&v26[v10 + 4] = (float)((float)0 * 65536.0) + (float)v9[1];
        *(float *)&v26[v10] = (float)((float)0 * 65536.0) + v11;
        v23 = (uint16_t *)(v24 + *((uint32_t *)v4 + 2) * *(uint16_t *)(a3 + 14));
        v4 = (gameswf::Self *)((char *)v4 + 12);
        v12 = (float)*v23;
        *(float *)&v28[v10 + 4] = (float)((float)0 * 65536.0) + (float)v23[1];
        *(float *)&v28[v10] = (float)((float)0 * 65536.0) + v12;
      }
      while ( v25 != a2 );
    }
  }
  else if ( a2 != nullptr )
  {
    v13 = (float *)a4;
    v14 = *(uint16_t *)(a3 + 14);
    v15 = 0;
    v27 = (char *)a4 + 8;
    v29 = (char *)a4 + 16;
    while ( 1 )
    {
      v16 = (uint16_t *)(v24 + v15 * v14);
      v17 = (float)*v16;
      v13[1] = (float)((float)0 * 65536.0) + (float)v16[1];
      *v13 = (float)((float)0 * 65536.0) + v17;
      v18 = (uint16_t *)(v24 + *(uint16_t *)(a3 + 14) * (v15 + 1));
      v19 = (char *)v13 - (char *)a4;
      v13 += 6;
      v20 = (float)*v18;
      *(float *)&v27[v19 + 4] = (float)((float)0 * 65536.0) + (float)v18[1];
      *(float *)&v27[v19] = (float)((float)0 * 65536.0) + v20;
      v21 = v15 + 2;
      v15 += 3;
      v30 = (uint16_t *)(v24 + *(uint16_t *)(a3 + 14) * v21);
      v22 = (float)*v30;
      *(float *)&v29[v19 + 4] = (float)((float)0 * 65536.0) + (float)v30[1];
      *(float *)&v29[v19] = (float)((float)0 * 65536.0) + v22;
      if ( (unsigned int)(uintptr_t)(a2) <= v15 )
        break;
      v14 = *(uint16_t *)(a3 + 14);
    }
  }
  if ( v24 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::collect_int_id_811f7a  (binary VA: 0x10da240)
// Original: gameswf::collect<int>
// ----------------------------------------------------------------------------
void gameswf::collect_int_id_811f7a(gameswf::Self *self, const unsigned int *a2, unsigned int a3, const glitch::video::SVertexStream::Self *a4)
{
  int v4;
  gameswf::Self *v5;
  int v6;
  float *v7;
  int *v8;
  float v9; // xmm1_4
  int v10;
  int *v11;
  float v12; // xmm0_4
  int v13;
  int *v14;
  float v15; // xmm0_4
  float *v16;
  uint16_t v17;
  unsigned int v18;
  int *v19;
  float v20; // xmm1_4
  int *v21;
  float v22; // xmm0_4
  int v23;
  unsigned int v24;
  int *v25;
  float v26; // xmm0_4
  const unsigned int *v27;
  char *v28;
  char *v29;
  char *v30;
  char *v31;

  v4 = 0;
  v5 = self;
  v6 = glitch::video::IBuffer::mapInternal(*(glitch::video::IBuffer::Self **)a3, 0, 0, *(uint32_t *)(*(uint32_t *)a3 + 20), 0);
  if ( v6 != 0 )
    v4 = v6 + *(uint32_t *)(a3 + 4);
  if ( self != nullptr )
  {
    if ( a2 != nullptr )
    {
      v7 = (float *)a4;
      v27 = nullptr;
      v28 = (char *)a4 + 8;
      v30 = (char *)a4 + 16;
      do
      {
        v27 = (const unsigned int *)((char *)v27 + 1);
        v8 = (int *)(v4 + *(uint32_t *)v5 * *(uint16_t *)(a3 + 14));
        v9 = (float)*v8;
        v7[1] = (float)v8[1];
        *v7 = v9;
        v10 = (char *)v7 - (char *)a4;
        v7 += 6;
        v11 = (int *)(v4 + *((uint32_t *)v5 + 1) * *(uint16_t *)(a3 + 14));
        v12 = (float)v11[1];
        *(float *)&v28[v10] = (float)*v11;
        *(float *)&v28[v10 + 4] = v12;
        v13 = *((uint32_t *)v5 + 2) * *(uint16_t *)(a3 + 14);
        v5 = (gameswf::Self *)((char *)v5 + 12);
        v14 = (int *)(v4 + v13);
        v15 = (float)v14[1];
        *(float *)&v30[v10] = (float)*v14;
        *(float *)&v30[v10 + 4] = v15;
      }
      while ( v27 != a2 );
    }
  }
  else if ( a2 != nullptr )
  {
    v16 = (float *)a4;
    v17 = *(uint16_t *)(a3 + 14);
    v18 = 0;
    v29 = (char *)a4 + 8;
    v31 = (char *)a4 + 16;
    while ( 1 )
    {
      v19 = (int *)(v4 + v18 * v17);
      v20 = (float)*v19;
      v16[1] = (float)v19[1];
      *v16 = v20;
      v21 = (int *)(v4 + *(uint16_t *)(a3 + 14) * (v18 + 1));
      v22 = (float)v21[1];
      v23 = (char *)v16 - (char *)a4;
      *(float *)&v29[v23] = (float)*v21;
      v16 += 6;
      *(float *)&v29[v23 + 4] = v22;
      v24 = v18 + 2;
      v18 += 3;
      v25 = (int *)(v4 + *(uint16_t *)(a3 + 14) * v24);
      v26 = (float)v25[1];
      *(float *)&v31[v23] = (float)*v25;
      *(float *)&v31[v23 + 4] = v26;
      if ( (unsigned int)(uintptr_t)(a2) <= v18 )
        break;
      v17 = *(uint16_t *)(a3 + 14);
    }
  }
  if ( v4 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::collect_unsigned_int_3a8354  (binary VA: 0x10da410)
// Original: gameswf::collect<unsigned int>
// ----------------------------------------------------------------------------
void gameswf::collect_unsigned_int_3a8354(gameswf::Self *self, const unsigned int *a2, unsigned int a3, const glitch::video::SVertexStream::Self *a4)
{
  gameswf::Self *v4;
  int v5;
  float *v6;
  unsigned int *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int *v10;
  unsigned int v11;
  unsigned int v12;
  float v13; // xmm1_4
  int v14;
  float v15; // xmm3_4
  float v16; // xmm2_4
  float *v17;
  uint16_t v18;
  unsigned int v19;
  unsigned int *v20;
  unsigned int v21;
  unsigned int v22;
  unsigned int *v23;
  unsigned int v24;
  unsigned int v25;
  float v26; // xmm1_4
  int v27;
  unsigned int v28;
  float v29; // xmm3_4
  float v30; // xmm2_4
  uint32_t *v31;
  int v32;
  const unsigned int *v33;
  uint32_t *v34;
  char *v35;
  char *v36;
  char *v37;
  char *v38;

  v4 = self;
  v5 = glitch::video::IBuffer::mapInternal(*(glitch::video::IBuffer::Self **)a3, 0, 0, *(uint32_t *)(*(uint32_t *)a3 + 20), 0);
  v32 = 0;
  if ( v5 != 0 )
    v32 = *(uint32_t *)(a3 + 4) + v5;
  if ( self != nullptr )
  {
    if ( a2 != nullptr )
    {
      v6 = (float *)a4;
      v33 = nullptr;
      v37 = (char *)a4 + 8;
      v35 = (char *)a4 + 16;
      do
      {
        v33 = (const unsigned int *)((char *)v33 + 1);
        v7 = (unsigned int *)(v32 + *(uint32_t *)v4 * *(uint16_t *)(a3 + 14));
        v8 = v7[1];
        v9 = *v7;
        v6[1] = (float)((float)HIWORD(v8) * 65536.0) + (float)(uint16_t)v8;
        *v6 = (float)((float)HIWORD(v9) * 65536.0) + (float)(uint16_t)v9;
        v10 = (unsigned int *)(v32 + *((uint32_t *)v4 + 1) * *(uint16_t *)(a3 + 14));
        v11 = v10[1];
        v12 = *v10;
        v13 = (float)((float)HIWORD(v11) * 65536.0) + (float)(uint16_t)v11;
        v14 = (char *)v6 - (char *)a4;
        *(float *)&v37[v14 + 4] = v13;
        v6 += 6;
        *(float *)&v37[v14] = (float)((float)HIWORD(v12) * 65536.0) + (float)(uint16_t)v12;
        v31 = (uint32_t *)(v32 + *((uint32_t *)v4 + 2) * *(uint16_t *)(a3 + 14));
        v4 = (gameswf::Self *)((char *)v4 + 12);
        v15 = (float)(uint16_t)*v31;
        v16 = (float)HIWORD(*v31) * 65536.0;
        *(float *)&v35[v14 + 4] = (float)((float)HIWORD(v31[1]) * 65536.0) + (float)(uint16_t)v31[1];
        *(float *)&v35[v14] = v16 + v15;
      }
      while ( v33 != a2 );
    }
  }
  else if ( a2 != nullptr )
  {
    v17 = (float *)a4;
    v18 = *(uint16_t *)(a3 + 14);
    v19 = 0;
    v38 = (char *)a4 + 8;
    v36 = (char *)a4 + 16;
    while ( 1 )
    {
      v20 = (unsigned int *)(v32 + v19 * v18);
      v21 = v20[1];
      v22 = *v20;
      v17[1] = (float)((float)HIWORD(v21) * 65536.0) + (float)(uint16_t)v21;
      *v17 = (float)((float)HIWORD(v22) * 65536.0) + (float)(uint16_t)v22;
      v23 = (unsigned int *)(v32 + *(uint16_t *)(a3 + 14) * (v19 + 1));
      v24 = v23[1];
      v25 = *v23;
      v26 = (float)((float)HIWORD(v24) * 65536.0) + (float)(uint16_t)v24;
      v27 = (char *)v17 - (char *)a4;
      *(float *)&v38[v27 + 4] = v26;
      v17 += 6;
      *(float *)&v38[v27] = (float)((float)HIWORD(v25) * 65536.0) + (float)(uint16_t)v25;
      v28 = v19 + 2;
      v19 += 3;
      v34 = (uint32_t *)(v32 + *(uint16_t *)(a3 + 14) * v28);
      v29 = (float)(uint16_t)*v34;
      v30 = (float)HIWORD(*v34) * 65536.0;
      *(float *)&v36[v27 + 4] = (float)((float)HIWORD(v34[1]) * 65536.0) + (float)(uint16_t)v34[1];
      *(float *)&v36[v27] = v30 + v29;
      if ( (unsigned int)(uintptr_t)(a2) <= v19 )
        break;
      v18 = *(uint16_t *)(a3 + 14);
    }
  }
  if ( v32 != 0 )
    glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::setCurveMaxPixelError  (binary VA: 0x10da900)
// Original: gameswf::setCurveMaxPixelError
// ----------------------------------------------------------------------------
void gameswf::setCurveMaxPixelError(gameswf::Self *self)
{
  dword_20C4390 = fmaxf(fminf(*(float *)&self, 1000000.0), 0.000001f);
}

// ----------------------------------------------------------------------------
// Function: gameswf::getCurveMaxPixelError  (binary VA: 0x10da930)
// Original: gameswf::getCurveMaxPixelError
// ----------------------------------------------------------------------------
long double gameswf::getCurveMaxPixelError()
{
  return *(float *)&dword_20C4390;
}

// ----------------------------------------------------------------------------
// Function: gameswf::get_sample_rate  (binary VA: 0x10e05e0)
// Original: gameswf::get_sample_rate
// ----------------------------------------------------------------------------
int gameswf::get_sample_rate(gameswf::Self *self)
{
  return dword_1CC45C0[(uint32_t)(uintptr_t)(self)];
}

// ----------------------------------------------------------------------------
// Function: gameswf::set_sound_handler  (binary VA: 0x10e0600)
// Original: gameswf::set_sound_handler
// ----------------------------------------------------------------------------
int gameswf::set_sound_handler(int a1)
{
  dword_20E5580 = a1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getSoundHandler  (binary VA: 0x10e0620)
// Original: gameswf::getSoundHandler
// ----------------------------------------------------------------------------
int gameswf::getSoundHandler()
{
  int v0;

  v0 = 0;
  if ( dword_20E5580 != 0 && G4_VCALL<uint8_t>(dword_20E5580, 52) != 0 )
    return dword_20E5580;
  return v0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_sound_loader  (binary VA: 0x10e0670)
// Original: gameswf::define_sound_loader
// ----------------------------------------------------------------------------
int gameswf::define_sound_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  int UInt;
  int v4;
  int result;
  int v6;
  int v7;
  int v8;
  int v9;
  int (*v10)(int, gameswf::Self *, int, int, int, int, bool);
  int sample_rate;
  int v12;
  gameswf::RefCounted::Self *v13;
  gameswf::Self *v14;
  gameswf::RefCounted::Self *v15;
  gameswf::Self *WeakProxy;
  gameswf::Self *v17;
  bool v18;
  int SInt;
  int v20;
  int v21;
  int16_t *v22;
  int16_t v23;
  char v24;
  int v25;
  int16_t v26;
  char v27;
  int v28;
  int16_t *v29;
  int16_t v30;
  char v31;
  int v32;
  int v33;
  int16_t *v34;
  int16_t v35;
  char v36;
  int v37;
  int v38;
  int16_t *v39;
  int16_t v40;
  char v41;
  int v42;
  int v43;
  int16_t *v44;
  int16_t v45;
  char v46;
  int v47;
  int v48;
  int16_t *v49;
  int16_t v50;
  char v51;
  int v52;
  int16_t v53;
  char v54;
  int v55;
  int16_t *v56;
  int16_t v57;
  char v58;
  int v59;
  int16_t v60;
  char v61;
  int v62;
  int16_t *v63;
  int16_t v64;
  char v65;
  int v66;
  int16_t v67;
  char v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int16_t *v78;
  int16_t *v79;
  int16_t *v80;
  int16_t *v81;
  int16_t *v82;
  int16_t *v83;
  int16_t *v84;
  int16_t *v85;
  int v86;
  int v87;
  int v88;
  int v89;
  gameswf::Self *v90;
  int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  size_t TagEndPosition;
  int v101;
  gameswf::Self *v102;
  int v103;
  bool v104;
  uint16_t U16;
  gameswf::Self *v106;

  U16 = gameswf::Stream::readU16(self);
  UInt = gameswf::Stream::readUInt(self, 4);
  v106 = (gameswf::Self *)gameswf::Stream::readUInt(self, 2);
  v72 = gameswf::Stream::readUInt(self, 1);
  v4 = gameswf::Stream::readUInt(self, 1);
  result = gameswf::Stream::readU32(self);
  v103 = result;
  if ( dword_20E5580 != 0 )
  {
    v6 = UInt;
    v104 = v4 != 0;
    if ( UInt != 1 )
    {
      TagEndPosition = gameswf::Stream::getTagEndPosition(self);
      v101 = TagEndPosition - gameswf::Stream::getPosition(self);
      v7 = opNewArray(v101);
      v102 = (gameswf::Self *)v7;
      if ( v101 > 0 )
      {
        v8 = 0;
        v9 = v7;
        do
          *(uint8_t *)(v9 + v8++) = gameswf::Stream::readU8(self);
        while ( v8 != v101 );
        v6 = UInt;
      }
      if ( UInt == 3 )
      {
        v6 = 7;
        if ( v72 == 0 )
          v6 = 3;
      }
LABEL_8:
      v10 = **(int (***)(int, gameswf::Self *, int, int, int, int, bool))dword_20E5580;
      sample_rate = gameswf::get_sample_rate(v106);
      v12 = v10(dword_20E5580, v102, v101, v103, v6, sample_rate, v104);
      v13 = (gameswf::RefCounted::Self *)a3[6];
      if ( v13 != nullptr )
      {
        v14 = (gameswf::Self *)a3[5];
        if ( *((uint8_t *)v14 + 2) != 0 )
        {
          v15 = (gameswf::RefCounted::Self *)opNew(0x20u);
          gameswf::RefCounted::ConstructLegacy(v15);
          *((uint32_t *)v15 + 6) = (uint32_t)(uintptr_t)(v13);
          *(uint32_t *)v15 = ((uint32_t)(uintptr_t)&off_208E728);
          *((uint32_t *)v15 + 3) = 0;
          *((uint32_t *)v15 + 4) = 0;
          *((uint32_t *)v15 + 5) = 0;
          WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v13);
          v17 = *((gameswf::Self **)v15 + 5);
          if ( WeakProxy != v17 )
          {
            if ( v17 != nullptr )
            {
              v18 = (*(uint16_t *)v17)-- == 1;
              if ( v18 )
                gameswf::free_internal(v17);
            }
            *((uint32_t *)v15 + 5) = (uint32_t)(uintptr_t)(WeakProxy);
            if ( WeakProxy != nullptr )
              ++*(uint16_t *)WeakProxy;
          }
          goto LABEL_16;
        }
        v18 = (*(uint16_t *)v14)-- == 1;
        if ( v18 )
          gameswf::free_internal(v14);
        a3[5] = 0;
        a3[6] = 0;
      }
      v15 = (gameswf::RefCounted::Self *)opNew(0x20u);
      gameswf::RefCounted::ConstructLegacy(v15);
      *(uint32_t *)v15 = ((uint32_t)(uintptr_t)&off_208E728);
      *((uint32_t *)v15 + 3) = 0;
      *((uint32_t *)v15 + 4) = 0;
      *((uint32_t *)v15 + 5) = 0;
      *((uint32_t *)v15 + 6) = 0;
LABEL_16:
      *((uint32_t *)v15 + 7) = v12;
      *(uint32_t *)v15 = ((uint32_t)(uintptr_t)&off_208F3A8);
      result = G4_VCALL<int>(a3, 164, U16, v15);
      if ( v102 != nullptr )
        return gameswf::free_internal(v102);
      return result;
    }
    v6 = 7;
    v101 = result * (v4 == 0 ? 2 : 4);
    v102 = (gameswf::Self *)opNewArray(v101);
    v99 = gameswf::Stream::readUInt(self, 2) + 2;
    if ( v103 == 0 )
      goto LABEL_8;
    v90 = v102;
    v91 = v103;
LABEL_26:
    while ( 2 )
    {
      SInt = gameswf::Stream::readSInt(self, 16);
      v20 = gameswf::Stream::readUInt(self, 6);
      if ( v91 > 4095 )
      {
        v91 -= 4096;
        v92 = 4096;
        if ( v104 )
          goto LABEL_28;
      }
      else
      {
        v92 = v91;
        v91 = 0;
        if ( v104 )
        {
LABEL_28:
          v73 = gameswf::Stream::readSInt(self, 16);
          v21 = gameswf::Stream::readUInt(self, 6);
          if ( v99 != 3 )
          {
            if ( v99 <= 3 )
            {
              if ( v99 == 2 )
              {
                *(uint16_t *)v90 = SInt;
                *((uint16_t *)v90 + 1) = v73;
                v22 = (int16_t *)((char *)v90 + 4);
                v90 = (gameswf::Self *)((char *)v90 + 4);
                if ( v92 != 1 )
                {
                  v78 = v22;
                  v87 = v92 - 2;
                  while ( 1 )
                  {
                    v27 = gameswf::Stream::readUInt(self, 2);
                    v94 = v27 & 1;
                    v28 = (dword_1CC45E0[v20] * (2 * v94 + 1)) >> 1;
                    if ( (v27 & 2) != 0 )
                      v28 = -((dword_1CC45E0[v20] * (2 * v94 + 1)) >> 1);
                    SInt += v28;
                    if ( SInt <= 32766 )
                    {
                      if ( SInt >= -32767 )
                      {
                        v23 = SInt;
                      }
                      else
                      {
                        v23 = 0x8000;
                        SInt = -32768;
                      }
                      v20 += dword_20C43A0[v94];
                      if ( v20 <= 87 )
                      {
LABEL_36:
                        if ( v20 <= 0 )
                          v20 = 0;
                        goto LABEL_38;
                      }
                    }
                    else
                    {
                      v23 = 0x7FFF;
                      SInt = 0x7FFF;
                      v20 += dword_20C43A0[v94];
                      if ( v20 <= 87 )
                        goto LABEL_36;
                    }
                    v20 = 88;
LABEL_38:
                    *v78 = v23;
                    v24 = gameswf::Stream::readUInt(self, 2);
                    v93 = v24 & 1;
                    v25 = (dword_1CC45E0[v21] * (2 * v93 + 1)) >> 1;
                    if ( (v24 & 2) != 0 )
                      v25 = -((dword_1CC45E0[v21] * (2 * v93 + 1)) >> 1);
                    v73 += v25;
                    if ( v73 > 32766 )
                    {
                      v26 = 0x7FFF;
                      v73 = 0x7FFF;
                    }
                    else if ( v73 >= -32767 )
                    {
                      v26 = v73;
                    }
                    else
                    {
                      v26 = 0x8000;
                      v73 = -32768;
                    }
                    v21 += dword_20C43A0[v93];
                    if ( v21 > 87 )
                    {
                      v21 = 88;
                    }
                    else if ( v21 <= 0 )
                    {
                      v21 = 0;
                    }
                    --v87;
                    v78[1] = v26;
                    v78 += 2;
                    if ( v87 == -1 )
                      goto LABEL_71;
                  }
                }
              }
LABEL_25:
              if ( v91 == 0 )
                goto LABEL_70;
              continue;
            }
            if ( v99 != 4 )
            {
              if ( v99 != 5 )
                goto LABEL_25;
              *(uint16_t *)v90 = SInt;
              *((uint16_t *)v90 + 1) = v73;
              v49 = (int16_t *)((char *)v90 + 4);
              v90 = (gameswf::Self *)((char *)v90 + 4);
              if ( v92 == 1 )
                goto LABEL_25;
              v79 = v49;
              v88 = v92 - 2;
              while ( 1 )
              {
                v54 = gameswf::Stream::readUInt(self, 5);
                v96 = v54 & 0xF;
                v55 = (dword_1CC45E0[v20] * (2 * v96 + 1)) >> 4;
                if ( (v54 & 0x10) != 0 )
                  v55 = -((dword_1CC45E0[v20] * (2 * v96 + 1)) >> 4);
                SInt += v55;
                if ( SInt <= 32766 )
                {
                  if ( SInt >= -32767 )
                  {
                    v50 = SInt;
                  }
                  else
                  {
                    v50 = 0x8000;
                    SInt = -32768;
                  }
                  v20 += dword_20C43E0[v96];
                  if ( v20 <= 87 )
                  {
LABEL_119:
                    if ( v20 <= 0 )
                      v20 = 0;
                    goto LABEL_121;
                  }
                }
                else
                {
                  v50 = 0x7FFF;
                  SInt = 0x7FFF;
                  v20 += dword_20C43E0[v96];
                  if ( v20 <= 87 )
                    goto LABEL_119;
                }
                v20 = 88;
LABEL_121:
                *v79 = v50;
                v51 = gameswf::Stream::readUInt(self, 5);
                v95 = v51 & 0xF;
                v52 = (dword_1CC45E0[v21] * (2 * v95 + 1)) >> 4;
                if ( (v51 & 0x10) != 0 )
                  v52 = -((dword_1CC45E0[v21] * (2 * v95 + 1)) >> 4);
                v73 += v52;
                if ( v73 > 32766 )
                {
                  v53 = 0x7FFF;
                  v73 = 0x7FFF;
                }
                else if ( v73 >= -32767 )
                {
                  v53 = v73;
                }
                else
                {
                  v53 = 0x8000;
                  v73 = -32768;
                }
                v21 += dword_20C43E0[v95];
                if ( v21 > 87 )
                {
                  v21 = 88;
                }
                else if ( v21 <= 0 )
                {
                  v21 = 0;
                }
                --v88;
                v79[1] = v53;
                v79 += 2;
                if ( v88 == -1 )
                  goto LABEL_71;
              }
            }
            *(uint16_t *)v90 = SInt;
            *((uint16_t *)v90 + 1) = v73;
            v56 = (int16_t *)((char *)v90 + 4);
            v90 = (gameswf::Self *)((char *)v90 + 4);
            if ( v92 == 1 )
              goto LABEL_25;
            v80 = v56;
            v89 = v92 - 2;
            while ( 1 )
            {
              v61 = gameswf::Stream::readUInt(self, 4);
              v98 = v61 & 7;
              v62 = (dword_1CC45E0[v20] * (2 * v98 + 1)) >> 3;
              if ( (v61 & 8) != 0 )
                v62 = -((dword_1CC45E0[v20] * (2 * v98 + 1)) >> 3);
              SInt += v62;
              if ( SInt <= 32766 )
              {
                if ( SInt >= -32767 )
                {
                  v57 = SInt;
                }
                else
                {
                  v57 = 0x8000;
                  SInt = -32768;
                }
                v20 += dword_20C43C0[v98];
                if ( v20 <= 87 )
                {
LABEL_142:
                  if ( v20 <= 0 )
                    v20 = 0;
                  goto LABEL_144;
                }
              }
              else
              {
                v57 = 0x7FFF;
                SInt = 0x7FFF;
                v20 += dword_20C43C0[v98];
                if ( v20 <= 87 )
                  goto LABEL_142;
              }
              v20 = 88;
LABEL_144:
              *v80 = v57;
              v58 = gameswf::Stream::readUInt(self, 4);
              v97 = v58 & 7;
              v59 = (dword_1CC45E0[v21] * (2 * v97 + 1)) >> 3;
              if ( (v58 & 8) != 0 )
                v59 = -((dword_1CC45E0[v21] * (2 * v97 + 1)) >> 3);
              v73 += v59;
              if ( v73 > 32766 )
              {
                v60 = 0x7FFF;
                v73 = 0x7FFF;
              }
              else if ( v73 >= -32767 )
              {
                v60 = v73;
              }
              else
              {
                v60 = 0x8000;
                v73 = -32768;
              }
              v21 += dword_20C43C0[v97];
              if ( v21 > 87 )
              {
                v21 = 88;
              }
              else if ( v21 <= 0 )
              {
                v21 = 0;
              }
              --v89;
              v80[1] = v60;
              v80 += 2;
              if ( v89 == -1 )
              {
LABEL_71:
                v90 = (gameswf::Self *)((char *)v90 + 4 * v92 - 4);
                goto LABEL_25;
              }
            }
          }
          *(uint16_t *)v90 = SInt;
          *((uint16_t *)v90 + 1) = v73;
          v63 = (int16_t *)((char *)v90 + 4);
          v90 = (gameswf::Self *)((char *)v90 + 4);
          if ( v92 == 1 )
            goto LABEL_25;
          v81 = v63;
          v86 = v92 - 2;
          while ( 1 )
          {
            v68 = gameswf::Stream::readUInt(self, 3);
            v71 = v68 & 3;
            v69 = (dword_1CC45E0[v20] * (2 * v71 + 1)) >> 2;
            if ( (v68 & 4) != 0 )
              v69 = -((dword_1CC45E0[v20] * (2 * v71 + 1)) >> 2);
            SInt += v69;
            if ( SInt <= 32766 )
            {
              if ( SInt >= -32767 )
              {
                v64 = SInt;
              }
              else
              {
                v64 = 0x8000;
                SInt = -32768;
              }
              v20 += dword_20C43A8[v71];
              if ( v20 <= 87 )
              {
LABEL_165:
                if ( v20 <= 0 )
                  v20 = 0;
                goto LABEL_167;
              }
            }
            else
            {
              v64 = 0x7FFF;
              SInt = 0x7FFF;
              v20 += dword_20C43A8[v71];
              if ( v20 <= 87 )
                goto LABEL_165;
            }
            v20 = 88;
LABEL_167:
            *v81 = v64;
            v65 = gameswf::Stream::readUInt(self, 3);
            v70 = v65 & 3;
            v66 = (dword_1CC45E0[v21] * (2 * v70 + 1)) >> 2;
            if ( (v65 & 4) != 0 )
              v66 = -((dword_1CC45E0[v21] * (2 * v70 + 1)) >> 2);
            v73 += v66;
            if ( v73 > 32766 )
            {
              v67 = 0x7FFF;
              v73 = 0x7FFF;
            }
            else if ( v73 >= -32767 )
            {
              v67 = v73;
            }
            else
            {
              v67 = 0x8000;
              v73 = -32768;
            }
            v21 += dword_20C43A8[v70];
            if ( v21 > 87 )
            {
              v21 = 88;
            }
            else if ( v21 <= 0 )
            {
              v21 = 0;
            }
            --v86;
            v81[1] = v67;
            v81 += 2;
            if ( v86 == -1 )
            {
              v90 = (gameswf::Self *)((char *)v90 + 4 * v92 - 4);
              goto LABEL_25;
            }
          }
        }
      }
      break;
    }
    switch ( v99 )
    {
      case 2:
        *(uint16_t *)v90 = SInt;
        v44 = (int16_t *)((char *)v90 + 2);
        v90 = (gameswf::Self *)((char *)v90 + 2);
        if ( v92 == 1 )
          goto LABEL_25;
        v85 = v44;
        v77 = v92 - 2;
        while ( 1 )
        {
          v46 = gameswf::Stream::readUInt(self, 2);
          v47 = v46 & 1;
          v48 = (dword_1CC45E0[v20] * (2 * v47 + 1)) >> 1;
          if ( (v46 & 2) != 0 )
            v48 = -((dword_1CC45E0[v20] * (2 * v47 + 1)) >> 1);
          SInt += v48;
          if ( SInt <= 32766 )
          {
            if ( SInt >= -32767 )
            {
              v45 = SInt;
            }
            else
            {
              v45 = 0x8000;
              SInt = -32768;
            }
            v20 += dword_20C43A0[v47];
            if ( v20 <= 87 )
            {
LABEL_103:
              if ( v20 <= 0 )
                v20 = 0;
              goto LABEL_105;
            }
          }
          else
          {
            v20 += dword_20C43A0[v47];
            v45 = 0x7FFF;
            SInt = 0x7FFF;
            if ( v20 <= 87 )
              goto LABEL_103;
          }
          v20 = 88;
LABEL_105:
          --v77;
          *v85++ = v45;
          if ( v77 == -1 )
            goto LABEL_69;
        }
      case 3:
        *(uint16_t *)v90 = SInt;
        v34 = (int16_t *)((char *)v90 + 2);
        v90 = (gameswf::Self *)((char *)v90 + 2);
        if ( v92 == 1 )
          goto LABEL_25;
        v75 = v92 - 2;
        v83 = v34;
        while ( 1 )
        {
          v36 = gameswf::Stream::readUInt(self, 3);
          v37 = v36 & 3;
          v38 = (dword_1CC45E0[v20] * (2 * v37 + 1)) >> 2;
          if ( (v36 & 4) != 0 )
            v38 = -((dword_1CC45E0[v20] * (2 * v37 + 1)) >> 2);
          SInt += v38;
          if ( SInt <= 32766 )
          {
            if ( SInt >= -32767 )
            {
              v35 = SInt;
            }
            else
            {
              v35 = 0x8000;
              SInt = -32768;
            }
            v20 += dword_20C43A8[v37];
            if ( v20 <= 87 )
            {
LABEL_77:
              if ( v20 <= 0 )
                v20 = 0;
              goto LABEL_79;
            }
          }
          else
          {
            v35 = 0x7FFF;
            SInt = 0x7FFF;
            v20 += dword_20C43A8[v37];
            if ( v20 <= 87 )
              goto LABEL_77;
          }
          v20 = 88;
LABEL_79:
          --v75;
          *v83++ = v35;
          if ( v75 == -1 )
          {
            v90 = (gameswf::Self *)((char *)v90 + 2 * v92 - 2);
            goto LABEL_25;
          }
        }
      case 4:
        *(uint16_t *)v90 = SInt;
        v39 = (int16_t *)((char *)v90 + 2);
        v90 = (gameswf::Self *)((char *)v90 + 2);
        if ( v92 == 1 )
          goto LABEL_25;
        v84 = v39;
        v76 = v92 - 2;
        while ( 1 )
        {
          v41 = gameswf::Stream::readUInt(self, 4);
          v42 = v41 & 7;
          v43 = (dword_1CC45E0[v20] * (2 * v42 + 1)) >> 3;
          if ( (v41 & 8) != 0 )
            v43 = -((dword_1CC45E0[v20] * (2 * v42 + 1)) >> 3);
          SInt += v43;
          if ( SInt <= 32766 )
          {
            if ( SInt >= -32767 )
            {
              v40 = SInt;
            }
            else
            {
              v40 = 0x8000;
              SInt = -32768;
            }
            v20 += dword_20C43C0[v42];
            if ( v20 <= 87 )
            {
LABEL_90:
              if ( v20 <= 0 )
                v20 = 0;
              goto LABEL_92;
            }
          }
          else
          {
            v20 += dword_20C43C0[v42];
            v40 = 0x7FFF;
            SInt = 0x7FFF;
            if ( v20 <= 87 )
              goto LABEL_90;
          }
          v20 = 88;
LABEL_92:
          --v76;
          *v84++ = v40;
          if ( v76 == -1 )
          {
LABEL_69:
            v90 = (gameswf::Self *)((char *)v90 + 2 * v92 - 2);
            if ( v91 == 0 )
            {
LABEL_70:
              v6 = 7;
              goto LABEL_8;
            }
            goto LABEL_26;
          }
        }
      case 5:
        *(uint16_t *)v90 = SInt;
        v29 = (int16_t *)((char *)v90 + 2);
        v90 = (gameswf::Self *)((char *)v90 + 2);
        if ( v92 == 1 )
          goto LABEL_25;
        v82 = v29;
        v74 = v92 - 2;
        while ( 1 )
        {
          v31 = gameswf::Stream::readUInt(self, 5);
          v32 = v31 & 0xF;
          v33 = (dword_1CC45E0[v20] * (2 * v32 + 1)) >> 4;
          if ( (v31 & 0x10) != 0 )
            v33 = -((dword_1CC45E0[v20] * (2 * v32 + 1)) >> 4);
          SInt += v33;
          if ( SInt <= 32766 )
          {
            if ( SInt >= -32767 )
            {
              v30 = SInt;
            }
            else
            {
              v30 = 0x8000;
              SInt = -32768;
            }
            v20 += dword_20C43E0[v32];
            if ( v20 <= 87 )
            {
LABEL_61:
              if ( v20 <= 0 )
                v20 = 0;
              goto LABEL_63;
            }
          }
          else
          {
            v20 += dword_20C43E0[v32];
            v30 = 0x7FFF;
            SInt = 0x7FFF;
            if ( v20 <= 87 )
              goto LABEL_61;
          }
          v20 = 88;
LABEL_63:
          --v74;
          *v82++ = v30;
          if ( v74 == -1 )
            goto LABEL_69;
        }
      default:
        goto LABEL_25;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::start_sound_loader  (binary VA: 0x10e1630)
// Original: gameswf::start_sound_loader
// ----------------------------------------------------------------------------
int gameswf::start_sound_loader(gameswf::Self *self, gameswf::Stream::Self *a2, uint32_t *a3)
{
  const char *U16;
  gameswf::Self *v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  int v8;
  int v9;
  gameswf::Self *v10;
  int v11;
  int v12;
  int v13;
  void **v14;
  size_t v15;
  size_t v16;
  gameswf::Self *v17;
  bool v18;
  gameswf::Self *v19;
  int v20;
  uint8_t *v21;
  int v22;
  int v23;
  int v24;
  int result;
  size_t v26;
  int v27;
  uint8_t U8;
  int v29;
  uint32_t *v30;
  int v31;
  int i;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  gameswf::Self *v39;
  int v40;
  uint32_t *v41;
  int v42;
  uint32_t *v43;
  int UInt;
  uint8_t v45;
  int v46;
  gameswf::Self *v47;
  int v48;
  int v49;
  int v50;

  U16 = (const char *)(uint16_t)gameswf::Stream::readU16(self);
  v50 = G4_VCALL<int>(a3, 160, U16);
  if ( v50 != 0 )
  {
    v43 = (uint32_t *)a3[6];
    if ( v43 != nullptr )
    {
      v4 = (gameswf::Self *)a3[5];
      if ( *((uint8_t *)v4 + 2) == 0 )
      {
        v18 = (*(uint16_t *)v4)-- == 1;
        if ( v18 )
          gameswf::free_internal(v4);
        v43 = nullptr;
        a3[5] = 0;
        a3[6] = 0;
      }
    }
    v5 = 0;
    v47 = (gameswf::Self *)v43[20];
    if ( (int)(uintptr_t)(v47) - 3 >= 0 )
      v5 = (int)(uintptr_t)(v47) - 3;
    if ( (int)(uintptr_t)(v47) <= v5 )
    {
      v6 = (gameswf::Self *)v43[19];
    }
    else
    {
      v6 = (gameswf::Self *)v43[19];
      v48 = v43[23];
      v7 = (char *)v6 + 16 * v5;
      v8 = *((uint32_t *)v7 + 1);
      v9 = v8 + 32;
      if ( v8 + 32 <= v48 )
      {
LABEL_23:
        if ( v9 == 0 || (int)(v26 = *((uint32_t *)v7 + 2)) >= v9 || *((uint32_t *)v7 + 3) != 0 )
        {
          v19 = *(gameswf::Self **)v7;
        }
        else
        {
          v27 = v9 + (v9 >> 1);
          *((uint32_t *)v7 + 2) = v27;
          if ( v27 != 0 )
          {
            if ( *(uint32_t *)v7 != 0 )
              v19 = (gameswf::Self *)gameswf::realloc_internal(*(gameswf::Self **)v7, v9 + (v9 >> 1), v26);
            else
              v19 = (gameswf::Self *)gameswf::malloc_internal(v9 + (v9 >> 1));
            *(uint32_t *)v7 = (uint32_t)(uintptr_t)(v19);
          }
          else
          {
            if ( *(uint32_t *)v7 != 0 )
              gameswf::free_internal(*(gameswf::Self **)v7);
            *(uint32_t *)v7 = 0;
            v19 = nullptr;
          }
        }
        v20 = v8;
        while ( 1 )
        {
          v21 = (uint8_t *)((char *)v19 + v20);
          if ( v21 != nullptr )
            *v21 = 0;
          if ( ++v20 >= v9 )
            break;
          v19 = *(gameswf::Self **)v7;
        }
        *((uint32_t *)v7 + 1) = v9;
        v43[24] += 32;
        v22 = *(uint32_t *)v7 + v8;
        if ( v22 != 0 )
        {
          *(uint16_t *)(v22 + 4) = 0;
          *(uint32_t *)(v22 + 8) = 0;
          *(uint32_t *)v22 = ((uint32_t)(uintptr_t)&off_208F3E8);
          *(uint8_t *)(v22 + 12) = 0;
          *(uint32_t *)(v22 + 16) = 0;
          *(uint32_t *)(v22 + 20) = 0;
          *(uint32_t *)(v22 + 24) = 0;
          *(uint32_t *)(v22 + 28) = 0;
        }
        gameswf::Stream::readUInt(self, 2);
        *(uint8_t *)(v22 + 12) = gameswf::Stream::readUInt(self, 1) != 0;
        gameswf::Stream::readUInt(self, 1);
        UInt = gameswf::Stream::readUInt(self, 1);
        v23 = gameswf::Stream::readUInt(self, 1);
        v24 = gameswf::Stream::readUInt(self, 1);
        if ( gameswf::Stream::readUInt(self, 1) != 0 )
          gameswf::Stream::readU32(self);
        if ( v24 != 0 )
          gameswf::Stream::readU32(self);
        if ( v23 != 0 )
          *(uint32_t *)(v22 + 8) = (uint16_t)gameswf::Stream::readU16(self);
        if ( UInt != 0 )
        {
          U8 = gameswf::Stream::readU8(self);
          v29 = U8;
          v45 = U8;
          v30 = (uint32_t *)(v22 + 16);
          v31 = *(uint32_t *)(v22 + 20);
          if ( U8 != 0 )
          {
            v37 = *(uint32_t *)(v22 + 24);
            if ( v29 > v37 && *(uint32_t *)(v22 + 28) == 0 )
            {
              v38 = v29 + (v29 >> 1);
              v18 = v38 == 0;
              v49 = v38;
              *(uint32_t *)(v22 + 24) = v38;
              v39 = *(gameswf::Self **)(v22 + 16);
              if ( v18 )
              {
                if ( v39 != nullptr )
                {
                  gameswf::free_internal(v39);
                  v30 = (uint32_t *)(v22 + 16);
                }
                *(uint32_t *)(v22 + 16) = 0;
              }
              else
              {
                if ( v39 != nullptr )
                  *(uint32_t *)(v22 + 16) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(*(gameswf::Self **)(v22 + 16), 8 * v49, 8 * v37));
                else
                  *(uint32_t *)(v22 + 16) = gameswf::malloc_internal(8 * v49);
                v30 = (uint32_t *)(v22 + 16);
              }
            }
          }
          for ( i = 8 * v31; v29 > v31; i += 8 )
          {
            v33 = *v30 + i;
            if ( v33 != 0 )
            {
              *(uint32_t *)v33 = 0;
              *(uint16_t *)(v33 + 4) = 0;
              *(uint16_t *)(v33 + 6) = 0;
            }
            ++v31;
          }
          *(uint32_t *)(v22 + 20) = v29;
          if ( v29 != 0 )
          {
            v34 = 1;
            v46 = v45 + 1;
            do
            {
              v35 = 8 * v34 - 8;
              v41 = (uint32_t *)(v35 + *(uint32_t *)(v22 + 16));
              ++v34;
              *v41 = gameswf::Stream::readU32(self);
              v42 = v35 + *(uint32_t *)(v22 + 16);
              *(uint16_t *)(v42 + 4) = gameswf::Stream::readU16(self);
              v36 = *(uint32_t *)(v22 + 16) + v35;
              *(uint16_t *)(v36 + 6) = gameswf::Stream::readU16(self);
            }
            while ( v34 != v46 );
          }
        }
        *(uint16_t *)(v22 + 4) = *(uint32_t *)(v50 + 28);
        return G4_VCALL<int>(a3, 128, v22);
      }
      v10 = (gameswf::Self *)(v5 + 1);
      v11 = 16 * (uint32_t)(uintptr_t)(v10);
      while ( v10 != v47 )
      {
        v7 = (char *)v6 + v11;
        v11 += 16;
        v8 = *((uint32_t *)v7 + 1);
        v9 = v8 + 32;
        if ( v8 + 32 <= v48 )
          goto LABEL_23;
        v10 = (gameswf::Self *)((char *)v10 + 1);
      }
    }
    v12 = (int)(uintptr_t)(v47) + 1;
    if ( v47 != (gameswf::Self *)-1 )
    {
      v13 = v43[21];
      if ( v12 > v13 && v43[22] == 0 )
      {
        v40 = v12 + (v12 >> 1);
        v43[21] = v40;
        if ( v40 != 0 )
        {
          if ( v6 != nullptr )
            v6 = (gameswf::Self *)gameswf::realloc_internal(v6, 16 * v40, 16 * v13);
          else
            v6 = (gameswf::Self *)gameswf::malloc_internal(16 * v40);
          v43[19] = (uint32_t)(uintptr_t)(v6);
        }
        else
        {
          if ( v6 != nullptr )
            gameswf::free_internal(v6);
          v6 = nullptr;
          v43[19] = 0;
        }
      }
    }
    v14 = (void **)((char *)v6 + 16 * (uint32_t)(uintptr_t)(v47));
    if ( v14 != nullptr )
    {
      *v14 = nullptr;
      v14[1] = nullptr;
      v14[2] = nullptr;
      v14[3] = nullptr;
      v6 = (gameswf::Self *)v43[19];
      v14 = (void **)((char *)v6 + 16 * (uint32_t)(uintptr_t)(v47));
    }
    v43[20] = v12;
    if ( v14[3] == nullptr )
    {
      v15 = 32;
      v16 = (size_t)v14[2];
      if ( (int)v43[23] >= 32 )
        v15 = v43[23];
      v17 = (gameswf::Self *)*v14;
      v18 = *v14 == nullptr;
      v14[2] = (void *)v15;
      if ( v18 )
        *v14 = (void *)gameswf::malloc_internal(v15);
      else
        *v14 = gameswf::realloc_internal(v17, v15, v16);
      v12 = v43[20];
      v6 = (gameswf::Self *)v43[19];
    }
    v7 = (char *)v6 + 16 * v12 - 16;
    v8 = *((uint32_t *)v7 + 1);
    v9 = v8 + 32;
    goto LABEL_23;
  }
  result = dword_20E5580;
  if ( dword_20E5580 != 0 )
    return gameswf::logError((gameswf::Self *)"start_sound_loader: sound_id %d is not defined\n", U16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::setEdgeAntiAliasingEnabled  (binary VA: 0x10ef4a0)
// Original: gameswf::setEdgeAntiAliasingEnabled
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::setEdgeAntiAliasingEnabled(gameswf::Self *self)
{
  byte_20E55A0 = (char)(uintptr_t)(self);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::isEdgeAntiAliasingEnabled  (binary VA: 0x10ef4c0)
// Original: gameswf::isEdgeAntiAliasingEnabled
// ----------------------------------------------------------------------------
int gameswf::isEdgeAntiAliasingEnabled()
{
  return (uint8_t)byte_20E55A0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::setLineAntiAliasingEnabled  (binary VA: 0x10ef4e0)
// Original: gameswf::setLineAntiAliasingEnabled
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::setLineAntiAliasingEnabled(gameswf::Self *self)
{
  byte_20E55A1 = (char)(uintptr_t)(self);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::isLineAntiAliasingEnabled  (binary VA: 0x10ef500)
// Original: gameswf::isLineAntiAliasingEnabled
// ----------------------------------------------------------------------------
int gameswf::isLineAntiAliasingEnabled()
{
  return (uint8_t)byte_20E55A1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::executeTesselate  (binary VA: 0x10f1fc0)
// Original: gameswf::executeTesselate
// ----------------------------------------------------------------------------
void gameswf::executeTesselate(gameswf::Self *self, gameswf::MeshSet::Self *a2, float a3)
{
  int v3;
  __m128 v4;
  char *v5;
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  gameswf::Self *v12;
  bool v13; // cc
  __m128 v14;
  char *v15;
  int v16;
  uint32_t *v17;
  int v18;
  int v19;
  uint32_t *v20;
  int v21;
  gameswf::Self *v22;
  float v23; // xmm0_4
  int v24;
  int v25;
  int v26;
  int v27;
  char *v28;
  int v29;
  int v30; // xmm1_4
  int v31;
  int v32; // xmm2_4
  int v33;
  uint32_t *v34;
  int v35;
  uint32_t *v36;
  int v37;
  int v38;
  int v39;
  float *v40;
  float v41; // xmm1_4
  float v42; // xmm2_4
  float v43; // xmm4_4
  float v44; // xmm6_4
  float v45; // xmm7_4
  float v46; // xmm3_4
  float i; // xmm5_4
  float v48; // xmm4_4
  float v49; // xmm3_4
  float v50; // xmm6_4
  int v51;
  int v52;
  char *v53;
  int v54;
  float *v55;
  char *v56;
  int v57;
  int v58;
  int v59;
  char *v60;
  uint32_t *v61;
  char *v62;
  char *v63;
  int *v64;
  int v65;
  int v66;
  int v67;
  uint32_t *v68;
  int v69;
  char *v70;
  uint32_t *v71;
  int v72;
  int v73;
  uint32_t *v74;
  int v75;
  gameswf::Self *v76;
  int v77;
  int v78;
  float *v79;
  int v80;
  uint32_t *v81;
  int v82;
  int v83;
  float v84; // xmm1_4
  int v85;
  int v86;
  float v87; // xmm1_4
  int v88;
  int v89;
  float *v90;
  float v91; // xmm1_4
  float *v92;
  float v93; // xmm2_4
  float v94; // xmm3_4
  float v95; // xmm4_4
  long double v96; // fst7
  float v97; // xmm1_4
  int v98;
  gameswf::Self *v99;
  float v100; // xmm5_4
  float v101; // xmm7_4
  int v102;
  float v103; // xmm2_4
  float v104; // xmm4_4
  float v105; // xmm6_4
  float v106; // xmm3_4
  float *v107;
  float v108; // xmm1_4
  int v109;
  int v110;
  float v111; // xmm6_4
  gameswf::Self *v112;
  float v113; // xmm3_4
  float v114; // xmm5_4
  int v115;
  float v116; // xmm7_4
  float v117; // xmm2_4
  float v118; // xmm4_4
  float *v119;
  float v120; // xmm1_4
  float *v121;
  float v122; // xmm2_4
  float v123; // xmm1_4
  int v124;
  float *v125;
  float v126; // xmm2_4
  float v127; // xmm1_4
  float v128; // xmm4_4
  float v129; // xmm3_4
  float v130; // xmm2_4
  double v131; // xmm1_8
  float v132; // xmm6_4
  long double v133; // fst7
  int v134;
  int v135;
  uint32_t *v136;
  gameswf::Self **v137;
  int v138;
  int v139;
  int v140;
  uint32_t *v141;
  int v142;
  gameswf::Self *v143;
  int v144;
  int v145;
  int v146;
  int v147;
  int v148;
  gameswf::Self **m;
  gameswf::Self *v150;
  char *v151;
  int v152;
  int v153;
  int v154;
  int v155;
  int v156;
  gameswf::Self *v157;
  int v158;
  uint32_t *v159;
  char *v160;
  int v161;
  gameswf::Self **v162;
  int v163;
  int v164;
  uint32_t *v165;
  gameswf::Self *v166;
  gameswf::Self *v167;
  bool v168;
  char *v169;
  uint32_t *v170;
  int v171;
  int v172;
  uint32_t *v173;
  int v174;
  gameswf::Self *v175;
  gameswf::Self *v176;
  int v177;
  unsigned int v178;
  int v179;
  int v180;
  int v181;
  int v182;
  int v183;
  int v184;
  int v185;
  int v186;
  int v187;
  int v188;
  int v189;
  int v190;
  int v191;
  int v192;
  gameswf::Self *v193;
  int v194;
  int v195;
  int v196;
  uint32_t *v197;
  int v198;
  int v199;
  int v200;
  gameswf::Self *v201;
  void *v202;
  int v203;
  int v204;
  int v205;
  float v206; // xmm1_4
  float v207;
  float v208; // xmm1_4
  float v209;
  float v210; // xmm2_4
  float v211;
  float v212; // xmm2_4
  float v213;
  float v214; // xmm1_4
  double v215;
  int v216;
  float v217;
  float v218;
  float v219;
  float v220;
  float v221;
  float v222;
  float v223;
  float v224;
  float v225;
  float v226;
  float v227;
  float v228;
  float v229;
  float v230;
  float v231;
  float v232;
  float v233;
  float v234;
  int v235;
  int v236;
  int v237;
  int v238;
  int *v239;
  char v240;
  int v241;
  int v242;
  int v243;
  int v244;
  float v245;
  float v246;
  char *v247;
  int v248;
  int v249;
  double v250;
  bool v251;
  uint32_t v252;
  int v253;
  int v254;
  int v255;
  char v256;
  double v257;
  gameswf::Self *v258;
  uint32_t v259;
  bool v260;
  int v261;
  double v262;
  int v263;
  int v264;
  int v265;
  char *v266;
  float v267;
  char *v268;
  char *v269;
  uint32_t *v270;
  int v271;
  char *v272;
  int v273;
  int v274;
  uint32_t *v275;
  uint32_t *v276;
  int v277;
  uint32_t *v278;
  char v279;
  float v280;
  int v281;
  uint32_t *v282;
  int v283;
  uint32_t *v284;
  int v285;
  int v286;
  float v287;
  int v288;
  int v289;
  float v290;
  float v291;
  uint32_t *v292;
  int v293;
  gameswf::Self *v294;
  int v295;
  int v296;
  float v297;
  int v298;
  int v299;
  int v300;
  float v301;
  gameswf::Self **v302;
  int v303;
  int k;
  int v305;
  int v306;
  float v307;
  char *v308;
  int j;
  gameswf::Self *v310;
  gameswf::Self *v311;
  int v312;
  int v313;
  int v314;
  int v315;
  struct alignas(4) Pt8 {
    float v316;
    float v317;
  };
  Pt8 s_pt;
  struct alignas(4) Vec3_12 {
    float x;
    float y;
    float z;
  };
  Vec3_12 s_vec1;
  Vec3_12 s_vec2;
  struct alignas(4) Arr16 {
    gameswf::Self *buf;
    int size;
    int cap;
    int is_inline;
  };
  Arr16 s_v324;
  Arr16 s_v328;
  alignas(4) float v332[6];
  Arr16 s_pair[2];
  struct alignas(4) TessAcc64 {
    uint32_t body[15];
    GLUtesselator *tess;
  };
  TessAcc64 s_t1;
  TessAcc64 s_t2;
  TessAcc64 s_t3;
  TessAcc64 s_t4;

  memset(&s_t1.body[1], 0, 52);
  *(float *)&s_t1.body[14] = a3;
  s_t1.tess = (GLUtesselator *)gluNewTess();
  gluTessProperty(s_t1.tess, 100140, 100130.0);
  gluTessProperty(s_t1.tess, 100141, 0.0);
  gluTessCallback(s_t1.tess, 100106, (void (*)())gameswf::TesselatorAccepter::callbackBegin);
  gluTessCallback(s_t1.tess, 100107, (void (*)())gameswf::TesselatorAccepter::callbackVertex);
  gluTessCallback(s_t1.tess, 100111, (void (*)())gameswf::TesselatorAccepter::callbackCombine);
  gluTessCallback(s_t1.tess, 100109, (void (*)())gameswf::TesselatorAccepter::callbackError);
  gluTessCallback(s_t1.tess, 100108, (void (*)())((void (*)(gameswf::TesselatorAccepter::Self *))gameswf::TesselatorAccepter::callbackEndTris));
  memset(&s_t2.body[1], 0, 48);
  *(float *)&s_t2.body[14] = a3;
  s_t2.body[13] = 1;
  s_t2.tess = (GLUtesselator *)gluNewTess();
  gluTessProperty(s_t2.tess, 100140, 100130.0);
  gluTessProperty(s_t2.tess, 100141, 1.0);
  gluTessCallback(s_t2.tess, 100106, (void (*)())gameswf::TesselatorAccepter::callbackBegin);
  gluTessCallback(s_t2.tess, 100107, (void (*)())gameswf::TesselatorAccepter::callbackVertex);
  gluTessCallback(s_t2.tess, 100111, (void (*)())gameswf::TesselatorAccepter::callbackCombine);
  gluTessCallback(s_t2.tess, 100109, (void (*)())gameswf::TesselatorAccepter::callbackError);
  gluTessCallback(s_t2.tess, 100108, (void (*)())((void (*)(gameswf::TesselatorAccepter::Self *))gameswf::TesselatorAccepter::callbackEndTris));
  memset(&s_t3.body[1], 0, 52);
  *(float *)&s_t3.body[14] = a3;
  s_t3.tess = (GLUtesselator *)gluNewTess();
  gluTessProperty(s_t3.tess, 100140, 100131.0);
  gluTessProperty(s_t3.tess, 100141, 0.0);
  gluTessCallback(s_t3.tess, 100106, (void (*)())gameswf::TesselatorAccepter::callbackBegin);
  gluTessCallback(s_t3.tess, 100107, (void (*)())gameswf::TesselatorAccepter::callbackVertex);
  gluTessCallback(s_t3.tess, 100111, (void (*)())gameswf::TesselatorAccepter::callbackCombine);
  gluTessCallback(s_t3.tess, 100109, (void (*)())gameswf::TesselatorAccepter::callbackError);
  gluTessCallback(s_t3.tess, 100108, (void (*)())((void (*)(gameswf::TesselatorAccepter::Self *))gameswf::TesselatorAccepter::callbackEndTris));
  memset(&s_t4.body[1], 0, 48);
  *(float *)&s_t4.body[14] = a3;
  s_t4.body[13] = 65537;
  s_t4.tess = (GLUtesselator *)gluNewTess();
  gluTessProperty(s_t4.tess, 100140, 100130.0);
  gluTessProperty(s_t4.tess, 100141, 1.0);
  gluTessCallback(s_t4.tess, 100106, (void (*)())gameswf::TesselatorAccepter::callbackBegin);
  gluTessCallback(s_t4.tess, 100107, (void (*)())gameswf::TesselatorAccepter::callbackVertex);
  gluTessCallback(s_t4.tess, 100111, (void (*)())gameswf::TesselatorAccepter::callbackCombine);
  gluTessCallback(s_t4.tess, 100109, (void (*)())gameswf::TesselatorAccepter::callbackError);
  gluTessCallback(s_t4.tess, 100108, (void (*)())((void (*)(gameswf::TesselatorAccepter::Self *))gameswf::TesselatorAccepter::callbackEndTris));
  if ( byte_20E55A0 != 0 || byte_20E55A1 != 0 )
    a3 = a3 * 0.8f;
  s_v324.buf = nullptr;
  s_v324.size = 0;
  s_v324.cap = 0;
  s_v324.is_inline = 0;
  v3 = *((uint32_t *)a2 + 8);
  if ( v3 <= 0 )
    v3 = 1;
  sub_10EF190((int)(uintptr_t)(&s_v324.buf), v3);
  if ( s_v324.size > 0 )
  {
g4_m128_raw(v4) = 0;
    v254 = 0;
g4_m128_lane<int32_t>(v4, 0) = -(a3 > 0.0);
    v263 = 0;
    v252 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v4, g4_m128_u32(0x3F800000u)), 0) | LODWORD(a3) &g4_m128_lane<int32_t>(v4, 0);
    do
    {
      v268 = (char *)s_v324.buf + v254;
      v5 = (char *)s_v324.buf + v254;
      *((uint32_t *)v268 + 2) = v252;
      *((uint32_t *)v268 + 1) = v263;
      *v268 = 0;
      v6 = *((uint32_t *)v5 + 4);
      v275 = (uint32_t *)(v268 + 12);
      v285 = v6;
      if ( v6 <= 0 )
      {
        if ( v6 < 0 )
        {
          v185 = v6;
          v186 = 20 * v6;
          do
          {
            v187 = *v275 + v186;
            if ( v187 != 0 )
            {
              *(uint8_t *)v187 = 0;
              *(uint32_t *)(v187 + 4) = 0;
              *(uint32_t *)(v187 + 8) = 0;
              *(uint32_t *)(v187 + 12) = 0;
              *(uint32_t *)(v187 + 16) = 0;
            }
            v186 += 20;
            ++v185;
          }
          while ( v185 != 0 );
        }
      }
      else
      {
        v295 = 0;
        v305 = 0;
        do
        {
          v7 = (uint32_t *)(*v275 + v295);
          v8 = v7[2];
          if ( v8 < 0 )
          {
            v9 = 8 * v8;
            do
            {
              v10 = (uint32_t *)(v7[1] + v9);
              if ( v10 != nullptr )
              {
                *v10 = 0;
                v10[1] = 0;
              }
              v9 += 8;
              ++v8;
            }
            while ( v8 != 0 );
          }
          v11 = v7[4];
          v7[2] = 0;
          if ( v11 == 0 )
          {
            v12 = (gameswf::Self *)v7[1];
            v7[3] = 0;
            if ( v12 != nullptr )
              gameswf::free_internal(v12);
            v7[1] = 0;
          }
          ++v305;
          v295 += 20;
        }
        while ( v305 != v285 );
      }
      ++v263;
      v254 += 56;
      v13 = s_v324.size <= v263;
      *((uint32_t *)v268 + 4) = 0;
    }
    while ( !v13 );
  }
  s_v328.buf = nullptr;
  s_v328.size = 0;
  s_v328.cap = 0;
  s_v328.is_inline = 0;
  sub_10EF190((int)(uintptr_t)(&s_v328.buf), *((uint32_t *)a2 + 12));
  if ( s_v328.size > 0 )
  {
g4_m128_raw(v14) = 0;
    v255 = 0;
g4_m128_lane<int32_t>(v14, 0) = -(a3 > 0.0);
    v264 = 0;
    v259 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, g4_m128_u32(0x3F800000u)), 0) | LODWORD(a3) &g4_m128_lane<int32_t>(v14, 0);
    do
    {
      v269 = (char *)s_v328.buf + v255;
      v15 = (char *)s_v328.buf + v255;
      *((uint32_t *)v269 + 2) = v259;
      *((uint32_t *)v269 + 1) = v264;
      *v269 = 1;
      v16 = *((uint32_t *)v15 + 4);
      v276 = (uint32_t *)(v269 + 12);
      v286 = v16;
      if ( v16 <= 0 )
      {
        if ( v16 < 0 )
        {
          v188 = v16;
          v189 = 20 * v16;
          do
          {
            v190 = *v276 + v189;
            if ( v190 != 0 )
            {
              *(uint8_t *)v190 = 0;
              *(uint32_t *)(v190 + 4) = 0;
              *(uint32_t *)(v190 + 8) = 0;
              *(uint32_t *)(v190 + 12) = 0;
              *(uint32_t *)(v190 + 16) = 0;
            }
            v189 += 20;
            ++v188;
          }
          while ( v188 != 0 );
        }
      }
      else
      {
        v306 = 0;
        v296 = 0;
        do
        {
          v17 = (uint32_t *)(*v276 + v306);
          v18 = v17[2];
          if ( v18 < 0 )
          {
            v19 = 8 * v18;
            do
            {
              v20 = (uint32_t *)(v17[1] + v19);
              if ( v20 != nullptr )
              {
                *v20 = 0;
                v20[1] = 0;
              }
              v19 += 8;
              ++v18;
            }
            while ( v18 != 0 );
          }
          v21 = v17[4];
          v17[2] = 0;
          if ( v21 == 0 )
          {
            v22 = (gameswf::Self *)v17[1];
            v17[3] = 0;
            if ( v22 != nullptr )
              gameswf::free_internal(v22);
            v17[1] = 0;
          }
          ++v296;
          v306 += 20;
        }
        while ( v296 != v286 );
      }
      ++v264;
      v255 += 56;
      v13 = s_v328.size <= v264;
      *((uint32_t *)v269 + 4) = 0;
    }
    while ( !v13 );
  }
  gameswf::MeshSet::new_layer(self);
  v242 = *((uint32_t *)a2 + 16);
  if ( v242 > 0 )
  {
    v243 = 1;
    v244 = 0;
    v23 = 0.5;
    do
    {
      v24 = *((uint32_t *)a2 + 15);
      v270 = (uint32_t *)(v244 + v24);
      v241 = v243;
      if ( *(uint32_t *)(v244 + v24 + 24) != 0 )
      {
        if ( v242 > v243 && *(uint8_t *)(v24 + v244 + 76) != 0 )
        {
          v240 = 1;
          v260 = true;
        }
        else
        {
          v240 = 0;
          v260 = v242 == v243;
        }
        v265 = 0;
        v256 = v260;
        do
        {
          if ( v265 != 0 )
          {
            if ( v265 == 1 )
            {
              v25 = v270[1];
            }
            else
            {
              v256 = 1;
              v25 = v270[2];
            }
            v26 = v25 - 1;
          }
          else
          {
            v26 = *v270 - 1;
          }
          if ( v26 != -1 )
          {
            v27 = 56 * v26;
            if ( v265 == 2 )
              v28 = (char *)s_v328.buf + v27;
            else
              v28 = (char *)s_v324.buf + v27;
            v29 = *((uint32_t *)v28 + 9);
            v30 = v270[4];
            v31 = *((uint32_t *)v28 + 10);
            v32 = v270[3];
            v33 = v29 + 1;
            v28[28] = v265 == 0;
            *((uint32_t *)v28 + 12) = v32;
            *((uint32_t *)v28 + 13) = v30;
            if ( v29 + 1 <= v31 || *((uint32_t *)v28 + 11) != 0 )
            {
              v34 = *((uint32_t **)v28 + 8);
              v35 = v29;
            }
            else
            {
              v283 = v33 + (v33 >> 1);
              *((uint32_t *)v28 + 10) = v283;
              v294 = *((gameswf::Self **)v28 + 8);
              if ( v283 != 0 )
              {
                if ( *((uint32_t *)v28 + 8) != 0 )
                  v34 = (uint32_t *)(gameswf::realloc_internal(v294, 8 * v283, 8 * v31));
                else
                  v34 = (uint32_t *)gameswf::malloc_internal(8 * v283);
                *((uint32_t *)v28 + 8) = (uint32_t)(uintptr_t)(v34);
                v35 = *((uint32_t *)v28 + 9);
                v33 = v29 + 1;
              }
              else
              {
                v35 = v29;
                if ( v294 != nullptr )
                {
                  gameswf::free_internal(v294);
                  v35 = *((uint32_t *)v28 + 9);
                  v33 = v29 + 1;
                }
                *((uint32_t *)v28 + 8) = 0;
                v34 = nullptr;
              }
            }
            v36 = &v34[2 * v35];
            if ( v36 != nullptr )
            {
              *v36 = v32;
              v36[1] = v30;
              v34 = *((uint32_t **)v28 + 8);
            }
            *((uint32_t *)v28 + 9) = v33;
            v37 = v34[2 * v29 + 1];
            v38 = v34[2 * v29];
            *((uint32_t *)v28 + 13) = v37;
            v39 = v33;
            *((uint32_t *)v28 + 12) = v38;
            if ( (int)v270[6] > 0 )
            {
              v277 = 0;
              do
              {
                v40 = (float *)(v270[5] + 16 * v277);
                v41 = *v40;
                v297 = v40[2];
                v287 = v40[3];
                v42 = v40[1];
                if ( *v40 == v297 && v42 == v40[3] )
                {
                  v51 = v39 + 1;
                  v77 = *((uint32_t *)v28 + 10);
                  if ( v39 + 1 <= v77 || *((uint32_t *)v28 + 11) != 0 )
                  {
                    v53 = *((char **)v28 + 8);
                    v78 = v39;
                  }
                  else
                  {
                    v300 = v51 + (v51 >> 1);
                    *((uint32_t *)v28 + 10) = v300;
                    v311 = *((gameswf::Self **)v28 + 8);
                    if ( v300 != 0 )
                    {
                      v238 = v39;
                      if ( *((uint32_t *)v28 + 8) != 0 )
                        v53 = (char *)gameswf::realloc_internal(v311, 8 * v300, 8 * v77);
                      else
                        v53 = (char *)gameswf::malloc_internal(8 * v300);
                      *((uint32_t *)v28 + 8) = (uint32_t)(uintptr_t)(v53);
                      v78 = *((uint32_t *)v28 + 9);
                      v39 = v238;
                    }
                    else
                    {
                      v78 = v39;
                      if ( v311 != nullptr )
                      {
                        v237 = v39;
                        gameswf::free_internal(v311);
                        v78 = *((uint32_t *)v28 + 9);
                        v39 = v237;
                      }
                      *((uint32_t *)v28 + 8) = 0;
                      v53 = nullptr;
                    }
                  }
                  v79 = (float *)&v53[8 * v78];
                  if ( v79 != nullptr )
                  {
                    *v79 = v41;
                    v79[1] = v42;
                    v53 = *((char **)v28 + 8);
                  }
                }
                else
                {
                  v43 = *((float *)v28 + 12);
                  v44 = (float)(v287 + *((float *)v28 + 13)) * v23;
                  v307 = (float)((float)((float)(v297 + v43) * v23) + v41) * v23;
                  v45 = (float)(v44 + v42) * v23;
                  if ( (float)(fabs(v44 - v45) + fabs((float)((float)(v297 + v43) * v23) - v307)) >= *((float *)v28 + 2) )
                  {
                    v46 = *((float *)v28 + 13);
                    for ( i = (float)((float)((float)(v297 + v43) * v23) + v41) * v23; ; v307 = i )
                    {
                      gameswf::FinalShape::addCurve(
                        (gameswf::FinalShape::Self *)v28,
                        v43,
                        v46,
                        (float)(v41 + v43) * v23,
                        (float)(v46 + v42) * v23,
                        i,
                        v45);
                      v42 = (float)(v42 + v287) * v23;
                      v41 = (float)(v41 + v297) * v23;
                      v48 = (float)(v307 + v297) * v23;
                      v49 = (float)(v287 + v45) * v23;
                      i = (float)(v41 + v48) * v23;
                      v50 = (float)(v42 + v49) * v23;
                      if ( (float)(fabs(v49 - v50) + fabs(v48 - i)) < *((float *)v28 + 2) )
                        break;
                      v46 = v45;
                      v45 = v50;
                      v43 = v307;
                    }
                    v39 = *((uint32_t *)v28 + 9);
                  }
                  v51 = v39 + 1;
                  v52 = *((uint32_t *)v28 + 10);
                  if ( v39 + 1 <= v52 || *((uint32_t *)v28 + 11) != 0 )
                  {
                    v53 = *((char **)v28 + 8);
                    v54 = v39;
                  }
                  else
                  {
                    v253 = v51 + (v51 >> 1);
                    *((uint32_t *)v28 + 10) = v253;
                    v310 = *((gameswf::Self **)v28 + 8);
                    if ( v253 != 0 )
                    {
                      v236 = v39;
                      if ( *((uint32_t *)v28 + 8) != 0 )
                        v53 = (char *)gameswf::realloc_internal(v310, 8 * v253, 8 * v52);
                      else
                        v53 = (char *)gameswf::malloc_internal(8 * v253);
                      *((uint32_t *)v28 + 8) = (uint32_t)(uintptr_t)(v53);
                      v54 = *((uint32_t *)v28 + 9);
                      v39 = v236;
                    }
                    else
                    {
                      v54 = v39;
                      if ( v310 != nullptr )
                      {
                        v235 = v39;
                        gameswf::free_internal(v310);
                        v54 = *((uint32_t *)v28 + 9);
                        v39 = v235;
                      }
                      *((uint32_t *)v28 + 8) = 0;
                      v53 = nullptr;
                    }
                  }
                  v55 = (float *)&v53[8 * v54];
                  if ( v55 != nullptr )
                  {
                    *v55 = v297;
                    v55[1] = v287;
                    v53 = *((char **)v28 + 8);
                  }
                }
                v56 = &v53[8 * v39];
                *((uint32_t *)v28 + 9) = v51;
                v57 = *(uint32_t *)v56;
                ++v277;
                *((uint32_t *)v28 + 13) = *((uint32_t *)v56 + 1);
                *((uint32_t *)v28 + 12) = v57;
                v39 = v51;
              }
              while ( (int32_t)v270[6] > v277 );
            }
            if ( v39 != 0 )
            {
              v58 = *((uint32_t *)v28 + 4);
              v288 = v58 + 1;
              v59 = *((uint32_t *)v28 + 5);
              if ( v58 + 1 <= v59 || *((uint32_t *)v28 + 6) != 0 )
              {
                v60 = *((char **)v28 + 3);
              }
              else
              {
                v181 = v288 + (v288 >> 1);
                *((uint32_t *)v28 + 5) = v181;
                if ( v181 != 0 )
                {
                  v193 = *((gameswf::Self **)v28 + 3);
                  if ( v193 != nullptr )
                    v60 = (char *)gameswf::realloc_internal(v193, 20 * v181, 20 * v59);
                  else
                    v60 = (char *)gameswf::malloc_internal(20 * v181);
                  *((uint32_t *)v28 + 3) = (uint32_t)(uintptr_t)(v60);
                  v58 = *((uint32_t *)v28 + 4);
                }
                else
                {
                  if ( *((uint32_t *)v28 + 3) != 0 )
                  {
                    gameswf::free_internal(*((gameswf::Self **)v28 + 3));
                    v58 = *((uint32_t *)v28 + 4);
                  }
                  *((uint32_t *)v28 + 3) = 0;
                  v60 = nullptr;
                }
              }
              v61 = (uint32_t *)(v28 + 32);
              v62 = &v60[20 * v58];
              v308 = v62;
              if ( v62 != nullptr )
              {
                v63 = v62;
                *v62 = v28[28];
                v64 = (int *)(v62 + 4);
                *((uint32_t *)v63 + 1) = 0;
                *((uint32_t *)v63 + 2) = 0;
                *((uint32_t *)v63 + 3) = 0;
                *((uint32_t *)v63 + 4) = 0;
                v65 = *((uint32_t *)v28 + 9);
                v298 = v65;
                if ( v65 > 0 )
                {
                  v194 = v65 + (v65 >> 1);
                  *((uint32_t *)v308 + 3) = v194;
                  v239 = v64;
                  v195 = gameswf::malloc_internal(8 * v194);
                  *((uint32_t *)v308 + 1) = v195;
                  v196 = 0;
                  while ( 1 )
                  {
                    v197 = (uint32_t *)(v195 + 8 * v196);
                    if ( v197 != nullptr )
                    {
                      *v197 = 0;
                      v197[1] = 0;
                    }
                    if ( ++v196 == v298 )
                      break;
                    v195 = *((uint32_t *)v308 + 1);
                  }
                  v284 = (uint32_t *)(v28 + 32);
                  *((uint32_t *)v308 + 2) = v196;
                  v198 = 0;
                  do
                  {
                    v199 = *v239;
                    v200 = *(uint32_t *)(*v284 + 8 * v198 + 4);
                    *(uint32_t *)(v199 + 8 * v198) = *(uint32_t *)(*v284 + 8 * v198);
                    *(uint32_t *)(v199 + 8 * v198++ + 4) = v200;
                  }
                  while ( v198 < v239[1] );
                  v61 = (uint32_t *)(v28 + 32);
                }
                else
                {
                  *((uint32_t *)v308 + 2) = v65;
                }
              }
              *((uint32_t *)v28 + 4) = v288;
              v66 = *((uint32_t *)v28 + 9);
              if ( v66 < 0 )
              {
                v67 = 8 * v66;
                do
                {
                  v68 = (uint32_t *)(v67 + *v61);
                  if ( v68 != nullptr )
                  {
                    *v68 = 0;
                    v68[1] = 0;
                  }
                  v67 += 8;
                  ++v66;
                }
                while ( v66 != 0 );
              }
              *((uint32_t *)v28 + 9) = 0;
            }
          }
          ++v265;
        }
        while ( v265 != 3 );
        if ( v260 && s_v324.size > 0 )
        {
          v271 = 0;
          v261 = 0;
          while ( 1 )
          {
            if ( *(uint32_t *)((char *)s_v324.buf + v271 + 16) != 0 )
              sub_10F1A40((int)(uintptr_t)(s_v324.buf) + v271, self, s_t1.body);
            if ( byte_20E55A0 == 0 )
              break;
            v69 = *((uint32_t *)a2 + 8);
            if ( v69 != 0
              && (v69 <= v261
               || gameswf::FillStyle::isBitmapFill((gameswf::FillStyle::Self *)(*((uint32_t *)a2 + 7) + 84 * v261))) )
            {
              break;
            }
            v266 = (char *)s_v324.buf + v271;
            if ( *(uint32_t *)((char *)s_v324.buf + v271 + 16) != 0 )
            {
              sub_10F1A40((int)(uintptr_t)(s_v324.buf) + v271, self, s_t4.body);
              v266 = (char *)s_v324.buf + v271;
              v289 = *(uint32_t *)((char *)s_v324.buf + v271 + 16);
              v70 = (char *)s_v324.buf + v271;
LABEL_91:
              v278 = (uint32_t *)(v70 + 12);
              if ( v289 <= 0 )
              {
                if ( v289 < 0 )
                {
                  v182 = v289;
                  v183 = 20 * v289;
                  do
                  {
                    v184 = *v278 + v183;
                    if ( v184 != 0 )
                    {
                      *(uint8_t *)v184 = 0;
                      *(uint32_t *)(v184 + 4) = 0;
                      *(uint32_t *)(v184 + 8) = 0;
                      *(uint32_t *)(v184 + 12) = 0;
                      *(uint32_t *)(v184 + 16) = 0;
                    }
                    v183 += 20;
                    ++v182;
                  }
                  while ( v182 != 0 );
                }
              }
              else
              {
                v299 = 0;
                for ( j = 0; j != v289; ++j )
                {
                  v71 = (uint32_t *)(*v278 + v299);
                  v72 = v71[2];
                  if ( v72 < 0 )
                  {
                    v73 = 8 * v72;
                    do
                    {
                      v74 = (uint32_t *)(v71[1] + v73);
                      if ( v74 != nullptr )
                      {
                        *v74 = 0;
                        v74[1] = 0;
                      }
                      v73 += 8;
                      ++v72;
                    }
                    while ( v72 != 0 );
                  }
                  v75 = v71[4];
                  v71[2] = 0;
                  if ( v75 == 0 )
                  {
                    v76 = (gameswf::Self *)v71[1];
                    v71[3] = 0;
                    if ( v76 != nullptr )
                      gameswf::free_internal(v76);
                    v71[1] = 0;
                  }
                  v299 += 20;
                }
              }
            }
            ++v261;
            v271 += 56;
            v13 = s_v324.size <= v261;
            *((uint32_t *)v266 + 4) = 0;
            if ( v13 )
              goto LABEL_139;
          }
          v266 = (char *)s_v324.buf + v271;
          v289 = *(uint32_t *)((char *)s_v324.buf + v271 + 16);
          v70 = (char *)s_v324.buf + v271;
          goto LABEL_91;
        }
LABEL_139:
        if ( v256 != 0 )
        {
          v80 = s_v328.size;
          if ( s_v328.size > 0 )
          {
            v249 = 0;
            v248 = 0;
            while ( byte_20E55A1 == 0 )
            {
              v272 = (char *)s_v328.buf + v249;
              if ( *(uint32_t *)((char *)s_v328.buf + v249 + 16) != 0 )
              {
                sub_10F1A40((int)(uintptr_t)(s_v328.buf) + v249, self, s_t2.body);
                v272 = (char *)s_v328.buf + v249;
                v293 = *(uint32_t *)((char *)s_v328.buf + v249 + 16);
                v169 = (char *)s_v328.buf + v249;
LABEL_231:
                v282 = (uint32_t *)(v169 + 12);
                if ( v293 <= 0 )
                {
                  if ( v293 < 0 )
                  {
                    v203 = v293;
                    v204 = 20 * v293;
                    do
                    {
                      v205 = *v282 + v204;
                      if ( v205 != 0 )
                      {
                        *(uint8_t *)v205 = 0;
                        *(uint32_t *)(v205 + 4) = 0;
                        *(uint32_t *)(v205 + 8) = 0;
                        *(uint32_t *)(v205 + 12) = 0;
                        *(uint32_t *)(v205 + 16) = 0;
                      }
                      v204 += 20;
                      ++v203;
                    }
                    while ( v203 != 0 );
                  }
                }
                else
                {
                  v315 = 0;
                  for ( k = 0; k != v293; ++k )
                  {
                    v170 = (uint32_t *)(*v282 + v315);
                    v171 = v170[2];
                    if ( v171 < 0 )
                    {
                      v172 = 8 * v171;
                      do
                      {
                        v173 = (uint32_t *)(v170[1] + v172);
                        if ( v173 != nullptr )
                        {
                          *v173 = 0;
                          v173[1] = 0;
                        }
                        v172 += 8;
                        ++v171;
                      }
                      while ( v171 != 0 );
                    }
                    v174 = v170[4];
                    v170[2] = 0;
                    if ( v174 == 0 )
                    {
                      v175 = (gameswf::Self *)v170[1];
                      v170[3] = 0;
                      if ( v175 != nullptr )
                        gameswf::free_internal(v175);
                      v170[1] = 0;
                    }
                    v315 += 20;
                  }
                }
              }
              *((uint32_t *)v272 + 4) = 0;
              v80 = s_v328.size;
LABEL_115:
              ++v248;
              v249 += 56;
              if ( v248 >= v80 )
                goto LABEL_116;
            }
            v81 = (uint32_t *)((char *)s_v328.buf + v249);
            v247 = (char *)s_v328.buf + v249;
            if ( *(uint32_t *)((char *)s_v328.buf + v249 + 16) == 0 )
              goto LABEL_115;
            v82 = 108 * v81[1];
            s_pair[0].buf = nullptr;
            v83 = (uint16_t)(int)*(float *)(*((uint32_t *)a2 + 11) + v82 + 4);
            s_pair[1].buf = nullptr;
            s_pair[1].size = 0;
            s_pair[1].cap = 0;
            s_pair[1].is_inline = 0;
            s_pair[0].is_inline = 0;
            v84 = (float)v83;
            v85 = v81[4];
            v86 = v81[3];
            s_pair[0].cap = 0;
            s_pair[0].size = 0;
            v87 = v84 * 20.0;
            v273 = 4 * (5 * v85 - 5) + v86;
            v246 = -0.5 * v87;
            v245 = v87 * 0.5;
            v88 = (int32_t)(3 * (int32_t)*(uint32_t *)(v273 + 8)) / 2;
            s_pair[0].cap = v88;
            if ( v88 != 0 )
            {
              s_pair[0].buf = (gameswf::Self *)gameswf::malloc_internal(8 * v88);
              v89 = *(uint32_t *)(v273 + 8);
              if ( s_pair[1].is_inline != 0 )
              {
LABEL_146:
                if ( v89 > 0 )
                {
                  v312 = 1;
                  v90 = *(float **)(v273 + 4);
                  v91 = v90[1];
                  v92 = v90;
                  v93 = *v90;
                  v94 = v91;
                  v95 = *v90;
                  while ( 1 )
                  {
                    v122 = v93 - v95;
                    v123 = v91 - v94;
                    v124 = v312 - 1;
                    s_vec1.z = 0.0;
                    if ( v89 - 1 > v312 - 1 )
                      v124 = v312;
                    s_vec1.x = v122;
                    s_vec1.y = v123;
                    v125 = &v90[2 * v124];
                    v126 = *v125 - *v92;
                    v127 = v125[1] - v92[1];
                    s_vec2.z = 0.0;
                    s_vec2.x = v126;
                    s_vec2.y = v127;
                    gameswf::vector3df::normalize((gameswf::vector3df::Self *)&s_vec1.x);
                    gameswf::vector3df::normalize((gameswf::vector3df::Self *)&s_vec2.x);
                    v291 = s_vec2.y;
                    v301 = s_vec1.z;
                    v128 = (float)(s_vec2.x + s_vec1.x) * 0.5;
                    v129 = (float)(s_vec2.y + s_vec1.y) * 0.5;
                    v267 = s_vec2.z;
                    v280 = s_vec2.x;
                    v130 = (float)((float)(v129 * v129) + (float)(v128 * v128))
                         + (float)((float)((float)(s_vec1.z + s_vec2.z) * 0.5) * (float)((float)(s_vec1.z + s_vec2.z) * 0.5));
                    if ( v130 != 0.0 )
                      break;
LABEL_160:
                    v89 = *(uint32_t *)(v273 + 8);
                    if ( v89 <= v312 )
                      goto LABEL_184;
                    v90 = *(float **)(v273 + 4);
                    v92 = &v90[2 * v312];
                    if ( v312 <= 0 )
                    {
                      v91 = v92[1];
                      v93 = *v92;
                      v94 = v91;
                      v95 = *v92;
                    }
                    else
                    {
                      v121 = &v90[2 * v312 - 2];
                      v91 = v92[1];
                      v94 = v121[1];
                      v93 = *v92;
                      v95 = *v121;
                    }
                    ++v312;
                  }
                  v226 = s_vec1.x;
                  v223 = s_vec1.y;
                  v262 = atan2(s_vec1.y, s_vec1.x) + 1.5707963267948966;
                  v257 = atan2(v291, v280) + 1.5707963267948966;
                  v131 = atan2(v129, v128) + 1.5707963267948966;
                  v132 = (float)((float)(v223 * v223) + (float)(v226 * v226)) + (float)(v301 * v301);
                  if ( v132 <= 0.0 || v130 <= 0.0005f )
                    v250 = 1.0;
                  else
                    v250 = cos(fabs(v131 - v262));
                  v215 = v257 - v262;
                  if ( v132 == 0.0 )
                  {
                    v133 = sin(v215);
                    memset(v332, 0, sizeof(v332));
                    v251 = (double)v133 < 0.0;
                    v332[0] = 1.0;
                    v332[4] = 1.0;
                    v279 = 1;
                    goto LABEL_151;
                  }
                  v96 = sin(v215);
                  memset(v332, 0, sizeof(v332));
                  v251 = (double)v96 < 0.0;
                  v332[0] = 1.0;
                  v332[4] = 1.0;
                  if ( (float)((float)((float)(v291 * v291) + (float)(v280 * v280)) + (float)(v267 * v267)) == 0.0 )
                  {
                    v279 = 1;
LABEL_151:
                    v97 = v131;
                    v217 = v23;
                    v290 = v97;
                    gameswf::Matrix::setScaleRotation((gameswf::Matrix::Self *)v332, 0x3F800000u, 0x3F800000u, v97);
                    v98 = s_pair[0].size;
                    v216 = s_pair[0].cap;
                    v99 = s_pair[0].buf;
                    v100 = v332[0];
                    v101 = v332[2];
                    v102 = s_pair[0].size + 1;
                    v103 = v332[3];
                    v104 = v332[5];
                    v105 = *v92;
                    v106 = v92[1];
                    if ( s_pair[0].size + 1 > s_pair[0].cap && s_pair[0].is_inline == 0 )
                    {
                      v135 = v102 + (v102 >> 1);
                      s_pair[0].cap = v135;
                      if ( v135 != 0 )
                      {
                        if ( s_pair[0].buf != nullptr )
                        {
                          v217 = v23;
                          v220 = v332[3];
                          v234 = v106;
                          v232 = v332[5];
                          v228 = v332[0];
                          v225 = v105;
                          v222 = v332[2];
                          v99 = (gameswf::Self *)gameswf::realloc_internal(s_pair[0].buf, 8 * (v102 + (v102 >> 1)), 8 * v216);
                        }
                        else
                        {
                          v220 = v332[3];
                          v234 = v106;
                          v232 = v332[5];
                          v228 = v332[0];
                          v225 = v105;
                          v222 = v332[2];
                          v99 = (gameswf::Self *)gameswf::malloc_internal(8 * v135);
                        }
                        s_pair[0].buf = v99;
                        v98 = s_pair[0].size;
                        v23 = v217;
                        v103 = v220;
                        v106 = v234;
                        v104 = v232;
                        v100 = v228;
                        v105 = v225;
                        v101 = v222;
                      }
                      else
                      {
                        if ( s_pair[0].buf != nullptr )
                        {
                          v230 = v332[0];
                          gameswf::free_internal(s_pair[0].buf);
                          v98 = s_pair[0].size;
                          v100 = v230;
                        }
                        s_pair[0].buf = nullptr;
                        v99 = nullptr;
                      }
                    }
                    v107 = (float *)((char *)v99 + 8 * v98);
                    if ( v107 != nullptr )
                    {
                      v108 = v246 / v250;
                      *v107 = (float)(v105 + v101) + (float)(v100 * v108);
                      v107[1] = (float)(v106 + v104) + (float)(v108 * v103);
                    }
                    s_pair[0].size = v102;
                    if ( v279 == 0 && v251 )
                    {
                      v206 = v262;
                      gameswf::Matrix::setScaleRotation((gameswf::Matrix::Self *)v332, 0x3F800000u, 0x3F800000u, v206);
                      v207 = *v92;
                      s_pt.v317 = v92[1];
                      s_pt.v316 = (float)(v332[2] + v207) + (float)(v245 * v332[0]);
                      s_pt.v317 = (float)(v332[5] + s_pt.v317) + (float)(v245 * v332[3]);
                      gameswf::array_gameswf_Point_c7983d::push_back_gameswf_Point_493cd1(
                        (gameswf::array<gameswf::Point::Self> *)&s_pair[1].buf,
                        (const gameswf::Point::Self *)&s_pt.v316);
                      v208 = v257;
                      gameswf::Matrix::setScaleRotation((gameswf::Matrix::Self *)v332, 0x3F800000u, 0x3F800000u, v208);
                      v209 = *v92;
                      s_pt.v317 = v92[1];
                      s_pt.v316 = (float)(v332[2] + v209) + (float)(v245 * v332[0]);
                      s_pt.v317 = (float)(v332[5] + s_pt.v317) + (float)(v245 * v332[3]);
                      gameswf::array_gameswf_Point_c7983d::push_back_gameswf_Point_493cd1(
                        (gameswf::array<gameswf::Point::Self> *)&s_pair[1].buf,
                        (const gameswf::Point::Self *)&s_pt.v316);
                      goto LABEL_160;
                    }
                  }
                  else
                  {
                    if ( (double)v96 < 0.0 )
                    {
                      v279 = 0;
                      v251 = true;
                      goto LABEL_151;
                    }
                    v210 = v262;
                    gameswf::Matrix::setScaleRotation((gameswf::Matrix::Self *)v332, 0x3F800000u, 0x3F800000u, v210);
                    v211 = *v92;
                    s_pt.v317 = v92[1];
                    s_pt.v316 = (float)(v332[2] + v211) + (float)(v246 * v332[0]);
                    s_pt.v317 = (float)(v332[5] + s_pt.v317) + (float)(v246 * v332[3]);
                    gameswf::array_gameswf_Point_c7983d::push_back_gameswf_Point_493cd1(
                      (gameswf::array<gameswf::Point::Self> *)&s_pair[0].buf,
                      (const gameswf::Point::Self *)&s_pt.v316);
                    v212 = v257;
                    gameswf::Matrix::setScaleRotation((gameswf::Matrix::Self *)v332, 0x3F800000u, 0x3F800000u, v212);
                    v213 = *v92;
                    s_pt.v317 = v92[1];
                    s_pt.v316 = (float)(v332[2] + v213) + (float)(v246 * v332[0]);
                    s_pt.v317 = (float)(v332[5] + s_pt.v317) + (float)(v246 * v332[3]);
                    gameswf::array_gameswf_Point_c7983d::push_back_gameswf_Point_493cd1(
                      (gameswf::array<gameswf::Point::Self> *)&s_pair[0].buf,
                      (const gameswf::Point::Self *)&s_pt.v316);
                    v214 = v131;
                    v290 = v214;
                  }
                  v218 = v23;
                  gameswf::Matrix::setScaleRotation((gameswf::Matrix::Self *)v332, 0x3F800000u, 0x3F800000u, v290);
                  v109 = s_pair[1].size;
                  v110 = s_pair[1].cap;
                  v111 = *v92;
                  v112 = s_pair[1].buf;
                  v113 = v92[1];
                  v114 = v332[0];
                  v115 = s_pair[1].size + 1;
                  v116 = v332[2];
                  v117 = v332[3];
                  v118 = v332[5];
                  if ( s_pair[1].size + 1 > s_pair[1].cap && s_pair[1].is_inline == 0 )
                  {
                    v134 = v115 + (v115 >> 1);
                    s_pair[1].cap = v134;
                    if ( v134 != 0 )
                    {
                      if ( s_pair[1].buf != nullptr )
                      {
                        v218 = v23;
                        v219 = v332[3];
                        v233 = v113;
                        v231 = v332[5];
                        v227 = v332[0];
                        v224 = v111;
                        v221 = v332[2];
                        v112 = (gameswf::Self *)gameswf::realloc_internal(s_pair[1].buf, 8 * v134, 8 * v110);
                      }
                      else
                      {
                        v219 = v332[3];
                        v233 = v113;
                        v231 = v332[5];
                        v227 = v332[0];
                        v224 = v111;
                        v221 = v332[2];
                        v112 = (gameswf::Self *)gameswf::malloc_internal(8 * v134);
                      }
                      s_pair[1].buf = v112;
                      v109 = s_pair[1].size;
                      v23 = v218;
                      v117 = v219;
                      v113 = v233;
                      v118 = v231;
                      v114 = v227;
                      v111 = v224;
                      v116 = v221;
                    }
                    else
                    {
                      if ( s_pair[1].buf != nullptr )
                      {
                        v229 = v332[0];
                        gameswf::free_internal(s_pair[1].buf);
                        v109 = s_pair[1].size;
                        v114 = v229;
                      }
                      s_pair[1].buf = nullptr;
                      v112 = nullptr;
                    }
                  }
                  v119 = (float *)((char *)v112 + 8 * v109);
                  if ( v119 != nullptr )
                  {
                    v120 = v245 / v250;
                    *v119 = (float)(v111 + v116) + (float)(v114 * v120);
                    v119[1] = (float)(v113 + v118) + (float)(v120 * v117);
                  }
                  s_pair[1].size = v115;
                  goto LABEL_160;
                }
LABEL_184:
                v281 = s_pair[0].size;
                v136 = (uint32_t *)(*((uint32_t *)v247 + 3) + 4 * (5 * *((uint32_t *)v247 + 4) - 5));
                v292 = v136;
                v137 = (gameswf::Self **)(v136 + 1);
                v138 = v136[2];
                if ( s_pair[0].size != 0 )
                {
                  v139 = v136[3];
                  if ( s_pair[0].size > v139 && v136[4] == 0 )
                  {
                    v192 = s_pair[0].size + (s_pair[0].size >> 1);
                    v292[3] = v192;
                    if ( v192 != 0 )
                    {
                      v201 = (gameswf::Self *)v292[1];
                      if ( v201 != nullptr )
                        v202 = gameswf::realloc_internal(v201, 8 * v192, 8 * v139);
                      else
                        v202 = (void *)gameswf::malloc_internal(8 * v192);
                      v292[1] = (uint32_t)(uintptr_t)(v202);
                    }
                    else
                    {
                      if ( v292[1] != 0 )
                        gameswf::free_internal((gameswf::Self *)v292[1]);
                      v292[1] = 0;
                    }
                  }
                }
                v140 = 8 * v138;
                if ( v281 > v138 )
                {
                  do
                  {
                    v141 = (uint32_t *)((char *)*v137 + v140);
                    if ( v141 != nullptr )
                    {
                      *v141 = 0;
                      v141[1] = 0;
                    }
                    ++v138;
                    v140 += 8;
                  }
                  while ( v138 != v281 );
                }
                v292[2] = v281;
                if ( v281 > 0 )
                {
                  v142 = 0;
                  do
                  {
                    v143 = *v137;
                    v144 = *((uint32_t *)s_pair[0].buf + 2 * v142 + 1);
                    *((uint32_t *)v143 + 2 * v142) = *((uint32_t *)s_pair[0].buf + 2 * v142);
                    *((uint32_t *)v143 + 2 * v142++ + 1) = v144;
                  }
                  while ( v142 < (int)(uintptr_t)(v137[1]) );
                  v281 = (int)(uintptr_t)(v137[1]);
                }
                v145 = s_pair[0].size;
                if ( v292[4] == 0 )
                {
                  v146 = v292[3];
                  v292[3] = 2 * s_pair[0].size;
                  if ( 2 * v145 != 0 )
                  {
                    if ( v292[1] != 0 )
                      v292[1] = (uint32_t)(uintptr_t)(gameswf::realloc_internal((gameswf::Self *)v292[1], 16 * v145, 8 * v146));
                    else
                      v292[1] = gameswf::malloc_internal(16 * v145);
                    v281 = v292[2];
                  }
                  else
                  {
                    if ( v292[1] != 0 )
                    {
                      gameswf::free_internal((gameswf::Self *)v292[1]);
                      v281 = v292[2];
                    }
                    v292[1] = 0;
                  }
                }
                v274 = s_pair[1].size - 1;
                v313 = s_pair[1].size - 1;
                if ( s_pair[1].size - 1 >= 0 )
                {
                  v147 = v281;
                  v302 = v137;
                  v148 = 8 * (s_pair[1].size - 1);
                  for ( m = v137; ; m = v302 )
                  {
                    v153 = (int)(uintptr_t)(m[2]);
                    v258 = s_pair[1].buf;
                    v154 = v147 + 1;
                    if ( v147 + 1 <= v153 || m[3] != nullptr )
                    {
                      v150 = (gameswf::Self *)v292[1];
                    }
                    else
                    {
                      v155 = v154 + (v154 >> 1);
                      m[2] = (gameswf::Self *)v155;
                      if ( v155 != 0 )
                      {
                        v176 = *m != nullptr
                             ? (gameswf::Self *)gameswf::realloc_internal(*m, 8 * v155, 8 * v153)
                             : (gameswf::Self *)gameswf::malloc_internal(8 * v155);
                        *v302 = v176;
                        v147 = v292[2];
                        v150 = v176;
                      }
                      else
                      {
                        if ( *m != nullptr )
                          gameswf::free_internal(*m);
                        *v302 = nullptr;
                        v147 = v292[2];
                        v150 = nullptr;
                      }
                    }
                    v151 = (char *)v150 + 8 * v147;
                    if ( v151 != nullptr )
                    {
                      v152 = *(uint32_t *)((char *)v258 + v148);
                      *((uint32_t *)v151 + 1) = *(uint32_t *)((char *)v258 + v148 + 4);
                      *(uint32_t *)v151 = v152;
                    }
                    --v313;
                    v148 -= 8;
                    v302[1] = (gameswf::Self *)v154;
                    if ( v313 == -1 )
                      break;
                    v147 = v154;
                  }
                  v281 += v274 + 1;
                }
                if ( v281 > 0 )
                {
                  v156 = v281 + 1;
                  v157 = (gameswf::Self *)v292[1];
                  v158 = v292[3];
                  v303 = *(uint32_t *)v157;
                  v314 = *((uint32_t *)v157 + 1);
                  if ( v281 + 1 > v158 && v292[4] == 0 )
                  {
                    v191 = v156 + (v156 >> 1);
                    v292[3] = v191;
                    if ( v191 != 0 )
                    {
                      v157 = (gameswf::Self *)gameswf::realloc_internal(v157, 8 * v191, 8 * v158);
                      v292[1] = (uint32_t)(uintptr_t)(v157);
                      v281 = v292[2];
                    }
                    else
                    {
                      gameswf::free_internal(v157);
                      v292[1] = 0;
                      v281 = v292[2];
                      v157 = nullptr;
                    }
                  }
                  v159 = (uint32_t *)((char *)v157 + 8 * v281);
                  if ( v159 != nullptr )
                  {
                    *v159 = v303;
                    v159[1] = v314;
                  }
                  v292[2] = v156;
                }
                v160 = (char *)s_v328.buf + v249;
                v161 = *(uint32_t *)((char *)s_v328.buf + v249 + 16);
                *(uint32_t *)((char *)s_v328.buf + v249 + 4) = *((uint32_t *)a2 + 8) + v248;
                if ( v161 != 0 )
                {
                  sub_10F1A40((int)(uintptr_t)(v160), self, s_t3.body);
                  if ( *(uint32_t *)((char *)s_v328.buf + v249 + 16) != 0 )
                    sub_10F1A40((int)(uintptr_t)(s_v328.buf) + v249, self, s_t4.body);
                }
                v162 = (gameswf::Self **)(&s_pair[2]);
                do
                {
                  v162 -= 4;
                  v163 = (int)(uintptr_t)(v162[1]);
                  if ( v163 < 0 )
                  {
                    v164 = 8 * v163;
                    do
                    {
                      v165 = (uint32_t *)((char *)*v162 + v164);
                      if ( v165 != nullptr )
                      {
                        *v165 = 0;
                        v165[1] = 0;
                      }
                      v164 += 8;
                      ++v163;
                    }
                    while ( v163 != 0 );
                  }
                  v166 = v162[3];
                  v162[1] = nullptr;
                  if ( v166 == nullptr )
                  {
                    v167 = *v162;
                    v168 = *v162 == nullptr;
                    v162[2] = nullptr;
                    if ( !v168 )
                      gameswf::free_internal(v167);
                    *v162 = nullptr;
                  }
                }
                while ( v162 != &s_pair[0].buf );
                v272 = (char *)s_v328.buf + v249;
                v293 = *(uint32_t *)((char *)s_v328.buf + v249 + 16);
                v169 = (char *)s_v328.buf + v249;
                goto LABEL_231;
              }
            }
            else
            {
              v89 = *(uint32_t *)(v273 + 8);
            }
            v177 = 3 * v89;
            v178 = (unsigned int)(3 * v89) >> 31;
            v179 = s_pair[1].cap;
            v180 = (int)(v178 + v177) >> 1;
            s_pair[1].cap = v180;
            if ( v180 != 0 )
            {
              if ( s_pair[1].buf != nullptr )
                s_pair[1].buf = (gameswf::Self *)gameswf::realloc_internal(s_pair[1].buf, 8 * v180, 8 * v179);
              else
                s_pair[1].buf = (gameswf::Self *)gameswf::malloc_internal(8 * v180);
              v89 = *(uint32_t *)(v273 + 8);
            }
            else
            {
              if ( s_pair[1].buf != nullptr )
                gameswf::free_internal(s_pair[1].buf);
              s_pair[1].buf = nullptr;
              v89 = *(uint32_t *)(v273 + 8);
            }
            goto LABEL_146;
          }
        }
LABEL_116:
        if ( v240 != 0 )
          gameswf::MeshSet::new_layer(self);
      }
      v244 += 40;
      ++v243;
    }
    while ( v242 > v241 );
  }
  sub_10EF190((int)(uintptr_t)(&s_v328.buf), 0);
  if ( s_v328.is_inline == 0 )
  {
    s_v328.cap = 0;
    if ( s_v328.buf != nullptr )
      gameswf::free_internal(s_v328.buf);
    s_v328.buf = nullptr;
  }
  sub_10EF190((int)(uintptr_t)(&s_v324.buf), 0);
  if ( s_v324.is_inline == 0 )
  {
    s_v324.cap = 0;
    if ( s_v324.buf != nullptr )
      gameswf::free_internal(s_v324.buf);
    s_v324.buf = nullptr;
  }
  gameswf::TesselatorAccepter::Destroy((gameswf::TesselatorAccepter::Self *)s_t4.body);
  gameswf::TesselatorAccepter::Destroy((gameswf::TesselatorAccepter::Self *)s_t3.body);
  gameswf::TesselatorAccepter::Destroy((gameswf::TesselatorAccepter::Self *)s_t2.body);
  gameswf::TesselatorAccepter::Destroy((gameswf::TesselatorAccepter::Self *)s_t1.body);
}

// ----------------------------------------------------------------------------
// Function: gameswf::DoesCharIsSymbolsForTransferWithPrevNeighbor  (binary VA: 0x10fc5c0)
// Original: gameswf::DoesCharIsSymbolsForTransferWithPrevNeighbor
// ----------------------------------------------------------------------------
bool gameswf::DoesCharIsSymbolsForTransferWithPrevNeighbor(gameswf::Self *self)
{
  gameswf::Self **v1;
  int v2;
  int v3;
  gameswf::Self **v4;
  bool result;

  v1 = (gameswf::Self **)gameswf::SymbolsForTransferWithPrevNeighbor;
  v2 = ((int)(uintptr_t)((*(uint8_t **)unk_21155D4)) - (int)(uintptr_t)(gameswf::SymbolsForTransferWithPrevNeighbor)) >> 4;
  v3 = ((int)(uintptr_t)((*(uint8_t **)unk_21155D4)) - (int)(uintptr_t)(gameswf::SymbolsForTransferWithPrevNeighbor)) >> 2;
  if ( v2 <= 0 )
  {
    v4 = (gameswf::Self **)gameswf::SymbolsForTransferWithPrevNeighbor;
LABEL_14:
    if ( v3 != 2 )
    {
      if ( v3 != 3 )
      {
        if ( v3 != 1 )
          return false;
LABEL_27:
        result = false;
        if ( *v4 != self )
          return result;
        return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v4));
      }
      if ( *v4 == self )
        return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v4));
      ++v4;
    }
    if ( *v4 == self )
      return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v4));
    ++v4;
    goto LABEL_27;
  }
  if ( (gameswf::Self *)*gameswf::SymbolsForTransferWithPrevNeighbor == self )
    return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v1));
  if ( (gameswf::Self *)gameswf::SymbolsForTransferWithPrevNeighbor[1] == self )
    return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(gameswf::SymbolsForTransferWithPrevNeighbor + 1));
  if ( (gameswf::Self *)gameswf::SymbolsForTransferWithPrevNeighbor[2] == self )
    return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(gameswf::SymbolsForTransferWithPrevNeighbor + 2));
  if ( (gameswf::Self *)gameswf::SymbolsForTransferWithPrevNeighbor[3] == self )
  {
    v1 = (gameswf::Self **)(gameswf::SymbolsForTransferWithPrevNeighbor + 3);
    return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v1));
  }
  while ( 1 )
  {
    --v2;
    v4 = v1 + 4;
    if ( v2 == 0 )
    {
      v3 = ((int)(uintptr_t)((*(uint8_t **)unk_21155D4)) - (int)(uintptr_t)(v4)) >> 2;
      goto LABEL_14;
    }
    if ( v1[4] == self )
      return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v1 + 4));
    if ( v1[5] == self )
      return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v1 + 5));
    if ( v1[6] == self )
      return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v1 + 6));
    if ( v1[7] == self )
      return (*(uint8_t **)unk_21155D4) != (uint8_t *)(intptr_t)((uint32_t)(uintptr_t)(v1 + 7));
    v1 += 4;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::preloadGlyphCodes  (binary VA: 0x10fc6e0)
// Original: gameswf::preloadGlyphCodes
// ----------------------------------------------------------------------------
int gameswf::preloadGlyphCodes(int a1, int a2, int a3)
{
  int result;

  result = 0;
  if ( a3 >= 0 )
    return a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::removeHTML  (binary VA: 0x10fc860)
// Original: gameswf::removeHTML
// ----------------------------------------------------------------------------
char * gameswf::removeHTML(gameswf::Self *self)
{
  const char *haystack;
  char *result;
  int v3;
  const char *v4;
  char *v5;
  uint8_t *v6;
  int v7;
  char *v8;
  gameswf::Self *v9;
  char *v10;
  gameswf::Self *v11;
  char v12;
  alignas(4) char dest[1052];

  if ( *(uint8_t *)self == 0xFF )
  {
    haystack = *((const char **)self + 3);
    result = (char *)(strstr(haystack, "</"));
    v3 = *((uint32_t *)self + 1) - 1;
  }
  else
  {
    haystack = (char *)self + 1;
    v12 = *(uint8_t *)self;
    result = (char *)(strstr((const char *)self + 1, "</"));
    v3 = v12 - 1;
  }
  if ( v3 >= 0 )
  {
    v4 = haystack - 1;
    if ( haystack - 1 < result )
    {
      v5 = result;
      if ( *result == 62 )
      {
LABEL_10:
        v6 = (uint8_t *)(v5 + 1);
        v7 = result - (char *)(v6);
        if ( result - (char *)(v6) <= 0 )
        {
          gameswf::String::resize(self, 0);
          LOBYTE(v10) = *(uint8_t *)self;
          if ( *(uint8_t *)self == 0xFF )
          {
            v10 = *((char **)self + 1);
            v11 = *((gameswf::Self **)self + 3);
          }
          else
          {
            v10 = (char *)(char)(uintptr_t)(v10);
            v11 = (gameswf::Self *)((char *)self + 1);
          }
          result = (char *)gameswf::Strcpy_s(v11, v10, (gameswf::Self *)&unk_1B15112);
          *((uint32_t *)self + 4) |= 0x7FFFFFu;
        }
        else
        {
          memcpy(dest, v6, result - (char *)(v6));
          dest[v7] = 0;
          gameswf::String::resize(self, strlen(dest));
          LOBYTE(v8) = *(uint8_t *)self;
          if ( *(uint8_t *)self == 0xFF )
          {
            v8 = *((char **)self + 1);
            v9 = *((gameswf::Self **)self + 3);
          }
          else
          {
            v8 = (char *)(char)(uintptr_t)(v8);
            v9 = (gameswf::Self *)((char *)self + 1);
          }
          result = (char *)gameswf::Strcpy_s(v9, v8, (gameswf::Self *)dest);
          *((uint32_t *)self + 4) |= 0x7FFFFFu;
        }
      }
      else
      {
        while ( --v4 < --v5 )
        {
          if ( *v5 == 62 )
            goto LABEL_10;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_edit_text_loader  (binary VA: 0x10fe070)
// Original: gameswf::define_edit_text_loader
// ----------------------------------------------------------------------------
int gameswf::define_edit_text_loader(gameswf::Self *self, gameswf::Stream::Self *a2, gameswf::MovieDefinitionSub::Self *a3)
{
  uint16_t U16;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::Self **v8;
  uint16_t v9;

  U16 = gameswf::Stream::readU16(self);
  v4 = *((gameswf::Player::Self **)a3 + 6);
  v9 = U16;
  if ( v4 != nullptr )
  {
    v5 = *((gameswf::Self **)a3 + 5);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *((uint32_t *)a3 + 5) = 0;
      *((uint32_t *)a3 + 6) = 0;
      v4 = nullptr;
    }
  }
  v8 = (gameswf::Self **)opNew(0x9Cu);
  gameswf::EditTextCharacterDef::Construct(v8, v4, a3);
  gameswf::EditTextCharacterDef::read((gameswf::EditTextCharacterDef::Self *)v8, self);
  return G4_VCALL<int>(a3, 116, v9, v8, a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::define_text_loader  (binary VA: 0x10fe630)
// Original: gameswf::define_text_loader
// ----------------------------------------------------------------------------
int gameswf::define_text_loader(gameswf::Self *self, gameswf::Stream::Self *a3, gameswf::MovieDefinitionSub::Self *a4)
{
  __m128 a1 = _mm_setzero_ps(); // phantom xmm param
  uint16_t U16;
  gameswf::Player::Self *v5;
  gameswf::Self *v6;
  gameswf::Self **v9;
  uint16_t v10;

  U16 = gameswf::Stream::readU16(self);
  v5 = *((gameswf::Player::Self **)a4 + 6);
  v10 = U16;
  if ( v5 != nullptr )
  {
    v6 = *((gameswf::Self **)a4 + 5);
    if ( *((uint8_t *)v6 + 2) == 0 )
    {
      if ( (*(uint16_t *)v6)-- == 1 )
        gameswf::free_internal(v6);
      *((uint32_t *)a4 + 5) = 0;
      *((uint32_t *)a4 + 6) = 0;
      v5 = nullptr;
    }
  }
  v9 = (gameswf::Self **)opNew(0x68u);
  gameswf::TextCharacterDef::Construct(v9, v5, a4);
  gameswf::TextCharacterDef::read(a1, (gameswf::TextCharacterDef::Self *)v9, self, (int)(uintptr_t)(a3));
  return G4_VCALL<int>(a4, 116, v10, v9, a4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::attachVideo  (binary VA: 0x1111ab0)
// Original: gameswf::attachVideo
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::attachVideo(int a1)
{
  return (gameswf::RefCounted::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1111ab0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeSetWindowSize  (binary VA: 0x1112260)
// Original: gameswf::NativeSetWindowSize
// ----------------------------------------------------------------------------
void gameswf::NativeSetWindowSize()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeAssert  (binary VA: 0x1112270)
// Original: gameswf::NativeAssert
// ----------------------------------------------------------------------------
void gameswf::NativeAssert()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeHasMissingGlyphs  (binary VA: 0x1112280)
// Original: gameswf::NativeHasMissingGlyphs
// ----------------------------------------------------------------------------
int gameswf::NativeHasMissingGlyphs(int a1)
{
  int v1;
  int v2;
  uint8_t *v4;

  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 5
    && (v4 = *(uint8_t **)(v1 + 4)) != nullptr
    && (*(uint8_t (**)(uint8_t *, int))(*(uint32_t *)v4 + 8))(v4, 37) != 0 )
  {
    v2 = v4[564];
  }
  else
  {
    v2 = 0;
  }
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativePreloadGlyphs  (binary VA: 0x1112540)
// Original: gameswf::NativePreloadGlyphs
// ----------------------------------------------------------------------------
int gameswf::NativePreloadGlyphs(int a1)
{
  gameswf::Character::Self *v1;
  int v2;
  int v3;
  gameswf::Self *v4;
  int v6;
  gameswf::Self *v8[12];

  v1 = nullptr;
  if ( *(uint32_t *)(a1 + 16) == 1 )
  {
    v6 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v6 == 5 )
    {
      v1 = *(gameswf::Character::Self **)(v6 + 4);
      if ( v1 != nullptr && G4_VCALL<uint8_t>(v1, 8, 1) == 0 )
        v1 = nullptr;
    }
  }
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v8, v1);
  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(uint32_t *)(v2 + 212);
  if ( v3 != 0 )
  {
    v4 = *(gameswf::Self **)(v2 + 208);
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      if ( (*(uint16_t *)v4)-- == 1 )
        gameswf::free_internal(v4);
      *(uint32_t *)(v2 + 208) = 0;
      *(uint32_t *)(v2 + 212) = 0;
      v3 = 0;
    }
  }
  gameswf::RenderFX::preloadGlyphs(*(uint32_t *)(v3 + 208), v8);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v8);
  return gameswf::ASValue::setBool(*(gameswf::ASValue::Self **)a1, 1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeSetLanguage  (binary VA: 0x1112670)
// Original: gameswf::NativeSetLanguage
// ----------------------------------------------------------------------------
int gameswf::NativeSetLanguage(gameswf::ASValue::Self **a1)
{
  gameswf::ASValue::Self **v1;
  int result;
  char *v3;
  gameswf::CharacterHandle::Self *v4;
  int v5;
  gameswf::Self *v6;
  int v7;
  int v8;
  int v9;
  gameswf::ASValue::Self *i;
  gameswf::CharacterHandle::Self *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  gameswf::CharacterHandle::Self *v17;
  gameswf::CharacterHandle::Self *v18;
  gameswf::ASValue::Self **v19;
  gameswf::ASValue::Self *v20;
  alignas(4) uint16_t v21[6];
  alignas(4) uint8_t v22[12];
  struct alignas(4) Arr23 {
    gameswf::Self *v23;
    int v24;
    int v25;
    int v26;
  };
  Arr23 s_v23;
  alignas(4) gameswf::Self *v27[9];

  v1 = a1;
  result = gameswf::ASValue::setBool(*a1, 0);
  if ( v1[4] == (gameswf::ASValue::Self *)((char *)&dword_0 + 1) )
  {
    v3 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(*(uint32_t *)v1[3] + 12 * (uint32_t)(uintptr_t)(v1[5])));
    v4 = (gameswf::CharacterHandle::Self *)(v1[3]);
    v5 = *((uint32_t *)v4 + 53);
    if ( v5 != 0 )
    {
      v6 = *((gameswf::Self **)v4 + 52);
      if ( *((uint8_t *)v6 + 2) == 0 )
      {
        if ( (*(uint16_t *)v6)-- == 1 )
        {
          v17 = v4;
          gameswf::free_internal(v6);
          v4 = v17;
        }
        *((uint32_t *)v4 + 52) = 0;
        *((uint32_t *)v4 + 53) = 0;
        v5 = 0;
      }
    }
    v14 = *(uint32_t *)(v5 + 208);
    result = G4_VCALL<int>(v14, 44, v3);
    if ( (uint8_t)result != 0 )
    {
      v21[0] = 0;
      gameswf::ASValue::setString((gameswf::ASValue::Self *)v21, v3);
      s_v23.v23 = nullptr;
      s_v23.v24 = 0;
      s_v23.v25 = 0;
      s_v23.v26 = 0;
      gameswf::RenderFX::getRootHandle((gameswf::RenderFX::Self *)v27, (int)(uintptr_t)(v14));
      gameswf::RenderFX::findCharacters(v14, (int)(uintptr_t)(&s_v23.v23), (gameswf::CharacterHandle::Self *)v27, nullptr, 8);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v27);
      if ( s_v23.v24 > 0 )
      {
        v19 = v1;
        v7 = 0;
        v8 = 0;
        do
        {
          v15 = v7;
          ++v8;
          gameswf::CharacterHandle::invokeMethod(
            (gameswf::CharacterHandle::Self *)v22,
            (gameswf::Self *)((char *)s_v23.v23 + v7),
            (const gameswf::ASValue::Self *)"onChangeLanguage",
            (gameswf::ASValue::Self *)v21,
            1u);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
          v7 = v15 + 36;
        }
        while ( v8 < s_v23.v24 );
        v1 = v19;
      }
      gameswf::ASValue::setBool(*v1, 1);
      if ( s_v23.v24 <= 0 )
      {
        if ( s_v23.v24 < 0 )
        {
          v12 = (gameswf::CharacterHandle::Self *)s_v23.v24;
          v13 = 36 * s_v23.v24;
          do
          {
            if ( (gameswf::Self *)((char *)s_v23.v23 + v13) != nullptr )
            {
              v18 = v12;
              gameswf::CharacterHandle::Construct((gameswf::Self *)((char *)s_v23.v23 + v13), nullptr);
              v12 = v18;
            }
            v13 += 36;
            v12 = (gameswf::CharacterHandle::Self *)((char *)v12 + 1);
          }
          while ( v12 != nullptr );
        }
      }
      else
      {
        v20 = (gameswf::ASValue::Self *)s_v23.v24;
        v9 = 0;
        for ( i = nullptr; i != v20; i = (gameswf::ASValue::Self *)((char *)i + 1) )
        {
          v16 = v9;
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)((char *)s_v23.v23 + v9));
          v9 = v16 + 36;
        }
      }
      s_v23.v24 = 0;
      if ( s_v23.v26 == 0 )
      {
        s_v23.v25 = 0;
        if ( s_v23.v23 != nullptr )
          gameswf::free_internal(s_v23.v23);
        s_v23.v23 = nullptr;
      }
      return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeGetGameData  (binary VA: 0x1112940)
// Original: gameswf::NativeGetGameData
// ----------------------------------------------------------------------------
int gameswf::NativeGetGameData(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1112940)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeSetGameData  (binary VA: 0x1112a70)
// Original: gameswf::NativeSetGameData
// ----------------------------------------------------------------------------
int gameswf::NativeSetGameData(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1112a70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeGetCursorState  (binary VA: 0x1112ba0)
// Original: gameswf::NativeGetCursorState
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::NativeGetCursorState(int a1)
{
  int v1;
  int v2;
  int v3;
  gameswf::Self *v4;
  gameswf::ASObject::Self *v5;
  bool v7;
  int v8;
  gameswf::Self *v9;

  v1 = 0;
  if ( *(uint32_t *)(a1 + 16) == 1 )
    v1 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = *(uint32_t *)(a1 + 12);
  v3 = *(uint32_t *)(v2 + 212);
  if ( v3 != 0 )
  {
    v4 = *(gameswf::Self **)(v2 + 208);
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      v7 = (*(uint16_t *)v4)-- == 1;
      if ( v7 )
        gameswf::free_internal(v4);
      *(uint32_t *)(v2 + 212) = 0;
      *(uint32_t *)(v2 + 208) = 0;
      v8 = *(uint32_t *)(a1 + 12);
      v3 = *(uint32_t *)(v8 + 212);
      if ( v3 != 0 )
      {
        v9 = *(gameswf::Self **)(v8 + 208);
        if ( *((uint8_t *)v9 + 2) == 0 )
        {
          v7 = (*(uint16_t *)v9)-- == 1;
          if ( v7 )
            gameswf::free_internal(v9);
          *(uint32_t *)(v8 + 208) = 0;
          *(uint32_t *)(v8 + 212) = 0;
          v3 = 0;
        }
      }
    }
  }
  v5 = (gameswf::ASObject::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(v3 + 208) + 52))(*(uint32_t *)(v3 + 208), v1);
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeGetKeyState  (binary VA: 0x1112cd0)
// Original: gameswf::NativeGetKeyState
// ----------------------------------------------------------------------------
int gameswf::NativeGetKeyState(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1112cd0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeSetGraphicsAntiAliasing  (binary VA: 0x1112df0)
// Original: gameswf::NativeSetGraphicsAntiAliasing
// ----------------------------------------------------------------------------
char gameswf::NativeSetGraphicsAntiAliasing(int a1)
{
  int *v1;
  gameswf::Self *v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  char result;
  bool v8;

  v1 = *(int **)(a1 + 12);
  if ( v1[53] != 0 )
  {
    v2 = (gameswf::Self *)v1[52];
    if ( *((uint8_t *)v2 + 2) == 0 )
    {
      v8 = (*(uint16_t *)v2)-- == 1;
      if ( v8 )
        gameswf::free_internal(v2);
      v1[52] = 0;
      v1[53] = 0;
      v1 = *(int **)(a1 + 12);
    }
  }
  v3 = *(uint32_t *)(a1 + 20);
  v4 = *v1;
  v5 = nullptr;
  v6 = v4 + 12 * v3;
  if ( *(uint8_t *)v6 == 5 )
  {
    v5 = *(uint32_t **)(v6 + 4);
    if ( v5 != nullptr )
    {
      v8 = G4_VCALL<uint8_t>(v5, 8, 49) == 0;
      v3 = *(uint32_t *)(a1 + 20);
      v4 = **(uint32_t **)(a1 + 12);
      if ( v8 )
        v5 = nullptr;
    }
  }
  result = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(v4 + 4 * (3 * v3 - 3)));
  *(uint8_t *)(v5[10] + 148) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeGetViewportBounds  (binary VA: 0x1112ed0)
// Original: gameswf::NativeGetViewportBounds
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::NativeGetViewportBounds(int a1)
{
  int v1;
  int v2;
  gameswf::Self *v3;
  gameswf::Self **v4;
  int *Root;
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  gameswf::Root::Self *v9;
  gameswf::Root::Self *v10;
  float *Rectangle;
  gameswf::Player::Self *v14;
  union {
    alignas(16) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u0;
  float &v15 = _g4_u0._m0;
  float &v16 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    float _m0;
    struct { uint8_t _p[4]; float _m; } _s1;
  } _g4_u1;
  float &v17 = _g4_u1._m0;
  float &v18 = _g4_u1._s1._m;

  v1 = *(uint32_t *)(a1 + 12);
  v2 = *(uint32_t *)(v1 + 212);
  if ( v2 != 0 )
  {
    v3 = *(gameswf::Self **)(v1 + 208);
    if ( *((uint8_t *)v3 + 2) == 0 )
    {
      if ( (*(uint16_t *)v3)-- == 1 )
        gameswf::free_internal(v3);
      *(uint32_t *)(v1 + 208) = 0;
      *(uint32_t *)(v1 + 212) = 0;
      v2 = 0;
    }
  }
  v4 = *(gameswf::Self ***)(v2 + 208);
  Root = (int *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)v4);
  v6 = (float)Root[6];
  v7 = (float)Root[7];
  v8 = (float)Root[8] + v6;
  v15 = (float)Root[5];
  v16 = v6;
  v18 = v8;
  v17 = v7 + v15;
  v9 = (gameswf::Root::Self *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)v4);
  gameswf::Root::screenToLogical(v9, (gameswf::Point::Self *)&v15);
  v10 = (gameswf::Root::Self *)gameswf::RenderFX::getRoot((gameswf::RenderFX::Self *)v4);
  gameswf::Root::screenToLogical(v10, (gameswf::Point::Self *)&v17);
  Rectangle = (float *)gameswf::createRectangle(v4[9]);
  Rectangle[10] = v15;
  Rectangle[11] = v17;
  Rectangle[12] = v16;
  Rectangle[13] = v18;
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, (gameswf::ASObject::Self *)Rectangle);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeGetString  (binary VA: 0x1113000)
// Original: gameswf::NativeGetString
// ----------------------------------------------------------------------------
int gameswf::NativeGetString(int a1)
{
  int v1;
  char *v2;
  char *v3;
  int v4;
  int v5;
  gameswf::Self *v6;
  char *s;
  char *v10;

  v1 = *(uint32_t *)(a1 + 16);
  if ( v1 == 1 )
  {
    v3 = nullptr;
    v2 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  }
  else
  {
    v2 = nullptr;
    v3 = nullptr;
    if ( v1 == 2 )
    {
      v3 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
      v2 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
    }
  }
  v4 = *(uint32_t *)(a1 + 12);
  v5 = *(uint32_t *)(v4 + 212);
  if ( v5 != 0 )
  {
    v6 = *(gameswf::Self **)(v4 + 208);
    if ( *((uint8_t *)v6 + 2) == 0 )
    {
      if ( (*(uint16_t *)v6)-- == 1 )
      {
        v10 = v2;
        gameswf::free_internal(v6);
        v2 = v10;
      }
      *(uint32_t *)(v4 + 208) = 0;
      *(uint32_t *)(v4 + 212) = 0;
      v5 = 0;
    }
  }
  s = (char *)(*(int (**)(uint32_t, char *, char *))(**(uint32_t **)(v5 + 208) + 40))(*(uint32_t *)(v5 + 208), v3, v2);
  return gameswf::ASValue::setString(*(gameswf::ASValue::Self **)a1, s);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeStopSound  (binary VA: 0x1113130)
// Original: gameswf::NativeStopSound
// ----------------------------------------------------------------------------
int gameswf::NativeStopSound(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1113130)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativePlaySound  (binary VA: 0x1113210)
// Original: gameswf::NativePlaySound
// ----------------------------------------------------------------------------
int gameswf::NativePlaySound(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1113210)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeSetGlyphTransforms  (binary VA: 0x1113360)
// Original: gameswf::NativeSetGlyphTransforms
// ----------------------------------------------------------------------------
void gameswf::NativeSetGlyphTransforms(int a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  gameswf::Self *v4;
  bool v5;
  gameswf::RefCounted::Self *v6;
  gameswf::Self *WeakProxy;
  gameswf::Self *v8;

  if ( *(uint32_t *)(a1 + 16) == 2 )
  {
    v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v1 == 5 )
    {
      v2 = *(uint32_t **)(v1 + 4);
      if ( v2 != nullptr && G4_VCALL<uint8_t>(v2, 8, 37) != 0 )
      {
        v3 = **(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3);
        if ( *(uint8_t *)v3 == 5
          && (v6 = *(gameswf::RefCounted::Self **)(v3 + 4)) != nullptr
          && (*(uint8_t (**)(gameswf::RefCounted::Self *, int))(*(uint32_t *)v6 + 8))(v6, 20) != 0 )
        {
          v2[158] = (uint32_t)(uintptr_t)(v6);
          WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v6);
          v8 = (gameswf::Self *)v2[157];
          if ( WeakProxy != v8 )
          {
            if ( v8 != nullptr )
            {
              v5 = (*(uint16_t *)v8)-- == 1;
              if ( v5 )
                gameswf::free_internal(v8);
            }
            v2[157] = (uint32_t)(uintptr_t)(WeakProxy);
            if ( WeakProxy != nullptr )
              ++*(uint16_t *)WeakProxy;
          }
        }
        else
        {
          v4 = (gameswf::Self *)v2[157];
          v2[158] = 0;
          if ( v4 != nullptr )
          {
            v5 = (*(uint16_t *)v4)-- == 1;
            if ( v5 )
              gameswf::free_internal(v4);
            v2[157] = 0;
          }
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::NativeForceFlashInputBehavior  (binary VA: 0x1115460)
// Original: gameswf::NativeForceFlashInputBehavior
// ----------------------------------------------------------------------------
void gameswf::NativeForceFlashInputBehavior(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  gameswf::Self *v3;
  int v4;
  void (*v5)(int, uint32_t);
  uint8_t v6;
  uint32_t *v8;

  if ( a1[4] == 1 )
  {
    v1 = (uint32_t *)a1[3];
    v2 = v1[53];
    if ( v2 != 0 )
    {
      v3 = (gameswf::Self *)v1[52];
      if ( *((uint8_t *)v3 + 2) == 0 )
      {
        if ( (*(uint16_t *)v3)-- == 1 )
        {
          v8 = v1;
          gameswf::free_internal(v3);
          v1 = v8;
        }
        v1[52] = 0;
        v1[53] = 0;
        v2 = 0;
        v1 = (uint32_t *)a1[3];
      }
    }
    v4 = *(uint32_t *)(v2 + 208);
    v5 = *(void (**)(int, uint32_t))(*(uint32_t *)v4 + 28);
    v6 = gameswf::ASValue::toBool((gameswf::ASValue::Self *)(*v1 + 12 * a1[5]));
    v5(v4, v6);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::getLocalPosition  (binary VA: 0x1115a30)
// Original: gameswf::getLocalPosition
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::getLocalPosition(gameswf::Self *self, gameswf::Character::Self *a2, float a3, float a4)
{
  float v5; // xmm0_4
  alignas(16) uint32_t v6[6];
  alignas(8) float v7[9];

  std::memcpy(v6, gameswf::Character::getWorldMatrix(a2), sizeof(v6));
  memset(v7, 0, 0x18u);
  v7[0] = 1.0;
  v7[4] = 1.0;
  gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v7, (const gameswf::Matrix::Self *)v6);
  v5 = (float)((float)(a3 * v7[3]) + v7[5]) + (float)(a4 * v7[4]);
  *(float *)self = (float)((float)(v7[0] * a3) + v7[2]) + (float)(v7[1] * a4);
  *((float *)self + 1) = v5;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::arrayInit  (binary VA: 0x111c170)
// Original: gameswf::arrayInit
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::arrayInit(gameswf::Self *self)
{
  gameswf::ASObject::Self *v1;
  gameswf::Self *v2;
  gameswf::Self *v3;
  gameswf::Self *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  alignas(16) uint16_t v8[6];
  alignas(4) uint16_t v9[6];
  alignas(8) uint16_t v10[6];
  alignas(4) uint16_t v11[6];
  alignas(16) uint16_t v12[6];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v13 = _g4_u0._m0;
  char &v14 = _g4_u0._s1._m;
  gameswf::Self *&v15 = _g4_u0._s2._m;
  int16_t &v16 = _g4_u0._s3._m;
  char &v17 = _g4_u0._s4._m;
  char &v18 = _g4_u0._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v19 = _g4_u1._m0;
  char &v20 = _g4_u1._s1._m;
  gameswf::Self *&v21 = _g4_u1._s2._m;
  int16_t &v22 = _g4_u1._s3._m;
  char &v23 = _g4_u1._s4._m;
  char &v24 = _g4_u1._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v25 = _g4_u2._m0;
  char &v26 = _g4_u2._s1._m;
  gameswf::Self *&v27 = _g4_u2._s2._m;
  int16_t &v28 = _g4_u2._s3._m;
  char &v29 = _g4_u2._s4._m;
  char &v30 = _g4_u2._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v31 = _g4_u3._m0;
  char &v32 = _g4_u3._s1._m;
  gameswf::Self *&v33 = _g4_u3._s2._m;
  int16_t &v34 = _g4_u3._s3._m;
  char &v35 = _g4_u3._s4._m;
  char &v36 = _g4_u3._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u4;
  char &v37 = _g4_u4._m0;
  char &v38 = _g4_u4._s1._m;
  gameswf::Self *&v39 = _g4_u4._s2._m;
  int16_t &v40 = _g4_u4._s3._m;
  char &v41 = _g4_u4._s4._m;
  char &v42 = _g4_u4._s5._m;

  v1 = (gameswf::ASObject::Self *)opNew(0x2Cu);
  gameswf::ASCppFunction::Construct(v1, self, (int)(uintptr_t)(gameswf::ASArray::ctor));
  *(uint64_t *)&v8[2] = 0x3FF0000000000000LL;
  v8[0] = 2;
  v13 = 1;
  v14 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v13, 15);
  v2 = (gameswf::Self *)&v14;
  if ( v13 == -1 )
    v2 = v15;
  gameswf::Strcpy_s(v2, (char *)&word_10, (gameswf::Self *)"CASEINSENSITIVE");
  v16 = -1;
  v17 = 127;
  v18 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v13, (const gameswf::ASValue::Self *)v8);
  if ( v13 == -1 && (v18 & 1) != 0 )
    gameswf::free_internal(v15);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  v9[0] = 2;
  *(uint64_t *)&v9[2] = 0x4000000000000000LL;
  v19 = 1;
  v20 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v19, 10);
  v3 = (gameswf::Self *)&v20;
  if ( v19 == -1 )
    v3 = v21;
  gameswf::Strcpy_s(v3, &byte_9[2], (gameswf::Self *)"DESCENDING");
  v22 = -1;
  v23 = 127;
  v24 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v19, (const gameswf::ASValue::Self *)v9);
  if ( v19 == -1 && (v24 & 1) != 0 )
    gameswf::free_internal(v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  v10[0] = 2;
  *(uint64_t *)&v10[2] = 0x4010000000000000LL;
  v25 = 1;
  v26 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v25, 10);
  v4 = (gameswf::Self *)&v26;
  if ( v25 == -1 )
    v4 = v27;
  gameswf::Strcpy_s(v4, &byte_9[2], (gameswf::Self *)"UNIQUESORT");
  v28 = -1;
  v29 = 127;
  v30 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v25, (const gameswf::ASValue::Self *)v10);
  if ( v25 == -1 && (v30 & 1) != 0 )
    gameswf::free_internal(v27);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  v11[0] = 2;
  *(uint64_t *)&v11[2] = 0x4020000000000000LL;
  v31 = 1;
  v32 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v31, 18);
  v5 = (gameswf::Self *)&v32;
  if ( v31 == -1 )
    v5 = v33;
  gameswf::Strcpy_s(v5, (char *)&word_12 + 1, (gameswf::Self *)"RETURNINDEXEDARRAY");
  v34 = -1;
  v35 = 127;
  v36 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v31, (const gameswf::ASValue::Self *)v11);
  if ( v31 == -1 && (v36 & 1) != 0 )
    gameswf::free_internal(v33);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
  v12[0] = 2;
  *(uint64_t *)&v12[2] = 0x4030000000000000LL;
  v37 = 1;
  v38 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v37, 7);
  v6 = (gameswf::Self *)&v38;
  if ( v37 == -1 )
    v6 = v39;
  gameswf::Strcpy_s(v6, byte_8, (gameswf::Self *)"NUMERIC");
  v40 = -1;
  v41 = 127;
  v42 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v37, (const gameswf::ASValue::Self *)v12);
  if ( v37 == -1 && (v42 & 1) != 0 )
    gameswf::free_internal(v39);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createArray  (binary VA: 0x111f3b0)
// Original: gameswf::createArray
// ----------------------------------------------------------------------------
gameswf::ASArray::Self * gameswf::createArray(gameswf::Self *self)
{
  gameswf::Self *v1;
  gameswf::Self *v2;
  gameswf::ASArray::Self *Object;
  gameswf::ASArray::Self *v4;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v6 = _g4_u0._m0;
  char &v7 = _g4_u0._s1._m;
  gameswf::Self *&v8 = _g4_u0._s2._m;
  int16_t &v9 = _g4_u0._s3._m;
  char &v10 = _g4_u0._s4._m;
  char &v11 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v12 = _g4_u1._m0;
  char &v13 = _g4_u1._s1._m;
  gameswf::Self *&v14 = _g4_u1._s2._m;
  int16_t &v15 = _g4_u1._s3._m;
  char &v16 = _g4_u1._s4._m;
  char &v17 = _g4_u1._s5._m;

  if ( *((uint8_t *)self + 232) != 0 )
  {
    v12 = 1;
    v13 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v12, 5);
    v1 = (gameswf::Self *)&v13;
    if ( v12 == -1 )
      v1 = v14;
    gameswf::Strcpy_s(v1, (char *)&loc_6, (gameswf::Self *)"Array");
    v6 = 1;
    v15 = -1;
    v7 = 0;
    v16 = 127;
    v17 |= 1u;
    gameswf::String::resize((gameswf::String::Self *)&v6, 0);
    v2 = (gameswf::Self *)&v7;
    if ( v6 == -1 )
      v2 = v8;
    gameswf::Strcpy_s(v2, (char *)&dword_0 + 1, (gameswf::Self *)&unk_1B15112);
    v9 = -1;
    v10 = 127;
    v11 |= 1u;
    Object = (gameswf::ASArray::Self *)gameswf::ASClassManager::createObject(
                                   (gameswf::Self *)((char *)self + 236),
                                   (const gameswf::String::Self *)&v6,
                                   (const gameswf::String::Self *)&v12);
    v4 = Object;
    if ( Object != nullptr
      && G4_VCALL<uint8_t>(Object, 8, 20) == 0 )
    {
      v4 = nullptr;
    }
    if ( v6 == -1 && (v11 & 1) != 0 )
      gameswf::free_internal(v8);
    if ( v12 == -1 && (v17 & 1) != 0 )
      gameswf::free_internal(v14);
  }
  else
  {
    v4 = (gameswf::ASArray::Self *)opNew(0x4Cu);
    gameswf::ASArray::Construct(v4, self);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::broadcasterInit  (binary VA: 0x1125630)
// Original: gameswf::broadcasterInit
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::broadcasterInit(gameswf::Self *self)
{
  gameswf::ASObject::Self *v1;
  gameswf::Self *v2;
  alignas(16) uint8_t v4[12];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v5 = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;
  gameswf::Self *&v7 = _g4_u0._s2._m;
  int16_t &v8 = _g4_u0._s3._m;
  char &v9 = _g4_u0._s4._m;
  char &v10 = _g4_u0._s5._m;

  v1 = (gameswf::ASObject::Self *)opNew(0x28u);
  gameswf::ASObject::ConstructLegacy(v1, self);
  v4[0] = 0;
  v4[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v4, (int)(uintptr_t)(gameswf::ASBroadcaster::initialize));
  v5 = 1;
  v6 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v5, 10);
  v2 = (gameswf::Self *)&v6;
  if ( v5 == -1 )
    v2 = v7;
  gameswf::Strcpy_s(v2, &byte_9[2], (gameswf::Self *)"initialize");
  v8 = -1;
  v9 = 127;
  v10 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v5, (const gameswf::ASValue::Self *)v4);
  if ( v5 == -1 && (v10 & 1) != 0 )
    gameswf::free_internal(v7);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v4);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::flash_init  (binary VA: 0x112b060)
// Original: gameswf::flash_init
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::flash_init(gameswf::Self *self)
{
  gameswf::ASObject::Self *v1;
  gameswf::RefCounted::Self *v2;
  gameswf::Self *v3;
  gameswf::Player::Self *v5;
  alignas(16) uint32_t v6[3];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v7 = _g4_u0._m0;
  char &v8 = _g4_u0._s1._m;
  gameswf::Self *&v9 = _g4_u0._s2._m;
  int16_t &v10 = _g4_u0._s3._m;
  char &v11 = _g4_u0._s4._m;
  char &v12 = _g4_u0._s5._m;

  v1 = (gameswf::ASObject::Self *)opNew(0x28u);
  gameswf::ASObject::ConstructLegacy(v1, self);
  v2 = (gameswf::RefCounted::Self *)gameswf::geomInit(self);
  LOWORD(v6[0]) = 5;
  v6[1] = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr )
    gameswf::RefCounted::addRef(v2);
  v7 = 1;
  v8 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v7, 4);
  v3 = (gameswf::Self *)&v8;
  if ( v7 == -1 )
    v3 = v9;
  gameswf::Strcpy_s(v3, (char *)&loc_4 + 1, (gameswf::Self *)"geom");
  v10 = -1;
  v11 = 127;
  v12 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v7, (const gameswf::ASValue::Self *)v6);
  if ( v7 == -1 && (v12 & 1) != 0 )
    gameswf::free_internal(v9);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::geomInit  (binary VA: 0x112b190)
// Original: gameswf::geomInit
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::geomInit(gameswf::Self *self)
{
  gameswf::ASObject::Self *v1;
  gameswf::Self *v2;
  gameswf::Self *v3;
  gameswf::Self *v4;
  gameswf::Self *v5;
  alignas(16) uint8_t v7[12];
  alignas(4) uint8_t v8[12];
  alignas(8) uint8_t v9[12];
  alignas(4) uint8_t v10[12];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v11 = _g4_u0._m0;
  char &v12 = _g4_u0._s1._m;
  gameswf::Self *&v13 = _g4_u0._s2._m;
  int16_t &v14 = _g4_u0._s3._m;
  char &v15 = _g4_u0._s4._m;
  char &v16 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v17 = _g4_u1._m0;
  char &v18 = _g4_u1._s1._m;
  gameswf::Self *&v19 = _g4_u1._s2._m;
  int16_t &v20 = _g4_u1._s3._m;
  char &v21 = _g4_u1._s4._m;
  char &v22 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v23 = _g4_u2._m0;
  char &v24 = _g4_u2._s1._m;
  gameswf::Self *&v25 = _g4_u2._s2._m;
  int16_t &v26 = _g4_u2._s3._m;
  char &v27 = _g4_u2._s4._m;
  char &v28 = _g4_u2._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v29 = _g4_u3._m0;
  char &v30 = _g4_u3._s1._m;
  gameswf::Self *&v31 = _g4_u3._s2._m;
  int16_t &v32 = _g4_u3._s3._m;
  char &v33 = _g4_u3._s4._m;
  char &v34 = _g4_u3._s5._m;

  v1 = (gameswf::ASObject::Self *)opNew(0x28u);
  gameswf::ASObject::ConstructLegacy(v1, self);
  v7[0] = 0;
  v7[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v7, (int)(uintptr_t)(gameswf::ASPoint::ctor));
  v11 = 1;
  v12 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v11, 5);
  v2 = (gameswf::Self *)&v12;
  if ( v11 == -1 )
    v2 = v13;
  gameswf::Strcpy_s(v2, (char *)&loc_6, (gameswf::Self *)"Point");
  v14 = -1;
  v15 = 127;
  v16 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v11, (const gameswf::ASValue::Self *)v7);
  if ( v11 == -1 && (v16 & 1) != 0 )
    gameswf::free_internal(v13);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
  v8[0] = 0;
  v8[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v8, (int)(uintptr_t)(gameswf::ASMatrix::ctor));
  v17 = 1;
  v18 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v17, 6);
  v3 = (gameswf::Self *)&v18;
  if ( v17 == -1 )
    v3 = v19;
  gameswf::Strcpy_s(v3, (char *)&loc_6 + 1, (gameswf::Self *)"Matrix");
  v20 = -1;
  v21 = 127;
  v22 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v17, (const gameswf::ASValue::Self *)v8);
  if ( v17 == -1 && (v22 & 1) != 0 )
    gameswf::free_internal(v19);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
  v9[0] = 0;
  v9[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v9, (int)(uintptr_t)(gameswf::ASTransform::ctor));
  v23 = 1;
  v24 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v23, 9);
  v4 = (gameswf::Self *)&v24;
  if ( v23 == -1 )
    v4 = v25;
  gameswf::Strcpy_s(v4, &byte_9[1], (gameswf::Self *)"Transform");
  v26 = -1;
  v27 = 127;
  v28 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v23, (const gameswf::ASValue::Self *)v9);
  if ( v23 == -1 && (v28 & 1) != 0 )
    gameswf::free_internal(v25);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v9);
  v10[0] = 0;
  v10[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v10, (int)(uintptr_t)(gameswf::ASColorTransform::ctor));
  v29 = 1;
  v30 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v29, 14);
  v5 = (gameswf::Self *)&v30;
  if ( v29 == -1 )
    v5 = v31;
  gameswf::Strcpy_s(v5, &byte_9[6], (gameswf::Self *)"ColorTransform");
  v32 = -1;
  v33 = 127;
  v34 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v29, (const gameswf::ASValue::Self *)v10);
  if ( v29 == -1 && (v34 & 1) != 0 )
    gameswf::free_internal(v31);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v10);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::keyInit  (binary VA: 0x112c9f0)
// Original: gameswf::keyInit
// ----------------------------------------------------------------------------
gameswf::ASKey::Self * gameswf::keyInit(gameswf::Self *self)
{
  gameswf::ASKey::Self *v1;
  gameswf::Self *v2;
  int v3;
  int i;
  int *v5;
  int v6;
  int v7;
  gameswf::Self *v8;
  int v9;
  int j;
  char **v11;
  int *v12;
  gameswf::Self *v13;
  int StandardMemberID;
  gameswf::Self *v15;
  int v16;
  gameswf::Self *v17;
  int v18;
  gameswf::Self *v19;
  int v20;
  gameswf::Self *v21;
  int v22;
  gameswf::Self *v23;
  int v24;
  gameswf::Self *v25;
  int v26;
  gameswf::Self *v27;
  int v28;
  gameswf::Self *v29;
  int v30;
  gameswf::Self *v31;
  int v32;
  gameswf::Self *v33;
  int v34;
  gameswf::Self *v35;
  int v36;
  gameswf::Self *v37;
  int v38;
  gameswf::Self *v39;
  int v40;
  gameswf::Self *v41;
  int v42;
  gameswf::Self *v43;
  int v44;
  gameswf::Self *v45;
  int v46;
  gameswf::Self *v47;
  int v48;
  gameswf::Self *v49;
  gameswf::Self *v50;
  gameswf::Self *v51;
  gameswf::Self *v52;
  gameswf::Self *v53;
  gameswf::Self *v54;
  int v56;
  int v57;
  uint32_t *v58;
  int v59;
  int v60;
  gameswf::ASKey::Self *v61;
  int v62;
  gameswf::ASKey::Self *v63;
  int v64;
  int *v65;
  struct alignas(4) ASVal12 {
    uint16_t tag[2];
    uint8_t data[8];
  };
  uint64_t tmp_q;
  ASVal12 s_v66;
  ASVal12 s_v67;
  ASVal12 s_v68;
  ASVal12 s_v69;
  ASVal12 s_v70;
  ASVal12 s_v71;
  ASVal12 s_v72;
  ASVal12 s_v73;
  ASVal12 s_v74;
  ASVal12 s_v75;
  ASVal12 s_v76;
  ASVal12 s_v77;
  ASVal12 s_v78;
  ASVal12 s_v79;
  ASVal12 s_v80;
  ASVal12 s_v81;
  ASVal12 s_v82;
  ASVal12 s_v83;
  alignas(4) uint8_t v84[12];
  alignas(4) uint8_t v85[12];
  alignas(4) uint8_t v86[12];
  alignas(4) uint8_t v87[12];
  alignas(4) uint8_t v88[12];
  alignas(4) uint8_t v89[12];
  struct alignas(4) Str20 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    int16_t h_lo;
    char h_b2;
    char h_b3;
  };
  Str20 s_str0;
  Str20 s_str1;
  Str20 s_str2;
  Str20 s_str3;
  Str20 s_str4;
  Str20 s_str5;
  Str20 s_str6;
  Str20 s_str7;
  Str20 s_str8;
  Str20 s_str9;
  Str20 s_str10;
  Str20 s_str11;
  Str20 s_str12;
  Str20 s_str13;
  Str20 s_str14;
  Str20 s_str15;
  Str20 s_str16;
  Str20 s_str17;
  Str20 s_str18;
  Str20 s_str19;
  Str20 s_str20;
  Str20 s_str21;
  Str20 s_str22;
  Str20 s_str23;

  v1 = (gameswf::ASKey::Self *)opNew(0x58u);
  gameswf::ASKey::Construct(v1, self);
  v2 = *((gameswf::Self **)v1 + 3);
  if ( v2 == nullptr || *(int *)v2 <= 32 )
  {
    v3 = 48;
LABEL_7:
    for ( i = 1; i < v3; i *= 2 )
      ;
    if ( i <= 3 )
      i = 4;
    if ( v2 == nullptr )
    {
LABEL_13:
      v65 = (int *)gameswf::malloc_internal(24 * i + 8);
      *v65 = 0;
      v5 = v65;
      v6 = 2;
      v65[1] = i - 1;
      v7 = 0;
      while ( 1 )
      {
        ++v7;
        v5[v6] = -2;
        v6 += 6;
        if ( i <= v7 )
          break;
        v5 = v65;
      }
      v8 = *((gameswf::Self **)v1 + 3);
      if ( v8 != nullptr )
      {
        v62 = *((uint32_t *)v8 + 1);
        if ( v62 >= 0 )
        {
          v9 = 8;
          v61 = v1;
          for ( j = 0; j <= v62; ++j )
          {
            v11 = (char **)((char *)v8 + v9);
            if ( *(uint32_t *)((char *)v8 + v9) != -2 )
            {
              v59 = j;
              sub_112C3A0(&v65, v11 + 2, (gameswf::ASValue::Self *)(v11 + 3));
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v11 + 3));
              *v11 = (char *)-2;
              v11[1] = nullptr;
              j = v59;
              v8 = *((gameswf::Self **)v61 + 3);
            }
            v9 += 24;
          }
          v1 = v61;
        }
        gameswf::free_internal(v8);
      }
      v12 = v65;
      v65 = nullptr;
      *((uint32_t *)v1 + 3) = (uint32_t)(uintptr_t)(v12);
      goto LABEL_25;
    }
LABEL_12:
    if ( *((uint32_t *)v2 + 1) + 1 == i )
      goto LABEL_25;
    goto LABEL_13;
  }
  v3 = ((int32_t)(3 * *(uint32_t *)v2)) >> 1;
  if ( v3 > 0 )
  {
    i = 4;
    if ( v3 == 1 )
      goto LABEL_12;
    goto LABEL_7;
  }
  v64 = *((uint32_t *)v2 + 1);
  if ( v64 >= 0 )
  {
    v63 = v1;
    v56 = 0;
    v57 = 8;
    do
    {
      v58 = (uint32_t *)((char *)v2 + v57);
      if ( *(uint32_t *)((char *)v2 + v57) != -2 )
      {
        v60 = v56;
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v58 + 3));
        *v58 = -2;
        v58[1] = 0;
        v56 = v60;
        v2 = *((gameswf::Self **)v63 + 3);
      }
      ++v56;
      v57 += 24;
    }
    while ( v64 >= v56 );
    v1 = v63;
  }
  gameswf::free_internal(v2);
  *((uint32_t *)v1 + 3) = 0;
LABEL_25:
  { tmp_q = 0x4020000000000000ULL; std::memcpy(s_v66.data, &tmp_q, 8); }
  s_v66.tag[0] = 2;
  s_str0.c0 = 1;
  s_str0.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str0.c0, 9);
  v13 = (gameswf::Self *)&s_str0.c1;
  if ( s_str0.c0 == -1 )
    v13 = s_str0.ptr;
  gameswf::Strcpy_s(v13, &byte_9[1], (gameswf::Self *)"BACKSPACE");
  s_str0.h_lo = -1;
  s_str0.h_b2 = 127;
  s_str0.h_b3 |= 1u;
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&s_str0.c0);
  if ( StandardMemberID == -1
    || G4_VCALL<uint8_t>(v1, 32, StandardMemberID, s_v66.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str0.c0, s_v66.tag);
    if ( s_str0.c0 != -1 )
      goto LABEL_30;
  }
  else if ( s_str0.c0 != -1 )
  {
    goto LABEL_30;
  }
  if ( (s_str0.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str0.ptr);
LABEL_30:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v66.tag);
  s_v67.tag[0] = 2;
  { tmp_q = 0x4034000000000000ULL; std::memcpy(s_v67.data, &tmp_q, 8); }
  s_str1.c0 = 1;
  s_str1.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str1.c0, 8);
  v15 = (gameswf::Self *)&s_str1.c1;
  if ( s_str1.c0 == -1 )
    v15 = s_str1.ptr;
  gameswf::Strcpy_s(v15, byte_9, (gameswf::Self *)"CAPSLOCK");
  s_str1.h_lo = -1;
  s_str1.h_b2 = 127;
  s_str1.h_b3 |= 1u;
  v16 = gameswf::getStandardMemberID((gameswf::Self *)&s_str1.c0);
  if ( v16 == -1
    || G4_VCALL<uint8_t>(v1, 32, v16, s_v67.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str1.c0, s_v67.tag);
    if ( s_str1.c0 != -1 )
      goto LABEL_35;
  }
  else if ( s_str1.c0 != -1 )
  {
    goto LABEL_35;
  }
  if ( (s_str1.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str1.ptr);
LABEL_35:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v67.tag);
  s_v68.tag[0] = 2;
  { tmp_q = 0x4031000000000000ULL; std::memcpy(s_v68.data, &tmp_q, 8); }
  s_str2.c0 = 1;
  s_str2.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str2.c0, 7);
  v17 = (gameswf::Self *)&s_str2.c1;
  if ( s_str2.c0 == -1 )
    v17 = s_str2.ptr;
  gameswf::Strcpy_s(v17, byte_8, (gameswf::Self *)"CONTROL");
  s_str2.h_lo = -1;
  s_str2.h_b2 = 127;
  s_str2.h_b3 |= 1u;
  v18 = gameswf::getStandardMemberID((gameswf::Self *)&s_str2.c0);
  if ( v18 == -1
    || G4_VCALL<uint8_t>(v1, 32, v18, s_v68.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str2.c0, s_v68.tag);
    if ( s_str2.c0 != -1 )
      goto LABEL_40;
  }
  else if ( s_str2.c0 != -1 )
  {
    goto LABEL_40;
  }
  if ( (s_str2.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str2.ptr);
LABEL_40:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v68.tag);
  s_v69.tag[0] = 2;
  { tmp_q = 0x4047000000000000ULL; std::memcpy(s_v69.data, &tmp_q, 8); }
  s_str3.c0 = 1;
  s_str3.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str3.c0, 9);
  v19 = (gameswf::Self *)&s_str3.c1;
  if ( s_str3.c0 == -1 )
    v19 = s_str3.ptr;
  gameswf::Strcpy_s(v19, &byte_9[1], (gameswf::Self *)"DELETEKEY");
  s_str3.h_lo = -1;
  s_str3.h_b2 = 127;
  s_str3.h_b3 |= 1u;
  v20 = gameswf::getStandardMemberID((gameswf::Self *)&s_str3.c0);
  if ( v20 == -1
    || G4_VCALL<uint8_t>(v1, 32, v20, s_v69.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str3.c0, s_v69.tag);
    if ( s_str3.c0 != -1 )
      goto LABEL_45;
  }
  else if ( s_str3.c0 != -1 )
  {
    goto LABEL_45;
  }
  if ( (s_str3.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str3.ptr);
LABEL_45:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v69.tag);
  s_v70.tag[0] = 2;
  { tmp_q = 0x4044000000000000ULL; std::memcpy(s_v70.data, &tmp_q, 8); }
  s_str4.c0 = 1;
  s_str4.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str4.c0, 4);
  v21 = (gameswf::Self *)&s_str4.c1;
  if ( s_str4.c0 == -1 )
    v21 = s_str4.ptr;
  gameswf::Strcpy_s(v21, (char *)&loc_4 + 1, (gameswf::Self *)"DOWN");
  s_str4.h_lo = -1;
  s_str4.h_b2 = 127;
  s_str4.h_b3 |= 1u;
  v22 = gameswf::getStandardMemberID((gameswf::Self *)&s_str4.c0);
  if ( v22 == -1
    || G4_VCALL<uint8_t>(v1, 32, v22, s_v70.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str4.c0, s_v70.tag);
    if ( s_str4.c0 != -1 )
      goto LABEL_50;
  }
  else if ( s_str4.c0 != -1 )
  {
    goto LABEL_50;
  }
  if ( (s_str4.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str4.ptr);
LABEL_50:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v70.tag);
  s_v71.tag[0] = 2;
  { tmp_q = 0x4041800000000000ULL; std::memcpy(s_v71.data, &tmp_q, 8); }
  s_str5.c0 = 1;
  s_str5.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str5.c0, 3);
  v23 = (gameswf::Self *)&s_str5.c1;
  if ( s_str5.c0 == -1 )
    v23 = s_str5.ptr;
  gameswf::Strcpy_s(v23, (char *)&loc_4, (gameswf::Self *)"END");
  s_str5.h_lo = -1;
  s_str5.h_b2 = 127;
  s_str5.h_b3 |= 1u;
  v24 = gameswf::getStandardMemberID((gameswf::Self *)&s_str5.c0);
  if ( v24 == -1
    || G4_VCALL<uint8_t>(v1, 32, v24, s_v71.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str5.c0, s_v71.tag);
    if ( s_str5.c0 != -1 )
      goto LABEL_55;
  }
  else if ( s_str5.c0 != -1 )
  {
    goto LABEL_55;
  }
  if ( (s_str5.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str5.ptr);
LABEL_55:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v71.tag);
  s_v72.tag[0] = 2;
  { tmp_q = 0x402A000000000000ULL; std::memcpy(s_v72.data, &tmp_q, 8); }
  s_str6.c0 = 1;
  s_str6.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str6.c0, 5);
  v25 = (gameswf::Self *)&s_str6.c1;
  if ( s_str6.c0 == -1 )
    v25 = s_str6.ptr;
  gameswf::Strcpy_s(v25, (char *)&loc_6, (gameswf::Self *)"ENTER");
  s_str6.h_lo = -1;
  s_str6.h_b2 = 127;
  s_str6.h_b3 |= 1u;
  v26 = gameswf::getStandardMemberID((gameswf::Self *)&s_str6.c0);
  if ( v26 == -1
    || G4_VCALL<uint8_t>(v1, 32, v26, s_v72.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str6.c0, s_v72.tag);
    if ( s_str6.c0 != -1 )
      goto LABEL_60;
  }
  else if ( s_str6.c0 != -1 )
  {
    goto LABEL_60;
  }
  if ( (s_str6.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str6.ptr);
LABEL_60:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v72.tag);
  s_v73.tag[0] = 2;
  { tmp_q = 0x403B000000000000ULL; std::memcpy(s_v73.data, &tmp_q, 8); }
  s_str7.c0 = 1;
  s_str7.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str7.c0, 6);
  v27 = (gameswf::Self *)&s_str7.c1;
  if ( s_str7.c0 == -1 )
    v27 = s_str7.ptr;
  gameswf::Strcpy_s(v27, (char *)&loc_6 + 1, (gameswf::Self *)"ESCAPE");
  s_str7.h_lo = -1;
  s_str7.h_b2 = 127;
  s_str7.h_b3 |= 1u;
  v28 = gameswf::getStandardMemberID((gameswf::Self *)&s_str7.c0);
  if ( v28 == -1
    || G4_VCALL<uint8_t>(v1, 32, v28, s_v73.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str7.c0, s_v73.tag);
    if ( s_str7.c0 != -1 )
      goto LABEL_65;
  }
  else if ( s_str7.c0 != -1 )
  {
    goto LABEL_65;
  }
  if ( (s_str7.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str7.ptr);
LABEL_65:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v73.tag);
  s_v74.tag[0] = 2;
  { tmp_q = 0x4042000000000000ULL; std::memcpy(s_v74.data, &tmp_q, 8); }
  s_str8.c0 = 1;
  s_str8.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str8.c0, 4);
  v29 = (gameswf::Self *)&s_str8.c1;
  if ( s_str8.c0 == -1 )
    v29 = s_str8.ptr;
  gameswf::Strcpy_s(v29, (char *)&loc_4 + 1, (gameswf::Self *)"HOME");
  s_str8.h_lo = -1;
  s_str8.h_b2 = 127;
  s_str8.h_b3 |= 1u;
  v30 = gameswf::getStandardMemberID((gameswf::Self *)&s_str8.c0);
  if ( v30 == -1
    || G4_VCALL<uint8_t>(v1, 32, v30, s_v74.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str8.c0, s_v74.tag);
    if ( s_str8.c0 != -1 )
      goto LABEL_70;
  }
  else if ( s_str8.c0 != -1 )
  {
    goto LABEL_70;
  }
  if ( (s_str8.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str8.ptr);
LABEL_70:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v74.tag);
  s_v75.tag[0] = 2;
  { tmp_q = 0x4046800000000000ULL; std::memcpy(s_v75.data, &tmp_q, 8); }
  s_str9.c0 = 1;
  s_str9.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str9.c0, 6);
  v31 = (gameswf::Self *)&s_str9.c1;
  if ( s_str9.c0 == -1 )
    v31 = s_str9.ptr;
  gameswf::Strcpy_s(v31, (char *)&loc_6 + 1, (gameswf::Self *)"INSERT");
  s_str9.h_lo = -1;
  s_str9.h_b2 = 127;
  s_str9.h_b3 |= 1u;
  v32 = gameswf::getStandardMemberID((gameswf::Self *)&s_str9.c0);
  if ( v32 == -1
    || G4_VCALL<uint8_t>(v1, 32, v32, s_v75.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str9.c0, s_v75.tag);
    if ( s_str9.c0 != -1 )
      goto LABEL_75;
  }
  else if ( s_str9.c0 != -1 )
  {
    goto LABEL_75;
  }
  if ( (s_str9.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str9.ptr);
LABEL_75:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v75.tag);
  s_v76.tag[0] = 2;
  { tmp_q = 0x4042800000000000ULL; std::memcpy(s_v76.data, &tmp_q, 8); }
  s_str10.c0 = 1;
  s_str10.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str10.c0, 4);
  v33 = (gameswf::Self *)&s_str10.c1;
  if ( s_str10.c0 == -1 )
    v33 = s_str10.ptr;
  gameswf::Strcpy_s(v33, (char *)&loc_4 + 1, (gameswf::Self *)"LEFT");
  s_str10.h_lo = -1;
  s_str10.h_b2 = 127;
  s_str10.h_b3 |= 1u;
  v34 = gameswf::getStandardMemberID((gameswf::Self *)&s_str10.c0);
  if ( v34 == -1
    || G4_VCALL<uint8_t>(v1, 32, v34, s_v76.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str10.c0, s_v76.tag);
    if ( s_str10.c0 != -1 )
      goto LABEL_80;
  }
  else if ( s_str10.c0 != -1 )
  {
    goto LABEL_80;
  }
  if ( (s_str10.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str10.ptr);
LABEL_80:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v76.tag);
  s_v77.tag[0] = 2;
  { tmp_q = 0x4040800000000000ULL; std::memcpy(s_v77.data, &tmp_q, 8); }
  s_str11.c0 = 1;
  s_str11.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str11.c0, 4);
  v35 = (gameswf::Self *)&s_str11.c1;
  if ( s_str11.c0 == -1 )
    v35 = s_str11.ptr;
  gameswf::Strcpy_s(v35, (char *)&loc_4 + 1, (gameswf::Self *)"PGDN");
  s_str11.h_lo = -1;
  s_str11.h_b2 = 127;
  s_str11.h_b3 |= 1u;
  v36 = gameswf::getStandardMemberID((gameswf::Self *)&s_str11.c0);
  if ( v36 == -1
    || G4_VCALL<uint8_t>(v1, 32, v36, s_v77.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str11.c0, s_v77.tag);
    if ( s_str11.c0 != -1 )
      goto LABEL_85;
  }
  else if ( s_str11.c0 != -1 )
  {
    goto LABEL_85;
  }
  if ( (s_str11.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str11.ptr);
LABEL_85:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v77.tag);
  s_v78.tag[0] = 2;
  { tmp_q = 0x4041000000000000ULL; std::memcpy(s_v78.data, &tmp_q, 8); }
  s_str12.c0 = 1;
  s_str12.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str12.c0, 4);
  v37 = (gameswf::Self *)&s_str12.c1;
  if ( s_str12.c0 == -1 )
    v37 = s_str12.ptr;
  gameswf::Strcpy_s(v37, (char *)&loc_4 + 1, (gameswf::Self *)"PGUP");
  s_str12.h_lo = -1;
  s_str12.h_b2 = 127;
  s_str12.h_b3 |= 1u;
  v38 = gameswf::getStandardMemberID((gameswf::Self *)&s_str12.c0);
  if ( v38 == -1
    || G4_VCALL<uint8_t>(v1, 32, v38, s_v78.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str12.c0, s_v78.tag);
    if ( s_str12.c0 != -1 )
      goto LABEL_90;
  }
  else if ( s_str12.c0 != -1 )
  {
    goto LABEL_90;
  }
  if ( (s_str12.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str12.ptr);
LABEL_90:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v78.tag);
  s_v79.tag[0] = 2;
  { tmp_q = 0x4043800000000000ULL; std::memcpy(s_v79.data, &tmp_q, 8); }
  s_str13.c0 = 1;
  s_str13.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str13.c0, 5);
  v39 = (gameswf::Self *)&s_str13.c1;
  if ( s_str13.c0 == -1 )
    v39 = s_str13.ptr;
  gameswf::Strcpy_s(v39, (char *)&loc_6, (gameswf::Self *)"RIGHT");
  s_str13.h_lo = -1;
  s_str13.h_b2 = 127;
  s_str13.h_b3 |= 1u;
  v40 = gameswf::getStandardMemberID((gameswf::Self *)&s_str13.c0);
  if ( v40 == -1
    || G4_VCALL<uint8_t>(v1, 32, v40, s_v79.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str13.c0, s_v79.tag);
    if ( s_str13.c0 != -1 )
      goto LABEL_95;
  }
  else if ( s_str13.c0 != -1 )
  {
    goto LABEL_95;
  }
  if ( (s_str13.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str13.ptr);
LABEL_95:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v79.tag);
  s_v80.tag[0] = 2;
  { tmp_q = 0x4030000000000000ULL; std::memcpy(s_v80.data, &tmp_q, 8); }
  s_str14.c0 = 1;
  s_str14.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str14.c0, 5);
  v41 = (gameswf::Self *)&s_str14.c1;
  if ( s_str14.c0 == -1 )
    v41 = s_str14.ptr;
  gameswf::Strcpy_s(v41, (char *)&loc_6, (gameswf::Self *)"SHIFT");
  s_str14.h_lo = -1;
  s_str14.h_b2 = 127;
  s_str14.h_b3 |= 1u;
  v42 = gameswf::getStandardMemberID((gameswf::Self *)&s_str14.c0);
  if ( v42 == -1
    || G4_VCALL<uint8_t>(v1, 32, v42, s_v80.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str14.c0, s_v80.tag);
    if ( s_str14.c0 != -1 )
      goto LABEL_100;
  }
  else if ( s_str14.c0 != -1 )
  {
    goto LABEL_100;
  }
  if ( (s_str14.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str14.ptr);
LABEL_100:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v80.tag);
  s_v81.tag[0] = 2;
  { tmp_q = 0x4040000000000000ULL; std::memcpy(s_v81.data, &tmp_q, 8); }
  s_str15.c0 = 1;
  s_str15.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str15.c0, 5);
  v43 = (gameswf::Self *)&s_str15.c1;
  if ( s_str15.c0 == -1 )
    v43 = s_str15.ptr;
  gameswf::Strcpy_s(v43, (char *)&loc_6, (gameswf::Self *)"SPACE");
  s_str15.h_lo = -1;
  s_str15.h_b2 = 127;
  s_str15.h_b3 |= 1u;
  v44 = gameswf::getStandardMemberID((gameswf::Self *)&s_str15.c0);
  if ( v44 == -1
    || G4_VCALL<uint8_t>(v1, 32, v44, s_v81.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str15.c0, s_v81.tag);
    if ( s_str15.c0 != -1 )
      goto LABEL_105;
  }
  else if ( s_str15.c0 != -1 )
  {
    goto LABEL_105;
  }
  if ( (s_str15.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str15.ptr);
LABEL_105:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v81.tag);
  s_v82.tag[0] = 2;
  { tmp_q = 0x4022000000000000ULL; std::memcpy(s_v82.data, &tmp_q, 8); }
  s_str16.c0 = 1;
  s_str16.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str16.c0, 3);
  v45 = (gameswf::Self *)&s_str16.c1;
  if ( s_str16.c0 == -1 )
    v45 = s_str16.ptr;
  gameswf::Strcpy_s(v45, (char *)&loc_4, (gameswf::Self *)"TAB");
  s_str16.h_lo = -1;
  s_str16.h_b2 = 127;
  s_str16.h_b3 |= 1u;
  v46 = gameswf::getStandardMemberID((gameswf::Self *)&s_str16.c0);
  if ( v46 == -1
    || G4_VCALL<uint8_t>(v1, 32, v46, s_v82.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str16.c0, s_v82.tag);
    if ( s_str16.c0 != -1 )
      goto LABEL_110;
  }
  else if ( s_str16.c0 != -1 )
  {
    goto LABEL_110;
  }
  if ( (s_str16.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str16.ptr);
LABEL_110:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v82.tag);
  s_v83.tag[0] = 2;
  { tmp_q = 0x4043000000000000ULL; std::memcpy(s_v83.data, &tmp_q, 8); }
  s_str17.c0 = 1;
  s_str17.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str17.c0, 2);
  v47 = (gameswf::Self *)&s_str17.c1;
  if ( s_str17.c0 == -1 )
    v47 = s_str17.ptr;
  gameswf::Strcpy_s(v47, (char *)&dword_0 + 3, (gameswf::Self *)"UP");
  s_str17.h_lo = -1;
  s_str17.h_b2 = 127;
  s_str17.h_b3 |= 1u;
  v48 = gameswf::getStandardMemberID((gameswf::Self *)&s_str17.c0);
  if ( v48 == -1
    || G4_VCALL<uint8_t>(v1, 32, v48, s_v83.tag) == 0 )
  {
    G4_VCALL<void>(v1, 48, &s_str17.c0, s_v83.tag);
    if ( s_str17.c0 != -1 )
      goto LABEL_115;
  }
  else if ( s_str17.c0 != -1 )
  {
    goto LABEL_115;
  }
  if ( (s_str17.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str17.ptr);
LABEL_115:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v83.tag);
  v84[0] = 0;
  v84[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v84, (int)(uintptr_t)(gameswf::ASKey::addListener));
  s_str18.c0 = 1;
  s_str18.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str18.c0, 11);
  v49 = (gameswf::Self *)&s_str18.c1;
  if ( s_str18.c0 == -1 )
    v49 = s_str18.ptr;
  gameswf::Strcpy_s(v49, &byte_9[3], (gameswf::Self *)"addListener");
  s_str18.h_lo = -1;
  s_str18.h_b2 = 127;
  s_str18.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str18.c0, (const gameswf::ASValue::Self *)v84);
  if ( s_str18.c0 == -1 && (s_str18.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str18.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v84);
  v85[0] = 0;
  v85[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v85, (int)(uintptr_t)(gameswf::ASKey::getAscii));
  s_str19.c0 = 1;
  s_str19.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str19.c0, 8);
  v50 = (gameswf::Self *)&s_str19.c1;
  if ( s_str19.c0 == -1 )
    v50 = s_str19.ptr;
  gameswf::Strcpy_s(v50, byte_9, (gameswf::Self *)"getAscii");
  s_str19.h_lo = -1;
  s_str19.h_b2 = 127;
  s_str19.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str19.c0, (const gameswf::ASValue::Self *)v85);
  if ( s_str19.c0 == -1 && (s_str19.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str19.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v85);
  v86[0] = 0;
  v86[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v86, (int)(uintptr_t)(gameswf::ASKey::getCode));
  s_str20.c0 = 1;
  s_str20.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str20.c0, 7);
  v51 = (gameswf::Self *)&s_str20.c1;
  if ( s_str20.c0 == -1 )
    v51 = s_str20.ptr;
  gameswf::Strcpy_s(v51, byte_8, (gameswf::Self *)"getCode");
  s_str20.h_lo = -1;
  s_str20.h_b2 = 127;
  s_str20.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str20.c0, (const gameswf::ASValue::Self *)v86);
  if ( s_str20.c0 == -1 && (s_str20.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str20.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v86);
  v87[0] = 0;
  v87[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v87, (int)(uintptr_t)(gameswf::ASKey::isDown));
  s_str21.c0 = 1;
  s_str21.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str21.c0, 6);
  v52 = (gameswf::Self *)&s_str21.c1;
  if ( s_str21.c0 == -1 )
    v52 = s_str21.ptr;
  gameswf::Strcpy_s(v52, (char *)&loc_6 + 1, (gameswf::Self *)"isDown");
  s_str21.h_lo = -1;
  s_str21.h_b2 = 127;
  s_str21.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str21.c0, (const gameswf::ASValue::Self *)v87);
  if ( s_str21.c0 == -1 && (s_str21.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str21.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v87);
  v88[0] = 0;
  v88[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v88, (int)(uintptr_t)(gameswf::ASKey::isToggled));
  s_str22.c0 = 1;
  s_str22.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str22.c0, 9);
  v53 = (gameswf::Self *)&s_str22.c1;
  if ( s_str22.c0 == -1 )
    v53 = s_str22.ptr;
  gameswf::Strcpy_s(v53, &byte_9[1], (gameswf::Self *)"isToggled");
  s_str22.h_lo = -1;
  s_str22.h_b2 = 127;
  s_str22.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str22.c0, (const gameswf::ASValue::Self *)v88);
  if ( s_str22.c0 == -1 && (s_str22.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str22.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v88);
  v89[0] = 0;
  v89[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v89, (int)(uintptr_t)(gameswf::ASKey::removeListener));
  s_str23.c0 = 1;
  s_str23.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str23.c0, 14);
  v54 = (gameswf::Self *)&s_str23.c1;
  if ( s_str23.c0 == -1 )
    v54 = s_str23.ptr;
  gameswf::Strcpy_s(v54, &byte_9[6], (gameswf::Self *)"removeListener");
  s_str23.h_lo = -1;
  s_str23.h_b2 = 127;
  s_str23.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str23.c0, (const gameswf::ASValue::Self *)v89);
  if ( s_str23.c0 == -1 && (s_str23.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str23.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v89);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_round  (binary VA: 0x112ef60)
// Original: gameswf::math_round
// ----------------------------------------------------------------------------
int gameswf::math_round(int a1)
{
  __m128d v1;
  __m128d v2;
  __m128d v3;
  v1 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64(gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                                    + 12 * *(uint32_t *)(a1 + 20)))));
  g4_m128_lane_ref<double>(v1, 0) = g4_m128_lane_ref<double>(v1, 0) + 0.5;
  v2 = _mm_and_pd(v1, g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL));
  if ( g4_m128_lane_ref<double>(v2, 0) < 4503599627370496.0 )
  {
    g4_m128_lane_ref<double>(v2, 0) = g4_m128_lane_ref<double>(v2, 0) + 4503599627370496.0 - 4503599627370496.0;
    v3 = _mm_or_pd(v2, _mm_andn_pd(g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL), v1));
    g4_m128_lane_ref<double>(v1, 0) = g4_m128_lane_ref<double>(v3, 0)
                    - COERCE_DOUBLE(g4_m128_lane<uint64_t>(_mm_cmpgt_sd(v3, v1), 0) & 0x3FF0000000000000LL);
  }
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, g4_m128_lane_ref<double>(v1, 0));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_min  (binary VA: 0x112f010)
// Original: gameswf::math_min
// ----------------------------------------------------------------------------
int gameswf::math_min(int a1)
{
  double v2;
  double v3;

  v3 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, fmin(v2, v3));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_max  (binary VA: 0x112f080)
// Original: gameswf::math_max
// ----------------------------------------------------------------------------
int gameswf::math_max(int a1)
{
  double v2;
  double v3;

  v3 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, fmax(v2, v3));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_floor  (binary VA: 0x112f0f0)
// Original: gameswf::math_floor
// ----------------------------------------------------------------------------
int gameswf::math_floor(int a1)
{
  __m128d v1;
  __m128d v2;
  __m128d v3;
  v1 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64(gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                                    + 12 * *(uint32_t *)(a1 + 20)))));
  v2 = _mm_and_pd(v1, g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL));
  if ( g4_m128_lane_ref<double>(v2, 0) < 4503599627370496.0 )
  {
    g4_m128_lane_ref<double>(v2, 0) = g4_m128_lane_ref<double>(v2, 0) + 4503599627370496.0 - 4503599627370496.0;
    v3 = _mm_or_pd(v2, _mm_andn_pd(g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL), v1));
    g4_m128_lane_ref<double>(v1, 0) = g4_m128_lane_ref<double>(v3, 0)
                    - COERCE_DOUBLE(g4_m128_lane<uint64_t>(_mm_cmpgt_sd(v3, v1), 0) & 0x3FF0000000000000LL);
  }
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, g4_m128_lane_ref<double>(v1, 0));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_fabs  (binary VA: 0x112f190)
// Original: gameswf::math_fabs
// ----------------------------------------------------------------------------
int gameswf::math_fabs(int a1)
{
  double v2;

  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, fabs(v2));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_random  (binary VA: 0x112f200)
// Original: gameswf::math_random
// ----------------------------------------------------------------------------
int gameswf::math_random(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_112f200)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_pow  (binary VA: 0x112f250)
// Original: gameswf::math_pow
// ----------------------------------------------------------------------------
int gameswf::math_pow(int a1)
{
  long double v1; // fst7
  long double v2; // fst7
  double x;

  x = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v2 = pow(x, v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_atan2  (binary VA: 0x112f2c0)
// Original: gameswf::math_atan2
// ----------------------------------------------------------------------------
int gameswf::math_atan2(int a1)
{
  long double v1; // fst7
  long double v2; // fst7
  double y;

  y = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
  v2 = atan2(y, v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_tan  (binary VA: 0x112f330)
// Original: gameswf::math_tan
// ----------------------------------------------------------------------------
int gameswf::math_tan(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = tan(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_sqrt  (binary VA: 0x112f390)
// Original: gameswf::math_sqrt
// ----------------------------------------------------------------------------
int gameswf::math_sqrt(int a1)
{
  double v2;

  v2 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, sqrt(v2));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_sin  (binary VA: 0x112f3f0)
// Original: gameswf::math_sin
// ----------------------------------------------------------------------------
int gameswf::math_sin(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = sin(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_log  (binary VA: 0x112f450)
// Original: gameswf::math_log
// ----------------------------------------------------------------------------
int gameswf::math_log(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = log(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_exp  (binary VA: 0x112f4b0)
// Original: gameswf::math_exp
// ----------------------------------------------------------------------------
int gameswf::math_exp(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = exp(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_cos  (binary VA: 0x112f510)
// Original: gameswf::math_cos
// ----------------------------------------------------------------------------
int gameswf::math_cos(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = cos(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_ceil  (binary VA: 0x112f570)
// Original: gameswf::math_ceil
// ----------------------------------------------------------------------------
int gameswf::math_ceil(int a1)
{
  __m128d v1;
  double v2; // xmm1_8
  __m128d v3;
  v1 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64(gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12)
                                                                                    + 12 * *(uint32_t *)(a1 + 20)))));
  v2 = fabs(g4_m128_lane_ref<double>(v1, 0));
  if ( v2 < 4503599627370496.0 )
  {
    *(uint64_t *)&g4_m128_lane_ref<double>(v3, 0) = COERCE_UNSIGNED_INT64(v2 + 4503599627370496.0 - 4503599627370496.0)
                                | *(uint64_t *)&g4_m128_lane_ref<double>(v1, 0) & 0x8000000000000000LL;
    g4_m128_lane_ref<double>(v1, 0) = g4_m128_lane_ref<double>(v3, 0)
                    - COERCE_DOUBLE(g4_m128_lane<uint64_t>(_mm_cmpgt_sd(v1, v3), 0) & 0xBFF0000000000000LL);
  }
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, g4_m128_lane_ref<double>(v1, 0));
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_atan  (binary VA: 0x112f610)
// Original: gameswf::math_atan
// ----------------------------------------------------------------------------
int gameswf::math_atan(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = atan(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_asin  (binary VA: 0x112f670)
// Original: gameswf::math_asin
// ----------------------------------------------------------------------------
int gameswf::math_asin(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = asin(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::math_acos  (binary VA: 0x112f6d0)
// Original: gameswf::math_acos
// ----------------------------------------------------------------------------
int gameswf::math_acos(int a1)
{
  long double v1; // fst7
  long double v2; // fst7

  v1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = acos(v1);
  return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::mathInit  (binary VA: 0x112fcb0)
// Original: gameswf::mathInit
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::mathInit(gameswf::Self *self)
{
  gameswf::ASObject::Self *v1;
  gameswf::Self *v2;
  int v3;
  int i;
  int *v5;
  int v6;
  int v7;
  gameswf::Self *v8;
  int v9;
  int j;
  char **v11;
  int *v12;
  gameswf::Self *v13;
  gameswf::Self *v14;
  gameswf::Self *v15;
  gameswf::Self *v16;
  gameswf::Self *v17;
  gameswf::Self *v18;
  gameswf::Self *v19;
  gameswf::Self *v20;
  gameswf::Self *v21;
  gameswf::Self *v22;
  gameswf::Self *v23;
  gameswf::Self *v24;
  gameswf::Self *v25;
  gameswf::Self *v26;
  gameswf::Self *v27;
  gameswf::Self *v28;
  gameswf::Self *v29;
  gameswf::Self *v30;
  gameswf::Self *v31;
  gameswf::Self *v32;
  gameswf::Self *v33;
  gameswf::Self *v34;
  gameswf::Self *v35;
  gameswf::Self *v36;
  gameswf::Self *v37;
  gameswf::Self *v38;
  int v40;
  int v41;
  uint32_t *v42;
  int v43;
  int v44;
  gameswf::ASObject::Self *v45;
  int v46;
  gameswf::ASObject::Self *v47;
  int v48;
  int *v49;
  struct alignas(4) ASVal12 {
    uint16_t tag[2];
    uint8_t data[8];
  };
  uint64_t tmp_q;
  ASVal12 s_v50;
  ASVal12 s_v51;
  ASVal12 s_v52;
  ASVal12 s_v53;
  ASVal12 s_v54;
  ASVal12 s_v55;
  ASVal12 s_v56;
  ASVal12 s_v57;
  alignas(4) uint8_t v58[12];
  alignas(4) uint8_t v59[12];
  alignas(4) uint8_t v60[12];
  alignas(4) uint8_t v61[12];
  alignas(4) uint8_t v62[12];
  alignas(4) uint8_t v63[12];
  alignas(4) uint8_t v64[12];
  alignas(4) uint8_t v65[12];
  alignas(4) uint8_t v66[12];
  alignas(4) uint8_t v67[12];
  alignas(4) uint8_t v68[12];
  alignas(4) uint8_t v69[12];
  alignas(4) uint8_t v70[12];
  alignas(4) uint8_t v71[12];
  alignas(4) uint8_t v72[12];
  alignas(4) uint8_t v73[12];
  alignas(4) uint8_t v74[12];
  alignas(4) uint8_t v75[12];
  struct alignas(4) Str20 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    int16_t h_lo;
    char h_b2;
    char h_b3;
  };
  Str20 s_str0;
  Str20 s_str1;
  Str20 s_str2;
  Str20 s_str3;
  Str20 s_str4;
  Str20 s_str5;
  Str20 s_str6;
  Str20 s_str7;
  Str20 s_str8;
  Str20 s_str9;
  Str20 s_str10;
  Str20 s_str11;
  Str20 s_str12;
  Str20 s_str13;
  Str20 s_str14;
  Str20 s_str15;
  Str20 s_str16;
  Str20 s_str17;
  Str20 s_str18;
  Str20 s_str19;
  Str20 s_str20;
  Str20 s_str21;
  Str20 s_str22;
  Str20 s_str23;
  Str20 s_str24;
  Str20 s_str25;

  v1 = (gameswf::ASObject::Self *)opNew(0x28u);
  gameswf::ASObject::ConstructLegacy(v1, self);
  v2 = *((gameswf::Self **)v1 + 3);
  if ( v2 == nullptr || *(int *)v2 <= 32 )
  {
    v3 = 48;
LABEL_7:
    for ( i = 1; i < v3; i *= 2 )
      ;
    if ( i <= 3 )
      i = 4;
    if ( v2 == nullptr )
    {
LABEL_13:
      v49 = (int *)gameswf::malloc_internal(24 * i + 8);
      *v49 = 0;
      v5 = v49;
      v6 = 2;
      v49[1] = i - 1;
      v7 = 0;
      while ( 1 )
      {
        ++v7;
        v5[v6] = -2;
        v6 += 6;
        if ( i <= v7 )
          break;
        v5 = v49;
      }
      v8 = *((gameswf::Self **)v1 + 3);
      if ( v8 != nullptr )
      {
        v46 = *((uint32_t *)v8 + 1);
        if ( v46 >= 0 )
        {
          v9 = 8;
          v45 = v1;
          for ( j = 0; j <= v46; ++j )
          {
            v11 = (char **)((char *)v8 + v9);
            if ( *(uint32_t *)((char *)v8 + v9) != -2 )
            {
              v43 = j;
              sub_112F730(&v49, v11 + 2, (gameswf::ASValue::Self *)(v11 + 3));
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v11 + 3));
              *v11 = (char *)-2;
              v11[1] = nullptr;
              j = v43;
              v8 = *((gameswf::Self **)v45 + 3);
            }
            v9 += 24;
          }
          v1 = v45;
        }
        gameswf::free_internal(v8);
      }
      v12 = v49;
      v49 = nullptr;
      *((uint32_t *)v1 + 3) = (uint32_t)(uintptr_t)(v12);
      goto LABEL_25;
    }
LABEL_12:
    if ( *((uint32_t *)v2 + 1) + 1 == i )
      goto LABEL_25;
    goto LABEL_13;
  }
  v3 = ((int32_t)(3 * *(uint32_t *)v2)) >> 1;
  if ( v3 > 0 )
  {
    i = 4;
    if ( v3 == 1 )
      goto LABEL_12;
    goto LABEL_7;
  }
  v48 = *((uint32_t *)v2 + 1);
  if ( v48 >= 0 )
  {
    v47 = v1;
    v40 = 0;
    v41 = 8;
    do
    {
      v42 = (uint32_t *)((char *)v2 + v41);
      if ( *(uint32_t *)((char *)v2 + v41) != -2 )
      {
        v44 = v40;
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v42 + 3));
        *v42 = -2;
        v42[1] = 0;
        v40 = v44;
        v2 = *((gameswf::Self **)v47 + 3);
      }
      ++v40;
      v41 += 24;
    }
    while ( v48 >= v40 );
    v1 = v47;
  }
  gameswf::free_internal(v2);
  *((uint32_t *)v1 + 3) = 0;
LABEL_25:
  { tmp_q = 0x4005BF0A8B145769ULL; std::memcpy(s_v50.data, &tmp_q, 8); }
  s_v50.tag[0] = 2;
  s_str0.c0 = 1;
  s_str0.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str0.c0, 1);
  v13 = (gameswf::Self *)&s_str0.c1;
  if ( s_str0.c0 == -1 )
    v13 = s_str0.ptr;
  gameswf::Strcpy_s(v13, (char *)&dword_0 + 2, (gameswf::Self *)"e");
  s_str0.h_lo = -1;
  s_str0.h_b2 = 127;
  s_str0.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str0.c0, (const gameswf::ASValue::Self *)s_v50.tag);
  if ( s_str0.c0 == -1 && (s_str0.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str0.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v50.tag);
  s_v51.tag[0] = 2;
  { tmp_q = 0x3FE62E42FEFA39EFULL; std::memcpy(s_v51.data, &tmp_q, 8); }
  s_str1.c0 = 1;
  s_str1.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str1.c0, 3);
  v14 = (gameswf::Self *)&s_str1.c1;
  if ( s_str1.c0 == -1 )
    v14 = s_str1.ptr;
  gameswf::Strcpy_s(v14, (char *)&loc_4, (gameswf::Self *)"ln2");
  s_str1.h_lo = -1;
  s_str1.h_b2 = 127;
  s_str1.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str1.c0, (const gameswf::ASValue::Self *)s_v51.tag);
  if ( s_str1.c0 == -1 && (s_str1.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str1.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v51.tag);
  s_v52.tag[0] = 2;
  { tmp_q = 0x3FF71547652B82FEULL; std::memcpy(s_v52.data, &tmp_q, 8); }
  s_str2.c0 = 1;
  s_str2.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str2.c0, 5);
  v15 = (gameswf::Self *)&s_str2.c1;
  if ( s_str2.c0 == -1 )
    v15 = s_str2.ptr;
  gameswf::Strcpy_s(v15, (char *)&loc_6, (gameswf::Self *)"log2e");
  s_str2.h_lo = -1;
  s_str2.h_b2 = 127;
  s_str2.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str2.c0, (const gameswf::ASValue::Self *)s_v52.tag);
  if ( s_str2.c0 == -1 && (s_str2.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str2.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v52.tag);
  s_v53.tag[0] = 2;
  { tmp_q = 0x40026BB1BBB55516ULL; std::memcpy(s_v53.data, &tmp_q, 8); }
  s_str3.c0 = 1;
  s_str3.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str3.c0, 4);
  v16 = (gameswf::Self *)&s_str3.c1;
  if ( s_str3.c0 == -1 )
    v16 = s_str3.ptr;
  gameswf::Strcpy_s(v16, (char *)&loc_4 + 1, (gameswf::Self *)"ln10");
  s_str3.h_lo = -1;
  s_str3.h_b2 = 127;
  s_str3.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str3.c0, (const gameswf::ASValue::Self *)s_v53.tag);
  if ( s_str3.c0 == -1 && (s_str3.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str3.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v53.tag);
  s_v54.tag[0] = 2;
  { tmp_q = 0x3FDBCB7B1526E50EULL; std::memcpy(s_v54.data, &tmp_q, 8); }
  s_str4.c0 = 1;
  s_str4.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str4.c0, 6);
  v17 = (gameswf::Self *)&s_str4.c1;
  if ( s_str4.c0 == -1 )
    v17 = s_str4.ptr;
  gameswf::Strcpy_s(v17, (char *)&loc_6 + 1, (gameswf::Self *)"log10e");
  s_str4.h_lo = -1;
  s_str4.h_b2 = 127;
  s_str4.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str4.c0, (const gameswf::ASValue::Self *)s_v54.tag);
  if ( s_str4.c0 == -1 && (s_str4.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str4.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v54.tag);
  s_v55.tag[0] = 2;
  { tmp_q = 0x400921FB54442D18ULL; std::memcpy(s_v55.data, &tmp_q, 8); }
  s_str5.c0 = 1;
  s_str5.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str5.c0, 2);
  v18 = (gameswf::Self *)&s_str5.c1;
  if ( s_str5.c0 == -1 )
    v18 = s_str5.ptr;
  gameswf::Strcpy_s(v18, (char *)&dword_0 + 3, (gameswf::Self *)"pi");
  s_str5.h_lo = -1;
  s_str5.h_b2 = 127;
  s_str5.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str5.c0, (const gameswf::ASValue::Self *)s_v55.tag);
  if ( s_str5.c0 == -1 && (s_str5.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str5.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v55.tag);
  s_v56.tag[0] = 2;
  { tmp_q = 0x3FE6A09E667F3BCDULL; std::memcpy(s_v56.data, &tmp_q, 8); }
  s_str6.c0 = 1;
  s_str6.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str6.c0, 7);
  v19 = (gameswf::Self *)&s_str6.c1;
  if ( s_str6.c0 == -1 )
    v19 = s_str6.ptr;
  gameswf::Strcpy_s(v19, byte_8, (gameswf::Self *)"sqrt1_2");
  s_str6.h_lo = -1;
  s_str6.h_b2 = 127;
  s_str6.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str6.c0, (const gameswf::ASValue::Self *)s_v56.tag);
  if ( s_str6.c0 == -1 && (s_str6.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str6.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v56.tag);
  s_v57.tag[0] = 2;
  { tmp_q = 0x3FF6A09E667F3BCDULL; std::memcpy(s_v57.data, &tmp_q, 8); }
  s_str7.c0 = 1;
  s_str7.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str7.c0, 5);
  v20 = (gameswf::Self *)&s_str7.c1;
  if ( s_str7.c0 == -1 )
    v20 = s_str7.ptr;
  gameswf::Strcpy_s(v20, (char *)&loc_6, (gameswf::Self *)"sqrt2");
  s_str7.h_lo = -1;
  s_str7.h_b2 = 127;
  s_str7.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str7.c0, (const gameswf::ASValue::Self *)s_v57.tag);
  if ( s_str7.c0 == -1 && (s_str7.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str7.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v57.tag);
  v58[0] = 0;
  v58[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v58, (int)(uintptr_t)(gameswf::math_fabs));
  s_str8.c0 = 1;
  s_str8.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str8.c0, 3);
  v21 = (gameswf::Self *)&s_str8.c1;
  if ( s_str8.c0 == -1 )
    v21 = s_str8.ptr;
  gameswf::Strcpy_s(v21, (char *)&loc_4, (gameswf::Self *)"abs");
  s_str8.h_lo = -1;
  s_str8.h_b2 = 127;
  s_str8.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str8.c0, (const gameswf::ASValue::Self *)v58);
  if ( s_str8.c0 == -1 && (s_str8.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str8.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v58);
  v59[0] = 0;
  v59[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v59, (int)(uintptr_t)((int (*)(int))gameswf::math_acos));
  s_str9.c0 = 1;
  s_str9.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str9.c0, 4);
  v22 = (gameswf::Self *)&s_str9.c1;
  if ( s_str9.c0 == -1 )
    v22 = s_str9.ptr;
  gameswf::Strcpy_s(v22, (char *)&loc_4 + 1, (gameswf::Self *)"acos");
  s_str9.h_lo = -1;
  s_str9.h_b2 = 127;
  s_str9.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str9.c0, (const gameswf::ASValue::Self *)v59);
  if ( s_str9.c0 == -1 && (s_str9.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str9.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v59);
  v60[0] = 0;
  v60[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v60, (int)(uintptr_t)(gameswf::math_asin));
  s_str10.c0 = 1;
  s_str10.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str10.c0, 4);
  v23 = (gameswf::Self *)&s_str10.c1;
  if ( s_str10.c0 == -1 )
    v23 = s_str10.ptr;
  gameswf::Strcpy_s(v23, (char *)&loc_4 + 1, (gameswf::Self *)"asin");
  s_str10.h_lo = -1;
  s_str10.h_b2 = 127;
  s_str10.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str10.c0, (const gameswf::ASValue::Self *)v60);
  if ( s_str10.c0 == -1 && (s_str10.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str10.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v60);
  v61[0] = 0;
  v61[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v61, (int)(uintptr_t)(gameswf::math_atan));
  s_str11.c0 = 1;
  s_str11.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str11.c0, 4);
  v24 = (gameswf::Self *)&s_str11.c1;
  if ( s_str11.c0 == -1 )
    v24 = s_str11.ptr;
  gameswf::Strcpy_s(v24, (char *)&loc_4 + 1, (gameswf::Self *)"atan");
  s_str11.h_lo = -1;
  s_str11.h_b2 = 127;
  s_str11.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str11.c0, (const gameswf::ASValue::Self *)v61);
  if ( s_str11.c0 == -1 && (s_str11.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str11.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v61);
  v62[0] = 0;
  v62[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v62, (int)(uintptr_t)((int (*)(int))gameswf::math_ceil));
  s_str12.c0 = 1;
  s_str12.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str12.c0, 4);
  v25 = (gameswf::Self *)&s_str12.c1;
  if ( s_str12.c0 == -1 )
    v25 = s_str12.ptr;
  gameswf::Strcpy_s(v25, (char *)&loc_4 + 1, (gameswf::Self *)"ceil");
  s_str12.h_lo = -1;
  s_str12.h_b2 = 127;
  s_str12.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str12.c0, (const gameswf::ASValue::Self *)v62);
  if ( s_str12.c0 == -1 && (s_str12.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str12.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v62);
  v63[0] = 0;
  v63[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v63, (int)(uintptr_t)(gameswf::math_cos));
  s_str13.c0 = 1;
  s_str13.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str13.c0, 3);
  v26 = (gameswf::Self *)&s_str13.c1;
  if ( s_str13.c0 == -1 )
    v26 = s_str13.ptr;
  gameswf::Strcpy_s(v26, (char *)&loc_4, (gameswf::Self *)&off_1B6917C);
  s_str13.h_lo = -1;
  s_str13.h_b2 = 127;
  s_str13.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str13.c0, (const gameswf::ASValue::Self *)v63);
  if ( s_str13.c0 == -1 && (s_str13.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str13.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v63);
  v64[0] = 0;
  v64[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v64, (int)(uintptr_t)(gameswf::math_exp));
  s_str14.c0 = 1;
  s_str14.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str14.c0, 3);
  v27 = (gameswf::Self *)&s_str14.c1;
  if ( s_str14.c0 == -1 )
    v27 = s_str14.ptr;
  gameswf::Strcpy_s(v27, (char *)&loc_4, (gameswf::Self *)&unk_1B69180);
  s_str14.h_lo = -1;
  s_str14.h_b2 = 127;
  s_str14.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str14.c0, (const gameswf::ASValue::Self *)v64);
  if ( s_str14.c0 == -1 && (s_str14.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str14.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v64);
  v65[0] = 0;
  v65[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v65, (int)(uintptr_t)(gameswf::math_floor));
  s_str15.c0 = 1;
  s_str15.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str15.c0, 5);
  v28 = (gameswf::Self *)&s_str15.c1;
  if ( s_str15.c0 == -1 )
    v28 = s_str15.ptr;
  gameswf::Strcpy_s(v28, (char *)&loc_6, (gameswf::Self *)"floor");
  s_str15.h_lo = -1;
  s_str15.h_b2 = 127;
  s_str15.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str15.c0, (const gameswf::ASValue::Self *)v65);
  if ( s_str15.c0 == -1 && (s_str15.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str15.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v65);
  v66[0] = 0;
  v66[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v66, (int)(uintptr_t)(gameswf::math_log));
  s_str16.c0 = 1;
  s_str16.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str16.c0, 3);
  v29 = (gameswf::Self *)&s_str16.c1;
  if ( s_str16.c0 == -1 )
    v29 = s_str16.ptr;
  gameswf::Strcpy_s(v29, (char *)&loc_4, (gameswf::Self *)&unk_1B69184);
  s_str16.h_lo = -1;
  s_str16.h_b2 = 127;
  s_str16.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str16.c0, (const gameswf::ASValue::Self *)v66);
  if ( s_str16.c0 == -1 && (s_str16.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str16.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v66);
  v67[0] = 0;
  v67[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v67, (int)(uintptr_t)(gameswf::math_random));
  s_str17.c0 = 1;
  s_str17.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str17.c0, 6);
  v30 = (gameswf::Self *)&s_str17.c1;
  if ( s_str17.c0 == -1 )
    v30 = s_str17.ptr;
  gameswf::Strcpy_s(v30, (char *)&loc_6 + 1, (gameswf::Self *)"random");
  s_str17.h_lo = -1;
  s_str17.h_b2 = 127;
  s_str17.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str17.c0, (const gameswf::ASValue::Self *)v67);
  if ( s_str17.c0 == -1 && (s_str17.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str17.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v67);
  v68[0] = 0;
  v68[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v68, (int)(uintptr_t)(gameswf::math_round));
  s_str18.c0 = 1;
  s_str18.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str18.c0, 5);
  v31 = (gameswf::Self *)&s_str18.c1;
  if ( s_str18.c0 == -1 )
    v31 = s_str18.ptr;
  gameswf::Strcpy_s(v31, (char *)&loc_6, (gameswf::Self *)"round");
  s_str18.h_lo = -1;
  s_str18.h_b2 = 127;
  s_str18.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str18.c0, (const gameswf::ASValue::Self *)v68);
  if ( s_str18.c0 == -1 && (s_str18.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str18.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v68);
  v69[0] = 0;
  v69[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v69, (int)(uintptr_t)(gameswf::math_sin));
  s_str19.c0 = 1;
  s_str19.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str19.c0, 3);
  v32 = (gameswf::Self *)&s_str19.c1;
  if ( s_str19.c0 == -1 )
    v32 = s_str19.ptr;
  gameswf::Strcpy_s(v32, (char *)&loc_4, (gameswf::Self *)&unk_1B69188);
  s_str19.h_lo = -1;
  s_str19.h_b2 = 127;
  s_str19.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str19.c0, (const gameswf::ASValue::Self *)v69);
  if ( s_str19.c0 == -1 && (s_str19.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str19.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v69);
  v70[0] = 0;
  v70[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v70, (int)(uintptr_t)(gameswf::math_sqrt));
  s_str20.c0 = 1;
  s_str20.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str20.c0, 4);
  v33 = (gameswf::Self *)&s_str20.c1;
  if ( s_str20.c0 == -1 )
    v33 = s_str20.ptr;
  gameswf::Strcpy_s(v33, (char *)&loc_4 + 1, (gameswf::Self *)"sqrt");
  s_str20.h_lo = -1;
  s_str20.h_b2 = 127;
  s_str20.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str20.c0, (const gameswf::ASValue::Self *)v70);
  if ( s_str20.c0 == -1 && (s_str20.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str20.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v70);
  v71[0] = 0;
  v71[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v71, (int)(uintptr_t)(gameswf::math_tan));
  s_str21.c0 = 1;
  s_str21.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str21.c0, 3);
  v34 = (gameswf::Self *)&s_str21.c1;
  if ( s_str21.c0 == -1 )
    v34 = s_str21.ptr;
  gameswf::Strcpy_s(v34, (char *)&loc_4, (gameswf::Self *)"tan");
  s_str21.h_lo = -1;
  s_str21.h_b2 = 127;
  s_str21.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str21.c0, (const gameswf::ASValue::Self *)v71);
  if ( s_str21.c0 == -1 && (s_str21.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str21.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v71);
  v72[0] = 0;
  v72[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v72, (int)(uintptr_t)(gameswf::math_atan2));
  s_str22.c0 = 1;
  s_str22.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str22.c0, 5);
  v35 = (gameswf::Self *)&s_str22.c1;
  if ( s_str22.c0 == -1 )
    v35 = s_str22.ptr;
  gameswf::Strcpy_s(v35, (char *)&loc_6, (gameswf::Self *)"atan2");
  s_str22.h_lo = -1;
  s_str22.h_b2 = 127;
  s_str22.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str22.c0, (const gameswf::ASValue::Self *)v72);
  if ( s_str22.c0 == -1 && (s_str22.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str22.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v72);
  v73[0] = 0;
  v73[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v73, (int)(uintptr_t)(gameswf::math_max));
  s_str23.c0 = 1;
  s_str23.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str23.c0, 3);
  v36 = (gameswf::Self *)&s_str23.c1;
  if ( s_str23.c0 == -1 )
    v36 = s_str23.ptr;
  gameswf::Strcpy_s(v36, (char *)&loc_4, (gameswf::Self *)"max");
  s_str23.h_lo = -1;
  s_str23.h_b2 = 127;
  s_str23.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str23.c0, (const gameswf::ASValue::Self *)v73);
  if ( s_str23.c0 == -1 && (s_str23.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str23.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v73);
  v74[0] = 0;
  v74[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v74, (int)(uintptr_t)(gameswf::math_min));
  s_str24.c0 = 1;
  s_str24.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str24.c0, 3);
  v37 = (gameswf::Self *)&s_str24.c1;
  if ( s_str24.c0 == -1 )
    v37 = s_str24.ptr;
  gameswf::Strcpy_s(v37, (char *)&loc_4, (gameswf::Self *)"min");
  s_str24.h_lo = -1;
  s_str24.h_b2 = 127;
  s_str24.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str24.c0, (const gameswf::ASValue::Self *)v74);
  if ( s_str24.c0 == -1 && (s_str24.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str24.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v74);
  v75[0] = 0;
  v75[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v75, (int)(uintptr_t)(gameswf::math_pow));
  s_str25.c0 = 1;
  s_str25.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_str25.c0, 3);
  v38 = (gameswf::Self *)&s_str25.c1;
  if ( s_str25.c0 == -1 )
    v38 = s_str25.ptr;
  gameswf::Strcpy_s(v38, (char *)&loc_4, (gameswf::Self *)"pow");
  s_str25.h_lo = -1;
  s_str25.h_b2 = 127;
  s_str25.h_b3 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&s_str25.c0, (const gameswf::ASValue::Self *)v75);
  if ( s_str25.c0 == -1 && (s_str25.h_b3 & 1) != 0 )
    gameswf::free_internal(s_str25.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v75);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createMatrix  (binary VA: 0x1133800)
// Original: gameswf::createMatrix
// ----------------------------------------------------------------------------
gameswf::ASMatrix::Self * gameswf::createMatrix(gameswf::Self *self, gameswf::Player::Self *a2)
{
  gameswf::Self *v2;
  gameswf::Self *v3;
  gameswf::ASMatrix::Self *Object;
  gameswf::ASMatrix::Self *v5;
  char v6;
  union {
    gameswf::ASMatrix::Self *v10;
    gameswf::ASMatrix::Self *v11;
    gameswf::ASMatrix::Self *v8;
    gameswf::ASMatrix::Self *v9;
  };
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v12 = _g4_u0._m0;
  char &v13 = _g4_u0._s1._m;
  gameswf::Self *&v14 = _g4_u0._s2._m;
  int16_t &v15 = _g4_u0._s3._m;
  char &v16 = _g4_u0._s4._m;
  char &v17 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v18 = _g4_u1._m0;
  char &v19 = _g4_u1._s1._m;
  gameswf::Self *&v20 = _g4_u1._s2._m;
  int16_t &v21 = _g4_u1._s3._m;
  char &v22 = _g4_u1._s4._m;
  char &v23 = _g4_u1._s5._m;

  if ( *((uint8_t *)self + 232) != 0 )
  {
    v18 = 1;
    v19 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v18, 6);
    v2 = (gameswf::Self *)&v19;
    if ( v18 == -1 )
      v2 = v20;
    gameswf::Strcpy_s(v2, (char *)&loc_6 + 1, (gameswf::Self *)"Matrix");
    v12 = 1;
    v13 = 0;
    v21 = -1;
    v22 = 127;
    v23 |= 1u;
    gameswf::String::resize((gameswf::String::Self *)&v12, 10);
    v3 = (gameswf::Self *)&v13;
    if ( v12 == -1 )
      v3 = v14;
    gameswf::Strcpy_s(v3, &byte_9[2], (gameswf::Self *)"flash.geom");
    v15 = -1;
    v16 = 127;
    v17 |= 1u;
    Object = (gameswf::ASMatrix::Self *)gameswf::ASClassManager::createObject(
                                    (gameswf::Self *)((char *)self + 236),
                                    (const gameswf::String::Self *)&v12,
                                    (const gameswf::String::Self *)&v18);
    v5 = Object;
    if ( Object != nullptr )
    {
      v8 = Object;
      v6 = G4_VCALL<int>(Object, 8, 30);
      v5 = v8;
      if ( v6 == 0 )
        v5 = nullptr;
    }
    if ( v12 == -1 && (v17 & 1) != 0 )
    {
      v11 = v5;
      gameswf::free_internal(v14);
      v5 = v11;
    }
    if ( v18 == -1 && (v23 & 1) != 0 )
    {
      v9 = v5;
      gameswf::free_internal(v20);
      v5 = v9;
    }
  }
  else
  {
    v10 = (gameswf::ASMatrix::Self *)opNew(0x40u);
    gameswf::ASMatrix::Construct(v10, self, nullptr);
    v5 = v10;
  }
  if ( a2 != nullptr )
  {
    *((uint32_t *)v5 + 10) = *(uint32_t *)a2;
    *((uint32_t *)v5 + 11) = *((uint32_t *)a2 + 1);
    *((uint32_t *)v5 + 12) = *((uint32_t *)a2 + 2);
    *((uint32_t *)v5 + 13) = *((uint32_t *)a2 + 3);
    *((uint32_t *)v5 + 14) = *((uint32_t *)a2 + 4);
    *((uint32_t *)v5 + 15) = *((uint32_t *)a2 + 5);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createPoint  (binary VA: 0x113d580)
// Original: gameswf::createPoint
// ----------------------------------------------------------------------------
int gameswf::createPoint(gameswf::Self *self, gameswf::Player::Self *a2, float a3)
{
  gameswf::Self *v3;
  gameswf::Self *v4;
  int Object;
  int v6;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v8 = _g4_u0._m0;
  char &v9 = _g4_u0._s1._m;
  gameswf::Self *&v10 = _g4_u0._s2._m;
  int16_t &v11 = _g4_u0._s3._m;
  char &v12 = _g4_u0._s4._m;
  char &v13 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v14 = _g4_u1._m0;
  char &v15 = _g4_u1._s1._m;
  gameswf::Self *&v16 = _g4_u1._s2._m;
  int16_t &v17 = _g4_u1._s3._m;
  char &v18 = _g4_u1._s4._m;
  char &v19 = _g4_u1._s5._m;

  if ( *((uint8_t *)self + 232) != 0 )
  {
    v14 = 1;
    v15 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v14, 5);
    v3 = (gameswf::Self *)&v15;
    if ( v14 == -1 )
      v3 = v16;
    gameswf::Strcpy_s(v3, (char *)&loc_6, (gameswf::Self *)"Point");
    v8 = 1;
    v17 = -1;
    v9 = 0;
    v18 = 127;
    v19 |= 1u;
    gameswf::String::resize((gameswf::String::Self *)&v8, 10);
    v4 = (gameswf::Self *)&v9;
    if ( v8 == -1 )
      v4 = v10;
    gameswf::Strcpy_s(v4, &byte_9[2], (gameswf::Self *)"flash.geom");
    v11 = -1;
    v12 = 127;
    v13 |= 1u;
    Object = (int)(uintptr_t)(gameswf::ASClassManager::createObject(
               (gameswf::Self *)((char *)self + 236),
               (const gameswf::String::Self *)&v8,
               (const gameswf::String::Self *)&v14));
    v6 = Object;
    if ( Object != 0 && G4_VCALL<uint8_t>(Object, 8, 29) == 0 )
      v6 = 0;
    if ( v8 == -1 && (v13 & 1) != 0 )
      gameswf::free_internal(v10);
    if ( v14 == -1 && (v19 & 1) != 0 )
      gameswf::free_internal(v16);
  }
  else
  {
    v6 = opNew(0x30u);
    gameswf::ASPoint::Construct((gameswf::ASPoint::Self *)v6, self, 0.0, 0.0);
  }
  *(uint32_t *)(v6 + 40) = (uint32_t)(uintptr_t)(a2);
  *(float *)(v6 + 44) = a3;
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gameswf::as_selection_setfocus  (binary VA: 0x113dad0)
// Original: gameswf::as_selection_setfocus
// ----------------------------------------------------------------------------
int gameswf::as_selection_setfocus(int a1)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_113dad0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::selection_init  (binary VA: 0x113dc00)
// Original: gameswf::selection_init
// ----------------------------------------------------------------------------
gameswf::as_selection::Self * gameswf::selection_init(gameswf::Self *self)
{
  gameswf::as_selection::Self *v1;
  gameswf::Self *v2;
  alignas(16) uint8_t v4[12];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v5 = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;
  gameswf::Self *&v7 = _g4_u0._s2._m;
  int16_t &v8 = _g4_u0._s3._m;
  char &v9 = _g4_u0._s4._m;
  char &v10 = _g4_u0._s5._m;

  v1 = (gameswf::as_selection::Self *)opNew(0x28u);
  gameswf::as_selection::ConstructLegacy(v1, (gameswf::Player::Self *)self);
  v4[0] = 0;
  v4[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v4, (int)(uintptr_t)((int (*)(int))gameswf::as_selection_setfocus));
  v5 = 1;
  v6 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v5, 8);
  v2 = (gameswf::Self *)&v6;
  if ( v5 == -1 )
    v2 = v7;
  gameswf::Strcpy_s(v2, byte_9, (gameswf::Self *)"setFocus");
  v8 = -1;
  v9 = 127;
  v10 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v5, (const gameswf::ASValue::Self *)v4);
  if ( v5 == -1 && (v10 & 1) != 0 )
    gameswf::free_internal(v7);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v4);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::spriteGetPtr  (binary VA: 0x113efd0)
// Original: gameswf::spriteGetPtr
// ----------------------------------------------------------------------------
int gameswf::spriteGetPtr(int a1)
{
  int v1;
  int target;

  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 == 0 || G4_VCALL<uint8_t>(v1, 8, 2) == 0 )
  {
    target = gameswf::ASEnvironment::get_target(*(gameswf::ASEnvironment::Self **)(a1 + 12));
    v1 = target;
    if ( target != 0 && G4_VCALL<uint8_t>(target, 8, 2) == 0 )
      return 0;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::transformPoint  (binary VA: 0x113fa10)
// Original: gameswf::transformPoint
// ----------------------------------------------------------------------------
void gameswf::transformPoint(gameswf::Self *self, gameswf::ASObject::Self *a2)
{
  gameswf::Self *v2;
  int StandardMemberID;
  gameswf::Self *v4;
  int v5;
  float v6; // xmm1_4
  long double v7; // fst7
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  gameswf::Self *v13;
  int v14;
  gameswf::Self *v15;
  int v16;
  uint32_t v17[3];
  alignas(16) uint32_t v18[3];
  alignas(4) uint16_t v19[6];
  alignas(8) uint16_t v20[6];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v21 = _g4_u0._m0;
  char &v22 = _g4_u0._s1._m;
  gameswf::Self *&v23 = _g4_u0._s2._m;
  int16_t &v24 = _g4_u0._s3._m;
  char &v25 = _g4_u0._s4._m;
  char &v26 = _g4_u0._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v27 = _g4_u1._m0;
  char &v28 = _g4_u1._s1._m;
  gameswf::Self *&v29 = _g4_u1._s2._m;
  int16_t &v30 = _g4_u1._s3._m;
  char &v31 = _g4_u1._s4._m;
  char &v32 = _g4_u1._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v33 = _g4_u2._m0;
  char &v34 = _g4_u2._s1._m;
  gameswf::Self *&v35 = _g4_u2._s2._m;
  int16_t &v36 = _g4_u2._s3._m;
  char &v37 = _g4_u2._s4._m;
  char &v38 = _g4_u2._s5._m;
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v39 = _g4_u3._m0;
  char &v40 = _g4_u3._s1._m;
  gameswf::Self *&v41 = _g4_u3._s2._m;
  int16_t &v42 = _g4_u3._s3._m;
  char &v43 = _g4_u3._s4._m;
  char &v44 = _g4_u3._s5._m;

  if ( self == nullptr )
    return;
  LOWORD(v17[0]) = 2;
  v17[1] = 0;
  v17[2] = 0;
  v21 = 1;
  v22 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v21, 1);
  v2 = (gameswf::Self *)&v22;
  if ( v21 == -1 )
    v2 = v23;
  gameswf::Strcpy_s(v2, (char *)&dword_0 + 2, (gameswf::Self *)"x");
  v24 = -1;
  v25 = 127;
  v26 |= 1u;
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v21);
  if ( StandardMemberID == -1
    || G4_VCALL<uint8_t>(self, 36, StandardMemberID, v17) == 0 )
  {
    G4_VCALL<void>(self, 44, &v21, v17);
  }
  if ( v21 == -1 && (v26 & 1) != 0 )
    gameswf::free_internal(v23);
  LOWORD(v18[0]) = 2;
  v18[1] = 0;
  v18[2] = 0;
  v27 = 1;
  v28 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v27, 1);
  v4 = (gameswf::Self *)&v28;
  if ( v27 == -1 )
    v4 = v29;
  gameswf::Strcpy_s(v4, (char *)&dword_0 + 2, (gameswf::Self *)"y");
  v30 = -1;
  v31 = 127;
  v32 |= 1u;
  v5 = gameswf::getStandardMemberID((gameswf::Self *)&v27);
  if ( v5 == -1 || G4_VCALL<uint8_t>(self, 36, v5, v18) == 0 )
  {
    G4_VCALL<void>(self, 44, &v27, v18);
    if ( v27 == -1 )
      goto LABEL_29;
  }
  else if ( v27 == -1 )
  {
LABEL_29:
    if ( (v32 & 1) != 0 )
      gameswf::free_internal(v29);
  }
  v6 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v18);
  v7 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v17);
  v19[0] = 2;
  v8 = v7;
  v9 = *(float *)a2;
  v10 = *((float *)a2 + 1);
  v33 = 1;
  v34 = 0;
  v11 = (float)((float)(v9 * v8) + (float)(v10 * v6)) + *((float *)a2 + 2);
  v12 = (float)((float)(v6 * *((float *)a2 + 4)) + (float)(v8 * *((float *)a2 + 3))) + *((float *)a2 + 5);
  *(double *)&v19[2] = v11;
  gameswf::String::resize((gameswf::String::Self *)&v33, 1);
  v13 = (gameswf::Self *)&v34;
  if ( v33 == -1 )
    v13 = v35;
  gameswf::Strcpy_s(v13, (char *)&dword_0 + 2, (gameswf::Self *)"x");
  v36 = -1;
  v37 = 127;
  v38 |= 1u;
  v14 = gameswf::getStandardMemberID((gameswf::Self *)&v33);
  if ( v14 == -1
    || G4_VCALL<uint8_t>(self, 32, v14, v19) == 0 )
  {
    G4_VCALL<void>(self, 48, &v33, v19);
  }
  if ( v33 == -1 && (v38 & 1) != 0 )
    gameswf::free_internal(v35);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  v20[0] = 2;
  *(double *)&v20[2] = v12;
  v39 = 1;
  v40 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v39, 1);
  v15 = (gameswf::Self *)&v40;
  if ( v39 == -1 )
    v15 = v41;
  gameswf::Strcpy_s(v15, (char *)&dword_0 + 2, (gameswf::Self *)"y");
  v42 = -1;
  v43 = 127;
  v44 |= 1u;
  v16 = gameswf::getStandardMemberID((gameswf::Self *)&v39);
  if ( v16 == -1
    || G4_VCALL<uint8_t>(self, 32, v16, v20) == 0 )
  {
    G4_VCALL<void>(self, 48, &v39, v20);
  }
  if ( v39 == -1 && (v44 & 1) != 0 )
    gameswf::free_internal(v41);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
}

// ----------------------------------------------------------------------------
// Function: gameswf::textFieldInit  (binary VA: 0x1144290)
// Original: gameswf::textFieldInit
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::textFieldInit(gameswf::Self *self)
{
  gameswf::ASObject::Self *v1;
  gameswf::Self *v2;
  alignas(16) uint8_t v4[12];
  union {
    alignas(4) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v5 = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;
  gameswf::Self *&v7 = _g4_u0._s2._m;
  int16_t &v8 = _g4_u0._s3._m;
  char &v9 = _g4_u0._s4._m;
  char &v10 = _g4_u0._s5._m;

  v1 = (gameswf::ASObject::Self *)opNew(0x2Cu);
  gameswf::ASCppFunction::Construct(v1, self, (int)(uintptr_t)(gameswf::ASTextField::ctor));
  v4[0] = 0;
  v4[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v4, (int)(uintptr_t)(gameswf::ASStyleSheet::ctor));
  v5 = 1;
  v6 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v5, 10);
  v2 = (gameswf::Self *)&v6;
  if ( v5 == -1 )
    v2 = v7;
  gameswf::Strcpy_s(v2, &byte_9[2], (gameswf::Self *)"StyleSheet");
  v8 = -1;
  v9 = 127;
  v10 |= 1u;
  gameswf::ASObject::builtinMember(v1, (const gameswf::StringI::Self *)&v5, (const gameswf::ASValue::Self *)v4);
  if ( v5 == -1 && (v10 & 1) != 0 )
    gameswf::free_internal(v7);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v4);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::parseStyleSheetStyle  (binary VA: 0x1147040)
// Original: gameswf::parseStyleSheetStyle
// ----------------------------------------------------------------------------
char * gameswf::parseStyleSheetStyle(gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> **a1, char *a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1147040)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::transformPoint  (binary VA: 0x1152bf0)
// Original: gameswf::transformPoint
// ----------------------------------------------------------------------------
void gameswf::transformPoint(gameswf::Self *self, gameswf::ASPoint::Self *a2)
{
  float v2;
  float v3;
  float v4;
  float v5;

  if ( self != nullptr )
  {
    v4 = *((float *)self + 10);
    v5 = *((float *)self + 11);
    gameswf::Point::pixelsToTwips();
    v3 = (float)((float)(*(float *)a2 * v4) + (float)(*((float *)a2 + 1) * v5)) + *((float *)a2 + 2);
    v2 = (float)((float)(v4 * *((float *)a2 + 3)) + (float)(v5 * *((float *)a2 + 4))) + *((float *)a2 + 5);
    gameswf::Point::twipsToPixels();
    *((float *)self + 10) = v3;
    *((float *)self + 11) = v2;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::setFilterEnabled  (binary VA: 0x1152e00)
// Original: gameswf::setFilterEnabled
// ----------------------------------------------------------------------------
int gameswf::setFilterEnabled(int a1, char a2)
{
  gameswf::s_filterEnabled[a1] = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::filtersInitPackage  (binary VA: 0x115d900)
// Original: gameswf::filtersInitPackage
// ----------------------------------------------------------------------------
int gameswf::filtersInitPackage(gameswf::Self *self)
{
  int v1;
  char v2;
  bool v3;
  int v4;
  char *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  uint8_t *v11;
  int v12;
  int v13;
  int v14;
  gameswf::Self **v15;
  gameswf::Self **v16;
  gameswf::Self **v17;
  int v18;
  gameswf::ASClass::Self *Class;
  gameswf::ASClass::Self *v20;
  gameswf::Self **v21;
  gameswf::ASClass::Self *v22;
  alignas(4) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  alignas(4) uint8_t v25[12];
  alignas(4) uint8_t v26[12];
  struct alignas(4) Str27 {
    char v27;
    uint8_t v28[15];
    unsigned int v29;
  };
  Str27 s_v27;
  alignas(4) uint8_t v30[20];
  alignas(4) uint8_t v31[20];
  alignas(4) uint8_t v32[20];
  alignas(4) uint8_t v33[20];
  alignas(4) uint8_t v34[20];
  alignas(4) uint8_t v35[20];
  alignas(4) uint8_t v36[32];

  sub_776320((gameswf::String::Self *)&s_v27.v27, (gameswf::Self *)"flash.filters");
  v1 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v1, self);
  *(uint32_t *)(v1 + 40) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v1 + 44) = 0;
  v2 = s_v27.v27;
  v3 = s_v27.v27 == -1;
  *(uint8_t *)(v1 + 48) = 1;
  *(uint8_t *)(v1 + 49) = 0;
  if ( v3 )
    v4 = *(uint32_t *)&s_v27.v28[3] - 1;
  else
    v4 = v2 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v1 + 48), v4);
  LOBYTE(v5) = *(uint8_t *)(v1 + 48);
  v6 = (gameswf::Self *)s_v27.v28;
  if ( s_v27.v27 == -1 )
    v6 = *(gameswf::Self **)&s_v27.v28[11];
  if ( (uint8_t)(uintptr_t)(v5) == 0xFF )
  {
    v5 = *(char **)(v1 + 52);
    v7 = *(gameswf::Self **)(v1 + 60);
  }
  else
  {
    v5 = (char *)(char)(uintptr_t)(v5);
    v7 = (gameswf::Self *)(v1 + 49);
  }
  gameswf::Strcpy_s(v7, v5, v6);
  if ( (uint8_t *)(s_v27.v29 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( s_v27.v27 == -1 )
    {
      v11 = *(uint8_t **)&s_v27.v28[11];
      v12 = *(uint32_t *)&s_v27.v28[3] - 1;
    }
    else
    {
      v11 = s_v27.v28;
      v12 = s_v27.v27 - 1;
    }
    v8 = 5381;
    if ( v12 > 0 )
    {
      v18 = v1;
      do
      {
        --v12;
        v13 = 33 * v8;
        v14 = (uint8_t)v11[v12] + 32;
        if ( (uint8_t)(v11[v12] - 65) > 0x19u )
          v14 = (uint8_t)v11[v12];
        v8 = v13 ^ v14;
      }
      while ( v12 != 0 );
      v1 = v18;
      v8 = v8 << 9 >> 9;
    }
    s_v27.v29 = v8 & 0x7FFFFF | s_v27.v29 & 0xFF800000;
  }
  else
  {
    v8 = (int)(s_v27.v29 << 9) >> 9;
  }
  v9 = v8 & 0x7FFFFF | *(uint32_t *)(v1 + 64) & 0xFF800000;
  *(uint32_t *)(v1 + 64) = v9;
  *(uint8_t *)(v1 + 66) = BYTE2(v9) & 0x7F;
  *(uint8_t *)(v1 + 67) = HIBYTE(v9) | 1;
  sub_59CE50((int)(uintptr_t)(&s_v27.v27));
  sub_776320((gameswf::String::Self *)v30, (gameswf::Self *)"BitmapFilter");
  v23[0] = 0;
  v23[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v23, (int)(uintptr_t)(gameswf::ASBitmapFilter::init));
  v15 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v15,
    self,
    (const gameswf::String::Self *)v30,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASBitmapFilter::newOp,
    (const gameswf::ASValue::Self *)v23,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v15);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  sub_59CE50((int)(uintptr_t)(v30));
  sub_776320((gameswf::String::Self *)v31, (gameswf::Self *)"BitmapFilter");
  Class = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass(
                                (gameswf::ASPackage::Self *)v1,
                                (const gameswf::String::Self *)v31,
                                true);
  sub_776320((gameswf::String::Self *)v32, (gameswf::Self *)"BlurFilter");
  v24[0] = 0;
  v24[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v24, (int)(uintptr_t)(gameswf::ASBlurFilter::init));
  v16 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v16,
    self,
    Class,
    (const gameswf::String::Self *)v32,
    gameswf::ASBlurFilter::newOp,
    (const gameswf::ASValue::Self *)v24,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v16);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  sub_59CE50((int)(uintptr_t)(v32));
  sub_59CE50((int)(uintptr_t)(v31));
  sub_776320((gameswf::String::Self *)v33, (gameswf::Self *)"BitmapFilter");
  v20 = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass((gameswf::ASPackage::Self *)v1, (const gameswf::String::Self *)v33, true);
  sub_776320((gameswf::String::Self *)v34, (gameswf::Self *)"ColorMatrixFilter");
  v25[0] = 0;
  v25[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v25, (int)(uintptr_t)(gameswf::ASColorMatrixFilter::init));
  v17 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v17,
    self,
    v20,
    (const gameswf::String::Self *)v34,
    gameswf::ASColorMatrixFilter::newOp,
    (const gameswf::ASValue::Self *)v25,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v17);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  sub_59CE50((int)(uintptr_t)(v34));
  sub_59CE50((int)(uintptr_t)(v33));
  sub_776320((gameswf::String::Self *)v35, (gameswf::Self *)"BitmapFilter");
  v22 = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass((gameswf::ASPackage::Self *)v1, (const gameswf::String::Self *)v35, true);
  sub_776320((gameswf::String::Self *)v36, (gameswf::Self *)"DisplacementMapFilter");
  v26[0] = 0;
  v26[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v26, (int)(uintptr_t)(gameswf::ASDisplacementMapFilter::init));
  v21 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v21,
    self,
    v22,
    (const gameswf::String::Self *)v36,
    gameswf::ASDisplacementMapFilter::newOp,
    (const gameswf::ASValue::Self *)v26,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
  sub_59CE50((int)(uintptr_t)(v36));
  sub_59CE50((int)(uintptr_t)(v35));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::mediaInitPackage  (binary VA: 0x115de70)
// Original: gameswf::mediaInitPackage
// ----------------------------------------------------------------------------
int gameswf::mediaInitPackage(gameswf::Self *self)
{
  int v1;
  char v2;
  bool v3;
  int v4;
  char *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  gameswf::Self **Class;
  uint8_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  struct alignas(4) Str17 {
    char v17;
    uint8_t v18[15];
    unsigned int v19;
  };
  Str17 s_v17;

  sub_776320((gameswf::String::Self *)&s_v17.v17, (gameswf::Self *)"flash.media");
  v1 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v1, self);
  *(uint32_t *)(v1 + 40) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v1 + 44) = 0;
  v2 = s_v17.v17;
  v3 = s_v17.v17 == -1;
  *(uint8_t *)(v1 + 48) = 1;
  *(uint8_t *)(v1 + 49) = 0;
  if ( v3 )
    v4 = *(uint32_t *)&s_v17.v18[3] - 1;
  else
    v4 = v2 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v1 + 48), v4);
  LOBYTE(v5) = *(uint8_t *)(v1 + 48);
  v6 = (gameswf::Self *)s_v17.v18;
  if ( s_v17.v17 == -1 )
    v6 = *(gameswf::Self **)&s_v17.v18[11];
  if ( (uint8_t)(uintptr_t)(v5) == 0xFF )
  {
    v5 = *(char **)(v1 + 52);
    v7 = *(gameswf::Self **)(v1 + 60);
  }
  else
  {
    v5 = (char *)(char)(uintptr_t)(v5);
    v7 = (gameswf::Self *)(v1 + 49);
  }
  gameswf::Strcpy_s(v7, v5, v6);
  if ( (uint8_t *)(s_v17.v19 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( s_v17.v17 == -1 )
    {
      v12 = *(uint8_t **)&s_v17.v18[11];
      v13 = *(uint32_t *)&s_v17.v18[3] - 1;
    }
    else
    {
      v12 = s_v17.v18;
      v13 = s_v17.v17 - 1;
    }
    v8 = 5381;
    if ( v13 > 0 )
    {
      v16 = v1;
      do
      {
        --v13;
        v14 = 33 * v8;
        v15 = (uint8_t)v12[v13] + 32;
        if ( (uint8_t)(v12[v13] - 65) > 0x19u )
          v15 = (uint8_t)v12[v13];
        v8 = v14 ^ v15;
      }
      while ( v13 != 0 );
      v1 = v16;
      v8 = v8 << 9 >> 9;
    }
    s_v17.v19 = v8 & 0x7FFFFF | s_v17.v19 & 0xFF800000;
  }
  else
  {
    v8 = (int)(s_v17.v19 << 9) >> 9;
  }
  v9 = v8 & 0x7FFFFF | *(uint32_t *)(v1 + 64) & 0xFF800000;
  *(uint32_t *)(v1 + 64) = v9;
  *(uint8_t *)(v1 + 66) = BYTE2(v9) & 0x7F;
  *(uint8_t *)(v1 + 67) = HIBYTE(v9) | 1;
  sub_59CE50((int)(uintptr_t)(&s_v17.v17));
  Class = gameswf::ASVideo::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)Class);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::loadTexture  (binary VA: 0x115e060)
// Original: gameswf::loadTexture
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::loadTexture(gameswf::Self *self, gameswf::Player::Self *a2, char *a3)
{
  int v4;
  int v5;
  char *HostInterface;
  int v7;
  alignas(4) int v8[6];

  v8[1] = 0;
  v8[2] = 0;
  HostInterface = (char *)gameswf::getHostInterface();
  (*(void (**)(gameswf::Self *, char *, char *, int *))(*(uint32_t *)HostInterface + 20))(self, HostInterface, a3, &v8[1]);
  if ( *(uint32_t *)self == 0 )
  {
    glitch::video::CTextureManager::getTexture(
      (glitch::video::CTextureManager::Self *)&v7,
      *(char **)(*(uint32_t *)(*((uint32_t *)a2 + 3) + 44) + 456),
      a3,
      nullptr);
    v4 = 0;
    v8[0] = v7;
    if ( v7 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v7 + 4), 1u);
      v4 = v8[0];
    }
    v5 = *(uint32_t *)self;
    *(uint32_t *)self = v4;
    v8[0] = v5;
    sub_5ED480(v8);
    sub_5ED480(&v7);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::extensionsInitPackage  (binary VA: 0x115fff0)
// Original: gameswf::extensionsInitPackage
// ----------------------------------------------------------------------------
int gameswf::extensionsInitPackage(gameswf::Self *self)
{
  int v1;
  char v2;
  bool v3;
  int v4;
  char *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  gameswf::Self **Class;
  gameswf::ASClass::Self *v11;
  gameswf::Self **v12;
  uint8_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  struct alignas(4) Str19 {
    char v19;
    uint8_t v20[15];
    unsigned int v21;
  };
  Str19 s_v19;

  sub_776320((gameswf::String::Self *)&s_v19.v19, (gameswf::Self *)"gluic.extensions");
  v1 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v1, self);
  *(uint32_t *)(v1 + 40) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v1 + 44) = 0;
  v2 = s_v19.v19;
  v3 = s_v19.v19 == -1;
  *(uint8_t *)(v1 + 48) = 1;
  *(uint8_t *)(v1 + 49) = 0;
  if ( v3 )
    v4 = *(uint32_t *)&s_v19.v20[3] - 1;
  else
    v4 = v2 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v1 + 48), v4);
  LOBYTE(v5) = *(uint8_t *)(v1 + 48);
  v6 = (gameswf::Self *)s_v19.v20;
  if ( s_v19.v19 == -1 )
    v6 = *(gameswf::Self **)&s_v19.v20[11];
  if ( (uint8_t)(uintptr_t)(v5) == 0xFF )
  {
    v5 = *(char **)(v1 + 52);
    v7 = *(gameswf::Self **)(v1 + 60);
  }
  else
  {
    v5 = (char *)(char)(uintptr_t)(v5);
    v7 = (gameswf::Self *)(v1 + 49);
  }
  gameswf::Strcpy_s(v7, v5, v6);
  if ( (uint8_t *)(s_v19.v21 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( s_v19.v19 == -1 )
    {
      v14 = *(uint8_t **)&s_v19.v20[11];
      v15 = *(uint32_t *)&s_v19.v20[3] - 1;
    }
    else
    {
      v14 = s_v19.v20;
      v15 = s_v19.v19 - 1;
    }
    v8 = 5381;
    if ( v15 > 0 )
    {
      v18 = v1;
      do
      {
        --v15;
        v16 = 33 * v8;
        v17 = (uint8_t)v14[v15] + 32;
        if ( (uint8_t)(v14[v15] - 65) > 0x19u )
          v17 = (uint8_t)v14[v15];
        v8 = v16 ^ v17;
      }
      while ( v15 != 0 );
      v1 = v18;
      v8 = v8 << 9 >> 9;
    }
    s_v19.v21 = v8 & 0x7FFFFF | s_v19.v21 & 0xFF800000;
  }
  else
  {
    v8 = (int)(s_v19.v21 << 9) >> 9;
  }
  v9 = v8 & 0x7FFFFF | *(uint32_t *)(v1 + 64) & 0xFF800000;
  *(uint32_t *)(v1 + 64) = v9;
  *(uint8_t *)(v1 + 66) = BYTE2(v9) & 0x7F;
  *(uint8_t *)(v1 + 67) = HIBYTE(v9) | 1;
  sub_59CE50((int)(uintptr_t)(&s_v19.v19));
  Class = gameswf::ASModel3D::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)Class);
  v11 = (gameswf::ASClass::Self *)(gameswf::ASParticleSystem::createClass((gameswf::ASParticleSystem::Self *)v1));
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, v11);
  v12 = gameswf::ASModel3DEvent::createClass((int **)self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v12);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::displayInitPackage  (binary VA: 0x11607d0)
// Original: gameswf::displayInitPackage
// ----------------------------------------------------------------------------
int gameswf::displayInitPackage(gameswf::Self *self)
{
  int v1;
  char v2;
  bool v3;
  int v4;
  char *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  gameswf::Self **Class;
  gameswf::Self **v11;
  gameswf::Self **v12;
  gameswf::Self **v13;
  gameswf::Self **v14;
  gameswf::Self **v15;
  gameswf::Self **v16;
  uint8_t *v18;
  int v19;
  int v20;
  int v21;
  gameswf::Self **v22;
  gameswf::Self **v23;
  gameswf::Self **v24;
  int v25;
  gameswf::ASClass::Self *v26;
  gameswf::ASClass::Self *v27;
  gameswf::Self **v28;
  gameswf::Self **v29;
  gameswf::ASClass::Self *v30;
  gameswf::ASClass::Self *v31;
  alignas(4) uint8_t v32[12];
  alignas(4) uint8_t v33[12];
  alignas(4) uint8_t v34[12];
  alignas(4) uint8_t v35[12];
  alignas(4) uint8_t v36[12];
  struct alignas(4) Str37 {
    char v37;
    uint8_t v38[15];
    unsigned int v39;
  };
  Str37 s_v37;
  alignas(4) uint8_t v40[20];
  alignas(4) uint8_t v41[20];
  alignas(4) uint8_t v42[20];
  alignas(4) uint8_t v43[20];
  alignas(4) uint8_t v44[20];
  alignas(4) uint8_t v45[20];
  alignas(4) uint8_t v46[20];
  alignas(4) uint8_t v47[20];
  alignas(4) uint8_t v48[20];
  alignas(4) uint8_t v49[32];

  sub_776320((gameswf::String::Self *)&s_v37.v37, (gameswf::Self *)"flash.display");
  v1 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v1, self);
  *(uint32_t *)(v1 + 40) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v1 + 44) = 0;
  v2 = s_v37.v37;
  v3 = s_v37.v37 == -1;
  *(uint8_t *)(v1 + 48) = 1;
  *(uint8_t *)(v1 + 49) = 0;
  if ( v3 )
    v4 = *(uint32_t *)&s_v37.v38[3] - 1;
  else
    v4 = v2 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v1 + 48), v4);
  LOBYTE(v5) = *(uint8_t *)(v1 + 48);
  v6 = (gameswf::Self *)s_v37.v38;
  if ( s_v37.v37 == -1 )
    v6 = *(gameswf::Self **)&s_v37.v38[11];
  if ( (uint8_t)(uintptr_t)(v5) == 0xFF )
  {
    v5 = *(char **)(v1 + 52);
    v7 = *(gameswf::Self **)(v1 + 60);
  }
  else
  {
    v5 = (char *)(char)(uintptr_t)(v5);
    v7 = (gameswf::Self *)(v1 + 49);
  }
  gameswf::Strcpy_s(v7, v5, v6);
  if ( (uint8_t *)(s_v37.v39 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( s_v37.v37 == -1 )
    {
      v18 = *(uint8_t **)&s_v37.v38[11];
      v19 = *(uint32_t *)&s_v37.v38[3] - 1;
    }
    else
    {
      v18 = s_v37.v38;
      v19 = s_v37.v37 - 1;
    }
    v8 = 5381;
    if ( v19 > 0 )
    {
      v25 = v1;
      do
      {
        --v19;
        v20 = 33 * v8;
        v21 = (uint8_t)v18[v19] + 32;
        if ( (uint8_t)(v18[v19] - 65) > 0x19u )
          v21 = (uint8_t)v18[v19];
        v8 = v20 ^ v21;
      }
      while ( v19 != 0 );
      v1 = v25;
      v8 = v8 << 9 >> 9;
    }
    s_v37.v39 = v8 & 0x7FFFFF | s_v37.v39 & 0xFF800000;
  }
  else
  {
    v8 = (int)(s_v37.v39 << 9) >> 9;
  }
  v9 = v8 & 0x7FFFFF | *(uint32_t *)(v1 + 64) & 0xFF800000;
  *(uint32_t *)(v1 + 64) = v9;
  *(uint8_t *)(v1 + 66) = BYTE2(v9) & 0x7F;
  *(uint8_t *)(v1 + 67) = HIBYTE(v9) | 1;
  sub_59CE50((int)(uintptr_t)(&s_v37.v37));
  sub_776320((gameswf::String::Self *)v40, (gameswf::Self *)"FrameLabel");
  v32[0] = 0;
  v32[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v32, (int)(uintptr_t)(gameswf::ASFrameLabel::init));
  v22 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v22,
    self,
    (const gameswf::String::Self *)v40,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASFrameLabel::newOp,
    (const gameswf::ASValue::Self *)v32,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v22);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
  sub_59CE50((int)(uintptr_t)(v40));
  Class = gameswf::ASDisplayObject::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)Class);
  v11 = gameswf::ASDisplayObjectContainer::createClass((gameswf::ASDisplayObjectContainer::Self *)v1);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v11);
  sub_776320((gameswf::String::Self *)v41, (gameswf::Self *)"DisplayObjectContainer");
  v26 = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass((gameswf::ASPackage::Self *)v1, (const gameswf::String::Self *)v41, true);
  sub_776320((gameswf::String::Self *)v42, (gameswf::Self *)"Sprite");
  v33[0] = 0;
  v33[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v33, (int)(uintptr_t)(gameswf::ASGenericCharacter::init));
  v23 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v23,
    self,
    v26,
    (const gameswf::String::Self *)v42,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASGenericCharacter::newOp,
    (const gameswf::ASValue::Self *)v33,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v23);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
  sub_59CE50((int)(uintptr_t)(v42));
  sub_59CE50((int)(uintptr_t)(v41));
  v12 = gameswf::ASMovieClip::createClass((gameswf::ASMovieClip::Self *)v1);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v12);
  v13 = gameswf::ASLoader::createClass((gameswf::ASLoader::Self *)v1);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v13);
  sub_776320((gameswf::String::Self *)v44, (gameswf::Self *)"EventDispatcher");
  sub_776320((gameswf::String::Self *)v43, (gameswf::Self *)"flash.events");
  v27 = (gameswf::ASClass::Self *)gameswf::ASClassManager::findClass(
                              (gameswf::Self *)((char *)self + 236),
                              (const gameswf::String::Self *)v43,
                              (const gameswf::String::Self *)v44,
                              true);
  sub_776320((gameswf::String::Self *)v45, (gameswf::Self *)"LoaderInfo");
  v34[0] = 0;
  v34[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v34, (int)(uintptr_t)(gameswf::ASLoaderInfo::init));
  v24 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v24,
    self,
    v27,
    (const gameswf::String::Self *)v45,
    gameswf::ASLoaderInfo::newOp,
    (const gameswf::ASValue::Self *)v34,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v24);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
  sub_59CE50((int)(uintptr_t)(v45));
  sub_59CE50((int)(uintptr_t)(v43));
  sub_59CE50((int)(uintptr_t)(v44));
  v14 = gameswf::ASStageAlign::createClass((int **)self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v14);
  sub_776320((gameswf::String::Self *)v46, (gameswf::Self *)"DisplayObjectContainer");
  v30 = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass((gameswf::ASPackage::Self *)v1, (const gameswf::String::Self *)v46, true);
  sub_776320((gameswf::String::Self *)v47, (gameswf::Self *)"Stage");
  v35[0] = 0;
  v35[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v35, (int)(uintptr_t)(gameswf::ASStage::init));
  v28 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v28,
    self,
    v30,
    (const gameswf::String::Self *)v47,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASStage::newOp,
    (const gameswf::ASValue::Self *)v35,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v28);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v35);
  sub_59CE50((int)(uintptr_t)(v47));
  sub_59CE50((int)(uintptr_t)(v46));
  v15 = gameswf::ASBitmapDataChannel::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v15);
  v16 = gameswf::ASBitmapData::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v16);
  sub_776320((gameswf::String::Self *)v48, (gameswf::Self *)"DisplayObject");
  v31 = (gameswf::ASClass::Self *)gameswf::ASPackage::findClass((gameswf::ASPackage::Self *)v1, (const gameswf::String::Self *)v48, true);
  sub_776320((gameswf::String::Self *)v49, (gameswf::Self *)"Bitmap");
  v36[0] = 0;
  v36[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v36, (int)(uintptr_t)(gameswf::ASBitmap::init));
  v29 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v29,
    self,
    v31,
    (const gameswf::String::Self *)v49,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))((int (*)(gameswf::ASBitmap::Self *))gameswf::ASBitmap::newOp),
    (const gameswf::ASValue::Self *)v36,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v29);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v36);
  sub_59CE50((int)(uintptr_t)(v49));
  sub_59CE50((int)(uintptr_t)(v48));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::eventsInitPackage  (binary VA: 0x1167fe0)
// Original: gameswf::eventsInitPackage
// ----------------------------------------------------------------------------
int gameswf::eventsInitPackage(gameswf::Self *self)
{
  int v1;
  char v2;
  bool v3;
  int v4;
  char *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  unsigned int v9;
  gameswf::Self **Class;
  gameswf::Self **v11;
  gameswf::Self **v12;
  gameswf::Self **v13;
  gameswf::Self **v14;
  gameswf::Self **v15;
  gameswf::Self **v16;
  gameswf::Self **v17;
  uint8_t *v19;
  int v20;
  int v21;
  int v22;
  int v23;
  struct alignas(4) Str24 {
    char v24;
    uint8_t v25[15];
    unsigned int v26;
  };
  Str24 s_v24;

  sub_776320((gameswf::String::Self *)&s_v24.v24, (gameswf::Self *)"flash.events");
  v1 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v1, self);
  *(uint32_t *)(v1 + 40) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v1 + 44) = 0;
  v2 = s_v24.v24;
  v3 = s_v24.v24 == -1;
  *(uint8_t *)(v1 + 48) = 1;
  *(uint8_t *)(v1 + 49) = 0;
  if ( v3 )
    v4 = *(uint32_t *)&s_v24.v25[3] - 1;
  else
    v4 = v2 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v1 + 48), v4);
  LOBYTE(v5) = *(uint8_t *)(v1 + 48);
  v6 = (gameswf::Self *)s_v24.v25;
  if ( s_v24.v24 == -1 )
    v6 = *(gameswf::Self **)&s_v24.v25[11];
  if ( (uint8_t)(uintptr_t)(v5) == 0xFF )
  {
    v5 = *(char **)(v1 + 52);
    v7 = *(gameswf::Self **)(v1 + 60);
  }
  else
  {
    v5 = (char *)(char)(uintptr_t)(v5);
    v7 = (gameswf::Self *)(v1 + 49);
  }
  gameswf::Strcpy_s(v7, v5, v6);
  if ( (uint8_t *)(s_v24.v26 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( s_v24.v24 == -1 )
    {
      v19 = *(uint8_t **)&s_v24.v25[11];
      v20 = *(uint32_t *)&s_v24.v25[3] - 1;
    }
    else
    {
      v19 = s_v24.v25;
      v20 = s_v24.v24 - 1;
    }
    v8 = 5381;
    if ( v20 > 0 )
    {
      v23 = v1;
      do
      {
        --v20;
        v21 = 33 * v8;
        v22 = (uint8_t)v19[v20] + 32;
        if ( (uint8_t)(v19[v20] - 65) > 0x19u )
          v22 = (uint8_t)v19[v20];
        v8 = v21 ^ v22;
      }
      while ( v20 != 0 );
      v1 = v23;
      v8 = v8 << 9 >> 9;
    }
    s_v24.v26 = v8 & 0x7FFFFF | s_v24.v26 & 0xFF800000;
  }
  else
  {
    v8 = (int)(s_v24.v26 << 9) >> 9;
  }
  v9 = v8 & 0x7FFFFF | *(uint32_t *)(v1 + 64) & 0xFF800000;
  *(uint32_t *)(v1 + 64) = v9;
  *(uint8_t *)(v1 + 66) = BYTE2(v9) & 0x7F;
  *(uint8_t *)(v1 + 67) = HIBYTE(v9) | 1;
  sub_59CE50((int)(uintptr_t)(&s_v24.v24));
  Class = gameswf::ASEventPhase::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)Class);
  v11 = gameswf::ASEvent::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v11);
  v12 = gameswf::ASMouseEvent::createClass((gameswf::ASMouseEvent::Self *)v1);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v12);
  v13 = gameswf::ASKeyboardEvent::createClass((gameswf::ASKeyboardEvent::Self *)v1);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v13);
  v14 = gameswf::ASTimerEvent::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v14);
  v15 = gameswf::ASEventDispatcher::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v15);
  v16 = gameswf::ASNetStatusEvent::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v16);
  v17 = gameswf::ASFocusEvent::createClass((gameswf::ASFocusEvent::Self *)v1);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v1, (gameswf::ASClass::Self *)v17);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createRectangle  (binary VA: 0x116e3b0)
// Original: gameswf::createRectangle
// ----------------------------------------------------------------------------
gameswf::ASRectangle::Self * gameswf::createRectangle(gameswf::Self *self)
{
  gameswf::Self *v1;
  gameswf::Self *v2;
  gameswf::ASRectangle::Self *Object;
  gameswf::ASRectangle::Self *v4;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v6 = _g4_u0._m0;
  char &v7 = _g4_u0._s1._m;
  gameswf::Self *&v8 = _g4_u0._s2._m;
  int16_t &v9 = _g4_u0._s3._m;
  char &v10 = _g4_u0._s4._m;
  char &v11 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v12 = _g4_u1._m0;
  char &v13 = _g4_u1._s1._m;
  gameswf::Self *&v14 = _g4_u1._s2._m;
  int16_t &v15 = _g4_u1._s3._m;
  char &v16 = _g4_u1._s4._m;
  char &v17 = _g4_u1._s5._m;

  if ( *((uint8_t *)self + 232) != 0 )
  {
    v12 = 1;
    v13 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v12, 9);
    v1 = (gameswf::Self *)&v13;
    if ( v12 == -1 )
      v1 = v14;
    gameswf::Strcpy_s(v1, &byte_9[1], (gameswf::Self *)"Rectangle");
    v6 = 1;
    v15 = -1;
    v7 = 0;
    v16 = 127;
    v17 |= 1u;
    gameswf::String::resize((gameswf::String::Self *)&v6, 10);
    v2 = (gameswf::Self *)&v7;
    if ( v6 == -1 )
      v2 = v8;
    gameswf::Strcpy_s(v2, &byte_9[2], (gameswf::Self *)"flash.geom");
    v9 = -1;
    v10 = 127;
    v11 |= 1u;
    Object = (gameswf::ASRectangle::Self *)gameswf::ASClassManager::createObject(
                                       (gameswf::Self *)((char *)self + 236),
                                       (const gameswf::String::Self *)&v6,
                                       (const gameswf::String::Self *)&v12);
    v4 = Object;
    if ( Object != nullptr
      && G4_VCALL<uint8_t>(Object, 8, 63) == 0 )
    {
      v4 = nullptr;
    }
    if ( v6 == -1 && (v11 & 1) != 0 )
      gameswf::free_internal(v8);
    if ( v12 == -1 && (v17 & 1) != 0 )
      gameswf::free_internal(v14);
  }
  else
  {
    v4 = (gameswf::ASRectangle::Self *)opNew(0x38u);
    gameswf::ASRectangle::Construct(v4, self);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::geomInitPackage  (binary VA: 0x116e710)
// Original: gameswf::geomInitPackage
// ----------------------------------------------------------------------------
int gameswf::geomInitPackage(gameswf::Self *self)
{
  gameswf::Self *v1;
  int v2;
  char v3;
  bool v4;
  int v5;
  char *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  gameswf::Self **Class;
  gameswf::Self *v12;
  unsigned int v13;
  gameswf::Self *v14;
  unsigned int v15;
  gameswf::Self *v16;
  unsigned int v17;
  gameswf::Self *v18;
  unsigned int v19;
  gameswf::Self *v21;
  int v22;
  int v23;
  int v24;
  gameswf::Self **v25;
  gameswf::Self **v26;
  gameswf::Self **v27;
  gameswf::Self **v28;
  int v29;
  char v30;
  alignas(4) uint8_t v31[12];
  alignas(4) uint8_t v32[12];
  alignas(4) uint8_t v33[12];
  alignas(4) uint8_t v34[12];
  struct alignas(4) Str35 {
    char v35;
    uint8_t v36[3];
    int v37;
    uint32_t pad0;
    gameswf::Self *v38;
    unsigned int v39;
  };
  Str35 s_v35;
  struct alignas(4) Str4 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    unsigned int hash;
  };
  Str4 s_v40;
  Str4 s_v44;
  Str4 s_v48;
  Str4 s_v52;

  s_v35.v35 = 1;
  s_v35.v36[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v35.v35, 10);
  v1 = (gameswf::Self *)s_v35.v36;
  if ( s_v35.v35 == -1 )
    v1 = s_v35.v38;
  gameswf::Strcpy_s(v1, &byte_9[2], (gameswf::Self *)"flash.geom");
  LOWORD(s_v35.v39) = -1;
  BYTE2(s_v35.v39) = 127;
  HIBYTE(s_v35.v39) |= 1u;
  v2 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v2, self);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v2 + 44) = 0;
  v3 = s_v35.v35;
  v4 = s_v35.v35 == -1;
  *(uint8_t *)(v2 + 48) = 1;
  *(uint8_t *)(v2 + 49) = 0;
  if ( v4 )
    v5 = s_v35.v37 - 1;
  else
    v5 = v3 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v2 + 48), v5);
  LOBYTE(v6) = *(uint8_t *)(v2 + 48);
  v7 = (gameswf::Self *)s_v35.v36;
  if ( s_v35.v35 == -1 )
    v7 = s_v35.v38;
  if ( (uint8_t)(uintptr_t)(v6) == 0xFF )
  {
    v6 = *(char **)(v2 + 52);
    v8 = *(gameswf::Self **)(v2 + 60);
  }
  else
  {
    v6 = (char *)(char)(uintptr_t)(v6);
    v8 = (gameswf::Self *)(v2 + 49);
  }
  gameswf::Strcpy_s(v8, v6, v7);
  if ( (uint8_t *)(s_v35.v39 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v30 = s_v35.v35;
    if ( s_v35.v35 == -1 )
    {
      v21 = s_v35.v38;
      v22 = s_v35.v37 - 1;
    }
    else
    {
      v21 = (gameswf::Self *)s_v35.v36;
      v22 = s_v35.v35 - 1;
    }
    v9 = 5381;
    if ( v22 > 0 )
    {
      v29 = v2;
      do
      {
        --v22;
        v23 = 33 * v9;
        v24 = *((uint8_t *)v21 + v22) + 32;
        if ( (uint8_t)(*((uint8_t *)v21 + v22) - 65) > 0x19u )
          v24 = *((uint8_t *)v21 + v22);
        v9 = v23 ^ v24;
      }
      while ( v22 != 0 );
      v2 = v29;
      v9 = v9 << 9 >> 9;
    }
    s_v35.v39 = v9 & 0x7FFFFF | s_v35.v39 & 0xFF800000;
  }
  else
  {
    v30 = s_v35.v35;
    v9 = (int)(s_v35.v39 << 9) >> 9;
  }
  v10 = v9 & 0x7FFFFF | *(uint32_t *)(v2 + 64) & 0xFF800000;
  *(uint32_t *)(v2 + 64) = v10;
  *(uint8_t *)(v2 + 66) = BYTE2(v10) & 0x7F;
  *(uint8_t *)(v2 + 67) = HIBYTE(v10) | 1;
  if ( v30 == -1 && (s_v35.v39 & 0x1000000) != 0 )
    gameswf::free_internal(s_v35.v38);
  Class = gameswf::ASRectangle::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)Class);
  s_v40.c0 = 1;
  s_v40.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v40.c0, 5);
  v12 = (gameswf::Self *)&s_v40.c1;
  if ( s_v40.c0 == -1 )
    v12 = s_v40.ptr;
  gameswf::Strcpy_s(v12, (char *)&loc_6, (gameswf::Self *)"Point");
  v31[0] = 0;
  v31[1] = 0;
  s_v40.hash |= 0x7FFFFFu;
  v13 = HIWORD(s_v40.hash);
  HIBYTE(s_v40.hash) |= 1u;
  BYTE2(s_v40.hash) = v13 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v31, (int)(uintptr_t)(gameswf::ASPoint::init));
  v25 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v25,
    self,
    (const gameswf::String::Self *)&s_v40.c0,
    gameswf::ASPoint::newOp,
    (const gameswf::ASValue::Self *)v31,
    true);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v25);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v31);
  if ( s_v40.c0 == -1 && (s_v40.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v40.ptr);
  s_v44.c0 = 1;
  s_v44.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v44.c0, 14);
  v14 = (gameswf::Self *)&s_v44.c1;
  if ( s_v44.c0 == -1 )
    v14 = s_v44.ptr;
  gameswf::Strcpy_s(v14, &byte_9[6], (gameswf::Self *)"ColorTransform");
  v32[0] = 0;
  v32[1] = 0;
  s_v44.hash |= 0x7FFFFFu;
  v15 = HIWORD(s_v44.hash);
  HIBYTE(s_v44.hash) |= 1u;
  BYTE2(s_v44.hash) = v15 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v32, (int)(uintptr_t)(gameswf::ASColorTransform::init));
  v26 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v26,
    self,
    (const gameswf::String::Self *)&s_v44.c0,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASColorTransform::newOp,
    (const gameswf::ASValue::Self *)v32,
    true);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v26);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v32);
  if ( s_v44.c0 == -1 && (s_v44.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v44.ptr);
  s_v48.c0 = 1;
  s_v48.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v48.c0, 6);
  v16 = (gameswf::Self *)&s_v48.c1;
  if ( s_v48.c0 == -1 )
    v16 = s_v48.ptr;
  gameswf::Strcpy_s(v16, (char *)&loc_6 + 1, (gameswf::Self *)"Matrix");
  v33[0] = 0;
  v33[1] = 0;
  s_v48.hash |= 0x7FFFFFu;
  v17 = HIWORD(s_v48.hash);
  HIBYTE(s_v48.hash) |= 1u;
  BYTE2(s_v48.hash) = v17 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v33, (int)(uintptr_t)(gameswf::ASMatrix::init));
  v27 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v27,
    self,
    (const gameswf::String::Self *)&s_v48.c0,
    gameswf::ASMatrix::newOp,
    (const gameswf::ASValue::Self *)v33,
    true);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v27);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v33);
  if ( s_v48.c0 == -1 && (s_v48.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v48.ptr);
  s_v52.c0 = 1;
  s_v52.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v52.c0, 9);
  v18 = (gameswf::Self *)&s_v52.c1;
  if ( s_v52.c0 == -1 )
    v18 = s_v52.ptr;
  gameswf::Strcpy_s(v18, &byte_9[1], (gameswf::Self *)"Transform");
  v34[0] = 0;
  v34[1] = 0;
  s_v52.hash |= 0x7FFFFFu;
  v19 = HIWORD(s_v52.hash);
  HIBYTE(s_v52.hash) |= 1u;
  BYTE2(s_v52.hash) = v19 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v34, (int)(uintptr_t)((void (*)(void))gameswf::ASTransform::init));
  v28 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v28,
    self,
    (const gameswf::String::Self *)&s_v52.c0,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASTransform::newOp,
    (const gameswf::ASValue::Self *)v34,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v28);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v34);
  if ( s_v52.c0 != -1 || (s_v52.hash & 0x1000000) == 0 )
    return v2;
  gameswf::free_internal(s_v52.ptr);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getTimer  (binary VA: 0x116efe0)
// Original: gameswf::getTimer
// ----------------------------------------------------------------------------
int gameswf::getTimer(gameswf::ASValue::Self **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_116efe0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::splitFullClassName  (binary VA: 0x116f5c0)
// Original: gameswf::splitFullClassName
// ----------------------------------------------------------------------------
int gameswf::splitFullClassName(gameswf::Self *self, gameswf::Self **a2, gameswf::Self **a3)
{
  const char *v3;
  size_t v4;
  char *v5;
  char *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  char v9;
  int v10;
  gameswf::Self *v11;
  char *v12;
  gameswf::Self *v13;
  int v14;
  int result;
  char *v16;
  size_t v17;
  char *v18;
  gameswf::Self *v19;
  gameswf::Self *v20;
  int v21;
  int v22;
  int v23;
  char v24;
  const void *v25;
  char *v26;
  char v27;
  struct alignas(4) Str28 {
    char v28;
    uint8_t v29[3];
    int v30;
    uint32_t pad0;
    gameswf::Self *v31;
    unsigned int v32;
  };
  Str28 s_v28;

  v3 = (char *)self + 1;
  if ( *(uint8_t *)self == 0xFF )
    v3 = *((const char **)self + 3);
  v24 = *(uint8_t *)self;
  v4 = 0;
  v26 = (char *)(strrchr(v3, 46));
  if ( v26 != nullptr )
  {
    if ( v24 == -1 )
      v5 = *((char **)self + 3);
    else
      v5 = (char *)self + 1;
    v4 = v26 - v5;
  }
  if ( v24 == -1 )
    v6 = *((char **)self + 3);
  else
    v6 = (char *)self + 1;
  s_v28.v28 = 1;
  s_v28.v29[0] = 0;
  if ( v6 == nullptr )
  {
    LOWORD(s_v28.v32) = -1;
    BYTE2(s_v28.v32) = 127;
    HIBYTE(s_v28.v32) |= 1u;
    v9 = 1;
LABEL_15:
    v10 = v9 - 1;
    goto LABEL_16;
  }
  v25 = v6;
  v7 = (gameswf::Self *)s_v28.v29;
  gameswf::String::resize((gameswf::String::Self *)&s_v28.v28, v4);
  v8 = (gameswf::Self *)s_v28.v29;
  if ( s_v28.v28 == -1 )
    v8 = s_v28.v31;
  memcpy(v8, v25, v4);
  if ( s_v28.v28 == -1 )
    v7 = s_v28.v31;
  *((uint8_t *)v7 + v4) = 0;
  LOWORD(s_v28.v32) = -1;
  v9 = s_v28.v28;
  BYTE2(s_v28.v32) = 127;
  HIBYTE(s_v28.v32) |= 1u;
  if ( s_v28.v28 != -1 )
    goto LABEL_15;
  v10 = s_v28.v30 - 1;
LABEL_16:
  gameswf::String::resize((gameswf::String::Self *)a2, v10);
  v11 = (gameswf::Self *)s_v28.v29;
  if ( s_v28.v28 == -1 )
    v11 = s_v28.v31;
  LOBYTE(v12) = *(uint8_t *)a2;
  if ( *(uint8_t *)a2 == 0xFF )
  {
    v12 = (char *)a2[1];
    v13 = a2[3];
  }
  else
  {
    v12 = (char *)(char)(uintptr_t)(v12);
    v13 = (gameswf::Self *)((char *)a2 + 1);
  }
  gameswf::Strcpy_s(v13, v12, v11);
  if ( (uint8_t *)(s_v28.v32 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v27 = s_v28.v28;
    if ( s_v28.v28 == -1 )
    {
      v20 = s_v28.v31;
      v21 = s_v28.v30 - 1;
    }
    else
    {
      v20 = (gameswf::Self *)s_v28.v29;
      v21 = s_v28.v28 - 1;
    }
    v14 = 5381;
    if ( v21 > 0 )
    {
      do
      {
        --v21;
        v22 = 33 * v14;
        v23 = *((uint8_t *)v20 + v21) + 32;
        if ( (uint8_t)(*((uint8_t *)v20 + v21) - 65) > 0x19u )
          v23 = *((uint8_t *)v20 + v21);
        v14 = v22 ^ v23;
      }
      while ( v21 != 0 );
      v14 = v14 << 9 >> 9;
    }
    s_v28.v32 = v14 & 0x7FFFFF | s_v28.v32 & 0xFF800000;
  }
  else
  {
    v27 = s_v28.v28;
    v14 = (int)(s_v28.v32 << 9) >> 9;
  }
  result = v14 & 0x7FFFFF;
  a2[4] = (gameswf::Self *)(result | (unsigned int)(uintptr_t)(a2[4]) & 0xFF800000);
  if ( v27 != -1 || (s_v28.v32 & 0x1000000) == 0 )
  {
    if ( v26 == nullptr )
      goto LABEL_43;
LABEL_24:
    v16 = v26 + 1;
    goto LABEL_25;
  }
  result = gameswf::free_internal(s_v28.v31);
  if ( v26 != nullptr )
    goto LABEL_24;
LABEL_43:
  v16 = (char *)self + 1;
  if ( *(uint8_t *)self == 0xFF )
    v16 = *((char **)self + 3);
LABEL_25:
  if ( v16 != nullptr )
  {
    v17 = strlen(v16);
    gameswf::String::resize((gameswf::String::Self *)a3, v17);
    LOBYTE(v18) = *(uint8_t *)a3;
    if ( *(uint8_t *)a3 == 0xFF )
    {
      v18 = (char *)a3[1];
      v19 = a3[3];
    }
    else
    {
      v18 = (char *)(char)(uintptr_t)(v18);
      v19 = (gameswf::Self *)((char *)a3 + 1);
    }
    result = gameswf::Strcpy_s(v19, v18, (gameswf::Self *)v16);
    a3[4] = (gameswf::Self *)((unsigned int)(uintptr_t)(a3[4]) | 0x7FFFFF);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getDefinitionByName  (binary VA: 0x116f920)
// Original: gameswf::getDefinitionByName
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::getDefinitionByName(int a1)
{
  int v1;
  gameswf::Self *v2;
  int v3;
  int v4;
  gameswf::Self *v5;
  gameswf::ASObject::Self *Class;
  gameswf::RefCounted::Self *result;
  int v9;
  union {
    alignas(16) uint8_t _g4_raw[20];
    gameswf::Self *_m0[4];
    struct { uint8_t _p[16]; int16_t _m; } _s1;
    struct { uint8_t _p[18]; int16_t _m; } _s2;
  } _g4_u0;
  gameswf::Self *(&v10)[4] = _g4_u0._m0;
  int16_t &v11 = _g4_u0._s1._m;
  int16_t &v12 = _g4_u0._s2._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    unsigned int _m0[4];
    struct { uint8_t _p[16]; int16_t _m; } _s1;
    struct { uint8_t _p[18]; char _m; } _s2;
    struct { uint8_t _p[19]; char _m; } _s3;
  } _g4_u1;
  unsigned int (&v13)[4] = _g4_u1._m0;
  int16_t &v14 = _g4_u1._s1._m;
  char &v15 = _g4_u1._s2._m;
  char &v16 = _g4_u1._s3._m;

  LOWORD(v10[0]) = 1;
  v11 = -1;
  LOWORD(v13[0]) = 1;
  HIBYTE(v12) = ((uint16_t)(v12 | 0x7F) >> 8) | 1;
  v14 = -1;
  LOBYTE(v12) = 127;
  v15 = 127;
  v16 |= 1u;
  v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v1 == 3 || *(uint8_t *)v1 == 4 )
  {
    v2 = *(gameswf::Self **)(v1 + 4);
  }
  else
  {
    v2 = (gameswf::Self *)&byte_20D6378;
    if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
    {
      byte_20D6378 = 1;
      v9 = dword_20D6388 | 0x7FFFFF;
      byte_20D6379 = 0;
      dword_20D6388 = v9;
      BYTE2(dword_20D6388) = BYTE2(v9) & 0x7F;
      HIBYTE(dword_20D6388) = HIBYTE(v9) | 1;
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
      __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
    }
  }
  gameswf::splitFullClassName(v2, v10, (gameswf::Self **)v13);
  v3 = *(uint32_t *)(a1 + 12);
  v4 = *(uint32_t *)(v3 + 212);
  if ( v4 != 0 )
  {
    v5 = *(gameswf::Self **)(v3 + 208);
    if ( *((uint8_t *)v5 + 2) == 0 )
    {
      if ( (*(uint16_t *)v5)-- == 1 )
        gameswf::free_internal(v5);
      *(uint32_t *)(v3 + 208) = 0;
      *(uint32_t *)(v3 + 212) = 0;
      v4 = 0;
    }
  }
  Class = (gameswf::ASObject::Self *)gameswf::ASClassManager::findClass(
                                 (gameswf::ASClassManager::Self *)(v4 + 236),
                                 (const gameswf::String::Self *)v10,
                                 (const gameswf::String::Self *)v13,
                                 true);
  result = gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, Class);
  if ( LOBYTE(v13[0]) == 0xFF && (v16 & 1) != 0 )
    result = (gameswf::RefCounted::Self *)gameswf::free_internal((gameswf::Self *)v13[3]);
  if ( LOBYTE(v10[0]) == 0xFF && (v12 & 0x100) != 0 )
    return (gameswf::RefCounted::Self *)gameswf::free_internal(v10[3]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::utilsInitPackage  (binary VA: 0x116fb50)
// Original: gameswf::utilsInitPackage
// ----------------------------------------------------------------------------
int gameswf::utilsInitPackage(gameswf::Self *self)
{
  gameswf::Self *v1;
  int v2;
  char v3;
  bool v4;
  int v5;
  char *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  gameswf::Self **Class;
  gameswf::Self *v12;
  unsigned int v13;
  gameswf::Self *v14;
  gameswf::Self *v15;
  gameswf::Self *v17;
  int v18;
  int v19;
  int v20;
  gameswf::Self **v21;
  int v22;
  char v23;
  alignas(4) uint8_t v24[12];
  alignas(4) uint16_t v25[6];
  alignas(4) uint16_t v26[6];
  struct alignas(4) Str27 {
    char v27;
    uint8_t v28[3];
    int v29;
    uint32_t pad0;
    gameswf::Self *v30;
    unsigned int v31;
  };
  Str27 s_v27;
  struct alignas(4) Str32 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    unsigned int hash;
  };
  Str32 s_v32;
  struct alignas(4) Str6 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    int16_t h_lo;
    char h_b2;
    char h_b3;
  };
  Str6 s_v36;
  Str6 s_v42;

  s_v27.v27 = 1;
  s_v27.v28[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v27.v27, 11);
  v1 = (gameswf::Self *)s_v27.v28;
  if ( s_v27.v27 == -1 )
    v1 = s_v27.v30;
  gameswf::Strcpy_s(v1, &byte_9[3], (gameswf::Self *)"flash.utils");
  LOWORD(s_v27.v31) = -1;
  BYTE2(s_v27.v31) = 127;
  HIBYTE(s_v27.v31) |= 1u;
  v2 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v2, self);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v2 + 44) = 0;
  v3 = s_v27.v27;
  v4 = s_v27.v27 == -1;
  *(uint8_t *)(v2 + 48) = 1;
  *(uint8_t *)(v2 + 49) = 0;
  if ( v4 )
    v5 = s_v27.v29 - 1;
  else
    v5 = v3 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v2 + 48), v5);
  LOBYTE(v6) = *(uint8_t *)(v2 + 48);
  v7 = (gameswf::Self *)s_v27.v28;
  if ( s_v27.v27 == -1 )
    v7 = s_v27.v30;
  if ( (uint8_t)(uintptr_t)(v6) == 0xFF )
  {
    v6 = *(char **)(v2 + 52);
    v8 = *(gameswf::Self **)(v2 + 60);
  }
  else
  {
    v6 = (char *)(char)(uintptr_t)(v6);
    v8 = (gameswf::Self *)(v2 + 49);
  }
  gameswf::Strcpy_s(v8, v6, v7);
  if ( (uint8_t *)(s_v27.v31 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v23 = s_v27.v27;
    if ( s_v27.v27 == -1 )
    {
      v17 = s_v27.v30;
      v18 = s_v27.v29 - 1;
    }
    else
    {
      v17 = (gameswf::Self *)s_v27.v28;
      v18 = s_v27.v27 - 1;
    }
    v9 = 5381;
    if ( v18 > 0 )
    {
      v22 = v2;
      do
      {
        --v18;
        v19 = 33 * v9;
        v20 = *((uint8_t *)v17 + v18) + 32;
        if ( (uint8_t)(*((uint8_t *)v17 + v18) - 65) > 0x19u )
          v20 = *((uint8_t *)v17 + v18);
        v9 = v19 ^ v20;
      }
      while ( v18 != 0 );
      v2 = v22;
      v9 = v9 << 9 >> 9;
    }
    s_v27.v31 = v9 & 0x7FFFFF | s_v27.v31 & 0xFF800000;
  }
  else
  {
    v23 = s_v27.v27;
    v9 = (int)(s_v27.v31 << 9) >> 9;
  }
  v10 = v9 & 0x7FFFFF | *(uint32_t *)(v2 + 64) & 0xFF800000;
  *(uint32_t *)(v2 + 64) = v10;
  *(uint8_t *)(v2 + 66) = BYTE2(v10) & 0x7F;
  *(uint8_t *)(v2 + 67) = HIBYTE(v10) | 1;
  if ( v23 == -1 && (s_v27.v31 & 0x1000000) != 0 )
    gameswf::free_internal(s_v27.v30);
  Class = gameswf::ASTimer::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)Class);
  s_v32.c0 = 1;
  s_v32.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v32.c0, 10);
  v12 = (gameswf::Self *)&s_v32.c1;
  if ( s_v32.c0 == -1 )
    v12 = s_v32.ptr;
  gameswf::Strcpy_s(v12, &byte_9[2], (gameswf::Self *)"Dictionary");
  v24[0] = 0;
  v24[1] = 0;
  s_v32.hash |= 0x7FFFFFu;
  v13 = HIWORD(s_v32.hash);
  HIBYTE(s_v32.hash) |= 1u;
  BYTE2(s_v32.hash) = v13 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v24, (int)(uintptr_t)(gameswf::ASDictionary::init));
  v21 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v21,
    self,
    (const gameswf::String::Self *)&s_v32.c0,
    gameswf::ASDictionary::newOp,
    (const gameswf::ASValue::Self *)v24,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  if ( s_v32.c0 == -1 && (s_v32.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v32.ptr);
  v25[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v25, (int)(uintptr_t)(gameswf::getTimer));
  s_v36.c0 = 1;
  s_v36.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v36.c0, 8);
  v14 = (gameswf::Self *)&s_v36.c1;
  if ( s_v36.c0 == -1 )
    v14 = s_v36.ptr;
  gameswf::Strcpy_s(v14, byte_9, (gameswf::Self *)"getTimer");
  s_v36.h_lo = -1;
  s_v36.h_b2 = 127;
  s_v36.h_b3 |= 1u;
  gameswf::ASPackage::registerFunction(
    (gameswf::ASPackage::Self *)v2,
    (const gameswf::String::Self *)&s_v36.c0,
    (const gameswf::ASValue::Self *)v25);
  if ( s_v36.c0 == -1 && (s_v36.h_b3 & 1) != 0 )
    gameswf::free_internal(s_v36.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  v26[0] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v26, (int)(uintptr_t)(gameswf::getDefinitionByName));
  s_v42.c0 = 1;
  s_v42.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v42.c0, 19);
  v15 = (gameswf::Self *)&s_v42.c1;
  if ( s_v42.c0 == -1 )
    v15 = s_v42.ptr;
  gameswf::Strcpy_s(v15, (char *)&dword_14, (gameswf::Self *)"getDefinitionByName");
  s_v42.h_lo = -1;
  s_v42.h_b2 = 127;
  s_v42.h_b3 |= 1u;
  gameswf::ASPackage::registerFunction(
    (gameswf::ASPackage::Self *)v2,
    (const gameswf::String::Self *)&s_v42.c0,
    (const gameswf::ASValue::Self *)v26);
  if ( s_v42.c0 == -1 && (s_v42.h_b3 & 1) != 0 )
    gameswf::free_internal(s_v42.ptr);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_write  (binary VA: 0x11727f0)
// Original: gameswf::buffered_write
// ----------------------------------------------------------------------------
int gameswf::buffered_write()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_seek  (binary VA: 0x1172800)
// Original: gameswf::buffered_seek
// ----------------------------------------------------------------------------
char * gameswf::buffered_seek(gameswf::Self *self, uint32_t **a2)
{
  char *v2;
  char *v3;
  int v4;
  char *v5;

  v2 = (char *)a2[1026];
  v3 = (char *)a2[1027];
  if ( v2 != nullptr || v3 != nullptr )
  {
    v4 = (int)(uintptr_t)(a2[1025]);
    if ( (int)(uintptr_t)(self) < v4
      || (v5 = (char *)(((char *)self - (char *)(gameswf::Self *)&v3[v4])), v3 = (char *)self - v4, (unsigned int)(uintptr_t)(self) - v4 > 0xFFF) )
    {
      v3 = nullptr;
      ((void (*)(gameswf::Self *, uint32_t))(*a2)[4])(self, **a2);
      v4 = ((int (*)(uint32_t))(*a2)[6])(**a2);
      a2[1025] = (uint32_t *)v4;
      a2[1026] = nullptr;
      a2[1027] = nullptr;
    }
    else
    {
      a2[1027] = (uint32_t *)(v3);
      a2[1026] = (uint32_t *)(v2 - v5);
    }
  }
  else
  {
    ((void (*)(gameswf::Self *, uint32_t))(*a2)[4])(self, **a2);
    v4 = ((int (*)(uint32_t))(*a2)[6])(**a2);
    a2[1025] = (uint32_t *)v4;
    a2[1026] = nullptr;
    a2[1027] = nullptr;
  }
  return &v3[v4];
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_seek_to_end  (binary VA: 0x11728f0)
// Original: gameswf::buffered_seek_to_end
// ----------------------------------------------------------------------------
int gameswf::buffered_seek_to_end(gameswf::Self *self)
{
  (*(void (**)(uint32_t))(*(uint32_t *)self + 20))(**(uint32_t **)self);
  *((uint32_t *)self + 1025) = (*(int (**)(uint32_t))(*(uint32_t *)self + 24))(**(uint32_t **)self);
  *((uint32_t *)self + 1026) = 0;
  *((uint32_t *)self + 1027) = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_tell  (binary VA: 0x1172930)
// Original: gameswf::buffered_tell
// ----------------------------------------------------------------------------
int gameswf::buffered_tell(gameswf::Self *self)
{
  return *((uint32_t *)self + 1027) + *((uint32_t *)self + 1025);
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_get_eof  (binary VA: 0x1172950)
// Original: gameswf::buffered_get_eof
// ----------------------------------------------------------------------------
int gameswf::buffered_get_eof(gameswf::Self *self)
{
  char v1;
  int v2;

  v1 = (*(int (**)(uint32_t))(*(uint32_t *)self + 28))(**(uint32_t **)self);
  v2 = 0;
  if ( v1 != 0 )
    LOBYTE(v2) = *((uint32_t *)self + 1026) == 0;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_close  (binary VA: 0x11729d0)
// Original: gameswf::buffered_close
// ----------------------------------------------------------------------------
int gameswf::buffered_close(gameswf::Self *self)
{
  if ( self != nullptr )
    gameswf::free_internal(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::buffered_read  (binary VA: 0x1172a00)
// Original: gameswf::buffered_read
// ----------------------------------------------------------------------------
int gameswf::buffered_read(gameswf::Self *self, char *a2, uint32_t **a3)
{
  char *v3;
  int v4;
  uint32_t *v5;
  size_t n;
  int v9;

  v3 = a2;
  v9 = 0;
  if ( (int)(uintptr_t)(a2) > 0 )
  {
    v4 = (int)(uintptr_t)(a3[1026]);
    do
    {
      if ( v4 != 0 )
      {
        v5 = a3[1027];
      }
      else
      {
        a3[1025] = (uint32_t *)((int (*)(uint32_t))(*a3)[6])(**a3);
        v4 = ((int (*)(uint32_t **, int, uint32_t))(*a3)[2])(a3 + 1, 4096, **a3);
        a3[1026] = (uint32_t *)v4;
        a3[1027] = nullptr;
        if ( v4 == 0 )
          return v9;
        v5 = nullptr;
      }
      n = (size_t)v3;
      if ( v4 <= (int)(uintptr_t)(v3) )
        n = v4;
      v3 -= n;
      memcpy(self, (char *)v5 + (uint32_t)(uintptr_t)(a3) + 4, n);
      self = (gameswf::Self *)((char *)self + n);
      v4 = (int)(uintptr_t)(a3[1026]) - n;
      a3[1027] = (uint32_t *)((char *)a3[1027] + n);
      v9 += n;
      a3[1026] = (uint32_t *)v4;
    }
    while ( (int)(uintptr_t)(v3) > 0 );
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: gameswf::getBufferedFile  (binary VA: 0x1173640)
// Original: gameswf::getBufferedFile
// ----------------------------------------------------------------------------
gameswf::File::Self * gameswf::getBufferedFile(gameswf::Self *self)
{
  uint32_t *v1;
  gameswf::File::Self *v2;

  v1 = (uint32_t *)opNew(0x1010u);
  *v1 = (uint32_t)(uintptr_t)(self);
  v1[1025] = 0;
  v1[1026] = 0;
  v1[1027] = 0;
  v2 = (gameswf::File::Self *)opNew(0x28u);
  gameswf::File::Construct(
    v2,
    v1,
    (int (*)(void *, int, void *))gameswf::buffered_read,
    (int (*)(const void *, int, void *))gameswf::buffered_write,
    (int (*)(int, void *))((char * (*)(gameswf::Self *, uint32_t **))gameswf::buffered_seek),
    (int (*)(void *))gameswf::buffered_seek_to_end,
    (int (*)(const void *))gameswf::buffered_tell,
    (bool (*)(void *))gameswf::buffered_get_eof,
    (int (*)(void *))gameswf::buffered_close);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::scanline  (binary VA: 0x1173940)
// Original: gameswf::scanline
// ----------------------------------------------------------------------------
int gameswf::scanline(gameswf::Self *self, gameswf::ImageBase::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1173940)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::scanline  (binary VA: 0x1173950)
// Original: gameswf::scanline
// ----------------------------------------------------------------------------
int gameswf::scanline(gameswf::Self *self, const gameswf::ImageBase::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1173950)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::createRGB  (binary VA: 0x11739e0)
// Original: gameswf::createRGB
// ----------------------------------------------------------------------------
gameswf::ImageRGB::Self * gameswf::createRGB(gameswf::Self *self, int a2)
{
  gameswf::ImageRGB::Self *v2;

  v2 = (gameswf::ImageRGB::Self *)opNew(0x18u);
  gameswf::ImageRGB::Construct(v2, (int)(uintptr_t)(self), a2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createRGBA  (binary VA: 0x1173ac0)
// Original: gameswf::createRGBA
// ----------------------------------------------------------------------------
gameswf::ImageRGBA::Self * gameswf::createRGBA(gameswf::Self *self, int a2)
{
  gameswf::ImageRGBA::Self *v2;

  v2 = (gameswf::ImageRGBA::Self *)opNew(0x18u);
  gameswf::ImageRGBA::Construct(v2, (int)(uintptr_t)(self), a2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createAlpha  (binary VA: 0x1173c20)
// Original: gameswf::createAlpha
// ----------------------------------------------------------------------------
gameswf::ImageAlpha::Self * gameswf::createAlpha(gameswf::Self *self, int a2)
{
  gameswf::ImageAlpha::Self *v2;

  v2 = (gameswf::ImageAlpha::Self *)opNew(0x18u);
  gameswf::ImageAlpha::Construct(v2, (int)(uintptr_t)(self), a2);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::readJpeg  (binary VA: 0x1173e70)
// Original: gameswf::readJpeg
// ----------------------------------------------------------------------------
gameswf::ImageRGB::Self * gameswf::readJpeg(gameswf::Self *self)
{
  return (gameswf::ImageRGB::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1173e70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::readJpeg_ea1173f20  (binary VA: 0x1173f20)
// Original: gameswf::readJpeg
// ----------------------------------------------------------------------------
gameswf::ImageRGB::Self * gameswf::readJpeg_ea1173f20(gameswf::Self *self)
{
  gameswf::ImageRGB::Self *Jpeg;
  struct alignas(4) File40 {
    uint8_t base[36];
    int error;
  };
  File40 s_file;

  Jpeg = nullptr;
  gameswf::File::Construct((gameswf::File::Self *)s_file.base, (const char *)self, "rb");
  if ( s_file.error == 0 )
    Jpeg = gameswf::readJpeg((gameswf::Self *)s_file.base);
  gameswf::File::Destroy((gameswf::File::Self *)s_file.base);
  return Jpeg;
}

// ----------------------------------------------------------------------------
// Function: gameswf::readSwfJpeg2WithTables  (binary VA: 0x1173f90)
// Original: gameswf::readSwfJpeg2WithTables
// ----------------------------------------------------------------------------
gameswf::ImageRGB::Self * gameswf::readSwfJpeg2WithTables(gameswf::Self *self)
{
  int v2;
  gameswf::Self *v3;
  gameswf::ImageBase::Self *i;
  void (*v5)(gameswf::Self *, int);
  int v6;
  bool v7; // cc
  int v8;
  gameswf::ImageRGB::Self *RGB;

  G4_VCALL<void>(self, 12);
  v2 = G4_VCALL<int>(self, 20);
  v3 = (gameswf::Self *)G4_VCALL<int>(self, 24);
  RGB = gameswf::createRGB(v3, v2);
  for ( i = nullptr; ; i = (gameswf::ImageBase::Self *)((char *)i + 1) )
  {
    v7 = (int)(uintptr_t)(i) < G4_VCALL<int>(self, 20);
    v8 = *(uint32_t *)self;
    if ( !v7 )
      break;
    v5 = *(void (**)(gameswf::Self *, int))(v8 + 28);
    v6 = gameswf::scanline(RGB, i);
    v5(self, v6);
  }
  (*(void (**)(gameswf::Self *))(v8 + 16))(self);
  return RGB;
}

// ----------------------------------------------------------------------------
// Function: gameswf::readSwfJpeg2  (binary VA: 0x1174020)
// Original: gameswf::readSwfJpeg2
// ----------------------------------------------------------------------------
gameswf::ImageRGB::Self * gameswf::readSwfJpeg2(gameswf::Self *self)
{
  return (gameswf::ImageRGB::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1174020)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::readSwfJpeg3  (binary VA: 0x1174090)
// Original: gameswf::readSwfJpeg3
// ----------------------------------------------------------------------------
gameswf::ImageRGBA::Self * gameswf::readSwfJpeg3(gameswf::Self *self)
{
  return (gameswf::ImageRGBA::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1174090)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::writeTGA  (binary VA: 0x1174220)
// Original: gameswf::writeTGA
// ----------------------------------------------------------------------------
gameswf::File::Self * gameswf::writeTGA(gameswf::Self *self, gameswf::File::Self *a2)
{
  return (gameswf::File::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1174220)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::makeNextMipLevel  (binary VA: 0x1174490)
// Original: gameswf::makeNextMipLevel
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::makeNextMipLevel(gameswf::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v5;
  uint8_t *v6;
  uint8_t *v7;
  uint8_t *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint8_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;

  v1 = *((int *)self + 3) >> 1;
  v17 = v1;
  if ( v1 <= 0 )
  {
    v2 = 2;
    v20 = 4;
    v17 = 1;
  }
  else
  {
    v2 = 2 * v1;
    v20 = (3 * v1 + 3) & 0xFFFFFFFC;
  }
  v3 = 1;
  if ( *((int *)self + 4) >> 1 > 0 )
    v3 = *((int *)self + 4) >> 1;
  v18 = v3;
  if ( *((uint32_t *)self + 3) == v2 && *((uint32_t *)self + 4) == 2 * v3 )
  {
    v21 = 0;
    v19 = 0;
    v22 = *((uint32_t *)self + 5);
    do
    {
      v16 = 0;
      v5 = *((uint32_t *)self + 2);
      v6 = (uint8_t *)(v5 + v22 * 2 * v19);
      v7 = (uint8_t *)(v5 + v21);
      v8 = &v6[v22];
      v14 = v7;
      do
      {
        ++v16;
        v9 = v8[4] + v8[1] + v6[1] + v6[4];
        v15 = v8[2] + v6[5] + v6[2] + v8[5];
        v10 = v6[3];
        v11 = *v6;
        v6 += 6;
        v12 = *v8 + v10 + v11;
        v13 = v8[3];
        v8 += 6;
        *v14 = (v12 + v13) >> 2;
        v14[1] = v9 >> 2;
        v14[2] = v15 >> 2;
        v14 += 3;
      }
      while ( v17 > v16 );
      ++v19;
      v21 += v20;
    }
    while ( v18 > v19 );
  }
  *((uint32_t *)self + 3) = v17;
  *((uint32_t *)self + 4) = v18;
  *((uint32_t *)self + 5) = v20;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::makeNextMipLevel_ea1174630  (binary VA: 0x1174630)
// Original: gameswf::makeNextMipLevel
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::makeNextMipLevel_ea1174630(gameswf::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v5;
  uint8_t *v6;
  uint8_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint8_t *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;

  v1 = *((int *)self + 3) >> 1;
  v17 = v1;
  if ( v1 <= 0 )
  {
    v2 = 2;
    v20 = 4;
    v17 = 1;
  }
  else
  {
    v2 = 2 * v1;
    v20 = 4 * v1;
  }
  v3 = 1;
  if ( *((int *)self + 4) >> 1 > 0 )
    v3 = *((int *)self + 4) >> 1;
  if ( *((uint32_t *)self + 3) == v2 && *((uint32_t *)self + 4) == 2 * v3 )
  {
    v19 = 0;
    v18 = 0;
    v21 = *((uint32_t *)self + 5);
    do
    {
      v16 = 0;
      v5 = *((uint32_t *)self + 2);
      v13 = (uint8_t *)(v5 + v19);
      v6 = (uint8_t *)(v5 + v21 * 2 * v18);
      v7 = &v6[v21];
      do
      {
        ++v16;
        v8 = v7[5] + v7[1] + v6[1] + v6[5];
        v14 = (v7[2] + v6[6] + v6[2] + v7[6]) >> 2;
        v15 = v7[3] + v6[7] + v6[3] + v7[7];
        v9 = v6[4];
        v10 = *v6;
        v6 += 8;
        v11 = *v7 + v9 + v10;
        v12 = v7[4];
        v7 += 8;
        *v13 = (v11 + v12) >> 2;
        v13[1] = v8 >> 2;
        v13[2] = v14;
        v13[3] = v15 >> 2;
        v13 += 4;
      }
      while ( v17 > v16 );
      ++v18;
      v19 += v20;
    }
    while ( v3 > v18 );
  }
  *((uint32_t *)self + 3) = v17;
  *((uint32_t *)self + 4) = v3;
  *((uint32_t *)self + 5) = v20;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::setVideoBufferingMode  (binary VA: 0x118df30)
// Original: gameswf::setVideoBufferingMode
// ----------------------------------------------------------------------------
uint32_t * gameswf::setVideoBufferingMode(int a1)
{
  gameswf::s_videoBufferSize = a1;
  return (uint32_t *)(&gameswf::s_videoBufferSize);
}

// ----------------------------------------------------------------------------
// Function: gameswf::YCrCbToRGB  (binary VA: 0x118e0a0)
// Original: gameswf::YCrCbToRGB
// ----------------------------------------------------------------------------
int gameswf::YCrCbToRGB(int *a1, uint8_t *a2, int a3)
{
  int result;
  int *v4;
  int v5;
  int i;
  int v7;
  int v8;
  int v9;
  uint8_t *v10;
  float v11; // xmm3_4
  float v12; // xmm0_4
  int v13;
  float v14; // xmm1_4
  float v15; // xmm3_4
  int v16;
  float v17; // xmm1_4
  float v18; // xmm5_4
  int v19;
  char v20; // bp
  bool v21;
  char v22; // si
  char v23;
  int v24;
  int v25;
  float v26; // xmm3_4
  float v27; // xmm0_4
  int v28;
  int v29;
  float v30; // xmm1_4
  float v31; // xmm3_4
  float v32; // xmm5_4
  float v33; // xmm1_4
  int v34;
  int v35;
  int v36;
  int v37;
  char v38;
  int v39;
  uint8_t *v40;
  uint8_t *v41;
  uint8_t *v42;
  int v43;
  int j;
  int v45;
  int v46;
  int v47;
  int v48;
  char v49;

  v49 = 0;
  v48 = 0;
  result = *a1;
  if ( (unsigned int)*a1 <= 1 )
  {
    result = dword_1CC52C0[result];
    v48 = 1;
    v49 = result;
  }
  v45 = a1[1];
  v47 = a1[2];
  if ( v47 > 0 )
  {
    v46 = 0;
    v4 = a1;
    v5 = a1[7];
    for ( i = a1[3]; ; i = a1[3] )
    {
      v7 = v4[6];
      v8 = v4[10];
      result = v4[14];
      if ( v45 <= 0 )
        goto LABEL_21;
      v40 = (uint8_t *)(v7 + v46 * i);
      v9 = v5 * (v46 >> ((v49) & 31));
      v41 = (uint8_t *)(v9 + v8);
      v42 = (uint8_t *)(v9 + result);
      if ( v48 == 0 )
        break;
      result = (int)(uintptr_t)(a2);
      for ( j = 0; j != v45; ++j )
      {
        v24 = *v40++;
        LOBYTE(v25) = -1;
        v26 = (float)(*v42 - 128);
        v27 = (float)(v24 - 16) * 1.164f;
        v28 = *v41;
        *(uint8_t *)result = -1;
        v29 = v28 - 128;
        v30 = (float)(1.596f * v26) + v27;
        v31 = v26 * 0.813f;
        if ( (int)v30 <= 255 )
          v25 = (int)v30;
        v32 = v27 - (float)(0.392f * (float)v29);
        if ( (int)v30 < 0 )
          LOBYTE(v25) = 0;
        v33 = (float)((float)v29 * 2.017f) + v27;
        LOBYTE(v34) = -1;
        *(uint8_t *)(result + 1) = v25;
        v35 = (int)v33;
        v36 = (int)(float)(v32 - v31);
        if ( v36 <= 255 )
          v34 = (int)(float)(v32 - v31);
        if ( v36 < 0 )
          LOBYTE(v34) = 0;
        LOBYTE(v37) = -1;
        if ( v35 <= 255 )
          v37 = (int)v33;
        *(uint8_t *)(result + 2) = v34;
        v38 = 0;
        if ( v35 >= 0 )
          v38 = v37;
        *(uint8_t *)(result + 3) = v38;
        v39 = j & 1;
        result += 4;
        v41 += v39;
        v42 += v39;
      }
      if ( ++v46 == v47 )
        return result;
LABEL_22:
      v4 = a1;
      a2 += a3;
      v5 = a1[7];
    }
    v10 = a2;
    result = 0;
    do
    {
      v11 = (float)(v42[result] - 128);
      v12 = (float)(v40[result] - 16) * 1.164f;
      v13 = v41[result];
      *v10 = -1;
      ++result;
      v14 = (float)(v11 * 1.596f) + v12;
      v15 = v11 * 0.813f;
      v16 = (int)v14;
      v17 = (float)(v13 - 128);
      v18 = v12 - (float)(0.392f * v17);
      v19 = (int)(float)(v18 - v15);
      v43 = (int)(float)((float)(v17 * 2.017f) + v12);
      v20 = -1;
      if ( v16 <= 255 )
        v20 = v16;
      v21 = v16 < 0;
      LOBYTE(v16) = -1;
      if ( v21 )
        v20 = 0;
      if ( v19 <= 255 )
        v16 = (int)(float)(v18 - v15);
      v10[1] = v20;
      if ( v19 < 0 )
        LOBYTE(v16) = 0;
      v22 = -1;
      v10[2] = v16;
      if ( v43 <= 255 )
        v22 = (int)(float)((float)(v17 * 2.017f) + v12);
      v23 = 0;
      if ( v43 >= 0 )
        v23 = v22;
      v10[3] = v23;
      v10 += 4;
    }
    while ( result != v45 );
LABEL_21:
    if ( ++v46 == v47 )
      return result;
    goto LABEL_22;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::YCrCbToTexture  (binary VA: 0x118e3d0)
// Original: gameswf::YCrCbToTexture
// ----------------------------------------------------------------------------
void * gameswf::YCrCbToTexture(uint32_t *a1, char **a2, void **a3)
{
  void *result;
  char *dest;
  int v5;
  int v6;
  const void *src;
  char *v8;
  char *v9;
  int v10;
  size_t v11;
  int v12;
  void *v13;
  char *v14;
  char *v15;
  int v16;
  int v17;
  void *v18;
  int n;
  int v20;
  char v21;

  LOBYTE(v20) = 0;
  v21 = 0;
  if ( *a1 <= 1u )
  {
    v21 = 1;
    v20 = dword_1CC52C8[*a1];
  }
  n = a1[1];
  v16 = a1[2];
  result = (void *)v16;
  dest = *a2;
  v13 = *a3;
  if ( v16 > 0 )
  {
    v5 = a1[3];
    v6 = 0;
    while ( 1 )
    {
      src = (const void *)(a1[6] + v6 * v5);
      ++v6;
      result = memcpy(dest, src, n);
      dest = &dest[(uint32_t)(uintptr_t)(v13)];
      if ( v6 == v16 )
        break;
      v5 = a1[3];
    }
  }
  v14 = (char *)a1[10];
  v15 = (char *)a1[14];
  v18 = a3[2];
  v8 = a2[1];
  v9 = a2[2];
  v17 = v16 >> ((v20) & 31);
  if ( v17 > 0 )
  {
    v10 = 0;
    v11 = n >> ((v21) & 31);
    do
    {
      v12 = v10;
      memcpy(v8, v14, v11);
      v14 += v11;
      v8 = &v8[(uint32_t)(uintptr_t)(v18)];
      result = memcpy(v9, v15, v11);
      v15 += v11;
      v9 = &v9[(uint32_t)(uintptr_t)(v18)];
      v10 = v12 + 1;
    }
    while ( v12 + 1 != v17 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::createVideoBitmapRGBA  (binary VA: 0x118e710)
// Original: gameswf::createVideoBitmapRGBA
// ----------------------------------------------------------------------------
int gameswf::createVideoBitmapRGBA(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, char a11, int a12, int a13, gameswf::Self *a14, int a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_118e710)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::createVideoBitmapAlpha  (binary VA: 0x118e910)
// Original: gameswf::createVideoBitmapAlpha
// ----------------------------------------------------------------------------
int gameswf::createVideoBitmapAlpha(int *a1, char *s, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, char a11, int a12, int a13, gameswf::Self *a14, int a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_118e910)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)s);
}

// ----------------------------------------------------------------------------
// Function: gameswf::createColorTransform  (binary VA: 0x118f560)
// Original: gameswf::createColorTransform
// ----------------------------------------------------------------------------
gameswf::ASObject::Self * gameswf::createColorTransform(gameswf::Self **self, gameswf::Player::Self *a2)
{
  gameswf::Self *v2;
  gameswf::Self *v3;
  gameswf::ASObject::Self *Object;
  gameswf::ASObject::Self *v5;
  char v6;
  union {
    gameswf::ASColorTransform::Self *v10;
    gameswf::ASObject::Self *v11;
    gameswf::ASObject::Self *v8;
    gameswf::ASObject::Self *v9;
  };
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v12 = _g4_u0._m0;
  char &v13 = _g4_u0._s1._m;
  gameswf::Self *&v14 = _g4_u0._s2._m;
  int16_t &v15 = _g4_u0._s3._m;
  char &v16 = _g4_u0._s4._m;
  char &v17 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v18 = _g4_u1._m0;
  char &v19 = _g4_u1._s1._m;
  gameswf::Self *&v20 = _g4_u1._s2._m;
  int16_t &v21 = _g4_u1._s3._m;
  char &v22 = _g4_u1._s4._m;
  char &v23 = _g4_u1._s5._m;

  if ( *((uint8_t *)self + 232) != 0 )
  {
    v18 = 1;
    v19 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v18, 14);
    v2 = (gameswf::Self *)&v19;
    if ( v18 == -1 )
      v2 = v20;
    gameswf::Strcpy_s(v2, &byte_9[6], (gameswf::Self *)"ColorTransform");
    v12 = 1;
    v13 = 0;
    v21 = -1;
    v22 = 127;
    v23 |= 1u;
    gameswf::String::resize((gameswf::String::Self *)&v12, 10);
    v3 = (gameswf::Self *)&v13;
    if ( v12 == -1 )
      v3 = v14;
    gameswf::Strcpy_s(v3, &byte_9[2], (gameswf::Self *)"flash.geom");
    v15 = -1;
    v16 = 127;
    v17 |= 1u;
    Object = (gameswf::ASObject::Self *)gameswf::ASClassManager::createObject(
               self + 59,
               (const gameswf::String::Self *)&v12,
               (const gameswf::String::Self *)&v18);
    v5 = Object;
    if ( Object != nullptr )
    {
      v8 = Object;
      v6 = G4_VCALL<int>(Object, 8, 32);
      v5 = v8;
      if ( v6 == 0 )
        v5 = nullptr;
    }
    if ( v12 == -1 && (v17 & 1) != 0 )
    {
      v11 = v5;
      gameswf::free_internal(v14);
      v5 = v11;
    }
    if ( v18 == -1 && (v23 & 1) != 0 )
    {
      v9 = v5;
      gameswf::free_internal(v20);
      v5 = v9;
    }
  }
  else
  {
    v10 = (gameswf::ASColorTransform::Self *)opNew(0x48u);
    gameswf::ASColorTransform::ConstructLegacy(v10, (gameswf::Player::Self *)self, nullptr);
    v5 = (gameswf::ASObject::Self *)(v10);
  }
  if ( a2 != nullptr )
  {
    *((uint32_t *)v5 + 10) = *(uint32_t *)a2;
    *((uint32_t *)v5 + 11) = *((uint32_t *)a2 + 1);
    *((uint32_t *)v5 + 12) = *((uint32_t *)a2 + 2);
    *((uint32_t *)v5 + 13) = *((uint32_t *)a2 + 3);
    *((uint32_t *)v5 + 14) = *((uint32_t *)a2 + 4);
    *((uint32_t *)v5 + 15) = *((uint32_t *)a2 + 5);
    *((uint32_t *)v5 + 16) = *((uint32_t *)a2 + 6);
    *((uint32_t *)v5 + 17) = *((uint32_t *)a2 + 7);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gameswf::netInitPackage  (binary VA: 0x11921a0)
// Original: gameswf::netInitPackage
// ----------------------------------------------------------------------------
int gameswf::netInitPackage(gameswf::Self *self)
{
  gameswf::Self *v1;
  int v2;
  char v3;
  bool v4;
  int v5;
  char *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  gameswf::Self *v11;
  unsigned int v12;
  gameswf::Self *v13;
  unsigned int v14;
  gameswf::Self **Class;
  gameswf::Self *v17;
  int v18;
  int v19;
  int v20;
  gameswf::Self **v21;
  gameswf::Self **v22;
  int v23;
  char v24;
  alignas(4) uint8_t v25[12];
  alignas(4) uint8_t v26[12];
  struct alignas(4) Str27 {
    char v27;
    uint8_t v28[3];
    int v29;
    uint32_t pad0;
    gameswf::Self *v30;
    unsigned int v31;
  };
  Str27 s_v27;
  struct alignas(4) Str4 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    unsigned int hash;
  };
  Str4 s_v32;
  Str4 s_v36;

  s_v27.v27 = 1;
  s_v27.v28[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v27.v27, 9);
  v1 = (gameswf::Self *)s_v27.v28;
  if ( s_v27.v27 == -1 )
    v1 = s_v27.v30;
  gameswf::Strcpy_s(v1, &byte_9[1], (gameswf::Self *)"flash.net");
  LOWORD(s_v27.v31) = -1;
  BYTE2(s_v27.v31) = 127;
  HIBYTE(s_v27.v31) |= 1u;
  v2 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v2, self);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v2 + 44) = 0;
  v3 = s_v27.v27;
  v4 = s_v27.v27 == -1;
  *(uint8_t *)(v2 + 48) = 1;
  *(uint8_t *)(v2 + 49) = 0;
  if ( v4 )
    v5 = s_v27.v29 - 1;
  else
    v5 = v3 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v2 + 48), v5);
  LOBYTE(v6) = *(uint8_t *)(v2 + 48);
  v7 = (gameswf::Self *)s_v27.v28;
  if ( s_v27.v27 == -1 )
    v7 = s_v27.v30;
  if ( (uint8_t)(uintptr_t)(v6) == 0xFF )
  {
    v6 = *(char **)(v2 + 52);
    v8 = *(gameswf::Self **)(v2 + 60);
  }
  else
  {
    v6 = (char *)(char)(uintptr_t)(v6);
    v8 = (gameswf::Self *)(v2 + 49);
  }
  gameswf::Strcpy_s(v8, v6, v7);
  if ( (uint8_t *)(s_v27.v31 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v24 = s_v27.v27;
    if ( s_v27.v27 == -1 )
    {
      v17 = s_v27.v30;
      v18 = s_v27.v29 - 1;
    }
    else
    {
      v17 = (gameswf::Self *)s_v27.v28;
      v18 = s_v27.v27 - 1;
    }
    v9 = 5381;
    if ( v18 > 0 )
    {
      v23 = v2;
      do
      {
        --v18;
        v19 = 33 * v9;
        v20 = *((uint8_t *)v17 + v18) + 32;
        if ( (uint8_t)(*((uint8_t *)v17 + v18) - 65) > 0x19u )
          v20 = *((uint8_t *)v17 + v18);
        v9 = v19 ^ v20;
      }
      while ( v18 != 0 );
      v2 = v23;
      v9 = v9 << 9 >> 9;
    }
    s_v27.v31 = v9 & 0x7FFFFF | s_v27.v31 & 0xFF800000;
  }
  else
  {
    v24 = s_v27.v27;
    v9 = (int)(s_v27.v31 << 9) >> 9;
  }
  v10 = v9 & 0x7FFFFF | *(uint32_t *)(v2 + 64) & 0xFF800000;
  *(uint32_t *)(v2 + 64) = v10;
  *(uint8_t *)(v2 + 66) = BYTE2(v10) & 0x7F;
  *(uint8_t *)(v2 + 67) = HIBYTE(v10) | 1;
  if ( v24 == -1 && (s_v27.v31 & 0x1000000) != 0 )
    gameswf::free_internal(s_v27.v30);
  s_v32.c0 = 1;
  s_v32.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v32.c0, 10);
  v11 = (gameswf::Self *)&s_v32.c1;
  if ( s_v32.c0 == -1 )
    v11 = s_v32.ptr;
  gameswf::Strcpy_s(v11, &byte_9[2], (gameswf::Self *)"URLRequest");
  v25[0] = 0;
  v25[1] = 0;
  s_v32.hash |= 0x7FFFFFu;
  v12 = HIWORD(s_v32.hash);
  HIBYTE(s_v32.hash) |= 1u;
  BYTE2(s_v32.hash) = v12 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v25, (int)(uintptr_t)(gameswf::ASURLRequest::init));
  v21 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v21,
    self,
    (const gameswf::String::Self *)&s_v32.c0,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASURLRequest::newOp,
    (const gameswf::ASValue::Self *)v25,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v21);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  if ( s_v32.c0 == -1 && (s_v32.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v32.ptr);
  s_v36.c0 = 1;
  s_v36.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v36.c0, 13);
  v13 = (gameswf::Self *)&s_v36.c1;
  if ( s_v36.c0 == -1 )
    v13 = s_v36.ptr;
  gameswf::Strcpy_s(v13, &byte_9[5], (gameswf::Self *)"NetConnection");
  v26[0] = 0;
  v26[1] = 0;
  s_v36.hash |= 0x7FFFFFu;
  v14 = HIWORD(s_v36.hash);
  HIBYTE(s_v36.hash) |= 1u;
  BYTE2(s_v36.hash) = v14 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v26, (int)(uintptr_t)(gameswf::ASNetConnection::init));
  v22 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v22,
    self,
    (const gameswf::String::Self *)&s_v36.c0,
    gameswf::ASNetConnection::newOp,
    (const gameswf::ASValue::Self *)v26,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v22);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
  if ( s_v36.c0 == -1 && (s_v36.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v36.ptr);
  Class = gameswf::ASNetStream::createClass(self);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)Class);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::textInitPackage  (binary VA: 0x11927b0)
// Original: gameswf::textInitPackage
// ----------------------------------------------------------------------------
int gameswf::textInitPackage(gameswf::Self *self)
{
  gameswf::Self *v1;
  int v2;
  char v3;
  bool v4;
  int v5;
  char *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  gameswf::Self *v11;
  unsigned int v12;
  gameswf::Self *v13;
  gameswf::Self *v14;
  gameswf::Self *v15;
  unsigned int v16;
  gameswf::Self *v18;
  int v19;
  int v20;
  int v21;
  gameswf::Self **v22;
  gameswf::Self **v23;
  int v24;
  gameswf::ASClass::Self *Class;
  char v26;
  alignas(4) uint8_t v27[12];
  alignas(4) uint8_t v28[12];
  struct alignas(4) Str29 {
    char v29;
    uint8_t v30[3];
    int v31;
    uint32_t pad0;
    gameswf::Self *v32;
    unsigned int v33;
  };
  Str29 s_v29;
  struct alignas(4) Str4 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    unsigned int hash;
  };
  Str4 s_v34;
  struct alignas(4) Str38 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    int16_t h_lo;
    int16_t h_hi;
  };
  Str38 s_v38;
  struct alignas(4) Str43 {
    char c0;
    char c1;
    uint8_t pad0[10];
    gameswf::Self *ptr;
    int16_t h_lo;
    char h_b2;
    char h_b3;
  };
  Str43 s_v43;
  Str4 s_v49;

  s_v29.v29 = 1;
  s_v29.v30[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v29.v29, 10);
  v1 = (gameswf::Self *)s_v29.v30;
  if ( s_v29.v29 == -1 )
    v1 = s_v29.v32;
  gameswf::Strcpy_s(v1, &byte_9[2], (gameswf::Self *)"flash.text");
  LOWORD(s_v29.v33) = -1;
  BYTE2(s_v29.v33) = 127;
  HIBYTE(s_v29.v33) |= 1u;
  v2 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v2, self);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v2 + 44) = 0;
  v3 = s_v29.v29;
  v4 = s_v29.v29 == -1;
  *(uint8_t *)(v2 + 48) = 1;
  *(uint8_t *)(v2 + 49) = 0;
  if ( v4 )
    v5 = s_v29.v31 - 1;
  else
    v5 = v3 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v2 + 48), v5);
  LOBYTE(v6) = *(uint8_t *)(v2 + 48);
  v7 = (gameswf::Self *)s_v29.v30;
  if ( s_v29.v29 == -1 )
    v7 = s_v29.v32;
  if ( (uint8_t)(uintptr_t)(v6) == 0xFF )
  {
    v6 = *(char **)(v2 + 52);
    v8 = *(gameswf::Self **)(v2 + 60);
  }
  else
  {
    v6 = (char *)(char)(uintptr_t)(v6);
    v8 = (gameswf::Self *)(v2 + 49);
  }
  gameswf::Strcpy_s(v8, v6, v7);
  if ( (uint8_t *)(s_v29.v33 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v26 = s_v29.v29;
    if ( s_v29.v29 == -1 )
    {
      v18 = s_v29.v32;
      v19 = s_v29.v31 - 1;
    }
    else
    {
      v18 = (gameswf::Self *)s_v29.v30;
      v19 = s_v29.v29 - 1;
    }
    v9 = 5381;
    if ( v19 > 0 )
    {
      v24 = v2;
      do
      {
        --v19;
        v20 = 33 * v9;
        v21 = *((uint8_t *)v18 + v19) + 32;
        if ( (uint8_t)(*((uint8_t *)v18 + v19) - 65) > 0x19u )
          v21 = *((uint8_t *)v18 + v19);
        v9 = v20 ^ v21;
      }
      while ( v19 != 0 );
      v2 = v24;
      v9 = v9 << 9 >> 9;
    }
    s_v29.v33 = v9 & 0x7FFFFF | s_v29.v33 & 0xFF800000;
  }
  else
  {
    v26 = s_v29.v29;
    v9 = (int)(s_v29.v33 << 9) >> 9;
  }
  v10 = v9 & 0x7FFFFF | *(uint32_t *)(v2 + 64) & 0xFF800000;
  *(uint32_t *)(v2 + 64) = v10;
  *(uint8_t *)(v2 + 66) = BYTE2(v10) & 0x7F;
  *(uint8_t *)(v2 + 67) = HIBYTE(v10) | 1;
  if ( v26 == -1 && (s_v29.v33 & 0x1000000) != 0 )
    gameswf::free_internal(s_v29.v32);
  s_v34.c0 = 1;
  s_v34.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v34.c0, 10);
  v11 = (gameswf::Self *)&s_v34.c1;
  if ( s_v34.c0 == -1 )
    v11 = s_v34.ptr;
  gameswf::Strcpy_s(v11, &byte_9[2], (gameswf::Self *)"StyleSheet");
  v27[0] = 0;
  v27[1] = 0;
  s_v34.hash |= 0x7FFFFFu;
  v12 = HIWORD(s_v34.hash);
  HIBYTE(s_v34.hash) |= 1u;
  BYTE2(s_v34.hash) = v12 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v27, (int)(uintptr_t)(gameswf::ASStyleSheet::init));
  v22 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v22,
    self,
    (const gameswf::String::Self *)&s_v34.c0,
    gameswf::ASStyleSheet::newOp,
    (const gameswf::ASValue::Self *)v27,
    false);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v22);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v27);
  if ( s_v34.c0 == -1 && (s_v34.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v34.ptr);
  s_v43.c0 = 1;
  s_v43.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v43.c0, 13);
  v13 = (gameswf::Self *)&s_v43.c1;
  if ( s_v43.c0 == -1 )
    v13 = s_v43.ptr;
  gameswf::Strcpy_s(v13, &byte_9[5], (gameswf::Self *)"DisplayObject");
  s_v38.c0 = 1;
  s_v43.h_lo = -1;
  s_v38.c1 = 0;
  s_v43.h_b2 = 127;
  s_v43.h_b3 |= 1u;
  gameswf::String::resize((gameswf::String::Self *)&s_v38.c0, 13);
  v14 = (gameswf::Self *)&s_v38.c1;
  if ( s_v38.c0 == -1 )
    v14 = s_v38.ptr;
  gameswf::Strcpy_s(v14, &byte_9[5], (gameswf::Self *)"flash.display");
  s_v38.h_lo = -1;
  HIBYTE(s_v38.h_hi) = ((uint16_t)(s_v38.h_hi | 0x7F) >> 8) | 1;
  LOBYTE(s_v38.h_hi) = 127;
  Class = (gameswf::ASClass::Self *)gameswf::ASClassManager::findClass(
                                (gameswf::Self *)((char *)self + 236),
                                (const gameswf::String::Self *)&s_v38.c0,
                                (const gameswf::String::Self *)&s_v43.c0,
                                (bool)&dword_0 + 1);
  s_v49.c0 = 1;
  s_v49.c1 = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v49.c0, 9);
  v15 = (gameswf::Self *)&s_v49.c1;
  if ( s_v49.c0 == -1 )
    v15 = s_v49.ptr;
  gameswf::Strcpy_s(v15, &byte_9[1], (gameswf::Self *)"TextField");
  v28[0] = 0;
  v28[1] = 0;
  s_v49.hash |= 0x7FFFFFu;
  v16 = HIWORD(s_v49.hash);
  HIBYTE(s_v49.hash) |= 1u;
  BYTE2(s_v49.hash) = v16 & 0x7F;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v28, (int)(uintptr_t)(gameswf::ASTextField::init));
  v23 = (gameswf::Self **)opNew(0x8Cu);
  gameswf::ASClass::Construct(
    v23,
    self,
    Class,
    (const gameswf::String::Self *)&s_v49.c0,
    (gameswf::ASObject::Self *(*)(gameswf::Player::Self *))gameswf::ASTextField::newOp,
    (const gameswf::ASValue::Self *)v28,
    nullptr);
  gameswf::ASPackage::registerClass((gameswf::ASPackage::Self *)v2, (gameswf::ASClass::Self *)v23);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
  if ( s_v49.c0 == -1 && (s_v49.hash & 0x1000000) != 0 )
    gameswf::free_internal(s_v49.ptr);
  if ( s_v38.c0 == -1 && (s_v38.h_hi & 0x100) != 0 )
    gameswf::free_internal(s_v38.ptr);
  if ( s_v43.c0 != -1 || (s_v43.h_b3 & 1) == 0 )
    return v2;
  gameswf::free_internal(s_v43.ptr);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::xmlInitPackage  (binary VA: 0x1192e50)
// Original: gameswf::xmlInitPackage
// ----------------------------------------------------------------------------
int gameswf::xmlInitPackage(gameswf::Self *self)
{
  gameswf::Self *v1;
  int v2;
  char v3;
  bool v4;
  int v5;
  char *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  gameswf::Self *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  char v17;
  struct alignas(4) Str18 {
    char v18;
    uint8_t v19[3];
    int v20;
    uint32_t pad0;
    gameswf::Self *v21;
    unsigned int v22;
  };
  Str18 s_v18;

  s_v18.v18 = 1;
  s_v18.v19[0] = 0;
  gameswf::String::resize((gameswf::String::Self *)&s_v18.v18, 9);
  v1 = (gameswf::Self *)s_v18.v19;
  if ( s_v18.v18 == -1 )
    v1 = s_v18.v21;
  gameswf::Strcpy_s(v1, &byte_9[1], (gameswf::Self *)"flash.xml");
  LOWORD(s_v18.v22) = -1;
  BYTE2(s_v18.v22) = 127;
  HIBYTE(s_v18.v22) |= 1u;
  v2 = opNew(0x44u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v2, self);
  *(uint32_t *)(v2 + 40) = 0;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2091688);
  *(uint32_t *)(v2 + 44) = 0;
  v3 = s_v18.v18;
  v4 = s_v18.v18 == -1;
  *(uint8_t *)(v2 + 48) = 1;
  *(uint8_t *)(v2 + 49) = 0;
  if ( v4 )
    v5 = s_v18.v20 - 1;
  else
    v5 = v3 - 1;
  gameswf::String::resize((gameswf::String::Self *)(v2 + 48), v5);
  LOBYTE(v6) = *(uint8_t *)(v2 + 48);
  v7 = (gameswf::Self *)s_v18.v19;
  if ( s_v18.v18 == -1 )
    v7 = s_v18.v21;
  if ( (uint8_t)(uintptr_t)(v6) == 0xFF )
  {
    v6 = *(char **)(v2 + 52);
    v8 = *(gameswf::Self **)(v2 + 60);
  }
  else
  {
    v6 = (char *)(char)(uintptr_t)(v6);
    v8 = (gameswf::Self *)(v2 + 49);
  }
  gameswf::Strcpy_s(v8, v6, v7);
  if ( (uint8_t *)(s_v18.v22 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v17 = s_v18.v18;
    if ( s_v18.v18 == -1 )
    {
      v12 = s_v18.v21;
      v13 = s_v18.v20 - 1;
    }
    else
    {
      v12 = (gameswf::Self *)s_v18.v19;
      v13 = s_v18.v18 - 1;
    }
    v9 = 5381;
    if ( v13 > 0 )
    {
      v16 = v2;
      do
      {
        --v13;
        v14 = 33 * v9;
        v15 = *((uint8_t *)v12 + v13) + 32;
        if ( (uint8_t)(*((uint8_t *)v12 + v13) - 65) > 0x19u )
          v15 = *((uint8_t *)v12 + v13);
        v9 = v14 ^ v15;
      }
      while ( v13 != 0 );
      v2 = v16;
      v9 = v9 << 9 >> 9;
    }
    s_v18.v22 = v9 & 0x7FFFFF | s_v18.v22 & 0xFF800000;
  }
  else
  {
    v17 = s_v18.v18;
    v9 = (int)(s_v18.v22 << 9) >> 9;
  }
  v10 = v9 & 0x7FFFFF | *(uint32_t *)(v2 + 64) & 0xFF800000;
  *(uint32_t *)(v2 + 64) = v10;
  *(uint8_t *)(v2 + 66) = BYTE2(v10) & 0x7F;
  *(uint8_t *)(v2 + 67) = HIBYTE(v10) | 1;
  if ( v17 != -1 || (s_v18.v22 & 0x1000000) == 0 )
    return v2;
  gameswf::free_internal(s_v18.v21);
  return v2;
}

// ============================================================================
// Step 3 Recovered gameswf Runtime Methods
// ============================================================================

static inline void g4_gameswf_drop_char_bound(gameswf::Character::Self *ch, gameswf::Rect::Self *outRect)
{
  gameswf::Character::getBound(ch, outRect);
}

static inline int g4_gameswf_dlist_remove(gameswf::DisplayList::Self *dl, int idx)
{
  return gameswf::DisplayList::remove(dl, idx);
}

static inline int g4_gameswf_dlist_add(
    gameswf::DisplayList::Self *dl,
    gameswf::Character::Self *ch,
    int depth,
    bool replaceIfDepthOccupied,
    const gameswf::CxForm::Self *cx,
    const gameswf::Matrix::Self *mat,
    const gameswf::Effect::Self *fx,
    float ratio,
    uint16_t clipDepth)
{
  return gameswf::DisplayList::addDisplayObject(
    dl, ch, depth, replaceIfDepthOccupied, cx, mat, fx, ratio, clipDepth,
    0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr, 0);
}

static inline void g4_glitch_vbase_release(uint32_t obj)
{
  if ( obj != 0 )
  {
    uint32_t vbase = obj + *(int32_t *)(*(uint32_t *)(uintptr_t)obj - 16);
    if ( __sync_fetch_and_add((volatile int32_t *)(uintptr_t)(vbase + 4), -1) == 1 )
    {
      G4_VCALL<void>(vbase, 8);
      G4_VCALL<void>(vbase, 4);
    }
  }
}

static inline void g4_glitch_tex_release(uint32_t tex)
{
  if ( tex != 0 )
  {
    while ( 1 )
    {
      int32_t rc = *(int32_t *)(uintptr_t)(tex + 4);
      _mm_mfence();
      if ( rc == 2 )
      {
        if ( *(uint16_t *)(uintptr_t)(tex + 32) != 0xFFFFu )
        {
          glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)(uintptr_t)tex);
          continue;
        }
      }
      else if ( rc == 1 )
      {
        G4_VCALL<void>(tex, 4);
        break;
      }
      if ( rc == __sync_val_compare_and_swap((volatile int32_t *)(uintptr_t)(tex + 4), rc, rc - 1) )
        break;
    }
  }
}

uint32_t * gameswf::ASModel3D::createScene(gameswf::ASModel3D::Self *self)
{
  uint32_t drv = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*((uint32_t *)self + 4) + 12) + 44);
  if ( drv != 0 )
  {
    int32_t off = *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)drv - 12);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(drv + off + 4), 1);
  }
  uint32_t fs = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(drv + 444) + 32);
  if ( fs != 0 )
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(fs + 4), 1);

  uint32_t culler = (uint32_t)opNew(0x14u);
  memset((void *)(uintptr_t)culler, 0, 0x14u);
  glitch::scene::ICullerBase::Construct((glitch::scene::ICullerBase::Self *)(uintptr_t)culler);
  *(uint32_t *)(uintptr_t)culler = (uint32_t)(uintptr_t)&off_2061BA8;
  __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(culler + 4), 1);

  glitch::IObject::Self *sm = (glitch::IObject::Self *)opNew(0x158u);
  uint32_t drvArg = drv;
  int fsArg = (int)fs;
  volatile int32_t *cullerArg = (volatile int32_t *)(uintptr_t)culler;
  glitch::scene::CSceneManager::Construct(sm, &drvArg, &fsArg, &cullerArg);
  if ( sm != nullptr )
  {
    uint32_t vbase = (uint32_t)(uintptr_t)sm + *(int32_t *)(*(uint32_t *)sm - 16);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(vbase + 4), 1);
  }
  uint32_t oldSm = *((uint32_t *)self + 77);
  *((uint32_t *)self + 77) = (uint32_t)(uintptr_t)sm;
  g4_glitch_vbase_release(oldSm);

  if ( cullerArg != nullptr )
    sub_5459C0(cullerArg);
  if ( fs != 0 )
    sub_5459C0((volatile int32_t *)(uintptr_t)fs);
  if ( drv != 0 )
  {
    int32_t off = *(int32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)drv - 12);
    sub_5459C0((volatile int32_t *)(uintptr_t)(drv + off));
  }

  glitch::scene::CEmptySceneNode::Self *emptyNode = (glitch::scene::CEmptySceneNode::Self *)opNew(0x128u);
  glitch::scene::CEmptySceneNode::Construct(emptyNode, 0);
  if ( emptyNode != nullptr )
  {
    uint32_t vbase = (uint32_t)(uintptr_t)emptyNode + *(int32_t *)(*(uint32_t *)emptyNode - 16);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(vbase + 4), 1);
  }
  uint32_t oldRoot = *((uint32_t *)self + 70);
  *((uint32_t *)self + 70) = (uint32_t)(uintptr_t)emptyNode;
  g4_glitch_vbase_release(oldRoot);

  G4_VCALL<void>(*(uint32_t *)(uintptr_t)(*((uint32_t *)self + 77) + 4), 104, (char *)self + 280);

  float camPos[3] = { 0.0f, 0.0f, 0.0f };
  float camLook[3] = { 0.0f, 0.0f, 100.0f };
  glitch::IObject::Self *cam = (glitch::IObject::Self *)opNew(0x350u);
  glitch::scene::CCameraSceneNode::Construct(cam, 0, camPos, (uint32_t *)camLook, 0);
  if ( cam != nullptr )
  {
    uint32_t vbase = (uint32_t)(uintptr_t)cam + *(int32_t *)(*(uint32_t *)cam - 16);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(vbase + 4), 1);
  }
  uint32_t oldCam = *((uint32_t *)self + 78);
  *((uint32_t *)self + 78) = (uint32_t)(uintptr_t)cam;
  g4_glitch_vbase_release(oldCam);

  uint32_t curCam = *((uint32_t *)self + 78);
  float upVec[3] = { 0.0f, 1.0f, 0.0f };
  G4_VCALL<void>(curCam, 308, upVec);

  curCam = *((uint32_t *)self + 78);
  float rootZ = *(float *)(uintptr_t)(gameswf::ASObject::getRoot((gameswf::Player::Self **)self) + 60);
  float eyeVec[3] = { 0.0f, 0.0f, -rootZ };
  G4_VCALL<void>(curCam, 184, eyeVec);

  curCam = *((uint32_t *)self + 78);
  float tgtVec[3] = { 0.0f, 0.0f, 0.0f };
  G4_VCALL<void>(curCam, 296, tgtVec);

  uint32_t rootSceneNode = *(uint32_t *)(uintptr_t)(*((uint32_t *)self + 77) + 4);
  uint32_t camPtr1 = *((uint32_t *)self + 78);
  if ( camPtr1 != 0 )
  {
    uint32_t vbase = camPtr1 + *(int32_t *)(*(uint32_t *)(uintptr_t)camPtr1 - 16);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(vbase + 4), 1);
  }
  G4_VCALL<void>(rootSceneNode, 104, &camPtr1);
  if ( camPtr1 != 0 )
  {
    uint32_t vbase = camPtr1 + *(int32_t *)(*(uint32_t *)(uintptr_t)camPtr1 - 16);
    sub_5459C0((volatile int32_t *)(uintptr_t)vbase);
  }

  uint32_t *camPtr2 = *((uint32_t **)self + 78);
  if ( camPtr2 != nullptr )
  {
    uint32_t vbase = (uint32_t)(uintptr_t)camPtr2 + *(int32_t *)(*camPtr2 - 16);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(vbase + 4), 1);
  }
  uint32_t *res = glitch::scene::CSceneManager::setActiveCamera(*((uint32_t **)self + 77), &camPtr2);
  g4_glitch_vbase_release((uint32_t)(uintptr_t)camPtr2);
  return res;
}

gameswf::ASTransform::Self * gameswf::ASTransform::Construct(gameswf::ASTransform::Self *self, gameswf::Player::Self *a2, void * g4p_a3)
{
  gameswf::Character::Self * a3 = reinterpret_cast<gameswf::Character::Self *>(g4p_a3);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)self, a2);
  *((uint32_t *)self + 10) = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)&off_2090388;
  *((gameswf::Character::Self **)self + 11) = a3;
  if ( a3 != nullptr )
  {
    gameswf::Self *wp = (gameswf::Self *)(uintptr_t)gameswf::RefCounted::getWeakProxy((gameswf::RefCounted::Self *)a3);
    gameswf::Self *oldWp = *((gameswf::Self **)self + 10);
    if ( wp != oldWp )
    {
      if ( oldWp != nullptr && (*(uint16_t *)oldWp)-- == 1 )
        gameswf::free_internal(oldWp);
      *((gameswf::Self **)self + 10) = wp;
      if ( wp != nullptr )
        ++*(uint16_t *)wp;
    }
  }
  gameswf::ASTransform::init(self);
  return self;
}

gameswf::Character::Self * gameswf::Character::getBoundingBox(
    gameswf::Character::Self *self,
    const float *a2,
    float *a3)
{
  uint32_t cx = *((uint32_t *)self + 16);
  if ( *(float *)(uintptr_t)(cx + 24) != 0.0f || *(float *)(uintptr_t)(cx + 28) != 0.0f )
  {
    float b[4] = {};
    g4_gameswf_drop_char_bound(self, (gameswf::Rect::Self *)b);
    float x1 = b[1], x0 = b[0], y1 = b[3], y0 = b[2];
    if ( (x1 - x0) >= 0.0f && (y1 - y0) >= 0.0f )
    {
      const float xs[4] = { x0, x0, x1, x1 };
      const float ys[4] = { y0, y1, y0, y1 };
      for ( int i = 0; i < 4; ++i )
      {
        float px = (a2[0] * xs[i] + a2[1] * ys[i]) + a2[3];
        float py = (a2[4] * xs[i] + a2[5] * ys[i]) + a2[7];
        float pz = (a2[8] * xs[i] + a2[9] * ys[i]) + a2[11];
        a3[0] = fminf(a3[0], px);
        a3[1] = fminf(a3[1], py);
        a3[2] = fminf(a3[2], pz);
        a3[3] = fmaxf(a3[3], px);
        a3[4] = fmaxf(a3[4], py);
        a3[5] = fmaxf(a3[5], pz);
      }
    }
  }
  return self;
}

bool gameswf::Character::hitTestObject(gameswf::Character::Self *self, gameswf::Character::Self *a2)
{
  float r1[4] = {};
  float r2[4] = {};
  g4_gameswf_drop_char_bound(self, (gameswf::Rect::Self *)r1);
  gameswf::weak_ptr_gameswf_Character_5ea15e::check_proxy((gameswf::Self **)self + 13);
  if ( *((uint32_t *)self + 14) != 0 )
  {
    gameswf::weak_ptr_gameswf_Character_5ea15e::check_proxy((gameswf::Self **)self + 13);
    char *wm1 = gameswf::Character::getWorldMatrix(*((gameswf::Character::Self **)self + 14));
    gameswf::Matrix::transform((gameswf::Matrix::Self *)wm1, (gameswf::Rect::Self *)r1);
  }
  g4_gameswf_drop_char_bound(a2, (gameswf::Rect::Self *)r2);
  gameswf::weak_ptr_gameswf_Character_5ea15e::check_proxy((gameswf::Self **)a2 + 13);
  if ( *((uint32_t *)a2 + 14) != 0 )
  {
    gameswf::weak_ptr_gameswf_Character_5ea15e::check_proxy((gameswf::Self **)a2 + 13);
    char *wm2 = gameswf::Character::getWorldMatrix(*((gameswf::Character::Self **)a2 + 14));
    gameswf::Matrix::transform((gameswf::Matrix::Self *)wm2, (gameswf::Rect::Self *)r2);
  }
  return (r2[2] <= r1[3] && r1[2] <= r2[3] && r2[0] <= r1[1] && r2[1] >= r1[0]);
}

namespace gameswf { namespace CharacterHandle { gameswf::Character::Self * getBound( gameswf::CharacterHandle::Self *self, gameswf::Rect::Self *a2); } }
gameswf::Character::Self * gameswf::CharacterHandle::getBound(
    gameswf::CharacterHandle::Self *self,
    gameswf::Rect::Self *a2)
{
  gameswf::Character::Self *ch = (gameswf::Character::Self *)(uintptr_t)gameswf::CharacterHandle::getCharacter(self);
  if ( ch != nullptr )
  {
    g4_gameswf_drop_char_bound(ch, a2);
    return ch;
  }
  memset(a2, 0, 16);
  return nullptr;
}

namespace gameswf { namespace CharacterHandle { gameswf::Rect::Self * getWorldBound( gameswf::CharacterHandle::Self *self, gameswf::Rect::Self *a2); } }
gameswf::Rect::Self * gameswf::CharacterHandle::getWorldBound(
    gameswf::CharacterHandle::Self *self,
    gameswf::Rect::Self *a2)
{
  gameswf::Character::Self *ch = (gameswf::Character::Self *)(uintptr_t)gameswf::CharacterHandle::getCharacter(self);
  if ( ch != nullptr )
  {
    g4_gameswf_drop_char_bound(ch, a2);
    if ( *((uint32_t *)ch + 14) != 0 )
    {
      gameswf::Self *wp = *((gameswf::Self **)ch + 13);
      if ( *((uint8_t *)wp + 2) != 0 )
      {
        char *wm = gameswf::Character::getWorldMatrix(*((gameswf::Character::Self **)ch + 14));
        return gameswf::Matrix::transform((gameswf::Matrix::Self *)wm, a2);
      }
      if ( (*(uint16_t *)wp)-- == 1 )
        gameswf::free_internal(wp);
      *((uint32_t *)ch + 13) = 0;
      *((uint32_t *)ch + 14) = 0;
    }
    return a2;
  }
  memset(a2, 0, 16);
  return nullptr;
}

namespace gameswf { namespace DisplayList { int clear(gameswf::DisplayList::Self *self); } }
int gameswf::DisplayList::clear(gameswf::DisplayList::Self *self)
{
  int cnt;
  for ( cnt = *((int *)self + 1); cnt > 0; cnt = *((int *)self + 1) )
    g4_gameswf_dlist_remove(self, 0);
  return cnt;
}

namespace gameswf { namespace DisplayList { int clearAddedByPlayList(gameswf::DisplayList::Self *self); } }
int gameswf::DisplayList::clearAddedByPlayList(gameswf::DisplayList::Self *self)
{
  int res = 0;
  for ( int i = *((int *)self + 1) - 1; i >= 0; --i )
  {
    res = *(int *)(uintptr_t)(*(uint32_t *)self + 4 * i);
    if ( *(uint8_t *)(uintptr_t)(res + 153) != 0 )
      res = g4_gameswf_dlist_remove(self, i);
  }
  return res;
}

namespace gameswf { namespace DisplayList { int clearUnaffected(gameswf::DisplayList::Self *self, gameswf::array<int> *a2); } }
int gameswf::DisplayList::clearUnaffected(gameswf::DisplayList::Self *self, gameswf::array<int> *a2)
{
  int idx = 0;
  int count = *((int *)self + 1);
  uint32_t *affectedPtr = *(uint32_t **)a2;
  int affectedCount = *((int *)a2 + 1);
  while ( idx < count )
  {
    uint32_t ch = *(uint32_t *)(uintptr_t)(*(uint32_t *)self + 4 * idx);
    if ( *(uint8_t *)(uintptr_t)(ch + 153) != 0 )
    {
      uint16_t depth = *(uint16_t *)(uintptr_t)(ch + 140);
      bool found = false;
      for ( int j = 0; j < affectedCount; ++j )
      {
        if ( (uint32_t)depth == affectedPtr[j] )
        {
          found = true;
          break;
        }
      }
      if ( !found )
      {
        g4_gameswf_dlist_remove(self, idx);
        count = *((int *)self + 1);
        continue;
      }
    }
    ++idx;
  }
  return count;
}

namespace gameswf { namespace DisplayList { int display(gameswf::DisplayList::Self *self, bool a3, bool a4); } }
int gameswf::DisplayList::display(gameswf::DisplayList::Self *self, bool a3, bool a4)
{
  if ( *((int *)self + 1) <= 0 )
    return (int)a3;

  uint32_t savedMaskItem = 0;
  int activeClipDepth = 0;
  bool maskActive = false;

  for ( int i = 0; i < *((int *)self + 1); ++i )
  {
    uint32_t ch = *(uint32_t *)(uintptr_t)(*(uint32_t *)self + 4 * i);
    if ( a3 )
      *(uint8_t *)(uintptr_t)(ch + 145) = 1;
    if ( a4 )
      *(uint8_t *)(uintptr_t)(ch + 146) = 1;

    uint32_t cx = *(uint32_t *)(uintptr_t)(ch + 64);
    if ( *(uint8_t *)(uintptr_t)(ch + 148) != 0
      && (*(float *)(uintptr_t)(cx + 24) != 0.0f || *(float *)(uintptr_t)(cx + 28) != 0.0f)
      && *(uint8_t *)(uintptr_t)(ch + 151) == 0 )
    {
      if ( maskActive && *(uint16_t *)(uintptr_t)(ch + 140) > activeClipDepth )
      {
        maskActive = false;
        if ( gameswf::s_render_handler != nullptr )
          gameswf::RenderHandler::disableMask((gameswf::Self **)gameswf::s_render_handler);
      }
      if ( *(uint16_t *)(uintptr_t)(ch + 142) != 0 )
      {
        uint32_t player = *(uint32_t *)(uintptr_t)(ch + 16);
        savedMaskItem = 0;
        int stkLen = *(int *)(uintptr_t)(player + 220);
        if ( stkLen > 0 )
          savedMaskItem = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(player + 216) + 4 * stkLen - 4);
        if ( gameswf::s_render_handler != nullptr )
          gameswf::RenderHandler::beginSubmitMask((gameswf::RenderHandler::Self *)gameswf::s_render_handler);
      }

      uint32_t tf = *(uint32_t *)(uintptr_t)(ch + 76);
      uint32_t maskCh = (tf != 0) ? *(uint32_t *)(uintptr_t)(tf + 144) : 0;
      if ( maskCh != 0 )
      {
        if ( *(uint8_t *)(uintptr_t)(ch + 156) != 0
          && *(uint8_t *)(uintptr_t)(maskCh + 156) != 0
          && gameswf::s_render_handler != nullptr
          && gameswf::s_render_handler[20] == 0 )
        {
          gameswf::Character::updateBitmapCache(
            0.0L, (gameswf::Character::Self *)(uintptr_t)ch, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr);
          uint32_t tf2 = *(uint32_t *)(uintptr_t)(ch + 76);
          gameswf::Character::Self *maskCh2 =
            (tf2 != 0) ? *(gameswf::Character::Self **)(uintptr_t)(tf2 + 144) : nullptr;
          gameswf::Character::updateBitmapCache(
            0.0L, maskCh2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr);
          gameswf::Character::displayBitmapCache(
            (gameswf::Character::Self *)(uintptr_t)ch, true,
            0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        }
        else
        {
          if ( gameswf::s_render_handler != nullptr )
            gameswf::RenderHandler::beginSubmitMask((gameswf::RenderHandler::Self *)gameswf::s_render_handler);
          uint32_t tf3 = *(uint32_t *)(uintptr_t)(ch + 76);
          uint32_t mch = (tf3 != 0) ? *(uint32_t *)(uintptr_t)(tf3 + 144) : 0;
          G4_VCALL<void>(mch, 284);
          if ( gameswf::s_render_handler != nullptr )
            gameswf::RenderHandler::endSubmitMask((gameswf::RenderHandler::Self *)gameswf::s_render_handler);
          G4_VCALL<void>(ch, 284);
          if ( gameswf::s_render_handler != nullptr )
            gameswf::RenderHandler::disableMask((gameswf::Self **)gameswf::s_render_handler);
        }
      }
      else if ( *(uint8_t *)(uintptr_t)(ch + 156) != 0
             && gameswf::s_render_handler != nullptr
             && gameswf::s_render_handler[20] == 0 )
      {
        gameswf::Character::updateBitmapCache(
          0.0L, (gameswf::Character::Self *)(uintptr_t)ch, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, nullptr);
        gameswf::Character::displayBitmapCache(
          (gameswf::Character::Self *)(uintptr_t)ch, false,
          0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
      }
      else
      {
        G4_VCALL<void>(ch, 284);
      }

      uint16_t clipD = *(uint16_t *)(uintptr_t)(ch + 142);
      if ( clipD != 0 )
      {
        if ( gameswf::s_render_handler != nullptr )
        {
          gameswf::RenderHandler::endSubmitMask((gameswf::RenderHandler::Self *)gameswf::s_render_handler);
          clipD = *(uint16_t *)(uintptr_t)(ch + 142);
        }
        maskActive = true;
        activeClipDepth = clipD;
        if ( savedMaskItem != 0 && gameswf::s_render_handler != nullptr )
          gameswf::s_render_handler[53] = savedMaskItem;
      }
    }
  }
  if ( maskActive && gameswf::s_render_handler != nullptr )
    return gameswf::RenderHandler::disableMask((gameswf::Self **)gameswf::s_render_handler);
  return (int)(uintptr_t)self;
}

namespace gameswf { namespace DisplayList { int removeDisplayObject(gameswf::DisplayList::Self *self, gameswf::Character::Self *a2); } }
int gameswf::DisplayList::removeDisplayObject(gameswf::DisplayList::Self *self, gameswf::Character::Self *a2)
{
  int idx = gameswf::DisplayList::getIndexOf(self, a2);
  if ( idx >= 0 )
    return g4_gameswf_dlist_remove(self, idx);
  return idx;
}

namespace gameswf { namespace DisplayList { void removeDisplayObject(gameswf::DisplayList::Self *self, int depth, int id); } }
void gameswf::DisplayList::removeDisplayObject(gameswf::DisplayList::Self *self, int depth, int id)
{
  int cnt = *((int *)self + 1);
  if ( cnt > 0 )
  {
    int idx = gameswf::DisplayList::find_display_index(self, depth);
    if ( idx >= 0 && idx < cnt )
    {
      uint32_t ch = *(uint32_t *)(uintptr_t)(*(uint32_t *)self + 4 * idx);
      int chDepth = (int)*(uint16_t *)(uintptr_t)(ch + 140);
      if ( chDepth == depth )
      {
        if ( id == -1 || id == *(int *)(uintptr_t)(ch + 48) )
        {
          g4_gameswf_dlist_remove(self, idx);
          return;
        }
        while ( ++idx < cnt )
        {
          uint32_t nextCh = *(uint32_t *)(uintptr_t)(*(uint32_t *)self + 4 * idx);
          if ( chDepth != (int)*(uint16_t *)(uintptr_t)(nextCh + 140) )
            break;
          if ( id == *(int *)(uintptr_t)(nextCh + 48) )
          {
            g4_gameswf_dlist_remove(self, idx);
            return;
          }
        }
        gameswf::logError(
          (gameswf::Self *)"removeDisplayObject: no character at depth %d with id %d\n",
          (const char *)(uintptr_t)chDepth,
          id);
      }
    }
  }
}

static void g4_gameswf_override_static(
    gameswf::ASClass::Self **clsHandle,
    const char *methodName,
    int fnPtr)
{
  alignas(8) uint8_t s[32] = {};
  s[0] = 1;
  s[1] = 0;
  int len = (int)strlen(methodName);
  gameswf::String::resize((gameswf::String::Self *)s, len);
  gameswf::Self *dst = (s[0] == 0xFFu) ? *(gameswf::Self **)(s + 12) : (gameswf::Self *)(s + 1);
  gameswf::Strcpy_s(dst, (char *)(uintptr_t)(len + 1), (gameswf::Self *)methodName);
  uint32_t *flags = (uint32_t *)(s + 16);
  *flags |= 0x7FFFFFu;
  uint32_t hi = (*flags >> 16);
  s[19] |= 1u;
  s[18] = (uint8_t)(hi & 0x7Fu);
  gameswf::ASClassHandle::overrideStaticMethod(clsHandle, (gameswf::String::Self *)s, fnPtr);
  if ( s[0] == 0xFFu && (*flags & 0x01000000u) != 0 )
    gameswf::free_internal(*(gameswf::Self **)(s + 12));
}

void gameswf::FlashFX::onClassInitialized(gameswf::FlashFX::Self *self, gameswf::ASClass::Self *a2)
{
  (void)self;
  uint32_t pkg = *((uint32_t *)a2 + 21);
  if ( pkg != 0 )
  {
    gameswf::Self *wp = *((gameswf::Self **)a2 + 20);
    if ( *((uint8_t *)wp + 2) == 0 )
    {
      if ( (*(uint16_t *)wp)-- == 1 )
        gameswf::free_internal(wp);
      *((uint32_t *)a2 + 20) = 0;
      *((uint32_t *)a2 + 21) = 0;
      pkg = 0;
    }
  }
  if ( pkg == 0 )
    return;

  const char *pkgName = (*(uint8_t *)(uintptr_t)(pkg + 48) == 0xFFu)
    ? *(const char **)(uintptr_t)(pkg + 60)
    : (const char *)(uintptr_t)(pkg + 49);
  if ( strcmp(pkgName, "gluic.extensions") != 0 )
    return;

  auto getClassName = [](gameswf::ASClass::Self *cls) -> const char * {
    return (*((uint8_t *)cls + 40) == 0xFFu)
      ? *((const char **)cls + 13)
      : ((const char *)cls + 41);
  };
  auto makeHandle = [](gameswf::ASClass::Self *cls, gameswf::ASClass::Self *handle[2]) {
    handle[0] = nullptr;
    handle[1] = cls;
    uint16_t *wp = (uint16_t *)(uintptr_t)gameswf::RefCounted::getWeakProxy((gameswf::RefCounted::Self *)cls);
    if ( wp != nullptr )
    {
      handle[0] = (gameswf::ASClass::Self *)wp;
      ++*wp;
    }
  };
  auto dropHandle = [](gameswf::ASClass::Self *handle[2]) {
    if ( handle[0] != nullptr && (*(uint16_t *)handle[0])-- == 1 )
      gameswf::free_internal((gameswf::Self *)handle[0]);
  };

  if ( strcmp(getClassName(a2), "Device") == 0 )
  {
    gameswf::ASClass::Self *h[2];
    makeHandle(a2, h);
    g4_gameswf_override_static(h, "getViewportBounds", (int)(uintptr_t)&gameswf::NativeGetViewportBounds);
    g4_gameswf_override_static(h, "setWindowSize", (int)(uintptr_t)&gameswf::NativeSetWindowSize);
    g4_gameswf_override_static(h, "setGraphicsAntiAliasing", (int)(uintptr_t)&gameswf::NativeSetGraphicsAntiAliasing);
    dropHandle(h);
  }

  const char *cname = getClassName(a2);
  if ( strcmp(cname, "Debug") == 0 )
  {
    gameswf::ASClass::Self *h[2];
    makeHandle(a2, h);
    g4_gameswf_override_static(h, "assert", (int)(uintptr_t)&gameswf::NativeAssert);
    dropHandle(h);
  }
  else if ( strcmp(cname, "Sound") == 0 )
  {
    gameswf::ASClass::Self *h[2];
    makeHandle(a2, h);
    g4_gameswf_override_static(h, "playSound", (int)(uintptr_t)&gameswf::NativePlaySound);
    dropHandle(h);
  }
  else if ( strcmp(cname, "Text") == 0 )
  {
    gameswf::ASClass::Self *h[2];
    makeHandle(a2, h);
    g4_gameswf_override_static(h, "getString", (int)(uintptr_t)&gameswf::NativeGetString);
    g4_gameswf_override_static(h, "preloadGlyphs", (int)(uintptr_t)&gameswf::NativePreloadGlyphs);
    g4_gameswf_override_static(h, "hasMissingGlyphs", (int)(uintptr_t)&gameswf::NativeHasMissingGlyphs);
    g4_gameswf_override_static(h, "setGlyphTransforms", (int)(uintptr_t)&gameswf::NativeSetGlyphTransforms);
    dropHandle(h);
  }
}

int gameswf::LineStyle::read(
    gameswf::LineStyle::Self *self,
    gameswf::Stream::Self *a2,
    int a3,
    gameswf::MovieDefinitionSub::Self *a4)
{
  *((float *)self + 1) = (float)(uint16_t)gameswf::Stream::readU16((gameswf::Self *)a2) * 0.05f;
  if ( a3 != 83 )
    return gameswf::Color::read((gameswf::Color::Self *)((char *)self + 8), a2, a3);

  *((uint8_t *)self + 96) = (uint8_t)gameswf::Stream::readUInt((gameswf::Self *)a2, 2);
  *((uint8_t *)self + 97) = (uint8_t)gameswf::Stream::readUInt((gameswf::Self *)a2, 2);
  *((uint8_t *)self + 98) = gameswf::Stream::readUInt((gameswf::Self *)a2, 1) == 1;
  *((uint8_t *)self + 99) = gameswf::Stream::readUInt((gameswf::Self *)a2, 1) == 1;
  *((uint8_t *)self + 100) = gameswf::Stream::readUInt((gameswf::Self *)a2, 1) == 1;
  *((uint8_t *)self + 101) = gameswf::Stream::readUInt((gameswf::Self *)a2, 1) == 1;
  gameswf::Stream::readUInt((gameswf::Self *)a2, 5);
  *((uint8_t *)self + 102) = gameswf::Stream::readUInt((gameswf::Self *)a2, 1) == 1;
  *((uint8_t *)self + 103) = (uint8_t)gameswf::Stream::readUInt((gameswf::Self *)a2, 2);
  if ( *((uint8_t *)self + 97) == 2 )
    *((uint16_t *)self + 52) = (uint16_t)gameswf::Stream::readU16((gameswf::Self *)a2);
  if ( *((uint8_t *)self + 98) != 0 )
  {
    __m128 z = _mm_setzero_ps();
    return (int)gameswf::FillStyle::read(
      z, (gameswf::FillStyle::Self *)((char *)self + 12), a2, 83, a4,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0u, 0.0f, 0, 0.0f, 0.0f);
  }
  return gameswf::Color::read((gameswf::Color::Self *)((char *)self + 8), a2, 83);
}

int gameswf::Root::setStageSize(gameswf::Root::Self *self, int a2, int a3)
{
  *(float *)(uintptr_t)(*((uint32_t *)self + 3) + 164) = (float)a2;
  *(float *)(uintptr_t)(*((uint32_t *)self + 3) + 172) = (float)a3;
  __m128 z = _mm_setzero_ps();
  return gameswf::Root::updateMatrices(
    z, z, self,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0u, 0.0f, 0.0f, 0u, 0.0f, 0.0f, 0, 0, 0u, 0u, 0u, 0u, 0u, 0u);
}

namespace gameswf { namespace SceneNodeParameters { struct Self; } }

static void g4_gameswf_scenenode_init_body(
    gameswf::SceneNode::Self *self,
    gameswf::Player::Self *player,
    glitch::scene::ISceneNode::Self *node,
    const gameswf::SceneNodeParameters::Self *params)
{
  *((uint32_t *)self + 65) = (uint32_t)(uintptr_t)node;
  if ( node != nullptr )
  {
    uint32_t vbase = (uint32_t)(uintptr_t)node + *(int32_t *)(*(uint32_t *)node - 16);
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(vbase + 4), 1);
  }

  memset((char *)self + 264, 0, 568 - 264 + 4);
  *((uint16_t *)self + 138) = 0xFFFFu;
  *((uint32_t *)self + 108) = 0x3F800000u;
  *((uint32_t *)self + 113) = 0x3F800000u;
  *((uint32_t *)self + 118) = 0x3F800000u;
  *((uint32_t *)self + 123) = 0x3F800000u;
  *((uint32_t *)self + 124) = 0x7F7FFFFFu;
  *((uint32_t *)self + 125) = 0x7F7FFFFFu;
  *((uint32_t *)self + 126) = 0x7F7FFFFFu;
  *((uint32_t *)self + 127) = 0xFF7FFFFFu;
  *((uint32_t *)self + 128) = 0xFF7FFFFFu;
  *((uint32_t *)self + 129) = 0xFF7FFFFFu;
  *((uint32_t *)self + 130) = (uint32_t)(uintptr_t)player;

  glitch::scene::ISceneNode::setName(
    (glitch::scene::ISceneNode::Self *)self,
    (char *)gameswf::SCENE_NODE_NAME);
  uint32_t targetNode = *((uint32_t *)self + 65);
  gameswf::SceneNode::initCorners(self);

  uint32_t drv = *(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)player + 12) + 44);
  uint32_t savedMipFlag = *(uint32_t *)(uintptr_t)(drv + 240) & 1u;
  G4_VCALL<void>(drv, 156, 1, 0);

  int dim[2] = { *(const int *)params, *((const int *)params + 1) };
  const char *nodeName = (const char *)(uintptr_t)G4_VCALL<uint32_t>(node, 96);
  char suffix[16] = {};
  snprintf(suffix, 12, "_0x%p", self);
  std::string texName(nodeName ? nodeName : "");
  texName.append(suffix);

  int texRet[2] = { 0, 0 };
  glitch::video::CTextureManager::addTexture(
    texRet,
    *(char **)(uintptr_t)(drv + 456),
    dim,
    const_cast<char *>(texName.c_str()),
    15,
    1);
  uint32_t newTex = (uint32_t)texRet[0];
  if ( newTex != 0 )
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(newTex + 4), 1);
  int oldTex = *((int *)self + 66);
  *((uint32_t *)self + 66) = newTex;
  sub_5ED480(&oldTex);

  G4_VCALL<void>(drv, 156, 1, savedMipFlag);

  uint32_t mrtRet = 0;
  glitch::video::IVideoDriver::createMultipleRenderTarget((int)(uintptr_t)&mrtRet, (int)drv, 6);
  if ( mrtRet != 0 )
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(mrtRet + 4), 1);
  uint32_t oldMrt = *((uint32_t *)self + 68);
  *((uint32_t *)self + 68) = mrtRet;
  if ( oldMrt != 0 && __sync_fetch_and_add((volatile int32_t *)(uintptr_t)(oldMrt + 4), -1) == 1 )
  {
    G4_VCALL<void>(oldMrt, 8);
    G4_VCALL<void>(oldMrt, 4);
  }
  if ( mrtRet != 0 && __sync_fetch_and_add((volatile int32_t *)(uintptr_t)(mrtRet + 4), -1) == 1 )
  {
    G4_VCALL<void>(mrtRet, 8);
    G4_VCALL<void>(mrtRet, 4);
  }

  uint32_t mrt = *((uint32_t *)self + 68);
  glitch::video::IMultipleRenderTarget::setTargetInternal(
    (int)mrt, 2, (int *)self + 66, 0, 0, 0xFFu);

  if ( *((const uint8_t *)params + 8) != 0 )
  {
    int rb = 0;
    (*(void (**)(int *, uint32_t, int *, int))(*(uint32_t *)(uintptr_t)drv + 100))(&rb, drv, dim, 45);
    glitch::video::IMultipleRenderTarget::setTargetInternal((int)mrt, 0, &rb, 0xFFu, 1);
    if ( rb != 0 && __sync_fetch_and_add((volatile int32_t *)(uintptr_t)(rb + 4), -1) == 1 )
    {
      G4_VCALL<void>(rb, 8);
      G4_VCALL<void>(rb, 4);
    }
  }

  uint32_t meshRet = 0;
  (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)(uintptr_t)targetNode + 288))(&meshRet, targetNode);
  uint32_t matRet = 0;
  (*(void (**)(uint32_t *, uint32_t, int))(*(uint32_t *)(uintptr_t)meshRet + 24))(&matRet, meshRet, 0);
  if ( meshRet != 0 && __sync_fetch_and_add((volatile int32_t *)(uintptr_t)(meshRet + 4), -1) == 1 )
  {
    G4_VCALL<void>(meshRet, 8);
    G4_VCALL<void>(meshRet, 4);
  }

  if ( matRet != 0 )
  {
    volatile int32_t *mr = *(volatile int32_t **)(uintptr_t)(matRet + 4);
    if ( mr != nullptr )
      __sync_add_and_fetch(mr, 1);
    uint16_t paramId = (uint16_t)glitch::video::CMaterialRenderer::getParameterID((int)(uintptr_t)mr, 2, 0, 0);
    *((uint16_t *)self + 138) = paramId;
    if ( paramId != 0xFFFFu )
    {
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
        (int)matRet, paramId, 0, (int *)self + 67);
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
        (uint32_t *)(uintptr_t)matRet, paramId, 0, (int *)self + 66);
    }
    if ( mr != nullptr && __sync_fetch_and_add(mr, -1) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)mr);
      gll_operator_delete_arr((int)(uintptr_t)mr);
    }
    glitch::video::CMaterial::Self *matObj = (glitch::video::CMaterial::Self *)(uintptr_t)matRet;
    bool isTwo = (*(uint32_t *)matObj == 2);
    _mm_mfence();
    if ( isTwo )
      glitch::video::CMaterial::removeFromRootSceneNode(matObj);
    if ( __sync_fetch_and_add((volatile int32_t *)matObj, -1) == 1 )
    {
      glitch::video::CMaterial::Destroy(matObj);
      gll_operator_delete_arr((int)(uintptr_t)matObj);
    }
  }
  *((uint32_t *)self + 139) = 0xBF800000u;
  *((uint32_t *)self + 140) = 0xBF800000u;

  g4_glitch_tex_release(newTex);
}

void gameswf::SceneNode::Construct(
    gameswf::SceneNode::Self *self,
    gameswf::Player::Self *a2,
    glitch::scene::ISceneNode::Self *a3,
    const gameswf::SceneNodeParameters::Self *a4)
{
  *(uint32_t *)((char *)self + 572) = (uint32_t)(uintptr_t)&off_208F00C;
  *(uint32_t *)((char *)self + 576) = (uint32_t)(uintptr_t)&off_208F02C;
  *(uint32_t *)((char *)self + 580) = 0;
  float pos[3] = { 0.0f, 0.0f, 0.0f };
  uint32_t rot[4] = { 0u, 0u, 0u, 0x3F800000u };
  float scale[3] = { 1.0f, 1.0f, 1.0f };
  glitch::scene::ISceneNode::Construct(
    (glitch::IObject::Self *)self, (int *)&off_208F1C4, -1, pos, rot, scale);
  *(uint32_t *)self = (uint32_t)(uintptr_t)&off_208F1F0;
  *(uint32_t *)((char *)self + 572) = (uint32_t)(uintptr_t)&off_208F328;
  *(uint32_t *)((char *)self + 576) = (uint32_t)(uintptr_t)&off_208F348;
  g4_gameswf_scenenode_init_body(self, a2, a3, a4);
}

void gameswf::SceneNode::Construct(
    gameswf::SceneNode::Self *self,
    int *vtt,
    gameswf::Player::Self *a3,
    glitch::scene::ISceneNode::Self *a4,
    const gameswf::SceneNodeParameters::Self *a5)
{
  float pos[3] = { 0.0f, 0.0f, 0.0f };
  uint32_t rot[4] = { 0u, 0u, 0u, 0x3F800000u };
  float scale[3] = { 1.0f, 1.0f, 1.0f };
  glitch::scene::ISceneNode::Construct(
    (glitch::IObject::Self *)self, vtt + 1, -1, pos, rot, scale);
  int v0 = vtt[0];
  *(int *)self = v0;
  *(int *)((char *)self + *(int32_t *)(uintptr_t)(v0 - 12)) = vtt[4];
  *(int *)((char *)self + *(int32_t *)(uintptr_t)(*(uint32_t *)self - 16)) = vtt[5];
  g4_gameswf_scenenode_init_body(self, a3, a4, a5);
}

gameswf::Player::Self * gameswf::SceneNode::updateInverseTransform(gameswf::SceneNode::Self *self)
{
  int root = gameswf::Player::getRoot(*((gameswf::Player::Self **)self + 130));
  float mx = *(float *)(uintptr_t)(root + 172);
  float my = *(float *)(uintptr_t)(root + 176);

  bool same = (mx == *((float *)self + 139) && my == *((float *)self + 140));
  if ( same )
  {
    const float *m = (const float *)(uintptr_t)G4_VCALL<uint32_t>(*((uint32_t *)self + 65), 72);
    for ( int i = 0; i < 16; ++i )
    {
      if ( m[i] != *((float *)self + 108 + i) )
      {
        same = false;
        break;
      }
    }
  }

  if ( !same )
  {
    uint32_t player = *((uint32_t *)self + 130);
    uint32_t collMgr = *(uint32_t *)(uintptr_t)(
      *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(player + 12) + 44) + 444) + 16);
    collMgr = *(uint32_t *)(uintptr_t)(collMgr + 28);
    int screenPos[2] = { (int)mx, (int)my };
    uint32_t camPtr = 0;
    alignas(8) float rayLine[16] = {};
    (*(void (**)(float *, uint32_t, int *, uint32_t *))(*(uint32_t *)(uintptr_t)collMgr + 20))(
      rayLine, collMgr, screenPos, &camPtr);
    g4_glitch_vbase_release(camPtr);

    float uv[2] = { 0.0f, 0.0f };
    uint8_t hit = (uint8_t)gameswf::SceneNode::getCollisionUV(
      (int)(uintptr_t)self, rayLine, uv,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      0.0f, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
      0, 0.0f, 0.0f, 0.0f, 0, 0.0f, 0.0f, 0.0f, 0, 0.0f, 0.0f, 0.0f, 0, 0.0f, 0.0f, 0.0f, 0, 0.0f);
    if ( hit != 0 )
    {
      int r1 = gameswf::Player::getRoot(*((gameswf::Player::Self **)self + 130));
      float sy = (float)*(int *)(uintptr_t)(r1 + 32) * uv[1];
      int r2 = gameswf::Player::getRoot(*((gameswf::Player::Self **)self + 130));
      float sx = (float)*(int *)(uintptr_t)(r2 + 28) * uv[0];
      *((float *)self + 141) = sx;
      *((float *)self + 142) = sy;
      gameswf::Root::Self *rootPtr =
        (gameswf::Root::Self *)(uintptr_t)gameswf::Player::getRoot(*((gameswf::Player::Self **)self + 130));
      gameswf::Root::screenToLogical(rootPtr, (gameswf::Point::Self *)((float *)self + 141));
    }
    else
    {
      *((uint32_t *)self + 141) = 0xC7C35000u;
      *((uint32_t *)self + 142) = 0xC7C35000u;
    }
  }

  const uint32_t *mat = (const uint32_t *)(uintptr_t)G4_VCALL<uint32_t>(*((uint32_t *)self + 65), 72);
  for ( int i = 0; i < 16; ++i )
    *((uint32_t *)self + 108 + i) = mat[i];
  *((float *)self + 139) = mx;
  *((float *)self + 140) = my;
  return (gameswf::Player::Self *)(uintptr_t)mat[15];
}

int gameswf::SpriteInstance::add_empty_movieclip(
    gameswf::SpriteInstance::Self *self,
    const char *s,
    int depth)
{
  gameswf::Player::Self *player = *((gameswf::Player::Self **)self + 4);
  pthread_mutex_t **def = (pthread_mutex_t **)gameswf::malloc_internal(0x5Cu);
  gameswf::SpriteDefinition::ConstructLegacy(def, player, nullptr);
  gameswf::Character::Self *rootMovie = (gameswf::Character::Self *)(uintptr_t)G4_VCALL<uint32_t>(self, 308);
  gameswf::SpriteInstance::Self *sp = (gameswf::SpriteInstance::Self *)gameswf::Player::createSpriteInstance(
    player,
    (gameswf::MovieDefinitionSub::Self *)def,
    rootMovie,
    (gameswf::Character::Self *)self,
    nullptr);

  alignas(8) uint8_t nameStr[32] = {};
  nameStr[0] = 1;
  nameStr[1] = 0;
  if ( s != nullptr )
  {
    int len = (int)strlen(s);
    gameswf::String::resize((gameswf::String::Self *)nameStr, len);
    gameswf::Self *dst = (nameStr[0] == 0xFFu)
      ? *(gameswf::Self **)(nameStr + 12)
      : (gameswf::Self *)(nameStr + 1);
    gameswf::Strcpy_s(dst, (char *)(uintptr_t)(len + 1), (gameswf::Self *)s);
  }
  uint32_t *flags = (uint32_t *)(nameStr + 16);
  *flags |= 0x7FFFFFu;
  nameStr[19] |= 1u;
  nameStr[18] = 0x7Fu;
  sub_10E31A0((int)(uintptr_t)sp, (char *)nameStr);
  if ( nameStr[0] == 0xFFu && (*flags & 0x01000000u) != 0 )
    gameswf::free_internal(*(gameswf::Self **)(nameStr + 12));

  g4_gameswf_dlist_add(
    (gameswf::DisplayList::Self *)((char *)self + 212),
    (gameswf::Character::Self *)sp,
    depth,
    true,
    (const gameswf::CxForm::Self *)gameswf::CxForm::identity,
    (const gameswf::Matrix::Self *)gameswf::Matrix::identity,
    (const gameswf::Effect::Self *)gameswf::Effect::identity,
    0.0f,
    0);
  return (int)(uintptr_t)sp;
}

gameswf::Character::Self * gameswf::SpriteInstance::attachMovie(
    gameswf::SpriteInstance::Self *self,
    const gameswf::String::Self *a2,
    char *a3,
    int a4)
{
  int res = G4_VCALL<int>(self, 152, a2);
  if ( res == 0 || G4_VCALL<uint8_t>(res, 8, 15) == 0 )
    return nullptr;

  gameswf::Character::Self *rootMovie = (gameswf::Character::Self *)(uintptr_t)G4_VCALL<uint32_t>(self, 308);
  gameswf::SpriteInstance::Self *sp = (gameswf::SpriteInstance::Self *)gameswf::Player::createSpriteInstance(
    *((gameswf::Player::Self **)self + 4),
    (gameswf::MovieDefinitionSub::Self *)(uintptr_t)res,
    rootMovie,
    (gameswf::Character::Self *)self,
    (char *)(intptr_t)-1);
  if ( (int8_t)a3[18] >= 0 )
    sub_10E31A0((int)(uintptr_t)sp, a3);
  else
    *((uint32_t *)sp + 15) = (uint32_t)(uintptr_t)a3;

  g4_gameswf_dlist_add(
    (gameswf::DisplayList::Self *)((char *)self + 212),
    (gameswf::Character::Self *)sp,
    a4,
    true,
    *((const gameswf::CxForm::Self **)self + 16),
    *((const gameswf::Matrix::Self **)self + 17),
    *((const gameswf::Effect::Self **)self + 18),
    0.0f,
    0);
  G4_VCALL<void>(sp, 96, 0x3F800000u);
  return (gameswf::Character::Self *)sp;
}

int gameswf::SpriteInstance::createTextField(
    gameswf::SpriteInstance::Self *self,
    const char *s,
    int depth,
    int x,
    int y,
    int width,
    int height)
{
  gameswf::Player::Self *player = *((gameswf::Player::Self **)self + 4);
  gameswf::Self **def = (gameswf::Self **)gameswf::malloc_internal(0x9Cu);
  gameswf::EditTextCharacterDef::Construct(def, player, width, height);
  int ch = G4_VCALL<int>(def, 24, self, 0);

  alignas(8) uint8_t nameStr[32] = {};
  nameStr[0] = 1;
  nameStr[1] = 0;
  if ( s != nullptr )
  {
    int len = (int)strlen(s);
    gameswf::String::resize((gameswf::String::Self *)nameStr, len);
    gameswf::Self *dst = (nameStr[0] == 0xFFu)
      ? *(gameswf::Self **)(nameStr + 12)
      : (gameswf::Self *)(nameStr + 1);
    gameswf::Strcpy_s(dst, (char *)(uintptr_t)(len + 1), (gameswf::Self *)s);
  }
  uint32_t *flags = (uint32_t *)(nameStr + 16);
  *flags |= 0x7FFFFFu;
  nameStr[19] |= 1u;
  nameStr[18] = 0x7Fu;
  sub_10E31A0(ch, (char *)nameStr);
  if ( nameStr[0] == 0xFFu && (*flags & 0x01000000u) != 0 )
    gameswf::free_internal(*(gameswf::Self **)(nameStr + 12));

  float fx = (float)x;
  if ( fx < -3.4028235e38f || fx > 3.4028235e38f )
    fx = 0.0f;
  float fy = (float)y;
  if ( fy < -3.4028235e38f || fy > 3.4028235e38f )
    fy = 0.0f;
  float mat[6] = { 1.0f, 0.0f, fx, 0.0f, 1.0f, fy };

  g4_gameswf_dlist_add(
    (gameswf::DisplayList::Self *)((char *)self + 212),
    (gameswf::Character::Self *)(uintptr_t)ch,
    depth,
    true,
    (const gameswf::CxForm::Self *)gameswf::CxForm::identity,
    (const gameswf::Matrix::Self *)gameswf::Matrix::identity,
    (const gameswf::Effect::Self *)gameswf::Effect::identity,
    0.0f,
    0);

  uint32_t tf = *(uint32_t *)(uintptr_t)(ch + 76);
  if ( tf == 0 )
  {
    tf = (uint32_t)(uintptr_t)gameswf::malloc_internal(0x94u);
    memset((void *)(uintptr_t)tf, 0, 0x94u);
    *(uint32_t *)(uintptr_t)(tf + 0) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(tf + 8) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(tf + 16) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(tf + 24) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(tf + 32) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(tf + 48) = 0x3F800000u;
    *(uint8_t *)(uintptr_t)(tf + 76) = 1;
    *(uint32_t *)(uintptr_t)(tf + 92) = 0x017FFFFFu;
    *(uint32_t *)(uintptr_t)(tf + 104) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(tf + 112) = 0x3F800000u;
    *(uint32_t *)(uintptr_t)(ch + 76) = tf;
  }
  memcpy((void *)(uintptr_t)(tf + 32), mat, sizeof(mat));
  *(uint8_t *)(uintptr_t)(ch + 145) = 1;
  *(uint32_t *)(uintptr_t)(ch + 68) = tf + 32;
  *(uint8_t *)(uintptr_t)(ch + 147) = 1;

  gameswf::Character::Self *parent = *(gameswf::Character::Self **)(uintptr_t)(ch + 56);
  if ( parent != nullptr )
  {
    if ( *(uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(ch + 52) + 2) != 0 )
    {
      gameswf::Character::invalidateBitmapCache(parent);
    }
    else
    {
      sub_7E5ED0((gameswf::Self **)(uintptr_t)(ch + 52), nullptr);
      *(uint32_t *)(uintptr_t)(ch + 56) = 0;
    }
  }
  return ch;
}

int gameswf::SpriteInstance::getGraphics(gameswf::SpriteInstance::Self *self)
{
  int res = *((int *)self + 70);
  if ( res == 0 )
  {
    gameswf::Player::Self *player = *((gameswf::Player::Self **)self + 4);
    gameswf::CharacterDef::Self **gfx =
      (gameswf::CharacterDef::Self **)gameswf::malloc_internal(0x30u);
    gameswf::ASGraphics::Construct(gfx, player, (gameswf::Character::Self *)self);
    gameswf::CharacterDef::Self **oldGfx = *((gameswf::CharacterDef::Self ***)self + 70);
    if ( gfx != oldGfx )
    {
      if ( oldGfx != nullptr )
        gameswf::RefCounted::dropRef((gameswf::RefCounted::Self *)oldGfx);
      *((gameswf::CharacterDef::Self ***)self + 70) = gfx;
      if ( gfx != nullptr )
        gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)gfx);
    }
    int depth = gameswf::SpriteInstance::getHighestDepth(self);
    g4_gameswf_dlist_add(
      (gameswf::DisplayList::Self *)((char *)self + 212),
      *(gameswf::Character::Self **)((char *)(*((void **)self + 70)) + 44),
      depth,
      true,
      (const gameswf::CxForm::Self *)gameswf::CxForm::identity,
      (const gameswf::Matrix::Self *)gameswf::Matrix::identity,
      (const gameswf::Effect::Self *)gameswf::Effect::identity,
      0.0f,
      0);
    return *((int *)self + 70);
  }
  return res;
}



