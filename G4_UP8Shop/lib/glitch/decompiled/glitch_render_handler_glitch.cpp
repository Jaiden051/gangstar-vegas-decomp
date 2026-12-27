#include "Core/Utils/DecompTypes.h"
#include "glitch_render_handler_glitch.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_10d11f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10cd3b0(void);
extern "C" void g4r_10cdd40(void);
extern "C" void g4r_10cee10(void);
extern "C" void g4r_10d11f0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_10c9530(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10c9530(void);


// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::open  (binary VA: 0x10c7ae0)
// Original: gameswf::render_handler_glitch::open
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::open()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::getOrientation  (binary VA: 0x10c7af0)
// Original: gameswf::render_handler_glitch::getOrientation
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::getOrientation()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::clearFrameBuffer  (binary VA: 0x10c7b00)
// Original: gameswf::render_handler_glitch::clearFrameBuffer
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::clearFrameBuffer()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::readFrameBuffer  (binary VA: 0x10c7b10)
// Original: gameswf::render_handler_glitch::readFrameBuffer
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::readFrameBuffer()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setRenderMode  (binary VA: 0x10c7b20)
// Original: gameswf::render_handler_glitch::setRenderMode
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::setRenderMode(int a1, int a2)
{
  *(uint32_t *)(a1 + 820) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setMatrixImpl  (binary VA: 0x10c7b40)
// Original: gameswf::render_handler_glitch::setMatrixImpl
// ----------------------------------------------------------------------------
gameswf::render_handler_glitch::Self * gameswf::render_handler_glitch::setMatrixImpl(gameswf::render_handler_glitch::Self *self, const gameswf::Matrix::Self *a2)
{
  *((uint32_t *)self + 597) = *(uint32_t *)a2;
  *((uint32_t *)self + 598) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 599) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 600) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 601) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 602) = *((uint32_t *)a2 + 5);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setCxFormImpl  (binary VA: 0x10c7b80)
