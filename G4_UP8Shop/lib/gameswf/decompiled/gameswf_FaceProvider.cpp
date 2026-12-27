#include "Core/Utils/DecompTypes.h"
#include "gameswf_FaceProvider.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1170700(void);

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::Construct  (binary VA: 0x11701b0)
// Original: gameswf::FaceProvider::FaceEntry::FaceEntry
// ----------------------------------------------------------------------------
__m128i * gameswf::FaceProvider::FaceEntry::Construct(__m128i *self)
{
  *self = g4_m128_from<__m128i>(0LL);
  *(self + 1) = g4_m128_from<__m128i>(0LL);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::Destroy  (binary VA: 0x11701d0)
// Original: gameswf::FaceProvider::FaceEntry::~FaceEntry
// ----------------------------------------------------------------------------
void gameswf::FaceProvider::FaceEntry::Destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::GetScript  (binary VA: 0x11701e0)
// Original: gameswf::FaceProvider::FaceEntry::GetScript
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::FaceEntry::GetScript(gameswf::FaceProvider::FaceEntry::Self *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::GetAvailableFaceStyle  (binary VA: 0x11701f0)
// Original: gameswf::FaceProvider::FaceEntry::GetAvailableFaceStyle
// ----------------------------------------------------------------------------
char gameswf::FaceProvider::FaceEntry::GetAvailableFaceStyle(gameswf::FaceProvider::FaceEntry::Self *self, int a2)
{
  char result;

  result = a2;
  if ( *((uint32_t *)self + a2) == 0 )
  {
    result = 0;
    if ( *(uint32_t *)self == 0 )
    {
      result = 1;
      if ( *((uint32_t *)self + 1) == 0 )
      {
        result = 2;
        if ( *((uint32_t *)self + 2) == 0 )
          return *((uint32_t *)self + 3) != 0 ? 3 : 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::GetFace  (binary VA: 0x1170230)
// Original: gameswf::FaceProvider::FaceEntry::GetFace
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::FaceEntry::GetFace(gameswf::FaceProvider::FaceEntry::Self *self, int a2)
{
  int v2;

  LOBYTE(v2) = gameswf::FaceProvider::FaceEntry::GetAvailableFaceStyle(self, a2);
  return *((uint32_t *)self + v2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::GetStyle  (binary VA: 0x1170270)
// Original: gameswf::FaceProvider::FaceEntry::GetStyle
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::FaceEntry::GetStyle(gameswf::FaceProvider::FaceEntry::Self *self, bool a2, bool a3)
{
  int result;

  result = a2;
  if ( a3 )
    return a2 | 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::GetFace  (binary VA: 0x1170290)
// Original: gameswf::FaceProvider::FaceEntry::GetFace
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::FaceEntry::GetFace(gameswf::FaceProvider::FaceEntry::Self *self, bool a2, bool a3)
{
  int Style;

  Style = gameswf::FaceProvider::FaceEntry::GetStyle(self, a2, a3);
  return gameswf::FaceProvider::FaceEntry::GetFace(self, Style);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::CheckStyle  (binary VA: 0x11702e0)
// Original: gameswf::FaceProvider::FaceEntry::CheckStyle
// ----------------------------------------------------------------------------
bool gameswf::FaceProvider::FaceEntry::CheckStyle(gameswf::FaceProvider::FaceEntry::Self *self, int a2)
{
  return *((uint32_t *)self + a2) != 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::CheckStyle  (binary VA: 0x1170300)
// Original: gameswf::FaceProvider::FaceEntry::CheckStyle
// ----------------------------------------------------------------------------
bool gameswf::FaceProvider::FaceEntry::CheckStyle(gameswf::FaceProvider::FaceEntry::Self *self, bool a2, bool a3)
{
  int Style;

  Style = gameswf::FaceProvider::FaceEntry::GetStyle(self, a2, a3);
  return gameswf::FaceProvider::FaceEntry::CheckStyle(self, Style);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::FaceEntry::SetScript  (binary VA: 0x1170350)
// Original: gameswf::FaceProvider::FaceEntry::SetScript
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::FaceEntry::SetScript(int a1, char *a2)
{
  char v2;
  int v3;
  int result;
  uint8_t *v5;

  v2 = *a2;
  v3 = *a2 - 1;
  if ( *a2 == -1 )
    v3 = *((uint32_t *)a2 + 1) - 1;
  if ( v3 != 4 )
  {
    *(uint32_t *)(a1 + 32) = 1517976186;
    v2 = *a2;
  }
  if ( v2 == -1 )
  {
    v5 = *((uint8_t **)a2 + 3);
    result = (v5[2] << 8) | (*v5 << 24) | (v5[1] << 16);
    *(uint32_t *)(a1 + 32) = __builtin_bswap32(*(uint32_t *)v5);
  }
  else
  {
    result = ((uint8_t)a2[3] << 8) | ((uint8_t)a2[1] << 24) | ((uint8_t)a2[2] << 16);
    *(uint32_t *)(a1 + 32) = __builtin_bswap32(*(uint32_t *)(a2 + 1));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetFaceById  (binary VA: 0x11703e0)
// Original: gameswf::FaceProvider::GetFaceById
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetFaceById(gameswf::FaceProvider::Self *self, int a2)
{
  return gameswf::FaceProvider::FaceEntry::GetFace(
           (gameswf::FaceProvider::FaceEntry::Self *)(*(uint32_t *)self + 36 * (a2 >> 2)),
           a2 & 3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetHBFontByFaceId  (binary VA: 0x1170420)
// Original: gameswf::FaceProvider::GetHBFontByFaceId
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetHBFontByFaceId(gameswf::FaceProvider::Self *self, int a2)
{
  gameswf::FaceProvider::FaceEntry::Self *v2;
  int v3;

  v2 = (gameswf::FaceProvider::FaceEntry::Self *)(*(uint32_t *)self + 36 * (a2 >> 2));
  LOBYTE(v3) = gameswf::FaceProvider::FaceEntry::GetAvailableFaceStyle(v2, a2 & 3);
  return *((uint32_t *)v2 + v3 + 4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetPreferedTypefaceId  (binary VA: 0x1170470)
// Original: gameswf::FaceProvider::GetPreferedTypefaceId
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetPreferedTypefaceId()
{
  int HostInterface;

  HostInterface = gameswf::getHostInterface();
  return G4_VCALL<int>(HostInterface, 8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetFaceIdByWChar  (binary VA: 0x11704a0)
// Original: gameswf::FaceProvider::GetFaceIdByWChar
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetFaceIdByWChar(gameswf::FaceProvider::Self *self, uint16_t a2, bool a3, bool a4, int *a5)
{
  gameswf::FaceProvider::Self *v5;
  int PreferedTypefaceId;
  int result;
  int v8;
  gameswf::FaceProvider::FaceEntry::Self *v9;
  int v10;
  int v11;
  gameswf::FaceProvider::FaceEntry::Self *v12;
  int Style;
  int v14;
  int Face;

  v5 = self;
  PreferedTypefaceId = gameswf::FaceProvider::GetPreferedTypefaceId();
  Face = gameswf::FaceProvider::FaceEntry::GetFace(
           (gameswf::FaceProvider::FaceEntry::Self *)(36 * PreferedTypefaceId + *(uint32_t *)self),
           a3,
           a4);
  result = FT_Get_Char_Index(Face, a2);
  v8 = 36 * PreferedTypefaceId;
  if ( result == 0 )
  {
    v9 = *(gameswf::FaceProvider::FaceEntry::Self **)self;
    if ( *(uint32_t *)self == *((uint32_t *)self + 1) )
      return result;
    while ( 1 )
    {
      v10 = gameswf::FaceProvider::FaceEntry::GetFace(v9, a3, a4);
      if ( Face != v10 )
      {
        result = FT_Get_Char_Index(v10, a2);
        if ( result != 0 )
          break;
      }
      v9 = (gameswf::FaceProvider::FaceEntry::Self *)((char *)v9 + 36);
      if ( *((gameswf::FaceProvider::FaceEntry::Self **)self + 1) == v9 )
        return 0;
    }
    v5 = self;
    v11 = ((int32_t)((int)(uintptr_t)(v9) - *(uint32_t *)self)) >> 2;
    PreferedTypefaceId = 954437177 * v11;
    v8 = 4 * v11;
  }
  if ( a5 != nullptr )
    *a5 = result;
  v12 = (gameswf::FaceProvider::FaceEntry::Self *)(*(uint32_t *)v5 + v8);
  Style = gameswf::FaceProvider::FaceEntry::GetStyle(v12, a3, a4);
  LOBYTE(v14) = gameswf::FaceProvider::FaceEntry::GetAvailableFaceStyle(v12, Style);
  return (4 * PreferedTypefaceId) | v14;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetFaceByWChar  (binary VA: 0x11705e0)
// Original: gameswf::FaceProvider::GetFaceByWChar
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetFaceByWChar(gameswf::FaceProvider::Self *self, uint16_t a2, bool a3, bool a4, int *a5)
{
  int FaceIdByWChar;

  FaceIdByWChar = gameswf::FaceProvider::GetFaceIdByWChar(self, a2, a3, a4, a5);
  return gameswf::FaceProvider::GetFaceById(self, FaceIdByWChar);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetPreferedTypeface  (binary VA: 0x1170640)
// Original: gameswf::FaceProvider::GetPreferedTypeface
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetPreferedTypeface(gameswf::FaceProvider::Self *self, bool a2, bool a3)
{
  int PreferedTypefaceId;

  PreferedTypefaceId = gameswf::FaceProvider::GetPreferedTypefaceId();
  return gameswf::FaceProvider::FaceEntry::GetFace(
           (gameswf::FaceProvider::FaceEntry::Self *)(*(uint32_t *)self + 36 * PreferedTypefaceId),
           a2,
           a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetFaceEntries  (binary VA: 0x11706b0)
// Original: gameswf::FaceProvider::GetFaceEntries
// ----------------------------------------------------------------------------
gameswf::FaceProvider::Self * gameswf::FaceProvider::GetFaceEntries(gameswf::FaceProvider::Self *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::GetScriptByFaceId  (binary VA: 0x11706c0)
// Original: gameswf::FaceProvider::GetScriptByFaceId
// ----------------------------------------------------------------------------
int gameswf::FaceProvider::GetScriptByFaceId(gameswf::FaceProvider::Self *self, int a2)
{
  return gameswf::FaceProvider::FaceEntry::GetScript((gameswf::FaceProvider::FaceEntry::Self *)(*(uint32_t *)self
                                                                                        + 36 * (a2 >> 2)));
}

// ----------------------------------------------------------------------------
// Function: gameswf::FaceProvider::Init  (binary VA: 0x1170700)
// Original: gameswf::FaceProvider::Init
// ----------------------------------------------------------------------------
void gameswf::FaceProvider::Init(int a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1170700)((uint32_t)a1, (uint32_t)a2);
}


