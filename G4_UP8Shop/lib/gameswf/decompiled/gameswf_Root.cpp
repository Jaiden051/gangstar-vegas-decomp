#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_Root.h"
extern "C" void g4r_10d50b0(void);
extern "C" void g4r_10d35a0(void);
extern "C" void g4r_10d4960(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10d1ed0(void);
extern "C" void g4r_10d1f00(void);
extern "C" void g4r_10d3ec0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_10d26f0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_10d1fb0(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::Destroy  (binary VA: 0x10d1850)
// Original: gameswf::Root::~Root
// ----------------------------------------------------------------------------
void gameswf::Root::Destroy(gameswf::Root::Self *self)
{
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
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208EFE0);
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
  gameswf::RefCounted::Destroy(v1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::Destroy_ea10d1e50  (binary VA: 0x10d1e50)
// Original: gameswf::Root::~Root
// ----------------------------------------------------------------------------
void gameswf::Root::Destroy_ea10d1e50(gameswf::Root::Self *self)
{
  gameswf::Root::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getMovieVersion  (binary VA: 0x10d1eb0)
// Original: gameswf::Root::getMovieVersion
// ----------------------------------------------------------------------------
int gameswf::Root::getMovieVersion(gameswf::Root::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 40))(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getMovieWidth  (binary VA: 0x10d1ed0)
// Original: gameswf::Root::getMovieWidth
// ----------------------------------------------------------------------------
int gameswf::Root::getMovieWidth(gameswf::Root::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10d1ed0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getMovieHeight  (binary VA: 0x10d1f00)
// Original: gameswf::Root::getMovieHeight
// ----------------------------------------------------------------------------
int gameswf::Root::getMovieHeight(gameswf::Root::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10d1f00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getMovieFPS  (binary VA: 0x10d1f30)
// Original: gameswf::Root::getMovieFPS
// ----------------------------------------------------------------------------
int gameswf::Root::getMovieFPS(gameswf::Root::Self *self)
{
  return static_cast<int>(G4_VCALL<double>(*((uint32_t *)self + 3), 56));
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setRootMovie  (binary VA: 0x10d1f50)
// Original: gameswf::Root::setRootMovie
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::Root::setRootMovie(gameswf::Root::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  gameswf::RefCounted::Self *result;

  result = *((gameswf::RefCounted::Self **)self + 4);
  if ( a2 != (gameswf::Character::Self *)(result) )
  {
    if ( result != nullptr )
      result = (gameswf::RefCounted::Self *)gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 4));
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
    if ( a2 != nullptr )
      return gameswf::RefCounted::addRef(a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::updateMatrices  (binary VA: 0x10d1fb0)
// Original: gameswf::Root::updateMatrices
// ----------------------------------------------------------------------------
int gameswf::Root::updateMatrices(__m128 a1, __m128 a2, gameswf::Root::Self *self, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, unsigned int a30, float a31, float a32, unsigned int a33, float a34, float a35, int a36, int a37, uint32_t a38, uint32_t a39, uint32_t a40, uint32_t a41, uint32_t a42, uint32_t a43)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10d1fb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::screenToLogical  (binary VA: 0x10d26a0)
// Original: gameswf::Root::screenToLogical
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::screenToLogical(gameswf::Root::Self *self, gameswf::Point::Self *a2)
{
  float v3; // xmm2_4
  float v4; // xmm1_4

  v3 = *((float *)a2 + 1);
  v4 = (float)((float)(*(float *)a2 * *((float *)self + 25)) + (float)(v3 * *((float *)self + 26)))
     + *((float *)self + 27);
  *((float *)a2 + 1) = (float)((float)(*((float *)self + 28) * *(float *)a2) + (float)(*((float *)self + 29) * v3))
                     + *((float *)self + 30);
  *(float *)a2 = v4;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setDisplayBounds  (binary VA: 0x10d3200 -> 0x10d26f0)
// Original: gameswf::Root::setDisplayBounds
// ----------------------------------------------------------------------------
int gameswf::Root::setDisplayBounds(gameswf::Root::Self *a1, int a2, int a3, int a4, int a5, int a6)
{
  *((uint32_t *)a1 + 37) = a6;
  // Clamp NO_BORDER (scaleMode == 1) scaling width to 16:9 on ultrawide (>16:9)
  // landscape displays so visible logical stage height stays >= 576px (above
  // ResizeHelper::theMostCrammedHeight = 575) instead of cropping top/bottom of
  // menus. Root[5..8] keeps the full physical viewport, so 3D rendering and
  // viewport-anchored HUD elements still span the full ultrawide screen, and
  // screens <= 16:9 remain bit-identical to x86.
  if ( a6 == 1 && a4 > 0 && a5 > 0 )
  {
    const int max_w = (int)((float)a5 * (16.0f / 9.0f) + 0.5f);
    if ( a4 > max_w )
    {
      a2 += (a4 - max_w) / 2;
      a4 = max_w;
    }
  }
  return (int)reinterpret_cast<int32_t (*)(uint32_t, uint32_t, uint32_t, int32_t, int32_t)>(&g4r_10d26f0)(
    (uint32_t)(uintptr_t)a1,
    (uint32_t)a2,
    (uint32_t)a3,
    (int32_t)a4,
    (int32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setAlignMode  (binary VA: 0x10d3250)
// Original: gameswf::Root::setAlignMode
// ----------------------------------------------------------------------------
int gameswf::Root::setAlignMode(gameswf::Root::Self *a1, int a2)
{
  *((uint32_t *)a1 + 38) = a2;
  return (int)reinterpret_cast<int32_t (*)(uint32_t, uint32_t, uint32_t, int32_t, int32_t)>(&g4r_10d26f0)(
    (uint32_t)(uintptr_t)a1,
    *((uint32_t *)a1 + 9),
    *((uint32_t *)a1 + 10),
    *((int32_t *)a1 + 11),
    *((int32_t *)a1 + 12));
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::logicalToScreen  (binary VA: 0x10d32a0)
// Original: gameswf::Root::logicalToScreen
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::logicalToScreen(gameswf::Root::Self *self, gameswf::Point::Self *a2)
{
  float v3; // xmm2_4
  float v4; // xmm1_4

  v3 = *((float *)a2 + 1);
  v4 = (float)((float)(*(float *)a2 * *((float *)self + 31)) + (float)(v3 * *((float *)self + 32)))
     + *((float *)self + 33);
  *((float *)a2 + 1) = (float)((float)(*((float *)self + 34) * *(float *)a2) + (float)(*((float *)self + 35) * v3))
                     + *((float *)self + 36);
  *(float *)a2 = v4;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::logicalToScreenInternal  (binary VA: 0x10d3300)
// Original: gameswf::Root::logicalToScreenInternal
// ----------------------------------------------------------------------------
int gameswf::Root::logicalToScreenInternal(gameswf::Root::Self *self, gameswf::Point::Self *a2)
{
  int v2;
  bool v3;
  float *v4;
  float v5; // xmm1_4
  float v6; // xmm4_4
  float v7; // xmm6_4
  int result;
  float v9; // xmm5_4
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float *v15;
  float v16; // xmm3_4

  v2 = (*(int (**)(uint32_t *))(*gameswf::s_render_handler + 160))((uint32_t *)(gameswf::s_render_handler));
  v3 = v2 == 0 || v2 == 2;
  if ( v3 )
  {
    v4 = *((float **)self + 3);
    v5 = v4[41] - v4[40];
    v6 = v4[43] - v4[42];
  }
  else
  {
    v15 = *((float **)self + 3);
    v5 = v15[43] - v15[42];
    v6 = v15[41] - v15[40];
  }
  v7 = (float)*((int *)self + 11);
  result = *((uint32_t *)self + 10) - *((uint32_t *)self + 6);
  v9 = (float)*((int *)self + 12);
  v10 = (float)*((int *)self + 7) / v7;
  v11 = (float)*((int *)self + 8) / v9;
  v12 = (float)((float)(int32_t)((*((uint32_t *)self + 9) - *((uint32_t *)self + 5))) / v7) * v5;
  v13 = (float)((float)result / v9) * v6;
  if ( v3 )
  {
    v16 = (float)(v11 * *((float *)a2 + 1)) - v13;
    *(float *)a2 = (float)(v10 * *(float *)a2) - v12;
    *((float *)a2 + 1) = v16;
  }
  else
  {
    v14 = (float)(v10 * *((float *)a2 + 1)) - v12;
    *(float *)a2 = (float)(v11 * *(float *)a2) - v13;
    *((float *)a2 + 1) = v14;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::notifyMouseState  (binary VA: 0x10d3420)
// Original: gameswf::Root::notifyMouseState
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::notifyMouseState(gameswf::Root::Self *self, int a2, int a3, int a4)
{
  *((uint32_t *)self + 40) = a2;
  *((uint32_t *)self + 41) = a3;
  *((uint32_t *)self + 42) = a4;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getMouseState  (binary VA: 0x10d3450)
// Original: gameswf::Root::getMouseState
// ----------------------------------------------------------------------------
int * gameswf::Root::getMouseState(gameswf::Root::Self *self, int *a2, int *a3, int *a4)
{
  *a2 = *((uint32_t *)self + 40);
  *a3 = *((uint32_t *)self + 41);
  *a4 = *((uint32_t *)self + 42);
  return a4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getRootMovie  (binary VA: 0x10d3480)
// Original: gameswf::Root::getRootMovie
// ----------------------------------------------------------------------------
int gameswf::Root::getRootMovie(gameswf::Root::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getStage  (binary VA: 0x10d3490)
// Original: gameswf::Root::getStage
// ----------------------------------------------------------------------------
int gameswf::Root::getStage(gameswf::Root::Self *self)
{
  int v1;
  gameswf::Self *v2;
  int v3;
  bool v5;
  gameswf::Self *v6;

  v1 = *((uint32_t *)self + 79);
  if ( v1 != 0 )
  {
    v2 = *((gameswf::Self **)self + 78);
    if ( *((uint8_t *)v2 + 2) == 0 )
    {
      v5 = (*(uint16_t *)v2)-- == 1;
      if ( v5 )
        gameswf::free_internal(v2);
      *((uint32_t *)self + 78) = 0;
      *((uint32_t *)self + 79) = 0;
      return *((uint32_t *)self + 4);
    }
  }
  if ( *(uint8_t *)(v1 + 232) == 0 )
    return *((uint32_t *)self + 4);
  v6 = *((gameswf::Self **)self + 78);
  if ( *((uint8_t *)v6 + 2) == 0 )
  {
    v5 = (*(uint16_t *)v6)-- == 1;
    if ( v5 )
      gameswf::free_internal(v6);
    *((uint32_t *)self + 78) = 0;
    *((uint32_t *)self + 79) = 0;
    v1 = 0;
  }
  v3 = *(uint32_t *)(v1 + 120);
  if ( v3 == 0 )
    return v3;
  if ( G4_VCALL<uint8_t>(v3, 8, 1) == 0 )
    return 0;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setDisplayViewport  (binary VA: 0x10d35a0)
// Original: gameswf::Root::setDisplayViewport
// ----------------------------------------------------------------------------
int gameswf::Root::setDisplayViewport(gameswf::Root::Self *a1, int a2, unsigned int a3, char *a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_10d35a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::stopDrag  (binary VA: 0x10d37c0)
// Original: gameswf::Root::stopDrag
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::stopDrag(gameswf::Root::Self *self)
{
  *((uint32_t *)self + 47) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::startDrag  (binary VA: 0x10d37e0)
// Original: gameswf::Root::startDrag
// ----------------------------------------------------------------------------
int gameswf::Root::startDrag(gameswf::Root::Self *self, void * g4p_a2, bool a3, bool a4, gameswf::Rect::Self *a5)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  gameswf::Character::Self *v5;
  bool v6;
  bool v7;
  int result;
  gameswf::Self *v9;
  bool v10;

  v5 = a2;
  v6 = a3;
  v7 = a4;
  if ( *((uint32_t *)self + 47) != 0 )
  {
    gameswf::Root::stopDrag(self);
    v6 = a3;
    v7 = a4;
  }
  *((uint32_t *)self + 47) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 193) = v6;
  *((uint8_t *)self + 194) = v7;
  *((uint32_t *)self + 49) = *(uint32_t *)a5;
  *((uint32_t *)self + 50) = *((uint32_t *)a5 + 2);
  *((uint32_t *)self + 51) = *((uint32_t *)a5 + 1);
  *((uint32_t *)self + 52) = *((uint32_t *)a5 + 3);
  *((uint8_t *)self + 192) = 0;
  result = *((uint32_t *)a2 + 14);
  *((uint8_t *)a2 + 150) = 1;
  if ( result != 0 )
  {
    while ( 1 )
    {
      v9 = *((gameswf::Self **)v5 + 13);
      if ( *((uint8_t *)v9 + 2) == 0 )
        break;
      v5 = (gameswf::Character::Self *)result;
      result = *(uint32_t *)(result + 56);
      *((uint8_t *)v5 + 150) = 1;
      if ( result == 0 )
        return result;
    }
    result = *(uint16_t *)v9 - 1;
    v10 = *(uint16_t *)v9 == 1;
    *(uint16_t *)v9 = result;
    if ( v10 )
      result = gameswf::free_internal(v9);
    *((uint32_t *)v5 + 13) = 0;
    *((uint32_t *)v5 + 14) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getMovieDefinition  (binary VA: 0x10d38e0)
// Original: gameswf::Root::getMovieDefinition
// ----------------------------------------------------------------------------
int gameswf::Root::getMovieDefinition(gameswf::Root::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 4) + 148))(*((uint32_t *)self + 4));
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getCurrentFrame  (binary VA: 0x10d3900)
// Original: gameswf::Root::getCurrentFrame
// ----------------------------------------------------------------------------
int gameswf::Root::getCurrentFrame(gameswf::Root::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 4) + 312))(*((uint32_t *)self + 4));
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getFrameRate  (binary VA: 0x10d3920)
// Original: gameswf::Root::getFrameRate
// ----------------------------------------------------------------------------
long double gameswf::Root::getFrameRate(gameswf::Root::Self *self)
{
  // MovieDefImpl::getFrameRate (vtable +56) returns its float on the x87 stack.
  return (*(long double (**)(uint32_t))(**((uint32_t **)self + 3) + 56))(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setFrameRate  (binary VA: 0x10d3940)
// Original: gameswf::Root::setFrameRate
// ----------------------------------------------------------------------------
gameswf::MovieDefImpl::Self * gameswf::Root::setFrameRate(gameswf::MovieDefImpl::Self **self, float a2)
{
  gameswf::MovieDefImpl::Self *result;

  result = (gameswf::MovieDefImpl::Self *)self;
  if ( a2 >= 1.0 && a2 <= 120.0 )
  {
    *((float *)self + 58) = 1.0 / a2;
    return gameswf::MovieDefImpl::setFrameRate(*(self + 3), a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getPixelScale  (binary VA: 0x10d39b0)
// Original: gameswf::Root::getPixelScale
// ----------------------------------------------------------------------------
long double gameswf::Root::getPixelScale(gameswf::Root::Self *self)
{
  return *((float *)self + 13);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getCharacter  (binary VA: 0x10d39c0)
// Original: gameswf::Root::getCharacter
// ----------------------------------------------------------------------------
int gameswf::Root::getCharacter(gameswf::Root::Self *self, int a2)
{
  return (*(int (**)(uint32_t, int))(**((uint32_t **)self + 4) + 144))(*((uint32_t *)self + 4), a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setBackgroundColor  (binary VA: 0x10d39f0)
// Original: gameswf::Root::setBackgroundColor
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::setBackgroundColor(gameswf::Root::Self *self, const gameswf::Color::Self *a2)
{
  *((uint32_t *)self + 39) = *(uint32_t *)a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setBackgroundAlpha  (binary VA: 0x10d3a10)
// Original: gameswf::Root::setBackgroundAlpha
// ----------------------------------------------------------------------------
int gameswf::Root::setBackgroundAlpha(gameswf::Root::Self *self, float a2)
{
  int result;
  float v3; // xmm0_4

  result = -1;
  v3 = (float)(255.0 * a2) + 0.5;
  if ( (int)v3 <= 254 )
  {
    result = 0;
    if ( (int)v3 > 0 )
      result = (int)v3;
  }
  *((uint8_t *)self + 159) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::getBackgroundAlpha  (binary VA: 0x10d3a60)
// Original: gameswf::Root::getBackgroundAlpha
// ----------------------------------------------------------------------------
long double gameswf::Root::getBackgroundAlpha(gameswf::Root::Self *self)
{
  return (float)((float)*((uint8_t *)self + 159) * 0.003921569f);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::beginDisplay  (binary VA: 0x10d3aa0)
// Original: gameswf::Root::beginDisplay
// ----------------------------------------------------------------------------
uint32_t * gameswf::Root::beginDisplay(gameswf::Self **self)
{
  gameswf::Root::Self *v1;
  gameswf::Self *v2;
  int v3;
  int v4;
  int v5;
  int i;
  uint32_t *v7;
  gameswf::RefCounted::Self *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  float v15; // xmm1_4
  float *v16;
  int v17;
  uint32_t *result;
  gameswf::Root::Self *v19;
  int v20;
  gameswf::Self *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  gameswf::Root::Self *v31;
  gameswf::Root::Self *v32;
  gameswf::Root::Self *v33;
  gameswf::Root::Self *v34;
  gameswf::Root::Self *v35;
  char *v36;
  int v37_pt[2];
  int v39_pt[2];
  unsigned int v41[2];
  uint32_t v42[11];

  v1 = (gameswf::Root::Self *)self;
  v2 = *(self + 64);
  if ( v2 != nullptr && *(int *)v2 > 0 )
  {
    v3 = 0;
    v36 = (char *)(self + 64);
    if ( *((int *)v2 + 1) >= 0 && *((uint32_t *)v2 + 2) == -2 )
    {
      v23 = 24;
      v24 = 1;
      do
      {
        v3 = v24;
        if ( v24 > (int32_t)(*((uint32_t *)v2 + 1)) )
          break;
        v25 = *(uint32_t *)((char *)v2 + v23);
        ++v24;
        v23 += 16;
      }
      while ( v25 == -2 );
    }
LABEL_4:
    while ( v3 <= (int32_t)(*((uint32_t *)v2 + 1)) )
    {
      v31 = v1;
      gameswf::ASBitmapData::renderList(*((gameswf::ASBitmapData::Self **)v2 + 4 * v3 + 5));
      v1 = v31;
      v2 = *(gameswf::Self **)v36;
      v4 = *(uint32_t *)(*(uint32_t *)v36 + 4);
      if ( v4 < v3 )
        break;
      v26 = v3 + 1;
      if ( v4 >= v3 + 1 && *((uint32_t *)v2 + 4 * v26 + 2) == -2 )
      {
        v27 = v3 + 2;
        v28 = 16 * v27 + 8;
        while ( 1 )
        {
          v26 = v27;
          if ( (int32_t)(*(uint32_t *)(*(uint32_t *)v36 + 4)) < v27 )
            break;
          v29 = *(uint32_t *)((char *)v2 + v28);
          ++v27;
          v28 += 16;
          if ( v29 != -2 )
          {
            v3 = v26;
            goto LABEL_4;
          }
        }
      }
      v3 = v26;
    }
    v5 = *((uint32_t *)v2 + 1);
    if ( v5 >= 0 )
    {
      for ( i = 0; i <= v5; ++i )
      {
        v7 = (uint32_t *)((char *)v2 + 16 * i + 8);
        if ( *v7 != -2 )
        {
          v8 = *((gameswf::RefCounted::Self **)v2 + 4 * i + 5);
          if ( v8 != nullptr )
          {
            v32 = v1;
            gameswf::RefCounted::dropRef(v8);
            v1 = v32;
          }
          *v7 = -2;
          v7[1] = 0;
          v2 = *((gameswf::Self **)v1 + 64);
        }
      }
    }
    v33 = v1;
    gameswf::free_internal(v2);
    v1 = v33;
    *((uint32_t *)v33 + 64) = 0;
  }
  v9 = *((uint32_t **)v1 + 3);
  v10 = v9[40];
  v37_pt[1] = v9[42];
  v11 = v9[43];
  v12 = v9[41];
  v39_pt[1] = v11;
  v37_pt[0] = v10;
  v39_pt[0] = v12;
  v34 = v1;
  gameswf::Root::logicalToScreenInternal(v1, (gameswf::Point::Self *)v37_pt);
  gameswf::Root::logicalToScreenInternal(v34, (gameswf::Point::Self *)v39_pt);
  v13 = *((uint32_t *)v34 + 3);
  v14 = (int)*(float *)(v13 + 172);
  v41[0] = (int)*(float *)(v13 + 164);
  v41[1] = v14;
  (*(void (**)(uint32_t *, uint32_t, unsigned int *))(*gameswf::s_render_handler + 104))(
    (uint32_t *)(gameswf::s_render_handler),
    *((uint32_t *)v34 + 14),
    v41);
  v15 = *((float *)v34 + 13);
  v42[0] = v37_pt[0];
  v16 = (float *)gameswf::s_render_handler;
  v42[1] = v39_pt[0];
  v17 = v37_pt[1];
  *((float *)gameswf::s_render_handler + 17) = v15;
  v42[2] = v17;
  v16[18] = v15;
  v42[3] = v39_pt[1];
  v16[19] = 1.0 / v15;
  gameswf::RenderHandler::setClipBound((gameswf::RenderHandler::Self *)v16, (const gameswf::Rect::Self *)v42);
  result = (uint32_t *)(gameswf::s_render_handler);
  v19 = v34;
  if ( gameswf::s_render_handler != nullptr )
    gameswf::s_render_handler[53] = 0;
  v20 = *((uint32_t *)v34 + 79);
  if ( v20 != 0 )
  {
    v21 = *((gameswf::Self **)v34 + 78);
    if ( *((uint8_t *)v21 + 2) == 0 )
    {
      if ( (*(uint16_t *)v21)-- == 1 )
      {
        gameswf::free_internal(v21);
        v19 = v34;
      }
      *((uint32_t *)v19 + 78) = 0;
      *((uint32_t *)v19 + 79) = 0;
      result = (uint32_t *)(gameswf::s_render_handler);
      v20 = 0;
    }
  }
  v22 = *(uint32_t *)(v20 + 12);
  if ( result != nullptr )
  {
    v35 = v19;
    G4_VCALL<void>(result, 52, v22);
    result = (uint32_t *)(gameswf::s_render_handler);
    if ( gameswf::s_render_handler != nullptr )
    {
      (*(void (**)(uint32_t *, gameswf::Root::Self *))(*gameswf::s_render_handler + 56))((uint32_t *)(gameswf::s_render_handler), v35);
      result = (uint32_t *)(gameswf::s_render_handler);
      if ( gameswf::s_render_handler != nullptr )
        return (uint32_t *)(*(int (**)(uint32_t *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int, int, int, int))(*gameswf::s_render_handler + 16))(
                           (uint32_t *)(gameswf::s_render_handler),
                           *((uint32_t *)v35 + 39),
                           *((uint32_t *)v35 + 5),
                           *((uint32_t *)v35 + 6),
                           *((uint32_t *)v35 + 7),
                           *((uint32_t *)v35 + 8),
                           v37_pt[0],
                           v39_pt[0],
                           v37_pt[1],
                           v39_pt[1]);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setCameraFOV  (binary VA: 0x10d3e50)
// Original: gameswf::Root::setCameraFOV
// ----------------------------------------------------------------------------
int gameswf::Root::setCameraFOV(gameswf::Root::Self *self, float a2)
{
  long double v2; // fst7
  int result;
  float v4; // xmm1_4

  v2 = tan(a2 * 0.008726646259971648);
  result = (int)*(float *)(*((uint32_t *)self + 3) + 164);
  v4 = v2;
  *((float *)self + 14) = a2;
  *((float *)self + 15) = (float)result / v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::Construct  (binary VA: 0x10d3ec0)
// Original: gameswf::Root::Root
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::Construct(gameswf::Root::Self *self, gameswf::Player::Self *a2, gameswf::MovieDefImpl::Self *a3)
{
  return (gameswf::Root::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10d3ec0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::projectPosition  (binary VA: 0x10d4380)
// Original: gameswf::Root::projectPosition
// ----------------------------------------------------------------------------
gameswf::Root::Self * gameswf::Root::projectPosition(gameswf::Root::Self *self, const gameswf::vector3df::Self *a2, gameswf::Point::Self *a3)
{
  float v4; // xmm4_4
  int v5;
  float v6; // xmm5_4
  float v7; // xmm2_4
  float v8; // xmm0_4

  v4 = *((float *)self + 15);
  v5 = *((uint32_t *)self + 3);
  v6 = *((float *)a2 + 2) + v4;
  v7 = 0.5 * *(float *)(v5 + 172);
  v8 = *((float *)a2 + 1);
  *(float *)a3 = (float)((float)((float)(*(float *)a2 - (float)(*(float *)(v5 + 164) * 0.5)) / v6) * v4)
               + (float)(*(float *)(v5 + 164) * 0.5);
  *((float *)a3 + 1) = (float)((float)((float)(v8 - v7) / v6) * *((float *)self + 15)) + v7;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::flushBufferedText  (binary VA: 0x10d4400)
// Original: gameswf::Root::flushBufferedText
// ----------------------------------------------------------------------------
uint32_t * gameswf::Root::flushBufferedText()
{
  uint32_t *result;

  result = (uint32_t *)(gameswf::s_render_handler);
  if ( gameswf::s_render_handler != nullptr )
    return (uint32_t *)gameswf::RenderHandler::flush((gameswf::RenderHandler::Self *)gameswf::s_render_handler);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::endDisplay  (binary VA: 0x10d4430)
// Original: gameswf::Root::endDisplay
// ----------------------------------------------------------------------------
uint32_t * gameswf::Root::endDisplay()
{
  uint32_t *result;

  gameswf::Root::flushBufferedText();
  result = (uint32_t *)(gameswf::s_render_handler);
  if ( gameswf::s_render_handler != nullptr )
  {
    (*(void (**)(uint32_t *))(*gameswf::s_render_handler + 20))((uint32_t *)(gameswf::s_render_handler));
    result = (uint32_t *)(gameswf::s_render_handler);
    if ( gameswf::s_render_handler != nullptr )
    {
      (*(void (**)(uint32_t *, uint32_t))(*gameswf::s_render_handler + 52))((uint32_t *)(gameswf::s_render_handler), 0);
      result = (uint32_t *)(gameswf::s_render_handler);
      if ( gameswf::s_render_handler != nullptr )
        return (uint32_t *)(*(int (**)(uint32_t *, uint32_t))(*gameswf::s_render_handler + 56))(
                           (uint32_t *)(gameswf::s_render_handler),
                           0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::renderVirtualKeyboard  (binary VA: 0x10d44a0)
// Original: gameswf::Root::renderVirtualKeyboard
// ----------------------------------------------------------------------------
void gameswf::Root::renderVirtualKeyboard()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::setFlashVars  (binary VA: 0x10d44b0)
// Original: gameswf::Root::setFlashVars
// ----------------------------------------------------------------------------
void gameswf::Root::setFlashVars(gameswf::Root::Self *self, const gameswf::String::Self *a2)
{
  const char *v2;
  char *v3;
  char *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  const char *v7;
  const char *v8;
  gameswf::Self *v9;
  gameswf::Self *v10;
  int v11;
  gameswf::Self *v12;
  char *v13;
  gameswf::Self *v14;
  int v15;
  unsigned int v16;
  int RootMovie;
  int StandardMemberID;
  gameswf::Self *v19;
  int v20;
  int v21;
  int v22;
  char *v23;
  int v24;
  char *v25;
  size_t v26;
  size_t v27;
  unsigned int v28[3];
  struct alignas(4) LocalString1 {
    char tag;
    uint8_t sso[3];
    int len;
    uint32_t cap;
    gameswf::Self *heap;
    unsigned int flags;
  };
  struct alignas(4) LocalString2 {
    char tag;
    uint8_t sso[11];
    gameswf::Self *heap;
    int16_t hash_lo;
    char hash_b2;
    char flags;
  };
  struct alignas(4) LocalString3 {
    char tag;
    char sso[3];
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    int flags;
  };
  LocalString1 v29_str;
  LocalString2 v34_str;
  LocalString3 v40_str;

  v2 = (char *)a2 + 1;
  if ( *(uint8_t *)a2 == 0xFF )
    v2 = *((const char **)a2 + 3);
  while ( *v2 != 0 )
  {
    v3 = (char *)(strchr(v2, 61));
    v4 = v3;
    if ( v3 == nullptr )
      break;
    v26 = v3 - v2;
    v29_str.tag = 1;
    v29_str.sso[0] = 0;
    gameswf::String::resize((gameswf::String::Self *)&v29_str, v3 - v2);
    v5 = (gameswf::Self *)v29_str.sso;
    if ( v29_str.tag == -1 )
      v5 = v29_str.heap;
    memcpy(v5, v2, v26);
    v6 = (gameswf::Self *)v29_str.sso;
    if ( v29_str.tag == -1 )
      v6 = v29_str.heap;
    v7 = v4 + 1;
    *((uint8_t *)v6 + v26) = 0;
    LOWORD(v29_str.flags) = -1;
    BYTE2(v29_str.flags) = 127;
    HIBYTE(v29_str.flags) |= 1u;
    v25 = (char *)(strchr(v7, 44));
    if ( v25 == nullptr )
    {
      if ( *(uint8_t *)a2 == 0xFF )
      {
        v23 = *((char **)a2 + 3);
        v24 = *((uint32_t *)a2 + 1) - 1;
      }
      else
      {
        v23 = (char *)a2 + 1;
        v24 = *(char *)a2 - 1;
      }
      v25 = &v23[v24];
    }
    v34_str.tag = 1;
    v34_str.sso[0] = 0;
    if ( v7 != nullptr )
    {
      v8 = (const char *)(v34_str.sso);
      v27 = v25 - v7;
      gameswf::String::resize((gameswf::String::Self *)&v34_str, v25 - v7);
      v9 = (gameswf::Self *)v34_str.sso;
      if ( v34_str.tag == -1 )
        v9 = v34_str.heap;
      memcpy(v9, v7, v27);
      v10 = (gameswf::Self *)v34_str.sso;
      if ( v34_str.tag == -1 )
        v10 = v34_str.heap;
      *((uint8_t *)v10 + v27) = 0;
      v34_str.hash_lo = -1;
      v34_str.hash_b2 = 127;
      v34_str.flags |= 1u;
      if ( v34_str.tag == -1 )
        v8 = (const char *)v34_str.heap;
    }
    else
    {
      v8 = (const char *)(v34_str.sso);
      v34_str.hash_lo = -1;
      v34_str.hash_b2 = 127;
      v34_str.flags |= 1u;
    }
    LOWORD(v28[0]) = 0;
    gameswf::ASValue::setString((gameswf::ASValue::Self *)v28, v8);
    v40_str.tag = 1;
    v40_str.sso[0] = 0;
    if ( v29_str.tag == -1 )
      v11 = v29_str.len - 1;
    else
      v11 = v29_str.tag - 1;
    gameswf::String::resize((gameswf::String::Self *)&v40_str, v11);
    v12 = (gameswf::Self *)v29_str.sso;
    if ( v29_str.tag == -1 )
      v12 = v29_str.heap;
    if ( v40_str.tag == -1 )
    {
      v13 = v40_str.len;
      v14 = v40_str.heap;
    }
    else
    {
      v13 = (char *)v40_str.tag;
      v14 = (gameswf::Self *)v40_str.sso;
    }
    gameswf::Strcpy_s(v14, v13, v12);
    if ( (uint8_t *)(v29_str.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( v29_str.tag == -1 )
      {
        v19 = v29_str.heap;
        v20 = v29_str.len - 1;
      }
      else
      {
        v19 = (gameswf::Self *)v29_str.sso;
        v20 = v29_str.tag - 1;
      }
      v15 = 5381;
      if ( v20 > 0 )
      {
        do
        {
          --v20;
          v21 = 33 * v15;
          v22 = *((uint8_t *)v19 + v20) + 32;
          if ( (uint8_t)(*((uint8_t *)v19 + v20) - 65) > 0x19u )
            v22 = *((uint8_t *)v19 + v20);
          v15 = v21 ^ v22;
        }
        while ( v20 != 0 );
        v15 = v15 << 9 >> 9;
      }
      v29_str.flags = v15 & 0x7FFFFF | v29_str.flags & 0xFF800000;
    }
    else
    {
      v15 = (int)(v29_str.flags << 9) >> 9;
    }
    v16 = v15 & 0x7FFFFF | v40_str.flags & 0xFF800000;
    LOWORD(v40_str.flags) = v15;
    HIBYTE(v40_str.flags) = HIBYTE(v16) | 1;
    BYTE2(v40_str.flags) = BYTE2(v16) & 0x7F;
    RootMovie = gameswf::Root::getRootMovie(self);
    StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v40_str);
    if ( StandardMemberID == -1
      || G4_VCALL<uint8_t>(RootMovie, 32, StandardMemberID, v28) == 0 )
    {
      G4_VCALL<void>(RootMovie, 48, &v40_str, v28);
    }
    if ( v40_str.tag == -1 && (v40_str.flags & 0x1000000) != 0 )
      gameswf::free_internal(v40_str.heap);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v28);
    v2 = v25 + 1;
    if ( v34_str.tag == -1 && (v34_str.flags & 1) != 0 )
      gameswf::free_internal(v34_str.heap);
    if ( v29_str.tag != -1 || (v29_str.flags & 0x1000000) == 0 )
      continue;
    gameswf::free_internal(v29_str.heap);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::advance  (binary VA: 0x10d4960)
// Original: gameswf::Root::advance
// ----------------------------------------------------------------------------
int gameswf::Root::advance(gameswf::Root::Self *self, float a2, bool a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10d4960)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Root::display  (binary VA: 0x10d50b0)
// Original: gameswf::Root::display
// ----------------------------------------------------------------------------
uint32_t * gameswf::Root::display(gameswf::Root::Self *self)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10d50b0)((uint32_t)(uintptr_t)self);
}