// Original: gameswf::render_handler_glitch::setCxFormImpl
// ----------------------------------------------------------------------------
gameswf::render_handler_glitch::Self * gameswf::render_handler_glitch::setCxFormImpl(gameswf::render_handler_glitch::Self *self, const gameswf::CxForm::Self *a2)
{
  *((uint32_t *)self + 603) = *(uint32_t *)a2;
  *((uint32_t *)self + 604) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 605) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 606) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 607) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 608) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 609) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 610) = *((uint32_t *)a2 + 7);
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::lineStyleWidthImpl  (binary VA: 0x10c7bd0)
// Original: gameswf::render_handler_glitch::lineStyleWidthImpl
// ----------------------------------------------------------------------------
gameswf::render_handler_glitch::Self * gameswf::render_handler_glitch::lineStyleWidthImpl(gameswf::render_handler_glitch::Self *self, float a2)
{
  *((float *)self + 711) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::isVisible  (binary VA: 0x10c7bf0)
// Original: gameswf::render_handler_glitch::isVisible
// ----------------------------------------------------------------------------
bool gameswf::render_handler_glitch::isVisible(gameswf::render_handler_glitch::Self *self, const gameswf::Rect::Self *a2)
{
  bool result;

  result = false;
  if ( *(float *)a2 <= *((float *)self + 595) && *((float *)a2 + 1) >= 0.0 && *((float *)a2 + 3) >= 0.0 )
    return *((float *)self + 596) >= *((float *)a2 + 2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::beginDisplayCallback  (binary VA: 0x10c7c30)
// Original: gameswf::render_handler_glitch::beginDisplayCallback
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::beginDisplayCallback(gameswf::render_handler_glitch::Self *self)
{
  return gameswf::RenderHandler::flush(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::lineStyleColorImpl  (binary VA: 0x10c7c60)
// Original: gameswf::render_handler_glitch::lineStyleColorImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::lineStyleColorImpl(int a1, unsigned int a2)
{
  unsigned int v2;
  char v3; // edx^3
  unsigned int v4;
  int result;
  typedef unsigned int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  gameswf::CxForm::transform(&v6, (float *)(a1 + 2412), a2);
  v2 = v6;
  *(uint32_t *)(a1 + 2772) = 1;
  v3 = HIBYTE(v2);
  *(uint8_t *)(a1 + 2776) = v2;
  v4 = HIWORD(v2);
  result = BYTE1(v2);
  *(uint8_t *)(a1 + 2777) = result;
  *(uint8_t *)(a1 + 2778) = v4;
  *(uint8_t *)(a1 + 2779) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::fillStyleBitmapImpl  (binary VA: 0x10c7cf0)
// Original: gameswf::render_handler_glitch::fillStyleBitmapImpl
// ----------------------------------------------------------------------------
bool gameswf::render_handler_glitch::fillStyleBitmapImpl(uint32_t *a1, int a2, int a3, uint32_t *a4, int a5)
{
  int v5;
  int v6;
  float v7; // xmm1_4
  bool v8;
  bool result;

  v5 = (int)(uintptr_t)(&a1[19 * a2 + 655]);
  *(uint32_t *)v5 = 3 - (a5 == 0);
  *(uint32_t *)(v5 + 8) = a3;
  *(uint32_t *)(v5 + 12) = *a4;
  *(uint32_t *)(v5 + 16) = a4[1];
  *(uint32_t *)(v5 + 20) = a4[2];
  *(uint32_t *)(v5 + 24) = a4[3];
  *(uint32_t *)(v5 + 28) = a4[4];
  *(uint32_t *)(v5 + 32) = a4[5];
  *(uint32_t *)(v5 + 36) = a1[603];
  *(uint32_t *)(v5 + 40) = a1[604];
  *(uint32_t *)(v5 + 44) = a1[605];
  *(uint32_t *)(v5 + 48) = a1[606];
  *(uint32_t *)(v5 + 52) = a1[607];
  *(uint32_t *)(v5 + 56) = a1[608];
  *(uint32_t *)(v5 + 60) = a1[609];
  *(uint32_t *)(v5 + 64) = a1[610];
  gameswf::CxForm::clamp((gameswf::CxForm::Self *)&a1[19 * a2 + 664]);
  v6 = (int)(float)(*(float *)&a1[19 * a2 + 670] * 255.0);
  v7 = *(float *)&a1[19 * a2 + 666];
  *(uint8_t *)(v5 + 6) = (int)(float)(*(float *)(v5 + 52) * 255.0);
  v8 = *(float *)&a1[19 * a2 + 665] > 0.0;
  *(uint8_t *)(v5 + 4) = (int)(float)(255.0 * *(float *)&a1[19 * a2 + 664]);
  *(uint8_t *)(v5 + 7) = v6;
  *(uint8_t *)(v5 + 5) = (int)(float)(v7 * 255.0);
  result = true;
  if ( !v8 && *(float *)&a1[19 * a2 + 667] <= 0.0 && *(float *)&a1[19 * a2 + 669] <= 0.0 )
    result = *(float *)&a1[19 * a2 + 671] > 0.0;
  LOBYTE(a1[19 * a2 + 672]) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::endDisplayCallback  (binary VA: 0x10c7e20)
// Original: gameswf::render_handler_glitch::endDisplayCallback
// ----------------------------------------------------------------------------
uint32_t * gameswf::render_handler_glitch::endDisplayCallback(gameswf::render_handler_glitch::Self *self)
{
  glitch::video::IVideoDriver::setTransform(*((uint8_t **)self + 90), 0, (uint32_t *)self + 152, 0);
  glitch::video::IVideoDriver::setTransform(*((uint8_t **)self + 90), 1, (uint32_t *)self + 168, 0);
  return glitch::video::IVideoDriver::setTransform(*((uint8_t **)self + 90), 2, (uint32_t *)self + 184, 0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::endDisplay  (binary VA: 0x10c7ec0)
// Original: gameswf::render_handler_glitch::endDisplay
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::endDisplay(gameswf::render_handler_glitch::Self *self)
{
  int result;

  gameswf::RenderHandler::flush(self);
  G4_VCALL<void>(self, 132);
  glitch::video::IVideoDriver::setTransform(*((uint8_t **)self + 90), 0, (uint32_t *)self + 100, 0);
  glitch::video::IVideoDriver::setTransform(*((uint8_t **)self + 90), 1, (uint32_t *)self + 116, 0);
  glitch::video::IVideoDriver::setTransform(*((uint8_t **)self + 90), 2, (uint32_t *)self + 132, 0);
  (*(void (**)(uint32_t, char *))(***(uint32_t ***)(*((uint32_t *)self + 90) + 300) + 12))(
    **(uint32_t **)(*((uint32_t *)self + 90) + 300),
    (char *)self + 592);
  (*(void (**)(uint32_t, int, uint32_t))(**((uint32_t **)self + 90) + 156))(
    *((uint32_t *)self + 90),
    2,
    *((uint8_t *)self + 2369));
  result = *((uint32_t *)self + 90);
  *(uint32_t *)(result + 36) = *((uint32_t *)self + 91);
  *(uint32_t *)(result + 40) = *((uint32_t *)self + 92);
  *(uint32_t *)(result + 44) = *((uint32_t *)self + 93);
  *(uint32_t *)(result + 48) = *((uint32_t *)self + 94);
  *(uint32_t *)(result + 52) = *((uint32_t *)self + 95);
  *(uint32_t *)(result + 56) = *((uint32_t *)self + 96);
  *(uint32_t *)(result + 60) = *((uint32_t *)self + 97);
  *(uint32_t *)(result + 64) = *((uint32_t *)self + 98);
  *(uint32_t *)(result + 68) = *((uint32_t *)self + 99);
  *(uint8_t *)(result + 780) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::fillStyleColorImpl  (binary VA: 0x10c8120)
// Original: gameswf::render_handler_glitch::fillStyleColorImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::fillStyleColorImpl(gameswf::render_handler_glitch::Self *self, int a2, const gameswf::Color::Self *a3)
{
  char *v3;
  int v4;
  float v5; // xmm1_4
  float v6; // xmm0_4
  bool v7;
  bool v8;
  unsigned int v9;
  char v10; // edx^3
  unsigned int v11;
  int result;
  typedef int16_t _g4_t_v13;
  typedef uint32_t _g4_t_v14[16];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v14)) > _g4_s1 ? (28u + sizeof(_g4_t_v14)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);

  memset(&v14[3], 0, 0x18u);
  v14[3] = 1065353216;
  v14[7] = 1065353216;
  v3 = (char *)self + 76 * a2 + 2608;
  *((uint32_t *)v3 + 3) = 2;
  *((uint32_t *)v3 + 5) = (uint32_t)(uintptr_t)((char *)self + 2528);
  *((uint32_t *)v3 + 7) = v14[4];
  *((uint32_t *)v3 + 8) = v14[5];
  *((uint32_t *)v3 + 9) = v14[6];
  v4 = v14[8];
  *((uint32_t *)v3 + 6) = 1065353216;
  *((uint32_t *)v3 + 10) = 1065353216;
  *((uint32_t *)v3 + 11) = v4;
  *((uint32_t *)v3 + 12) = *((uint32_t *)self + 603);
  *((uint32_t *)v3 + 13) = *((uint32_t *)self + 604);
  *((uint32_t *)v3 + 14) = *((uint32_t *)self + 605);
  *((uint32_t *)v3 + 15) = *((uint32_t *)self + 606);
  *((uint32_t *)v3 + 16) = *((uint32_t *)self + 607);
  *((uint32_t *)v3 + 17) = *((uint32_t *)self + 608);
  *((uint32_t *)v3 + 18) = *((uint32_t *)self + 609);
  *((uint32_t *)v3 + 19) = *((uint32_t *)self + 610);
  gameswf::CxForm::clamp((gameswf::render_handler_glitch::Self *)((char *)self + 76 * a2 + 2656));
  v13 = (int)(float)(*((float *)self + 19 * a2 + 670) * 255.0);
  v5 = *((float *)self + 19 * a2 + 666);
  v3[18] = (int)(float)(*((float *)v3 + 16) * 255.0);
  v6 = 255.0 * *((float *)self + 19 * a2 + 664);
  v3[19] = v13;
  v7 = true;
  v3[16] = (int)v6;
  v8 = *((float *)self + 19 * a2 + 665) > 0.0;
  v3[17] = (int)(float)(v5 * 255.0);
  if ( !v8 && *((float *)self + 19 * a2 + 667) <= 0.0 && *((float *)self + 19 * a2 + 669) <= 0.0 )
    v7 = *((float *)self + 19 * a2 + 671) > 0.0;
  *((uint8_t *)self + 76 * a2 + 2688) = v7;
  gameswf::CxForm::transform(v14, (float *)self + 603, *(uint32_t *)a3);
  v9 = v14[0];
  *((uint32_t *)self + 19 * a2 + 655) = 1;
  v10 = HIBYTE(v9);
  *((uint8_t *)self + 76 * a2 + 2624) = v9;
  v11 = HIWORD(v9);
  result = BYTE1(v9);
  *((uint8_t *)self + 76 * a2 + 2625) = result;
  *((uint8_t *)self + 76 * a2 + 2626) = v11;
  *((uint8_t *)self + 76 * a2 + 2627) = v10;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setBufferCapacity  (binary VA: 0x10c82c0)
// Original: gameswf::render_handler_glitch::setBufferCapacity
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::setBufferCapacity(int a1, int a2, int a3)
{
  int result;
  bool v4; // cc
  char *v5;
  char *v6;
  int v7;
  int v8;
  void *v9;

  result = a2;
  v4 = a3 <= (int32_t)*(uint32_t *)(a1 + 828);
  *(uint32_t *)(a1 + 816) = a2;
  if ( v4 )
  {
    if ( a3 <= (int32_t)*(uint32_t *)(a1 + 832) )
      return result;
LABEL_8:
    v9 = (void *)opNewArray(2 * a3);
    *(uint32_t *)(a1 + 884) = (uint32_t)(uintptr_t)(v9);
    result = glitch::video::IBuffer::reset(*(glitch::video::IBuffer::Self **)(a1 + 856), 2 * a3, v9, true);
    *(uint32_t *)(a1 + 832) = a3;
    return result;
  }
  v5 = (char *)opNewArray(24 * a3);
  if ( a3 != 0 )
  {
    v6 = v5 + 12;
    v7 = 0;
    do
    {
      v8 = v6 - (v5 + 12);
      ++v7;
      *(uint32_t *)&v5[v8] = 0;
      *(uint32_t *)&v5[v8 + 4] = 0;
      *(uint32_t *)&v5[v8 + 8] = 0;
      *(uint32_t *)v6 = 0;
      *((uint32_t *)v6 + 1) = 0;
      *((uint32_t *)v6 + 2) = 0;
      v6 += 24;
    }
    while ( a3 != v7 );
  }
  *(uint32_t *)(a1 + 880) = (uint32_t)(uintptr_t)(v5);
  result = glitch::video::IBuffer::reset(*(glitch::video::IBuffer::Self **)(a1 + 852), 24 * a3, v5, true);
  v4 = a3 <= (int32_t)*(uint32_t *)(a1 + 832);
  *(uint32_t *)(a1 + 828) = a3;
  if ( !v4 )
    goto LABEL_8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::getPostProcessTexture  (binary VA: 0x10c9530)
// Original: gameswf::render_handler_glitch::getPostProcessTexture
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::getPostProcessTexture(gameswf::render_handler_glitch::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10c9530)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::Destroy  (binary VA: 0x10c98e0)
// Original: gameswf::render_handler_glitch::~render_handler_glitch
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::Destroy(gameswf::render_handler_glitch::Self *self)
{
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
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208EF28);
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
  gameswf::RenderHandler::Destroy(v1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::Destroy_ea10ca2a0  (binary VA: 0x10ca2a0)
// Original: gameswf::render_handler_glitch::~render_handler_glitch
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::Destroy_ea10ca2a0(gameswf::render_handler_glitch::Self *self)
{
  gameswf::render_handler_glitch::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::createBitmapInfoParams  (binary VA: 0x10ca710)
// Original: gameswf::render_handler_glitch::createBitmapInfoParams
// ----------------------------------------------------------------------------
gameswf::render_handler_glitch::Self * gameswf::render_handler_glitch::createBitmapInfoParams(gameswf::Self **self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, int *a3)
{
  gameswf::render_handler_glitch::Self *v3;
  int v4;
  gameswf::Self *v5;
  int v6;
  gameswf::Self *v7;
  int v8;
  gameswf::Self *v9;
  char v10;
  int v11;
  char *v12;
  gameswf::Self *v13;
  gameswf::Self *v14;
  int v15;
  unsigned int v16;
  gameswf::Self *v18;
  int v19;
  int v20;
  int v21;
  gameswf::Self *v22;
  typedef char _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef gameswf::Self *_g4_t_v26;
  typedef gameswf::Self *_g4_t_v27;
  typedef gameswf::Self *_g4_t_v28;
  typedef gameswf::Self *_g4_t_v29;
  typedef gameswf::Self *_g4_t_v30;
  typedef gameswf::Self *_g4_t_v31;
  typedef gameswf::Self *_g4_t_v32;
  typedef gameswf::Self *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef gameswf::Self *_g4_t_v35;
  typedef char _g4_t_v36;
  typedef uint8_t _g4_t_v37[3];
  typedef int _g4_t_v38;
  typedef gameswf::Self *_g4_t_v39;
  typedef unsigned int _g4_t_v40;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (14u + sizeof(_g4_t_v23)) > _g4_s0 ? (14u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v24)) > _g4_s1 ? (28u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v25)) > _g4_s2 ? (32u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v26)) > _g4_s3 ? (36u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v27)) > _g4_s4 ? (40u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v28)) > _g4_s5 ? (44u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v29)) > _g4_s6 ? (48u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v30)) > _g4_s7 ? (52u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v31)) > _g4_s8 ? (56u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v32)) > _g4_s9 ? (60u + sizeof(_g4_t_v32)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v33)) > _g4_s10 ? (64u + sizeof(_g4_t_v33)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v34)) > _g4_s11 ? (68u + sizeof(_g4_t_v34)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v35)) > _g4_s12 ? (72u + sizeof(_g4_t_v35)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v36)) > _g4_s13 ? (76u + sizeof(_g4_t_v36)) : _g4_s13,
    _g4_s15 = (77u + sizeof(_g4_t_v37)) > _g4_s14 ? (77u + sizeof(_g4_t_v37)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v38)) > _g4_s15 ? (80u + sizeof(_g4_t_v38)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v39)) > _g4_s16 ? (88u + sizeof(_g4_t_v39)) : _g4_s16,
    _g4_s18 = (92u + sizeof(_g4_t_v40)) > _g4_s17 ? (92u + sizeof(_g4_t_v40)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 14u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 52u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 56u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 60u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 64u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 68u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 72u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 76u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 77u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 88u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);

  v3 = (gameswf::render_handler_glitch::Self *)self;
  v4 = *a3;
  if ( *a3 != 0 )
  {
    v5 = *(gameswf::Self **)(v4 + 20);
    v27 = *(gameswf::Self **)(v4 + 24);
    v26 = v5;
    LOWORD(v40) = -1;
    v25 = 4;
    v28 = nullptr;
    v29 = nullptr;
    v30 = nullptr;
    v31 = nullptr;
    v32 = nullptr;
    v33 = nullptr;
    v34 = 0;
    v35 = nullptr;
    v36 = 1;
    v37[0] = 0;
    BYTE2(v40) = 127;
    HIBYTE(v40) |= 1u;
    v24 = v4;
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
    v6 = v24;
    v24 = v34;
    v34 = v6;
    sub_5ED480(&v24);
    v7 = v27;
    *self = (gameswf::Self *)v25;
    *(self + 1) = v26;
    *(self + 3) = v28;
    *(self + 5) = v30;
    *(self + 6) = v31;
    *(self + 7) = v32;
    *(self + 8) = v33;
    v8 = v34;
    *(self + 2) = v7;
    v9 = v29;
    *(self + 9) = (gameswf::Self *)v8;
    *(self + 4) = v9;
    if ( v8 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v8 + 4), 1u);
    *(self + 10) = v35;
    *((uint8_t *)self + 44) = 1;
    v10 = v36;
    *((uint8_t *)self + 45) = 0;
    if ( v10 == -1 )
      v11 = v38 - 1;
    else
      v11 = v10 - 1;
    gameswf::String::resize((gameswf::String::Self *)(self + 11), v11);
    LOBYTE(v12) = *((uint8_t *)self + 44);
    v13 = (gameswf::Self *)v37;
    if ( v36 == -1 )
      v13 = v39;
    if ( (uint8_t)(uintptr_t)v12 == 0xFF )
    {
      v12 = (char *)*(self + 12);
      v14 = *(self + 14);
    }
    else
    {
      v12 = (char *)(char)(uintptr_t)v12;
      v14 = (gameswf::Self *)((char *)self + 45);
    }
    gameswf::Strcpy_s(v14, v12, v13);
    if ( (uint8_t *)(v40 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      v23 = v36;
      if ( v36 == -1 )
      {
        v18 = v39;
        v19 = v38 - 1;
      }
      else
      {
        v18 = (gameswf::Self *)v37;
        v19 = v36 - 1;
      }
      v15 = 5381;
      if ( v19 > 0 )
      {
        do
        {
          --v19;
          v20 = 33 * v15;
          v21 = *((uint8_t *)v18 + v19) + 32;
          if ( (uint8_t)(*((uint8_t *)v18 + v19) - 65) > 0x19u )
            v21 = *((uint8_t *)v18 + v19);
          v15 = v20 ^ v21;
        }
        while ( v19 != 0 );
        v3 = (gameswf::render_handler_glitch::Self *)self;
        v15 = v15 << 9 >> 9;
      }
      v40 = v15 & 0x7FFFFF | v40 & 0xFF800000;
    }
    else
    {
      v23 = v36;
      v15 = (int)(v40 << 9) >> 9;
    }
    v16 = v15 & 0x7FFFFF | *((uint32_t *)v3 + 15) & 0xFF800000;
    *((uint32_t *)v3 + 15) = v16;
    *((uint8_t *)v3 + 62) = BYTE2(v16) & 0x7F;
    *((uint8_t *)v3 + 63) = HIBYTE(v16) | 1;
    if ( v23 == -1 && (v40 & 0x1000000) != 0 )
      gameswf::free_internal(v39);
    sub_5ED480(&v34);
    return v3;
  }
  else
  {
    v22 = *(self + 15);
    *self = nullptr;
    v22 = (gameswf::Self *)((unsigned int)(uintptr_t)(v22) | 0x7FFFFF);
    *(self + 1) = nullptr;
    *(self + 15) = v22;
    *(self + 2) = nullptr;
    *(self + 3) = nullptr;
    *((uint8_t *)self + 63) = HIBYTE(v22) | 1;
    *(self + 4) = nullptr;
    *(self + 5) = nullptr;
    *(self + 6) = nullptr;
    *(self + 7) = nullptr;
    *(self + 8) = nullptr;
    *(self + 9) = nullptr;
    *(self + 10) = nullptr;
    *((uint8_t *)self + 44) = 1;
    *((uint8_t *)self + 45) = 0;
    *((uint8_t *)self + 62) = BYTE2(v22) & 0x7F;
    return (gameswf::render_handler_glitch::Self *)self;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setContext  (binary VA: 0x10caa60)
// Original: gameswf::render_handler_glitch::setContext
// ----------------------------------------------------------------------------
gameswf::PlayerContext::Self * gameswf::render_handler_glitch::setContext(gameswf::render_handler_glitch::Self *self, gameswf::PlayerContext::Self *a2)
{
  gameswf::PlayerContext::Self *result;
  int v3;
  int v4;
  int v5;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  result = a2;
  *((uint32_t *)self + 89) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 223) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != nullptr )
  {
    v3 = 0;
    v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)a2 + 3) + 36) + 52) + 68);
    v6 = v4;
    if ( v4 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
      v3 = v6;
    }
    v5 = *((uint32_t *)self + 515);
    *((uint32_t *)self + 515) = v3;
    v6 = v5;
    return (gameswf::PlayerContext::Self *)sub_5ED480(&v6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::createBitmapInfo  (binary VA: 0x10caad0)
// Original: gameswf::render_handler_glitch::createBitmapInfo
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::render_handler_glitch::createBitmapInfo(int a1, int a2)
{
  int v2;
  gameswf::RefCounted::Self *v3;

  v2 = *(uint32_t *)(a1 + 360);
  v3 = (gameswf::RefCounted::Self *)opNew(0x5Cu);
  gameswf::BitmapInfoImpl::BitmapInfoImpl(v3, v2, a2);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::flushImpl  (binary VA: 0x10cac40)
// Original: gameswf::render_handler_glitch::flushImpl
// ----------------------------------------------------------------------------
gameswf::render_handler_glitch::Self * gameswf::render_handler_glitch::flushImpl(gameswf::render_handler_glitch::Self *self)
{
  gameswf::render_handler_glitch::Self *result;

  result = self;
  {
    static int g4_fl_rc = 0;
    if ((g4_fl_rc++ % 60) == 0)
      ::__android_log_print(4, "G4_GL", "flushImpl c=%d cnt=%u", g4_fl_rc, *((uint32_t *)self + 217));
  }
  if ( *((uint32_t *)self + 217) != 0 )
    return (gameswf::render_handler_glitch::Self *)sub_10C6160((int)(uintptr_t)(self) + 816);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::draw  (binary VA: 0x10caff0)
// Original: gameswf::render_handler_glitch::draw
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::draw(gameswf::BufferedRenderer::Self *a1, uint32_t *a2, int a3)
{
  gameswf::BufferedRenderer::Self *v3;
  uint32_t *v4;
  int v5;
  int v6;
  uint8_t *v7;
  int v8;
  int v9;
  int v10;
  gameswf::BufferedRenderer::Self *v11;
  int v12;
  int v13;
  int v14;
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm1_4
  __m128 v20;
  __m128 v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  int v25;
  float *v26;
  int v27;
  int v28;
  int result;
  gameswf::BufferedRenderer::Self *v30;
  int v31;
  int v32;
  int v33;
  gameswf::RenderHandler::Self *v34;
  int v35;
  int v36;
  unsigned int *v37;
  unsigned int v38;
  char v39;
  signed int v40;
  signed int v41;
  int v42;
  uint8_t *v43;
  int v44;
  int v45;
  gameswf::Self *v46;
  int v47;
  gameswf::Self *v48;
  typedef signed int _g4_t_v49;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v52;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v53;
  typedef int _g4_t_v54;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v55;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v56;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v57;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v58;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef char _g4_t_v62;
  typedef gameswf::RenderHandler::Self *_g4_t_v63;
  typedef gameswf::RenderHandler::Self *_g4_t_v64;
  typedef gameswf::RenderHandler::Self *_g4_t_v65;
  typedef char _g4_t_v66;
  typedef gameswf::RenderHandler::Self *_g4_t_v67;
  typedef float _g4_t_v68;
  typedef int _g4_t_v69;
  typedef char _g4_t_v70;
  typedef uint32_t *_g4_t_v71;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v72;
  typedef float _g4_t_v73;
  typedef int _g4_t_v74;
  typedef uint32_t *_g4_t_v75;
  typedef char _g4_t_v76;
  typedef unsigned int _g4_t_v77;
  typedef int _g4_t_v78[4];
  typedef gameswf::Point::Self *_g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef int _g4_t_v85;
  typedef int _g4_t_v86;
  typedef gameswf::BufferedRenderer::Self **_g4_t_v87;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v49)) > _g4_s0 ? (0u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (116u + sizeof(_g4_t_v50)) > _g4_s1 ? (116u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (116u + sizeof(_g4_t_v51)) > _g4_s2 ? (116u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (116u + sizeof(_g4_t_v52)) > _g4_s3 ? (116u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (116u + sizeof(_g4_t_v53)) > _g4_s4 ? (116u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (120u + sizeof(_g4_t_v54)) > _g4_s5 ? (120u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (120u + sizeof(_g4_t_v55)) > _g4_s6 ? (120u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (124u + sizeof(_g4_t_v56)) > _g4_s7 ? (124u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (124u + sizeof(_g4_t_v57)) > _g4_s8 ? (124u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (124u + sizeof(_g4_t_v58)) > _g4_s9 ? (124u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (124u + sizeof(_g4_t_v59)) > _g4_s10 ? (124u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (128u + sizeof(_g4_t_v60)) > _g4_s11 ? (128u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (128u + sizeof(_g4_t_v61)) > _g4_s12 ? (128u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v62)) > _g4_s13 ? (128u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (132u + sizeof(_g4_t_v63)) > _g4_s14 ? (132u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (132u + sizeof(_g4_t_v64)) > _g4_s15 ? (132u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (132u + sizeof(_g4_t_v65)) > _g4_s16 ? (132u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (132u + sizeof(_g4_t_v66)) > _g4_s17 ? (132u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (136u + sizeof(_g4_t_v67)) > _g4_s18 ? (136u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (136u + sizeof(_g4_t_v68)) > _g4_s19 ? (136u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (136u + sizeof(_g4_t_v69)) > _g4_s20 ? (136u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (136u + sizeof(_g4_t_v70)) > _g4_s21 ? (136u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (144u + sizeof(_g4_t_v71)) > _g4_s22 ? (144u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (144u + sizeof(_g4_t_v72)) > _g4_s23 ? (144u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (144u + sizeof(_g4_t_v73)) > _g4_s24 ? (144u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (144u + sizeof(_g4_t_v74)) > _g4_s25 ? (144u + sizeof(_g4_t_v74)) : _g4_s25,
    _g4_s27 = (144u + sizeof(_g4_t_v75)) > _g4_s26 ? (144u + sizeof(_g4_t_v75)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v76)) > _g4_s27 ? (144u + sizeof(_g4_t_v76)) : _g4_s27,
    _g4_s29 = (148u + sizeof(_g4_t_v77)) > _g4_s28 ? (148u + sizeof(_g4_t_v77)) : _g4_s28,
    _g4_s30 = (152u + sizeof(_g4_t_v78)) > _g4_s29 ? (152u + sizeof(_g4_t_v78)) : _g4_s29,
    _g4_s31 = (168u + sizeof(_g4_t_v79)) > _g4_s30 ? (168u + sizeof(_g4_t_v79)) : _g4_s30,
    _g4_s32 = (172u + sizeof(_g4_t_v80)) > _g4_s31 ? (172u + sizeof(_g4_t_v80)) : _g4_s31,
    _g4_s33 = (176u + sizeof(_g4_t_v81)) > _g4_s32 ? (176u + sizeof(_g4_t_v81)) : _g4_s32,
    _g4_s34 = (180u + sizeof(_g4_t_v82)) > _g4_s33 ? (180u + sizeof(_g4_t_v82)) : _g4_s33,
    _g4_s35 = (184u + sizeof(_g4_t_v83)) > _g4_s34 ? (184u + sizeof(_g4_t_v83)) : _g4_s34,
    _g4_s36 = (188u + sizeof(_g4_t_v84)) > _g4_s35 ? (188u + sizeof(_g4_t_v84)) : _g4_s35,
    _g4_s37 = (192u + sizeof(_g4_t_v85)) > _g4_s36 ? (192u + sizeof(_g4_t_v85)) : _g4_s36,
    _g4_s38 = (196u + sizeof(_g4_t_v86)) > _g4_s37 ? (196u + sizeof(_g4_t_v86)) : _g4_s37,
    _g4_s39 = (208u + sizeof(_g4_t_v87)) > _g4_s38 ? (208u + sizeof(_g4_t_v87)) : _g4_s38
  };
  alignas(16) uint8_t _g4_sf[_g4_s39];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 0u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 116u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 116u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 116u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 116u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 120u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 120u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 124u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 124u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 124u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 124u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 128u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 128u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 128u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 132u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 132u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 132u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 132u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 136u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 136u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 136u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 136u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 144u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 144u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 144u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 144u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 144u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 144u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 148u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 152u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 168u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 172u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 176u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 180u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 184u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 188u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 192u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 196u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 208u);

  v87 = &a1;
  v3 = a1;
  v4 = a2;
  v60 = a3;
  if ( a3 != 0 )
  {
    v5 = a2[5];
    v67 = (gameswf::RenderHandler::Self *)a2[13];
    v63 = (gameswf::RenderHandler::Self *)v5;
    if ( v67 != (gameswf::RenderHandler::Self *)v5 )
    {
      if ( v5 != 0 )
      {
        v44 = a2[14];
        if ( v5 > v44 && a2[15] == 0 )
        {
          v45 = v5 + (v5 >> 1);
          a2[14] = v45;
          if ( v45 != 0 )
          {
            v48 = (gameswf::Self *)v4[12];
            v53 = v3;
            if ( v48 != nullptr )
              v4[12] = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v48, 24 * v45, 24 * v44));
            else
              v4[12] = gameswf::malloc_internal(24 * v45);
            v3 = v53;
          }
          else
          {
            v46 = (gameswf::Self *)v4[12];
            if ( v46 != nullptr )
            {
              v52 = v3;
              gameswf::free_internal(v46);
              v3 = v52;
            }
            v4[12] = 0;
          }
        }
      }
      if ( (int)(uintptr_t)(v67) < (int)(uintptr_t)(v63) )
      {
        v71 = v4;
        v56 = v3;
        v6 = 24 * (uint32_t)(uintptr_t)(v67);
        do
        {
          v7 = (uint8_t *)(v71[12] + v6);
          if ( v7 != nullptr )
          {
            memset(v7, 0, 0x18u);
            v7[8] = -1;
            v7[9] = -1;
            v7[10] = -1;
            v7[11] = -1;
          }
          v67 = (gameswf::RenderHandler::Self *)((char *)v67 + 1);
          v6 += 24;
        }
        while ( v67 != v63 );
        v3 = v56;
        v4 = v71;
      }
      v8 = v4[9];
      v4[13] = (uint32_t)(uintptr_t)(v63);
      if ( v8 > 0 )
      {
        v9 = 0;
        v57 = nullptr;
        v72 = v3;
        do
        {
          v10 = v4[8];
          v11 = v57;
          v57 = (gameswf::BufferedRenderer::Self *)((char *)v57 + 1);
          v12 = *(uint32_t *)(v10 + 8 * (uint32_t)(uintptr_t)(v11));
          v13 = *(uint32_t *)(v10 + 8 * (uint32_t)(uintptr_t)(v11) + 4);
          v14 = v4[12];
          *(uint32_t *)(v14 + v9) = v12;
          *(uint32_t *)(v14 + v9 + 4) = v13;
          v9 += 24;
        }
        while ( (int32_t)v4[9] > (int)(uintptr_t)(v57) );
        v3 = v72;
      }
    }
    if ( *((uint8_t *)v4 + 97) != 0 )
    {
      v15 = *(float *)(v60 + 112);
      v16 = *(float *)(v60 + 116);
      v17 = *(float *)(v60 + 120);
      v18 = *(float *)(v60 + 124);
      v19 = *(float *)(v60 + 128);
g4_m128_raw(v20) = *(unsigned int *)(v60 + 132);
      if ( *((uint8_t *)v3 + 4) != 0 )
      {
g4_m128_raw(v21) = *((unsigned int *)v3 + 18);
        v68 =g4_m128_lane<float>(v21, 0);
        v73 = *((float *)v3 + 19);
g4_m128_lane<float>(v21, 0) = (float)(g4_m128_lane<float>(v21, 0) * v17) + 0.5;
        v22 = _mm_and_ps(v21, g4_m128_u32(0x7FFFFFFFu));
        if (g4_m128_lane<float>(v22, 0) < 8388608.0 )
        {
g4_m128_lane<float>(v22, 0) = (float)(int)g4_m128_lane<float>(v21, 0);
g4_m128_lane<float>(v21, 0) =g4_m128_lane<float>(v22, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v22, v21), 0) & 0x3F800000);
        }
g4_m128_raw(v23) = LODWORD(v73);
        if ( (float)(v73 *g4_m128_lane<float>(v21, 0)) >= -3.4028235e38f )
        {
g4_m128_lane<float>(v23, 0) = v73 *g4_m128_lane<float>(v21, 0);
          LODWORD(v17) = COERCE_UNSIGNED_INT(v73 *g4_m128_lane<float>(v21, 0))
                       &g4_m128_lane<uint32_t>(_mm_cmple_ss(v23, *(__m128 *)&dword_1C7B5E0), 0);
        }
        else
        {
          v17 = 0.0;
        }
g4_m128_lane<float>(v20, 0) = (float)(g4_m128_lane<float>(v20, 0) * v68) + 0.5;
        v24 = _mm_and_ps(v20, g4_m128_u32(0x7FFFFFFFu));
        if (g4_m128_lane<float>(v24, 0) < 8388608.0 )
        {
g4_m128_lane<float>(v24, 0) = (float)(int)g4_m128_lane<float>(v20, 0);
g4_m128_lane<float>(v24, 0) =g4_m128_lane<float>(v24, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v24, v20), 0) & 0x3F800000);
          v20 = v24;
        }
g4_m128_lane<float>(v20, 0) =g4_m128_lane<float>(v20, 0) * v73;
        if (g4_m128_lane<float>(v20, 0) < -3.4028235e38f )
g4_m128_lane<int32_t>(v20, 0) = 0;
        else
g4_m128_lane<int32_t>(v20, 0) &=g4_m128_lane<uint32_t>(_mm_cmple_ss(v20, *(__m128 *)&dword_1C7B5E0), 0);
      }
      if ( (int)v4[5] > 0 )
      {
        v74 = -72;
        v25 = 0;
        v69 = 0;
        v64 = (gameswf::RenderHandler::Self *)(v3);
        do
        {
          v26 = (float *)(v25 + v4[4]);
          v27 = 2 * v25;
          v28 = 2 * v25 + v4[12];
          *(float *)(v28 + 12) = (float)((float)(v26[1] * v16) + (float)(*v26 * v15)) + v17;
          *(float *)(v28 + 16) = (float)((float)(v26[1] * v19) + (float)(*v26 * v18)) +g4_m128_lane<float>(v20, 0);
          if ( *((uint8_t *)v64 + 4) != 0 && (v69 & 3) == 3 )
          {
            v47 = v4[12];
            v79 = (gameswf::Point::Self *)(v47 + v74 + 12);
            v80 = v47 + v74 + 24 + 12;
            v81 = v47 + v74 + 60;
            v82 = v47 + v27 + 12;
            gameswf::RenderHandler::alignToPixel(v64, &v79, true);
            v27 = 2 * v25;
          }
          ++v69;
          v25 += 12;
          *(uint32_t *)(v4[12] + v27 + 20) = 0;
          v74 += 24;
        }
        while ( (int32_t)v4[5] > v69 );
        v3 = (gameswf::BufferedRenderer::Self *)(v64);
      }
      if ( *((uint8_t *)v3 + 52) == 0 && *((uint32_t *)v3 + 6) != 0 && (int)v4[13] > 0 )
      {
        v50 = v3;
        gameswf::RenderHandler::transformPositions(v3, (gameswf::vector3df::Self *)(v4[12] + 12), 24, v4[13]);
        v3 = v50;
      }
      *((uint8_t *)v4 + 97) = 0;
    }
    if ( *((uint8_t *)v4 + 98) != 0 )
    {
      v79 = *(gameswf::Point::Self **)(v60 + 80);
      v80 = *(uint32_t *)(v60 + 84);
      v81 = *(uint32_t *)(v60 + 88);
      v82 = *(uint32_t *)(v60 + 92);
      v83 = *(uint32_t *)(v60 + 96);
      v84 = *(uint32_t *)(v60 + 100);
      v85 = *(uint32_t *)(v60 + 104);
      v86 = *(uint32_t *)(v60 + 108);
      if ( (int)v4[1] > 0 )
      {
        v59 = nullptr;
        v55 = v3;
        do
        {
          v37 = (unsigned int *)(*v4 + 32 * (uint32_t)(uintptr_t)(v59));
          gameswf::CxForm::transform(&v77, (float *)&v79, v37[2]);
          v38 = v77;
          v39 = BYTE1(v77);
          v37[3] = v77;
          v76 = v39;
          v40 = v37[4];
          v66 = v38;
          v41 = v40 + v37[5];
          v70 = BYTE2(v38);
          v62 = HIBYTE(v38);
          if ( v40 < v41 )
          {
            v49 = v40;
            v42 = 24 * v40;
            do
            {
              ++v49;
              v43 = (uint8_t *)(v4[12] + v42);
              v42 += 24;
              v43[8] = v66;
              v43[9] = v76;
              v43[10] = v70;
              v43[11] = v62;
            }
            while ( v49 != v41 );
          }
          v59 = (gameswf::BufferedRenderer::Self *)((char *)v59 + 1);
        }
        while ( (int32_t)v4[1] > (int)(uintptr_t)(v59) );
        v3 = v55;
      }
      *((uint8_t *)v4 + 98) = 0;
    }
  }
  result = v4[13];
  if ( result != 0 )
  {
    v54 = *((uint32_t *)v3 + 611);
    if ( (int)v4[1] > 0 )
    {
      v61 = 0;
      v58 = (gameswf::BufferedRenderer::Self *)((char *)v3 + 816);
      v30 = v3;
      do
      {
        v75 = (uint32_t *)(32 * v61 + *v4);
        v31 = *(uint32_t *)(v75[1] + 68);
        if ( *((uint32_t *)v30 + 514) != v31 && *((uint32_t *)v30 + 217) != 0 )
        {
          v51 = v75[1];
          sub_10C6160((int)(uintptr_t)(v58));
          v31 = *(uint32_t *)(v51 + 68);
        }
        v32 = 0;
        v78[0] = v31;
        if ( v31 != 0 )
        {
          __sync_add_and_fetch((volatile int32_t *)(v31 + 4), 1u);
          v32 = v78[0];
        }
        v33 = *((uint32_t *)v30 + 514);
        *((uint32_t *)v30 + 514) = v32;
        v78[0] = v33;
        sub_5ED480(v78);
        v34 = (gameswf::RenderHandler::Self *)v75[4];
        v35 = v75[5];
        if ( v54 > 0 )
        {
          v65 = (gameswf::RenderHandler::Self *)((char *)v34 + v35);
          if ( (int)(uintptr_t)(v34) < (int)(uintptr_t)((char *)v34 + v35) )
          {
            v36 = 24 * (uint32_t)(uintptr_t)(v34);
            do
            {
              v34 = (gameswf::RenderHandler::Self *)((char *)v34 + 1);
              *(uint32_t *)(v4[12] + v36 + 20) = *((uint32_t *)v30 + 612);
              v36 += 24;
            }
            while ( v34 != v65 );
            v34 = (gameswf::RenderHandler::Self *)v75[4];
            v35 = v75[5];
          }
        }
        result = gameswf::BufferedRenderer::queueIndexedTriangles(
                   v58,
                   (const Vertex *)(v4[12] + 24 * (uint32_t)(uintptr_t)(v34)),
                   v35,
                   (const uint16_t *)(v4[20] + 2 * v75[6]),
                   v75[7]);
        ++v61;
      }
      while ( (int32_t)v4[1] > v61 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::reset  (binary VA: 0x10cb920)
// Original: gameswf::render_handler_glitch::reset
// ----------------------------------------------------------------------------
int32_t gameswf::render_handler_glitch::reset(gameswf::render_handler_glitch::Self *self)
{
  glitch::video::IVideoDriver::Self *v1;
  glitch::video::CMaterialVertexAttributeMap::Self **v2;
  int32_t result;
  glitch::video::CMaterial::Self *v4;
  bool v5;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v6;
  typedef int _g4_t_v7;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self ***_g4_t_v8;
  typedef int _g4_t_v9;
  typedef int16_t _g4_t_v10;
  typedef int16_t _g4_t_v11;
  typedef int16_t _g4_t_v12;
  typedef int16_t _g4_t_v13;
  typedef int16_t _g4_t_v14;
  typedef int16_t _g4_t_v15;
  typedef int16_t _g4_t_v16;
  typedef int16_t _g4_t_v17;
  typedef int16_t _g4_t_v18;
  typedef int16_t _g4_t_v19;
  typedef int16_t _g4_t_v20;
  typedef int16_t _g4_t_v21;
  typedef int16_t _g4_t_v22;
  typedef int16_t _g4_t_v23;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v9)) > _g4_s2 ? (8u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v10)) > _g4_s3 ? (12u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (14u + sizeof(_g4_t_v11)) > _g4_s4 ? (14u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v12)) > _g4_s5 ? (16u + sizeof(_g4_t_v12)) : _g4_s5,
    _g4_s7 = (18u + sizeof(_g4_t_v13)) > _g4_s6 ? (18u + sizeof(_g4_t_v13)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v14)) > _g4_s7 ? (20u + sizeof(_g4_t_v14)) : _g4_s7,
    _g4_s9 = (22u + sizeof(_g4_t_v15)) > _g4_s8 ? (22u + sizeof(_g4_t_v15)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v16)) > _g4_s9 ? (24u + sizeof(_g4_t_v16)) : _g4_s9,
    _g4_s11 = (26u + sizeof(_g4_t_v17)) > _g4_s10 ? (26u + sizeof(_g4_t_v17)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v18)) > _g4_s11 ? (28u + sizeof(_g4_t_v18)) : _g4_s11,
    _g4_s13 = (30u + sizeof(_g4_t_v19)) > _g4_s12 ? (30u + sizeof(_g4_t_v19)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v20)) > _g4_s13 ? (32u + sizeof(_g4_t_v20)) : _g4_s13,
    _g4_s15 = (34u + sizeof(_g4_t_v21)) > _g4_s14 ? (34u + sizeof(_g4_t_v21)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v22)) > _g4_s15 ? (36u + sizeof(_g4_t_v22)) : _g4_s15,
    _g4_s17 = (38u + sizeof(_g4_t_v23)) > _g4_s16 ? (38u + sizeof(_g4_t_v23)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 14u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 18u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 22u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 26u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 30u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 34u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 38u);

  v8 = nullptr;
  v9 = 0;
  v1 = *((glitch::video::IVideoDriver::Self **)self + 90);
  v10 = -1;
  v11 = -1;
  v12 = -1;
  v13 = -1;
  v14 = -1;
  v15 = -1;
  v16 = -1;
  v17 = -1;
  v18 = -1;
  v19 = -1;
  v20 = -1;
  v21 = -1;
  v22 = -1;
  v23 = -1;
  v7 = 0;
  glitch::video::IVideoDriver::setMaterial(v1, (glitch::video::CMaterial::Self **)&v9, (volatile int32_t **)&v7);
  v2 = (glitch::video::CMaterialVertexAttributeMap::Self **)v7;
  if ( v7 != 0 && __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v2);
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  }
  result = gameswf::BufferedRenderer::clearTextures((gameswf::render_handler_glitch::Self *)((char *)self + 816));
  v4 = (glitch::video::CMaterial::Self *)v9;
  if ( v9 != 0 )
  {
    v5 = *(uint32_t *)v9 == 2;
    _mm_mfence();
    if ( v5 )
      glitch::video::CMaterial::removeFromRootSceneNode(v4);
    result = __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CMaterial::Destroy(v4);
      result = gll_operator_delete_arr((int)(uintptr_t)(v4));
    }
  }
  v6 = v8;
  if ( v8 != nullptr )
  {
    result = __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy(v6);
      return gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::endSubmitMaskImpl  (binary VA: 0x10cba90)
// Original: gameswf::render_handler_glitch::endSubmitMaskImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::endSubmitMaskImpl(gameswf::render_handler_glitch::Self *self)
{
  bool v1;
  int v2;
  int v3;
  void (*v4)(gameswf::render_handler_glitch::Self *, uint32_t *, char *, uint32_t *, uint32_t *, int);
  uint32_t v6[4];
  uint32_t v7[4];
  uint32_t v8[9];

  if ( *((uint32_t *)self + 519) != 0 && *((uint32_t *)self + 217) != 0 )
    sub_10C6160((int)(uintptr_t)(self) + 816);
  v1 = *((uint32_t *)self + 520) == 2;
  *((uint32_t *)self + 519) = 0;
  v2 = *((uint32_t *)self + 611);
  if ( !v1 && *((uint32_t *)self + 217) != 0 )
    sub_10C6160((int)(uintptr_t)(self) + 816);
  *((uint32_t *)self + 521) = v2;
  *((uint32_t *)self + 520) = 2;
  memset(v8, 0, 0x18u);
  v3 = *(uint32_t *)self;
  v8[0] = 1065353216;
  v8[4] = 1065353216;
  memset(v6, 0, sizeof(v6));
  v4 = *(void (**)(gameswf::render_handler_glitch::Self *, uint32_t *, char *, uint32_t *, uint32_t *, int))(v3 + 108);
  memset(v7, 0, sizeof(v7));
  v4(self, v8, (char *)self + 2528, v6, v7, -1);
  return gameswf::RenderHandler::flush(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::beginSubmitMaskImpl  (binary VA: 0x10cc000)
// Original: gameswf::render_handler_glitch::beginSubmitMaskImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::beginSubmitMaskImpl(gameswf::render_handler_glitch::Self *self)
{
  int v1;
  glitch::video::CMaterial::Self *v2;
  char *v3;
  int v4;
  int v5;
  glitch::video::IVideoDriver::Self *v6;
  glitch::video::CMaterialVertexAttributeMap::Self **v7;
  int v8;
  int v9;
  int v10;
  bool v11;
  int result;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v13;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);

  if ( *((uint32_t *)self + 519) != 23 && *((uint32_t *)self + 217) != 0 )
    sub_10C6160((int)(uintptr_t)(self) + 816);
  v1 = *((uint32_t *)self + 611);
  *((uint32_t *)self + 519) = 23;
  if ( v1 == 0 )
  {
    v2 = *((glitch::video::CMaterial::Self **)self + 455);
    if ( v2 != nullptr )
    {
      v3 = (char *)self + 1816;
    }
    else
    {
      v3 = (char *)self + 896;
      v2 = *((glitch::video::CMaterial::Self **)self + 225);
    }
    v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v3 + 1) + 4) + 24)
                   + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(v2)
                   + 4);
    v5 = *(uint32_t *)(v4 + 4);
    *(uint32_t *)(v4 + 4) = v5 | 0x80000000;
    if ( v5 >= 0 )
      *(uint8_t *)(v4 + 54) = 1;
    v6 = *((glitch::video::IVideoDriver::Self **)self + 222);
    v13 = nullptr;
    glitch::video::IVideoDriver::setMaterial(v6, (glitch::video::CMaterial::Self **)v3 + 1, (volatile int32_t **)&v13);
    v7 = (glitch::video::CMaterialVertexAttributeMap::Self **)v13;
    if ( v13 != nullptr && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialVertexAttributeMap::Destroy(v7);
      gll_operator_delete_arr((int)(uintptr_t)(v7));
    }
    v8 = *((uint32_t *)self + 222);
    v9 = *(uint32_t *)(v8 + 36);
    v10 = v9;
    BYTE1(v10) = 0;
    *(uint32_t *)(v8 + 36) = v10;
    *(uint8_t *)(v8 + 780) |= BYTE1(v9) != 0;
    glitch::video::IVideoDriver::clearBuffers(*((glitch::video::IVideoDriver::Self **)self + 222), 4);
    v1 = *((uint32_t *)self + 611);
  }
  v11 = *((uint32_t *)self + 520) == 1;
  result = v1 + 1;
  *((uint32_t *)self + 611) = v1 + 1;
  if ( !v11 )
  {
    result = *((uint32_t *)self + 217);
    if ( result != 0 )
      result = sub_10C6160((int)(uintptr_t)(self) + 816);
  }
  *((uint32_t *)self + 520) = 1;
  *((uint32_t *)self + 521) = v1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::beginDisplay  (binary VA: 0x10cc190)
// Original: gameswf::render_handler_glitch::beginDisplay
// ----------------------------------------------------------------------------
uint32_t * gameswf::render_handler_glitch::beginDisplay(int a1, int a2, int a3, int a4, int a5, int a6, float a7, float a8, float a9, float a10)
{
  int v10;
  uint32_t *v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  char v17;
  int v18;
  bool v19;
  int v20;
  bool v21;
  int v22;
  int v23;
  int v24;
  int v25;
  float v26; // xmm1_4
  float v27; // xmm0_4
  float v28; // xmm6_4
  float v29; // xmm0_4
  float v30; // xmm7_4
  float v31; // xmm0_4
  float v32; // xmm0_4
  float v33; // xmm1_4
  int v35;
  char *v36;
  int v37;
  char *v38;
  int v39;
  gameswf::Self *v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int savedregs;

  v10 = *(uint32_t *)(a1 + 360);
  {
    static int g4_bd_rc = 0;
    if ((g4_bd_rc++ % 60) == 0)
      ::__android_log_print(4, "G4_GL", "beginDisplay f=%d vp=(%d,%d,%d,%d) bounds=(%.1f,%.1f,%.1f,%.1f)",
        g4_bd_rc, a3, a4, a5, a6, a7, a8, a9, a10);
  }
  *(float *)(a1 + 2372) = a7;
  *(float *)(a1 + 2376) = a9;
  *(float *)(a1 + 2380) = fabs(a8 - a7);
  *(float *)(a1 + 2384) = fabs(a10 - a9);
  *(uint32_t *)(a1 + 400) = *(uint32_t *)(v10 + 492);
  *(uint32_t *)(a1 + 404) = *(uint32_t *)(v10 + 496);
  *(uint32_t *)(a1 + 408) = *(uint32_t *)(v10 + 500);
  *(uint32_t *)(a1 + 412) = *(uint32_t *)(v10 + 504);
  *(uint32_t *)(a1 + 416) = *(uint32_t *)(v10 + 508);
  *(uint32_t *)(a1 + 420) = *(uint32_t *)(v10 + 512);
  *(uint32_t *)(a1 + 424) = *(uint32_t *)(v10 + 516);
  *(uint32_t *)(a1 + 428) = *(uint32_t *)(v10 + 520);
  *(uint32_t *)(a1 + 432) = *(uint32_t *)(v10 + 524);
  *(uint32_t *)(a1 + 436) = *(uint32_t *)(v10 + 528);
  *(uint32_t *)(a1 + 440) = *(uint32_t *)(v10 + 532);
  *(uint32_t *)(a1 + 444) = *(uint32_t *)(v10 + 536);
  *(uint32_t *)(a1 + 448) = *(uint32_t *)(v10 + 540);
  *(uint32_t *)(a1 + 452) = *(uint32_t *)(v10 + 544);
  *(uint32_t *)(a1 + 456) = *(uint32_t *)(v10 + 548);
  *(uint32_t *)(a1 + 460) = *(uint32_t *)(v10 + 552);
  *(uint32_t *)(a1 + 464) = *(uint32_t *)(v10 + 556);
  *(uint32_t *)(a1 + 468) = *(uint32_t *)(v10 + 560);
  *(uint32_t *)(a1 + 472) = *(uint32_t *)(v10 + 564);
  *(uint32_t *)(a1 + 476) = *(uint32_t *)(v10 + 568);
  *(uint32_t *)(a1 + 480) = *(uint32_t *)(v10 + 572);
  *(uint32_t *)(a1 + 484) = *(uint32_t *)(v10 + 576);
  *(uint32_t *)(a1 + 488) = *(uint32_t *)(v10 + 580);
  *(uint32_t *)(a1 + 492) = *(uint32_t *)(v10 + 584);
  *(uint32_t *)(a1 + 496) = *(uint32_t *)(v10 + 588);
  *(uint32_t *)(a1 + 500) = *(uint32_t *)(v10 + 592);
  *(uint32_t *)(a1 + 504) = *(uint32_t *)(v10 + 596);
  *(uint32_t *)(a1 + 508) = *(uint32_t *)(v10 + 600);
  *(uint32_t *)(a1 + 512) = *(uint32_t *)(v10 + 604);
  *(uint32_t *)(a1 + 516) = *(uint32_t *)(v10 + 608);
  *(uint32_t *)(a1 + 520) = *(uint32_t *)(v10 + 612);
  *(uint32_t *)(a1 + 524) = *(uint32_t *)(v10 + 616);
  *(uint32_t *)(a1 + 528) = *(uint32_t *)(v10 + 620);
  *(uint32_t *)(a1 + 532) = *(uint32_t *)(v10 + 624);
  *(uint32_t *)(a1 + 536) = *(uint32_t *)(v10 + 628);
  *(uint32_t *)(a1 + 540) = *(uint32_t *)(v10 + 632);
  *(uint32_t *)(a1 + 544) = *(uint32_t *)(v10 + 636);
  *(uint32_t *)(a1 + 548) = *(uint32_t *)(v10 + 640);
  *(uint32_t *)(a1 + 552) = *(uint32_t *)(v10 + 644);
  *(uint32_t *)(a1 + 556) = *(uint32_t *)(v10 + 648);
  *(uint32_t *)(a1 + 560) = *(uint32_t *)(v10 + 652);
  *(uint32_t *)(a1 + 564) = *(uint32_t *)(v10 + 656);
  *(uint32_t *)(a1 + 568) = *(uint32_t *)(v10 + 660);
  *(uint32_t *)(a1 + 572) = *(uint32_t *)(v10 + 664);
  *(uint32_t *)(a1 + 576) = *(uint32_t *)(v10 + 668);
  *(uint32_t *)(a1 + 580) = *(uint32_t *)(v10 + 672);
  *(uint32_t *)(a1 + 584) = *(uint32_t *)(v10 + 676);
  *(uint32_t *)(a1 + 588) = *(uint32_t *)(v10 + 680);
  v11 = **(uint32_t ***)(v10 + 300);
  *(uint32_t *)(a1 + 592) = v11[5];
  *(uint32_t *)(a1 + 596) = v11[6];
  *(uint32_t *)(a1 + 600) = v11[7];
  *(uint32_t *)(a1 + 604) = v11[8];
  *(uint8_t *)(a1 + 2369) = (*(uint8_t *)(v10 + 240) & 2) != 0;
  *(uint32_t *)(a1 + 364) = *(uint32_t *)(v10 + 36);
  *(uint32_t *)(a1 + 368) = *(uint32_t *)(v10 + 40);
  *(uint32_t *)(a1 + 372) = *(uint32_t *)(v10 + 44);
  *(uint32_t *)(a1 + 376) = *(uint32_t *)(v10 + 48);
  *(uint32_t *)(a1 + 380) = *(uint32_t *)(v10 + 52);
  *(uint32_t *)(a1 + 384) = *(uint32_t *)(v10 + 56);
  *(uint32_t *)(a1 + 388) = *(uint32_t *)(v10 + 60);
  *(uint32_t *)(a1 + 392) = *(uint32_t *)(v10 + 64);
  *(uint32_t *)(a1 + 396) = *(uint32_t *)(v10 + 68);
  *(uint32_t *)(a1 + 2296) = a3;
  *(uint32_t *)(a1 + 2304) = a5 + a3;
  *(uint32_t *)(a1 + 2308) = a4 + a6;
  *(uint32_t *)(a1 + 2300) = a4;
  (*(void (**)(uint32_t, int, int, int, int, int, int, int))(***(uint32_t ***)(v10 + 300) + 12))(
    **(uint32_t **)(v10 + 300),
    a1 + 2296,
    v41,
    v42,
    v43,
    v44,
    v45,
    v46);
  *(uint32_t *)(*(uint32_t *)(a1 + 860) + 8) = 0;
  v12 = *(uint32_t *)(a1 + 868);
  v13 = 0;
  *(uint32_t *)(a1 + 824) = 0;
  if ( v12 <= 0 )
  {
    v35 = *(uint32_t *)(a1 + 872);
    if ( v35 > 0 || *(uint32_t *)(a1 + 876) != 0 )
    {
      v36 = *(char **)(a1 + 864);
    }
    else
    {
      v40 = *(gameswf::Self **)(a1 + 864);
      *(uint32_t *)(a1 + 872) = 1;
      if ( v40 != nullptr )
      {
        savedregs = 0;
        v36 = (char *)gameswf::realloc_internal(v40, 0x14u, 20 * v35);
      }
      else
      {
        v36 = (char *)gameswf::malloc_internal(0x14u);
      }
      *(uint32_t *)(a1 + 864) = (uint32_t)(uintptr_t)(v36);
    }
    v37 = 20 * v12;
    while ( 1 )
    {
      v38 = &v36[v37];
      if ( v38 != nullptr )
      {
        *(uint32_t *)v38 = 4;
        *((uint32_t *)v38 + 1) = 0;
        *((uint32_t *)v38 + 2) = 0;
        *((uint32_t *)v38 + 3) = 0;
        *((uint32_t *)v38 + 4) = 0;
      }
      ++v12;
      v37 += 20;
      if ( v12 == 1 )
        break;
      v36 = *(char **)(a1 + 864);
    }
    v39 = *(uint32_t *)(a1 + 824);
    *(uint32_t *)(a1 + 868) = 1;
    v13 = 20 * v39;
  }
  v14 = (uint32_t *)(*(uint32_t *)(a1 + 864) + v13);
  v14[2] = 0;
  v14[1] = 0;
  v14[4] = 0;
  v14[3] = 0;
  if ( *(uint8_t *)(a1 + 2240) != 0 && *(uint32_t *)(a1 + 868) != 0 )
    sub_10C6160(a1 + 816);
  *(uint8_t *)(a1 + 2240) = 0;
  v15 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 900) + 4) + 24)
                  + 12
                  * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(a1 + 900))
                  + 4);
  v16 = *(uint32_t *)v15 & 0xF000000;
  *(uint32_t *)v15 |= 0xF000000u;
  v17 = 1;
  if ( v16 == 251658240 )
    v17 = *(uint8_t *)(v15 + 54);
  *(uint8_t *)(v15 + 54) = v17;
  v18 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 900) + 4) + 24)
                  + 12
                  * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(a1 + 900))
                  + 4);
  v19 = *(int *)v18 < 0;
  *(uint32_t *)v18 |= 0x80000000;
  if ( !v19 )
    *(uint8_t *)(v18 + 54) = 1;
  v20 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 900) + 4) + 24)
                  + 12
                  * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(a1 + 900))
                  + 4);
  v21 = (*(uint32_t *)(v20 + 4) & 0x800000) == 0;
  *(uint32_t *)(v20 + 4) &= ~0x800000u;
  if ( !v21 )
    *(uint8_t *)(v20 + 54) = 1;
  v22 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 900) + 4) + 24)
                  + 12
                  * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(a1 + 900))
                  + 4);
  v21 = (*(uint32_t *)(v22 + 4) & 0x60000) == 0;
  *(uint32_t *)(v22 + 4) &= 0xFFF9FFFF;
  if ( !v21 )
    *(uint8_t *)(v22 + 54) = 1;
  v23 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 900) + 4) + 24)
                  + 12
                  * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(a1 + 900))
                  + 4);
  v21 = (*(uint32_t *)(v23 + 4) & 0x180000) == 0;
  *(uint32_t *)(v23 + 4) &= 0xFFE7FFFF;
  if ( !v21 )
    *(uint8_t *)(v23 + 54) = 1;
  v24 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 900) + 4) + 24)
                  + 12
                  * (uint8_t)glitch::video::CMaterial::getTechnique(*(glitch::video::CMaterial::Self **)(a1 + 900))
                  + 4);
  v25 = *(uint32_t *)(v24 + 4);
  *(uint32_t *)(v24 + 4) = v25 & 0x7FFFFFFF;
  if ( v25 < 0 )
    *(uint8_t *)(v24 + 54) = 1;
  (*(void (**)(uint32_t, int, uint32_t))(**(uint32_t **)(a1 + 360) + 156))(*(uint32_t *)(a1 + 360), 2, 0);
  v26 = *(float *)(a1 + 16);
  *(uint32_t *)(a1 + 2448) = 0;
  v27 = *(float *)(a1 + 8) / v26;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint32_t *)(a1 + 616) = 0;
  *(uint32_t *)(a1 + 620) = 0;
  *(uint32_t *)(a1 + 624) = 0;
  *(uint32_t *)(a1 + 632) = 0;
  *(uint32_t *)(a1 + 636) = 0;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 644) = 0;
  *(uint32_t *)(a1 + 652) = -1082130432;
  *(uint32_t *)(a1 + 656) = 0;
  *(uint32_t *)(a1 + 660) = 0;
  *(uint32_t *)(a1 + 668) = 0;
  v28 = 0.5 / v27;
  v29 = *(float *)(a1 + 2384);
  *(float *)(a1 + 648) = (float)(v26 + 200000.0) / (float)(v26 - 200000.0);
  *(float *)(a1 + 664) = (float)(200000.0 * (float)(v26 + v26)) / (float)(v26 - 200000.0);
  v30 = (float)(v26 + v26) / (float)((float)(v29 * v28) * -2.0);
  v31 = (float)(*(float *)(a1 + 2380) + *(float *)(a1 + 2380)) * v28;
  *(float *)(a1 + 628) = v30;
  *(float *)(a1 + 608) = (float)(v26 + v26) / v31;
  glitch::video::IVideoDriver::setTransform(*(uint8_t **)(a1 + 360), 0, (uint32_t *)(a1 + 608), 0);
  v32 = *(float *)(a1 + 2384);
  v33 = -*(float *)(a1 + 8);
  std::memcpy((void *)(a1 + 672), glitch::core::IdentityMatrix, 64);
  *(float *)(a1 + 720) = -(float)((float)(0.5 * *(float *)(a1 + 2380)) + a7);
  *(uint32_t *)(a1 + 672) = 1065353216;
  *(float *)(a1 + 724) = -(float)((float)(v32 * 0.5) + a9);
  *(uint32_t *)(a1 + 692) = 1065353216;
  *(float *)(a1 + 728) = v33;
  *(uint32_t *)(a1 + 712) = -1082130432;
  glitch::video::IVideoDriver::setTransform(*(uint8_t **)(a1 + 360), 1, (uint32_t *)(a1 + 672), 0);
  std::memcpy((void *)(a1 + 736), glitch::core::IdentityMatrix, 64);
  return glitch::video::IVideoDriver::setTransform(*(uint8_t **)(a1 + 360), 2, (uint32_t *)(a1 + 736), 0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::beginEffect  (binary VA: 0x10ccb40)
// Original: gameswf::render_handler_glitch::beginEffect
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::beginEffect(glitch::video::IVideoDriver::Self **self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  float *PostProcessTexture;
  int v6;
  int v7;
  float v8; // xmm1_4
  float *v9;
  float v10; // xmm1_4
  int v11;
  uint32_t *v12;
  int v13;
  int v14;
  char v15;
  int v16;
  int v17;
  int v18;
  float v19;

  gameswf::RenderHandler::flush((gameswf::RenderHandler::Self *)self);
  v1 = (int)(uintptr_t)(*(self + 578)) + 1;
  *(self + 578) = (glitch::video::IVideoDriver::Self *)v1;
  if ( v1 <= 1 )
  {
    if ( *(self + 519) != (glitch::video::IVideoDriver::Self *)&byte_9[6] && *(self + 217) != nullptr )
      sub_10C6160((int)(uintptr_t)(self + 204));
    v2 = (int)(uintptr_t)(*(self + 520));
    *(self + 519) = (glitch::video::IVideoDriver::Self *)(byte_9 + 6);
    if ( v2 != 0 && *(self + 217) != nullptr )
      sub_10C6160((int)(uintptr_t)(self + 204));
    v3 = (int)(uintptr_t)(*(self + 585));
    *(self + 520) = nullptr;
    *(self + 521) = nullptr;
    if ( v3 != 0 )
      *(uint8_t *)(v3 + 65) = 0;
    v4 = (int)(uintptr_t)(*(self + 586));
    *(self + 585) = nullptr;
    if ( v4 != 0 )
      *(uint8_t *)(v4 + 65) = 0;
    *(self + 586) = nullptr;
    *(self + 587) = nullptr;
    PostProcessTexture = (float *)gameswf::render_handler_glitch::getPostProcessTexture((gameswf::render_handler_glitch::Self *)self);
    *(self + 585) = (glitch::video::IVideoDriver::Self *)PostProcessTexture;
    *(self + 587) = (glitch::video::IVideoDriver::Self *)PostProcessTexture;
    v6 = (int)(float)((float)G4_VCALL<int>(PostProcessTexture, 56)
                    * (float)(PostProcessTexture[9] - PostProcessTexture[7]));
    v7 = G4_VCALL<int>(PostProcessTexture, 52);
    v8 = PostProcessTexture[8] - PostProcessTexture[6];
    v9 = (float *)*(self + 585);
    v18 = (int)(float)((float)v7 * v8);
    v19 = (float)G4_VCALL<int>(v9, 56) * v9[7];
    v10 = (float)G4_VCALL<int>(v9, 52) * v9[6];
    if ( *(self + 576) - *(self + 574) > v18 )
      *(self + 576) = (glitch::video::IVideoDriver::Self *)v18;
    if ( *(self + 577) - *(self + 575) > v6 )
      *(self + 577) = (glitch::video::IVideoDriver::Self *)v6;
    *(self + 574) = (glitch::video::IVideoDriver::Self *)(int)v10;
    v11 = (int)(uintptr_t)(*(self + 585));
    *(self + 575) = (glitch::video::IVideoDriver::Self *)(int)v19;
    v12 = (uint32_t *)(*(self + 90));
    *(self + 579) = (glitch::video::IVideoDriver::Self *)v12[10];
    G4_VCALL<void>(v12, 112, v11 + 72);
    (*(void (**)(uint32_t, char *))(***((uint32_t ***)*(self + 90) + 75) + 12))(
      **((uint32_t **)*(self + 90) + 75),
      (char *)self + 2296);
    v13 = (int)(uintptr_t)(*(self + 90));
    v14 = *(uint32_t *)(v13 + 4);
    *(uint32_t *)(v13 + 4) = v14 | 0xF000000;
    v15 = *(uint8_t *)(v13 + 778) | ((v14 & 0xF000000) != 251658240);
    *(uint8_t *)(v13 + 779) |= v15;
    *(uint8_t *)(v13 + 778) = v15;
    v16 = (int)(uintptr_t)(*(self + 90));
    v17 = *(uint32_t *)(v16 + 40);
    *(uint32_t *)(v16 + 40) = 0;
    *(uint8_t *)(v16 + 780) |= v17 != 0;
    glitch::video::IVideoDriver::clearBuffers(*(self + 90), 7);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setBlendModeImpl  (binary VA: 0x10cd2b0)
// Original: gameswf::render_handler_glitch::setBlendModeImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::setBlendModeImpl(uint32_t *a1, int a2)
{
  int result;

  result = a1[519];
  if ( result != 23 )
  {
    if ( *(uint32_t *)(a1[90] + 300) == a1[90] + 304 || a2 != 0 )
    {
      if ( result != a2 && a1[217] != 0 )
        result = sub_10C6160((int)(uintptr_t)(a1 + 204));
      a1[519] = a2;
    }
    else
    {
      if ( result != 15 && a1[217] != 0 )
        result = sub_10C6160((int)(uintptr_t)(a1 + 204));
      a1[519] = 15;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::disableMaskImpl  (binary VA: 0x10cd350)
// Original: gameswf::render_handler_glitch::disableMaskImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::disableMaskImpl(gameswf::render_handler_glitch::Self *self)
{
  int result;
  bool v2;

  result = *((uint32_t *)self + 611) - 1;
  v2 = *((uint32_t *)self + 611) == 1;
  *((uint32_t *)self + 611) = result;
  if ( v2 )
  {
    result = *((uint32_t *)self + 520);
    if ( result != 0 )
    {
      result = *((uint32_t *)self + 217);
      if ( result != 0 )
        result = sub_10C6160((int)(uintptr_t)(self) + 816);
    }
    *((uint32_t *)self + 520) = 0;
    *((uint32_t *)self + 521) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::endEffect  (binary VA: 0x10cd3b0)
// Original: gameswf::render_handler_glitch::endEffect
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::endEffect(gameswf::render_handler_glitch::Self *self, const gameswf::Effect::Self *a2, const gameswf::Rect::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10cd3b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::drawVideoBitmap  (binary VA: 0x10cdd40)
// Original: gameswf::render_handler_glitch::drawVideoBitmap
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::drawVideoBitmap(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_10cdd40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::FillStyle::apply  (binary VA: 0x10cdf60)
// Original: gameswf::render_handler_glitch::FillStyle::apply
// ----------------------------------------------------------------------------
int16_t gameswf::render_handler_glitch::FillStyle::apply(gameswf::render_handler_glitch::FillStyle::Self *self, glitch::video::IVideoDriver::Self *a2, gameswf::BufferedRenderer::Self *a3, const gameswf::Matrix::Self *a4, float a5, const gameswf::Point::Self *a6, const bool *a7, Vertex *a8, int a9)
{
  gameswf::render_handler_glitch::FillStyle::Self *v9;
  gameswf::BufferedRenderer::Self *v10;
  const bool *v11;
  __m128 v12;
  __m128 v13;
  __m128 v14;
  __m128 v15;
  __m128 v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  const gameswf::Point::Self *v22;
  int16_t *v23;
  int v24;
  float v25; // xmm0_4
  float v26; // xmm1_4
  Vertex *v27;
  bool v28;
  uint8_t *v29;
  int i;
  float v31; // xmm5_4
  float v32; // xmm5_4
  float v33; // xmm5_4
  float v34; // xmm5_4
  int v35;
  int v36;
  gameswf::render_handler_glitch::FillStyle::Self *v37;
  int v38;
  int v39;
  float *v40;
  float v41; // xmm4_4
  float v42; // xmm7_4
  float v43; // xmm6_4
  float v44; // xmm0_4
  float v45; // xmm4_4
  float v46; // xmm5_4
  float v47; // xmm6_4
  float v48; // xmm7_4
  int16_t *p_y;
  int v50;
  float v51; // xmm2_4
  float v52; // xmm1_4
  typedef float *_g4_t_p_x;
  typedef gameswf::render_handler_glitch::FillStyle::Self *_g4_t_v55;
  typedef float *_g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef glitch::video::ITexture::Self *_g4_t_v59;
  typedef int _g4_t_v60;
  typedef Vertex *_g4_t_v61;
  typedef float _g4_t_v62;
  typedef char _g4_t_v63;
  typedef char _g4_t_v64;
  typedef char _g4_t_v65;
  typedef char _g4_t_v66;
  typedef Vertex *_g4_t_v67;
  typedef Vertex *_g4_t_v68;
  typedef uint32_t *_g4_t_v69;
  typedef int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_p_x)) > _g4_s0 ? (4u + sizeof(_g4_t_p_x)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v55)) > _g4_s1 ? (8u + sizeof(_g4_t_v55)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v56)) > _g4_s2 ? (8u + sizeof(_g4_t_v56)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v57)) > _g4_s3 ? (12u + sizeof(_g4_t_v57)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v58)) > _g4_s4 ? (12u + sizeof(_g4_t_v58)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v59)) > _g4_s5 ? (12u + sizeof(_g4_t_v59)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v60)) > _g4_s6 ? (64u + sizeof(_g4_t_v60)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v61)) > _g4_s7 ? (88u + sizeof(_g4_t_v61)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v62)) > _g4_s8 ? (92u + sizeof(_g4_t_v62)) : _g4_s8,
    _g4_s10 = (100u + sizeof(_g4_t_v63)) > _g4_s9 ? (100u + sizeof(_g4_t_v63)) : _g4_s9,
    _g4_s11 = (101u + sizeof(_g4_t_v64)) > _g4_s10 ? (101u + sizeof(_g4_t_v64)) : _g4_s10,
    _g4_s12 = (102u + sizeof(_g4_t_v65)) > _g4_s11 ? (102u + sizeof(_g4_t_v65)) : _g4_s11,
    _g4_s13 = (103u + sizeof(_g4_t_v66)) > _g4_s12 ? (103u + sizeof(_g4_t_v66)) : _g4_s12,
    _g4_s14 = (104u + sizeof(_g4_t_v67)) > _g4_s13 ? (104u + sizeof(_g4_t_v67)) : _g4_s13,
    _g4_s15 = (104u + sizeof(_g4_t_v68)) > _g4_s14 ? (104u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (108u + sizeof(_g4_t_v69)) > _g4_s15 ? (108u + sizeof(_g4_t_v69)) : _g4_s15,
    _g4_s17 = (108u + sizeof(_g4_t_v70)) > _g4_s16 ? (108u + sizeof(_g4_t_v70)) : _g4_s16,
    _g4_s18 = (108u + sizeof(_g4_t_v71)) > _g4_s17 ? (108u + sizeof(_g4_t_v71)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v72)) > _g4_s18 ? (112u + sizeof(_g4_t_v72)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v73)) > _g4_s19 ? (128u + sizeof(_g4_t_v73)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_p_x &p_x = *reinterpret_cast<_g4_t_p_x *>(_g4_sf + 4u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 8u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 8u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 12u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 12u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 12u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 64u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 88u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 92u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 100u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 101u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 102u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 103u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 104u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 104u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 108u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 108u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 108u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 112u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 128u);

  v9 = self;
  v10 = a3;
  v11 = a7;
  v66 = *((uint8_t *)self + 6);
  v69 = *((uint32_t **)self + 2);
  v65 = *((uint8_t *)self + 5);
  v64 = *((uint8_t *)self + 4);
  v63 = *((uint8_t *)self + 7);
  if ( *((uint8_t *)self + 68) != 0 )
  {
g4_m128_raw(v15) = 0x3B808081u;
g4_m128_raw(v12) = *((unsigned int *)self + 16);
g4_m128_raw(v13) = *((unsigned int *)self + 14);
g4_m128_raw(v14) = *((unsigned int *)self + 12);
g4_m128_lane<float>(v12, 0) =g4_m128_lane<float>(v12, 0) * 0.003921569f;
g4_m128_lane<float>(v13, 0) =g4_m128_lane<float>(v13, 0) * 0.003921569f;
g4_m128_lane<float>(v14, 0) =g4_m128_lane<float>(v14, 0) * 0.003921569f;
g4_m128_lane<float>(v15, 0) = 0.003921569f * *((float *)self + 10);
    if ( *((uint8_t *)a3 + 1424) == 0
      || (v31 = *((float *)a3 + 357), (float)(g4_m128_lane<float>(v15, 0) + 0.000001f) < v31)
      || v31 < (float)(g4_m128_lane<float>(v15, 0) - 0.000001f)
      || (v32 = *((float *)a3 + 358), (float)(g4_m128_lane<float>(v14, 0) + 0.000001f) < v32)
      || v32 < (float)(g4_m128_lane<float>(v14, 0) - 0.000001f)
      || (v33 = *((float *)a3 + 359), (float)(g4_m128_lane<float>(v13, 0) + 0.000001f) < v33)
      || v33 < (float)(g4_m128_lane<float>(v13, 0) - 0.000001f)
      || (v34 = *((float *)a3 + 360), (float)(g4_m128_lane<float>(v12, 0) + 0.000001f) < v34)
      || v34 < (float)(g4_m128_lane<float>(v12, 0) - 0.000001f) )
    {
      if ( *((uint32_t *)a3 + 13) != 0 )
      {
        sub_10C6160((int)(uintptr_t)(a3));
g4_m128_raw(v12) =g4_m128_lane<uint32_t>(v12, 0);
        v10 = a3;
g4_m128_raw(v13) =g4_m128_lane<uint32_t>(v13, 0);
        v9 = self;
g4_m128_raw(v14) =g4_m128_lane<uint32_t>(v14, 0);
g4_m128_raw(v15) =g4_m128_lane<uint32_t>(v15, 0);
      }
    }
g4_m128_lane<uint64_t>(v16, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v15, v14), 0);
g4_m128_lane<uint64_t>(v16, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v13, v12), 0);
    *((uint8_t *)v10 + 1424) = 1;
    _mm_storel_ps((double *)((char *)v10 + 1428), v16);
    _mm_storeh_ps((double *)((char *)v10 + 1436), v16);
    v17 = *(uint32_t *)v9;
    if ( *(uint32_t *)v9 == 1 )
      goto LABEL_6;
LABEL_18:
    v28 = v17 == 2;
    v22 = (const gameswf::Point::Self *)(v17 - 2);
    if ( v28 || v22 == (const gameswf::Point::Self *)((char *)&dword_0 + 1) )
    {
      v55 = v9;
      v58 = (int)(uintptr_t)(v10);
      G4_VCALL<void>(v69, 8);
      v35 = v58;
      v36 = v69[17];
      v37 = v55;
      if ( *(uint32_t *)(v58 + 1240) != v36 && *(uint32_t *)(v58 + 52) != 0 )
      {
        sub_10C6160(v58);
        v36 = v69[17];
        v35 = v58;
        v37 = v55;
      }
      v38 = 0;
      v73 = v36;
      if ( v36 != 0 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v36 + 4), 1u);
        v38 = v73;
      }
      v39 = *(uint32_t *)(v35 + 1240);
      *(uint32_t *)(v35 + 1240) = v38;
      v73 = v39;
      v56 = (float *)v37;
      sub_5ED480(&v73);
      v40 = v56;
      if ( v69[17] != 0 )
      {
        v59 = (glitch::video::ITexture::Self *)v69[17];
        v60 = 2 * (*(uint32_t *)v56 != 2);
        glitch::video::ITexture::setWrap(v59, 0, v60);
        glitch::video::ITexture::setWrap(v59, 1, v60);
        glitch::video::ITexture::setWrap(v59, 2, v60);
        v40 = v56;
      }
      v22 = *((const gameswf::Point::Self **)v40 + 2);
      v41 = *((float *)v22 + 8) / (float)*((int *)v22 + 4);
      v42 = *((float *)v22 + 9) / (float)*((int *)v22 + 5);
      v43 = v40[4] * v41;
      v44 = v40[3] * v41;
      v45 = v41 * v40[5];
      v62 = v43;
      v46 = v40[6] * v42;
      v47 = v40[7] * v42;
      v48 = v42 * v40[8];
      if ( a9 > 0 )
      {
        v22 = a6;
        v71 = 0;
        p_x = (float *)&a8->x;
        v68 = a8 + 2;
        p_y = &a8[1].y;
        do
        {
          v50 = (char *)p_x - (char *)a8;
          ++v71;
          *(float *)((char *)&v68->x + v50) = (float)((float)(*(float *)v22 * *(float *)a4)
                                                    + (float)(*((float *)v22 + 1) * *((float *)a4 + 1)))
                                            + *((float *)a4 + 2);
          *(float *)((char *)&v68->flags + v50) = (float)((float)(*(float *)v22 * *((float *)a4 + 3))
                                                        + (float)(*((float *)v22 + 1) * *((float *)a4 + 4)))
                                                + *((float *)a4 + 5);
          *(float *)((char *)&v68[1].y + v50) = a5;
          v51 = *(float *)v22;
          v52 = *((float *)v22 + 1);
          v22 = (const gameswf::Point::Self *)((char *)v22 + 8);
          *p_x = (float)((float)(v44 * v51) + (float)(v62 * v52)) + v45;
          p_x[1] = (float)((float)(v51 * v46) + (float)(v52 * v47)) + v48;
          *(uint8_t *)p_y = v64;
          *((uint8_t *)p_y + 1) = v65;
          *((uint8_t *)p_y + 2) = v66;
          *((uint8_t *)p_y + 3) = v63;
          p_x += 6;
          p_y += 12;
        }
        while ( v71 != a9 );
        v11 = a7;
      }
    }
    goto LABEL_19;
  }
  if ( *((uint8_t *)a3 + 1424) != 0 && *((uint32_t *)a3 + 13) != 0 )
  {
    sub_10C6160((int)(uintptr_t)(a3));
    v10 = a3;
    v9 = self;
  }
  *((uint8_t *)v10 + 1424) = 0;
  v17 = *(uint32_t *)v9;
  if ( *(uint32_t *)v9 != 1 )
    goto LABEL_18;
LABEL_6:
  v57 = (int)(uintptr_t)(v10);
  G4_VCALL<void>(v69, 8);
  v18 = v57;
  v19 = v69[17];
  if ( *(uint32_t *)(v57 + 1240) != v19 && *(uint32_t *)(v57 + 52) != 0 )
  {
    sub_10C6160(v57);
    v19 = v69[17];
    v18 = v57;
  }
  v20 = 0;
  v72 = v19;
  if ( v19 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v19 + 4), 1u);
    v20 = v72;
  }
  v21 = *(uint32_t *)(v18 + 1240);
  *(uint32_t *)(v18 + 1240) = v20;
  v72 = v21;
  sub_5ED480(&v72);
  LOWORD(v22) = a9;
  if ( a9 > 0 )
  {
    v22 = a6;
    v70 = 0;
    v61 = a8;
    v67 = a8 + 2;
    v23 = &a8[1].y;
    do
    {
      v24 = (char *)v61 - (char *)a8;
      ++v70;
      *(float *)((char *)&v67->x + v24) = (float)((float)(*(float *)v22 * *(float *)a4)
                                                + (float)(*((float *)v22 + 1) * *((float *)a4 + 1)))
                                        + *((float *)a4 + 2);
      v25 = *(float *)v22;
      v26 = *((float *)v22 + 1);
      v22 = (const gameswf::Point::Self *)((char *)v22 + 8);
      *(float *)((char *)&v67->flags + v24) = (float)((float)(v25 * *((float *)a4 + 3))
                                                    + (float)(v26 * *((float *)a4 + 4)))
                                            + *((float *)a4 + 5);
      *(float *)((char *)&v67[1].y + v24) = a5;
      v27 = v61;
      v61 += 4;
      v27->x = 0;
      v27->y = 0;
      *(uint32_t *)&v27->flags = 0;
      *(uint8_t *)v23 = v64;
      *((uint8_t *)v23 + 1) = v65;
      *((uint8_t *)v23 + 2) = v66;
      *((uint8_t *)v23 + 3) = v63;
      v23 += 12;
    }
    while ( v70 != a9 );
    if ( a7 == nullptr )
      return (int16_t)(uintptr_t)(v22);
    goto LABEL_20;
  }
LABEL_19:
  if ( v11 == nullptr )
    return (int16_t)(uintptr_t)(v22);
LABEL_20:
  if ( a9 > 0 )
  {
    v29 = (uint8_t *)((char *)&a8[1].flags + 1);
    for ( i = 0; i != a9; ++i )
    {
      LOWORD(v22) = (uint8_t)*v29 * v11[i];
      *v29 = (uint8_t)(uintptr_t)(v22);
      v29 += 24;
    }
  }
  return (int16_t)(uintptr_t)(v22);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::drawLineStrip  (binary VA: 0x10ce6a0)
// Original: gameswf::render_handler_glitch::drawLineStrip
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::drawLineStrip(gameswf::render_handler_glitch::Self *self, float *a2, int a3)
{
  float v3; // xmm2_4
  float v4; // xmm3_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm4_4
  float v8; // xmm0_4
  int v9;
  bool v10;
  int v11;
  int v12;
  float v13;
  uint32_t *v14;
  float *v15;
  uint8_t *v16;
  float v18; // xmm6_4
  float v19; // xmm5_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm7_4
  float v24; // xmm1_4
  typedef uint32_t *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30;
  typedef float _g4_t_v31;
  typedef float _g4_t_v32;
  typedef float _g4_t_v33;
  typedef float _g4_t_v34;
  typedef float _g4_t_v35;
  typedef float _g4_t_v36;
  typedef char _g4_t_v37;
  typedef char _g4_t_v38;
  typedef char _g4_t_v39;
  typedef char _g4_t_v40;
  typedef int _g4_t_v41;
  typedef float _g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef int _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef int _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef int _g4_t_v57;
  typedef uint32_t _g4_t_v58[16];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (12u + sizeof(_g4_t_v26)) > _g4_s0 ? (12u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v27)) > _g4_s1 ? (32u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v28)) > _g4_s2 ? (36u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v29)) > _g4_s3 ? (40u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v30)) > _g4_s4 ? (44u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v31)) > _g4_s5 ? (48u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v32)) > _g4_s6 ? (52u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v33)) > _g4_s7 ? (56u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v34)) > _g4_s8 ? (60u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v35)) > _g4_s9 ? (64u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v36)) > _g4_s10 ? (68u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v37)) > _g4_s11 ? (72u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (73u + sizeof(_g4_t_v38)) > _g4_s12 ? (73u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (74u + sizeof(_g4_t_v39)) > _g4_s13 ? (74u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (75u + sizeof(_g4_t_v40)) > _g4_s14 ? (75u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v41)) > _g4_s15 ? (80u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v42)) > _g4_s16 ? (96u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v43)) > _g4_s17 ? (100u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v44)) > _g4_s18 ? (104u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v45)) > _g4_s19 ? (108u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v46)) > _g4_s20 ? (112u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (116u + sizeof(_g4_t_v47)) > _g4_s21 ? (116u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (120u + sizeof(_g4_t_v48)) > _g4_s22 ? (120u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v49)) > _g4_s23 ? (124u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (128u + sizeof(_g4_t_v50)) > _g4_s24 ? (128u + sizeof(_g4_t_v50)) : _g4_s24,
    _g4_s26 = (132u + sizeof(_g4_t_v51)) > _g4_s25 ? (132u + sizeof(_g4_t_v51)) : _g4_s25,
    _g4_s27 = (136u + sizeof(_g4_t_v52)) > _g4_s26 ? (136u + sizeof(_g4_t_v52)) : _g4_s26,
    _g4_s28 = (140u + sizeof(_g4_t_v53)) > _g4_s27 ? (140u + sizeof(_g4_t_v53)) : _g4_s27,
    _g4_s29 = (144u + sizeof(_g4_t_v54)) > _g4_s28 ? (144u + sizeof(_g4_t_v54)) : _g4_s28,
    _g4_s30 = (148u + sizeof(_g4_t_v55)) > _g4_s29 ? (148u + sizeof(_g4_t_v55)) : _g4_s29,
    _g4_s31 = (152u + sizeof(_g4_t_v56)) > _g4_s30 ? (152u + sizeof(_g4_t_v56)) : _g4_s30,
    _g4_s32 = (156u + sizeof(_g4_t_v57)) > _g4_s31 ? (156u + sizeof(_g4_t_v57)) : _g4_s31,
    _g4_s33 = (160u + sizeof(_g4_t_v58)) > _g4_s32 ? (160u + sizeof(_g4_t_v58)) : _g4_s32
  };
  alignas(16) uint8_t _g4_sf[_g4_s33];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 52u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 56u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 60u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 68u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 72u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 73u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 74u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 75u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 80u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 104u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 108u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 112u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 116u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 120u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 124u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 128u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 132u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 136u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 140u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 144u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 148u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 152u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 156u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 160u);

  v3 = *((float *)self + 597);
  v4 = *((float *)self + 598);
  v5 = *((float *)self + 600);
  v6 = *((float *)self + 601);
  v7 = fsqrt((float)(v4 * v4) + (float)(v3 * v3));
  if ( (float)((float)(v3 * v6) - (float)(v4 * v5)) < 0.0 )
    v7 = -v7;
  v27 = (char *)self + 816;
  v8 = (float)(0.5 * *((float *)self + 711)) * (float)(fabs(fsqrt((float)(v5 * v5) + (float)(v6 * v6))) + fabs(v7));
  if ( v8 != *((float *)self + 523) && *((uint32_t *)self + 217) != 0 )
    sub_10C6160((int)(uintptr_t)(self) + 816);
  v9 = *((uint32_t *)self + 649);
  v10 = *((uint32_t *)self + 514) == v9;
  *((float *)self + 523) = v8;
  if ( !v10 && *((uint32_t *)self + 217) != 0 )
  {
    sub_10C6160((int)(uintptr_t)(v27));
    v9 = *((uint32_t *)self + 649);
  }
  v11 = 0;
  v41 = v9;
  if ( v9 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
    v11 = v41;
  }
  v12 = *((uint32_t *)self + 514);
  *((uint32_t *)self + 514) = v11;
  v41 = v12;
  sub_5ED480(&v41);
  v40 = *((uint8_t *)self + 2778);
  v39 = *((uint8_t *)self + 2777);
  v38 = *((uint8_t *)self + 2776);
  v37 = *((uint8_t *)self + 2779);
  if ( a3 > (int32_t)(*((uint32_t *)self + 623)) )
    gameswf::array_gameswf_Vertex_1a1ff6::resize((gameswf::render_handler_glitch::Self *)((char *)self + 2488), a3);
  memset(v58, 0, sizeof(v58));
  v13 = *((float *)self + 597);
  v58[10] = 1065353216;
  *(float *)v58 = v13;
  v58[1] = *((uint32_t *)self + 600);
  v58[4] = *((uint32_t *)self + 598);
  v58[5] = *((uint32_t *)self + 601);
  v58[12] = *((uint32_t *)self + 599);
  v58[13] = *((uint32_t *)self + 602);
  v42 = v13;
  v43 = *(float *)&v58[1];
  v44 = *(float *)&v58[2];
  v45 = v58[3];
  v46 = *(float *)&v58[4];
  v47 = *(float *)&v58[5];
  v48 = *(float *)&v58[6];
  v49 = v58[7];
  v50 = *(float *)&v58[8];
  v58[15] = 1065353216;
  v51 = *(float *)&v58[9];
  v14 = *((uint32_t **)self + 622);
  v53 = v58[11];
  *(float *)&v52 = 1.0;
  v54 = *(float *)&v58[12];
  v55 = *(float *)&v58[13];
  v56 = *(float *)&v58[14];
  v57 = 1065353216;
  if ( v14 != &v14[6 * a3] )
  {
    v15 = (float *)(v14 + 3);
    v36 = v54;
    v16 = (uint8_t *)(v14 + 2);
    v35 = v43;
    v26 = v14;
    v34 = v47;
    v33 = v51;
    v32 = v55;
    v31 = v44;
    v30 = v48;
    v29 = *(float *)&v52;
    v18 = v42;
    v19 = v46;
    v20 = v50;
    v28 = v56;
    do
    {
      v21 = *((float *)self + 612);
      v22 = *a2;
      v23 = *a2 * v18;
      v24 = a2[1];
      a2 += 2;
      *v15 = (float)((float)((float)(v20 * v21) + v36) + v23) + (float)(v24 * v19);
      v15[1] = (float)((float)((float)(v33 * v21) + v32) + (float)(v35 * v22)) + (float)(v34 * v24);
      v15[2] = (float)((float)((float)(v21 * v29) + v28) + (float)(v22 * v31)) + (float)(v24 * v30);
      *v16 = v38;
      v15 += 6;
      v16[1] = v39;
      v16[2] = v40;
      v16[3] = v37;
      v16 += 24;
      *v26 = 0;
      v26[1] = 0;
      v26 += 6;
    }
    while ( &v14[6 * a3] != v26 );
    v14 = *((uint32_t **)self + 622);
  }
  if ( *((uint8_t *)self + 52) == 0 && *((uint32_t *)self + 6) != 0 )
  {
    gameswf::RenderHandler::transformPositions(self, (gameswf::vector3df::Self *)(v14 + 3), 24, a3);
    v14 = *((uint32_t **)self + 622);
  }
  return gameswf::BufferedRenderer::queueBuffer((int)(uintptr_t)(v27), v14, a3, 1);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::drawImpl  (binary VA: 0x10ceb80)
// Original: gameswf::render_handler_glitch::drawImpl
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::drawImpl(gameswf::RenderHandler::Self *a1, int a2)
{
  int result;
  int v3;
  int v4;
  const bool *v5;
  gameswf::BufferedRenderer::Self *v6;
  uint16_t v7;
  typedef gameswf::Point::Self *_g4_t_v8;
  typedef uint32_t _g4_t_v9[9];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v9)) > _g4_s1 ? (24u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);

  if ( *(uint8_t *)a2 == 2 )
    return gameswf::render_handler_glitch::drawLineStrip((gameswf::render_handler_glitch::Self *)(a1), *(float **)(a2 + 4), *(uint16_t *)(a2 + 12));
  result = *(uint8_t *)a2 != 1;
  v3 = 2 * result + 4;
  if ( (*((float *)a1 + 670) != 0.0 || *((float *)a1 + 671) != 0.0)
    && (*((uint32_t *)a1 + 655) != 1 || (float)(result = *((uint8_t *)a1 + 2627)) != 0.0) )
  {
    result = *(uint32_t *)(a2 + 16);
    if ( result == 0
      || *(uint8_t *)(result + 16) == 0
      || *((float *)a1 + 598) != 0.0
      || *((float *)a1 + 600) != 0.0
      || *((uint8_t *)a1 + 52) == 0 && *((uint32_t *)a1 + 6) != 0 )
    {
      v4 = *(uint16_t *)(a2 + 12);
      if ( v4 + 2 > (int32_t)(*((uint32_t *)a1 + 623)) )
      {
        gameswf::array_gameswf_Vertex_1a1ff6::resize((gameswf::RenderHandler::Self *)((char *)a1 + 2488), v4 + 2);
        v4 = *(uint16_t *)(a2 + 12);
        result = *(uint32_t *)(a2 + 16);
      }
      v8 = *(gameswf::Point::Self **)(a2 + 4);
      std::memcpy(v9, (char *)a1 + 2388, 24);
      v5 = nullptr;
      if ( result != 0 )
        v5 = *(const bool **)result;
      gameswf::render_handler_glitch::FillStyle::apply(
        (gameswf::render_handler_glitch::FillStyle::Self *)((gameswf::RenderHandler::Self *)((char *)a1 + 2620)),
        *((glitch::video::IVideoDriver::Self **)a1 + 90),
        (gameswf::BufferedRenderer::Self *)((gameswf::RenderHandler::Self *)((char *)a1 + 816)),
        (const gameswf::Matrix::Self *)v9,
        *((float *)a1 + 612),
        v8,
        v5,
        *((Vertex **)a1 + 622),
        v4);
      v6 = (gameswf::BufferedRenderer::Self *)((gameswf::RenderHandler::Self *)((char *)a1 + 816));
      if ( *((uint8_t *)a1 + 52) == 0 && *((uint32_t *)a1 + 6) != 0 )
      {
        gameswf::RenderHandler::transformPositions(
          a1,
          (gameswf::vector3df::Self *)(*((uint32_t *)a1 + 622) + 12),
          24,
          *(uint16_t *)(a2 + 12));
        v6 = (gameswf::BufferedRenderer::Self *)((gameswf::RenderHandler::Self *)((char *)a1 + 816));
      }
      if ( *(uint32_t *)(a2 + 8) != 0 && (v7 = *(uint16_t *)(a2 + 14)) != 0 )
        return gameswf::BufferedRenderer::queueIndexedTriangles(
                 v6,
                 *((const Vertex **)a1 + 622),
                 *(uint16_t *)(a2 + 12),
                 *(const uint16_t **)(a2 + 8),
                 v7);
      else
        return gameswf::BufferedRenderer::queueBuffer(
                 (int)(uintptr_t)(v6),
                 *((uint32_t **)a1 + 622),
                 *(uint16_t *)(a2 + 12),
                 v3);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::Construct  (binary VA: 0x10cee10)
// Original: gameswf::render_handler_glitch::render_handler_glitch
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::Construct(uint32_t *a2, glitch::video::IVideoDriver::Self **a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_10cee10)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::drawAlphaMask  (binary VA: 0x10d0dd0)
// Original: gameswf::render_handler_glitch::drawAlphaMask
// ----------------------------------------------------------------------------
int gameswf::render_handler_glitch::drawAlphaMask(gameswf::RenderHandler::Self *a1, int a2, int a3, float *a4, float *a5, gameswf::Matrix::Self *a6, gameswf::Matrix::Self *a7)
{
  int v7;
  int v8;
  int result;
  const bool *v10;
  int v11;
  uint16_t v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef const gameswf::Point::Self *_g4_t_v16;
  typedef gameswf::BufferedRenderer::Self *_g4_t_v17;
  typedef int _g4_t_v18[2];
  typedef uint8_t _g4_t_v19[36];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v15)) > _g4_s2 ? (4u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v16)) > _g4_s3 ? (12u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v17)) > _g4_s4 ? (16u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v18)) > _g4_s5 ? (24u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v19)) > _g4_s6 ? (32u + sizeof(_g4_t_v19)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);

  v18[0] = *(uint32_t *)(a3 + 68);
  if ( v18[0] != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v18[0] + 4), 1u);
  v17 = (gameswf::BufferedRenderer::Self *)((gameswf::RenderHandler::Self *)((char *)a1 + 816));
  sub_10C71A0((int)(uintptr_t)(a1) + 816, v18, a4, a5, a6, a7);
  sub_5ED480(v18);
  v7 = 2 * (*(uint8_t *)a2 != 1) + 4;
  if ( (*((float *)a1 + 670) != 0.0 || *((float *)a1 + 671) != 0.0)
    && (*((uint32_t *)a1 + 655) != 1 || (float)*((uint8_t *)a1 + 2627) != 0.0) )
  {
    v8 = *(uint32_t *)(a2 + 16);
    if ( v8 == 0
      || *(uint8_t *)(v8 + 16) == 0
      || *((float *)a1 + 598) != 0.0
      || *((float *)a1 + 600) != 0.0
      || *((uint8_t *)a1 + 52) == 0 && *((uint32_t *)a1 + 6) != 0 )
    {
      v13 = *(uint16_t *)(a2 + 12);
      if ( v13 + 2 > (int32_t)(*((uint32_t *)a1 + 623)) )
      {
        v15 = 2 * (*(uint8_t *)a2 != 1) + 4;
        gameswf::array_gameswf_Vertex_1a1ff6::resize((gameswf::RenderHandler::Self *)((char *)a1 + 2488), v13 + 2);
        v8 = *(uint32_t *)(a2 + 16);
        v13 = *(uint16_t *)(a2 + 12);
        v7 = v15;
      }
      v16 = *(const gameswf::Point::Self **)(a2 + 4);
      std::memcpy(v19, (char *)a1 + 2388, 24);
      v10 = nullptr;
      if ( v8 != 0 )
        v10 = *(const bool **)v8;
      v14 = v7;
      gameswf::render_handler_glitch::FillStyle::apply(
        (gameswf::render_handler_glitch::FillStyle::Self *)((gameswf::RenderHandler::Self *)((char *)a1 + 2620)),
        *((glitch::video::IVideoDriver::Self **)a1 + 90),
        v17,
        (const gameswf::Matrix::Self *)v19,
        *((float *)a1 + 612),
        v16,
        v10,
        *((Vertex **)a1 + 622),
        v13);
      v11 = v14;
      if ( *((uint8_t *)a1 + 52) == 0 && *((uint32_t *)a1 + 6) != 0 )
      {
        gameswf::RenderHandler::transformPositions(
          a1,
          (gameswf::vector3df::Self *)(*((uint32_t *)a1 + 622) + 12),
          24,
          *(uint16_t *)(a2 + 12));
        v11 = v14;
      }
      if ( *(uint32_t *)(a2 + 8) != 0 && (v12 = *(uint16_t *)(a2 + 14)) != 0 )
        gameswf::BufferedRenderer::queueIndexedTriangles(
          v17,
          *((const Vertex **)a1 + 622),
          *(uint16_t *)(a2 + 12),
          *(const uint16_t **)(a2 + 8),
          v12);
      else
        gameswf::BufferedRenderer::queueBuffer((int)(uintptr_t)(v17), *((uint32_t **)a1 + 622), *(uint16_t *)(a2 + 12), v11);
    }
  }
  result = *((uint32_t *)a1 + 519);
  if ( result != 0 )
  {
    result = *((uint32_t *)a1 + 217);
    if ( result != 0 )
      result = sub_10C6160((int)(uintptr_t)(v17));
  }
  *((uint32_t *)a1 + 519) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render_handler_glitch::setTargetImpl  (binary VA: 0x10d11f0)
// Original: gameswf::render_handler_glitch::setTargetImpl
// ----------------------------------------------------------------------------
void gameswf::render_handler_glitch::setTargetImpl(gameswf::render_handler_glitch::Self *self, gameswf::BitmapInfo::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_10d11f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0x10cba90:
// gameswf::render_handler_glitch::drawBitmap(Matrix const&, BitmapInfo*, Rect const&, Rect const&, Color)
// ----------------------------------------------------------------------------
extern "C" void g4_gameswf_render_handler_glitch_drawBitmap(
    gameswf::render_handler_glitch::Self *self,
    const float *mat,
    void *bi,
    const float *coords,
    const float *uv,
    uint32_t color)
{
  float p0[2] = {
    mat[0] * coords[0] + mat[1] * coords[2] + mat[2],
    mat[3] * coords[0] + mat[4] * coords[2] + mat[5]
  };
  float p1[2] = {
    mat[0] * coords[1] + mat[1] * coords[2] + mat[2],
    mat[3] * coords[1] + mat[4] * coords[2] + mat[5]
  };
  float p2[2] = {
    mat[0] * coords[0] + mat[1] * coords[3] + mat[2],
    mat[3] * coords[0] + mat[4] * coords[3] + mat[5]
  };
  float p3[2] = {
    p2[0] + p1[0] - p0[0],
    p2[1] + p1[1] - p0[1]
  };

  if ( *((uint8_t *)self + 4) != 0 )
  {
    gameswf::Point::Self *pts[4] = {
      (gameswf::Point::Self *)p0,
      (gameswf::Point::Self *)p1,
      (gameswf::Point::Self *)p2,
      (gameswf::Point::Self *)p3
    };
    gameswf::RenderHandler::alignToPixel((gameswf::RenderHandler::Self *)self, pts, false);
  }

  G4_VCALL<void>(bi, 8);
  uint32_t tex = *(uint32_t *)((char *)bi + 0x44);
  if ( tex != 0 )
  {
    glitch::video::ITexture::setWrap((glitch::video::ITexture::Self *)(uintptr_t)tex, 0, 1);
    glitch::video::ITexture::setWrap((glitch::video::ITexture::Self *)(uintptr_t)tex, 1, 1);
    glitch::video::ITexture::setWrap((glitch::video::ITexture::Self *)(uintptr_t)tex, 2, 1);
    tex = *(uint32_t *)((char *)bi + 0x44);
  }

  gameswf::BufferedRenderer::Self *br = (gameswf::BufferedRenderer::Self *)((char *)self + 0x330);
  if ( tex != *(uint32_t *)((char *)self + 0x808) && *(uint32_t *)((char *)self + 0x364) != 0 )
  {
    sub_10C6160((int)(uintptr_t)br);
    tex = *(uint32_t *)((char *)bi + 0x44);
  }

  if ( tex != 0 )
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(tex + 4), 1);
  int old_tex = (int)*(uint32_t *)((char *)self + 0x808);
  *(uint32_t *)((char *)self + 0x808) = tex;
  sub_5ED480(&old_tex);

  uint8_t *vbuf = *(uint8_t **)((char *)self + 0x9B8);
  float z = *(float *)((char *)self + 0x990);
  auto write_vtx = [&](int idx, float u, float v, const float *p) {
    uint8_t *vp = vbuf + idx * 24;
    *(float *)(vp + 0) = u;
    *(float *)(vp + 4) = v;
    *(uint32_t *)(vp + 8) = color;
    *(float *)(vp + 12) = p[0];
    *(float *)(vp + 16) = p[1];
    *(float *)(vp + 20) = z;
  };
  write_vtx(0, uv[0], uv[2], p0);
  write_vtx(1, uv[1], uv[2], p1);
  write_vtx(2, uv[0], uv[3], p2);
  write_vtx(3, uv[1], uv[3], p3);

  if ( *((uint8_t *)self + 0x34) == 0 && *(uint32_t *)((char *)self + 0x18) != 0 )
  {
    gameswf::RenderHandler::transformPositions(
      (gameswf::RenderHandler::Self *)self,
      (gameswf::vector3df::Self *)(vbuf + 12),
      24,
      4);
  }

  const uint16_t indices[6] = { 0, 1, 2, 1, 2, 3 };
  gameswf::BufferedRenderer::queueIndexedTriangles(br, (const Vertex *)vbuf, 4, indices, 6);
}



