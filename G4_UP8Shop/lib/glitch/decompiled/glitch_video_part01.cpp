#include "Core/Utils/DecompTypes.h"
#include "glitch_video_part01.h"
extern "C" void g4r_d91770(void);
extern "C" void g4r_d91950(void);
extern "C" void g4r_d92aa0(void);
extern "C" void g4r_d95f40(void);
extern "C" void g4r_d96190(void);
extern "C" void g4r_d9a7d0(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_dbae50(void);
extern "C" void g4r_de3520(void);




// recovered bodies (sources/Recovered)
extern "C" void g4r_d93cc0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_dac900(void);
extern "C" void g4r_daca30(void);
extern "C" void g4r_db1fb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_d8fbf0(void);
extern "C" void g4r_d8fdc0(void);
extern "C" void g4r_d90190(void);
extern "C" void g4r_d95b30(void);
extern "C" void g4r_d9bab0(void);
extern "C" void g4r_dbab20(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_d9ae40(void);
extern "C" void g4r_d9b910(void);
extern "C" void g4r_db15d0(void);
extern "C" void g4r_db16d0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_d92db0(void);
extern "C" void g4r_d93070(void);
extern "C" void g4r_d955d0(void);
extern "C" void g4r_d98340(void);
extern "C" void g4r_d9a540(void);
extern "C" void g4r_d9ccd0(void);
extern "C" void g4r_d9d610(void);
extern "C" void g4r_d9da80(void);
extern "C" void g4r_d9eb60(void);
extern "C" void g4r_db4600(void);
extern "C" void g4r_dbd610(void);
extern "C" void g4r_dc77a0(void);
extern "C" void g4r_dc9c50(void);
extern "C" void g4r_dde570(void);
extern "C" void g4r_de0dd0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_d92db0(void);
extern "C" void g4r_d955d0(void);
extern "C" void g4r_db4600(void);
extern "C" void g4r_dbd610(void);
extern "C" void g4r_dc77a0(void);
extern "C" void g4r_dc9c50(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_d8c9d0(void);
extern "C" void g4r_d95c90(void);
extern "C" void g4r_d99e00(void);
extern "C" void g4r_d9c090(void);
extern "C" void g4r_d9c5e0(void);
extern "C" void g4r_d9d220(void);
extern "C" void g4r_d9e070(void);
extern "C" void g4r_d9e220(void);
extern "C" void g4r_d9e760(void);
extern "C" void g4r_dac3d0(void);
extern "C" void g4r_dad430(void);
extern "C" void g4r_daf970(void);
extern "C" void g4r_db02d0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_d93fe0(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_d8cb90(void);
void g4r_d8e5c0(void);
void g4r_d8ff40(void);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::drawMeshBuffer  (binary VA: 0xd820d0)
// Original: glitch::video::IVideoDriver::drawMeshBuffer
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::drawMeshBuffer(glitch::video::IVideoDriver::Self *self, volatile int32_t **a2)
{
  volatile int32_t *result;
  volatile int32_t *v3;
  int v4;
  glitch::video::CVertexStreams::Self *v5;
  volatile int32_t *v6;
  volatile int32_t *v7;
  typedef int _g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef void (*_g4_t_v10)(glitch::video::IVideoDriver::Self *, volatile int32_t **, int, volatile int32_t **, volatile int32_t **);
  typedef volatile int32_t *_g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef volatile int32_t *_g4_t_v13;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v11)) > _g4_s3 ? (16u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v12)) > _g4_s4 ? (32u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v13)) > _g4_s5 ? (44u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);

  result = *a2;
  if ( *a2 != nullptr )
  {
    v3 = *((volatile int32_t **)result + 9);
    v12 = *a2;
    v11 = v3;
    v10 = *(void (**)(glitch::video::IVideoDriver::Self *, volatile int32_t **, int, volatile int32_t **, volatile int32_t **))(*(uint32_t *)self + 60);
    sub_8B1B00(result + 1);
    v4 = (int)(uintptr_t)(*a2 + 3);
    v13 = *((volatile int32_t **)*a2 + 2);
    if ( v13 != nullptr )
    {
      v8 = v4;
      sub_8B1B00(v13);
      v4 = v8;
    }
    v10(self, &v13, v4, &v11, &v12);
    v5 = (glitch::video::CVertexStreams::Self *)v13;
    if ( v13 != nullptr && __sync_fetch_and_add(v13, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CVertexStreams::Destroy(v5);
      gll_operator_delete_arr((int)(uintptr_t)(v5));
    }
    if ( v12 != nullptr )
      sub_5459C0(v12);
    v6 = *a2;
    v7 = v11;
    result = *((volatile int32_t **)*a2 + 9);
    if ( v11 != result )
    {
      if ( result != nullptr && *((uint8_t *)v6 + 40) != 0 )
      {
        v9 = v11;
        result = (volatile int32_t *)G4_VCALL<int>(result, 4);
        v7 = v9;
      }
      *((uint32_t *)v6 + 9) = (uint32_t)(uintptr_t)(v7);
      *((uint8_t *)v6 + 40) = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IDriverBinding::Destroy  (binary VA: 0xd89f70)
// Original: glitch::video::IDriverBinding::~IDriverBinding
// ----------------------------------------------------------------------------
void glitch::video::IDriverBinding::Destroy(glitch::video::IDriverBinding::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207A808);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IDriverBinding::onDelete  (binary VA: 0xd89f90)
// Original: glitch::video::IDriverBinding::onDelete
// ----------------------------------------------------------------------------
void glitch::video::IDriverBinding::onDelete()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::ICompileData::Destroy  (binary VA: 0xd89fa0)
// Original: glitch::video::IVideoDriver::ICompileData::~ICompileData
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::ICompileData::Destroy(glitch::video::IVideoDriver::ICompileData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207A820);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::draw3DBox  (binary VA: 0xd89fc0)
// Original: glitch::video::IVideoDriver::draw3DBox
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::draw3DBox(int a1, int *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  typedef uint32_t _g4_t_v8[8];
  typedef uint16_t _g4_t_v9[24];
  typedef uint32_t _g4_t_v10[22];
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v9)) > _g4_s1 ? (32u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (80u + sizeof(_g4_t_v10)) > _g4_s2 ? (80u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (168u + sizeof(_g4_t_v11)) > _g4_s3 ? (168u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (172u + sizeof(_g4_t_v12)) > _g4_s4 ? (172u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 80u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 168u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 172u);

  v11 = a2[4];
  v10[4] = v11;
  v3 = a2[2];
  v12 = a2[5];
  v4 = a2[1];
  v10[8] = v12;
  v5 = *a2;
  v6 = a2[3];
  v10[10] = v11;
  v10[0] = v5;
  v10[1] = v4;
  v10[11] = v12;
  v10[2] = v3;
  v10[3] = v5;
  v10[5] = v3;
  v10[6] = v5;
  v10[7] = v4;
  v10[9] = v5;
  v10[12] = v6;
  v10[13] = v4;
  v10[14] = v3;
  v10[15] = v6;
  v10[16] = v11;
  v10[17] = v3;
  v10[18] = v6;
  v10[19] = v4;
  v10[21] = v6;
  v10[20] = v12;
  v8[0] = a3;
  v8[1] = a3;
  v8[2] = a3;
  v9[0] = 5;
  v9[1] = 1;
  v9[2] = 1;
  v9[3] = 3;
  v9[4] = 3;
  v9[5] = 7;
  v9[6] = 7;
  v9[7] = 5;
  v9[8] = 0;
  v9[9] = 2;
  v9[10] = 2;
  v9[11] = 6;
  v9[12] = 6;
  v9[13] = 4;
  v9[14] = 4;
  v9[15] = 0;
  v9[16] = 1;
  v9[17] = 0;
  v9[18] = 3;
  v9[19] = 2;
  v9[20] = 7;
  v9[21] = 6;
  v9[22] = 5;
  v9[23] = 4;
  v8[3] = a3;
  v8[4] = a3;
  v8[5] = a3;
  v8[6] = a3;
  v8[7] = a3;
  return G4_VCALL<int>(a1, 36, v10, v9, v8, 8, 12);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::checkDriverReset  (binary VA: 0xd8a1c0)
// Original: glitch::video::IVideoDriver::checkDriverReset
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::checkDriverReset()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setMaxTextureSize  (binary VA: 0xd8a1d0)
// Original: glitch::video::IVideoDriver::setMaxTextureSize
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::setMaxTextureSize(int a1, uint32_t *a2)
{
  int v2;

  v2 = a2[1];
  *(uint32_t *)(a1 + 96) = *a2;
  *(uint32_t *)(a1 + 100) = v2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getMaximalPrimitiveCount  (binary VA: 0xd8a200)
// Original: glitch::video::IVideoDriver::getMaximalPrimitiveCount
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getMaximalPrimitiveCount()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::bindImpl  (binary VA: 0xd8a210)
// Original: glitch::video::CNullDriver::CBuffer::bindImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::bindImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::unbindImpl  (binary VA: 0xd8a220)
// Original: glitch::video::CNullDriver::CBuffer::unbindImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::unbindImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::mapImpl  (binary VA: 0xd8a230)
// Original: glitch::video::CNullDriver::CBuffer::mapImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::CBuffer::mapImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::unmapImpl  (binary VA: 0xd8a240)
// Original: glitch::video::CNullDriver::CBuffer::unmapImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::unmapImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::subDataImpl  (binary VA: 0xd8a250)
// Original: glitch::video::CNullDriver::CBuffer::subDataImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::subDataImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::updateRangesImpl  (binary VA: 0xd8a260)
// Original: glitch::video::CNullDriver::CBuffer::updateRangesImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::updateRangesImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CTexture::bindImpl  (binary VA: 0xd8a270)
// Original: glitch::video::CNullDriver::CTexture::bindImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::CTexture::bindImpl(glitch::video::CNullDriver::CTexture::Self *self)
{
  *(uint16_t *)(*((uint32_t *)self + 4) + 42) &= ~2u;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CTexture::unbindImpl  (binary VA: 0xd8a280)
// Original: glitch::video::CNullDriver::CTexture::unbindImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::CTexture::unbindImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CTexture::mapImpl  (binary VA: 0xd8a290)
// Original: glitch::video::CNullDriver::CTexture::mapImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::CTexture::mapImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CTexture::unmapImpl  (binary VA: 0xd8a2a0)
// Original: glitch::video::CNullDriver::CTexture::unmapImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CTexture::unmapImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CTexture::getMappedPtr  (binary VA: 0xd8a2b0)
// Original: glitch::video::CNullDriver::CTexture::getMappedPtr
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::CTexture::getMappedPtr()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CTexture::generateMipmapsImpl  (binary VA: 0xd8a2c0)
// Original: glitch::video::CNullDriver::CTexture::generateMipmapsImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CTexture::generateMipmapsImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CFramebuffer::bind  (binary VA: 0xd8a2d0)
// Original: glitch::video::CNullDriver::CFramebuffer::bind
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CFramebuffer::bind()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CFramebuffer::unbind  (binary VA: 0xd8a2e0)
// Original: glitch::video::CNullDriver::CFramebuffer::unbind
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CFramebuffer::unbind()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::readFramebufferImpl  (binary VA: 0xd8a2f0)
// Original: glitch::video::CNullDriver::readFramebufferImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::readFramebufferImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::writeFramebufferImpl  (binary VA: 0xd8a300)
// Original: glitch::video::CNullDriver::writeFramebufferImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::writeFramebufferImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::captureFramebufferImpl  (binary VA: 0xd8a310)
// Original: glitch::video::CNullDriver::captureFramebufferImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::captureFramebufferImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::clearBuffersImpl  (binary VA: 0xd8a320)
// Original: glitch::video::CNullDriver::clearBuffersImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::clearBuffersImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::swapBuffersImpl  (binary VA: 0xd8a330)
// Original: glitch::video::CNullDriver::swapBuffersImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::swapBuffersImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::beginScene2D  (binary VA: 0xd8a340)
// Original: glitch::video::CNullDriver::beginScene2D
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::beginScene2D()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::endScene2D  (binary VA: 0xd8a350)
// Original: glitch::video::CNullDriver::endScene2D
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::endScene2D()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::setTransformImpl  (binary VA: 0xd8a360)
// Original: glitch::video::CNullDriver::setTransformImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::setTransformImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::commitCurrentMaterial  (binary VA: 0xd8a370)
// Original: glitch::video::CNullDriver::commitCurrentMaterial
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::commitCurrentMaterial()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::setViewportImpl  (binary VA: 0xd8a380)
// Original: glitch::video::CNullDriver::setViewportImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::setViewportImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::getMaxUserClipPlanes  (binary VA: 0xd8a390)
// Original: glitch::video::CNullDriver::getMaxUserClipPlanes
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::getMaxUserClipPlanes()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::draw2DLine  (binary VA: 0xd8a3a0)
// Original: glitch::video::CNullDriver::draw2DLine
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::draw2DLine()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::draw2DRectangle  (binary VA: 0xd8a3b0)
// Original: glitch::video::CNullDriver::draw2DRectangle
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::draw2DRectangle()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::getColorFormat  (binary VA: 0xd8a3c0)
// Original: glitch::video::CNullDriver::getColorFormat
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::getColorFormat()
{
  return 5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::getDriverType  (binary VA: 0xd8a3d0)
// Original: glitch::video::CNullDriver::getDriverType
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::getDriverType()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::restoreShadowState  (binary VA: 0xd8a3e0)
// Original: glitch::video::CNullDriver::restoreShadowState
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::restoreShadowState()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::drawImpl  (binary VA: 0xd8a3f0)
// Original: glitch::video::CNullDriver::drawImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::drawImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::redrawImpl  (binary VA: 0xd8a400)
// Original: glitch::video::CNullDriver::redrawImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::redrawImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::commitCurrentMaterial_ead8a410  (binary VA: 0xd8a410)
// Original: glitch::video::CNullDriver::commitCurrentMaterial
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::commitCurrentMaterial_ead8a410()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::onClearMaterial  (binary VA: 0xd8a420)
// Original: glitch::video::CNullDriver::onClearMaterial
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::onClearMaterial()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::beginQueryImpl  (binary VA: 0xd8a430)
// Original: glitch::video::CNullDriver::beginQueryImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::beginQueryImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::endQueryImpl  (binary VA: 0xd8a440)
// Original: glitch::video::CNullDriver::endQueryImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::endQueryImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::pushSyncImpl  (binary VA: 0xd8a450)
// Original: glitch::video::CNullDriver::pushSyncImpl
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::pushSyncImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::releaseDriverSpecificResources  (binary VA: 0xd8a460)
// Original: glitch::video::CNullShader::releaseDriverSpecificResources
// ----------------------------------------------------------------------------
void glitch::video::CNullShader::releaseDriverSpecificResources()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::bindShader  (binary VA: 0xd8a470)
// Original: glitch::video::CNullShader::bindShader
// ----------------------------------------------------------------------------
void glitch::video::CNullShader::bindShader()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CTextureBase::getMappedPtr  (binary VA: 0xd8a480)
// Original: glitch::video::CCommonGLDriverBase::CTextureBase::getMappedPtr
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CTextureBase::getMappedPtr()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CTextureBase::unmapImpl  (binary VA: 0xd8a490)
// Original: glitch::video::CCommonGLDriverBase::CTextureBase::unmapImpl
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CTextureBase::unmapImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CFramebufferBase::unbind  (binary VA: 0xd8a4a0)
// Original: glitch::video::CCommonGLDriverBase::CFramebufferBase::unbind
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CFramebufferBase::unbind()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::getColorFormat  (binary VA: 0xd8a4b0)
// Original: glitch::video::CCommonGLDriverBase::getColorFormat
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::getColorFormat(glitch::video::CCommonGLDriverBase::Self *self)
{
  return *((uint32_t *)self + 259);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::COpenGLES2Driver::initDriverWithGlf  (binary VA: 0xd8a4c0)
// Original: glitch::video::COpenGLES2Driver::initDriverWithGlf
// ----------------------------------------------------------------------------
int glitch::video::COpenGLES2Driver::initDriverWithGlf(uint32_t *a1, uint32_t *a2)
{
  a1[1175] = a2[4];
  a1[1176] = a2[7];
  a1[1186] = a2[5];
  a1[1187] = a2[6];
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::COpenGLES2Driver::getDriverType  (binary VA: 0xd8a500)
// Original: glitch::video::COpenGLES2Driver::getDriverType
// ----------------------------------------------------------------------------
int glitch::video::COpenGLES2Driver::getDriverType()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::getParameterMask  (binary VA: 0xd8a510)
// Original: glitch::video::CGenericBaker::getParameterMask
// ----------------------------------------------------------------------------
int64_t glitch::video::CGenericBaker::getParameterMask()
{
  return 139264;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::onResize  (binary VA: 0xd8a9c0)
// Original: glitch::video::IVideoDriver::onResize
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::onResize(uint32_t *a1, int *a2)
{
  int *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  void (*v14)(int *, uint32_t *);
  int result;
  int v16;
  void (*v17)(int *, uint32_t *);
  int v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef uint32_t _g4_t_v25[3];
  typedef int _g4_t_v26;
  typedef uint32_t _g4_t_v27[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v20)) > _g4_s1 ? (0u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v21)) > _g4_s2 ? (4u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v22)) > _g4_s3 ? (8u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v23)) > _g4_s4 ? (8u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v24)) > _g4_s5 ? (12u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v25)) > _g4_s6 ? (16u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v26)) > _g4_s7 ? (28u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v27)) > _g4_s8 ? (32u + sizeof(_g4_t_v27)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);

  v2 = (int *)a1[76];
  if ( (uint32_t *)a1[75] == a1 + 76 && (v2[14] & 1) != 0 )
  {
    v3 = *a2;
    v19 = a2[1];
  }
  else
  {
    v3 = a2[1];
    v19 = *a2;
  }
  if ( v2[12] != 0 || v2[13] != 0 )
  {
    v4 = v2[10];
    v5 = v2[4] + v2[11];
    v24 = v2[3];
    v6 = v4 + v24;
    if ( v19 <= v4 + v24 )
      v6 = v19;
    v22 = v6;
    if ( v3 <= v5 )
      v5 = v3;
    v7 = 0;
    if ( v4 < 0 )
      v4 = 0;
    if ( v2[11] >= 0 )
      v7 = v2[11];
    if ( v5 <= v7 )
      v7 = v5;
    v2[11] = v7;
    if ( v22 <= v4 )
      v4 = v22;
    v2[10] = v4;
    v8 = v3 - (v5 - v7);
    v9 = v19 - (v22 - v4);
    v2[13] = v8;
    v2[12] = v9;
  }
  else
  {
    v9 = 0;
    v24 = v2[3];
    v8 = 0;
  }
  v10 = v3 - v8;
  v20 = v19 - v9;
  v11 = v2[7];
  v21 = v2[8];
  v23 = v2[6];
  v12 = v2[5];
  if ( v11 - v12 == v24 && v21 - v23 == v2[4] )
  {
    v2[4] = v10;
    v2[3] = v20;
    v16 = *v2;
    v25[0] = 0;
    v25[1] = 0;
    v17 = *(void (**)(int *, uint32_t *))(v16 + 12);
    v26 = 0;
    v18 = v2[3];
    v26 = v10;
    v25[2] = v18;
    v17(v2, v25);
  }
  else
  {
    v2[4] = v10;
    v2[3] = v20;
    v13 = *v2;
    v27[0] = v12;
    v27[2] = v11;
    v27[1] = v23;
    v14 = *(void (**)(int *, uint32_t *))(v13 + 12);
    v27[3] = v21;
    v14(v2, v27);
  }
  result = a1[109];
  if ( result > 0 )
  {
    result = (int)(uintptr_t)(&a1[2 * result + 102]);
    *(uint32_t *)(result + 12) = v20;
    *(uint32_t *)(result + 16) = v10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::ICompileData::Destroy_ead8ac50  (binary VA: 0xd8ac50)
// Original: glitch::video::IVideoDriver::ICompileData::~ICompileData
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::ICompileData::Destroy_ead8ac50(glitch::video::IVideoDriver::ICompileData::Self *self)
{
  glitch::video::IVideoDriver::ICompileData::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IDriverBinding::Destroy_ead8ac90  (binary VA: 0xd8ac90)
// Original: glitch::video::IDriverBinding::~IDriverBinding
// ----------------------------------------------------------------------------
void glitch::video::IDriverBinding::Destroy_ead8ac90(glitch::video::IDriverBinding::Self *self)
{
  glitch::video::IDriverBinding::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CTextureBase::Destroy  (binary VA: 0xd8acd0)
// Original: glitch::video::CCommonGLDriverBase::CTextureBase::~CTextureBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CTextureBase::Destroy(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AE48);
  glitch::video::ITexture::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CTextureBase::Destroy_ead8ad00  (binary VA: 0xd8ad00)
// Original: glitch::video::CCommonGLDriverBase::CTextureBase::~CTextureBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CTextureBase::Destroy_ead8ad00(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::CTextureBase::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::recreateTextureImpl  (binary VA: 0xd8ae40)
// Original: glitch::video::CNullDriver::recreateTextureImpl
// ----------------------------------------------------------------------------
int glitch::video::CNullDriver::recreateTextureImpl(int a1, glitch::video::ITexture::Self **a2, int a3)
{
  glitch::video::ITexture::recreate(*a2, a3);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::configureAppendBuffer  (binary VA: 0xd8b280)
// Original: glitch::video::CGenericBaker::configureAppendBuffer
// ----------------------------------------------------------------------------
int glitch::video::CGenericBaker::configureAppendBuffer(int a1, glitch::scene::CAppendMeshBuffer::Self **a2)
{
  glitch::scene::CAppendMeshBuffer::Self **v2;
  int v3;
  int v4;
  int v5;
  uint8_t v6;
  int v7;
  uint16_t v8; // bp
  int v9;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  uint16_t v16;
  int v17;

  v2 = a2;
  glitch::scene::CAppendMeshBuffer::reset(*a2);
  v17 = *(uint32_t *)(*(uint32_t *)(a1 + 12)
                  - 613566756
                  * ((int32_t)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 4) + 24) + 4)
                    - *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 12) + 4) + 28)) >> 3)
                  + 8);
  v3 = *(uint32_t *)(a1 + 8);
  v4 = *(uint32_t *)(v3 + 16);
  if ( 3 * *(uint8_t *)(v3 + 44) != 0 )
  {
    v15 = 1;
    v16 = 0;
    v5 = 0;
    do
    {
      v6 = *(uint8_t *)(v4 + 4);
      v7 = v6;
      switch ( v6 )
      {
        case 0u:
        case 0x10u:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x18u:
        case 0x19u:
        case 0x1Au:
          v11 = (-v5 & 3) + v5;
          glitch::scene::CAppendMeshBuffer::configureStream(*a2, v6, v11, 6, 3);
          v16 = v11 + 12;
          v6 = *(uint8_t *)(v4 + 4);
          v15 = 4;
          v7 = v6;
          break;
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 7u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
          v13 = (-v5 & 3) + v5;
          glitch::scene::CAppendMeshBuffer::configureStream(*a2, v6, v13, 6, 2);
          v16 = v13 + 8;
          v6 = *(uint8_t *)(v4 + 4);
          v15 = 4;
          v7 = v6;
          break;
        case 0x11u:
        case 0x12u:
          v12 = (-v5 & 3) + v5;
          glitch::scene::CAppendMeshBuffer::configureStream(*a2, v6, v12, 1, 4);
          v16 = v12 + 4;
          v6 = *(uint8_t *)(v4 + 4);
          v15 = 4;
          v7 = v6;
          break;
        case 0x1Du:
          v14 = (-v5 & 3) + v5;
          glitch::scene::CAppendMeshBuffer::configureStream(*a2, v6, v14, 1, 1);
          v16 = v14 + 1;
          v6 = *(uint8_t *)(v4 + 4);
          v15 = 4;
          v7 = v6;
          break;
        default:
          break;
      }
      v4 += 12;
      v5 = v16;
      *(uint8_t *)(v17 + v7 + 4) = v6;
    }
    while ( v4 != *(uint32_t *)(*(uint32_t *)(a1 + 8) + 16) + 12 * *(uint8_t *)(*(uint32_t *)(a1 + 8) + 44) );
    v2 = a2;
    v8 = v15 & 5;
    v9 = v15 & 5;
  }
  else
  {
    v9 = 1;
    v8 = 1;
    v16 = 0;
  }
  glitch::scene::CAppendMeshBuffer::adjustStride(*v2, v16 + (v9 - (uint16_t)(v16 % v8)) % v9);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderManager::Destroy  (binary VA: 0xd8b4f0)
// Original: glitch::video::CGLSLShaderManager::~CGLSLShaderManager
// ----------------------------------------------------------------------------
void glitch::video::CGLSLShaderManager::Destroy(glitch::video::CGLSLShaderManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207B228);
  glitch::video::ICodeShaderManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderManager::Destroy_ead8b520  (binary VA: 0xd8b520)
// Original: glitch::video::CGLSLShaderManager::~CGLSLShaderManager
// ----------------------------------------------------------------------------
void glitch::video::CGLSLShaderManager::Destroy_ead8b520(glitch::video::CGLSLShaderManager::Self *self)
{
  glitch::video::CGLSLShaderManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::Destroy  (binary VA: 0xd8b560)
// Original: glitch::video::CGLSLShaderCode::~CGLSLShaderCode
// ----------------------------------------------------------------------------
void glitch::video::CGLSLShaderCode::Destroy(glitch::video::CGLSLShaderCode::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207B1F0);
  glDeleteShader(*((uint32_t *)self + 4));
  glitch::video::IShaderCode::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::Destroy_ead8b5b0  (binary VA: 0xd8b5b0)
// Original: glitch::video::CGLSLShaderCode::~CGLSLShaderCode
// ----------------------------------------------------------------------------
void glitch::video::CGLSLShaderCode::Destroy_ead8b5b0(glitch::video::CGLSLShaderCode::Self *self)
{
  glitch::video::CGLSLShaderCode::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::serializeAttributes  (binary VA: 0xd8b5f0)
// Original: glitch::video::CNullShader::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CNullShader::serializeAttributes(glitch::video::CNullShader::Self *self, glitch::io::IAttributes::Self *a2)
{
  return glitch::video::IShader::serializeAttributes(self, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::Destroy  (binary VA: 0xd8b620)
// Original: glitch::video::CNullShader::~CNullShader
// ----------------------------------------------------------------------------
void glitch::video::CNullShader::Destroy(glitch::video::CNullShader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207ADA8);
  glitch::video::IShader::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::Destroy_ead8b650  (binary VA: 0xd8b650)
// Original: glitch::video::CNullShader::~CNullShader
// ----------------------------------------------------------------------------
void glitch::video::CNullShader::Destroy_ead8b650(glitch::video::CNullShader::Self *self)
{
  glitch::video::CNullShader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CSyncBase::Destroy  (binary VA: 0xd8b690)
// Original: glitch::video::CCommonGLDriverBase::CSyncBase::~CSyncBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CSyncBase::Destroy(glitch::video::CCommonGLDriverBase::CSyncBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AF10);
  glitch::video::ISync::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CSyncBase::Destroy_ead8b6c0  (binary VA: 0xd8b6c0)
// Original: glitch::video::CCommonGLDriverBase::CSyncBase::~CSyncBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CSyncBase::Destroy_ead8b6c0(glitch::video::CCommonGLDriverBase::CSyncBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::CSyncBase::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CQueryBase::Destroy  (binary VA: 0xd8b700)
// Original: glitch::video::CCommonGLDriverBase::CQueryBase::~CQueryBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CQueryBase::Destroy(glitch::video::CCommonGLDriverBase::CQueryBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AEF0);
  glitch::video::IQuery::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CQueryBase::Destroy_ead8b730  (binary VA: 0xd8b730)
// Original: glitch::video::CCommonGLDriverBase::CQueryBase::~CQueryBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CQueryBase::Destroy_ead8b730(glitch::video::CCommonGLDriverBase::CQueryBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::CQueryBase::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::Destroy  (binary VA: 0xd8b770)
// Original: glitch::video::CNullDriver::CBuffer::~CBuffer
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::Destroy(glitch::video::CNullDriver::CBuffer::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AA08);
  glitch::video::IBuffer::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::Destroy_ead8b7a0  (binary VA: 0xd8b7a0)
// Original: glitch::video::CNullDriver::CBuffer::~CBuffer
// ----------------------------------------------------------------------------
void glitch::video::CNullDriver::CBuffer::Destroy_ead8b7a0(glitch::video::CNullDriver::CBuffer::Self *self)
{
  glitch::video::CNullDriver::CBuffer::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CBufferBase::Destroy  (binary VA: 0xd8b7e0)
// Original: glitch::video::CCommonGLDriverBase::CBufferBase::~CBufferBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CBufferBase::Destroy(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self)
{
  glitch::video::IBuffer::CDirtyRangeSet::Self *v1;

  v1 = (glitch::video::IBuffer::CDirtyRangeSet::Self *)((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)((char *)self + 48));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AE08);
  do
  {
    v1 = (glitch::video::IBuffer::CDirtyRangeSet::Self *)((char *)v1 - 4);
    glitch::video::IBuffer::CDirtyRangeSet::Destroy(v1);
  }
  while ( (glitch::video::CCommonGLDriverBase::CBufferBase::Self *)((char *)self + 36) != (glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(v1) );
  glitch::video::IBuffer::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CBufferBase::Destroy_ead8b850  (binary VA: 0xd8b850)
// Original: glitch::video::CCommonGLDriverBase::CBufferBase::~CBufferBase
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CBufferBase::Destroy_ead8b850(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::CBufferBase::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShaderManager::removeUnusedShaders  (binary VA: 0xd8b890)
// Original: glitch::video::CNullShaderManager::removeUnusedShaders
// ----------------------------------------------------------------------------
int glitch::video::CNullShaderManager::removeUnusedShaders(glitch::video::CNullShaderManager::Self *self)
{
  return glitch::video::IShaderManager::removeUnusedShaders(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::endScene  (binary VA: 0xd8b8c0)
// Original: glitch::video::IVideoDriver::endScene
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::endScene(glitch::video::IVideoDriver::Self *self)
{
  unsigned int v1;
  unsigned int v2;
  uint64_t RealTime; // rax
  int v5;

  v1 = *((uint32_t *)self + 59);
  v2 = *((uint32_t *)self + 54);
  v5 = *((uint32_t *)self + 109);
  RealTime = glitch::os::Timer::getRealTime();
  glitch::video::CFPSCounter::registerFrame(
    (glitch::video::IVideoDriver::Self *)((char *)self + 52 * v5 + 112),
    RealTime,
    v2,
    (const unsigned int *)self + 55,
    v1);
  *((uint32_t *)self + 210) &= ~4u;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::bake  (binary VA: 0xd8b950)
// Original: glitch::video::CGenericBaker::bake
// ----------------------------------------------------------------------------
int glitch::video::CGenericBaker::bake(int a1, int a2, int *a3, int a4)
{
  glitch::core::Self *v4;
  unsigned int v5;
  int v6;
  int result;
  int v8;
  int v9;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[5];
  typedef uint32_t _g4_t_v12[5];
  typedef char _g4_t_v13;
  typedef char _g4_t_v14;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v11)) > _g4_s1 ? (20u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v12)) > _g4_s2 ? (40u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v13)) > _g4_s3 ? (60u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (61u + sizeof(_g4_t_v14)) > _g4_s4 ? (61u + sizeof(_g4_t_v14)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 60u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 61u);

  v4 = *(glitch::core::Self **)(a2 + 4);
  if ( v4 == nullptr
    || (v5 = a3[1]) == 0
    || (v6 = glitch::core::overridePrimitiveStream(
               v4,
               *(const glitch::video::CPrimitiveStream::Self **)(a2 + 28),
               *(uint32_t *)(a2 + 32),
               v5,
               (glitch::video::CPrimitiveStream::Self *)a3[6],
               a3[4] - *(uint32_t *)(a2 + 20),
               v10),
        result = 0,
        v6 != 0) )
  {
    result = 1;
    if ( *(uint32_t *)a2 != 0 )
    {
      v8 = *a3;
      if ( *a3 != 0 )
      {
        v9 = *(uint32_t *)(a2 + 16);
        v12[1] = *(uint32_t *)a2;
        v12[0] = v9;
        v12[2] = *(uint32_t *)(a2 + 20);
        v12[3] = *(uint32_t *)(a2 + 24);
        v12[4] = *(uint32_t *)(a2 + 8);
        v11[1] = v8;
        v13 = *(uint8_t *)(a2 + 12);
        v14 = *(uint8_t *)(a2 + 36);
        v11[0] = a3[3];
        v11[2] = a3[4];
        v11[3] = a3[5];
        v11[4] = a3[8];
        return glitch::core::overrideVertexStreams(v12, v11, a4, 1, 1, 1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setOption  (binary VA: 0xd8ba60)
// Original: glitch::video::IVideoDriver::setOption
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::setOption(glitch::video::IVideoDriver::Self *self, unsigned int a2, bool a3)
{
  int v3;

  if ( a3 )
  {
    *((uint32_t *)self + 60) |= *((uint32_t *)self + 61) & a2;
  }
  else
  {
    v3 = *((uint32_t *)self + 60);
    if ( ((uint8_t)a2 & v3 & 2) != 0 && (*((uint8_t *)self + 840) & 4) != 0 )
    {
      G4_VCALL<void>(self, 200, 1);
      v3 = *((uint32_t *)self + 60);
    }
    *((uint32_t *)self + 60) = v3 & ~a2;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CBatchDriver::flushImpl  (binary VA: 0xd8bb30)
// Original: glitch::video::CBatchDriver::flushImpl
// ----------------------------------------------------------------------------
int glitch::video::CBatchDriver::flushImpl(glitch::video::CBatchDriver::Self *self, char a2)
{
  int result;
  glitch::scene::CAppendMeshBuffer::Self *v3;
  int v4;

  result = 0;
  if ( (a2 & 1) != 0 )
  {
    v3 = *((glitch::scene::CAppendMeshBuffer::Self **)self + 202);
    if ( *((uint32_t *)v3 + 17) != 0 )
    {
      *((uint32_t *)v3 + 17) = 0;
      *((uint32_t *)v3 + 18) = 0;
      v3 = *((glitch::scene::CAppendMeshBuffer::Self **)self + 202);
    }
    v4 = *((uint32_t *)self + 222);
    if ( v4 != 0 && *((uint32_t *)v3 + 12) != 0 )
    {
      G4_VCALL<void>(v4, 8, v3, (char *)self + 812);
      v3 = *((glitch::scene::CAppendMeshBuffer::Self **)self + 202);
    }
    glitch::scene::CAppendMeshBuffer::clear(v3);
    *((uint8_t *)self + 957) = 1;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::serializeAttributes  (binary VA: 0xd8bc50)
// Original: glitch::video::CGLSLShader::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShader::serializeAttributes(glitch::video::CGLSLShader::Self *self, glitch::io::IAttributes::Self *a2)
{
  int result;

  glitch::video::IShader::serializeAttributes(self, a2);
  if ( *((uint32_t *)self + 13) != 0 )
  {
    G4_VCALL<void>(a2, 48, "VertexShader");
    (*(void (**)(uint32_t, glitch::io::IAttributes::Self *))(**((uint32_t **)self + 13) + 12))(*((uint32_t *)self + 13), a2);
    G4_VCALL<void>(a2, 60);
  }
  result = *((uint32_t *)self + 14);
  if ( result != 0 )
  {
    G4_VCALL<void>(a2, 48, "FragmentShader");
    (*(void (**)(uint32_t, glitch::io::IAttributes::Self *))(**((uint32_t **)self + 14) + 12))(*((uint32_t *)self + 14), a2);
    return G4_VCALL<int>(a2, 60);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::serializeAttributes  (binary VA: 0xd8c9d0)
// Original: glitch::video::CGLSLShaderCode::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderCode::serializeAttributes(glitch::video::CGLSLShaderCode::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d8c9d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::serializeAttributes  (binary VA: 0xd8cb90)
// Original: glitch::video::IVideoDriver::serializeAttributes
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::video::IVideoDriver::serializeAttributes(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, glitch::core::Self *a10, int a11, int a12, int a13, int a14, int a15, char *a16, char *a17, uint32_t *a18, uint32_t *a19, int (**a20)(int), int a21, int (**a22)(int), int (**a23)(int), int a24, int a25, uint8_t *a26, uint8_t *a27, uint8_t *a28, int a29, int a30, int a31, uint32_t *a32, int (**a33)(int), int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int16_t a62, int a63, int a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (glitch::core::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d8cb90)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createQueryImpl  (binary VA: 0xd8e570)
// Original: glitch::video::CNullDriver::createQueryImpl
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CNullDriver::createQueryImpl(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createSyncImpl  (binary VA: 0xd8e580)
// Original: glitch::video::CNullDriver::createSyncImpl
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CNullDriver::createSyncImpl(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createRenderTargetImpl  (binary VA: 0xd8e590)
// Original: glitch::video::CNullDriver::createRenderTargetImpl
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CNullDriver::createRenderTargetImpl(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createRenderBuffer  (binary VA: 0xd8e5a0)
// Original: glitch::video::CNullDriver::createRenderBuffer
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CNullDriver::createRenderBuffer(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createMultipleRenderTargetImpl  (binary VA: 0xd8e5b0)
// Original: glitch::video::CNullDriver::createMultipleRenderTargetImpl
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CNullDriver::createMultipleRenderTargetImpl(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::isCompatible  (binary VA: 0xd8e5c0)
// Original: glitch::video::CGenericBaker::isCompatible
// ----------------------------------------------------------------------------
int glitch::video::CGenericBaker::isCompatible(uint32_t *a1, int a2, uint8_t a3, int a4, int a5, int a6, int a7, glitch::video::CMaterial::Self *a8)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d8e5c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::getMaterialVertexAttributeMap  (binary VA: 0xd8e6a0)
// Original: glitch::video::CGenericBaker::getMaterialVertexAttributeMap
// ----------------------------------------------------------------------------
glitch::video::CGenericBaker::Self * glitch::video::CGenericBaker::getMaterialVertexAttributeMap(glitch::video::CGenericBaker::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self> *a2, volatile int32_t **a3)
{
  volatile int32_t *v4;
  glitch::video::CVertexStreams::Self *v5;

  if ( *a3 != nullptr )
  {
    v5 = (glitch::video::CVertexStreams::Self *)*a3;
    sub_8B1B00(*a3);
    glitch::video::CMaterialVertexAttributeMap::allocate((volatile int32_t **)self, (glitch::video::CMaterialVertexAttributeMap::Self **)(uintptr_t)(*((uint32_t *)a2 + 4) + 4), (const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *)&v5);
    if ( v5 != nullptr && __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CVertexStreams::Destroy(v5);
      gll_operator_delete_arr((int)(uintptr_t)(v5));
    }
  }
  else
  {
    v4 = *((volatile int32_t **)a2 + 3);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
    if ( v4 != nullptr )
      sub_8B1B00(v4);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::pushRenderTarget  (binary VA: 0xd8ec00)
// Original: glitch::video::IVideoDriver::pushRenderTarget
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::pushRenderTarget(glitch::video::IVideoDriver::Self *self, const boost::intrusive_ptr<glitch::video::IRenderTarget::Self> *a2)
{
  int v2;
  int v3;
  volatile int32_t *result;
  int v5;

  if ( (*((uint8_t *)self + 840) & 4) == 0 )
  {
    v2 = *((uint32_t *)self + 75);
    if ( v2 != 0 )
      goto LABEL_3;
LABEL_9:
    *((uint32_t *)self + 75) = (uint32_t)(uintptr_t)((char *)self + 304);
    v5 = *(uint32_t *)a2;
    if ( *(uint32_t *)a2 != 0 )
      sub_8B1B00((volatile int32_t *)(v5 + 4));
    result = *((volatile int32_t **)self + 76);
    *((uint32_t *)self + 76) = v5;
    if ( result != nullptr )
      return (volatile int32_t *)sub_5459C0(result);
    return result;
  }
  G4_VCALL<void>(self, 200, 1);
  v2 = *((uint32_t *)self + 75);
  if ( v2 == 0 )
    goto LABEL_9;
LABEL_3:
  *((uint32_t *)self + 75) = v2 + 12;
  v3 = *(uint32_t *)a2;
  if ( *(uint32_t *)a2 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  result = *(volatile int32_t **)(v2 + 12);
  *(uint32_t *)(v2 + 12) = v3;
  if ( result != nullptr )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::allocateVertexStreams  (binary VA: 0xd8f7c0)
// Original: glitch::video::CGenericBaker::allocateVertexStreams
// ----------------------------------------------------------------------------
glitch::video::CGenericBaker::Self * glitch::video::CGenericBaker::allocateVertexStreams(glitch::video::CGenericBaker::Self *self, int a2)
{
  glitch::video::CVertexAttributeMap::Self *v2;
  glitch::video::CVertexStreams::Self *v3;
  bool v4;
  glitch::video::CVertexStreams::Self *v5;
  int16_t v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  glitch::video::CVertexStreams::Self *v12;
  char *v13;
  volatile int32_t *v14;
  uint16_t v15;
  char v16;
  int v17;
  glitch::video::CVertexStreams::Self *v18;
  glitch::video::CVertexStreams::Self *v19;
  glitch::video::CVertexStreams::Self *v20;
  glitch::video::CVertexStreams::Self *v22;
  char *v23;
  volatile int32_t *v24;
  glitch::video::CVertexStreams::Self *v25;
  char *v26;
  volatile int32_t *v27;
  glitch::video::CVertexStreams::Self *v28;
  char *v29;
  volatile int32_t *v30;
  typedef uint16_t _g4_t_v31;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v32;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v33;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v34;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint8_t _g4_t_v37;
  typedef int _g4_t_v38;
  typedef glitch::video::CGenericBaker::Self *_g4_t_v39;
  typedef uint8_t _g4_t_v40;
  typedef uint8_t _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v46;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v47[10];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (14u + sizeof(_g4_t_v31)) > _g4_s0 ? (14u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v32)) > _g4_s1 ? (16u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v33)) > _g4_s2 ? (16u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v34)) > _g4_s3 ? (16u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v35)) > _g4_s4 ? (16u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v36)) > _g4_s5 ? (20u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v37)) > _g4_s6 ? (28u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v38)) > _g4_s7 ? (44u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v39)) > _g4_s8 ? (48u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (55u + sizeof(_g4_t_v40)) > _g4_s9 ? (55u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v41)) > _g4_s10 ? (56u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v42)) > _g4_s11 ? (56u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v43)) > _g4_s12 ? (56u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v44)) > _g4_s13 ? (56u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v45)) > _g4_s14 ? (56u + sizeof(_g4_t_v45)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v46)) > _g4_s15 ? (60u + sizeof(_g4_t_v46)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v47)) > _g4_s16 ? (76u + sizeof(_g4_t_v47)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 14u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 44u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 48u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 55u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 56u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 56u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 56u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 56u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 76u);

  v47[6] = (glitch::video::CVertexStreams::Self *)&self;
  v39 = self;
  v38 = a2;
  glitch::video::CVertexStreams::allocate((glitch::video::CVertexStreams::Self *)&v46, *(uint32_t *)(*(uint32_t *)(a2 + 8) + 40));
  v47[0] = nullptr;
  v2 = (glitch::video::CVertexAttributeMap::Self *)opNew(0x24u);
  glitch::video::CVertexAttributeMap::Construct(
    v2,
    (const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *)v47);
  if ( v2 != nullptr )
    sub_8B1B00((volatile int32_t *)v2);
  v3 = v46;
  v4 = v46 == nullptr;
  *(uint32_t *)v39 = (uint32_t)(uintptr_t)(v46);
  if ( !v4 )
    sub_8B1B00((volatile int32_t *)v3);
  *((uint32_t *)v39 + 1) = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr )
  {
    sub_8B1B00((volatile int32_t *)v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
      opDelete(v2);
  }
  v5 = v47[0];
  if ( v47[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v47[0], 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v5);
    gll_operator_delete_arr((int)(uintptr_t)(v5));
  }
  v6 = 0;
  v7 = *(uint32_t *)(v38 + 8);
  v8 = *(uint32_t *)(v7 + 16);
  v41 = *(uint8_t *)(v7 + 44);
  if ( 3 * v41 != 0 )
  {
    v9 = *(uint32_t *)(v7 + 16);
    v37 = 1;
    v36 = 1;
    v40 = 0;
    v10 = 0;
    v31 = 0;
    do
    {
      v11 = *(uint8_t *)(v9 + 4);
      switch ( *(uint8_t *)(v9 + 4) )
      {
        case 0:
        case 0x10:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1A:
          *(uint8_t *)(*((uint32_t *)v39 + 1) + v11 + 4) = v40;
          v22 = v46;
          v43 = (-v10 & 3) + v10;
          v23 = (char *)v46 + 16 * v40 + 20;
          v24 = *(volatile int32_t **)v23;
          *(uint32_t *)v23 = 0;
          if ( v24 != nullptr )
          {
            v33 = v22;
            sub_5459C0(v24);
            v22 = v33;
          }
          *((uint16_t *)v23 + 5) = 6;
          *((uint32_t *)v23 + 1) = v43;
          *((uint16_t *)v23 + 6) = 3;
          *((uint16_t *)v23 + 7) = 0;
          glitch::video::CVertexStreams::updateHomogeneityInternal(v22, false);
          v15 = v43 + 12;
          goto LABEL_17;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
          *(uint8_t *)(*((uint32_t *)v39 + 1) + v36 + 4) = v40;
          v28 = v46;
          ++v36;
          v45 = (-v10 & 3) + v10;
          v29 = (char *)v46 + 16 * v40 + 20;
          v30 = *(volatile int32_t **)v29;
          *(uint32_t *)v29 = 0;
          if ( v30 != nullptr )
          {
            v35 = v28;
            sub_5459C0(v30);
            v28 = v35;
          }
          *((uint16_t *)v29 + 5) = 6;
          *((uint32_t *)v29 + 1) = v45;
          *((uint16_t *)v29 + 6) = 2;
          *((uint16_t *)v29 + 7) = 0;
          glitch::video::CVertexStreams::updateHomogeneityInternal(v28, false);
          v15 = v45 + 8;
          goto LABEL_17;
        case 0x11:
        case 0x12:
          *(uint8_t *)(*((uint32_t *)v39 + 1) + v11 + 4) = v40;
          v12 = v46;
          v42 = (-v10 & 3) + v10;
          v13 = (char *)v46 + 16 * v40 + 20;
          v14 = *(volatile int32_t **)v13;
          *(uint32_t *)v13 = 0;
          if ( v14 != nullptr )
          {
            v32 = v12;
            sub_5459C0(v14);
            v12 = v32;
          }
          *((uint16_t *)v13 + 5) = 1;
          *((uint32_t *)v13 + 1) = v42;
          *((uint16_t *)v13 + 6) = 4;
          *((uint16_t *)v13 + 7) = 0;
          glitch::video::CVertexStreams::updateHomogeneityInternal(v12, false);
          v15 = v42 + 4;
          goto LABEL_17;
        case 0x1D:
          *(uint8_t *)(*((uint32_t *)v39 + 1) + 33) = v40;
          v25 = v46;
          v44 = (-v10 & 3) + v10;
          v26 = (char *)v46 + 16 * v40 + 20;
          v27 = *(volatile int32_t **)v26;
          *(uint32_t *)v26 = 0;
          if ( v27 != nullptr )
          {
            v34 = v25;
            sub_5459C0(v27);
            v25 = v34;
          }
          *((uint16_t *)v26 + 5) = 1;
          *((uint32_t *)v26 + 1) = v44;
          *((uint16_t *)v26 + 6) = 1;
          *((uint16_t *)v26 + 7) = 0;
          glitch::video::CVertexStreams::updateHomogeneityInternal(v25, false);
          v15 = v44 + 1;
LABEL_17:
          v31 = v15;
          v16 = v37;
          if ( v37 <= 3u )
            v16 = 4;
          v17 = *(uint32_t *)(v38 + 8);
          v37 = v16;
          v8 = *(uint32_t *)(v17 + 16);
          v41 = *(uint8_t *)(v17 + 44);
          break;
        default:
          break;
      }
      v9 += 12;
      ++v40;
      v10 = v31;
    }
    while ( v9 != v8 + 12 * v41 );
    v6 = (v37 - v31 % v37) % v37 + v31;
  }
  v18 = v46;
  v19 = (glitch::video::CVertexStreams::Self *)((char *)v46 + 20);
  v20 = *((glitch::video::CVertexStreams::Self **)v46 + 4);
  if ( (glitch::video::CVertexStreams::Self *)((char *)v46 + 20) != v20 )
  {
    do
    {
      *((uint16_t *)v19 + 7) = v6;
      v19 = (glitch::video::CVertexStreams::Self *)((char *)v19 + 16);
    }
    while ( v20 != v19 );
  }
  if ( __sync_fetch_and_add((volatile int32_t *)v18, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v18);
    gll_operator_delete_arr((int)(uintptr_t)(v18));
  }
  return v39;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::draw3DLines  (binary VA: 0xd8fbf0)
// Original: glitch::video::IVideoDriver::draw3DLines
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::draw3DLines(int *a1, void *a2, void *a3, void *a4, int a5, int a6, int a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d8fbf0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::draw3DLine  (binary VA: 0xd8fdc0)
// Original: glitch::video::IVideoDriver::draw3DLine
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::draw3DLine(int *a1, int *a2, int *a3, int a4, volatile int32_t *a5, int a6, int a7, volatile int32_t *a8, volatile int32_t *a9, int a10, int a11, int a12, int a13, int a14)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d8fdc0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::draw2DLines  (binary VA: 0xd8ff40)
// Original: glitch::video::IVideoDriver::draw2DLines
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::draw2DLines(int a1, int a2, void *a3, void *a4, int a5, int a6, glitch::core::Self *a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d8ff40)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::draw2DLine  (binary VA: 0xd90190)
// Original: glitch::video::IVideoDriver::draw2DLine
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::draw2DLine(int *a1, int *a2, int *a3, int a4, glitch::video::CVertexStreams::Self *a5, int a6, int a7, volatile int32_t *a8, volatile int32_t *a9, int a10, int a11, int a12, int a13, int a14)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d90190)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDriverBinding::Destroy  (binary VA: 0xd90320)
// Original: glitch::video::CDriverBinding::~CDriverBinding
// ----------------------------------------------------------------------------
void glitch::video::CDriverBinding::Destroy(glitch::video::CDriverBinding::Self *self)
{
  int *v1;
  int v2;
  glitch::video::CVertexStreams::Self *v3;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207A7F0);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v1 = *((int **)self + 8);
    v2 = *v1;
    v4 = nullptr;
    (*(void (**)(int *, int, glitch::video::CVertexStreams::Self **, uint32_t, glitch::video::CDriverBinding::Self *))(v2 + 188))(
      v1,
      1,
      &v4,
      0,
      self);
    v3 = v4;
    if ( v4 != nullptr && __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CVertexStreams::Destroy(v3);
      gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
    if ( *((uint32_t *)self + 1) != 0 )
      sub_5459C0(*((volatile int32_t **)self + 1));
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDriverBinding::Destroy_ead903e0  (binary VA: 0xd903e0)
// Original: glitch::video::CDriverBinding::~CDriverBinding
// ----------------------------------------------------------------------------
void glitch::video::CDriverBinding::Destroy_ead903e0(glitch::video::CDriverBinding::Self *self)
{
  glitch::video::CDriverBinding::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::isCompatible  (binary VA: 0xd90730)
// Original: glitch::video::CGenericBaker::isCompatible
// ----------------------------------------------------------------------------
int glitch::video::CGenericBaker::isCompatible(uint8_t *a1, glitch::video::CMaterial::Self **a2, uint8_t a3, glitch::video::CMaterial::Self **a4, uint8_t a5)
{
  int v5;
  uint64_t v6;
  int v7;
  int v8;
  uint32_t *v10;
  uint32_t *s1;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *s2;
  int v15;
  glitch::video::CMaterialRenderer::Self *v16;
  int v17;
  bool v18; // cc
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  glitch::video::CMaterialRenderer::Self *v25;
  char v26;
  int v27;
  int v28;
  int v29;
  char v30;
  glitch::video::CMaterial::Self *v31;
  glitch::video::CMaterial::Self *v32;
  int v33;

  v5 = 0;
  if ( *a4 == nullptr )
    return v5;
  v30 = a1[22];
  v6 = ((int64_t (*)(uint8_t *))*(uint32_t *)(*(uint32_t *)a1 + 40))(a1);
  v32 = *a4;
  v31 = *a2;
  if ( v30 != 0 )
  {
    v28 = 12 * a3;
    v24 = 12 * a5;
  }
  else
  {
    v16 = *((glitch::video::CMaterialRenderer::Self **)*a2 + 1);
    v28 = 12 * a3;
    v17 = *((uint32_t *)v16 + 6) + v28;
    v18 = *(uint8_t *)(v17 + 8) <= 1u;
    v19 = *(uint32_t *)(v17 + 4);
    if ( !v18 || *(uint8_t *)(v19 + 55) != 0 )
    {
      *(uint32_t *)(*((uint32_t *)v16 + 10) + 4 * a3) = *(uint16_t *)(*(uint32_t *)(v19 + 32) + 46) << 16;
      glitch::video::CMaterialRenderer::updateRenderStateHashCode(v16, a3);
      v20 = 4 * a3;
    }
    else
    {
      v20 = 4 * a3;
    }
    v33 = *(uint32_t *)(*((uint32_t *)v16 + 10) + v20);
    v25 = *((glitch::video::CMaterialRenderer::Self **)v32 + 1);
    v24 = 12 * a5;
    v21 = *((uint32_t *)v25 + 6) + v24;
    v18 = *(uint8_t *)(v21 + 8) <= 1u;
    v22 = *(uint32_t *)(v21 + 4);
    if ( !v18 || *(uint8_t *)(v22 + 55) != 0 )
    {
      *(uint32_t *)(*((uint32_t *)v25 + 10) + 4 * a5) = *(uint16_t *)(*(uint32_t *)(v22 + 32) + 46) << 16;
      glitch::video::CMaterialRenderer::updateRenderStateHashCode(v25, a5);
      v23 = 4 * a5;
    }
    else
    {
      v23 = 4 * a5;
    }
    v5 = 0;
    if ( v33 != *(uint32_t *)(*((uint32_t *)v25 + 10) + v23) )
      return v5;
    v27 = sub_8B35E0(v31, a3);
    if ( v27 != sub_8B35E0(v32, a5) )
      return v5;
  }
  v5 = 0;
  v7 = v28 + *(uint32_t *)(*((uint32_t *)v31 + 1) + 24);
  v26 = *(uint8_t *)(v7 + 8);
  v8 = v24 + *(uint32_t *)(*((uint32_t *)v32 + 1) + 24);
  if ( v26 == *(uint8_t *)(v8 + 8) )
  {
    if ( v26 != 0 )
    {
      v10 = *(uint32_t **)(v8 + 4);
      if ( *(uint32_t *)(*(uint32_t *)(v7 + 4) + 32) == v10[8] )
      {
        s1 = *(uint32_t **)(v7 + 4);
        v29 = 14;
        v12 = s1;
        v13 = v10;
        s2 = v10;
        do
        {
          if ( memcmp(s1, s2, 0x20u) != 0 )
            break;
          if ( v29 == 14 * ((uint8_t)(v26 - 1) + 1) )
            return glitch::video::CMaterial::areParametersEqual(v31, a3, v26, v32, a5, v6, v30);
          v15 = v29 * 4;
          s1 = &v12[v29];
          v29 += 14;
          s2 = (uint32_t *)((char *)v13 + v15);
        }
        while ( s1[8] == s2[8] );
        return 0;
      }
    }
    else
    {
      return glitch::video::CMaterial::areParametersEqual(v31, a3, v26, v32, a5, v6, v30);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::Destroy  (binary VA: 0xd90cd0)
// Original: glitch::video::CGenericBaker::~CGenericBaker
// ----------------------------------------------------------------------------
void glitch::video::CGenericBaker::Destroy(glitch::video::Self **self)
{
  glitch::video::CMaterialVertexAttributeMap::Self *v1;
  const glitch::video::CMaterial::Self *v2;

  *self = (glitch::video::Self *)((uint32_t)(uintptr_t)&off_207B868);
  if ( *(self + 4) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 4), v2);
  v1 = (glitch::video::CMaterialVertexAttributeMap::Self *)(*(self + 3));
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  *self = (glitch::video::Self *)&off_20483C0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::Destroy_ead90d60  (binary VA: 0xd90d60)
// Original: glitch::video::CGenericBaker::~CGenericBaker
// ----------------------------------------------------------------------------
void glitch::video::CGenericBaker::Destroy_ead90d60(glitch::video::Self **self)
{
  glitch::video::CGenericBaker::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::extractParameterProperties  (binary VA: 0xd91730)
// Original: glitch::video::extractParameterProperties
// ----------------------------------------------------------------------------
char * glitch::video::extractParameterProperties(glitch::video::Self *self)
{
  char *result;

  result = (char *)(strstr((const char *)self, "_glitchprops"));
  if ( result != nullptr )
  {
    *result = 0;
    result += 12;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getLightParameterName  (binary VA: 0xd91770)
// Original: glitch::video::getLightParameterName
// ----------------------------------------------------------------------------
glitch::video::Self * glitch::video::getLightParameterName(glitch::video::Self *self, char *a2)
{
  return (glitch::video::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d91770)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::guessSubIdFromName  (binary VA: 0xd91950)
// Original: glitch::video::guessSubIdFromName
// ----------------------------------------------------------------------------
int glitch::video::guessSubIdFromName(glitch::video::Self *self, char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d91950)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::guessSubIdFromName  (binary VA: 0xd91aa0)
// Original: glitch::video::guessSubIdFromName
// ----------------------------------------------------------------------------
int glitch::video::guessSubIdFromName(glitch::video::Self *a1, int a2)
{
  int result;
  char *v3;

  if ( (unsigned int)(a2 - 28) <= 0x13 )
  {
    v3 = "light";
LABEL_8:
    result = glitch::video::guessSubIdFromName(a1, v3);
    if ( (uint8_t)result == 0xFF )
      return 0;
    return result;
  }
  if ( a2 == 58 )
  {
    result = glitch::video::guessSubIdFromName(a1, "clipplane");
    if ( (uint8_t)result != 0xFF )
      return result;
    v3 = "clip_plane";
    goto LABEL_8;
  }
  if ( a2 != 16 )
  {
    if ( (unsigned int)(a2 - 50) <= 2 )
    {
      v3 = "fog";
    }
    else
    {
      result = -1;
      if ( (unsigned int)(a2 - 53) > 1 )
        return result;
      v3 = "framebuffer";
    }
    goto LABEL_8;
  }
  result = glitch::video::guessSubIdFromName(a1, "bonequat");
  if ( (uint8_t)result == 0xFF )
    return glitch::video::guessSubIdFromName(a1, "bone_quat");
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::processParameterProperties  (binary VA: 0xd91b90)
// Original: glitch::video::processParameterProperties
// ----------------------------------------------------------------------------
int glitch::video::processParameterProperties(glitch::video::Self *self, glitch::video::SShaderParameterDef::Self *a2, char *a3, const glitch::video::SShaderVertexAttributeDef::Self *a4, glitch::video::Self *a5)
{
  const char *s1;
  int v6;
  int v7;
  const char *s2;
  int v9;
  char *v10;
  bool v11; // cc
  char v12;
  char *v13;
  int v14;
  int v15;
  glitch::video::Self *v17;
  char *v18;
  const char *v19;
  const char *v20;
  glitch::video::Self *v21;
  int v22;
  char v23;
  int v24;
  const char *v25;
  int v26;
  glitch::video::Self *v27;
  int v28;
  glitch::video::Self *v29;
  int v30;
  int v31;
  int v32;
  int v33;
  char v34;
  glitch::video::Self *v35;
  glitch::video::Self *v36;
  typedef bool _g4_t_n;
  typedef bool _g4_t_na;
  typedef char *_g4_t_v39;
  typedef char *_g4_t_v40;
  typedef char _g4_t_v41;
  typedef char *_g4_t_v42;
  typedef char _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_n)) > _g4_s0 ? (8u + sizeof(_g4_t_n)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_na)) > _g4_s1 ? (8u + sizeof(_g4_t_na)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v39)) > _g4_s2 ? (36u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v40)) > _g4_s3 ? (36u + sizeof(_g4_t_v40)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v41)) > _g4_s4 ? (40u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v42)) > _g4_s5 ? (44u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (51u + sizeof(_g4_t_v43)) > _g4_s6 ? (51u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v44)) > _g4_s7 ? (60u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v45)) > _g4_s8 ? (72u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v46)) > _g4_s9 ? (76u + sizeof(_g4_t_v46)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 8u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 8u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 40u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 51u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 60u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 72u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 76u);

  if ( a2 == nullptr )
  {
    v28 = *((uint8_t *)self + 8);
    if ( v28 == 255 )
    {
      if ( a5 != nullptr )
      {
        v28 = glitch::video::guessShaderParameterType(a5, nullptr, n);
        if ( v28 != 255 )
          goto LABEL_92;
      }
      v36 = nullptr;
      if ( *(uint32_t *)self != 0 )
        v36 = (glitch::video::Self *)(*(uint32_t *)self + 4);
      v28 = glitch::video::guessShaderParameterType(v36, nullptr, n);
      if ( v28 == 255 )
      {
        v35 = self;
        v28 = (unsigned int)*((uint8_t *)self + 9) - 12 < 5 ? 2 : 0;
        v34 = v28;
      }
      else
      {
LABEL_92:
        v34 = v28;
        v35 = self;
        v28 = (uint8_t)v28;
      }
      *((uint8_t *)v35 + 8) = v34;
    }
    v29 = nullptr;
    if ( *(uint32_t *)self != 0 )
      v29 = (glitch::video::Self *)(*(uint32_t *)self + 4);
    v15 = 1;
    *((uint8_t *)self + 10) = glitch::video::guessSubIdFromName(v29, v28);
    return v15;
  }
  if ( *(uint8_t *)a2 == 0 )
    goto LABEL_41;
  s1 = (char *)a2 + 1;
  v6 = 0;
  v7 = 0;
  v42 = &a3[12 * (uint16_t)(uintptr_t)(a4)];
  while ( 1 )
  {
    if ( (uint16_t)v7 == 255 )
      s2 = "unknown";
    else
      s2 = (const char *)(uintptr_t)(off_2031380[v7]);
    if ( strncmp(s1, s2, (uint8_t)byte_1CAB150[v6]) != 0 )
    {
      if ( ++v6 > 3 )
        goto LABEL_18;
      goto LABEL_8;
    }
    if ( v7 == 255 )
      goto LABEL_18;
    LOBYTE(v9) = *((uint8_t *)self + 8);
    if ( (uint8_t)v9 == 0xFF && v7 > 0 )
      break;
    v10 = (char *)&s1[(uint8_t)byte_1CAB150[v7]];
    v11 = v7 <= 1;
    if ( v7 == 1 )
      goto LABEL_27;
LABEL_12:
    if ( v11 )
    {
      if ( v7 == 0 )
      {
        if ( *v10 != 95 && *v10 != 0 )
        {
          v13 = v10;
          do
            v23 = *++v13;
          while ( *v13 != 95 && v23 != 0 );
          if ( v10 != v13 )
          {
            *v13 = 0;
            v41 = v23;
            v40 = v10;
            v24 = glitch::video::guessShaderParameterType((glitch::video::Self *)v10, nullptr, na);
            v12 = v41;
            if ( v24 == 255 )
            {
              v31 = 0;
              if ( *(uint32_t *)self != 0 )
                v31 = *(uint32_t *)self + 4;
              v15 = 0;
              glitch::os::Printer::logf(3, (int)(uintptr_t)("unknown semantic for sem property of param %s: %s"), v31, v40);
              *v40 = v41;
              return v15;
            }
            *((uint8_t *)self + 8) = v24;
            *v13 = v41;
            goto LABEL_16;
          }
        }
        v33 = 0;
        if ( *(uint32_t *)self != 0 )
          v33 = *(uint32_t *)self + 4;
        v15 = 0;
        glitch::os::Printer::logf(3, (int)(uintptr_t)("missing value for sem property for parameter %s"), v33);
        return v15;
      }
LABEL_15:
      v12 = *v10;
      v13 = v10;
      goto LABEL_16;
    }
    if ( v7 == 2 )
    {
      v39 = v10;
      if ( sscanf(v10, "%u%n", &v45, &v46) <= 1 || (v13 = &v39[v46], v39[v46] != 95) )
      {
        v22 = 0;
        if ( *(uint32_t *)self != 0 )
          v22 = *(uint32_t *)self + 4;
        glitch::os::Printer::logf(3, (int)(uintptr_t)("invalid value for property for parameter %s, integer expected"), v22);
        v13 = &v39[v46];
      }
      *((uint8_t *)self + 10) = v45;
      v12 = *v13;
    }
    else
    {
      if ( v7 != 3 )
        goto LABEL_15;
      if ( (char)(*v10 - 48) <= 0 )
        *((uint8_t *)self + 11) &= ~1u;
      else
        *((uint8_t *)self + 11) |= 1u;
      v13 = v10 + 1;
      v12 = v10[1];
    }
LABEL_16:
    if ( v12 == 0 )
      goto LABEL_41;
LABEL_17:
    v6 = v7 + 1;
    s1 = v13 + 1;
    if ( v7 + 1 > 3 )
    {
LABEL_18:
      v14 = 0;
      if ( *(uint32_t *)self != 0 )
        v14 = *(uint32_t *)self + 4;
      v15 = 0;
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("corrupt properties at index %d of %s for parameter %s"),
        s1 - (const char *)a2,
        a2,
        v14);
      return v15;
    }
LABEL_8:
    v7 = v6;
  }
  if ( a5 != nullptr )
  {
    v9 = glitch::video::guessShaderParameterType(a5, nullptr, na);
    if ( v9 != 255 )
      goto LABEL_25;
  }
  v27 = nullptr;
  if ( *(uint32_t *)self != 0 )
    v27 = (glitch::video::Self *)(*(uint32_t *)self + 4);
  v9 = glitch::video::guessShaderParameterType(v27, nullptr, na);
  if ( v9 == 255 )
  {
    v17 = self;
    v9 = (unsigned int)*((uint8_t *)self + 9) - 12 < 5 ? 2 : 0;
  }
  else
  {
LABEL_25:
    v17 = self;
  }
  *((uint8_t *)v17 + 8) = v9;
  v10 = (char *)&s1[(uint8_t)byte_1CAB150[v7]];
  v11 = v7 <= 1;
  if ( v7 != 1 )
    goto LABEL_12;
LABEL_27:
  if ( (uint8_t)v9 != 2 && (unsigned int)(uint8_t)v9 - 53 > 1 )
  {
    v30 = 0;
    if ( *(uint32_t *)self != 0 )
      v30 = *(uint32_t *)self + 4;
    v15 = 0;
    glitch::os::Printer::logf(3, (int)(uintptr_t)("property tc is for texture parameters only (%s)"), v30);
    return v15;
  }
  if ( *v10 != 95 && *v10 != 0 )
  {
    v13 = v10;
    do
      ++v13;
    while ( *v13 != 95 && *v13 != 0 );
    v43 = *v13;
    if ( v10 != v13 )
    {
      *v13 = 0;
      if ( a3 == v42 )
      {
        v25 = v10;
LABEL_64:
        v26 = 0;
        if ( *(uint32_t *)self != 0 )
          v26 = *(uint32_t *)self + 4;
        v15 = 0;
        glitch::os::Printer::logf(3, (int)(uintptr_t)("vertex attribute %s not found for texcoord of parameter %s"), v25, v26);
        *v13 = v43;
        return v15;
      }
      v44 = v7;
      v18 = a3;
      v19 = v10;
      while ( 1 )
      {
        v20 = (const char *)(*(uint32_t *)v18 + 4);
        if ( *(uint32_t *)v18 == 0 )
          v20 = nullptr;
        if ( strcmp(v20, v19) == 0 )
          break;
        v18 += 12;
        if ( v42 == v18 )
        {
          v25 = v19;
          goto LABEL_64;
        }
      }
      v7 = v44;
      *((uint16_t *)self + 7) = (uint8_t)v18[4];
      *v13 = v43;
      if ( v43 != 0 )
        goto LABEL_17;
LABEL_41:
      v15 = 1;
      if ( *((uint8_t *)self + 10) != 0xFF )
        return v15;
      v21 = nullptr;
      if ( *(uint32_t *)self != 0 )
        v21 = (glitch::video::Self *)(*(uint32_t *)self + 4);
      *((uint8_t *)self + 10) = glitch::video::guessSubIdFromName(v21, *((uint8_t *)self + 8));
      return 1;
    }
  }
  v32 = 0;
  if ( *(uint32_t *)self != 0 )
    v32 = *(uint32_t *)self + 4;
  v15 = 0;
  glitch::os::Printer::logf(3, (int)(uintptr_t)("missing value for tc property for parameter %s"), v32);
  return v15;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::preprocessShaderSource  (binary VA: 0xd92190)
// Original: glitch::video::preprocessShaderSource
// ----------------------------------------------------------------------------
int glitch::video::preprocessShaderSource(glitch::video::Self *self, const char *a2, void *(*a3)(void *, unsigned int), void *a4, void (*a5)(const char *), void (*a6)(void *, const char *, const char *, char *, bool))
{
  char v6;
  glitch::video::Self *v7;
  uint8_t v8;
  char v9;
  int v10;
  uint8_t v12;
  uint8_t v13;
  uint8_t *v14;
  uint8_t v15;
  int v16;
  char *v17;
  bool v18;
  uint8_t v19;
  uint8_t *i;
  uint8_t *v21;
  uint8_t v22;
  char v23;
  uint8_t v24;
  uint8_t v25;
  uint8_t v26;
  char j;
  uint8_t v28;
  char v29;
  uint8_t v30;
  uint8_t *v31;
  size_t v32;
  int v33;
  size_t v34;
  int v35;
  size_t v36;
  int v37;
  size_t v38;
  int v39;
  char *v40;
  char *v41;
  int v42;
  char *v43;
  int v44;
  int v45;
  int v46;
  uint8_t v47;
  uint8_t *v48;
  typedef char *_g4_t_v49;
  typedef glitch::video::Self *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef uint8_t *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef const char *_g4_t_v59;
  typedef const char *_g4_t_v60;
  typedef const char *_g4_t_v61;
  typedef const char *_g4_t_v62;
  typedef char *_g4_t_v63;
  typedef int _g4_t_v64;
  typedef glitch::video::Self *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef uint32_t _g4_t_v67[8];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v49)) > _g4_s0 ? (4u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v50)) > _g4_s1 ? (8u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v51)) > _g4_s2 ? (12u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v52)) > _g4_s3 ? (16u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v53)) > _g4_s4 ? (20u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v54)) > _g4_s5 ? (24u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v55)) > _g4_s6 ? (28u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v56)) > _g4_s7 ? (32u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v57)) > _g4_s8 ? (36u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v58)) > _g4_s9 ? (40u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v59)) > _g4_s10 ? (44u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v60)) > _g4_s11 ? (48u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v61)) > _g4_s12 ? (52u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v62)) > _g4_s13 ? (56u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v63)) > _g4_s14 ? (60u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v64)) > _g4_s15 ? (68u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v65)) > _g4_s16 ? (72u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v66)) > _g4_s17 ? (76u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v67)) > _g4_s18 ? (80u + sizeof(_g4_t_v67)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 4u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 16u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 20u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 24u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 28u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 32u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 36u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 40u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 44u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 48u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 52u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 56u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 60u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 68u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 72u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 76u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 80u);

  v6 = 0;
  v7 = self;
  v65 = self;
  while ( 1 )
  {
    HIBYTE(v66) = *(uint8_t *)v7;
    v8 = v6;
    while ( byte_1CAB460[v8] != byte_1CAB360[*(uint8_t *)v7] )
    {
      v8 = byte_1CAB494[v8];
      if ( v8 == v6 )
        goto LABEL_5;
    }
    v9 = byte_1CAB47A[v8];
    if ( v9 == 0 )
    {
LABEL_5:
      v65 = v7;
      v6 = 0;
      goto LABEL_6;
    }
    if ( v9 != 26 )
    {
      v6 = v9;
LABEL_6:
      if ( HIBYTE(v66) == 0 )
        return 1;
      goto LABEL_7;
    }
    if ( v6 == 25 )
      break;
    v10 = 0;
    v64 = 0;
LABEL_12:
    if ( v7 == nullptr )
      return 0;
    v52 = v10;
    v51 = v64;
    v50 = v7;
    v49 = (char *)v65 + 1;
    a5((const char *)a6);
    v6 = 0;
    v65 = v7;
    if ( HIBYTE(v66) == 0 )
      return 1;
LABEL_7:
    v7 = (glitch::video::Self *)((char *)v7 + 1);
  }
  memset(v67, 0, sizeof(v67));
  switch ( HIBYTE(v66) )
  {
    case '(':
      goto LABEL_35;
    case 0:
      goto LABEL_26;
    case ')':
      return 0;
    default:
      break;
  }
  if ( HIBYTE(v66) == 0xFF || (*(uint8_t *)(ctype_ + HIBYTE(v66) + 1) & 8) == 0 )
  {
LABEL_61:
    ((void (*)(const char *, char *, glitch::video::Self *, int, int, int, int, int, int, uint8_t *, int, const char *, const char *, const char *, const char *, char *, uint8_t *, int, glitch::video::Self *, int, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))a4)(
      "missing '(' after macro identifier",
      v49,
      v50,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57,
      v58,
      v59,
      v60,
      v61,
      v62,
      v63,
      byte_1CAB460,
      v64,
      v65,
      v66,
      v67[0],
      v67[1],
      v67[2],
      v67[3],
      v67[4],
      v67[5],
      v67[6],
      v67[7]);
    return 0;
  }
  while ( 1 )
  {
    v7 = (glitch::video::Self *)((char *)v7 + 1);
    v12 = *(uint8_t *)v7;
    if ( *(uint8_t *)v7 == 40 )
      break;
    if ( v12 == 0 )
      goto LABEL_26;
    if ( v12 == 41 )
      return 0;
    if ( v12 == 0xFF || (*(uint8_t *)(ctype_ + v12 + 1) & 8) == 0 )
      goto LABEL_61;
  }
LABEL_35:
  v15 = *((uint8_t *)v7 + 1);
  v16 = (char)v15;
  v63 = (char *)v7 + 1;
  if ( (char)v15 != -1 && (*(uint8_t *)(ctype_ + v15 + 1) & 8) != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_26;
    v17 = (char *)v7 + 1;
    while ( 1 )
    {
      v15 = *++v17;
      v16 = *v17;
      if ( v16 == -1 || (*(uint8_t *)(ctype_ + v15 + 1) & 8) == 0 )
        break;
      if ( v15 == 0 )
        goto LABEL_26;
    }
    v63 = v17;
  }
  if ( v63 == nullptr )
    return 0;
  if ( v15 == 0 )
    goto LABEL_26;
  v18 = false;
  if ( v16 != -1 )
    v18 = (*(uint8_t *)(ctype_ + (uint8_t)v16 + 1) & 3) != 0;
  if ( v15 != 95 && !v18 )
  {
    ((void (*)(const char *))a4)("invalid identifier");
    return 0;
  }
  v19 = v63[1];
  for ( i = (uint8_t *)(v63 + 1); ; v19 = *++i )
  {
    v21 = i;
    if ( (v19 == 0xFF || (*(uint8_t *)(ctype_ + v19 + 1) & 7) == 0) && v19 != 95 )
      break;
  }
  if ( i == nullptr )
    return 0;
  v22 = *i;
  if ( *i != 44 )
  {
    do
    {
      if ( v22 == 0 )
        goto LABEL_26;
      if ( v22 == 41 )
        return 0;
      if ( v22 == 0xFF || (*(uint8_t *)(ctype_ + v22 + 1) & 8) == 0 )
        goto LABEL_61;
      v22 = *++v21;
    }
    while ( *v21 != 44 );
  }
  v13 = v21[1];
  v14 = v21 + 1;
  if ( v13 != 0xFF )
  {
    do
    {
      if ( (*(uint8_t *)(ctype_ + v13 + 1) & 8) == 0 )
        break;
      if ( v13 == 0 )
        goto LABEL_26;
      v13 = *++v14;
    }
    while ( *v14 != 0xFF );
  }
  if ( v14 == nullptr )
    return 0;
  v23 = 40;
  v62 = "missing argument";
  v61 = (const char *)(i);
  while ( 1 )
  {
    if ( v23 != v13 )
    {
      if ( v13 == 0 )
        goto LABEL_26;
      if ( v13 == 41 )
      {
LABEL_95:
        ((void (*)(const char *))a4)("missing argument");
        goto LABEL_86;
      }
      if ( v13 == 0xFF || (*(uint8_t *)(ctype_ + v13 + 1) & 8) == 0 )
        goto LABEL_61;
      v24 = *++v14;
      if ( v23 != *v14 )
        break;
    }
LABEL_79:
    v25 = v14[1];
    if ( v25 == 0xFF || (*(uint8_t *)(ctype_ + v25 + 1) & 8) == 0 )
    {
      ++v14;
    }
    else
    {
      if ( v25 == 0 )
        goto LABEL_26;
      ++v14;
      while ( 1 )
      {
        v26 = *++v14;
        if ( *v14 == 0xFF || (*(uint8_t *)(ctype_ + v26 + 1) & 8) == 0 )
          break;
        if ( v26 == 0 )
          goto LABEL_26;
      }
    }
LABEL_86:
    if ( v14 == nullptr )
      return 0;
    for ( j = 0; ; j = v29 )
    {
      LOBYTE(v64) = *v14;
      v28 = j;
      while ( byte_1CAB4C0[*v14] != byte_1CAB5C0[v28] )
      {
        v28 = byte_1CAB5FE[v28];
        if ( v28 == j )
          goto LABEL_91;
      }
      v29 = byte_1CAB5DF[v28];
      if ( v29 == 0 )
      {
LABEL_91:
        ((void (*)(const char *))a4)("invalid keyword");
        return 0;
      }
      if ( v29 == 31 )
        break;
      ++v14;
    }
    if ( (uint8_t)v64 != 61 )
    {
      if ( (uint8_t)v64 == 0 )
        goto LABEL_26;
      if ( (uint8_t)v64 == 41 )
        return 0;
      if ( (uint8_t)v64 == 0xFF || (*(uint8_t *)(ctype_ + (uint8_t)v64 + 1) & 8) == 0 )
        goto LABEL_61;
      while ( 1 )
      {
        v30 = *++v14;
        if ( *v14 == 61 )
          break;
        if ( v30 == 0 )
          goto LABEL_26;
        if ( v30 == 41 )
          return 0;
        if ( v30 == 0xFF || (*(uint8_t *)(ctype_ + v30 + 1) & 8) == 0 )
          goto LABEL_61;
      }
    }
    v13 = v14[1];
    v31 = v14 + 1;
    if ( v13 != 0xFF )
    {
      do
      {
        if ( (*(uint8_t *)(ctype_ + v13 + 1) & 8) == 0 )
          break;
        if ( v13 == 0 )
          goto LABEL_26;
        v13 = *++v31;
      }
      while ( *v31 != 0xFF );
    }
    if ( v31 == nullptr )
      return 0;
    if ( j == 23 )
    {
      v67[0] = (uint32_t)(uintptr_t)(v31);
      v14 = sub_D89ED0(v31, (void (*)(const char *))a4);
      v67[1] = (uint32_t)(uintptr_t)(v14);
      if ( v14 == nullptr )
        return 0;
LABEL_132:
      v13 = *v14;
      goto LABEL_119;
    }
    if ( (uint8_t)j > 0x17u )
    {
      if ( j == 24 )
      {
        v67[2] = (uint32_t)(uintptr_t)(v31);
        v14 = sub_D89ED0(v31, (void (*)(const char *))a4);
        v67[3] = (uint32_t)(uintptr_t)(v14);
        if ( v14 == nullptr )
          return 0;
        goto LABEL_132;
      }
      if ( j != 27 )
      {
LABEL_118:
        v14 = v31;
        goto LABEL_119;
      }
      v67[6] = (uint32_t)(uintptr_t)(v31);
      if ( v13 == 0 )
        goto LABEL_26;
      if ( (uint8_t)(v13 - 49) > 8u )
      {
LABEL_133:
        ((void (*)(const char *))a4)("integer parsing error");
        return 0;
      }
      v13 = v31[1];
      v14 = v31 + 1;
      if ( v13 != 0xFF )
      {
        do
        {
          if ( (*(uint8_t *)(ctype_ + v13 + 1) & 4) == 0 )
            break;
          v13 = *++v14;
        }
        while ( *v14 != 0xFF );
      }
      v67[7] = (uint32_t)(uintptr_t)(v14);
      if ( v14 == nullptr )
        return 0;
    }
    else
    {
      if ( j != 6 )
        goto LABEL_118;
      v67[4] = (uint32_t)(uintptr_t)(v31);
      if ( v13 == 0 )
        goto LABEL_26;
      if ( (uint8_t)(v13 - 49) > 8u )
        goto LABEL_133;
      v13 = v31[1];
      v14 = v31 + 1;
      if ( v13 != 0xFF )
      {
        do
        {
          if ( (*(uint8_t *)(ctype_ + v13 + 1) & 4) == 0 )
            break;
          v13 = *++v14;
        }
        while ( *v14 != 0xFF );
      }
      v67[5] = (uint32_t)(uintptr_t)(v14);
      if ( v14 == nullptr )
        return 0;
    }
LABEL_119:
    if ( v13 == 41 )
    {
      v57 = v14 + 1;
      if ( v14 == (uint8_t *)-1 )
        return 0;
      v32 = i - (uint8_t *)(v63);
      v33 = 0;
      if ( v67[0] != 0 )
        v33 = v67[1] - v67[0] + 4;
      v34 = v33 + 2 * v32 + 22;
      v62 = (const char *)v67[2];
      v35 = 0;
      if ( v67[2] != 0 )
        v35 = v67[3] - v67[2] + 3;
      v36 = v35 + v34;
      v61 = (const char *)v67[4];
      v37 = 0;
      if ( v67[4] != 0 )
        v37 = v67[5] - v67[4] + 3;
      v38 = v37 + v36;
      v60 = (const char *)v67[6];
      v39 = 0;
      if ( v67[6] != 0 )
        v39 = v67[7] - v67[6] + 5;
      v59 = (const char *)v67[0];
      v64 = ((int (*)(uint32_t, size_t))a2)((uint32_t)(uintptr_t)(a3), v38 + v39);
      *(uint32_t *)v64 = 1717920803;
      *(uint32_t *)(v64 + 4) = 543518313;
      v40 = &strncpy((char *)(v64 + 8), v63, v32)[v32];
      *v40 = 32;
      v41 = &strncpy(v40 + 1, v63, v32)[v32];
      std::memcpy(v41, "_glitchprops", 12);
      if ( v59 != nullptr )
      {
        v42 = v67[1];
        v41[12] = 95;
        *(uint16_t *)(v41 + 13) = 25971;
        v41[15] = 109;
        v43 = &strncpy(v41 + 16, v59, v42 - (uint32_t)(uintptr_t)(v59))[v42 - (uint32_t)(uintptr_t)(v59)];
      }
      else
      {
        v43 = v41 + 12;
      }
      if ( v62 != nullptr )
      {
        *(uint16_t *)(v43 + 1) = 25460;
        *v43 = 95;
        v44 = v67[3] - (uint32_t)(uintptr_t)(v62);
        v43 = &strncpy(v43 + 3, v62, v67[3] - (uint32_t)(uintptr_t)(v62))[v44];
      }
      if ( v61 != nullptr )
      {
        *(uint16_t *)(v43 + 1) = 25705;
        *v43 = 95;
        v45 = v67[5] - (uint32_t)(uintptr_t)(v61);
        v43 = &strncpy(v43 + 3, v61, v67[5] - (uint32_t)(uintptr_t)(v61))[v45];
      }
      if ( v60 != nullptr )
      {
        *(uint32_t *)(v43 + 1) = 1953721961;
        *v43 = 95;
        v46 = v67[7] - (uint32_t)(uintptr_t)(v60);
        v43 = &strncpy(v43 + 5, v60, v67[7] - (uint32_t)(uintptr_t)(v60))[v46];
      }
      *v43 = 0;
      v47 = v14[1];
      if ( v47 != 41 )
      {
        if ( v47 == 0 )
        {
LABEL_160:
          ((void (*)(const char *))a4)("missing closing ')'");
          return 0;
        }
        v48 = v14 + 1;
        while ( *++v48 != 41 )
        {
          if ( *v48 == 0 )
            goto LABEL_160;
        }
        v57 = v48;
      }
      v10 = 1;
      v7 = (glitch::video::Self *)(v57 + 1);
      goto LABEL_12;
    }
    v23 = 44;
  }
  while ( v24 != 0 )
  {
    if ( v24 == 41 )
      goto LABEL_95;
    if ( v24 == 0xFF || (*(uint8_t *)(ctype_ + v24 + 1) & 8) == 0 )
      goto LABEL_61;
    v24 = *++v14;
    if ( v23 == *v14 )
      goto LABEL_79;
  }
LABEL_26:
  ((void (*)(const char *))a4)("unexpected end-of-file when parsing macro arguments");
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::preprocessShaderSource  (binary VA: 0xd929c0)
// Original: glitch::video::preprocessShaderSource
// ----------------------------------------------------------------------------
int glitch::video::preprocessShaderSource(glitch::video::Self *a1, void (**a2)(void *, const char *, const char *, char *, bool))
{
  void (*v2)(void *, const char *, const char *, char *, bool);
  glitch::core::Self *v3;
  void (*v4)(void *, const char *, const char *, char *, bool);
  char *v6;

  v2 = *a2;
  if ( (char *)*a2 != (char *)a2 )
  {
    v3 = *((glitch::core::Self **)v2 + 4);
    v4 = *(void (**)(void *, const char *, const char *, char *, bool))v2;
    if ( v3 != nullptr && *((uint8_t *)v2 + 20) != 0 )
      goto LABEL_7;
    while ( 1 )
    {
      *((uint32_t *)v2 + 4) = 0;
      *((uint8_t *)v2 + 20) = 0;
      glitch::core::releaseProcessBuffer((glitch::core::Self *)v2, v6);
      if ( (char *)v4 == (char *)a2 )
        break;
      v2 = v4;
      v3 = *((glitch::core::Self **)v4 + 4);
      v4 = *(void (**)(void *, const char *, const char *, char *, bool))v4;
      if ( v3 != nullptr && *((uint8_t *)v2 + 20) != 0 )
LABEL_7:
        glitch::core::releaseProcessBuffer(v3, v6);
    }
  }
  *a2 = (void (*)(void *, const char *, const char *, char *, bool))a2;
  a2[1] = (void (*)(void *, const char *, const char *, char *, bool))a2;
  return glitch::video::preprocessShaderSource(
           a1,
           (const char *)sub_D8AE10,
           nullptr,
           sub_D8ADE0,
           (void (*)(const char *))sub_D8B1F0,
           (void (*)(void *, const char *, const char *, char *, bool))a2);
}



// ============================================================================
// Address:   0xd92a70 (size: 46 bytes)
// Symbol:    _ZN6glitch5video19SShaderParameterDefC2Ev
// Demangled: glitch::video::SShaderParameterDef::SShaderParameterDef(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video19SShaderParameterDefC1Ev'
glitch::video::SShaderParameterDef::Self *glitch::video::SShaderParameterDef::Construct(
        glitch::video::SShaderParameterDef::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = -1;
  *((uint8_t *)self + 8) = -1;
  *((uint8_t *)self + 9) = -1;
  *((uint8_t *)self + 10) = -1;
  *((uint8_t *)self + 11) = 0;
  *((uint16_t *)self + 6) = -1;
  *((uint16_t *)self + 7) = -1;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::Construct  (binary VA: 0xd92aa0)
// Original: glitch::video::SShaderParameterDef::SShaderParameterDef
// ----------------------------------------------------------------------------
int glitch::video::SShaderParameterDef::Construct(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, char a3, char a4, int16_t a5, int a6, char a7, int16_t a8, uint8_t a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d92aa0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::Construct  (binary VA: 0xd92b40)
// Original: glitch::video::SShaderParameterDef::SShaderParameterDef
// ----------------------------------------------------------------------------
int glitch::video::SShaderParameterDef::Construct(int a1, volatile int32_t **a2, char a3, char a4, int16_t a5, int a6, char a7, int16_t a8, char a9)
{
  int result;
  volatile int32_t *v10;
  bool v11;

  result = a1;
  v10 = *a2;
  v11 = *a2 == nullptr;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(*a2);
  if ( !v11 )
    __sync_add_and_fetch(v10, 1u);
  *(uint16_t *)(a1 + 12) = a5;
  *(uint32_t *)(a1 + 4) = a6;
  *(uint8_t *)(a1 + 8) = a3;
  *(uint8_t *)(a1 + 9) = a4;
  *(uint8_t *)(a1 + 10) = a7;
  *(uint8_t *)(a1 + 11) = a9;
  *(uint16_t *)(a1 + 14) = a8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::saveBinaryAttributes  (binary VA: 0xd92bb0)
// Original: glitch::video::SShaderParameterDef::saveBinaryAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderParameterDef::saveBinaryAttributes(int a1, uint32_t *a2)
{
  const char *s;
  int v3;
  int v4;
  int v5;
  typedef char _g4_t_v7;
  typedef char _g4_t_v8;
  typedef uint32_t _g4_t_v9[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (6u + sizeof(_g4_t_v7)) > _g4_s0 ? (6u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (7u + sizeof(_g4_t_v8)) > _g4_s1 ? (7u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v9)) > _g4_s2 ? (28u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 6u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 7u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);

  v7 = *(uint8_t *)(a1 + 8);
  v8 = *(uint8_t *)(a1 + 9);
  s = (const char *)(*(uint32_t *)a1 + 4);
  if ( *(uint32_t *)a1 == 0 )
    s = nullptr;
  v9[0] = strlen(s);
  G4_VCALL<void>(*a2, 12, v9, 4);
  v3 = 0;
  if ( *(uint32_t *)a1 != 0 )
    v3 = *(uint32_t *)a1 + 4;
  G4_VCALL<void>(*a2, 12, v3, v9[0]);
  v9[0] = *(uint32_t *)(a1 + 4);
  G4_VCALL<void>(*a2, 12, v9, 4);
  v4 = *a2;
  LOBYTE(v9[0]) = v7;
  G4_VCALL<void>(v4, 12, v9, 1);
  v5 = *a2;
  LOBYTE(v9[0]) = v8;
  G4_VCALL<void>(v5, 12, v9, 1);
  LOBYTE(v9[0]) = *(uint8_t *)(a1 + 10);
  G4_VCALL<void>(*a2, 12, v9, 1);
  LOBYTE(v9[0]) = *(uint8_t *)(a1 + 11);
  G4_VCALL<void>(*a2, 12, v9, 1);
  LOWORD(v9[0]) = *(uint16_t *)(a1 + 12);
  G4_VCALL<void>(*a2, 12, v9, 2);
  LOWORD(v9[0]) = *(uint16_t *)(a1 + 14);
  return G4_VCALL<int>(*a2, 12, v9, 2);
}



// ============================================================================
// Address:   0xd92d20 (size: 37 bytes)
// Symbol:    _ZN6glitch5video25SShaderVertexAttributeDefC2Ev
// Demangled: glitch::video::SShaderVertexAttributeDef::SShaderVertexAttributeDef(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video25SShaderVertexAttributeDefC1Ev'
glitch::video::SShaderVertexAttributeDef::Self *glitch::video::SShaderVertexAttributeDef::Construct(
        glitch::video::SShaderVertexAttributeDef::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint8_t *)self + 4) = -1;
  *((uint8_t *)self + 5) = -1;
  *((uint16_t *)self + 3) = 0;
  *((uint16_t *)self + 4) = -1;
  *((uint16_t *)self + 5) = -1;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderVertexAttributeDef::Construct  (binary VA: 0xd92d50)
// Original: glitch::video::SShaderVertexAttributeDef::SShaderVertexAttributeDef
// ----------------------------------------------------------------------------
int glitch::video::SShaderVertexAttributeDef::Construct(int a1, volatile int32_t **a2, char a3, char a4, int16_t a5, int16_t a6, int16_t a7)
{
  int result;
  volatile int32_t *v8;
  bool v9;

  result = a1;
  v8 = *a2;
  v9 = *a2 == nullptr;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(*a2);
  if ( !v9 )
    __sync_add_and_fetch(v8, 1u);
  *(uint16_t *)(a1 + 6) = a5;
  *(uint8_t *)(a1 + 4) = a3;
  *(uint8_t *)(a1 + 5) = a4;
  *(uint16_t *)(a1 + 8) = a6;
  *(uint16_t *)(a1 + 10) = a7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderVertexAttributeDef::Construct  (binary VA: 0xd92db0)
// Original: glitch::video::SShaderVertexAttributeDef::SShaderVertexAttributeDef
// ----------------------------------------------------------------------------
int glitch::video::SShaderVertexAttributeDef::Construct(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, char a3, int a4, int16_t a5, int16_t a6, int16_t a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d92db0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderVertexAttributeDef::saveBinaryAttributes  (binary VA: 0xd92e30)
// Original: glitch::video::SShaderVertexAttributeDef::saveBinaryAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderVertexAttributeDef::saveBinaryAttributes(int a1, uint32_t *a2)
{
  const char *s;
  int v3;
  int v4;
  int v5;
  typedef char _g4_t_v7;
  typedef char _g4_t_v8;
  typedef uint32_t _g4_t_v9[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (6u + sizeof(_g4_t_v7)) > _g4_s0 ? (6u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (7u + sizeof(_g4_t_v8)) > _g4_s1 ? (7u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v9)) > _g4_s2 ? (28u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 6u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 7u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);

  v7 = *(uint8_t *)(a1 + 4);
  v8 = *(uint8_t *)(a1 + 5);
  s = (const char *)(*(uint32_t *)a1 + 4);
  if ( *(uint32_t *)a1 == 0 )
    s = nullptr;
  v9[0] = strlen(s);
  G4_VCALL<void>(*a2, 12, v9, 4);
  v3 = 0;
  if ( *(uint32_t *)a1 != 0 )
    v3 = *(uint32_t *)a1 + 4;
  G4_VCALL<void>(*a2, 12, v3, v9[0]);
  v4 = *a2;
  LOBYTE(v9[0]) = v7;
  G4_VCALL<void>(v4, 12, v9, 1);
  v5 = *a2;
  LOBYTE(v9[0]) = v8;
  G4_VCALL<void>(v5, 12, v9, 1);
  LOWORD(v9[0]) = *(uint16_t *)(a1 + 6);
  G4_VCALL<void>(*a2, 12, v9, 2);
  LOWORD(v9[0]) = *(uint16_t *)(a1 + 8);
  G4_VCALL<void>(*a2, 12, v9, 2);
  LOWORD(v9[0]) = *(uint16_t *)(a1 + 10);
  return G4_VCALL<int>(*a2, 12, v9, 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal  (binary VA: 0xd92f70)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20313C0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::deserializeAttributes  (binary VA: 0xd92f90)
// Original: glitch::video::SShaderParameterDef::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderParameterDef::deserializeAttributes(glitch::video::SShaderParameterDef::Self *self, glitch::io::IAttributes::Self *a2)
{
  int v2;
  int (*v3)(glitch::io::IAttributes::Self *, const char *, char **);
  char **StringsInternal;

  v2 = 0;
  if ( *(uint32_t *)self != 0 )
    v2 = *(uint32_t *)self + 4;
  G4_VCALL<void>(a2, 48, v2);
  v3 = *(int (**)(glitch::io::IAttributes::Self *, const char *, char **))(*(uint32_t *)a2 + 256);
  StringsInternal = glitch::video::getStringsInternal();
  *((uint8_t *)self + 8) = v3(a2, "Type", StringsInternal);
  *((uint8_t *)self + 10) = G4_VCALL<int>(a2, 88, "SubID");
  *((uint16_t *)self + 7) = G4_VCALL<int>(a2, 88, "Extra");
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_ead93050  (binary VA: 0xd93050)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_ead93050()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2031600));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::serializeAttributes  (binary VA: 0xd93070)
// Original: glitch::video::SShaderParameterDef::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderParameterDef::serializeAttributes(glitch::video::SShaderParameterDef::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d93070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CBatchDriver::initBuffer  (binary VA: 0xd931d0)
// Original: glitch::video::CBatchDriver::initBuffer
// ----------------------------------------------------------------------------
void glitch::video::CBatchDriver::initBuffer(int a1, int a2)
{
  volatile int32_t *v2;
  volatile int32_t **v3;
  int v4;
  volatile int32_t *v5;
  bool v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);

  if ( *(uint32_t *)(a1 + 808) == 0 )
  {
    v2 = (volatile int32_t *)opNew(0x64u);
    glitch::scene::CAppendMeshBuffer::Construct(v2, *(uint32_t *)(a1 + 880), *(uint32_t *)(a1 + 884), a1, 4, -1, a2);
    v7 = v2;
    if ( v2 != nullptr )
      sub_8B1B00(v2 + 1);
    v3 = *(volatile int32_t ***)(a1 + 796);
    if ( v3 == *(volatile int32_t ***)(a1 + 800) )
    {
      sub_D8ECD0((volatile int32_t ***)(a1 + 792), v3, &v7);
    }
    else
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        v5 = v7;
        v6 = v7 == nullptr;
        *v3 = v7;
        if ( !v6 )
          sub_8B1B00(v5 + 1);
        v4 = *(uint32_t *)(a1 + 796);
      }
      *(uint32_t *)(a1 + 796) = v4 + 4;
    }
    if ( v7 != nullptr )
      sub_5459C0(v7);
    *(uint32_t *)(a1 + 808) = **(uint32_t **)(a1 + 792);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::isVertexStreamHomolaced  (binary VA: 0xd932f0)
// Original: glitch::video::isVertexStreamHomolaced
// ----------------------------------------------------------------------------
bool glitch::video::isVertexStreamHomolaced(glitch::video::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2)
{
  int v2;
  int v3;
  uint16_t v4; // bp
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int v10;

  v2 = *(uint32_t *)self + 20;
  v3 = *(uint32_t *)(*(uint32_t *)self + 16);
  v4 = *(uint16_t *)(*(uint32_t *)self + 34);
  if ( v2 == v3 )
  {
    v8 = 1;
    v5 = 0xFFFFFFFF;
    v10 = 0;
LABEL_10:
    *(uint32_t *)a2 = v5;
    return v8
         + *(uint16_t *)(v10 + 12)
         * (unsigned int)*((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
                         + *(uint16_t *)(v10 + 10)) <= v4;
  }
  else
  {
    v5 = *(uint32_t *)(*(uint32_t *)self + 24);
    v10 = 0;
    v6 = v5;
    v7 = 0;
    while ( 1 )
    {
      if ( v6 > v7 )
      {
        v10 = v2;
        v7 = v6;
      }
      v2 += 16;
      if ( v2 == v3 )
      {
        v8 = v7 - v5;
        goto LABEL_10;
      }
      if ( v4 != *(uint16_t *)(v2 + 14) )
        break;
      v6 = *(uint32_t *)(v2 + 4);
      if ( v5 > v6 )
        v5 = *(uint32_t *)(v2 + 4);
    }
    *(uint32_t *)a2 = 0;
    return false;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::copyVertex  (binary VA: 0xd933b0)
// Original: glitch::video::copyVertex
// ----------------------------------------------------------------------------
void ** glitch::video::copyVertex(glitch::video::Self *self, void ***a2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a3, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self> *a4, void **a5, uint8_t **a6)
{
  void **result;
  char *v7;
  uint16_t v8; // bp
  size_t n;
  int v10;
  size_t v11;
  int v12;
  int v13;
  uint16_t v14;
  uint16_t v15;

  result = *a2;
  if ( (uint8_t)(uintptr_t)(a6) != 0 )
  {
    v11 = *((uint16_t *)result + 17);
    result = (void **)memcpy(*a5, (char *)a4 + v11 * (uint16_t)(uintptr_t)(self), v11);
    *a5 = (char *)*a5 + v11;
  }
  else
  {
    v7 = (char *)(result + 5);
    if ( result + 5 != result[4] )
    {
      do
      {
        v10 = *(uint32_t *)v7;
        if ( *(uint32_t *)v7 != 0 )
        {
          sub_8B1B00((volatile int32_t *)(v10 + 4));
          v13 = *((uint32_t *)v7 + 1);
          v8 = *((uint16_t *)v7 + 5);
          v14 = *((uint16_t *)v7 + 6);
          v15 = *((uint16_t *)v7 + 7);
          sub_8B1B00((volatile int32_t *)(v10 + 4));
          sub_8B1B00((volatile int32_t *)(v10 + 4));
        }
        else
        {
          v13 = *((uint32_t *)v7 + 1);
          v8 = *((uint16_t *)v7 + 5);
          v14 = *((uint16_t *)v7 + 6);
          v15 = *((uint16_t *)v7 + 7);
        }
        v12 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v10, 0, 0, *(uint32_t *)(v10 + 20), 0);
        sub_5459C0((volatile int32_t *)v10);
        n = v14 * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + v8);
        memcpy(*a5, (const void *)(v12 + v13 + (uint16_t)(uintptr_t)(self) * v15), n);
        *a5 = (char *)*a5 + n;
        if ( v12 != 0 )
          glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v10);
        v7 += 16;
        sub_5459C0((volatile int32_t *)v10);
        sub_5459C0((volatile int32_t *)v10);
        result = *a2;
      }
      while ( (*a2)[4] != v7 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::getStrides  (binary VA: 0xd93550)
// Original: glitch::video::detail::getStrides
// ----------------------------------------------------------------------------
int glitch::video::detail::getStrides(glitch::video::detail::Self *self, uint32_t *a2)
{
  unsigned int v2;
  int result;
  int v4;
  uint16_t v5; // di
  int16_t v6;

  v2 = (unsigned int)(uintptr_t)(self);
  result = 0;
  if ( self != nullptr )
  {
    uint32_t vs_mask = *(uint32_t *)(*a2 + 4);
    v2 &= vs_mask;
    if ( v2 == 0 )
      return 0;
    v4 = *a2 + 20;
    v5 = 0;
    do
    {
      v6 = *(uint16_t *)(v4 + 8);
      if ( (v2 & (1 << ((v6) & 31))) != 0 )
      {
        *(uint32_t *)(v4 + 4) = v5;
        v2 &= ~(1 << ((v6) & 31));
        v5 += *(uint16_t *)(v4 + 12)
            * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
              + *(uint16_t *)(v4 + 10));
      }
      v4 += 16;
    }
    while ( v2 != 0 );
    return v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::assignBuffer  (binary VA: 0xd935c0)
// Original: glitch::video::detail::assignBuffer
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::detail::assignBuffer(int *a1, int16_t a2, glitch::video::CVertexStreams::Self **a3, int a4, glitch::video::CVertexStreams::Self **a5)
{
  glitch::video::CVertexStreams::Self **result;
  int v6;
  int v7;
  int v8;
  int v9;
  volatile int32_t *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  glitch::video::CVertexStreams::Self *v15;

  result = a5;
  v6 = a4;
  if ( a4 != 0 )
  {
    uint32_t vs_mask = *((uint32_t *)*a5 + 1);
    v6 &= vs_mask;
    if ( v6 == 0 )
      return result;
    v7 = (int)(uintptr_t)(*a5) + 20;
    do
    {
      while ( 1 )
      {
        v8 = 1 << ((*(uint16_t *)(v7 + 8)) & 31);
        if ( (v6 & v8) != 0 )
          break;
        v7 += 16;
        if ( v6 == 0 )
          return result;
      }
      v15 = *a5;
      v9 = *a1;
      if ( *a1 != 0 )
      {
        v14 = *a1;
        v11 = 1 << ((*(uint16_t *)(v7 + 8)) & 31);
        sub_8B1B00((volatile int32_t *)(v9 + 4));
        v8 = v11;
        v9 = v14;
      }
      v10 = *(volatile int32_t **)v7;
      *(uint32_t *)v7 = v9;
      if ( v10 != nullptr )
      {
        v12 = v8;
        sub_5459C0(v10);
        v8 = v12;
      }
      v13 = v8;
      glitch::video::CVertexStreams::updateHomogeneityInternal(v15, true);
      result = a3;
      *(uint16_t *)(v7 + 14) = a2;
      *(uint32_t *)(v7 + 4) += (uint32_t)(uintptr_t)a3;
      v7 += 16;
      v6 &= ~v13;
    }
    while ( v6 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::clearBuffer  (binary VA: 0xd936a0)
// Original: glitch::video::detail::clearBuffer
// ----------------------------------------------------------------------------
glitch::video::detail::Self * glitch::video::detail::clearBuffer(glitch::video::detail::Self *self, unsigned int a2, glitch::video::CVertexStreams::Self **a3)
{
  int v3;
  int i;
  unsigned int v5;
  volatile int32_t *v6;
  bool v7;
  glitch::video::CVertexStreams::Self *v8;
  volatile int32_t *v9;
  int v10;
  glitch::video::CVertexStreams::Self *v11;
  volatile int32_t *v12;
  int v14;
  int v15;
  glitch::video::CVertexStreams::Self *v16;

  v3 = (int)(uintptr_t)(*a3) + 20;
  for ( i = 1 << ((*((uint16_t *)*a3 + 14)) & 31); (a2 & i) == 0; i = 1 << ((*(uint16_t *)(v3 + 8)) & 31) )
    v3 += 16;
  v5 = a2 & ~i;
  v6 = *(volatile int32_t **)v3;
  v7 = *(uint32_t *)v3 == 0;
  *(uint32_t *)self = *(uint32_t *)v3;
  if ( !v7 )
    sub_8B1B00(v6 + 1);
  v8 = *a3;
  v9 = *(volatile int32_t **)v3;
  v7 = *(uint32_t *)v3 == 0;
  *(uint32_t *)v3 = 0;
  if ( !v7 )
    sub_5459C0(v9);
  glitch::video::CVertexStreams::updateHomogeneityInternal(v8, true);
  for ( *(uint16_t *)(v3 + 14) = 0; v5 != 0; v5 &= ~v15 )
  {
    while ( 1 )
    {
      v10 = 1 << ((*(uint16_t *)(v3 + 8)) & 31);
      if ( (v5 & v10) != 0 )
        break;
      v3 += 16;
    }
    v11 = *a3;
    v12 = *(volatile int32_t **)v3;
    v7 = *(uint32_t *)v3 == 0;
    *(uint32_t *)v3 = 0;
    if ( !v7 )
    {
      v16 = v11;
      v14 = v10;
      sub_5459C0(v12);
      v10 = v14;
      v11 = v16;
    }
    v15 = v10;
    glitch::video::CVertexStreams::updateHomogeneityInternal(v11, true);
    *(uint16_t *)(v3 + 14) = 0;
    v3 += 16;
  }
  return self;
}



// ============================================================================
// Address:   0xd937c0 (size: 82 bytes)
// Symbol:    _ZN6glitch5video14CDriverBindingC2EPNS0_12IVideoDriverE
// Demangled: glitch::video::CDriverBinding::CDriverBinding(glitch::video::IVideoDriver *)
// ============================================================================
// Alternative name is '_ZN6glitch5video14CDriverBindingC1EPNS0_12IVideoDriverE'
glitch::video::CDriverBinding::Self *glitch::video::CDriverBinding::Construct(
        glitch::video::CDriverBinding::Self *self,
        glitch::video::IVideoDriver::Self *a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207A7F0);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint16_t *)self + 8) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(a2);
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::createBinding  (binary VA: 0xd93820)
// Original: glitch::video::IVideoDriver::createBinding
// ----------------------------------------------------------------------------
glitch::video::CDriverBinding::Self * glitch::video::IVideoDriver::createBinding(glitch::video::IVideoDriver::Self *self)
{
  glitch::video::CDriverBinding::Self *v1;

  v1 = (glitch::video::CDriverBinding::Self *)opNew(0x24u);
  glitch::video::CDriverBinding::Construct(v1, self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDriverBinding::clearProcessBuffer  (binary VA: 0xd93870)
// Original: glitch::video::CDriverBinding::clearProcessBuffer
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::CDriverBinding::clearProcessBuffer(glitch::video::CDriverBinding::Self *self)
{
  volatile int32_t *result;

  result = *((volatile int32_t **)self + 1);
  *((uint32_t *)self + 1) = 0;
  if ( result != nullptr )
    result = (volatile int32_t *)sub_5459C0(result);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint16_t *)self + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDriverBinding::allocateStaticProcessBuffer  (binary VA: 0xd938d0)
// Original: glitch::video::CDriverBinding::allocateStaticProcessBuffer
// ----------------------------------------------------------------------------
int glitch::video::CDriverBinding::allocateStaticProcessBuffer(int a1, int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4, volatile int32_t *a5, int a6, char a7)
{
  volatile int32_t *v7;
  glitch::video::detail::Self *v8;
  char v9;
  int v10;
  int v11;
  uint16_t Strides;
  unsigned int v13;
  void *v14;
  volatile int32_t *v16;
  typedef glitch::video::IBuffer::Self *_g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef int16_t _g4_t_v19;
  typedef glitch::video::CVertexStreams::Self **_g4_t_v20;
  typedef uint32_t *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef char _g4_t_v23;
  typedef volatile int32_t *_g4_t_v24;
  typedef volatile int32_t *_g4_t_v25[5];
  typedef char _g4_t_v26;
  typedef char _g4_t_v27;
  typedef int *_g4_t_v28;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v17)) > _g4_s0 ? (4u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v18)) > _g4_s1 ? (8u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v19)) > _g4_s2 ? (16u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v20)) > _g4_s3 ? (20u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v21)) > _g4_s4 ? (24u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v22)) > _g4_s5 ? (28u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v23)) > _g4_s6 ? (32u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v24)) > _g4_s7 ? (48u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v25)) > _g4_s8 ? (56u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v26)) > _g4_s9 ? (76u + sizeof(_g4_t_v26)) : _g4_s9,
    _g4_s11 = (77u + sizeof(_g4_t_v27)) > _g4_s10 ? (77u + sizeof(_g4_t_v27)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v28)) > _g4_s11 ? (88u + sizeof(_g4_t_v28)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 56u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 76u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 77u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 88u);

  v28 = &a1;
  v7 = a5;
  v21 = (uint32_t *)a1;
  v22 = a2;
  v8 = a3;
  v20 = a4;
  v9 = a7;
  if ( a5 == (volatile int32_t *)4 )
    v9 = 1;
  v10 = 1;
  if ( a5 != (volatile int32_t *)4 )
    v10 = a6;
  v23 = v9;
  v11 = 8;
  if ( a3 != nullptr && a2 != 0 && v10 != 0 )
  {
    v17 = *(glitch::video::IBuffer::Self **)(a1 + 4);
    if ( v17 == nullptr )
    {
      v27 = v10;
      v25[1] = nullptr;
      v25[3] = nullptr;
      v25[4] = nullptr;
      v26 = 1;
      v25[2] = a5;
      (*(void (**)(volatile int32_t **, uint32_t, void *))(**(uint32_t **)(a1 + 32) + 88))(&v24, *(uint32_t *)(a1 + 32), &v25[1]); // createBuffer(sret, driver, SBufferDesc*)
      v17 = (glitch::video::IBuffer::Self *)v24;
      v11 = 8;
      if ( v24 == nullptr )
        return v11;
      sub_8B1B00(v24 + 1);
      v16 = (volatile int32_t *)v21[1];
      v21[1] = (uint32_t)(uintptr_t)(v17);
      if ( v16 != nullptr )
        sub_5459C0(v16);
      if ( v24 != nullptr )
        sub_5459C0(v24);
    }
    Strides = glitch::video::detail::getStrides(v8, (uint32_t *)(v20));
    v13 = Strides * v22;
    v19 = Strides;
    if ( v13 <= *((uint32_t *)v17 + 5) )
      goto LABEL_14;
    v14 = nullptr;
    if ( v23 == 0 || (v18 = v13, v14 = (void *)opNewArray(v13), v11 = 8, v13 = v18, v14 != nullptr) )
    {
      glitch::video::IBuffer::reset(v17, v13, v14, true);
      if ( v7 == (volatile int32_t *)4
        || v23 != 0
        || (glitch::video::IBuffer::bind(v17, 6u, 0), v11 = 8, (*((uint8_t *)v17 + 34) & 8) == 0) )
      {
LABEL_14:
        v25[0] = (volatile int32_t *)v17;
        sub_8B1B00((volatile int32_t *)v17 + 1);
        glitch::video::detail::assignBuffer((int *)v25, v19, nullptr, (int)(uintptr_t)(v8), v20);
        if ( v25[0] != nullptr )
          sub_5459C0(v25[0]);
        v21[2] = v22;
        v21[3] = (uint32_t)(uintptr_t)(v8);
        return 4;
      }
    }
  }
  return v11;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDriverBinding::getProcessBuffer  (binary VA: 0xd93b10)
// Original: glitch::video::CDriverBinding::getProcessBuffer
// ----------------------------------------------------------------------------
char glitch::video::CDriverBinding::getProcessBuffer(glitch::video::CDriverBinding::Self *self, unsigned int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4)
{
  char result;
  volatile int32_t *v5;
  volatile int32_t *v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  result = 16;
  v5 = *((volatile int32_t **)self + 1);
  if ( v5 != nullptr )
  {
    result = 9;
    if ( *((uint32_t *)self + 2) >= a2 && a3 == *((glitch::video::detail::Self **)self + 3) )
    {
      sub_8B1B00(v5 + 1);
      if ( a3 != nullptr && a2 != 0 )
      {
        *((uint16_t *)self + 8) = glitch::video::detail::getStrides(a3, (uint32_t *)(a4));
        v7 = v5;
        sub_8B1B00(v5 + 1);
        glitch::video::detail::assignBuffer((int *)&v7, *((uint16_t *)self + 8), nullptr, (int)(uintptr_t)(a3), a4);
        v6 = v7;
        if ( v7 != nullptr )
        {
          sub_8B1B00(v7 + 1);
          if ( v7 != nullptr )
            sub_5459C0(v7);
          sub_5459C0(v6);
        }
      }
      sub_5459C0(v5);
      return 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDriverBinding::releaseProcessBuffer  (binary VA: 0xd93c20)
// Original: glitch::video::CDriverBinding::releaseProcessBuffer
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::CDriverBinding::releaseProcessBuffer(glitch::video::CDriverBinding::Self *self, glitch::video::CVertexStreams::Self **a2, unsigned int a3)
{
  glitch::video::CVertexStreams::Self **result;
  glitch::video::IBuffer::Self *v4;
  typedef glitch::video::IBuffer::Self *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  result = a2;
  if ( *a2 != nullptr && a3 != 0 )
  {
    glitch::video::detail::clearBuffer((glitch::video::detail::Self *)&v5, a3, a2);
    result = (glitch::video::CVertexStreams::Self **)glitch::video::IBuffer::reset(v5, 0, nullptr, true);
    v4 = v5;
    if ( v5 != nullptr )
    {
      sub_8B1B00((volatile int32_t *)v5 + 1);
      if ( v5 != nullptr )
        sub_5459C0((volatile int32_t *)v5);
      return (glitch::video::CVertexStreams::Self **)sub_5459C0((volatile int32_t *)v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::releaseProcessBuffer  (binary VA: 0xd93cc0)
// Original: glitch::video::IVideoDriver::releaseProcessBuffer
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::IVideoDriver::releaseProcessBuffer(volatile int32_t ***a1, glitch::video::CVertexStreams::Self **a2, glitch::video::CVertexStreams::Self **a3, unsigned int a4, glitch::video::CDriverBinding::Self *a5)
{
  return (glitch::video::CVertexStreams::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d93cc0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_ead93e60  (binary VA: 0xd93e60)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
void ** glitch::video::getStringsInternal_ead93e60()
{
  return (void **)(&off_2031654);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal  (binary VA: 0xd93e80)
// Original: glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal(uint32_t *a1, uint32_t *a2, int *a3)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v14;
  int v15;

  v4 = a2[3];
  v5 = a3[1];
  a1[1] = a2[4];
  v15 = v5;
  v6 = a3[2];
  v7 = a2[12] + a2[3];
  *a1 = v4;
  v8 = a2[13] + a2[4];
  v9 = *a3;
  v10 = a3[3];
  if ( v6 > v7 )
    v6 = v7;
  v14 = v6;
  if ( v10 > v8 )
    v10 = a2[13] + a2[4];
  v11 = 0;
  if ( v9 < 0 )
    v9 = 0;
  if ( v15 >= 0 )
    v11 = v15;
  if ( v10 <= v11 )
    v11 = v10;
  a2[11] = v11;
  if ( v14 <= v9 )
    v9 = v14;
  v12 = v10 - v11;
  a2[10] = v9;
  a2[12] = v7 - (v14 - v9);
  a2[13] = v8 - v12;
  a2[3] = v14 - v9;
  a2[4] = v12;
  return a1;
}



// ============================================================================
// Address:   0xd93f20 (size: 49 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver7SConfigC2Ev
// Demangled: glitch::video::IVideoDriver::SConfig::SConfig(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video12IVideoDriver7SConfigC1Ev'
struct glitch::video::IVideoDriver::SConfig *glitch::video::IVideoDriver::SConfig::Construct(
        glitch::video::IVideoDriver::SConfig *self)
{
  *(uint16_t *)self = 1;
  *((uint16_t *)self + 1) = 1;
  *((uint8_t *)self + 4) = 0;
  *((uint8_t *)self + 5) = 1;
  *((uint8_t *)self + 7) = 0;
  *((uint32_t *)self + 2) = 8;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::resetDefaultDynamicLight  (binary VA: 0xd93f60)
// Original: glitch::video::IVideoDriver::resetDefaultDynamicLight
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::resetDefaultDynamicLight(glitch::video::IVideoDriver::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  int result;

  v1 = *((uint32_t **)self + 27);
  v1[1] = 0;
  v1[2] = 0;
  v1[3] = 0;
  v1[4] = 0;
  v2 = *((uint32_t **)self + 27);
  v2[5] = 0;
  v2[6] = 0;
  v2[7] = 0;
  v2[8] = 0;
  v3 = *((uint32_t **)self + 27);
  v3[10] = 0;
  v3[11] = 0;
  v3[12] = 0;
  v3[13] = 0;
  v4 = *((uint32_t *)self + 27);
  *(uint8_t *)(v4 + 102) |= 4u;
  *(uint32_t *)(v4 + 60) = 0;
  *(uint32_t *)(v4 + 64) = 0;
  *(uint32_t *)(v4 + 56) = 1065353216;
  *(uint32_t *)(*((uint32_t *)self + 27) + 68) = 0;
  v5 = *((uint32_t *)self + 27);
  *(uint8_t *)(v5 + 102) |= 8u;
  *(uint32_t *)(v5 + 72) = 0;
  *(uint32_t *)(v5 + 76) = 0;
  v6 = *((uint32_t *)self + 27);
  *(uint8_t *)(v6 + 102) |= 8u;
  *(uint32_t *)(v6 + 80) = 0;
  *(uint16_t *)(*((uint32_t *)self + 27) + 100) = 3;
  result = *((uint32_t *)self + 27);
  *(uint8_t *)(result + 102) &= ~1u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::init  (binary VA: 0xd93fe0)
// Original: glitch::video::IVideoDriver::init
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::init(glitch::video::IVideoDriver::Self *self, const boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *a2, const glitch::video::IVideoDriver::SConfig *a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d93fe0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getMatchingGlobalParameterID  (binary VA: 0xd95110)
// Original: glitch::video::IVideoDriver::getMatchingGlobalParameterID
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getMatchingGlobalParameterID(uint16_t *a1, int a2, uint16_t a3, int a4, unsigned int a5)
{
  int v5;
  unsigned int v6;
  const void *v7;
  uint8_t v9;
  unsigned int v10;
  int16_t v11;
  int v12;
  int v13;
  typedef uint16_t _g4_t_v14;
  typedef uint8_t _g4_t_v15;
  typedef uint16_t _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v14)) > _g4_s0 ? (4u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (7u + sizeof(_g4_t_v15)) > _g4_s1 ? (7u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v16)) > _g4_s2 ? (12u + sizeof(_g4_t_v16)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 7u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);

  v5 = *(uint32_t *)(a2 + 8 * a4 + 20) + 16 * a3;
  v6 = *(uint8_t *)(v5 + 8);
  v15 = *(uint8_t *)(v5 + 10);
  if ( v6 > 0x1B && *(uint8_t *)(v5 + 8) <= 0x2Fu || v6 == 27 )
  {
    v9 = v15 - *(uint8_t *)(a2 + 45);
    v10 = v9;
    v11 = (uint8_t)(v9 - a5);
    if ( v10 < a5 )
    {
      v12 = *(uint32_t *)v5;
      v13 = 0;
      if ( v12 != 0 )
        v13 = v12 + 4;
      glitch::os::Printer::logf(
        2,
        v13,
        "binding dynamic light with ID value less than IDs of lights in material instance",
        2);
      v11 = 0;
    }
    return (uint16_t)(a1[52] + v11);
  }
  else if ( v6 - 50 <= 2 )
  {
    return (uint16_t)(a1[240] + v6 - 50 + 3 * v15);
  }
  else if ( v6 == 48 )
  {
    return (uint16_t)a1[418];
  }
  else if ( v6 == 49 )
  {
    return (uint16_t)a1[419];
  }
  else if ( v6 - 53 <= 1 )
  {
    return (uint16_t)(a1[391] + v6 - 53 + 2 * v15);
  }
  else
  {
    v7 = nullptr;
    if ( *(uint32_t *)v5 != 0 )
      v7 = (const void *)(*(uint32_t *)v5 + 4);
    v14 = 0xFFFFu;
    if ( memcmp(v7, "global_", 7u) == 0 )
    {
      bool isLightSub = (v6 > 0x1Bu && v6 <= 0x2Fu) || v6 == 27;
      glitch::video::CGlobalMaterialParameterManager::addParameter(
        (int)(uintptr_t)v16,
        *(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **)((char *)a1 + 464),
        const_cast<char *>((const char *)v7 + 7),
        isLightSub ? 27 : (int)v6,
        isLightSub ? 19 : (int)*(uint8_t *)(v5 + 9),
        (int)*(uint16_t *)(v5 + 12),
        (char)v15);
      return v16[0];
    }
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setIrradianceManager  (binary VA: 0xd95350)
// Original: glitch::video::IVideoDriver::setIrradianceManager
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::setIrradianceManager(int a1, int *a2)
{
  int v2;
  volatile int32_t *result;

  v2 = *a2;
  if ( *a2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  result = *(volatile int32_t **)(a1 + 784);
  *(uint32_t *)(a1 + 784) = v2;
  if ( result != nullptr )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::disableFeature  (binary VA: 0xd953b0)
// Original: glitch::video::IVideoDriver::disableFeature
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::disableFeature(uint32_t *a1, unsigned int a2)
{
  int result;

  result = ~(1 << ((a2) & 31));
  a1[(a2 >> 5) + 63] &= result;
  switch ( a2 )
  {
    case 0xCu:
      a1[63] &= ~0x2000u;
      break;
    case 0x18u:
      result = G4_VCALL<int>(a1, 156, 1, 0);
      a1[61] &= ~1u;
      a1[63] &= ~0x2000000u;
      break;
    case 0x15u:
      a1[63] &= ~0x400000u;
      break;
    case 0x26u:
      a1[64] &= 0xFFFFFC7F;
      break;
    case 0x2Bu:
      result = glitch::video::IVideoDriver::disableFeature(a1, 44);
      a1[64] &= ~0x4000u;
      break;
    case 0x2Cu:
      a1[64] &= ~0x2000u;
      break;
    case 0x2Fu:
      a1[64] &= 0xFFC0FFFF;
      break;
    default:
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setTransform  (binary VA: 0xd954e0)
// Original: glitch::video::IVideoDriver::setTransform
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IVideoDriver::setTransform(uint8_t *a1, int a2, uint32_t *a3, int a4)
{
  int v4;
  int v5;
  int v6;
  uint32_t *result;
  typedef uint32_t _g4_t_v8[2];
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  if ( a2 != 2 && (a1[840] & 4) != 0 )
    G4_VCALL<void>(a1, 200, 1);
  v4 = a3[13];
  v5 = a3[12];
  v9 = a3[14];
  v12 = v9;
  v6 = *(uint32_t *)a1;
  v8[1] = v4;
  v11 = v4;
  v8[0] = v5;
  v10 = v5;
  (*(void (**)(uint8_t *, int, uint32_t *, uint32_t *, int))(v6 + 80))(a1, a2, a3, v8, a4);
  result = (uint32_t *)(&a1[64 * a2 + 480]);
  result[3] = *a3;
  result[4] = a3[1];
  result[5] = a3[2];
  result[6] = a3[3];
  result[7] = a3[4];
  result[8] = a3[5];
  result[9] = a3[6];
  result[10] = a3[7];
  result[11] = a3[8];
  result[12] = a3[9];
  result[13] = a3[10];
  result[14] = a3[11];
  result[15] = a3[12];
  result[16] = a3[13];
  result[17] = a3[14];
  result[18] = a3[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setTransform  (binary VA: 0xd955d0)
// Original: glitch::video::IVideoDriver::setTransform
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IVideoDriver::setTransform(int a1, int a2, uint32_t *a3, int a4, int a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d955d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setTransform  (binary VA: 0xd95680)
// Original: glitch::video::IVideoDriver::setTransform
// ----------------------------------------------------------------------------
int * glitch::video::IVideoDriver::setTransform(int *a1, int a2, int *a3, int *a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int *result;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v10)) > _g4_s1 ? (12u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v11)) > _g4_s2 ? (16u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v12)) > _g4_s3 ? (20u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v13)) > _g4_s4 ? (24u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v14)) > _g4_s5 ? (28u + sizeof(_g4_t_v14)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);

  v5 = *a4;
  v6 = a4[2];
  v10 = a4[1];
  v11 = v6;
  v14 = v6;
  v7 = *a1;
  v13 = v10;
  v9 = v5;
  v12 = v5;
  (*(void (**)(int *, int, int *, int *, int))(v7 + 80))(a1, a2, a3, &v9, a5);
  result = &a1[16 * a2 + 120];
  result[3] = *a3;
  result[4] = a3[1];
  result[5] = a3[2];
  result[6] = a3[3];
  result[7] = a3[4];
  result[8] = a3[5];
  result[9] = a3[6];
  result[10] = a3[7];
  result[11] = a3[8];
  result[12] = a3[9];
  result[13] = a3[10];
  result[14] = a3[11];
  result[15] = a3[12];
  result[16] = a3[13];
  result[17] = a3[14];
  result[18] = a3[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setMaterialInternal  (binary VA: 0xd95750)
// Original: glitch::video::IVideoDriver::setMaterialInternal
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::setMaterialInternal(glitch::video::IVideoDriver::Self *self, glitch::video::CMaterial::Self *a2, uint8_t a3, const glitch::video::CMaterialVertexAttributeMap::Self *a4)
{
  uint8_t v5;
  glitch::video::Self *v6;
  glitch::video::CMaterialVertexAttributeMap::Self *v7;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  glitch::video::Self *v13;
  int result;
  uint8_t Technique;
  int v16;
  bool v17; // cc
  glitch::video::CMaterialVertexAttributeMap::Self *v18;
  glitch::video::Self *v19;
  volatile int32_t *v20;
  int v21;
  int v22;
  const glitch::video::CMaterial::Self *v23;
  unsigned int v24;
  uint8_t v25;
  int v26;
  glitch::video::CMaterial::Self *v27;
  int v28;

  v27 = *((glitch::video::CMaterial::Self **)self + 117);
  if ( a2 != nullptr )
  {
    sub_8B1B00((volatile int32_t *)a2);
    v5 = a3;
  }
  else
  {
    G4_VCALL<void>(self, 220);
    v18 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
    *((uint32_t *)self + 121) = 0;
    if ( v18 != nullptr && __sync_fetch_and_add((volatile int32_t *)v18, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialVertexAttributeMap::Destroy(v18);
      gll_operator_delete_arr((int)(uintptr_t)(v18));
    }
    v19 = *((glitch::video::Self **)self + 117);
    *((uint32_t *)self + 117) = 0;
    if ( v19 != nullptr )
      glitch::video::intrusive_ptr_release(v19, v23);
    v20 = *((volatile int32_t **)self + 118);
    *((uint8_t *)self + 482) = -1;
    *((uint32_t *)self + 118) = 0;
    if ( v20 != nullptr )
      sub_5459C0(v20);
    a4 = nullptr;
    v5 = 0xFFu;
  }
  v6 = *((glitch::video::Self **)self + 122);
  *((uint32_t *)self + 122) = (uint32_t)(uintptr_t)(a2);
  if ( v6 != nullptr )
  {
    v25 = v5;
    glitch::video::intrusive_ptr_release(v6, v23);
    v5 = v25;
  }
  *((uint8_t *)self + 483) = v5;
  if ( a4 != nullptr )
    sub_8B1B00((volatile int32_t *)a4);
  v7 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
  *((uint32_t *)self + 121) = (uint32_t)(uintptr_t)(a4);
  if ( v7 != nullptr && __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
  {
    v26 = (int)(uintptr_t)(v7);
    glitch::video::CMaterialVertexAttributeMap::Destroy(v7);
    gll_operator_delete_arr(v26);
    *((uint32_t *)self + 210) |= 0x400u;
    if ( a2 != v27 )
      goto LABEL_10;
  }
  else
  {
    *((uint32_t *)self + 210) |= 0x400u;
    if ( a2 != v27 )
    {
LABEL_10:
      v8 = *((uint32_t *)a2 + 1);
      v9 = a3;
LABEL_11:
      v24 = v9;
      v10 = 12 * v9;
      v11 = 12 * v9 + *(uint32_t *)(v8 + 24);
LABEL_12:
      v12 = *(uint32_t *)(v11 + 4);
LABEL_13:
      *((uint32_t *)self + 1) = *(uint32_t *)v12;
      *((uint32_t *)self + 2) = *(uint32_t *)(v12 + 4);
      *((uint32_t *)self + 3) = *(uint32_t *)(v12 + 8);
      *((uint32_t *)self + 4) = *(uint32_t *)(v12 + 12);
      *((uint32_t *)self + 5) = *(uint32_t *)(v12 + 16);
      *((uint32_t *)self + 6) = *(uint32_t *)(v12 + 20);
      *((uint32_t *)self + 7) = *(uint32_t *)(v12 + 24);
      *((uint32_t *)self + 8) = *(uint32_t *)(v12 + 28);
      *((uint8_t *)self + 778) = 1;
      *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v8 + 24) + v10 + 4) + 54) = 0;
      *((uint8_t *)self + 779) = 0;
LABEL_14:
      G4_VCALL<void>(self, 224);
      if ( ((1u << (a3 & 31)) & *((uint32_t *)a2 + (a3 >> 5) + 3)) != 0 )
      {
        if ( v24 > 0x23 )
          sub_1900210("bitset::reset");
        *((uint32_t *)a2 + (v24 >> 5) + 3) &= ~(1u << (v24 & 31));
        if ( ((1u << (a3 & 31)) & *((uint32_t *)a2 + (a3 >> 5) + 5)) != 0
          && *(uint8_t *)(*(uint32_t *)(*((uint32_t *)a2 + 1) + 24)
                      + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(a2)
                      + 8) == 1 )
        {
          sub_D8EB30(a2, a3);
        }
      }
      sub_8B1B00((volatile int32_t *)a2);
      v13 = *((glitch::video::Self **)self + 117);
      *((uint32_t *)self + 117) = (uint32_t)(uintptr_t)(a2);
      if ( v13 != nullptr )
        glitch::video::intrusive_ptr_release(v13, v23);
      *((uint8_t *)self + 482) = a3;
      return a3;
    }
  }
  v9 = a3;
  v8 = *((uint32_t *)a2 + 1);
  if ( a3 != *((uint8_t *)self + 482) )
    goto LABEL_11;
  v24 = a3;
  v28 = 12 * a3;
  v10 = v28;
  v11 = *(uint32_t *)(v8 + 24) + v28;
  if ( *(uint8_t *)(v11 + 8) > 1u )
    goto LABEL_12;
  Technique = glitch::video::CMaterial::getTechnique(a2);
  if ( ((1u << (Technique & 31)) & *((uint32_t *)a2 + (Technique >> 5) + 3)) != 0 || *((uint8_t *)self + 777) != 0 )
  {
    v8 = *((uint32_t *)a2 + 1);
    v16 = *(uint32_t *)(v8 + 24) + v28;
    v17 = *(uint8_t *)(v16 + 8) <= 1u;
    v12 = *(uint32_t *)(v16 + 4);
    if ( v17 && *(uint8_t *)(v12 + 54) == 0 && *((uint8_t *)self + 779) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v21 = *((uint32_t *)a2 + 1);
  v22 = *(uint32_t *)(v21 + 24) + v28;
  v17 = *(uint8_t *)(v22 + 8) <= 1u;
  result = *(uint32_t *)(v22 + 4);
  if ( !v17 || *(uint8_t *)(result + 54) != 0 || *((uint8_t *)self + 779) != 0 )
  {
    *((uint32_t *)self + 1) = *(uint32_t *)result;
    *((uint32_t *)self + 2) = *(uint32_t *)(result + 4);
    *((uint32_t *)self + 3) = *(uint32_t *)(result + 8);
    *((uint32_t *)self + 4) = *(uint32_t *)(result + 12);
    *((uint32_t *)self + 5) = *(uint32_t *)(result + 16);
    *((uint32_t *)self + 6) = *(uint32_t *)(result + 20);
    *((uint32_t *)self + 7) = *(uint32_t *)(result + 24);
    *((uint32_t *)self + 8) = *(uint32_t *)(result + 28);
    *((uint8_t *)self + 778) = 1;
    result = *(uint32_t *)(*(uint32_t *)(v21 + 24) + v28 + 4);
    *(uint8_t *)(result + 54) = 0;
    *((uint8_t *)self + 779) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::draw3DPoint  (binary VA: 0xd95b30)
// Original: glitch::video::IVideoDriver::draw3DPoint
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::draw3DPoint(int *a1, int *a2, int a3, int a4, glitch::video::CVertexStreams::Self *a5, int a6, int a7, volatile int32_t *a8, int a9, int a10, int a11, int a12, volatile int32_t *a13, int a14, int a15, int a16, int a17, int a18)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d95b30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::createQuery  (binary VA: 0xd95c90)
// Original: glitch::video::IVideoDriver::createQuery
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IVideoDriver::createQuery(uint32_t *a1, uint32_t *a2, int a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d95c90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::createSync  (binary VA: 0xd95de0)
// Original: glitch::video::IVideoDriver::createSync
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IVideoDriver::createSync(uint32_t *a1, uint8_t *a2, int a3)
{
  if ( a3 <= 0 )
  {
    if ( (a2[258] & 0x40) != 0 )
    {
      (*(void (**)(uint32_t *, int, int))(*(uint32_t *)a2 + 132))(a1, (int)(uintptr_t)((uint32_t *)a2), (int)(uintptr_t)(a3));
    }
    else
    {
      glitch::os::Printer::logf(3, (int)(uintptr_t)("Hardware sync not supported"));
      *a1 = 0;
    }
  }
  else
  {
    glitch::os::Printer::logf(3, (int)(uintptr_t)("Invalid sync type"));
    *a1 = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setFramebufferScreen  (binary VA: 0xd95e80)
// Original: glitch::video::IVideoDriver::setFramebufferScreen
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::setFramebufferScreen(int a1, int *a2)
{
  int v2;
  int *v3;
  int result;
  int v5;
  int (*v6)(int *, uint32_t *);
  typedef uint32_t _g4_t_v7[2];
  typedef uint32_t _g4_t_v8[3];
  typedef int _g4_t_v9;
  typedef int *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v9)) > _g4_s2 ? (28u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v10)) > _g4_s3 ? (40u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 40u);

  v10 = &a1;
  v2 = a1;
  v3 = *(int **)(a1 + 304);
  glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal(v7, (uint32_t *)(v3), a2);
  result = v3[7] - v3[5];
  if ( result == v7[0] && v3[8] - v3[6] == v7[1] )
  {
    v5 = *v3;
    v8[0] = 0;
    v8[1] = 0;
    v6 = *(int (**)(int *, uint32_t *))(v5 + 12);
    v9 = 0;
    v8[2] = v3[3];
    v9 = v3[4];
    result = v6(v3, v8);
  }
  *(uint32_t *)(v2 + 840) |= 2u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::resetBatchMaterial  (binary VA: 0xd95f40)
// Original: glitch::video::IVideoDriver::resetBatchMaterial
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::resetBatchMaterial(int a1, glitch::video::Self **a2, unsigned char a3)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d95f40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setMaterial  (binary VA: 0xd96190)
// Original: glitch::video::IVideoDriver::setMaterial
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::setMaterial(glitch::video::IVideoDriver::Self *a1, glitch::video::CMaterial::Self **a2, volatile int32_t **a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d96190)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::releaseClearRenderStatesList  (binary VA: 0xd96690)
// Original: glitch::video::IVideoDriver::releaseClearRenderStatesList
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::releaseClearRenderStatesList(int a1, int a2)
{
  *(uint32_t *)(*(uint32_t *)(a1 + 404) + 40 * *(uint32_t *)(a2 + 8) + 36) = *(uint32_t *)(a1 + 416);
  *(uint32_t *)(a1 + 416) = *(uint32_t *)(a2 + 4);
  *(uint32_t *)(a2 + 8) = -1;
  *(uint32_t *)(a2 + 4) = -1;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::preDrawImpl  (binary VA: 0xd966d0)
// Original: glitch::video::IVideoDriver::preDrawImpl
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::preDrawImpl(glitch::video::IVideoDriver::Self *self)
{
  int v1;
  int v2;
  volatile int32_t *result;
  volatile int32_t *v4;
  int v5;
  unsigned int v6;
  __m128i v7;
  char v8;
  int v9;
  bool v10;
  char v11;
  bool v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  char v18;
  int v19;
  int v20;
  char v21;
  float v22; // xmm1_4
  float v23; // xmm0_4
  char v24;
  int v25;
  int v26;
  int v27;
  char v28;
  unsigned int v29;
  uint8_t v30;
  int v31;
  char v32;
  volatile int32_t *v33;
  volatile int32_t *v34;
  volatile int32_t **v35;
  volatile int32_t *v36;
  bool v37;
  volatile int32_t *v38;
  volatile int32_t *v39;
  volatile int32_t *v40;
  int v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  char v45;
  unsigned int v46;
  int v47;
  int v48;
  int v49;
  bool v50;
  int v51;
  char v52;
  char v53;
  int v54;
  unsigned int v55;
  char v56;

  v1 = *((uint32_t *)self + 75);
  v2 = *((uint32_t *)self + 100);
  result = *(volatile int32_t **)v1;
  if ( *(uint32_t *)v1 == v2 )
  {
    if ( result == nullptr || *((uint8_t *)result + 38) == 0 )
      goto LABEL_6;
  }
  else if ( v2 == 0 )
  {
LABEL_3:
    v38 = result;
    G4_VCALL<void>(result, 16);
    sub_8B1B00(v38 + 1);
    v4 = *((volatile int32_t **)self + 100);
    result = v38;
    *((uint32_t *)self + 100) = (uint32_t)(uintptr_t)(v38);
    if ( v4 != nullptr )
      result = (volatile int32_t *)sub_5459C0(v4);
    v1 = *((uint32_t *)self + 75);
LABEL_6:
    v5 = *(uint32_t *)(v1 + 4);
    if ( v5 >= 0 )
    {
      v46 = *((uint32_t *)self + 14);
      v44 = *((uint32_t *)self + 15);
      v42 = *((uint32_t *)self + 16);
      v43 = *((uint32_t *)self + 17);
      v6 = *((uint32_t *)self + 1);
      v55 = *((uint32_t *)self + 9);
g4_m128_lane<int64_t>(v7, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v46), _mm_cvtsi32_si128(v44)), 0);
g4_m128_lane<int64_t>(v7, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v42), _mm_cvtsi32_si128(v43)), 0);
      do
      {
        v47 = *((uint32_t *)self + 10);
        v37 = true;
        v45 = (v55 & 0x20000) != 0;
        v19 = *((uint32_t *)self + 101) + 40 * v5;
        v20 = *(uint32_t *)(v19 + 4);
        v54 = (v6 & 0x1000000) != 0;
        *((uint32_t *)self + 10) = v20;
        v50 = (v6 & 0x2000000) != 0;
        v49 = (v6 & 0x4000000) != 0;
        v48 = (v6 & 0x8000000) != 0;
        v21 = *((uint8_t *)self + 780) | (v20 != v47);
        *((uint8_t *)self + 780) = v21;
        v22 = *(float *)(v19 + 8);
        v23 = *((float *)self + 13);
        v24 = v21 | (v23 != v22);
        *((float *)self + 13) = v22;
        *((uint8_t *)self + 780) = v24;
        v25 = *(uint32_t *)(v19 + 12);
        if ( v25 == v46 && *(uint32_t *)(v19 + 16) == v44 && v42 == *(uint32_t *)(v19 + 20) )
          v37 = *(uint32_t *)(v19 + 24) != v43;
        *((uint32_t *)self + 14) = v25;
        *((uint32_t *)self + 15) = *(uint32_t *)(v19 + 16);
        *((uint32_t *)self + 16) = *(uint32_t *)(v19 + 20);
        *((uint32_t *)self + 17) = *(uint32_t *)(v19 + 24);
        *((uint8_t *)self + 780) = v37 | v24;
        v52 = v37 | v24;
        v26 = *(uint8_t *)(v19 + 28) == 0 ? 0x2000000 : 50331648;
        if ( *(uint8_t *)(v19 + 29) == 0 )
          v26 = *(uint8_t *)(v19 + 28) != 0 ? 0x1000000 : 0;
        v27 = (*(uint8_t *)(v19 + 31) != 0 ? 0x8000000 : 0) | v26 | (*(uint8_t *)(v19 + 30) != 0 ? 0x4000000 : 0);
        *((uint32_t *)self + 1) = v27 | v6 & 0xF0FFFFFF;
        v28 = *((uint8_t *)self + 778) | (v27 != (v6 & 0xF000000));
        *((uint8_t *)self + 779) |= v28;
        *((uint8_t *)self + 778) = v28;
        v29 = v55;
        v30 = *(uint8_t *)(v19 + 32);
        BYTE1(v29) = 0;
        v31 = (v30 << 8) | v29;
        *((uint32_t *)self + 9) = v31;
        v56 = v52 | (BYTE1(v55) != v30);
        *((uint8_t *)self + 780) = v56;
        v32 = *(uint8_t *)(v19 + 33);
        if ( v32 != 0 )
          *((uint32_t *)self + 9) = v31 | 0x20000;
        else
          *((uint32_t *)self + 9) = v31 & 0xFFFDFFFF;
        v8 = (v32 != ((v31 & 0x20000) != 0)) | v56;
        v9 = *(uint32_t *)self;
        *((uint8_t *)self + 780) = v8;
        (*(void (**)(glitch::video::IVideoDriver::Self *, uint32_t))(v9 + 160))(self, *(uint32_t *)v19);
        v10 = v47 == *((uint32_t *)self + 10);
        *((uint32_t *)self + 10) = v47;
        v11 = (v23 != *((float *)self + 13)) | *((uint8_t *)self + 780) | !v10;
        v10 = v46 == *((uint32_t *)self + 14);
        *((float *)self + 13) = v23;
        v12 = true;
        if ( v10 && v44 == *((uint32_t *)self + 15) && v42 == *((uint32_t *)self + 16) )
          v12 = v43 != *((uint32_t *)self + 17);
        LOBYTE(v55) = v12 | v11;
        v13 = v54 == 0 ? 0x2000000 : 50331648;
        v14 = *((uint32_t *)self + 1);
        if ( !v50 )
          v13 = -v54 & 0x1000000;
        v15 = -v48 & 0x8000000 | v13 | -v49 & 0x4000000;
        v6 = v15 | v14 & 0xF0FFFFFF;
        *((uint32_t *)self + 1) = v6;
        LOBYTE(v15) = *((uint8_t *)self + 778) | (v15 != (v14 & 0xF000000));
        *((uint8_t *)self + 779) |= v15;
        *((uint8_t *)self + 778) = v15;
        v51 = *((uint32_t *)self + 9);
        v16 = v51;
        BYTE1(v16) = 0;
        v17 = v16 | (BYTE1(v55) << 8);
        *((uint32_t *)self + 9) = v17;
        v53 = (BYTE1(v51) != BYTE1(v55)) | v55;
        *((uint8_t *)self + 780) = v53;
        v18 = (v16 & 0x20000) != 0;
        *(__m128i *)((char *)self + 56) = v7;
        if ( v45 != 0 )
        {
          v55 = v17 | 0x20000;
          *((uint32_t *)self + 9) = v17 | 0x20000;
        }
        else
        {
          v55 = v17 & 0xFFFDFFFF;
          *((uint32_t *)self + 9) = v17 & 0xFFFDFFFF;
        }
        *((uint8_t *)self + 780) = (v45 != v18) | v53;
        v5 = *(uint32_t *)(v19 + 36);
      }
      while ( v5 >= 0 );
      return (volatile int32_t *)glitch::video::IVideoDriver::releaseClearRenderStatesList(
                                          (int)(uintptr_t)(self),
                                          *((uint32_t *)self + 75));
    }
    return result;
  }
  if ( v2 != *((uint32_t *)self + 76) )
  {
    *((uint32_t *)self + 75) = v1 + 12;
    v39 = result;
    v41 = v2;
    sub_8B1B00((volatile int32_t *)(v2 + 4));
    v33 = *(volatile int32_t **)(v1 + 12);
    *(uint32_t *)(v1 + 12) = v41;
    v34 = v39;
    if ( v33 != nullptr )
    {
      sub_5459C0(v33);
      v34 = v39;
    }
    v40 = v34;
    (*(void (**)(uint32_t))(**((uint32_t **)self + 100) + 20))(*((uint32_t *)self + 100));
    v35 = *((volatile int32_t ***)self + 75);
    *((uint32_t *)self + 75) = (uint32_t)(uintptr_t)(v35 - 3);
    v36 = *v35;
    *v35 = nullptr;
    result = v40;
    if ( v36 != nullptr )
    {
      sub_5459C0(v36);
      result = v40;
    }
  }
  goto LABEL_3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::swapBuffers  (binary VA: 0xd96c80)
// Original: glitch::video::IVideoDriver::swapBuffers
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::IVideoDriver::swapBuffers(glitch::video::IVideoDriver::Self *self, int a2)
{
  int v2;
  volatile int32_t *result;
  int v4;

  v2 = *((uint32_t *)self + 75);
  if ( v2 != 0 && *(int *)(v2 + 4) >= 0 )
  {
    *((uint32_t *)self + 210) |= 8u;
    glitch::video::IVideoDriver::preDrawImpl(self);
    *((uint32_t *)self + 210) &= ~8u;
  }
  G4_VCALL<void>(self, 164, a2);
  result = *((volatile int32_t **)self + 109);
  *((uint32_t *)self + 110) = (uint32_t)(uintptr_t)(result);
  if ( result != nullptr )
  {
    v4 = *((uint32_t *)self + 105);
    if ( v4 != 0 )
      sub_8B1B00((volatile int32_t *)(v4 + 4));
    result = *((volatile int32_t **)self + 76);
    *((uint32_t *)self + 76) = v4;
    if ( result != nullptr )
      result = (volatile int32_t *)sub_5459C0(result);
    *((uint32_t *)self + 109) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::popRenderTarget  (binary VA: 0xd96d40)
// Original: glitch::video::IVideoDriver::popRenderTarget
// ----------------------------------------------------------------------------
glitch::video::IVideoDriver::Self * glitch::video::IVideoDriver::popRenderTarget(glitch::video::IVideoDriver::Self *self, glitch::video::IVideoDriver::Self *a2)
{
  int v2;
  volatile int32_t *v3;
  volatile int32_t **v4;
  volatile int32_t *v5;
  glitch::video::IVideoDriver::Self *v6;

  if ( (*((uint8_t *)a2 + 840) & 4) != 0 )
  {
    G4_VCALL<void>(a2, 200, 1);
    v2 = *((uint32_t *)a2 + 75);
    if ( v2 != 0 )
      goto LABEL_3;
LABEL_14:
    *(uint32_t *)self = 0;
    return self;
  }
  v2 = *((uint32_t *)a2 + 75);
  if ( v2 == 0 )
    goto LABEL_14;
LABEL_3:
  if ( *(int *)(v2 + 4) >= 0 )
  {
    *((uint32_t *)a2 + 210) |= 8u;
    glitch::video::IVideoDriver::preDrawImpl(a2);
    *((uint32_t *)a2 + 210) &= ~8u;
    v2 = *((uint32_t *)a2 + 75);
  }
  v3 = *(volatile int32_t **)v2;
  if ( *(uint32_t *)v2 != 0 )
  {
    sub_8B1B00(v3 + 1);
    v4 = *((volatile int32_t ***)a2 + 75);
    v5 = *v4;
    *v4 = nullptr;
    if ( v5 != nullptr )
      sub_5459C0(v5);
  }
  else
  {
    *(uint32_t *)v2 = 0;
  }
  v6 = *((glitch::video::IVideoDriver::Self **)a2 + 75);
  if ( v6 == (glitch::video::IVideoDriver::Self *)((char *)a2 + 304) )
    *((uint32_t *)a2 + 75) = 0;
  else
    *((uint32_t *)a2 + 75) = (uint32_t)(uintptr_t)((char *)v6 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
  {
    sub_8B1B00(v3 + 1);
    sub_5459C0(v3);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::redraw  (binary VA: 0xd96e70)
// Original: glitch::video::IVideoDriver::redraw
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::redraw(glitch::video::IVideoDriver::Self *self, const glitch::video::CPrimitiveStream::Self *a2, glitch::video::CDriverBinding::Self **a3)
{
  if ( (*((uint8_t *)self + 840) & 4) != 0 )
    G4_VCALL<void>(self, 200, 1);
  return G4_VCALL<int>(self, 208, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::forceCommitShader  (binary VA: 0xd96ec0)
// Original: glitch::video::IVideoDriver::forceCommitShader
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::forceCommitShader(glf::Thread::Self *a1, glitch::video::CMaterial::Self **a2)
{
  glf::Thread::Self *v2;
  glitch::video::CMaterial::Self **v3;
  char v4;
  glitch::video::CMaterial::Self *v5;
  uint8_t v6;
  int i;
  glitch::video::CMaterialVertexAttributeMap::Self *v8;
  glitch::video::CMaterialVertexAttributeMap::Self *v9;
  bool v10;
  volatile int32_t *v11;
  int *v12;
  int *EphemeralAllocation;
  typedef const glitch::video::CMaterial::Self *_g4_t_v14;
  typedef const glitch::video::CMaterial::Self *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef char _g4_t_v19;
  typedef bool _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef uint8_t _g4_t_v25[48];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v14)) > _g4_s0 ? (4u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v15)) > _g4_s1 ? (4u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v17)) > _g4_s3 ? (24u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v18)) > _g4_s4 ? (28u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (34u + sizeof(_g4_t_v19)) > _g4_s5 ? (34u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (35u + sizeof(_g4_t_v20)) > _g4_s6 ? (35u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v21)) > _g4_s7 ? (36u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v22)) > _g4_s8 ? (48u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v23)) > _g4_s9 ? (52u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v24)) > _g4_s10 ? (56u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v25)) > _g4_s11 ? (60u + sizeof(_g4_t_v25)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 34u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 35u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 36u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 52u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);

  v2 = a1;
  v3 = a2;
  if ( (*((uint8_t *)a1 + 256) & 0x20) == 0
    || *((char *)a1 + 240) >= 0
    || G4_VCALL<int>(a1, 64) == 0 )
  {
    return;
  }
  if ( !glf::Thread::sIsMain() )
  {
    v11 = (volatile int32_t *)*a2;
    if ( *a2 != nullptr )
      sub_8B1B00(v11);
    v12 = glf::Task::opNew((glf::Task::Self *)&dword_24);
    *v12 = (int)((uint32_t)(uintptr_t)&off_206E678);
    v12[3] = 0;
    *((uint8_t *)v12 + 16) = 0;
    v12[5] = 0;
    *((uint8_t *)v12 + 24) = 1;
    v12[7] = 0;
    v12[8] = 0;
    EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)byte_8);
    if ( EphemeralAllocation != nullptr )
    {
      EphemeralAllocation[1] = (int)(uintptr_t)(v11);
      *EphemeralAllocation = (int)(uintptr_t)(&off_2031670);
      if ( v11 == nullptr )
      {
        v12[7] = (int)(uintptr_t)(EphemeralAllocation);
        goto LABEL_29;
      }
      v17 = EphemeralAllocation;
      sub_8B1B00(v11);
      v12[7] = (int)(uintptr_t)(v17);
    }
    else
    {
      v12[7] = 0;
      if ( v11 == nullptr )
        goto LABEL_29;
    }
    glitch::video::intrusive_ptr_release((glitch::video::Self *)v11, v14);
LABEL_29:
    sub_D8DC70((int)(uintptr_t)(v12));
    return;
  }
  v20 = (*((uint8_t *)a1 + 240) & 2) != 0;
  if ( (*((uint8_t *)a1 + 240) & 2) != 0 )
    G4_VCALL<void>(a1, 156, 2, 0);
  v18 = *((uint32_t *)a1 + 119);
  v4 = *((uint8_t *)*a2 + 8);
  *((uint32_t *)a1 + 119) = -1;
  v19 = v4;
  v5 = *a2;
  v6 = *(uint8_t *)(*((uint32_t *)*a2 + 1) + 16);
  if ( v6 != 0 )
  {
    v21 = v6 - 1;
    for ( i = 0; ; ++i )
    {
      v23 = 0;
      *((uint8_t *)v5 + 8) = i;
      glitch::video::IVideoDriver::setMaterial(a1, a2, (volatile int32_t **)&v23);
      v8 = (glitch::video::CMaterialVertexAttributeMap::Self *)v23;
      if ( v23 != 0 && __sync_fetch_and_add((volatile int32_t *)v23, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterialVertexAttributeMap::Destroy(v8);
        gll_operator_delete_arr((int)(uintptr_t)(v8));
      }
      memset(v25, 0, 36);
      G4_VCALL<void>(a1, 40, v25, 0, 1);
      if ( i == v21 )
        break;
      v5 = *a2;
    }
    v2 = a1;
    v3 = a2;
  }
  v22 = 0;
  v24 = 0;
  glitch::video::IVideoDriver::setMaterial(v2, (glitch::video::CMaterial::Self **)&v24, (volatile int32_t **)&v22);
  if ( v24 != 0 )
    glitch::video::intrusive_ptr_release((glitch::video::Self *)v24, v15);
  v9 = (glitch::video::CMaterialVertexAttributeMap::Self *)v22;
  if ( v22 != 0 && __sync_fetch_and_add((volatile int32_t *)v22, 0xFFFFFFFF) == 1 )
  {
    v16 = (int)(uintptr_t)(v9);
    glitch::video::CMaterialVertexAttributeMap::Destroy(v9);
    gll_operator_delete_arr(v16);
  }
  *((uint8_t *)*v3 + 8) = v19;
  v10 = (*((uint8_t *)v2 + 240) & 2) == 0;
  *((uint32_t *)v2 + 119) = v18;
  if ( v20 != !v10 )
    G4_VCALL<void>(v2, 156, 2, v20);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getFPS  (binary VA: 0xd97220)
// Original: glitch::video::IVideoDriver::getFPS
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getFPS(glitch::video::IVideoDriver::Self *self, int a2)
{
  return *((uint32_t *)self + 13 * a2 + 30);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getPrimitiveCountDrawn  (binary VA: 0xd97230)
// Original: glitch::video::IVideoDriver::getPrimitiveCountDrawn
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getPrimitiveCountDrawn(glitch::video::IVideoDriver::Self *self, unsigned int a2, int a3)
{
  int v3;

  v3 = 52 * a3;
  if ( a2 == 0 )
    return *(uint32_t *)((char *)self + v3 + 124);
  if ( a2 == 1 )
    return *(uint32_t *)((char *)self + v3 + 136);
  return *(uint32_t *)((char *)self + v3 + 140);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getDrawCallCount  (binary VA: 0xd97260)
// Original: glitch::video::IVideoDriver::getDrawCallCount
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getDrawCallCount(glitch::video::IVideoDriver::Self *self, int a2, char a3)
{
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v3 = 0;
  v4 = (uint32_t *)((char *)self + 52 * a2 + 112);
  if ( (a3 & 1) != 0 )
    v3 = v4[8];
  v5 = 0;
  if ( (a3 & 2) != 0 )
    v5 = v4[9];
  v6 = v5 + v3;
  v7 = 0;
  if ( (a3 & 4) != 0 )
    v7 = v4[10];
  v8 = v7 + v6;
  v9 = 0;
  if ( (a3 & 8) != 0 )
    v9 = v4[11];
  return v8 + v9;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getDrawCall2DCount  (binary VA: 0xd972b0)
// Original: glitch::video::IVideoDriver::getDrawCall2DCount
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getDrawCall2DCount(glitch::video::IVideoDriver::Self *self, int a2)
{
  return glitch::video::IVideoDriver::getDrawCallCount(self, a2, 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getTextureBindingCount  (binary VA: 0xd972f0)
// Original: glitch::video::IVideoDriver::getTextureBindingCount
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::getTextureBindingCount(glitch::video::IVideoDriver::Self *self, int a2)
{
  return *((uint32_t *)self + 13 * a2 + 40);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::deleteAllDynamicLights  (binary VA: 0xd97310)
// Original: glitch::video::IVideoDriver::deleteAllDynamicLights
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::deleteAllDynamicLights(glitch::video::IVideoDriver::Self *self)
{
  uint16_t v1; // si
  uint16_t i; // bp
  int16_t v3;
  int result;

  v1 = *((uint16_t *)self + 52);
  for ( i = *((uint16_t *)self + 53) + v1;
        i > v1;
        result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_CLig_618024(
                   *((glitch::video::CGlobalMaterialParameterManager::Self **)self + 116),
                   v3,
                   0u,
                   (volatile int32_t **)((uintptr_t)(self) + 108)) )
  {
    v3 = v1++;
  }
  *((uint16_t *)self + 53) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::addDynamicLight  (binary VA: 0xd97380)
// Original: glitch::video::IVideoDriver::addDynamicLight
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::addDynamicLight(glitch::video::CGlobalMaterialParameterManager::Self **self, const boost::intrusive_ptr<glitch::video::CLight::Self> *a2)
{
  int result;

  result = *((uint16_t *)self + 53);
  if ( (uint16_t)result < *((uint16_t *)self + 43) )
  {
    result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_CLig_618024(
               *(self + 116),
               *((uint16_t *)self + 52) + result,
               0u,
               (volatile int32_t **)(a2));
    ++*((uint16_t *)self + 53);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getDynamicLight  (binary VA: 0xd973e0)
// Original: glitch::video::IVideoDriver::getDynamicLight
// ----------------------------------------------------------------------------
int * glitch::video::IVideoDriver::getDynamicLight(glitch::video::IVideoDriver::Self *self, uint16_t a2)
{
  int *result;
  uint32_t *v3;
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;

  if ( byte_20E0690 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20E0690) != 0 )
  {
    dword_20E0698 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20E0690);
    __cxa_atexit(
      (void (*)(void *))boost::intrusive_ptr_video_CLight_ecd8ff::Destroy,
      &dword_20E0698,
      &unk_20D1280);
  }
  result = (int *)(&dword_20E0698);
  if ( *((uint16_t *)self + 53) > a2 )
  {
    v3 = *((uint32_t **)self + 116);
    v4 = *((uint16_t *)self + 52);
    v5 = v3[5];
    v6 = v3[11];
    v7 = ((int32_t)(v3[6] - v5)) >> 2;
    v8 = (uint32_t *)(&glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties::Self,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::Invalid);
    if ( v4 < v7 )
    {
      v9 = *(uint32_t *)(v5 + 4 * v4);
      if ( v9 != 0 )
        v8 = (uint32_t *)(v9 + 12);
    }
    if ( *v8 == 0 )
      v8 = nullptr;
    return (int *)(v8[1] + v6 + 4 * a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::fixUpProjectionMatrixOrientation  (binary VA: 0xd974d0)
// Original: glitch::video::IVideoDriver::fixUpProjectionMatrixOrientation
// ----------------------------------------------------------------------------
glitch::core::CMatrix4<float> * glitch::video::IVideoDriver::fixUpProjectionMatrixOrientation(glitch::video::IVideoDriver::Self *self, glitch::core::CMatrix4<float> *a2)
{
  glitch::core::CMatrix4<float> *result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;

  result = a2;
  if ( *((glitch::video::IVideoDriver::Self **)self + 75) == (glitch::video::IVideoDriver::Self *)((char *)self + 304) )
  {
    v3 = *(uint32_t *)(*((uint32_t *)self + 76) + 56);
    if ( v3 != 0 )
    {
      if ( v3 == 3 || v3 == 1 )
      {
        v4 = *(uint32_t *)a2;
        *(uint32_t *)a2 = *((uint32_t *)a2 + 1);
        *((uint32_t *)a2 + 1) = v4;
        v5 = *((uint32_t *)a2 + 5);
        *((uint32_t *)a2 + 5) = *((uint32_t *)a2 + 4);
        *((uint32_t *)a2 + 4) = v5;
        v6 = *((uint32_t *)a2 + 8);
        *((uint32_t *)a2 + 8) = *((uint32_t *)a2 + 9);
        *((uint32_t *)a2 + 9) = v6;
        v7 = *((uint32_t *)a2 + 13);
        *((uint32_t *)a2 + 13) = *((uint32_t *)a2 + 12);
        *((uint32_t *)a2 + 12) = v7;
      }
      if ( (unsigned int)(v3 - 2) <= 1 )
      {
        *((float *)a2 + 1) = -*((float *)a2 + 1);
        *((float *)a2 + 5) = -*((float *)a2 + 5);
        *((float *)a2 + 9) = -*((float *)a2 + 9);
        *((float *)a2 + 13) = -*((float *)a2 + 13);
      }
      if ( (unsigned int)(v3 - 1) <= 1 )
      {
        *(float *)a2 = -*(float *)a2;
        *((float *)a2 + 4) = -*((float *)a2 + 4);
        *((float *)a2 + 8) = -*((float *)a2 + 8);
        *((float *)a2 + 12) = -*((float *)a2 + 12);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::setBufferUpdateMergeThreshold  (binary VA: 0xd975e0)
// Original: glitch::video::IVideoDriver::setBufferUpdateMergeThreshold
// ----------------------------------------------------------------------------
glitch::video::IVideoDriver::Self * glitch::video::IVideoDriver::setBufferUpdateMergeThreshold(glitch::video::IVideoDriver::Self *self, unsigned int a2)
{
  *((uint32_t *)self + 62) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::checkPrimitiveCount  (binary VA: 0xd97600)
// Original: glitch::video::IVideoDriver::checkPrimitiveCount
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::checkPrimitiveCount(glitch::video::IVideoDriver::Self *self, unsigned int a2)
{
  unsigned int v2;
  int v3;
  char s[1028];

  v2 = G4_VCALL<int>(self, 68);
  v3 = 1;
  if ( v2 < a2 )
  {
    sprintf(s, "Could not draw triangles, too many primitives(%u), maxium is %u.", a2, v2);
    glitch::os::Printer::log((int)(uintptr_t)(s), 3);
    return 0;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::clip  (binary VA: 0xd97690)
// Original: glitch::video::IVideoDriver::clip
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::clip(uint32_t *a1, float *a2, uint32_t *a3, uint8_t *a4)
{
  int result;
  float v5; // xmm1_4
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm1_4
  float v9; // xmm6_4
  float v10; // xmm4_4
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm3_4
  float v17; // xmm1_4
  float v18; // xmm4_4
  float v19; // xmm1_4
  int v20;
  int v21;
  float v22; // xmm1_4
  float v23; // xmm1_4
  float v24; // xmm3_4
  float v25; // xmm1_4
  float v26; // xmm6_4
  float v27; // xmm4_4
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  float v31; // xmm2_4
  float v32; // xmm1_4
  float v33; // xmm3_4
  float v34; // xmm1_4
  float v35; // xmm4_4
  float v36; // xmm1_4
  float v37; // xmm1_4
  float v38; // xmm1_4
  float v39; // xmm3_4
  float v40; // xmm1_4
  float v41; // xmm6_4
  float v42; // xmm4_4
  float v43; // xmm1_4
  float v44; // xmm2_4
  float v45; // xmm1_4
  float v46; // xmm2_4
  float v47; // xmm1_4
  float v48; // xmm3_4
  float v49; // xmm1_4
  float v50; // xmm4_4
  float v51; // xmm1_4
  int v52;
  float v53; // xmm1_4
  float v54; // xmm1_4
  float v55; // xmm3_4
  float v56; // xmm1_4
  float v57; // xmm6_4
  float v58; // xmm4_4
  float v59; // xmm1_4
  float v60; // xmm2_4
  float v61; // xmm1_4
  float v62; // xmm2_4
  float v63; // xmm1_4
  float v64; // xmm3_4
  float v65; // xmm1_4
  float v66; // xmm4_4
  float v67; // xmm1_4
  int v68;
  float v69;
  float v70;
  float v71;
  int v72;
  float v73;
  int v74;
  float v75;
  float v76;
  float v77;
  float v78;
  int v79;
  int v80;

  result = 0;
  v68 = a3[2];
  if ( (int32_t)*a1 <= v68 )
  {
    v74 = a3[3];
    if ( (int32_t)a1[1] <= v74 )
    {
      v80 = a1[2];
      if ( v80 >= (int32_t)*a3 )
      {
        v79 = a1[3];
        if ( v79 >= (int32_t)a3[1] )
        {
          if ( v68 >= v80 )
          {
            v21 = a3[3];
          }
          else
          {
            v5 = (float)(int32_t)(v80 - v68) / (float)((int32_t)(v80 - *a1));
            a2[2] = (float)((float)(*a2 - a2[2]) * v5) + a2[2];
            if ( a4 != nullptr )
            {
              v69 = 1.0 - fminf(fmaxf(v5, 0.0), 1.0);
              v6 = (float)((float)0 * 65536.0) + (float)a4[1];
              v7 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[13]) - v6) * v69) + v6, 0.0);
              v8 = (float)((float)0 * 65536.0) + (float)*a4;
              v9 = (float)((float)0 * 65536.0) + (float)a4[3];
              v10 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[12]) - v8) * v69) + v8, 0.0);
              v11 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[15]) - v9) * v69) + v9;
              v12 = fminf(
                      fmaxf(
                        (float)((float)((float)0 * 65536.0) + (float)a4[2])
                      + (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[14])
                                      - (float)((float)((float)0 * 65536.0) + (float)a4[2]))
                              * v69),
                        0.0),
                      255.0);
              a4[12] = (int)fminf(v10, 255.0);
              a4[13] = (int)fminf(v7, 255.0);
              a4[14] = (int)v12;
              a4[15] = (int)fminf(fmaxf(v11, 0.0), 255.0);
              v13 = (float)((float)0 * 65536.0) + (float)a4[6];
              v14 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[10]) - v13) * v69) + v13, 0.0);
              v15 = (float)((float)0 * 65536.0) + (float)a4[5];
              v16 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[9]) - v15) * v69) + v15, 0.0);
              v17 = (float)((float)0 * 65536.0) + (float)a4[4];
              v18 = fminf(
                      fmaxf(
                        (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[8]) - v17) * v69) + v17,
                        0.0),
                      255.0);
              v75 = (float)a4[7] + (float)((float)0 * 65536.0);
              v19 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[11]) - v75) * v69) + v75;
              a4[8] = (int)v18;
              a4[9] = (int)fminf(v16, 255.0);
              a4[10] = (int)fminf(v14, 255.0);
              a4[11] = (int)fminf(fmaxf(v19, 0.0), 255.0);
            }
            v20 = a1[3];
            a1[2] = a3[2];
            v21 = a3[3];
            v74 = v21;
            v79 = v20;
          }
          if ( v79 > v21 )
          {
            v22 = (float)(int32_t)(v79 - v74) / (float)((int32_t)(v79 - a1[1]));
            a2[3] = (float)((float)(a2[1] - a2[3]) * v22) + a2[3];
            if ( a4 != nullptr )
            {
              v70 = 1.0 - fminf(fmaxf(v22, 0.0), 1.0);
              v23 = (float)((float)0 * 65536.0) + (float)a4[1];
              v24 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[5]) - v23) * v70) + v23, 0.0);
              v25 = (float)((float)0 * 65536.0) + (float)*a4;
              v26 = (float)((float)0 * 65536.0) + (float)a4[3];
              v27 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[4]) - v25) * v70) + v25, 0.0);
              v28 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[7]) - v26) * v70) + v26;
              v29 = fminf(
                      fmaxf(
                        (float)((float)((float)0 * 65536.0) + (float)a4[2])
                      + (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[6])
                                      - (float)((float)((float)0 * 65536.0) + (float)a4[2]))
                              * v70),
                        0.0),
                      255.0);
              a4[4] = (int)fminf(v27, 255.0);
              a4[5] = (int)fminf(v24, 255.0);
              a4[6] = (int)v29;
              a4[7] = (int)fminf(fmaxf(v28, 0.0), 255.0);
              v30 = (float)((float)0 * 65536.0) + (float)a4[14];
              v31 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[10]) - v30) * v70) + v30, 0.0);
              v32 = (float)((float)0 * 65536.0) + (float)a4[13];
              v33 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[9]) - v32) * v70) + v32, 0.0);
              v34 = (float)((float)0 * 65536.0) + (float)a4[12];
              v35 = fminf(
                      fmaxf(
                        (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[8]) - v34) * v70) + v34,
                        0.0),
                      255.0);
              v76 = (float)a4[15] + (float)((float)0 * 65536.0);
              v36 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[11]) - v76) * v70) + v76;
              a4[8] = (int)v35;
              a4[9] = (int)fminf(v33, 255.0);
              a4[10] = (int)fminf(v31, 255.0);
              a4[11] = (int)fminf(fmaxf(v36, 0.0), 255.0);
            }
            a1[3] = a3[3];
          }
          if ( (int32_t)(*a3) > (int32_t)(*a1) )
          {
            v37 = (float)(int32_t)(*a3 - *a1) / (float)((int32_t)(a1[2] - *a1));
            *a2 = (float)((float)(a2[2] - *a2) * v37) + *a2;
            if ( a4 != nullptr )
            {
              v71 = 1.0 - fminf(fmaxf(v37, 0.0), 1.0);
              v38 = (float)((float)0 * 65536.0) + (float)a4[13];
              v39 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[1]) - v38) * v71) + v38, 0.0);
              v40 = (float)((float)0 * 65536.0) + (float)a4[12];
              v41 = (float)((float)0 * 65536.0) + (float)a4[15];
              v42 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)*a4) - v40) * v71) + v40, 0.0);
              v43 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[3]) - v41) * v71) + v41;
              v44 = fminf(
                      fmaxf(
                        (float)((float)((float)0 * 65536.0) + (float)a4[14])
                      + (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[2])
                                      - (float)((float)((float)0 * 65536.0) + (float)a4[14]))
                              * v71),
                        0.0),
                      255.0);
              *a4 = (int)fminf(v42, 255.0);
              a4[1] = (int)fminf(v39, 255.0);
              a4[2] = (int)v44;
              a4[3] = (int)fminf(fmaxf(v43, 0.0), 255.0);
              v45 = (float)((float)0 * 65536.0) + (float)a4[10];
              v46 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[6]) - v45) * v71) + v45, 0.0);
              v47 = (float)((float)0 * 65536.0) + (float)a4[9];
              v48 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[5]) - v47) * v71) + v47, 0.0);
              v49 = (float)((float)0 * 65536.0) + (float)a4[8];
              v50 = fminf(
                      fmaxf(
                        (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[4]) - v49) * v71) + v49,
                        0.0),
                      255.0);
              v77 = (float)a4[11] + (float)((float)0 * 65536.0);
              v51 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[7]) - v77) * v71) + v77;
              a4[4] = (int)v50;
              a4[5] = (int)fminf(v48, 255.0);
              a4[6] = (int)fminf(v46, 255.0);
              a4[7] = (int)fminf(fmaxf(v51, 0.0), 255.0);
            }
            *a1 = *a3;
          }
          v52 = a1[1];
          v72 = a3[1];
          result = 1;
          if ( v72 > v52 )
          {
            v53 = (float)(int32_t)(v72 - v52) / (float)((int32_t)(a1[3] - v52));
            a2[1] = (float)((float)(a2[3] - a2[1]) * v53) + a2[1];
            if ( a4 != nullptr )
            {
              v73 = 1.0 - fminf(fmaxf(v53, 0.0), 1.0);
              v54 = (float)((float)0 * 65536.0) + (float)a4[5];
              v55 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[1]) - v54) * v73) + v54, 0.0);
              v56 = (float)((float)0 * 65536.0) + (float)a4[4];
              v57 = (float)((float)0 * 65536.0) + (float)a4[7];
              v58 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)*a4) - v56) * v73) + v56, 0.0);
              v59 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[3]) - v57) * v73) + v57;
              v60 = fminf(
                      fmaxf(
                        (float)((float)((float)0 * 65536.0) + (float)a4[6])
                      + (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[2])
                                      - (float)((float)((float)0 * 65536.0) + (float)a4[6]))
                              * v73),
                        0.0),
                      255.0);
              *a4 = (int)fminf(v58, 255.0);
              a4[1] = (int)fminf(v55, 255.0);
              a4[2] = (int)v60;
              a4[3] = (int)fminf(fmaxf(v59, 0.0), 255.0);
              v61 = (float)((float)0 * 65536.0) + (float)a4[10];
              v62 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[14]) - v61) * v73) + v61, 0.0);
              v63 = (float)((float)0 * 65536.0) + (float)a4[9];
              v64 = fmaxf((float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[13]) - v63) * v73) + v63, 0.0);
              v65 = (float)((float)0 * 65536.0) + (float)a4[8];
              v66 = fminf(
                      fmaxf(
                        (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[12]) - v65) * v73) + v65,
                        0.0),
                      255.0);
              v78 = (float)a4[11] + (float)((float)0 * 65536.0);
              v67 = (float)((float)((float)((float)((float)0 * 65536.0) + (float)a4[15]) - v78) * v73) + v78;
              a4[12] = (int)v66;
              a4[13] = (int)fminf(v64, 255.0);
              a4[14] = (int)fminf(v62, 255.0);
              a4[15] = (int)fminf(fmaxf(v67, 0.0), 255.0);
            }
            a1[1] = a3[1];
            return 1;
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::isValidTextureDescription  (binary VA: 0xd98340)
// Original: glitch::video::IVideoDriver::isValidTextureDescription
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::isValidTextureDescription(int a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d98340)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::createTexture  (binary VA: 0xd986b0)
// Original: glitch::video::IVideoDriver::createTexture
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IVideoDriver::createTexture(uint32_t *a1, int a2, int a3, int *a4)
{
  if ( (uint8_t)glitch::video::IVideoDriver::isValidTextureDescription(a2, a3, a4) != 0 )
    (*(void (**)(uint32_t *, int, int, int *))(*(uint32_t *)a2 + 212))(a1, a2, a3, a4);
  else
    *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::recreateTexture  (binary VA: 0xd98740)
// Original: glitch::video::IVideoDriver::recreateTexture
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::recreateTexture(int a1, int a2, int *a3)
{
  char isValidTextureDescription;
  int v4;

  isValidTextureDescription = glitch::video::IVideoDriver::isValidTextureDescription(
                                a1,
                                *(uint32_t *)(*(uint32_t *)a2 + 12),
                                a3);
  v4 = 0;
  if ( isValidTextureDescription != 0 )
    return G4_VCALL<int>(a1, 216, a2, a3);
  return v4;
}


// ----------------------------------------------------------------------------
// glitch::video::IVideoDriver::initImplementationDependentData (x86 0xd987c0)
// Hand port: IDA could not decompile it and the decomp only had a 0-returning
// stub, so the 2D quad buffers/streams were never created.
// TODO: the two CAppendMeshBuffer(…, 4, -1, 1) at +0x318 are not created yet
// (no CAppendMeshBuffer implementation in the decomp).
// ----------------------------------------------------------------------------
static void g4_set_stream(uint8_t *streams, int slot, void *buf, uint32_t offset, uint16_t type, uint16_t comps, uint16_t stride)
{
  uint8_t *e = streams + 0x14 + 16 * slot;
  if ( buf != nullptr )
    sub_8B1B00((volatile int32_t *)((uint8_t *)buf + 4));
  void *old = *(void **)e;
  *(void **)e = buf;
  if ( old != nullptr )
    sub_5459C0((volatile int32_t *)old);
  *(uint32_t *)(e + 4) = offset;
  *(uint16_t *)(e + 10) = type;
  *(uint16_t *)(e + 12) = comps;
  *(uint16_t *)(e + 14) = stride;
  glitch::video::CVertexStreams::updateHomogeneityInternal((glitch::video::CVertexStreams::Self *)streams, false);
}

static void g4_assign_streams(uint8_t *d, int off, uint8_t count)
{
  glitch::video::CVertexStreams::Self *ns = nullptr;
  glitch::video::CVertexStreams::allocate(&ns, count, 0x20000u);
  if ( ns != nullptr )
    sub_8B1B00((volatile int32_t *)ns);
  glitch::video::CVertexStreams::Self *old = *(glitch::video::CVertexStreams::Self **)(d + off);
  *(glitch::video::CVertexStreams::Self **)(d + off) = ns;
  if ( old != nullptr && __sync_fetch_and_add((volatile int32_t *)old, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(old);
    gll_operator_delete_arr((int)(uintptr_t)old);
  }
  if ( ns != nullptr && __sync_fetch_and_add((volatile int32_t *)ns, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(ns);
    gll_operator_delete_arr((int)(uintptr_t)ns);
  }
}

// ----------------------------------------------------------------------------
// glitch::scene::CAppendMeshBuffer (x86 0xeabdb0 ctor, 0xeac0e0..0xeac24e,
// 0xede5d0). Hand port: the decomp only had return-0 stub templates.
// Layout: CMeshBuffer base (+0 vtable, +4 refcount, +8 CVertexStreams,
// +0xc index buffer, +0x14..+0x1c primitive range, +0x20 u16 index type,
// +0x22 u16 primitive type), then +0x2c vertex capacity, +0x30 vertex used,
// +0x34 index capacity, +0x38 index used, +0x3c vertex stride,
// +0x40 index size, +0x44/+0x48 lock state, +0x4c vertex IBuffer,
// +0x50 index IBuffer, +0x54 owns-storage flag, +0x58 vector<u8> of slots.
// ----------------------------------------------------------------------------
namespace {
static void *g4_amb_create_buffer(void *driver, uint32_t type, uint32_t usage, uint32_t size)
{
  struct { uint32_t type, usage, size, zero; uint8_t a, b, pad[2]; } desc = {type, usage, size, 0, 1, 1, {0, 0}};
  typedef void (*CreateBufferFn)(void **, void *, void *);
  CreateBufferFn createBuffer = (CreateBufferFn)(*(void ***)driver)[0x58 / 4];
  void *buf = nullptr;
  createBuffer(&buf, driver, &desc);
  return buf; // returned reference is owned by the caller
}

static void g4_amb_init_storage(uint8_t *d, int off, uint32_t size)
{
  glitch::video::IBuffer::Self *buf = *(glitch::video::IBuffer::Self **)(d + off);
  glitch::video::IBuffer::bind(buf, 6u, 0u);
  if ( (*((uint8_t *)buf + 0x22) & 4) == 0 && size != 0 )
  {
    void *mem = (void *)(uintptr_t)gll_operator_new(size, 0, 0);
    glitch::video::IBuffer::reset(buf, size, mem, true);
    glitch::video::IBuffer::bind(buf, 6u, 0u);
    d[0x54] = 1;
  }
}
} // namespace

glitch::scene::CAppendMeshBuffer::Self *glitch::scene::CAppendMeshBuffer::ConstructImpl(
        void *self, uint32_t vertexBytes, uint32_t indexBytes, void *driver,
        uint32_t usage, uint32_t streamMask, uint32_t indexType)
{
  uint8_t *d = (uint8_t *)self;
  *(uint32_t *)(d + 0x04) = 0;
  *(glitch::video::CVertexStreams::Self **)(d + 0x08) = nullptr;
  glitch::video::CVertexStreams::allocate((glitch::video::CVertexStreams::Self **)(d + 0x08), streamMask);
  *(uint32_t *)d = (uint32_t)(uintptr_t)&off_2047E88;
  *(uint32_t *)(d + 0x0c) = 0;
  *(uint32_t *)(d + 0x10) = 0;
  *(uint32_t *)(d + 0x14) = 0;
  *(uint32_t *)(d + 0x18) = 0;
  *(uint32_t *)(d + 0x1c) = 0;
  *(uint16_t *)(d + 0x20) = 0xff;
  *(uint16_t *)(d + 0x22) = 6;
  *(uint32_t *)(d + 0x24) = 0;
  d[0x28] = 1;
  d[0x29] = 1;
  *(uint32_t *)(d + 0x2c) = vertexBytes;
  *(uint32_t *)(d + 0x30) = 0;
  *(uint32_t *)(d + 0x34) = indexBytes;
  *(uint32_t *)(d + 0x38) = 0;
  *(uint32_t *)(d + 0x3c) = 1;
  *(uint32_t *)(d + 0x40) = dword_20C15D4[indexType];
  *(uint32_t *)(d + 0x44) = 0;
  *(uint32_t *)(d + 0x48) = 0;
  *(uint32_t *)(d + 0x4c) = 0;
  *(uint32_t *)(d + 0x50) = 0;
  d[0x54] = 0;
  *(uint32_t *)(d + 0x58) = 0;
  *(uint32_t *)(d + 0x5c) = 0;
  *(uint32_t *)(d + 0x60) = 0;

  *(void **)(d + 0x4c) = g4_amb_create_buffer(driver, 0, usage, vertexBytes);
  *(void **)(d + 0x50) = g4_amb_create_buffer(driver, 1, usage, indexBytes);
  g4_amb_init_storage(d, 0x4c, vertexBytes);
  g4_amb_init_storage(d, 0x50, indexBytes);

  void *ib = *(void **)(d + 0x50);
  if ( ib != nullptr )
    sub_8B1B00((volatile int32_t *)((uint8_t *)ib + 4));
  *(void **)(d + 0x0c) = ib;
  *(uint32_t *)(d + 0x14) = 0;
  *(uint16_t *)(d + 0x20) = (uint16_t)indexType;
  *(uint32_t *)(d + 0x18) = 0;
  *(uint32_t *)(d + 0x1c) = 0;
  return (Self *)self;
}

glitch::scene::CAppendMeshBuffer::Self *glitch::scene::CAppendMeshBuffer::clear(Self *self)
{
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0;
  return self;
}

void glitch::scene::CAppendMeshBuffer::adjustStride(Self *self, uint16_t stride)
{
  uint8_t *d = (uint8_t *)self;
  uint8_t *b = *(uint8_t **)(d + 0x58);
  uint8_t *e = *(uint8_t **)(d + 0x5c);
  uint8_t *streams = *(uint8_t **)(d + 0x08);
  for ( uint8_t *p = b; p != e; ++p )
    *(uint16_t *)(streams + 16 * *p + 34) = stride;
  *(uint32_t *)(d + 0x3c) = stride;
}

unsigned int glitch::scene::CAppendMeshBuffer::reset(Self *self)
{
  uint8_t *d = (uint8_t *)self;
  if ( *(uint32_t *)(d + 0x44) != 0 )
  {
    *(uint32_t *)(d + 0x44) = 0;
    *(uint32_t *)(d + 0x48) = 0;
  }
  clear(self);
  uint8_t *b = *(uint8_t **)(d + 0x58);
  unsigned int n = (unsigned int)(*(uint8_t **)(d + 0x5c) - b);
  for ( unsigned int i = 0; i < n; ++i )
  {
    // x86 clears entry i (not slot b[i]); kept as-is.
    uint8_t *streams = *(uint8_t **)(d + 0x08);
    void **ent = (void **)(streams + 16 * i + 20);
    void *old = *ent;
    *ent = nullptr;
    if ( old != nullptr )
      sub_5459C0((volatile int32_t *)old);
    glitch::video::CVertexStreams::updateHomogeneityInternal((glitch::video::CVertexStreams::Self *)streams, false);
  }
  *(uint8_t **)(d + 0x5c) = b;
  return n;
}

void glitch::scene::CAppendMeshBuffer::resize(Self *self, unsigned int vertexBytes, unsigned int indexBytes)
{
  uint8_t *d = (uint8_t *)self;
  if ( *(uint32_t *)(d + 0x44) != 0 )
  {
    *(uint32_t *)(d + 0x44) = 0;
    *(uint32_t *)(d + 0x48) = 0;
  }
  glitch::video::IBuffer::reset(*(glitch::video::IBuffer::Self **)(d + 0x4c), vertexBytes, nullptr, true);
  glitch::video::IBuffer::reset(*(glitch::video::IBuffer::Self **)(d + 0x50), indexBytes, nullptr, true);
}

void glitch::scene::CAppendMeshBuffer::configureStreamImpl(Self *self, uint8_t slot, int offset, int valueType, uint16_t components)
{
  uint8_t *d = (uint8_t *)self;
  void *vb = *(void **)(d + 0x4c);
  uint8_t *streams = *(uint8_t **)(d + 0x08);
  uint8_t *ent = streams + 16 * slot + 20;
  if ( vb != nullptr )
    sub_8B1B00((volatile int32_t *)((uint8_t *)vb + 4));
  void *old = *(void **)ent;
  *(void **)ent = vb;
  if ( old != nullptr )
    sub_5459C0((volatile int32_t *)old);
  *(uint16_t *)(ent + 14) = 0;
  *(uint32_t *)(ent + 4) = (uint32_t)offset;
  *(uint16_t *)(ent + 10) = (uint16_t)valueType;
  *(uint16_t *)(ent + 12) = components;
  glitch::video::CVertexStreams::updateHomogeneityInternal((glitch::video::CVertexStreams::Self *)streams, false);

  uint8_t **vec = (uint8_t **)(d + 0x58);
  if ( vec[1] == vec[2] )
  {
    size_t size = (size_t)(vec[1] - vec[0]);
    size_t cap = size ? size * 2 : 1;
    uint8_t *nb = (uint8_t *)(uintptr_t)gll_operator_new(cap, 0, 0);
    if ( size != 0 )
      memcpy(nb, vec[0], size);
    if ( vec[0] != nullptr )
      gll_operator_delete_arr((int)(uintptr_t)vec[0]);
    vec[0] = nb;
    vec[1] = nb + size;
    vec[2] = nb + cap;
  }
  *vec[1]++ = slot;
}

int glitch::video::IVideoDriver::initImplementationDependentData(glitch::video::IVideoDriver::Self *self)
{
  uint8_t *d = (uint8_t *)self;
  struct { uint32_t type, usage, a, b; uint8_t c, e, pad[2]; } desc = {0, 4, 0, 0, 1, 1, {0, 0}};
  typedef void (*CreateBufferFn)(void **, void *, void *);
  CreateBufferFn createBuffer = (CreateBufferFn)(*(void ***)self)[0x58 / 4];
  void *buf;

  buf = nullptr;
  createBuffer(&buf, self, &desc);
  {
    volatile int32_t ***vec = (volatile int32_t ***)(d + 0x120);
    volatile int32_t **end = vec[1];
    if ( end == vec[2] )
      sub_D90470(vec, end, (volatile int32_t **)&buf);
    else
    {
      if ( end != nullptr )
      {
        *end = (volatile int32_t *)buf;
        if ( buf != nullptr )
          sub_8B1B00((volatile int32_t *)((uint8_t *)buf + 4));
      }
      vec[1] = end + 1;
    }
  }
  if ( buf != nullptr )
    sub_5459C0((volatile int32_t *)buf);

  static const int bufOffsets[3] = {0x114, 0x118, 0x11c};
  for ( int k = 0; k < 3; ++k )
  {
    if ( k == 2 )
      desc.type = 1;
    buf = nullptr;
    createBuffer(&buf, self, &desc);
    if ( buf != nullptr )
      sub_8B1B00((volatile int32_t *)((uint8_t *)buf + 4));
    void *old = *(void **)(d + bufOffsets[k]);
    *(void **)(d + bufOffsets[k]) = buf;
    if ( old != nullptr )
      sub_5459C0((volatile int32_t *)old);
    if ( buf != nullptr )
      sub_5459C0((volatile int32_t *)buf);
  }

  void *quad = *(void **)(d + 0x114);
  void *color = *(void **)(d + 0x118);

  g4_assign_streams(d, 0x108, 0);
  g4_set_stream(*(uint8_t **)(d + 0x108), 0, quad, 4, 6, 3, 16);
  g4_set_stream(*(uint8_t **)(d + 0x108), 1, quad, 0, 1, 4, 16);

  g4_assign_streams(d, 0x10c, 0);
  g4_set_stream(*(uint8_t **)(d + 0x10c), 0, quad, 0, 6, 3, 12);
  g4_set_stream(*(uint8_t **)(d + 0x10c), 1, color, 0, 1, 4, 4);

  g4_assign_streams(d, 0x110, 1);
  g4_set_stream(*(uint8_t **)(d + 0x110), 0, quad, 12, 6, 3, 24);
  g4_set_stream(*(uint8_t **)(d + 0x110), 1, quad, 0, 6, 2, 24);
  g4_set_stream(*(uint8_t **)(d + 0x110), 2, quad, 8, 1, 4, 24);

  // Two CAppendMeshBuffers (x86 0xd98f56..0xd990f4), double-buffered via +0x318.
  for ( int k = 0; k < 2; ++k )
  {
    uint8_t *cfg = *(uint8_t **)(d + 0x1bc);
    void *amb = (void *)(uintptr_t)opNew(0x64u);
    glitch::scene::CAppendMeshBuffer::ConstructImpl(amb, *(uint32_t *)(cfg + 0x48), *(uint32_t *)(cfg + 0x4c), self, 4, 0xFFFFFFFFu, 1);
    volatile int32_t ***vec = (volatile int32_t ***)(d + 0x318);
    volatile int32_t **end = vec[1];
    sub_8B1B00((volatile int32_t *)((uint8_t *)amb + 4));
    if ( end == vec[2] )
    {
      volatile int32_t *tmp = (volatile int32_t *)amb;
      sub_D8ECD0(vec, end, &tmp);
      sub_5459C0((volatile int32_t *)amb);
    }
    else
    {
      *end = (volatile int32_t *)amb;
      vec[1] = end + 1;
    }
  }
  *(uint32_t *)(d + 0x324) = 0;
  *(uint32_t *)(d + 0x328) = **(uint32_t **)(d + 0x318);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::clearImplementationDependentData  (binary VA: 0xd99270)
// Original: glitch::video::IVideoDriver::clearImplementationDependentData
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::clearImplementationDependentData(glitch::video::IVideoDriver::Self *self)
{
  glitch::video::CMaterialVertexAttributeMap::Self *v1;
  glitch::video::Self *v2;
  volatile int32_t *v3;
  glitch::video::Self *v4;
  glitch::video::CMaterialVertexAttributeMap::Self *v5;
  glitch::video::CMaterial::Self *v6;
  bool v7;
  glitch::video::IVideoDriver::Self *v8;
  volatile int32_t *v9;
  glitch::video::CVertexStreams::Self *v10;
  glitch::video::CMaterialVertexAttributeMap::Self *v11;
  glitch::video::CVertexStreams::Self *v12;
  glitch::video::CVertexStreams::Self *v13;
  glitch::video::CVertexStreams::Self *v14;
  volatile int32_t **v15;
  volatile int32_t **v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  volatile int32_t *v19;
  volatile int32_t **v20;
  volatile int32_t **v21;
  glitch::video::Self *v22;
  glitch::video::Self *v23;
  glitch::video::Self *v24;
  int v25;
  uint16_t v26; // di
  uint16_t v27; // bp
  uint16_t v28;
  uint16_t v29;
  uint16_t v30;
  uint16_t v31; // bp
  int i;
  uint16_t v33;
  int v34;
  uint16_t v35; // bp
  uint16_t v36;
  const glitch::video::CMaterial::Self *v38;
  volatile int32_t **v39;
  volatile int32_t **v40;

  G4_VCALL<void>(self, 220);
  v1 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
  *((uint32_t *)self + 121) = 0;
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  v2 = *((glitch::video::Self **)self + 117);
  *((uint32_t *)self + 117) = 0;
  if ( v2 != nullptr )
    glitch::video::intrusive_ptr_release(v2, v38);
  v3 = *((volatile int32_t **)self + 118);
  *((uint8_t *)self + 482) = -1;
  *((uint32_t *)self + 118) = 0;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  v4 = *((glitch::video::Self **)self + 122);
  *((uint32_t *)self + 122) = 0;
  if ( v4 != nullptr )
    glitch::video::intrusive_ptr_release(v4, v38);
  v5 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
  *((uint8_t *)self + 483) = -1;
  *((uint32_t *)self + 121) = 0;
  if ( v5 != nullptr && __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v5);
    gll_operator_delete_arr((int)(uintptr_t)(v5));
  }
  v6 = *((glitch::video::CMaterial::Self **)self + 117);
  *((uint32_t *)self + 117) = 0;
  if ( v6 != nullptr )
  {
    v7 = *(uint32_t *)v6 == 2;
    _mm_mfence();
    if ( v7 )
      glitch::video::CMaterial::removeFromRootSceneNode(v6);
    if ( __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v6);
      gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
  }
  *((uint8_t *)self + 482) = -1;
  v8 = (glitch::video::IVideoDriver::Self *)((char *)self + 420);
  do
  {
    v9 = *(volatile int32_t **)v8;
    *(uint32_t *)v8 = 0;
    if ( v9 != nullptr )
      sub_5459C0(v9);
    v8 = (glitch::video::IVideoDriver::Self *)((char *)v8 + 4);
  }
  while ( (glitch::video::IVideoDriver::Self *)((char *)self + 428) != v8 );
  v10 = *((glitch::video::CVertexStreams::Self **)self + 211);
  *((uint32_t *)self + 211) = 0;
  if ( v10 != nullptr && __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v10);
    gll_operator_delete_arr((int)(uintptr_t)(v10));
  }
  v11 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 212);
  *((uint32_t *)self + 212) = 0;
  if ( v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v11);
    gll_operator_delete_arr((int)(uintptr_t)(v11));
  }
  v12 = *((glitch::video::CVertexStreams::Self **)self + 66);
  *((uint32_t *)self + 66) = 0;
  if ( v12 != nullptr && __sync_fetch_and_add((volatile int32_t *)v12, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v12);
    gll_operator_delete_arr((int)(uintptr_t)(v12));
  }
  v13 = *((glitch::video::CVertexStreams::Self **)self + 67);
  *((uint32_t *)self + 67) = 0;
  if ( v13 != nullptr && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v13);
    gll_operator_delete_arr((int)(uintptr_t)(v13));
  }
  v14 = *((glitch::video::CVertexStreams::Self **)self + 68);
  *((uint32_t *)self + 68) = 0;
  if ( v14 != nullptr && __sync_fetch_and_add((volatile int32_t *)v14, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v14);
    gll_operator_delete_arr((int)(uintptr_t)(v14));
  }
  v15 = *((volatile int32_t ***)self + 73);
  v39 = *((volatile int32_t ***)self + 72);
  if ( v39 != v15 )
  {
    v16 = *((volatile int32_t ***)self + 72);
    do
    {
      if ( *v16 != nullptr )
        sub_5459C0(*v16);
      ++v16;
    }
    while ( v15 != v16 );
  }
  *((uint32_t *)self + 73) = (uint32_t)(uintptr_t)(v39);
  v17 = *((volatile int32_t **)self + 69);
  *((uint32_t *)self + 69) = 0;
  if ( v17 != nullptr )
    sub_5459C0(v17);
  v18 = *((volatile int32_t **)self + 70);
  *((uint32_t *)self + 70) = 0;
  if ( v18 != nullptr )
    sub_5459C0(v18);
  v19 = *((volatile int32_t **)self + 71);
  *((uint32_t *)self + 71) = 0;
  if ( v19 != nullptr )
    sub_5459C0(v19);
  v20 = *((volatile int32_t ***)self + 199);
  v40 = *((volatile int32_t ***)self + 198);
  if ( v40 != v20 )
  {
    v21 = *((volatile int32_t ***)self + 198);
    do
    {
      if ( *v21 != nullptr )
        sub_5459C0(*v21);
      ++v21;
    }
    while ( v20 != v21 );
  }
  *((uint32_t *)self + 199) = (uint32_t)(uintptr_t)(v40);
  v22 = *((glitch::video::Self **)self + 203);
  *((uint32_t *)self + 203) = 0;
  if ( v22 != nullptr )
    glitch::video::intrusive_ptr_release(v22, v38);
  v23 = *((glitch::video::Self **)self + 205);
  *((uint32_t *)self + 205) = 0;
  if ( v23 != nullptr )
    glitch::video::intrusive_ptr_release(v23, v38);
  v24 = *((glitch::video::Self **)self + 206);
  *((uint32_t *)self + 206) = 0;
  if ( v24 != nullptr )
    glitch::video::intrusive_ptr_release(v24, v38);
  v25 = *((uint32_t *)self + 210);
  if ( (v25 & 0x100) != 0 )
  {
    v26 = *((uint16_t *)self + 52);
    if ( v26 != 0xFFFF )
    {
      v27 = *((uint16_t *)self + 43) + v26;
      while ( v27 > v26 )
      {
        v28 = v26++;
        glitch::video::CGlobalMaterialParameterManager::dropInternal(
          *((glitch::video::CGlobalMaterialParameterManager::Self **)self + 116),
          v28);
      }
      v29 = *((uint16_t *)self + 418);
      *((uint16_t *)self + 52) = -1;
      glitch::video::CGlobalMaterialParameterManager::dropInternal(
        *((glitch::video::CGlobalMaterialParameterManager::Self **)self + 116),
        v29);
      v30 = *((uint16_t *)self + 419);
      *((uint16_t *)self + 418) = -1;
      glitch::video::CGlobalMaterialParameterManager::dropInternal(
        *((glitch::video::CGlobalMaterialParameterManager::Self **)self + 116),
        v30);
      v31 = *((uint16_t *)self + 240);
      *((uint16_t *)self + 419) = -1;
      if ( v31 < (uint16_t)(v31 + 12) )
      {
        for ( i = 0; i != 12; ++i )
        {
          v33 = v31 + i;
          glitch::video::CGlobalMaterialParameterManager::dropInternal(
            *((glitch::video::CGlobalMaterialParameterManager::Self **)self + 116),
            v33);
        }
      }
      v34 = *((uint16_t *)self + 391);
      *((uint16_t *)self + 240) = -1;
      v35 = v34 + 2 * *((uint8_t *)self + 91);
      while ( v35 > (uint16_t)v34 )
      {
        v36 = v34++;
        glitch::video::CGlobalMaterialParameterManager::dropInternal(
          *((glitch::video::CGlobalMaterialParameterManager::Self **)self + 116),
          v36);
      }
      glitch::video::CGlobalMaterialParameterManager::clearParameters(*((glitch::video::CGlobalMaterialParameterManager::Self **)self
                                                                      + 116));
      v25 = *((uint32_t *)self + 210);
    }
  }
  if ( (v25 & 0x40) != 0 )
    glitch::video::CTextureManager::clearDriverSpecificResources(*((glitch::video::CTextureManager::Self **)self + 114));
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 112) + 16))(*((uint32_t *)self + 112));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CBatchDriver::releaseBuffer  (binary VA: 0xd99790)
// Original: glitch::video::CBatchDriver::releaseBuffer
// ----------------------------------------------------------------------------
int glitch::video::CBatchDriver::releaseBuffer(glitch::video::CBatchDriver::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t *v3;
  volatile int32_t **v5;

  if ( *((uint32_t *)self + 202) != 0 )
  {
    v1 = *((volatile int32_t ***)self + 199);
    v5 = *((volatile int32_t ***)self + 198);
    if ( v5 != v1 )
    {
      v2 = *((volatile int32_t ***)self + 198);
      do
      {
        if ( *v2 != nullptr )
          sub_5459C0(*v2);
        ++v2;
      }
      while ( v1 != v2 );
    }
    *((uint32_t *)self + 202) = 0;
    *((uint32_t *)self + 199) = (uint32_t)(uintptr_t)(v5);
  }
  v3 = *((volatile int32_t **)self + 204);
  *((uint32_t *)self + 204) = 0;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  return glitch::video::IVideoDriver::clearImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::clearBuffers  (binary VA: 0xd99820)
// Original: glitch::video::IVideoDriver::clearBuffers
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::clearBuffers(glitch::video::IVideoDriver::Self *self, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;

  if ( (*((uint8_t *)self + 840) & 4) != 0 )
    G4_VCALL<void>(self, 200, 1);
  if ( a2 != 0 )
  {
    v2 = *((uint32_t *)self + 104);
    if ( v2 < 0 )
    {
      v8 = *((uint32_t *)self + 102);
      v9 = -858993459 * (((int32_t)(v8 - *((uint32_t *)self + 101))) >> 3);
      v2 = v9;
      if ( v8 != *((uint32_t *)self + 103) )
      {
        v10 = 0;
        if ( v8 != 0 )
        {
          *(uint32_t *)v8 = 0;
          *(uint8_t *)(v8 + 4) = 0;
          *(uint8_t *)(v8 + 5) = 0;
          *(uint8_t *)(v8 + 6) = 0;
          *(uint8_t *)(v8 + 7) = 0;
          *(uint32_t *)(v8 + 8) = 1065353216;
          *(uint32_t *)(v8 + 12) = 0;
          *(uint32_t *)(v8 + 16) = 0;
          *(uint32_t *)(v8 + 20) = 0;
          *(uint32_t *)(v8 + 24) = 0;
          *(uint8_t *)(v8 + 28) = 1;
          *(uint8_t *)(v8 + 29) = 1;
          *(uint8_t *)(v8 + 30) = 1;
          *(uint8_t *)(v8 + 31) = 1;
          *(uint8_t *)(v8 + 32) = 0;
          *(uint8_t *)(v8 + 33) = 0;
          *(uint32_t *)(v8 + 36) = -1;
          v10 = *((uint32_t *)self + 102);
        }
        *((uint32_t *)self + 102) = v10 + 40;
        v4 = *((uint32_t *)self + 75);
        v3 = 40 * v9;
        if ( *(int *)(v4 + 4) >= 0 )
          goto LABEL_7;
        goto LABEL_14;
      }
      v11 = 1;
      if ( v9 == 0
        || (v11 = -1717986918 * ((*((uint32_t *)self + 102) - *((uint32_t *)self + 101)) >> 3), v12 = 107374182,
                                                                                            v9 <= 2 * v9)
        && v11 <= 0x6666666 )
      {
        v12 = v11;
      }
      v21 = -858993459 * (((int32_t)(*((uint32_t *)self + 102) - *((uint32_t *)self + 101))) >> 3);
      v28 = 40 * v12;
      v23 = sub_4EBDC0(40 * v12);
      v3 = 40 * v21;
      v13 = 40 * v21 + v23;
      if ( v13 != 0 )
      {
        *(uint32_t *)v13 = 0;
        *(uint8_t *)(v13 + 4) = 0;
        *(uint8_t *)(v13 + 5) = 0;
        *(uint8_t *)(v13 + 6) = 0;
        *(uint8_t *)(v13 + 7) = 0;
        *(uint32_t *)(v13 + 8) = 1065353216;
        *(uint32_t *)(v13 + 12) = 0;
        *(uint32_t *)(v13 + 16) = 0;
        *(uint32_t *)(v13 + 20) = 0;
        *(uint32_t *)(v13 + 24) = 0;
        *(uint8_t *)(v13 + 28) = 1;
        *(uint8_t *)(v13 + 29) = 1;
        *(uint8_t *)(v13 + 30) = 1;
        *(uint8_t *)(v13 + 31) = 1;
        *(uint8_t *)(v13 + 32) = 0;
        *(uint8_t *)(v13 + 33) = 0;
        *(uint32_t *)(v13 + 36) = -1;
      }
      v24 = *((uint32_t *)self + 101);
      v14 = v23;
      if ( v8 != v24 )
      {
        v15 = *((uint32_t *)self + 101);
        v16 = v23;
        do
        {
          if ( v16 != 0 )
          {
            *(uint32_t *)v16 = *(uint32_t *)v15;
            *(uint32_t *)(v16 + 4) = *(uint32_t *)(v15 + 4);
            *(uint32_t *)(v16 + 8) = *(uint32_t *)(v15 + 8);
            *(uint32_t *)(v16 + 12) = *(uint32_t *)(v15 + 12);
            *(uint32_t *)(v16 + 16) = *(uint32_t *)(v15 + 16);
            *(uint32_t *)(v16 + 20) = *(uint32_t *)(v15 + 20);
            *(uint32_t *)(v16 + 24) = *(uint32_t *)(v15 + 24);
            *(uint32_t *)(v16 + 28) = *(uint32_t *)(v15 + 28);
            *(uint8_t *)(v16 + 32) = *(uint8_t *)(v15 + 32);
            *(uint8_t *)(v16 + 33) = *(uint8_t *)(v15 + 33);
            *(uint32_t *)(v16 + 36) = *(uint32_t *)(v15 + 36);
          }
          v15 += 40;
          v16 += 40;
        }
        while ( v8 != v15 );
        v3 = 40 * v21;
        v14 = v23 + 8 * ((unsigned int)(v8 - (v24 + 40)) >> 3) + 40;
      }
      v17 = v14 + 40;
      v25 = v17;
      v26 = *((uint32_t *)self + 102);
      if ( v8 != v26 )
      {
        v27 = v17;
        v18 = v8;
        v29 = v3;
        v19 = v27;
        do
        {
          if ( v19 != 0 )
          {
            *(uint32_t *)v19 = *(uint32_t *)v18;
            *(uint32_t *)(v19 + 4) = *(uint32_t *)(v18 + 4);
            *(uint32_t *)(v19 + 8) = *(uint32_t *)(v18 + 8);
            *(uint32_t *)(v19 + 12) = *(uint32_t *)(v18 + 12);
            *(uint32_t *)(v19 + 16) = *(uint32_t *)(v18 + 16);
            *(uint32_t *)(v19 + 20) = *(uint32_t *)(v18 + 20);
            *(uint32_t *)(v19 + 24) = *(uint32_t *)(v18 + 24);
            *(uint32_t *)(v19 + 28) = *(uint32_t *)(v18 + 28);
            *(uint8_t *)(v19 + 32) = *(uint8_t *)(v18 + 32);
            *(uint8_t *)(v19 + 33) = *(uint8_t *)(v18 + 33);
            *(uint32_t *)(v19 + 36) = *(uint32_t *)(v18 + 36);
          }
          v18 += 40;
          v19 += 40;
        }
        while ( v26 != v18 );
        v3 = v29;
        v25 += 8 * ((unsigned int)(v26 - (v8 + 40)) >> 3) + 40;
      }
      v20 = *((uint32_t *)self + 101);
      if ( v20 != 0 )
      {
        v22 = v3;
        gll_operator_delete_arr(v20);
        v3 = v22;
      }
      *((uint32_t *)self + 101) = v23;
      *((uint32_t *)self + 102) = v25;
      *((uint32_t *)self + 103) = v28 + v23;
    }
    else
    {
      v3 = 40 * v2;
      *((uint32_t *)self + 104) = *(uint32_t *)(*((uint32_t *)self + 101) + 40 * v2 + 36);
    }
    v4 = *((uint32_t *)self + 75);
    if ( *(int *)(v4 + 4) >= 0 )
    {
LABEL_7:
      *(uint32_t *)(*((uint32_t *)self + 101) + 40 * *(uint32_t *)(v4 + 8) + 36) = v2;
      *(uint32_t *)(*((uint32_t *)self + 75) + 8) = v2;
LABEL_8:
      v5 = *((uint32_t *)self + 101) + v3;
      *(uint32_t *)v5 = a2;
      *(uint32_t *)(v5 + 4) = *((uint32_t *)self + 10);
      *(uint32_t *)(v5 + 8) = *((uint32_t *)self + 13);
      *(uint32_t *)(v5 + 12) = *((uint32_t *)self + 14);
      *(uint32_t *)(v5 + 16) = *((uint32_t *)self + 15);
      *(uint32_t *)(v5 + 20) = *((uint32_t *)self + 16);
      *(uint32_t *)(v5 + 24) = *((uint32_t *)self + 17);
      v6 = *((uint32_t *)self + 1);
      *(uint8_t *)(v5 + 28) = (v6 & 0x1000000) != 0;
      *(uint8_t *)(v5 + 29) = (v6 & 0x2000000) != 0;
      *(uint8_t *)(v5 + 31) = (v6 & 0x8000000) != 0;
      *(uint8_t *)(v5 + 30) = (v6 & 0x4000000) != 0;
      *(uint8_t *)(v5 + 32) = *((uint8_t *)self + 37);
      v7 = *((uint32_t *)self + 9) & 0x20000;
      *(uint32_t *)(v5 + 36) = -1;
      *(uint8_t *)(v5 + 33) = v7 >> 17;
      return;
    }
LABEL_14:
    *(uint32_t *)(v4 + 8) = v2;
    *(uint32_t *)(v4 + 4) = v2;
    goto LABEL_8;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::swapBuffersImpl  (binary VA: 0xd99c90)
// Original: glitch::video::IVideoDriver::swapBuffersImpl
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::swapBuffersImpl(glitch::video::IVideoDriver::Self *self, int a2)
{
  int v2;
  glf::App::Self *Instance;

  v2 = *((uint32_t *)self + 109);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::Present(Instance, v2);
  if ( a2 != 0 )
    glitch::video::IVideoDriver::clearBuffers(self, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::onDisplayConnected  (binary VA: 0xd99d00)
// Original: glitch::video::IVideoDriver::onDisplayConnected
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::onDisplayConnected(int a1, int a2, int *a3)
{
  int result;
  int v4;

  result = 0;
  if ( a2 == 1 && a3[1] * *a3 > 0 && *(uint32_t *)(a1 + 428) == 0 && *(uint32_t *)(a1 + 432) == 0 )
  {
    v4 = *a3;
    *(uint32_t *)(a1 + 432) = a3[1];
    *(uint32_t *)(a1 + 428) = v4;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::ensureBinding  (binary VA: 0xd99d50)
// Original: glitch::video::IVideoDriver::ensureBinding
// ----------------------------------------------------------------------------
glitch::video::CDriverBinding::Self * glitch::video::IVideoDriver::ensureBinding(glitch::video::IVideoDriver::Self *self, glitch::video::CDriverBinding::Self **a2)
{
  glitch::video::CDriverBinding::Self *result;

  result = *a2;
  if ( *a2 == nullptr )
  {
    result = (glitch::video::CDriverBinding::Self *)G4_VCALL<int>(self, 196);
    *a2 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::allocateStaticProcessBuffer  (binary VA: 0xd99d90)
// Original: glitch::video::IVideoDriver::allocateStaticProcessBuffer
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::allocateStaticProcessBuffer(glitch::video::IVideoDriver::Self *a1, int a2, glitch::video::detail::Self *a3, glitch::video::CVertexStreams::Self **a4, glitch::video::CDriverBinding::Self **a5, volatile int32_t *a6, int a7, char a8)
{
  glitch::video::CDriverBinding::Self *v8;

  v8 = glitch::video::IVideoDriver::ensureBinding(a1, a5);
  return glitch::video::CDriverBinding::allocateStaticProcessBuffer((int)(uintptr_t)(v8), a2, a3, a4, a6, a7, a8);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::getProcessBuffer  (binary VA: 0xd99e00)
// Original: glitch::video::IVideoDriver::getProcessBuffer
// ----------------------------------------------------------------------------
char glitch::video::IVideoDriver::getProcessBuffer(glitch::video::IVideoDriver::Self *a1, int a2, glitch::video::IBuffer::Self *a3, int a4, glitch::video::detail::Self *a5, glitch::video::CVertexStreams::Self **a6, glitch::video::CDriverBinding::Self **a7)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d99e00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::captureFramebuffer  (binary VA: 0xd9a360)
// Original: glitch::video::IVideoDriver::captureFramebuffer
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::captureFramebuffer(uint32_t **a1, uint32_t *a2, int *a3, int32_t *a4, uint8_t a5, int a6, uint8_t a7)
{
  int result;
  uint32_t *v8;
  int v9;
  int v10;
  int32_t v11;
  int32_t v12;
  uint32_t *v13;
  int32_t v14;
  int32_t v15;
  int32_t v16;
  int32_t v17;
  typedef int _g4_t_v18;
  typedef int32_t _g4_t_v19;
  typedef int32_t _g4_t_v20;
  typedef uint32_t _g4_t_v21[4];
  typedef __m128i _g4_t_v22;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v19)) > _g4_s1 ? (4u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v20)) > _g4_s2 ? (12u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v21)) > _g4_s3 ? (16u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v22)) > _g4_s4 ? (32u + sizeof(_g4_t_v22)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 4u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);

  result = 0;
  v8 = (uint32_t *)*a2;
  if ( *a2 != 0 )
  {
    v9 = v8[4];
    if ( a5 < *(uint8_t *)(v9 + 47) && ((*(uint8_t *)(v9 + 44) & 2) == 0 || a5 == 0) )
    {
      result = 0;
      if ( a6 < 5 * ((*(uint32_t *)(v9 + 36) & 7) == 3) + 1 )
      {
        v18 = *a3;
        if ( *a3 < (int32_t)v8[5] )
        {
          v10 = a3[1];
          if ( v10 < (int32_t)v8[6] )
          {
            v21[0] = *a3;
            v21[1] = v10;
            v19 = a4[2];
            v20 = *a4;
            v22 = *(__m128i *)a4;
            v11 = a4[1];
            v12 = a4[3];
            if ( v18 < 0 )
            {
              v20 -= v18;
              v21[0] = 0;
g4_m128_lane<int32_t>(v22, 0) = v20;
            }
            if ( v10 < 0 )
            {
              v11 -= v10;
              v21[1] = 0;
g4_m128_lane<int32_t>(v22, 1) = v11;
            }
            v13 = (uint32_t *)*a1[75];
            v14 = v13[7];
            if ( v19 > v14 )
            {
g4_m128_lane<int32_t>(v22, 2) = v13[7];
              v19 = v14;
            }
            v15 = v13[8];
            if ( v12 > v15 )
            {
g4_m128_lane<int32_t>(v22, 3) = v13[8];
              v12 = v15;
            }
            v16 = v13[5];
            if ( v20 < v16 )
            {
g4_m128_lane<int32_t>(v22, 0) = v13[5];
              v20 = v16;
            }
            v17 = v13[6];
            if ( v11 < v17 )
            {
g4_m128_lane<int32_t>(v22, 1) = v17;
              v11 = v17;
            }
            if ( v12 < v11 )
            {
g4_m128_lane<int32_t>(v22, 1) = v12;
              v11 = v12;
            }
            result = 0;
            if ( v20 < v19 && v12 > v11 )
              return ((int (*)(uint32_t **, uint32_t *, uint32_t *, __m128i *, uint32_t, int, uint32_t))(*a1)[38])(
                       a1,
                       a2,
                       v21,
                       &v22,
                       a5,
                       a6,
                       a7);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::clearRenderBuffers  (binary VA: 0xd9a500)
// Original: glitch::video::IVideoDriver::clearRenderBuffers
// ----------------------------------------------------------------------------
glitch::video::IVideoDriver::Self * glitch::video::IVideoDriver::clearRenderBuffers(int **self)
{
  glitch::video::IVideoDriver::Self *result;
  int *v2;
  int *i;
  int v4;

  result = (glitch::video::IVideoDriver::Self *)self;
  v2 = *(self + 216);
  for ( i = *(self + 217);
        i != v2;
        result = (glitch::video::IVideoDriver::Self *)G4_VCALL<int>(v4, 12) )
  {
    v4 = *v2++;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::validateAntiAliasSetting  (binary VA: 0xd9a540)
// Original: glitch::video::IVideoDriver::validateAntiAliasSetting
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::validateAntiAliasSetting(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9a540)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::createRenderTarget  (binary VA: 0xd9a5f0)
// Original: glitch::video::IVideoDriver::createRenderTarget
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::createRenderTarget(int a1, int a2, int a3, int a4, int a5)
{
  void (*v5)(int, int, int, int, int);
  int aa;

  v5 = *(void (**)(int, int, int, int, int))(*(uint32_t *)a2 + 104);
  aa = (int)glitch::video::IVideoDriver::validateAntiAliasSetting(a2, a5);
  v5(a1, a2, a3, (uint8_t)a4, aa);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::createMultipleRenderTarget  (binary VA: 0xd9a670)
// Original: glitch::video::IVideoDriver::createMultipleRenderTarget
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::createMultipleRenderTarget(int a1, int a2, int a3)
{
  void (*v3)(int, int, int);

  v3 = *(void (**)(int, int, int))(*(uint32_t *)a2 + 108);
  int aa = glitch::video::IVideoDriver::validateAntiAliasSetting(a2, a3);
  v3(a1, a2, aa);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::loadMaterialTechniqueMaps  (binary VA: 0xd9a6e0)
// Original: glitch::video::IVideoDriver::loadMaterialTechniqueMaps
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::loadMaterialTechniqueMaps(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  char v2;
  int v3;
  const boost::intrusive_ptr<glitch::io::IReadFile> *v5;

  v2 = glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::load(*(self + 113), a2, v5);
  v3 = 0;
  if ( v2 != 0 )
  {
    *(self + 119) = (glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *)-1;
    return 1;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::loadMaterialTechniqueMaps  (binary VA: 0xd9a740)
// Original: glitch::video::IVideoDriver::loadMaterialTechniqueMaps
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::loadMaterialTechniqueMaps(glitch::video::IVideoDriver::Self *self)
{
  int result;
  typedef uint8_t _g4_t_v2;
  typedef volatile int32_t *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v2)) > _g4_s0 ? (0u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v3)) > _g4_s1 ? (16u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 0u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 16u);

  (*(void (**)(volatile int32_t **, int, int))(**(uint32_t **)(*((uint32_t *)self + 111) + 32) + 12))(&v3, (int)(uintptr_t)(*(uint32_t **)(*((uint32_t *)self + 111) + 32)), (int)(uintptr_t)(a2));
  result = 0;
  if ( v3 != nullptr )
  {
    result = glitch::video::IVideoDriver::loadMaterialTechniqueMaps(
               (glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **)self,
               (const boost::intrusive_ptr<glitch::io::IReadFile> *)&v3);
    if ( v3 != nullptr )
    {
      v2 = result;
      sub_5459C0(v3);
      return v2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::unloadMaterialTechniqueMaps  (binary VA: 0xd9a7d0)
// Original: glitch::video::IVideoDriver::unloadMaterialTechniqueMaps
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::unloadMaterialTechniqueMaps(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_d9a7d0)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0xd9a810 (size: 75 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver7CBufferC2EPNS0_12IVideoDriverERKNS0_11SBufferDescE
// Demangled: glitch::video::CNullDriver::CBuffer::CBuffer(glitch::video::IVideoDriver *,glitch::video::SBufferDesc const&)
// ============================================================================
// Alternative name is '_ZN6glitch5video11CNullDriver7CBufferC1EPNS0_12IVideoDriverERKNS0_11SBufferDescE'
void (**glitch::video::CNullDriver::CBuffer::CBuffer(
        uint32_t *a1,
        int a2,
        int a3))(glitch::video::CNullDriver::CBuffer::Self * self)
{
  glitch::video::IBuffer::Construct(a1, a2, a3);
  *a1 = ((uint32_t)(uintptr_t)&off_207AA08);
  return (void (**)(glitch::video::CNullDriver::CBuffer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207AA08));
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createBuffer  (binary VA: 0xd9a860)
// Original: glitch::video::CNullDriver::createBuffer
// ----------------------------------------------------------------------------
int * glitch::video::CNullDriver::createBuffer(int *a1, int a2, int a3)
{
  int v3;

  v3 = opNew(0x24u);
  glitch::video::CNullDriver::CBuffer::CBuffer((uint32_t *)v3, a2, a3);
  *a1 = v3;
  if ( v3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::CBuffer::cloneImpl  (binary VA: 0xd9a8e0)
// Original: glitch::video::CNullDriver::CBuffer::cloneImpl
// ----------------------------------------------------------------------------
int * glitch::video::CNullDriver::CBuffer::cloneImpl(int *a1, int a2, int a3)
{
  int v3;
  int v4;

  v3 = *(uint32_t *)(a2 + 8);
  v4 = opNew(0x24u);
  glitch::video::CNullDriver::CBuffer::CBuffer((uint32_t *)v4, v3, a3);
  *a1 = v4;
  if ( v4 != 0 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  return a1;
}



// ============================================================================
// Address:   0xd9a960 (size: 83 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver8CTextureC2EPKcPS1_RKNS0_12STextureDescE
// Demangled: glitch::video::CNullDriver::CTexture::CTexture(char const*,glitch::video::CNullDriver*,glitch::video::STextureDesc const&)
// ============================================================================
// Alternative name is '_ZN6glitch5video11CNullDriver8CTextureC1EPKcPS1_RKNS0_12STextureDescE'
void (**glitch::video::CNullDriver::CTexture::CTexture(
        glitch::video::ITexture::Self *a1,
        char *a2,
        glitch::video::IVideoDriver::Self *a3,
        int a4))(glitch::video::CNullDriver::CTexture::Self * self)
{
  glitch::video::ITexture::Construct(a1, a2, a3, a4);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207AA48);
  return (void (**)(glitch::video::CNullDriver::CTexture::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207AA48));
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::createTextureImpl  (binary VA: 0xd9a9c0)
// Original: glitch::video::CNullDriver::createTextureImpl
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CNullDriver::createTextureImpl(volatile int32_t **a1, glitch::video::IVideoDriver::Self *a2, char *a3, int a4)
{
  volatile int32_t *v4;

  v4 = (volatile int32_t *)opNew(0x24u);
  glitch::video::CNullDriver::CTexture::CTexture((glitch::video::ITexture::Self *)v4, a3, a2, a4);
  *a1 = v4;
  if ( v4 != nullptr )
    sub_8B1B00(v4 + 1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::initDriver  (binary VA: 0xd9aa40)
// Original: glitch::video::CNullDriver::initDriver
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::CNullDriver::initDriver(glitch::video::CNullDriver::Self *self)
{
  glf::App::Self *Instance;
  char *CreationSettings;
  int v3;
  int v4;
  int v5;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v7;
  typedef uint32_t _g4_t_v8[2];
  typedef uint8_t _g4_t_v9[32];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  Instance = (glf::App::Self *)glf::App::GetInstance();
  CreationSettings = glf::App::GetCreationSettings(Instance);
  v3 = *((uint32_t *)CreationSettings + 3);
  v4 = *((uint32_t *)CreationSettings + 2);
  v8[1] = v3;
  v8[0] = v4;
  v5 = opNew(0x3Cu);
  glitch::video::IRenderTarget::Construct(v5, self, v8, 0);
  *(uint32_t *)(v5 + 40) = 0;
  *(uint32_t *)(v5 + 44) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_207AAC8);
  *(uint32_t *)(v5 + 48) = 0;
  *(uint32_t *)(v5 + 52) = 0;
  *(uint32_t *)(v5 + 56) = 0;
  v7 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  glitch::video::IVideoDriver::SConfig::Construct((glitch::video::IVideoDriver::SConfig *)v9);
  glitch::video::IVideoDriver::init(
    (glitch::video::IVideoDriver::Self *)(self),
    (const boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *)&v7,
    (const glitch::video::IVideoDriver::SConfig *)v9);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::updateHash  (binary VA: 0xd9ab20)
// Original: glitch::video::CNullShader::updateHash
// ----------------------------------------------------------------------------
glitch::video::CNullShader::Self * glitch::video::CNullShader::updateHash(glitch::video::CNullShader::Self *self)
{
  int v2;

  v2 = *((uint16_t *)self + 23);
  *((uint8_t *)self + 56) = 0;
  *((uint32_t *)self + 13) = v2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::getShaderSize  (binary VA: 0xd9ab30)
// Original: glitch::video::CNullShader::getShaderSize
// ----------------------------------------------------------------------------
int glitch::video::CNullShader::getShaderSize(glitch::video::CNullShader::Self *self)
{
  if ( *((uint8_t *)self + 56) != 0 )
    glitch::video::CNullShader::updateHash(self);
  return *((uint32_t *)self + 15);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::getHashValue  (binary VA: 0xd9ab70)
// Original: glitch::video::CNullShader::getHashValue
// ----------------------------------------------------------------------------
int glitch::video::CNullShader::getHashValue(glitch::video::CNullShader::Self *self)
{
  if ( *((uint8_t *)self + 56) != 0 )
    glitch::video::CNullShader::updateHash(self);
  return *((uint32_t *)self + 13);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::deserializeAttributes  (binary VA: 0xd9abb0)
// Original: glitch::video::CNullShader::deserializeAttributes
// ----------------------------------------------------------------------------
glitch::video::CNullShader::Self * glitch::video::CNullShader::deserializeAttributes(glitch::video::CNullShader::Self *self, glitch::io::IAttributes::Self *a2)
{
  glitch::video::IShader::deserializeAttributes(self, a2);
  return glitch::video::CNullShader::updateHash(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShader::Construct  (binary VA: 0xd9abf0)
// Original: glitch::video::CNullShader::CNullShader
// ----------------------------------------------------------------------------
glitch::video::CNullShader::Self * glitch::video::CNullShader::Construct(glitch::video::CNullShader::Self *self, uint16_t a2, const char *a3, glitch::video::CNullDriver::Self *a4)
{
  glitch::video::CNullShader::Self *result;

  glitch::video::IShader::Construct(self, a2, a3, a4);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207ADA8);
  result = glitch::video::CNullShader::updateHash(self);
  *((uint32_t *)self + 10) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullShaderManager::createShader  (binary VA: 0xd9ac60)
// Original: glitch::video::CNullShaderManager::createShader
// ----------------------------------------------------------------------------
glitch::video::CNullShaderManager::Self * glitch::video::CNullShaderManager::createShader(glitch::video::CNullShaderManager::Self *self, glitch::video::IShaderManager::Self *a2, char *a3)
{
  uint16_t Id;
  int v4;
  int *v5;
  int v6;
  int v7;
  bool v8;
  glitch::video::CNullShader::Self *v10;
  uint16_t v11;
  volatile int32_t *v12;
  typedef uint16_t _g4_t_v13;
  typedef volatile int32_t *_g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v15)) > _g4_s2 ? (28u + sizeof(_g4_t_v15)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);

  Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
         (glitch::video::IShaderManager::Self *)((char *)a2 + 4),
         a3);
  if ( Id == 0xFFFF )
  {
    v13 = *((uint16_t *)a2 + 18);
    v10 = (glitch::video::CNullShader::Self *)opNew(0x40u);
    v11 = v13;
    v14 = (volatile int32_t *)v10;
    glitch::video::CNullShader::Construct(v10, v11, a3, *((glitch::video::CNullDriver::Self **)a2 + 11));
    v15 = v14;
    if ( v14 != nullptr )
      sub_8B1B00(v14 + 1);
    glitch::video::IShaderManager::addShader(a2, (const boost::intrusive_ptr<glitch::video::IShader::Self> *)&v15);
    v12 = v15;
    v8 = v15 == nullptr;
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v15);
    if ( !v8 )
    {
      sub_8B1B00(v12 + 1);
      if ( v15 != nullptr )
        sub_5459C0(v15);
    }
  }
  else
  {
    v4 = *((uint32_t *)a2 + 6);
    v5 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    if ( Id < (unsigned int)(((int32_t)(*((uint32_t *)a2 + 7) - v4)) >> 2) )
    {
      v6 = *(uint32_t *)(v4 + 4 * Id);
      if ( v6 != 0 )
        v5 = (int *)(v6 + 12);
    }
    v7 = *v5;
    v8 = *v5 == 0;
    *(uint32_t *)self = *v5;
    if ( !v8 )
      sub_8B1B00((volatile int32_t *)(v7 + 4));
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::Construct  (binary VA: 0xd9ad90)
// Original: glitch::video::C2DDriver::C2DDriver
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::C2DDriver::Construct(int a1, volatile int32_t **a2)
{
  volatile int32_t *result;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207C4B0);
  *(uint32_t *)(a1 + 4) = 0;
  result = *a2;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(*a2);
  if ( result != nullptr )
    result = sub_8B1B00((volatile int32_t *)((char *)result + *(uint32_t *)(*result - 12) + 4));
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint16_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint16_t *)(a1 + 28) = 0;
  *(uint8_t *)(a1 + 30) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DLine  (binary VA: 0xd9ae10)
// Original: glitch::video::C2DDriver::draw2DLine
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DLine(int a1, int a2, int a3, int a4)
{
  return (*(int (**)(uint32_t, int, int, int))(**(uint32_t **)(a1 + 8) + 48))(*(uint32_t *)(a1 + 8), a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DPolygon  (binary VA: 0xd9ae40)
// Original: glitch::video::C2DDriver::draw2DPolygon
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DPolygon(int a1, uint32_t *a2, float a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d9ae40)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DRectangle  (binary VA: 0xd9afb0)
// Original: glitch::video::C2DDriver::draw2DRectangle
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DRectangle(int a1, int a2, int a3, int a4, int a5)
{
  return (*(int (**)(uint32_t, int, int, int, int))(**(uint32_t **)(a1 + 8) + 56))(
           *(uint32_t *)(a1 + 8),
           a2,
           a3,
           a4,
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DLine_ead9aff0  (binary VA: 0xd9aff0)
// Original: glitch::video::C2DDriver::draw2DLine
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DLine_ead9aff0(int a1, int a2, int a3, int a4)
{
  return G4_VCALL<int>(a1, 48, a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DPolygon  (binary VA: 0xd9b020)
// Original: glitch::video::C2DDriver::draw2DPolygon
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DPolygon(int a1, int *a2, float a3, int a4, int a5)
{
  int v5;
  uint32_t v7[5];

  v5 = *a2;
  v7[1] = a2[1];
  v7[0] = v5;
  return glitch::video::C2DDriver::draw2DPolygon(*(uint32_t *)(*(uint32_t *)(a1 + 444) + 12), v7, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DRectangle_ead9b080  (binary VA: 0xd9b080)
// Original: glitch::video::C2DDriver::draw2DRectangle
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DRectangle_ead9b080(int a1, int a2, int a3, int a4, int a5)
{
  return G4_VCALL<int>(a1, 56, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CBufferBase::Construct  (binary VA: 0xd9b0c0)
// Original: glitch::video::CCommonGLDriverBase::CBufferBase::CBufferBase
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CBufferBase::Construct(int a1, int a2, int a3)
{
  int v3;
  int result;

  glitch::video::IBuffer::Construct(a1, a2, a3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207AE08);
  glitch::video::IBuffer::CDirtyRangeSet::Construct((glitch::video::IBuffer::CDirtyRangeSet::Self *)(a1 + 36));
  glitch::video::IBuffer::CDirtyRangeSet::Construct((glitch::video::IBuffer::CDirtyRangeSet::Self *)(a1 + 40));
  glitch::video::IBuffer::CDirtyRangeSet::Construct((glitch::video::IBuffer::CDirtyRangeSet::Self *)(a1 + 44));
  v3 = *(uint8_t *)(a1 + 32);
  *(uint8_t *)(a1 + 60) = 0;
  result = v3 >> 4;
  *(uint8_t *)(a1 + 61) = 0;
  *(uint16_t *)(a1 + 62) = 0;
  if ( (uint8_t)result > 1u )
    *(uint8_t *)(a1 + 61) = 1;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CBufferBase::swapInternal  (binary VA: 0xd9b160)
// Original: glitch::video::CCommonGLDriverBase::CBufferBase::swapInternal
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CBufferBase::swapInternal(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self)
{
  int v1;
  int v2;
  int result;

  v1 = *((uint8_t *)self + 61);
  v2 = (v1 + 1) % (*((uint8_t *)self + 32) >> 4);
  result = *((uint32_t *)self + v1 + 12);
  *((uint16_t *)self + 31) &= ~8u;
  *((uint8_t *)self + 60) = *((uint8_t *)self + 61);
  *((uint8_t *)self + 61) = v2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CBufferBase::deferredBindImpl  (binary VA: 0xd9b1b0)
// Original: glitch::video::CCommonGLDriverBase::CBufferBase::deferredBindImpl
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CBufferBase::deferredBindImpl(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self, unsigned int a2, unsigned int a3)
{
  int *v3;
  typedef uint32_t _g4_t_v4[9];
  typedef volatile int32_t *_g4_t_v5;
  typedef unsigned int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v5)) > _g4_s1 ? (40u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v6)) > _g4_s2 ? (44u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 40u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 44u);

  if ( self != nullptr )
    sub_8B1B00((volatile int32_t *)self + 1);
  if ( (a2 & 2) != 0 )
  {
    glf::Task::Construct((glf::Task::Self *)v4, false);
    v5 = (volatile int32_t *)self;
    v4[0] = ((uint32_t)(uintptr_t)&off_20316A0);
    if ( self != nullptr )
      sub_8B1B00((volatile int32_t *)self + 1);
    v6 = a2 & 0xFFFFFFFD;
    sub_D8DC70((int)(uintptr_t)(v4));
    glf::Task::Wait((glf::Task::Self *)v4, a3);
    v4[0] = ((uint32_t)(uintptr_t)&off_20316A0);
    if ( v5 != nullptr )
      sub_5459C0(v5);
    glf::Task::Destroy((glf::Task::Self *)v4);
  }
  else
  {
    v3 = glf::Task::opNew((glf::Task::Self *)&word_2C);
    glf::Task::Construct((glf::Task::Self *)v3, true);
    v3[9] = (int)(uintptr_t)(self);
    *v3 = (int)((uint32_t)(uintptr_t)&off_20316A0);
    if ( self != nullptr )
      sub_8B1B00((volatile int32_t *)self + 1);
    v3[10] = a2 & 0xFFFFFFFD;
    sub_D8DC70((int)(uintptr_t)(v3));
  }
  if ( self != nullptr )
    sub_5459C0((volatile int32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CBufferBase::subDataTask  (binary VA: 0xd9b2d0)
// Original: glitch::video::CCommonGLDriverBase::CBufferBase::subDataTask
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::CBufferBase::subDataTask(glitch::video::CCommonGLDriverBase::CBufferBase::Self *self, int a2, int n, void *src, int a5, unsigned int a6)
{
  int v6;
  void *dest;
  typedef int *_g4_t_v8;
  typedef int *_g4_t_v9;
  typedef uint32_t _g4_t_v10[9];
  typedef volatile int32_t *_g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef size_t _g4_t_v13;
  typedef void *_g4_t_v14;
  typedef unsigned int _g4_t_v15;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v10)) > _g4_s2 ? (24u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v11)) > _g4_s3 ? (60u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v12)) > _g4_s4 ? (64u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v13)) > _g4_s5 ? (68u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v14)) > _g4_s6 ? (72u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v15)) > _g4_s7 ? (76u + sizeof(_g4_t_v15)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 60u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 64u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 68u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 72u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 76u);

  if ( (a5 & 0x10) != 0 )
  {
    if ( (a5 & 0x40) != 0 )
    {
      dest = (void *)sub_4EBDC0(n);
      memcpy(dest, src, n);
      src = dest;
      if ( self != nullptr )
        goto LABEL_4;
    }
    else if ( self != nullptr )
    {
LABEL_4:
      sub_8B1B00((volatile int32_t *)self + 1);
      v8 = glf::Task::opNew((glf::Task::Self *)&dword_38);
      glf::Task::Construct((glf::Task::Self *)v8, true);
      *v8 = (int)((uint32_t)(uintptr_t)&off_207C4D0);
      v8[9] = (int)(uintptr_t)(self);
      sub_8B1B00((volatile int32_t *)self + 1);
      v8[10] = a2;
      v8[11] = n;
      v8[12] = (int)(uintptr_t)(src);
      v8[13] = a5;
      sub_5459C0((volatile int32_t *)self);
      v6 = (int)(uintptr_t)(v8);
LABEL_5:
      sub_D8DC70(v6);
      return;
    }
    v9 = glf::Task::opNew((glf::Task::Self *)&dword_38);
    glf::Task::Construct((glf::Task::Self *)v9, true);
    v6 = (int)(uintptr_t)(v9);
    *v9 = (int)((uint32_t)(uintptr_t)&off_207C4D0);
    v9[10] = a2;
    v9[9] = 0;
    v9[11] = n;
    v9[12] = (int)(uintptr_t)(src);
    v9[13] = a5;
    goto LABEL_5;
  }
  if ( self != nullptr )
  {
    sub_8B1B00((volatile int32_t *)self + 1);
    glf::Task::Construct((glf::Task::Self *)v10, false);
    v10[0] = ((uint32_t)(uintptr_t)&off_207C4D0);
    v11 = (volatile int32_t *)self;
    sub_8B1B00((volatile int32_t *)self + 1);
    v12 = a2;
    v13 = n;
    v14 = src;
    v15 = a5;
    sub_5459C0((volatile int32_t *)self);
  }
  else
  {
    glf::Task::Construct((glf::Task::Self *)v10, false);
    v12 = a2;
    v11 = nullptr;
    v14 = src;
    v15 = a5;
    v10[0] = ((uint32_t)(uintptr_t)&off_207C4D0);
    v13 = n;
  }
  sub_D8DC70((int)(uintptr_t)(v10));
  glf::Task::Wait((glf::Task::Self *)v10, a6);
  v10[0] = ((uint32_t)(uintptr_t)&off_207C4D0);
  if ( v11 != nullptr )
    sub_5459C0(v11);
  glf::Task::Destroy((glf::Task::Self *)v10);
}



// ============================================================================
// Address:   0xd9b580 (size: 94 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase12CTextureBaseC2EPKcPS1_RKNS0_12STextureDescE
// Demangled: glitch::video::CCommonGLDriverBase::CTextureBase::CTextureBase(char const*,glitch::video::CCommonGLDriverBase*,glitch::video::STextureDesc const&)
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase12CTextureBaseC1EPKcPS1_RKNS0_12STextureDescE'
void (**glitch::video::CCommonGLDriverBase::CTextureBase::CTextureBase(
        glitch::video::ITexture::Self *a1,
        char *a2,
        glitch::video::IVideoDriver::Self *a3,
        int a4))(glitch::video::CCommonGLDriverBase::CTextureBase::Self * self)
{
  glitch::video::ITexture::Construct(a1, a2, a3, a4);
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 40) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207AE48);
  return (void (**)(glitch::video::CCommonGLDriverBase::CTextureBase::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207AE48));
}


// ============================================================================
// Address:   0xd9b5e0 (size: 125 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase16CFramebufferBaseC2EPS1_RKNS_4core11dimension2dIiEE
// Demangled: glitch::video::CCommonGLDriverBase::CFramebufferBase::CFramebufferBase(glitch::video::CCommonGLDriverBase*,glitch::core::dimension2d<int> const&)
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase16CFramebufferBaseC1EPS1_RKNS_4core11dimension2dIiEE'
void (**glitch::video::CCommonGLDriverBase::CFramebufferBase::CFramebufferBase(
        uint32_t *a1,
        int a2,
        int a3))(glitch::video::CCommonGLDriverBase::CFramebufferBase::Self * self)
{
  glitch::video::IRenderTarget::Construct(a1, a2, a3, 0);
  a1[10] = 0;
  a1[11] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[14] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_207AEC8);
  a1[15] = 0;
  return (void (**)(glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207AEC8));
}


// ============================================================================
// Address:   0xd9b660 (size: 82 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase17CRenderTargetBaseC2EPS1_NS0_22E_ANTIALIASING_SETTINGE
// Demangled: glitch::video::CCommonGLDriverBase::CRenderTargetBase::CRenderTargetBase(glitch::video::CCommonGLDriverBase*,glitch::video::E_ANTIALIASING_SETTING)
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase17CRenderTargetBaseC1EPS1_NS0_22E_ANTIALIASING_SETTINGE'
void (**glitch::video::CCommonGLDriverBase::CRenderTargetBase::Construct(
        uint32_t *a1,
        int a2,
        int a3))(glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self * self)
{
  glitch::video::IMultipleRenderTarget::Construct(a1, a2, a3);
  a1[23] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_207C328);
  return (void (**)(glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207C328));
}


// ============================================================================
// Address:   0xd9b6c0 (size: 109 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase21CRenderTargetMSAABaseC2Ev
// Demangled: glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::CRenderTargetMSAABase(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase21CRenderTargetMSAABaseC1Ev'
glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::Self *glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::Construct(
        glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::Self *self)
{
  unsigned int v1;
  char *v2;
  struct glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::Self *result;
  char *v4;

  v1 = 24;
  v2 = (char *)self + 4;
  *(uint32_t *)self = 0;
  *((uint8_t *)self + 28) = 0;
  if ( (((unsigned int)(uintptr_t)(self) + 4) & 1) != 0 )
  {
    v2 = (char *)self + 5;
    *((uint8_t *)self + 4) = 0;
    LOBYTE(v1) = 23;
    if ( (((unsigned int)(uintptr_t)(self) + 5) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(v2) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v2 = 0;
  v1 -= 2;
  v2 += 2;
LABEL_3:
  result = nullptr;
  memset(v2, 0, 4 * (v1 >> 2));
  v4 = &v2[4 * (v1 >> 2)];
  if ( (v1 & 2) != 0 )
  {
    *(uint16_t *)v4 = 0;
    v4 += 2;
  }
  if ( (v1 & 1) != 0 )
    *v4 = 0;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CQueryBase::Construct  (binary VA: 0xd9b730)
// Original: glitch::video::CCommonGLDriverBase::CQueryBase::CQueryBase
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CQueryBase::Construct(uint32_t *a1, int a2, int a3)
{
  glitch::video::IQuery::Construct(a1, a3);
  a1[4] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_207AEF0);
  a1[5] = a2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CSyncBase::Construct  (binary VA: 0xd9b790)
// Original: glitch::video::CCommonGLDriverBase::CSyncBase::CSyncBase
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CSyncBase::Construct(uint32_t *a1, int a2, int a3)
{
  glitch::video::ISync::Construct(a1, a3);
  a1[3] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_207AF10);
  a1[4] = a2;
  return a2;
}



// ============================================================================
// Address:   0xd9b7f0 (size: 157 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase18SCommonShadowStateC2Ev
// Demangled: glitch::video::CCommonGLDriverBase::SCommonShadowState::SCommonShadowState(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase18SCommonShadowStateC1Ev'
glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *glitch::video::CCommonGLDriverBase::SCommonShadowState::Construct(
        glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *self)
{
  glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *v1;
  unsigned int v2;
  struct glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *result;
  uint16_t *v4;

  v1 = self;
  v2 = 24;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 4;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  if ( ((uint8_t)(uintptr_t)(self) & 1) != 0 )
  {
    *(uint8_t *)self = 0;
    v1 = (glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *)((char *)self + 1);
    LOBYTE(v2) = 23;
    if ( (((unsigned int)(uintptr_t)(self) + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)(self) & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v1 = 0;
  v2 -= 2;
  v1 = (glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *)((char *)v1 + 2);
LABEL_3:
  result = nullptr;
  memset(v1, 0, 4 * (v2 >> 2));
  v4 = (uint16_t *)((char *)v1 + 4 * (v2 >> 2));
  if ( (v2 & 2) != 0 )
    *v4++ = 0;
  if ( (v2 & 1) != 0 )
    *(uint8_t *)v4 = 0;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::fixUpProjectionMatrix  (binary VA: 0xd9b890)
// Original: glitch::video::CCommonGLDriverBase::fixUpProjectionMatrix
// ----------------------------------------------------------------------------
glitch::core::CMatrix4<float> * glitch::video::CCommonGLDriverBase::fixUpProjectionMatrix(glitch::video::CCommonGLDriverBase::Self *self, glitch::core::CMatrix4<float> *a2)
{
  if ( *((uint8_t *)self + 1488) != 0 )
  {
    *((float *)a2 + 1) = -*((float *)a2 + 1);
    *((float *)a2 + 5) = -*((float *)a2 + 5);
    *((float *)a2 + 9) = -*((float *)a2 + 9);
    *((float *)a2 + 13) = -*((float *)a2 + 13);
  }
  return glitch::video::IVideoDriver::fixUpProjectionMatrixOrientation((glitch::video::IVideoDriver::Self *)(self), a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::set2DProjection  (binary VA: 0xd9b910)
// Original: glitch::video::CCommonGLDriverBase::set2DProjection
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::set2DProjection(glitch::video::CCommonGLDriverBase::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_d9b910)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::drawQuads  (binary VA: 0xd9bab0)
// Original: glitch::video::CCommonGLDriverBase::drawQuads
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::CCommonGLDriverBase::drawQuads(int *a1, int *a2, int *a3, int *a4, int a5, int a6, int a7, glitch::video::CVertexStreams::Self *a8, int a9, int a10, volatile int32_t *a11, volatile int32_t *a12, int a13, int a14, int a15, int a16, int a17)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d9bab0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_ead9bd40  (binary VA: 0xd9bd40)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_ead9bd40()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20316E0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::initExtensions  (binary VA: 0xd9bdd0)
// Original: glitch::video::CCommonGLDriverBase::initExtensions
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriverBase::initExtensions(glitch::video::CCommonGLDriverBase::Self *self, char *s)
{
  char *v2;
  size_t v3;
  bool v4;
  size_t v5;
  char v6;
  char *v7;
  char **StringsInternal;
  const char *v9;
  unsigned int v10;
  char **v11;
  char v12;
  unsigned int v13;
  unsigned int *v14;
  unsigned int v15;
  int v16;
  typedef char *_g4_t_s2;
  typedef char *_g4_t_s2a;
  typedef char *_g4_t_s1;
  typedef glitch::core::Self *_g4_t_v20;
  typedef char *_g4_t_v21;
  typedef char _g4_t_v22[1052];
  enum : size_t {
    _g4_s0 = 1168u,
    _g4_s1 = (4u + sizeof(_g4_t_s2)) > _g4_s0 ? (4u + sizeof(_g4_t_s2)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_s2a)) > _g4_s1 ? (4u + sizeof(_g4_t_s2a)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_s1)) > _g4_s2 ? (28u + sizeof(_g4_t_s1)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v20)) > _g4_s3 ? (32u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v21)) > _g4_s4 ? (40u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v22)) > _g4_s5 ? (48u + sizeof(_g4_t_v22)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 4u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 4u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);

  v2 = s;
  if ( s != nullptr )
  {
    v3 = strlen(s);
    v4 = v3 == -1;
    v5 = v3 + 1;
    v20 = nullptr;
    if ( !v4 )
      v20 = (glitch::core::Self *)glitch::core::allocProcessBuffer(v5, (int)(uintptr_t)(s2));
    glitch::os::Printer::log((int)(uintptr_t)("Available OpenGL extensions:"), 1);
    v6 = *s;
    if ( *s != 0 )
    {
      v7 = (char *)v20;
      s1 = (char *)v20;
      do
      {
        while ( 1 )
        {
          *v7 = v6;
          if ( *v2 == 32 )
            break;
          ++v2;
          ++v7;
          v6 = *v2;
          if ( *v2 == 0 )
            goto LABEL_15;
        }
        *v7 = 0;
        StringsInternal = glitch::video::getStringsInternal_ead9bd40();
        v9 = *StringsInternal;
        if ( *StringsInternal != nullptr )
        {
          v21 = v2;
          v10 = 0;
          v11 = StringsInternal;
          while ( strcasecmp(s1, v9) != 0 )
          {
            v9 = v11[++v10];
            if ( v9 == nullptr )
            {
              v2 = v21;
              goto LABEL_14;
            }
          }
          v2 = v21;
          if ( v10 != 0xFFFF )
            *((uint32_t *)self + (v10 >> 5) + 700) |= 1u << (v10 & 31);
        }
LABEL_14:
        ++v2;
        ++v7;
        sprintf(v22, "\t%s", s1);
        glitch::os::Printer::log((int)(uintptr_t)(v22), (int)(uintptr_t)(&dword_0) + 1);
        v6 = *v2;
        s1 = v7;
      }
      while ( *v2 != 0 );
    }
LABEL_15:
    v12 = G4_VCALL<int>(self, 64);
    v13 = *((uint32_t *)self + 373);
    if ( v13 > 0x12B || (*((uint8_t *)self + 2803) & 0x20) != 0 || (*((uint8_t *)self + 2864) & 0x10) != 0 )
    {
      v14 = (unsigned int *)((char *)self + 2868);
      v15 = *((uint32_t *)self + 717) | 0x20;
      *((uint32_t *)self + 717) = v15;
    }
    else
    {
      v14 = (unsigned int *)((char *)self + 2868);
      v15 = *((uint32_t *)self + 717) & 0xFFFFFFDF;
      *((uint32_t *)self + 717) = v15;
    }
    v16 = v12 & 0xA;
    if ( v16 != 0 && v13 > 0x12B
      || v16 == 0 && v13 > 0x1A3
      || *((char *)self + 2812) < 0
      || (*((uint8_t *)self + 2866) & 8) != 0 )
    {
      if ( getFirmwareApi() <= 17 )
      {
        *v14 |= 0x40u;
LABEL_23:
        if ( v20 != nullptr )
          glitch::core::releaseProcessBuffer(v20, s2a);
        return;
      }
      v15 = *((uint32_t *)self + 717);
    }
    *v14 = v15 & 0xFFFFFFBF;
    goto LABEL_23;
  }
}



// ============================================================================
// Address:   0xd9c070 (size: 29 bytes)
// Symbol:    _ZN6glitch5video20SFixedGLShaderTexEnvC2Ev
// Demangled: glitch::video::SFixedGLShaderTexEnv::SFixedGLShaderTexEnv(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video20SFixedGLShaderTexEnvC1Ev'
glitch::video::SFixedGLShaderTexEnv::Self *glitch::video::SFixedGLShaderTexEnv::Construct(
        glitch::video::SFixedGLShaderTexEnv::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 1065353216;
  *((uint32_t *)self + 3) = 1065353216;
  *((uint32_t *)self + 1) = 1482858496;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderTexEnv::serializeAttributes  (binary VA: 0xd9c090)
// Original: glitch::video::SFixedGLShaderTexEnv::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SFixedGLShaderTexEnv::serializeAttributes(glitch::video::SFixedGLShaderTexEnv::Self *self, glitch::io::IAttributes::Self *a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d9c090)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderFragmentState::serializeAttributes  (binary VA: 0xd9c5e0)
// Original: glitch::video::SFixedGLShaderFragmentState::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SFixedGLShaderFragmentState::serializeAttributes(glitch::video::SFixedGLShaderFragmentState::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9c5e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderTexEnv::updateTextureFlags  (binary VA: 0xd9c9e0)
// Original: glitch::video::SFixedGLShaderTexEnv::updateTextureFlags
// ----------------------------------------------------------------------------
glitch::video::SFixedGLShaderTexEnv::Self * glitch::video::SFixedGLShaderTexEnv::updateTextureFlags(glitch::video::SFixedGLShaderTexEnv::Self *self)
{
  glitch::video::SFixedGLShaderTexEnv::Self *result;
  unsigned int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  char v9;
  int v10;
  int v11;
  char v12;
  int v13;
  int v14;
  char v15;

  result = self;
  v2 = *((uint32_t *)self + 1);
  if ( *(uint32_t *)self == 5 )
  {
    v3 = *((uint32_t *)self + 1) & 7;
    v4 = (v2 >> 20) & 3;
    v5 = (v2 >> 18) & 3;
    if ( v3 == 7 )
      goto LABEL_5;
    v10 = 1 << ((v3) & 31);
    if ( ((1 << ((v3) & 31)) & 0x6D) != 0 )
    {
      v15 = v5 == 0 || v4 == 0;
      if ( v4 == 1 || v5 == 1 )
        v15 |= 2u;
      goto LABEL_6;
    }
    if ( (v10 & 0x10) != 0 )
    {
      v11 = (v2 >> 22) & 3;
      v15 = v4 == 0 || v5 == 0 || v11 == 0;
      if ( v4 != 1 && v5 != 1 )
      {
        v12 = v15;
        if ( v11 != 1 )
          v12 = v15 | 2;
        v15 = v12;
      }
      goto LABEL_6;
    }
    if ( (v10 & 2) == 0 )
    {
LABEL_5:
      v15 = 1;
    }
    else
    {
      v15 = 1;
      if ( v5 != 0 )
        v15 = 2 * (v5 == 1);
    }
LABEL_6:
    v6 = (v2 >> 3) & 7;
    v7 = (v2 >> 26) & 3;
    v8 = HIBYTE(v2) & 3;
    if ( v6 == 7 )
      goto LABEL_7;
    v13 = 1 << ((v6) & 31);
    if ( ((1 << ((v6) & 31)) & 0x6D) != 0 )
    {
      v9 = v8 == 0 || v7 == 0;
      if ( v7 == 1 || v8 == 1 )
        v9 = (v8 == 0 || v7 == 0) | 2;
      goto LABEL_8;
    }
    if ( (v13 & 0x10) != 0 )
    {
      v14 = (v2 >> 28) & 3;
      v9 = v7 == 0 || v8 == 0 || v14 == 0;
      if ( v7 != 1 && v8 != 1 && v14 != 1 )
        v9 |= 2u;
      goto LABEL_8;
    }
    if ( (v13 & 2) == 0 )
    {
LABEL_7:
      v9 = 1;
    }
    else
    {
      v9 = 1;
      if ( v8 != 0 )
        v9 = 2 * (v8 == 1);
    }
LABEL_8:
    *((uint32_t *)self + 1) = (((((uint8_t)v15 | (uint8_t)v9) & 2) != 0) << 31)
                          | ((((uint8_t)v15 | (uint8_t)v9) & 1) << 30)
                          | v2 & 0x3FFFFFFF;
    return result;
  }
  *((uint32_t *)self + 1) = ((*(uint32_t *)self == 3) << 31) | v2 & 0x3FFFFFFF | 0x40000000;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderFragmentState::setActiveUnitCount  (binary VA: 0xd9cc50)
// Original: glitch::video::SFixedGLShaderFragmentState::setActiveUnitCount
// ----------------------------------------------------------------------------
unsigned int glitch::video::SFixedGLShaderFragmentState::setActiveUnitCount(glitch::video::SFixedGLShaderFragmentState::Self *self, uint8_t a2)
{
  unsigned int result;
  int v3;
  uint8_t v4;

  result = *((uint32_t *)self + 32);
  v3 = (result >> 4) & 7;
  if ( a2 != (uint8_t)v3 )
  {
    if ( a2 > (uint8_t)v3 )
    {
      do
      {
        v4 = v3++;
        glitch::video::SFixedGLShaderTexEnv::updateTextureFlags((glitch::video::SFixedGLShaderTexEnv::Self *)((glitch::video::SFixedGLShaderFragmentState::Self *)((char *)self + 16 * v4)));
      }
      while ( a2 > (uint8_t)v3 );
      result = *((uint32_t *)self + 32);
    }
    result = (16 * (a2 & 7)) | result & 0xFFFFFF8F;
    *((uint32_t *)self + 32) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderTexEnv::deserializeAttributes  (binary VA: 0xd9ccd0)
// Original: glitch::video::SFixedGLShaderTexEnv::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SFixedGLShaderTexEnv::deserializeAttributes(glitch::video::SFixedGLShaderTexEnv::Self *self, glitch::io::IAttributes::Self *a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_d9ccd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderFragmentState::deserializeAttributes  (binary VA: 0xd9d220)
// Original: glitch::video::SFixedGLShaderFragmentState::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SFixedGLShaderFragmentState::deserializeAttributes(glitch::video::SFixedGLShaderFragmentState::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9d220)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderVertexState::serializeAttributes  (binary VA: 0xd9d610)
// Original: glitch::video::SFixedGLShaderVertexState::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SFixedGLShaderVertexState::serializeAttributes(glitch::video::SFixedGLShaderVertexState::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9d610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SFixedGLShaderVertexState::deserializeAttributes  (binary VA: 0xd9da80)
// Original: glitch::video::SFixedGLShaderVertexState::deserializeAttributes
// ----------------------------------------------------------------------------
unsigned int glitch::video::SFixedGLShaderVertexState::deserializeAttributes(glitch::video::SFixedGLShaderVertexState::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9da80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::createProgram  (binary VA: 0xd9deb0)
// Original: glitch::video::CGLSLShader::createProgram
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShader::createProgram(glitch::video::CGLSLShader::Self *self)
{
  glf::App::Self *Instance;

  *((uint32_t *)self + 15) = glCreateProgram();
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::releaseShaderCode  (binary VA: 0xd9def0)
// Original: glitch::video::CGLSLShader::releaseShaderCode
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::CGLSLShader::releaseShaderCode(glitch::video::CGLSLShader::Self *self)
{
  volatile int32_t *v1;
  volatile int32_t *result;

  v1 = *((volatile int32_t **)self + 13);
  *((uint32_t *)self + 13) = 0;
  if ( v1 != nullptr )
    sub_5459C0(v1);
  result = *((volatile int32_t **)self + 14);
  *((uint32_t *)self + 14) = 0;
  if ( result != nullptr )
    return (volatile int32_t *)sub_5459C0(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::releaseDriverSpecificResources  (binary VA: 0xd9df50)
// Original: glitch::video::CGLSLShader::releaseDriverSpecificResources
// ----------------------------------------------------------------------------
volatile int32_t * glitch::video::CGLSLShader::releaseDriverSpecificResources(glitch::video::CGLSLShader::Self *self)
{
  if ( *((uint32_t *)self + 15) != 0 )
  {
    glDeleteProgram(*((uint32_t *)self + 15));
    *((uint32_t *)self + 15) = 0;
  }
  return glitch::video::CGLSLShader::releaseShaderCode(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::Construct  (binary VA: 0xd9dfa0)
// Original: glitch::video::CGLSLShaderCode::CGLSLShaderCode
// ----------------------------------------------------------------------------
glitch::video::CGLSLShaderCode::Self * glitch::video::CGLSLShaderCode::Construct(glitch::video::CGLSLShaderCode::Self *self, glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *a2)
{
  glitch::video::IShaderCode::Construct(self, (const char *)&unk_1B15112);
  *((uint32_t *)self + 4) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207B1F0);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 20) = 0;
  return (glitch::video::CGLSLShaderCode::Self *)(a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::createShader  (binary VA: 0xd9e000)
// Original: glitch::video::CGLSLShaderCode::createShader
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderCode::createShader(glitch::video::CGLSLShaderCode::Self *self, glf::App::Self *a2, const char **a3, int a4)
{
  int v4;
  glf::App::Self *Instance;

  v4 = *((uint32_t *)self + 4);
  if ( v4 == 0 )
  {
    *((uint32_t *)self + 4) = glCreateShader(a2);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    v4 = *((uint32_t *)self + 4);
  }
  return ((glShaderSource(v4, a4, a3, 0)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::deserializeAttributes  (binary VA: 0xd9e070)
// Original: glitch::video::CGLSLShaderCode::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderCode::deserializeAttributes(glitch::video::CGLSLShaderCode::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9e070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::compileShader  (binary VA: 0xd9e220)
// Original: glitch::video::CGLSLShaderCode::compileShader
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderCode::compileShader(glitch::video::CGLSLShaderCode::Self *self, glitch::core::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9e220)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderCode::Construct  (binary VA: 0xd9e690)
// Original: glitch::video::CGLSLShaderCode::CGLSLShaderCode
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderCode::Construct(glitch::video::CGLSLShaderCode::Self *a1, char *a2, char **a3, int a4, int a5, char a6)
{
  int v6;
  char **v7;

  glitch::video::IShaderCode::Construct(a1, a2);
  *((uint32_t *)a1 + 4) = 0;
  *((uint8_t *)a1 + 20) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207B1F0);
  *((uint32_t *)a1 + 3) = a5;
  *((uint8_t *)a1 + 21) = a6;
  v6 = 0;
  if ( *a3 != nullptr )
  {
    v7 = a3;
    do
      ++v7;
    while ( *v7 != nullptr );
    v6 = v7 - a3;
  }
  glitch::video::CGLSLShaderCode::createShader(a1, (glf::App::Self *)((a4 == 6) + 35632), (const char **)a3, v6);
  return glitch::video::CGLSLShaderCode::compileShader(a1, nullptr);
}



// ============================================================================
// Address:   0xd9e740 (size: 20 bytes)
// Symbol:    _ZN6glitch5video18CGLSLShaderHandlerC2Ev
// Demangled: glitch::video::CGLSLShaderHandler::CGLSLShaderHandler(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video18CGLSLShaderHandlerC1Ev'
glitch::video::CGLSLShaderHandler::Self *glitch::video::CGLSLShaderHandler::Construct(
        glitch::video::CGLSLShaderHandler::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderHandler::doVersionCheck  (binary VA: 0xd9e760)
// Original: glitch::video::CGLSLShaderHandler::doVersionCheck
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderHandler::doVersionCheck(glitch::video::CGLSLShaderHandler::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9e760)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShaderHandler::initShaderHandler  (binary VA: 0xd9e910)
// Original: glitch::video::CGLSLShaderHandler::initShaderHandler
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShaderHandler::initShaderHandler(glitch::video::CGLSLShaderHandler::Self *self)
{
  GLint params[4];

  glGetIntegerv(0x8869u, params);
  *((uint32_t *)self + 1) = params[0];
  return 1;
}



// ============================================================================
// Address:   0xd9e950 (size: 59 bytes)
// Symbol:    _ZN6glitch5video18CGLSLShaderManagerC2Ev
// Demangled: glitch::video::CGLSLShaderManager::CGLSLShaderManager(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video18CGLSLShaderManagerC1Ev'
void (**glitch::video::CGLSLShaderManager::CGLSLShaderManager(
        glitch::video::CGLSLShaderManager::Self *self))(glitch::video::CGLSLShaderManager::Self * self)
{
  glitch::video::ICodeShaderManager::Construct(self);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207B228);
  return (void (**)(glitch::video::CGLSLShaderManager::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207B228));
}


// ============================================================================
// Address:   0xd9e990 (size: 155 bytes)
// Symbol:    _ZN6glitch5video13CGenericBakerC2EPKNS0_7IShaderE
// Demangled: glitch::video::CGenericBaker::CGenericBaker(glitch::video::IShader const*)
// ============================================================================
// Alternative name is '_ZN6glitch5video13CGenericBakerC1EPKNS0_7IShaderE'
void (**glitch::video::CGenericBaker::CGenericBaker(
        glitch::video::CGenericBaker::Self *self,
        const glitch::video::IShader::Self *a2))(glitch::video::CGenericBaker::Self * self)
{
  const glitch::video::IShader::Self *v2;
  void (**result)(glitch::video::CGenericBaker::Self *);
  int16_t v4; // bp
  char v5;
  int v6;
  int v7;

  v2 = a2;
  result = (void (**)(glitch::video::CGenericBaker::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207B868));
  v7 = 2;
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207B868);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint16_t *)self + 10) = -1;
  *((uint8_t *)self + 22) = 0;
  do
  {
    v4 = *((uint16_t *)v2 + 13);
    if ( v4 != 0 )
    {
      result = nullptr;
      v5 = *((uint8_t *)self + 22);
      v6 = 16 * ((uint16_t)(v4 - 1) + 1);
      do
      {
        if ( v5 == 0 )
          v5 = *((uint8_t *)result + *((uint32_t *)v2 + 5) + 11) & 1;
        result += 4;
        *((uint8_t *)self + 22) = v5;
      }
      while ( result != (void (**)(glitch::video::CGenericBaker::Self *))v6 );
    }
    v2 = (const glitch::video::IShader::Self *)((char *)v2 + 8);
    --v7;
  }
  while ( v7 != 0 );
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_ead9ea30  (binary VA: 0xd9ea30)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_ead9ea30()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C23C0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_ead9ea50  (binary VA: 0xd9ea50)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_ead9ea50()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2031FC0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderVertexAttributeDef::deserializeAttributes  (binary VA: 0xd9ea70)
// Original: glitch::video::SShaderVertexAttributeDef::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderVertexAttributeDef::deserializeAttributes(glitch::video::SShaderVertexAttributeDef::Self *self, glitch::io::IAttributes::Self *a2)
{
  int v2;
  int (*v3)(glitch::io::IAttributes::Self *, const char *, char **);
  char **StringsInternal;
  int (*v5)(glitch::io::IAttributes::Self *, const char *, char **);
  char **v6;

  v2 = 0;
  if ( *(uint32_t *)self != 0 )
    v2 = *(uint32_t *)self + 4;
  G4_VCALL<void>(a2, 48, v2);
  G4_VCALL<void>(a2, 12);
  v3 = *(int (**)(glitch::io::IAttributes::Self *, const char *, char **))(*(uint32_t *)a2 + 256);
  StringsInternal = glitch::video::getStringsInternal_ead9ea30();
  *((uint8_t *)self + 4) = v3(a2, "Type", StringsInternal);
  v5 = *(int (**)(glitch::io::IAttributes::Self *, const char *, char **))(*(uint32_t *)a2 + 256);
  v6 = glitch::video::getStringsInternal_ead9ea50();
  *((uint8_t *)self + 5) = v5(a2, "ValueType", v6);
  *((uint16_t *)self + 3) = G4_VCALL<int>(a2, 88, "ArraySize");
  *((uint16_t *)self + 4) = G4_VCALL<int>(a2, 88, "Index");
  *((uint16_t *)self + 5) = G4_VCALL<int>(a2, 88, "ParameterLink");
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderVertexAttributeDef::serializeAttributes  (binary VA: 0xd9eb60)
// Original: glitch::video::SShaderVertexAttributeDef::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderVertexAttributeDef::serializeAttributes(glitch::video::SShaderVertexAttributeDef::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d9eb60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::instantiateIrradianceManager  (binary VA: 0xda7fc0)
// Original: glitch::video::IVideoDriver::instantiateIrradianceManager
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::instantiateIrradianceManager(glitch::IDevice::Self **self)
{
  int result;
  volatile int32_t *v2;

  result = (*((int (**)(glitch::IDevice::Self **))*self + 16))(self);
  if ( (result & 7) == 0 )
  {
    v2 = (volatile int32_t *)opNew(0x6Cu);
    glitch::indexedIrradiance::CIndexedIrradianceManager::Construct(
      (glitch::indexedIrradiance::CIndexedIrradianceManager::Self *)v2,
      *(self + 111));
    if ( v2 != nullptr )
      sub_8B1B00(v2 + 1);
    result = (int)(uintptr_t)(*(self + 196));
    *(self + 196) = (glitch::IDevice::Self *)v2;
    if ( result != 0 )
      return sub_5459C0((volatile int32_t *)result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::updateIrradianceCache  (binary VA: 0xda8050)
// Original: glitch::video::IVideoDriver::updateIrradianceCache
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::updateIrradianceCache(glitch::video::IVideoDriver::Self *a1, int a2)
{
  int v2;
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v6[6];

  v2 = *((uint32_t *)a1 + 196);
  v3 = (float)(*((float *)a1 + 176) + *((float *)a1 + 173)) * 0.5;
  v4 = (float)(*((float *)a1 + 174) + *((float *)a1 + 171)) * 0.5;
  v6[1] = (float)(*((float *)a1 + 175) + *((float *)a1 + 172)) * 0.5;
  v6[2] = v3;
  v6[0] = v4;
  if ( v2 == 0 )
  {
    glitch::video::IVideoDriver::instantiateIrradianceManager((glitch::IDevice::Self **)a1);
    v2 = *((uint32_t *)a1 + 196);
  }
  return G4_VCALL<int>(v2, 12, v6, a2, a2 + 16, a2 + 32, a2 + 48, a2 + 64, a2 + 80, a2 + 96, a2 + 108, a2 + 120);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::loadBinaryAttributes  (binary VA: 0xdac3d0)
// Original: glitch::video::SShaderParameterDef::loadBinaryAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderParameterDef::loadBinaryAttributes(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self, boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_dac3d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::init  (binary VA: 0xdac530)
// Original: glitch::video::C2DDriver::init
// ----------------------------------------------------------------------------
void glitch::video::C2DDriver::init(glitch::video::C2DDriver::Self *self)
{
  glitch::video::C2DDriver::Self *v1;
  glitch::video::Self *v2;
  glitch::video::Self *v3;
  glitch::video::Self *v4;
  glitch::video::Self *v5;
  glitch::video::Self *v6;
  glitch::video::Self *v7;
  typedef const glitch::video::CMaterial::Self *_g4_t_v8;
  typedef const glitch::video::CMaterial::Self *_g4_t_v9;
  typedef const glitch::video::CMaterial::Self *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v13;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v14;
  typedef glitch::video::Self *_g4_t_v15;
  typedef glitch::video::Self *_g4_t_v16;
  typedef glitch::video::Self *_g4_t_v17;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v18;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v19[4];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v10)) > _g4_s2 ? (4u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v11)) > _g4_s3 ? (8u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v12)) > _g4_s4 ? (8u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v13)) > _g4_s5 ? (44u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v15)) > _g4_s7 ? (48u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v16)) > _g4_s8 ? (64u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v17)) > _g4_s9 ? (80u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v18)) > _g4_s10 ? (88u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v19)) > _g4_s11 ? (92u + sizeof(_g4_t_v19)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 64u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 80u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 88u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 92u);

  v1 = self;
  v19[3] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)&self;
  if ( *((uint8_t *)self + 30) == 0 )
  {
    v8 = *(const glitch::video::CMaterial::Self **)(*((uint32_t *)self + 2) + 452);
    glitch::video::CMaterialRendererManager::createMaterialInstance((glitch::video::CMaterial::Self **)&v15, *(int *)(*((uint32_t *)v1 + 2) + 452), (int)*((uint32_t *)v1 + 2), 4, nullptr, nullptr);
    v2 = v15;
    if ( v15 != nullptr )
      sub_8B1B00((volatile int32_t *)v15);
    v3 = *((glitch::video::Self **)v1 + 3);
    *((uint32_t *)v1 + 3) = (uint32_t)(uintptr_t)(v2);
    if ( v3 != nullptr )
      glitch::video::intrusive_ptr_release(v3, v8);
    if ( v15 != nullptr )
      glitch::video::intrusive_ptr_release(v15, v8);
    v11 = *((uint32_t *)v1 + 2);
    v9 = *(const glitch::video::CMaterial::Self **)(v11 + 452);
    glitch::video::CMaterialRendererManager::createMaterialInstance((glitch::video::CMaterial::Self **)&v16, *(int *)(*((uint32_t *)v1 + 2) + 452), (int)*((uint32_t *)v1 + 2), 10, nullptr, nullptr);
    v4 = v16;
    if ( v16 != nullptr )
      sub_8B1B00((volatile int32_t *)v16);
    v5 = *((glitch::video::Self **)v1 + 4);
    *((uint32_t *)v1 + 4) = (uint32_t)(uintptr_t)(v4);
    if ( v5 != nullptr )
      glitch::video::intrusive_ptr_release(v5, v9);
    if ( v16 != nullptr )
      glitch::video::intrusive_ptr_release(v16, v9);
    if ( ((*(int (**)(uint32_t))(**((uint32_t **)v1 + 2) + 64))(*((uint32_t *)v1 + 2)) & 7) == 0 )
    {
      v13 = *(glitch::video::CMaterialRenderer::Self **)(*((uint32_t *)v1 + 4) + 4);
      v18 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                     (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"split",
                                                                     nullptr,
                                                                     v11);
      glitch::video::CMaterialRenderer::getTechniqueID(v13, (const glitch::core::SSharedString::Self *)&v18);
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v18);
    }
    *((uint16_t *)v1 + 10) = glitch::video::CMaterialRenderer::getParameterID(
                            *(uint32_t *)(*((uint32_t *)v1 + 4) + 4),
                            2,
                            0,
                            0);
    v12 = *((uint32_t *)v1 + 2);
    v10 = *(const glitch::video::CMaterial::Self **)(v12 + 452);
    glitch::video::CMaterialRendererManager::createMaterialInstance((glitch::video::CMaterial::Self **)&v17, *(int *)(*((uint32_t *)v1 + 2) + 452), (int)*((uint32_t *)v1 + 2), 7, nullptr, nullptr);
    v6 = v17;
    if ( v17 != nullptr )
      sub_8B1B00((volatile int32_t *)v17);
    v7 = *((glitch::video::Self **)v1 + 6);
    *((uint32_t *)v1 + 6) = (uint32_t)(uintptr_t)(v6);
    if ( v7 != nullptr )
      glitch::video::intrusive_ptr_release(v7, v10);
    if ( v17 != nullptr )
      glitch::video::intrusive_ptr_release(v17, v10);
    if ( ((*(int (**)(uint32_t))(**((uint32_t **)v1 + 2) + 64))(*((uint32_t *)v1 + 2)) & 7) == 0 )
    {
      v14 = *(glitch::video::CMaterialRenderer::Self **)(*((uint32_t *)v1 + 6) + 4);
      v19[0] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)"split",
                                                                        nullptr,
                                                                        v12);
      glitch::video::CMaterialRenderer::getTechniqueID(v14, (const glitch::core::SSharedString::Self *)v19);
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v19);
    }
    *((uint16_t *)v1 + 14) = glitch::video::CMaterialRenderer::getParameterID(
                            *(uint32_t *)(*((uint32_t *)v1 + 6) + 4),
                            2,
                            0,
                            0);
    *((uint8_t *)v1 + 30) = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::get2DMaterial  (binary VA: 0xdac7c0)
// Original: glitch::video::C2DDriver::get2DMaterial
// ----------------------------------------------------------------------------
glitch::video::C2DDriver::Self * glitch::video::C2DDriver::get2DMaterial(glitch::video::C2DDriver::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, uint32_t *a3, char a4)
{
  char v4;
  volatile int32_t *v5;

  v4 = a4;
  if ( *((uint8_t *)a2 + 30) == 0 )
  {
    glitch::video::C2DDriver::init((glitch::video::C2DDriver::Self *)(a2));
    v4 = a4;
  }
  if ( *a3 == 0 )
  {
    v5 = *((volatile int32_t **)a2 + 3);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
    if ( v5 == nullptr )
      return self;
    goto LABEL_6;
  }
  if ( v4 != 0 )
  {
    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
      *((uint32_t *)a2 + 4),
      *((uint16_t *)a2 + 10),
      0,
      a3);
    v5 = *((volatile int32_t **)a2 + 4);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
    if ( v5 == nullptr )
      return self;
    goto LABEL_6;
  }
  glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
    *((uint32_t *)a2 + 6),
    *((uint16_t *)a2 + 14),
    0,
    a3);
  v5 = *((volatile int32_t **)a2 + 6);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
  if ( v5 != nullptr )
LABEL_6:
    sub_8B1B00(v5);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::get2DMaterial  (binary VA: 0xdac8a0)
// Original: glitch::video::C2DDriver::get2DMaterial
// ----------------------------------------------------------------------------
glitch::video::C2DDriver::Self * glitch::video::C2DDriver::get2DMaterial(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4)
{
  glitch::video::C2DDriver::get2DMaterial(
    self,
    *(const boost::intrusive_ptr<glitch::video::ITexture::Self> **)(*((uint32_t *)a2 + 111) + 12),
    a3,
    a4);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::set2DTexture  (binary VA: 0xdac900)
// Original: glitch::video::C2DDriver::set2DTexture
// ----------------------------------------------------------------------------
glitch::video::C2DDriver::Self * glitch::video::C2DDriver::set2DTexture(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self **a2, uint32_t *a3, char a4)
{
  return (glitch::video::C2DDriver::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dac900)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::set2DTexture  (binary VA: 0xdac9d0)
// Original: glitch::video::C2DDriver::set2DTexture
// ----------------------------------------------------------------------------
glitch::video::C2DDriver::Self * glitch::video::C2DDriver::set2DTexture(glitch::video::C2DDriver::Self *self, glitch::video::IVideoDriver::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4)
{
  glitch::video::C2DDriver::set2DTexture(self, *(glitch::video::IVideoDriver::Self ***)(*((uint32_t *)a2 + 111) + 12), a3, a4);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdaca30)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int a3, int a4, int a5, int a6, char a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_daca30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdacb40)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DImage(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, char a7)
{
  return glitch::video::C2DDriver::draw2DImage(
           *(glitch::video::IVideoDriver::Self ***)(*(uint32_t *)(a1 + 444) + 12),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdacba0)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3, uint32_t *a4, int a5, int a6, char a7)
{
  int v7;
  int v8;
  int v9;
  typedef glitch::video::CMaterial::Self *_g4_t_v11;
  typedef glitch::video::Self *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v11)) > _g4_s0 ? (4u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (60u + sizeof(_g4_t_v12)) > _g4_s1 ? (60u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v13)) > _g4_s2 ? (64u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_v14)) > _g4_s3 ? (68u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (72u + sizeof(_g4_t_v15)) > _g4_s4 ? (72u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (76u + sizeof(_g4_t_v16)) > _g4_s5 ? (76u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v17)) > _g4_s6 ? (80u + sizeof(_g4_t_v17)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 64u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 68u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 72u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 76u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 80u);

  glitch::video::C2DDriver::set2DTexture((glitch::video::C2DDriver::Self *)&v12, a1, a2, a7);
  if ( v12 != nullptr )
    glitch::video::intrusive_ptr_release(v12, v11);
  v7 = a4[2] - *a4;
  v8 = a4[3] - a4[1];
  v17[0] = a6;
  v17[1] = a6;
  v9 = *a3;
  v17[2] = a6;
  v13 = v9;
  v14 = a3[1];
  v17[3] = a6;
  v15 = v9 + __builtin_abs(v7);
  v16 = v14 + __builtin_abs(v8);
  return G4_VCALL<int>(a1[2], 56, &v13, a4, v17, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdaccb0)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DImage(int a1, uint32_t *a2, int *a3, uint32_t *a4, int a5, int a6, char a7)
{
  return glitch::video::C2DDriver::draw2DImage(
           *(glitch::video::IVideoDriver::Self ***)(*(uint32_t *)(a1 + 444) + 12),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdacd10)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
unsigned int glitch::video::C2DDriver::draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3, int *a4, int *a5, int a6, int a7, int a8, char a9)
{
  int v9;
  int v10;
  unsigned int result;
  unsigned int v12;
  int v13;
  int v14;
  int v15[9];

  v9 = a3[1];
  v15[0] = *a3;
  v15[1] = v9;
  v10 = *a5;
  result = (unsigned int)(a5[1] - *a5) >> 2;
  if ( result != 0 )
  {
    v12 = 0;
    v13 = *a4;
    do
    {
      glitch::video::C2DDriver::draw2DImage(a1, a2, v15, (uint32_t *)(16 * *(uint32_t *)(v10 + 4 * v12) + v13), a7, a8, a9);
      v10 = *a5;
      v13 = *a4;
      v14 = 16 * *(uint32_t *)(*a5 + 4 * v12++);
      v15[0] += a6 + *(uint32_t *)(*a4 + v14 + 8) - *(uint32_t *)(*a4 + v14);
      result = (a5[1] - v10) >> 2;
    }
    while ( v12 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdacde0)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
unsigned int glitch::video::C2DDriver::draw2DImage(int a1, uint32_t *a2, int *a3, int *a4, int *a5, int a6, int a7, int a8, char a9)
{
  return glitch::video::C2DDriver::draw2DImage(
           *(glitch::video::IVideoDriver::Self ***)(*(uint32_t *)(a1 + 444) + 12),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdace50)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DImage(glitch::video::IVideoDriver::Self **a1, uint32_t *a2, int *a3)
{
  int v3;
  uint32_t v5[7];

  v5[0] = 0;
  v5[1] = 0;
  v3 = *(uint32_t *)(*a2 + 20);
  v5[3] = *(uint32_t *)(*a2 + 24);
  v5[2] = v3;
  return glitch::video::C2DDriver::draw2DImage(a1, a2, a3, v5, 0, -1, 0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DImage  (binary VA: 0xdaced0)
// Original: glitch::video::C2DDriver::draw2DImage
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DImage(int a1, uint32_t *a2, int *a3)
{
  return glitch::video::C2DDriver::draw2DImage(*(glitch::video::IVideoDriver::Self ***)(*(uint32_t *)(a1 + 444) + 12), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::deleteInfo  (binary VA: 0xdad0b0)
// Original: glitch::video::CGLSLShader::deleteInfo
// ----------------------------------------------------------------------------
int glitch::video::CGLSLShader::deleteInfo(glitch::video::CGLSLShader::Self *self, bool a2)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v2;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v3;
  int result;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v5;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v6;
  int v7;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v8;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v9;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v12;

  v2 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 4);
  if ( v2 != nullptr )
  {
    v11 = &v2[3 * *((uint8_t *)self + 44)];
    while ( v11 != v2 )
    {
      v8 = v2;
      v2 += 3;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v8);
    }
    if ( a2 || *((uint32_t *)self + 17) != 0 )
    {
      v3 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 5);
      v12 = &v3[4 * *((uint16_t *)self + 13)];
      while ( v12 != v3 )
      {
        v9 = v3;
        v3 += 4;
        boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v9);
      }
      gll_operator_delete_arr(*((uint32_t *)self + 4));
    }
    else
    {
      v7 = *((uint32_t *)self + 6);
      *((uint32_t *)self + 17) = *((uint32_t *)self + 4);
      *((uint32_t *)self + 18) = *((uint32_t *)self + 5);
      *((uint32_t *)self + 19) = v7;
    }
    *((uint32_t *)self + 5) = 0;
    *((uint16_t *)self + 12) = 0;
    *((uint16_t *)self + 13) = 0;
    *((uint32_t *)self + 4) = 0;
  }
  result = a2;
  if ( a2 )
  {
    result = *((uint32_t *)self + 17);
    if ( result != 0 )
    {
      v5 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 18);
      v6 = &v5[4 * *((uint16_t *)self + 39)];
      if ( v5 != v6 )
      {
        do
        {
          v10 = v5;
          v5 += 4;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v10);
        }
        while ( v6 != v5 );
        result = *((uint32_t *)self + 17);
      }
      result = gll_operator_delete_arr(result);
    }
  }
  *((uint32_t *)self + 10) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::Destroy  (binary VA: 0xdad1d0)
// Original: glitch::video::CGLSLShader::~CGLSLShader
// ----------------------------------------------------------------------------
void glitch::video::CGLSLShader::Destroy(glitch::video::CGLSLShader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207B1C8);
  if ( *((uint32_t *)self + 15) != 0 )
  {
    glDeleteProgram(*((uint32_t *)self + 15));
    *((uint32_t *)self + 15) = 0;
  }
  glitch::video::CGLSLShader::deleteInfo(self, true);
  if ( *((uint32_t *)self + 14) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 14));
  if ( *((uint32_t *)self + 13) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 13));
  glitch::video::IShader::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGLSLShader::Destroy_eadad250  (binary VA: 0xdad250)
// Original: glitch::video::CGLSLShader::~CGLSLShader
// ----------------------------------------------------------------------------
void glitch::video::CGLSLShader::Destroy_eadad250(glitch::video::CGLSLShader::Self *self)
{
  glitch::video::CGLSLShader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderVertexAttributeDef::loadBinaryAttributes  (binary VA: 0xdad430)
// Original: glitch::video::SShaderVertexAttributeDef::loadBinaryAttributes
// ----------------------------------------------------------------------------
int glitch::video::SShaderVertexAttributeDef::loadBinaryAttributes(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self, boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_dad430)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::sortParameters  (binary VA: 0xdae990)
// Original: glitch::video::sortParameters
// ----------------------------------------------------------------------------
int glitch::video::sortParameters(glitch::video::Self *self, glitch::video::SShaderParameterDef::Self *a2)
{
  size_t v2;
  int v3;
  glitch::video::Self *v4;
  volatile int32_t *v5;
  bool v6;
  glitch::core::Self *v7;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v8;
  glitch::core::Self *v9;
  volatile int32_t *v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v12;
  int16_t v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v15;
  int16_t v16;
  glitch::core::Self *v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v18;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v19;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v20;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v21;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v22;
  glitch::video::Self *v23;
  unsigned int v24;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v25;
  char *v26;
  int v27;
  bool v28;
  int16_t v29;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v30;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v31;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v32;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v33;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v34;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v35;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v37;
  typedef int _g4_t_v38;
  typedef void *_g4_t_v39;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v40;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef uint16_t _g4_t_v44;
  typedef glitch::core::Self *_g4_t_v45;
  typedef glitch::video::Self *_g4_t_v46;
  typedef char *_g4_t_v47;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v48;
  typedef int _g4_t_v49;
  typedef glitch::video::Self *_g4_t_v50;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v51;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v52;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v53;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v54;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v55;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v56;
  typedef int _g4_t_v57;
  typedef uint8_t _g4_t_v58;
  typedef char _g4_t_v59;
  typedef char _g4_t_v60;
  typedef char _g4_t_v61;
  typedef int16_t _g4_t_v62;
  typedef int16_t _g4_t_v63;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (0u + sizeof(_g4_t_v37)) > _g4_s0 ? (0u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v38)) > _g4_s1 ? (4u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v39)) > _g4_s2 ? (4u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v40)) > _g4_s3 ? (16u + sizeof(_g4_t_v40)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v41)) > _g4_s4 ? (16u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v42)) > _g4_s5 ? (20u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v43)) > _g4_s6 ? (24u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (30u + sizeof(_g4_t_v44)) > _g4_s7 ? (30u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v45)) > _g4_s8 ? (32u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v46)) > _g4_s9 ? (36u + sizeof(_g4_t_v46)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v47)) > _g4_s10 ? (40u + sizeof(_g4_t_v47)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v48)) > _g4_s11 ? (44u + sizeof(_g4_t_v48)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v49)) > _g4_s12 ? (44u + sizeof(_g4_t_v49)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v50)) > _g4_s13 ? (44u + sizeof(_g4_t_v50)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v51)) > _g4_s14 ? (48u + sizeof(_g4_t_v51)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v52)) > _g4_s15 ? (64u + sizeof(_g4_t_v52)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v53)) > _g4_s16 ? (80u + sizeof(_g4_t_v53)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v54)) > _g4_s17 ? (96u + sizeof(_g4_t_v54)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v55)) > _g4_s18 ? (112u + sizeof(_g4_t_v55)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v56)) > _g4_s19 ? (128u + sizeof(_g4_t_v56)) : _g4_s19,
    _g4_s21 = (132u + sizeof(_g4_t_v57)) > _g4_s20 ? (132u + sizeof(_g4_t_v57)) : _g4_s20,
    _g4_s22 = (136u + sizeof(_g4_t_v58)) > _g4_s21 ? (136u + sizeof(_g4_t_v58)) : _g4_s21,
    _g4_s23 = (137u + sizeof(_g4_t_v59)) > _g4_s22 ? (137u + sizeof(_g4_t_v59)) : _g4_s22,
    _g4_s24 = (138u + sizeof(_g4_t_v60)) > _g4_s23 ? (138u + sizeof(_g4_t_v60)) : _g4_s23,
    _g4_s25 = (139u + sizeof(_g4_t_v61)) > _g4_s24 ? (139u + sizeof(_g4_t_v61)) : _g4_s24,
    _g4_s26 = (140u + sizeof(_g4_t_v62)) > _g4_s25 ? (140u + sizeof(_g4_t_v62)) : _g4_s25,
    _g4_s27 = (142u + sizeof(_g4_t_v63)) > _g4_s26 ? (142u + sizeof(_g4_t_v63)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 0u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 4u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 4u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 16u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 30u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 44u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 44u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 48u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 64u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 80u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 96u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 112u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 128u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 132u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 136u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 137u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 138u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 139u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 140u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 142u);

  v44 = 0;
  if ( (uint16_t)(uintptr_t)(a2) != 0 )
  {
    v2 = 16 * (uint16_t)(uintptr_t)(a2);
    v3 = glitch::core::allocProcessBuffer(v2, v38);
    v45 = (glitch::core::Self *)v3;
    if ( self != (glitch::video::Self *)((char *)self + v2) )
    {
      v4 = self;
      do
      {
        if ( v3 != 0 )
        {
          v5 = *(volatile int32_t **)v4;
          v6 = *(uint32_t *)v4 == 0;
          *(uint32_t *)v3 = *(uint32_t *)v4;
          if ( !v6 )
            __sync_add_and_fetch(v5, 1u);
          *(uint32_t *)(v3 + 4) = *((uint32_t *)v4 + 1);
          *(uint8_t *)(v3 + 8) = *((uint8_t *)v4 + 8);
          *(uint8_t *)(v3 + 9) = *((uint8_t *)v4 + 9);
          *(uint8_t *)(v3 + 10) = *((uint8_t *)v4 + 10);
          *(uint8_t *)(v3 + 11) = *((uint8_t *)v4 + 11);
          *(uint16_t *)(v3 + 12) = *((uint16_t *)v4 + 6);
          *(uint16_t *)(v3 + 14) = *((uint16_t *)v4 + 7);
        }
        v4 = (glitch::video::Self *)((char *)v4 + 16);
        v3 += 16;
      }
      while ( (glitch::video::Self *)((char *)self + v2) != v4 );
    }
    v47 = (char *)v45 + v2;
    if ( (glitch::core::Self *)((char *)v45 + v2) == v45 )
    {
      v23 = self;
      v43 = 0;
      v46 = self;
      v44 = 0;
      v42 = 0;
    }
    else
    {
      v7 = v45;
      v8 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)self;
      v9 = v45;
      do
      {
        while ( (unsigned int)*((uint8_t *)v7 + 8) - 75 > 0x42 )
        {
          v14 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
          v15 = nullptr;
          v52 = v14;
          if ( v14 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v14, 1u);
            v15 = v52;
          }
          v52 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v9;
          *(uint32_t *)v9 = (uint32_t)(uintptr_t)(v15);
          v41 = v8;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v52);
          *((uint32_t *)v9 + 1) = *((uint32_t *)v7 + 1);
          *((uint8_t *)v9 + 8) = *((uint8_t *)v7 + 8);
          *((uint8_t *)v9 + 9) = *((uint8_t *)v7 + 9);
          *((uint8_t *)v9 + 10) = *((uint8_t *)v7 + 10);
          *((uint8_t *)v9 + 11) = *((uint8_t *)v7 + 11);
          *((uint16_t *)v9 + 6) = *((uint16_t *)v7 + 6);
          v16 = *((uint16_t *)v7 + 7);
          v7 = (glitch::core::Self *)((char *)v7 + 16);
          *((uint16_t *)v9 + 7) = v16;
          v9 = (glitch::core::Self *)((char *)v9 + 16);
          v8 = v41;
          if ( v47 == (char *)v7 )
            goto LABEL_18;
        }
        v48 = v8 + 4;
        v10 = *(volatile int32_t **)v7;
        v11 = nullptr;
        v51 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
        if ( v51 != nullptr )
        {
          __sync_add_and_fetch(v10, 1u);
          v11 = v51;
        }
        v12 = *v8;
        *v8 = v11;
        v51 = v12;
        v40 = v8;
        boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v51);
        v40[1] = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7 + 1);
        *((uint8_t *)v40 + 8) = *((uint8_t *)v7 + 8);
        *((uint8_t *)v40 + 9) = *((uint8_t *)v7 + 9);
        *((uint8_t *)v40 + 10) = *((uint8_t *)v7 + 10);
        *((uint8_t *)v40 + 11) = *((uint8_t *)v7 + 11);
        *((uint16_t *)v40 + 6) = *((uint16_t *)v7 + 6);
        v13 = *((uint16_t *)v7 + 7);
        v7 = (glitch::core::Self *)((char *)v7 + 16);
        *((uint16_t *)v40 + 7) = v13;
        v8 = v48;
      }
      while ( v47 != (char *)v7 );
LABEL_18:
      v46 = (glitch::video::Self *)v8;
      v49 = ((char *)v9 - (char *)v45) >> 4;
      v43 = (char *)v8 - (char *)self;
      v42 = ((char *)v8 - (char *)self) >> 4;
      v44 = v42;
      if ( v49 > 0 )
      {
        v17 = v45;
        v18 = v8;
        do
        {
          v19 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v17;
          v20 = nullptr;
          v53 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v17;
          if ( v53 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v19, 1u);
            v20 = v53;
          }
          v21 = *v18;
          *v18 = v20;
          v53 = v21;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v53);
          v18[1] = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v17 + 1);
          *((uint8_t *)v18 + 8) = *((uint8_t *)v17 + 8);
          *((uint8_t *)v18 + 9) = *((uint8_t *)v17 + 9);
          *((uint8_t *)v18 + 10) = *((uint8_t *)v17 + 10);
          *((uint8_t *)v18 + 11) = *((uint8_t *)v17 + 11);
          *((uint16_t *)v18 + 6) = *((uint16_t *)v17 + 6);
          *((uint16_t *)v18 + 7) = *((uint16_t *)v17 + 7);
          v17 = (glitch::core::Self *)((char *)v17 + 16);
          v18 += 4;
          --v49;
        }
        while ( v49 != 0 );
      }
      v22 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v45;
      do
      {
        v37 = v22;
        v22 += 4;
        boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v37);
      }
      while ( v47 != (char *)v22 );
      v23 = self;
    }
    if ( v46 != v23 )
    {
      _BitScanReverse(&v24, v42);
      sub_DADF00((int)(uintptr_t)(self), (unsigned int)(uintptr_t)(v46), 2 * (31 - (v24 ^ 0x1F)));
      if ( v43 <= 271 )
      {
        sub_DAD860((int)(uintptr_t)(self), (int)(uintptr_t)(v46));
        if ( v45 == nullptr )
          return v44;
        goto LABEL_42;
      }
      sub_DAD860((int)(uintptr_t)(self), (int)(uintptr_t)(self) + 256);
      if ( (glitch::video::Self *)((char *)self + 256) != v46 )
      {
        v50 = (glitch::video::Self *)((char *)self + 256);
        do
        {
          v25 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v50;
          v56 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v50;
          if ( v56 != nullptr )
            __sync_add_and_fetch((volatile int32_t *)v25, 1u);
          v26 = (char *)v50;
          v27 = *((uint32_t *)v50 + 1);
          v59 = *((uint8_t *)v50 + 9);
          v57 = v27;
          v60 = *((uint8_t *)v50 + 10);
          v61 = *((uint8_t *)v50 + 11);
          LOBYTE(v27) = *((uint8_t *)v50 + 8);
          v62 = *((uint16_t *)v50 + 6);
          v28 = (uint8_t)v27 < *((uint8_t *)v50 - 8);
          v29 = *((uint16_t *)v50 + 7);
          v58 = v27;
          v63 = v29;
          if ( v28 )
          {
            v26 = (char *)v50 - 16;
            v30 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v50;
            while ( 1 )
            {
              v31 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v26;
              v32 = nullptr;
              v54 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v26;
              if ( v54 != nullptr )
              {
                __sync_add_and_fetch((volatile int32_t *)v31, 1u);
                v32 = v54;
              }
              v33 = *v30;
              *v30 = v32;
              v54 = v33;
              boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v54);
              v30[1] = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v26 + 1);
              *((uint8_t *)v30 + 8) = v26[8];
              *((uint8_t *)v30 + 9) = v26[9];
              *((uint8_t *)v30 + 10) = v26[10];
              *((uint8_t *)v30 + 11) = v26[11];
              *((uint16_t *)v30 + 6) = *((uint16_t *)v26 + 6);
              *((uint16_t *)v30 + 7) = *((uint16_t *)v26 + 7);
              if ( (uint8_t)*(v26 - 8) <= v58 )
                break;
              v30 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v26;
              v26 -= 16;
            }
          }
          v34 = nullptr;
          v55 = v56;
          if ( v56 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v56, 1u);
            v34 = v55;
          }
          v35 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v26;
          *(uint32_t *)v26 = (uint32_t)(uintptr_t)(v34);
          v55 = v35;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v55);
          *((uint32_t *)v26 + 1) = v57;
          v26[8] = v58;
          v26[9] = v59;
          v26[10] = v60;
          v26[11] = v61;
          *((uint16_t *)v26 + 6) = v62;
          *((uint16_t *)v26 + 7) = v63;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v56);
          v50 = (glitch::video::Self *)((char *)v50 + 16);
        }
        while ( v50 != v46 );
      }
    }
    if ( v45 != nullptr )
LABEL_42:
      glitch::core::releaseProcessBuffer(v45, v39);
  }
  return v44;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::initParameters  (binary VA: 0xdaeef0)
// Original: glitch::video::CGenericBaker::initParameters
// ----------------------------------------------------------------------------
int glitch::video::CGenericBaker::initParameters(int a1, int *a2, uint8_t a3)
{
  int result;
  int16_t v4;
  int16_t *v5;
  int16_t *v6;
  uint8_t *v7;
  int v8;
  uint16_t v9;
  int16_t v10; // bp
  int v11;
  int v12;
  typedef int _g4_t_v13;
  typedef glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int16_t *_g4_t_v19;
  typedef int16_t *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef uint32_t _g4_t_v25[2];
  typedef uint32_t _g4_t_v26[2];
  typedef uint32_t _g4_t_v27[3];
  typedef uint32_t _g4_t_v28[3];
  typedef uint32_t _g4_t_v29[11];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v15)) > _g4_s2 ? (16u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v16)) > _g4_s3 ? (20u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v17)) > _g4_s4 ? (24u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v18)) > _g4_s5 ? (28u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v19)) > _g4_s6 ? (32u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v20)) > _g4_s7 ? (36u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v21)) > _g4_s8 ? (40u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v22)) > _g4_s9 ? (44u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v23)) > _g4_s10 ? (48u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v24)) > _g4_s11 ? (52u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v25)) > _g4_s12 ? (56u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v26)) > _g4_s13 ? (64u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v27)) > _g4_s14 ? (72u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v28)) > _g4_s15 ? (84u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v29)) > _g4_s16 ? (96u + sizeof(_g4_t_v29)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 52u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 56u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 64u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 72u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 84u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 96u);

  v18 = 0;
  v22 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 16) + 4) + 24) + 4);
  v19 = *(int16_t **)(v22 + 36);
  v20 = *(int16_t **)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*a2 + 4) + 24) + 12 * a3 + 4) + 36);
  do
  {
    result = *(uint32_t *)(v22 + 32);
    v4 = *(uint16_t *)(result + 8 * v18 + 26) - *(uint16_t *)(result + 8 * v18 + 24);
    if ( v4 != 0 )
    {
      v5 = v20;
      v21 = (uint16_t)(v4 - 1);
      v6 = v19;
      v17 = (int)(uintptr_t)(&v19[v21 + 1]);
      while ( 1 )
      {
LABEL_5:
        v7 = nullptr;
        v14 = *(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **)(a1 + 16);
        v8 = *((uint32_t *)v14 + 1);
        if ( (uint16_t)*v6 < *(uint16_t *)(v8 + 14) )
          v7 = (uint8_t *)(*(uint32_t *)(v8 + 32) + 16 * (uint16_t)*v6);
        v9 = *v5;
        if ( *v5 >= 0 )
        {
          v13 = 0;
          v16 = *a2;
          v15 = *(uint32_t *)(*a2 + 4);
          if ( v9 < *(uint16_t *)(v15 + 14) )
            v13 = *(uint32_t *)(v15 + 32) + 16 * v9;
          if ( v7 != nullptr && (v7[11] & 1) == 0 )
            break;
        }
LABEL_4:
        ++v6;
        ++v5;
        if ( v6 == (int16_t *)v17 )
          goto LABEL_14;
      }
      v10 = *v6;
      switch ( v7[8] )
      {
        case 2:
          v23 = 0;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
            v16,
            *v5,
            0,
            &v23);
          if ( v23 == 0 || *(uint16_t *)(v13 + 14) == 0xFFFF )
          {
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
              *(uint32_t *)(a1 + 16),
              *v6,
              0,
              &v23);
          }
          else
          {
            v12 = *(uint32_t *)(v23 + 8);
            if ( v12 == 0 )
              v12 = v23;
            v24 = v12;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_ITexture_d42273(
              *(uint32_t *)(a1 + 16),
              *v6,
              0,
              &v24);
          }
          sub_5ED480(&v23);
          goto LABEL_4;
        case 3:
          v11 = (uint8_t)v7[9] - 10;
          if ( v11 != 0 )
          {
            if ( v11 == 1 )
              glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
                v14,
                v10,
                0,
                (const glitch::core::CMatrix4<float> *)glitch::core::IdentityMatrix);
          }
          else
          {
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix3_float_049364(
              v14,
              v10,
              0,
              &glitch::core::IdentityMatrix3);
          }
          goto LABEL_4;
        case 0x1A:
          goto LABEL_4;
        case 0x37:
          v29[0] = 1065353216;
          v29[1] = 1065353216;
          v29[2] = 0;
          v29[3] = 0;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(
            v14,
            *v6,
            0,
            v29);
          goto LABEL_4;
        case 0x38:
          if ( v7[9] == 6 )
          {
            v25[0] = 1065353216;
            v25[1] = 1065353216;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(
              v14,
              *v6,
              0,
              v25);
          }
          else
          {
            v27[0] = 1065353216;
            v27[1] = 1065353216;
            v27[2] = 1065353216;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(
              v14,
              *v6,
              0,
              v27);
          }
          goto LABEL_4;
        case 0x39:
          if ( v7[9] == 6 )
          {
            v26[0] = 0;
            v26[1] = 0;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(
              v14,
              *v6,
              0,
              v26);
          }
          else
          {
            memset(v28, 0, sizeof(v28));
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(
              v14,
              *v6,
              0,
              v28);
          }
          goto LABEL_4;
        default:
          ++v6;
          ++v5;
          glitch::video::copyParameter(a1 + 16, v10, a2, v9);
          if ( v6 != (int16_t *)v17 )
            goto LABEL_5;
          break;
      }
LABEL_14:
      result = 2 * v21 + 2;
      v19 = (int16_t *)((char *)v19 + result);
      v20 = (int16_t *)((char *)v20 + result);
    }
    ++v18;
  }
  while ( v18 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGenericBaker::getBatchMaterial  (binary VA: 0xdaf300)
// Original: glitch::video::CGenericBaker::getBatchMaterial
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CGenericBaker::getBatchMaterial(volatile int32_t **a1, int a2, int *a3, uint8_t a4)
{
  int *v4;
  int v5;
  int v6;
  glitch::video::CMaterial::Self *v7;
  volatile int32_t *v8;
  const char *v10;
  uint16_t v11;
  glitch::video::CMaterialRenderer::Self *v12;
  const char *v13;
  unsigned int v14;
  int v15;
  glitch::video::CMaterialRenderer::Self **v16;
  glitch::video::CMaterialRenderer::Self *v17;
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *v18;
  int v19;
  size_t v20;
  int i;
  int v22;
  glitch::video::Self *v23;
  glitch::video::Self *v24;
  int v25;
  glitch::video::CMaterialVertexAttributeMap::Self *v26;
  glitch::video::CMaterialVertexAttributeMap::Self *v27;
  glitch::video::CMaterialVertexAttributeMap::Self *v28;
  void *v29;
  glitch::video::CVertexStreams::Self *v30;
  glitch::video::CMaterialRenderer::Self *v31;
  int v32;
  typedef glitch::video::CMaterialRenderer::Self **_g4_t_v33;
  typedef const char *_g4_t_v34;
  typedef const char *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v37;
  typedef void *_g4_t_v38;
  typedef glitch::video::Self *_g4_t_v39;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v40;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v41;
  typedef glitch::video::CVertexAttributeMap::Self *_g4_t_v42;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v43;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v44;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v45;
  typedef uint8_t _g4_t_v46;
  typedef glitch::video::CMaterial::Self *_g4_t_v47;
  typedef glitch::video::CMaterial::Self *_g4_t_v48;
  typedef glitch::video::CMaterial::Self *_g4_t_v49;
  typedef glitch::video::CMaterial::Self *_g4_t_v50;
  typedef volatile int32_t **_g4_t_v51;
  typedef int _g4_t_v52;
  typedef uint8_t _g4_t_v53;
  typedef char _g4_t_v54;
  typedef uint32_t _g4_t_v55[4];
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v56[4];
  typedef int _g4_t_v57[4];
  typedef glitch::video::Self *_g4_t_v58;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v59;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v60;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v61;
  typedef int _g4_t_v62;
  typedef void *_g4_t_v63;
  typedef uint32_t _g4_t_v64[2];
  typedef uint8_t _g4_t_v65[180];
  typedef uint32_t _g4_t_v66[2];
  typedef uint32_t _g4_t_v67[51];
  enum : size_t {
    _g4_s0 = 640u,
    _g4_s1 = (12u + sizeof(_g4_t_v33)) > _g4_s0 ? (12u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v34)) > _g4_s1 ? (32u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v35)) > _g4_s2 ? (32u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v36)) > _g4_s3 ? (32u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v37)) > _g4_s4 ? (32u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v38)) > _g4_s5 ? (36u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v39)) > _g4_s6 ? (36u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v40)) > _g4_s7 ? (36u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v41)) > _g4_s8 ? (36u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v42)) > _g4_s9 ? (36u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v43)) > _g4_s10 ? (36u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v44)) > _g4_s11 ? (36u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v45)) > _g4_s12 ? (36u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (43u + sizeof(_g4_t_v46)) > _g4_s13 ? (43u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v47)) > _g4_s14 ? (44u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v48)) > _g4_s15 ? (44u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v49)) > _g4_s16 ? (44u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v50)) > _g4_s17 ? (44u + sizeof(_g4_t_v50)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v51)) > _g4_s18 ? (48u + sizeof(_g4_t_v51)) : _g4_s18,
    _g4_s20 = (52u + sizeof(_g4_t_v52)) > _g4_s19 ? (52u + sizeof(_g4_t_v52)) : _g4_s19,
    _g4_s21 = (52u + sizeof(_g4_t_v53)) > _g4_s20 ? (52u + sizeof(_g4_t_v53)) : _g4_s20,
    _g4_s22 = (71u + sizeof(_g4_t_v54)) > _g4_s21 ? (71u + sizeof(_g4_t_v54)) : _g4_s21,
    _g4_s23 = (72u + sizeof(_g4_t_v55)) > _g4_s22 ? (72u + sizeof(_g4_t_v55)) : _g4_s22,
    _g4_s24 = (88u + sizeof(_g4_t_v56)) > _g4_s23 ? (88u + sizeof(_g4_t_v56)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v57)) > _g4_s24 ? (104u + sizeof(_g4_t_v57)) : _g4_s24,
    _g4_s26 = (120u + sizeof(_g4_t_v58)) > _g4_s25 ? (120u + sizeof(_g4_t_v58)) : _g4_s25,
    _g4_s27 = (136u + sizeof(_g4_t_v59)) > _g4_s26 ? (136u + sizeof(_g4_t_v59)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v60)) > _g4_s27 ? (152u + sizeof(_g4_t_v60)) : _g4_s27,
    _g4_s29 = (164u + sizeof(_g4_t_v61)) > _g4_s28 ? (164u + sizeof(_g4_t_v61)) : _g4_s28,
    _g4_s30 = (168u + sizeof(_g4_t_v62)) > _g4_s29 ? (168u + sizeof(_g4_t_v62)) : _g4_s29,
    _g4_s31 = (172u + sizeof(_g4_t_v63)) > _g4_s30 ? (172u + sizeof(_g4_t_v63)) : _g4_s30,
    _g4_s32 = (176u + sizeof(_g4_t_v64)) > _g4_s31 ? (176u + sizeof(_g4_t_v64)) : _g4_s31,
    _g4_s33 = (184u + sizeof(_g4_t_v65)) > _g4_s32 ? (184u + sizeof(_g4_t_v65)) : _g4_s32,
    _g4_s34 = (364u + sizeof(_g4_t_v66)) > _g4_s33 ? (364u + sizeof(_g4_t_v66)) : _g4_s33,
    _g4_s35 = (372u + sizeof(_g4_t_v67)) > _g4_s34 ? (372u + sizeof(_g4_t_v67)) : _g4_s34
  };
  alignas(16) uint8_t _g4_sf[_g4_s35];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 32u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 36u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 36u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 36u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 43u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 44u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 44u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 44u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 48u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 52u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 52u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 71u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 72u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 88u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 104u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 120u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 136u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 152u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 164u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 168u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 172u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 176u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 184u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 364u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 372u);

  v67[47] = (uint32_t)(uintptr_t)(&a1);
  v4 = a3;
  v5 = a2;
  v51 = a1;
  v46 = a4;
  v6 = *(uint32_t *)(*a3 + 4);
  if ( *(uint16_t *)(a2 + 20) != 0xFFFF )
  {
    v47 = *(glitch::video::CMaterial::Self **)(a2 + 16);
    v52 = *((uint32_t *)v47 + 1);
    v38 = *(void **)(*(uint32_t *)(v6 + 24) + 12 * a4 + 4);
    if ( memcmp(v38, *(const void **)(*(uint32_t *)(v52 + 24) + 4), 0x20u) == 0 )
    {
      v53 = v46;
      v7 = v47;
      goto LABEL_4;
    }
    glitch::video::CMaterialRenderer::setRenderState(v52, 0, 0, v38);
    v53 = v46;
    goto LABEL_8;
  }
  v34 = *(const char **)(*(uint32_t *)(v6 + 4) + 452);
  glitch::video::CMaterialRendererManager::getUniqueName(
    (glitch::video::CMaterialRendererManager::Self *)v55,
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *)(uintptr_t)v34,
    *(char **)(v6 + 8));
  v53 = v46;
  v10 = v34;
  v61 = *(glitch::video::CMaterialRenderer::Self **)(*v4 + 4);
  if ( v61 != nullptr )
  {
    sub_8B1B00((volatile int32_t *)v61);
    v10 = v34;
  }
  v35 = v10;
  v11 = glitch::video::cloneMaterialRenderer(&v61, v46, v10, v55);
  v12 = v61;
  *(uint16_t *)(v5 + 20) = v11;
  v13 = v35;
  if ( v12 != nullptr )
  {
    if ( __sync_fetch_and_add((volatile int32_t *)v12, 0xFFFFFFFF) == 1 )
    {
      v45 = v12;
      glitch::video::CMaterialRenderer::Destroy(v12);
      gll_operator_delete_arr((int)(uintptr_t)(v45));
      v11 = *(uint16_t *)(v5 + 20);
      v13 = v35;
    }
    else
    {
      v11 = *(uint16_t *)(v5 + 20);
    }
  }
  v14 = v11;
  v48 = *((glitch::video::CMaterial::Self **)v13 + 5);
  v15 = *((uint32_t *)v13 + 6) - (uint32_t)(uintptr_t)(v48);
  v16 = (glitch::video::CMaterialRenderer::Self **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( v14 < v15 >> 2 )
  {
    v49 = *((glitch::video::CMaterial::Self **)v48 + v14);
    if ( v49 != nullptr )
      v16 = (glitch::video::CMaterialRenderer::Self **)((char *)v49 + 24);
  }
  v17 = *v16;
  v18 = nullptr;
  v56[0] = v17;
  if ( v17 != nullptr )
  {
    sub_8B1B00((volatile int32_t *)v17);
    v18 = (glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *)(v56[0]);
  }
  glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::initParametersToIdentity(v18);
  sub_D8C210((int)(uintptr_t)(v64));
  v19 = *(uint32_t *)(*v4 + 36);
  if ( v19 != 0 )
  {
    v36 = v19 + 4;
    v20 = strlen((const char *)(v19 + 4));
    g4_std_compat::ostream_write(v65, v36, v20);
  }
  sub_D8C210((int)(uintptr_t)(v66));
  v50 = (glitch::video::CMaterial::Self *)v5;
  for ( i = 10; i != 0; --i )
  {
    v54 = byte_1B969BC[lrand48() % 0x3Eu];
    g4_std_compat::ostream_write(v67, &v54, 1);
  }
  v5 = (int)(uintptr_t)(v50);
  sub_D8E1C0(&v62, v66);
  g4_std_compat::g4_noop(v66);
  g4_std_compat::ostream_write(v65, (char *)&off_1B5AAE7 + 2, 1);
  g4_std_compat::ostream_write(v65, v62, *(uint32_t *)(v62 - 12));
  v22 = v62 - 12;
  if ( (int *)(v62 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v62 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v22);
  }
  sub_D8E1C0(v57, v64);
  v33 = v56;
  glitch::video::CMaterial::allocate((glitch::video::CMaterial::Self **)&v58, (volatile int32_t **)v56, (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)*(char **)v57, (char)0);
  v23 = v58;
  if ( v58 != nullptr )
  {
    v39 = v58;
    sub_8B1B00((volatile int32_t *)v58);
    v23 = v39;
  }
  v24 = *((glitch::video::Self **)v50 + 4);
  *((uint32_t *)v50 + 4) = (uint32_t)(uintptr_t)(v23);
  if ( v24 != nullptr )
    glitch::video::intrusive_ptr_release(v24, (const glitch::video::CMaterial::Self *)v56);
  if ( v58 != nullptr )
    glitch::video::intrusive_ptr_release(v58, (const glitch::video::CMaterial::Self *)v33);
  v25 = v57[0] - 12;
  if ( (int *)(v57[0] - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v57[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v25);
  }
  glitch::video::CMaterialVertexAttributeMap::allocate((volatile int32_t **)&v59, (glitch::video::CMaterialVertexAttributeMap::Self **)v56);
  v26 = v59;
  if ( v59 != nullptr )
  {
    v37 = v59;
    sub_8B1B00((volatile int32_t *)v59);
    v26 = v37;
  }
  v27 = *((glitch::video::CMaterialVertexAttributeMap::Self **)v50 + 3);
  *((uint32_t *)v50 + 3) = (uint32_t)(uintptr_t)(v26);
  if ( v27 != nullptr && __sync_fetch_and_add((volatile int32_t *)v27, 0xFFFFFFFF) == 1 )
  {
    v40 = v27;
    glitch::video::CMaterialVertexAttributeMap::Destroy(v27);
    gll_operator_delete_arr((int)(uintptr_t)(v40));
  }
  v28 = v59;
  if ( v59 != nullptr && __sync_fetch_and_add((volatile int32_t *)v59, 0xFFFFFFFF) == 1 )
  {
    v41 = v28;
    glitch::video::CMaterialVertexAttributeMap::Destroy(v28);
    gll_operator_delete_arr((int)(uintptr_t)(v41));
  }
  v60 = nullptr;
  v42 = (glitch::video::CVertexAttributeMap::Self *)opNew(0x24u);
  glitch::video::CVertexAttributeMap::Construct(
    v42,
    (const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *)&v60);
  v63 = v42;
  if ( v42 != nullptr )
    sub_8B1B00((volatile int32_t *)v42);
  glitch::video::CMaterialVertexAttributeMap::set(
    *((glitch::video::CMaterialVertexAttributeMap::Self **)v50 + 3),
    0,
    0,
    (const boost::intrusive_ptr<glitch::video::CVertexAttributeMap::Self> *)&v63);
  v29 = v63;
  if ( v63 != nullptr && __sync_fetch_and_add((volatile int32_t *)v63, 0xFFFFFFFF) == 1 )
    opDelete(v29);
  v30 = v60;
  if ( v60 != nullptr && __sync_fetch_and_add((volatile int32_t *)v60, 0xFFFFFFFF) == 1 )
  {
    v43 = v30;
    glitch::video::CVertexStreams::Destroy(v30);
    gll_operator_delete_arr((int)(uintptr_t)(v43));
  }
  g4_std_compat::g4_noop(v64);
  v31 = v56[0];
  if ( v56[0] != nullptr && __sync_fetch_and_add((volatile int32_t *)v56[0], 0xFFFFFFFF) == 1 )
  {
    v44 = v31;
    glitch::video::CMaterialRenderer::Destroy(v31);
    gll_operator_delete_arr((int)(uintptr_t)(v44));
  }
  v32 = v55[0] - 12;
  if ( (int *)(v55[0] - 12) == (int *)(uintptr_t)(&dword_20D3E6C
)    || __sync_fetch_and_add((volatile int32_t *)(v55[0] - 4), 0xFFFFFFFF) > 0 )
  {
LABEL_8:
    v7 = *(glitch::video::CMaterial::Self **)(v5 + 16);
    goto LABEL_4;
  }
  gll_operator_delete_arr(v32);
  v7 = *((glitch::video::CMaterial::Self **)v50 + 4);
LABEL_4:
  glitch::video::CMaterial::getTechnique(v7);
  glitch::video::CGenericBaker::initParameters(v5, v4, v53);
  v8 = *(volatile int32_t **)(v5 + 16);
  *v51 = v8;
  if ( v8 != nullptr )
    sub_8B1B00(v8);
  return v51;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::Construct  (binary VA: 0xdaf970)
// Original: glitch::video::IVideoDriver::IVideoDriver
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::Self * glitch::video::IVideoDriver::Construct(glitch::video::IVideoDriver::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, volatile int32_t **a8)
{
  return (glitch::video::CMaterialRendererManager::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_daf970)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::Construct  (binary VA: 0xdb02d0)
// Original: glitch::video::IVideoDriver::IVideoDriver
// ----------------------------------------------------------------------------
glitch::video::CGlobalMaterialParameterManager::Self * glitch::video::IVideoDriver::Construct(glitch::video::IVideoDriver::Self *a1, int *a2, int a3, int a4, int a5, int a6, int a7, int a8, volatile int32_t **a9)
{
  return (glitch::video::CGlobalMaterialParameterManager::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_db02d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)(uintptr_t)a9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::Construct  (binary VA: 0xdb0c30)
// Original: glitch::video::CNullDriver::CNullDriver
// ----------------------------------------------------------------------------
glitch::video::CNullDriver::Self * glitch::video::CNullDriver::Construct(glitch::video::CNullDriver::Self *self, glitch::video::IVideoDriver::Self *a2)
{
  int v2;
  int v4;
  glitch::video::IShaderManager::Self *v5;
  int v6;
  int v7;

  *((uint32_t *)self + 220) = 0;
  *((uint32_t *)self + 219) = (uint32_t)(uintptr_t)(&off_20483C0);
  v6 = *((uint32_t *)a2 + 114);
  v2 = *((uint32_t *)a2 + 115);
  v7 = *((uint32_t *)a2 + 113);
  v4 = *((uint32_t *)a2 + 116);
  v5 = (glitch::video::IShaderManager::Self *)opNew(0x40u);
  glitch::video::IShaderManager::Construct(v5);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_207ADE8);
  glitch::video::IVideoDriver::Construct(
    self,
    (int *)&off_207AC54,
    *((uint32_t *)a2 + 111),
    (int)(uintptr_t)(v5),
    v7,
    v6,
    v2,
    v4,
    (volatile int32_t **)a2 + 27);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207AC8C);
  *((uint32_t *)self + 219) = ((uint32_t)(uintptr_t)&off_207AD84);
  glitch::video::CNullDriver::initDriver(self);
  return (glitch::video::CNullDriver::Self *)glitch::video::IVideoDriver::initImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::Construct  (binary VA: 0xdb0d50)
// Original: glitch::video::CNullDriver::CNullDriver
// ----------------------------------------------------------------------------
glitch::video::CNullDriver::Self * glitch::video::CNullDriver::Construct(glitch::video::CNullDriver::Self *self, glitch::video::IVideoDriver::Self *a2, int a3)
{
  int v3;
  int v5;
  glitch::video::IShaderManager::Self *v6;
  int v7;
  int v8;
  int v9;

  v7 = *(uint32_t *)(a3 + 460);
  v8 = *(uint32_t *)(a3 + 456);
  v9 = *(uint32_t *)(a3 + 452);
  v5 = *(uint32_t *)(a3 + 464);
  v6 = (glitch::video::IShaderManager::Self *)opNew(0x40u);
  glitch::video::IShaderManager::Construct(v6);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_207ADE8);
  glitch::video::IVideoDriver::Construct(
    self,
    (int *)a2 + 1,
    *(uint32_t *)(a3 + 444),
    (int)(uintptr_t)(v6),
    v9,
    v8,
    v7,
    v5,
    (volatile int32_t **)(a3 + 108));
  v3 = *(uint32_t *)a2;
  *(uint32_t *)self = *(uint32_t *)a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v3 - 12)) = *((uint32_t *)a2 + 5);
  glitch::video::CNullDriver::initDriver(self);
  return (glitch::video::CNullDriver::Self *)glitch::video::IVideoDriver::initImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CBatchDriver::Construct  (binary VA: 0xdb0e50)
// Original: glitch::video::CBatchDriver::CBatchDriver
// ----------------------------------------------------------------------------
void glitch::video::CBatchDriver::Construct(glitch::video::IVideoDriver::Self *a1, int a2, int a3, uint32_t *a4, int a5, int a6)
{
  unsigned int i;
  unsigned int v7;
  int v8;

  *((uint32_t *)a1 + 243) = 0;
  *((uint32_t *)a1 + 242) = (uint32_t)(uintptr_t)(&off_20483C0);
  if ( a4 != nullptr )
  {
    sub_8B1B00((uint32_t *)((char *)a4 + *(uint32_t *)(*a4 - 12) + 4));
    glitch::video::CNullDriver::Construct(a1, (glitch::video::IVideoDriver::Self *)((uint32_t)(uintptr_t)&off_207A688), (int)(uintptr_t)(a4));
    *((uint32_t *)a1 + 219) = (uint32_t)(uintptr_t)(a4);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_207A54C);
    *((uint32_t *)a1 + 242) = (uint32_t)(uintptr_t)(&off_207A658);
    sub_8B1B00((uint32_t *)((char *)a4 + *(uint32_t *)(*a4 - 12) + 4));
    sub_5459C0((uint32_t *)((char *)a4 + *(uint32_t *)(*a4 - 12)));
  }
  else
  {
    glitch::video::CNullDriver::Construct(a1, (glitch::video::IVideoDriver::Self *)((uint32_t)(uintptr_t)&off_207A688), 0);
    *((uint32_t *)a1 + 219) = 0;
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_207A54C);
  }
  *((uint32_t *)a1 + 222) = 0;
  *((uint32_t *)a1 + 223) = 0;
  *((uint32_t *)a1 + 224) = 0;
  *((uint32_t *)a1 + 229) = 0;
  *((uint32_t *)a1 + 231) = 0;
  *((uint32_t *)a1 + 235) = 0;
  *((uint32_t *)a1 + 236) = 0;
  *((uint32_t *)a1 + 242) = ((uint32_t)(uintptr_t)&off_207A7D8);
  *((uint32_t *)a1 + 220) = a2;
  *((uint32_t *)a1 + 221) = a3;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_207A6CC);
  *((uint32_t *)a1 + 237) = 0;
  *((uint32_t *)a1 + 238) = 0;
  *((uint8_t *)a1 + 957) = 1;
  *((uint32_t *)a1 + 240) = 0;
  *((uint32_t *)a1 + 241) = a5;
  glitch::video::IVideoDriver::setOption(a1, 2u, true);
  for ( i = 0; i != 56; ++i )
  {
    while ( 1 )
    {
      v7 = i >> 5;
      v8 = 1u << (i & 31);
      if ( ((1u << (i & 31)) & a4[(i >> 5) + 63]) != 0 )
        break;
      ++i;
      *((uint32_t *)a1 + v7 + 63) &= ~v8;
      if ( i == 56 )
        goto LABEL_7;
    }
    *((uint32_t *)a1 + v7 + 63) |= v8;
  }
LABEL_7:
  glitch::video::CBatchDriver::releaseBuffer((glitch::video::CBatchDriver::Self *)(a1));
  glitch::video::CBatchDriver::initBuffer((int)(uintptr_t)(a1), a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CBatchDriver::Construct  (binary VA: 0xdb1050)
// Original: glitch::video::CBatchDriver::CBatchDriver
// ----------------------------------------------------------------------------
void glitch::video::CBatchDriver::Construct(glitch::video::IVideoDriver::Self *a1, int *a2, int a3, int a4, uint32_t *a5, int a6, int a7)
{
  int v7;
  int v8;
  unsigned int i;
  unsigned int v10;
  int v11;
  int v12;

  if ( a5 != nullptr )
  {
    sub_8B1B00((uint32_t *)((char *)a5 + *(uint32_t *)(*a5 - 12) + 4));
    glitch::video::CNullDriver::Construct(a1, (glitch::video::IVideoDriver::Self *)(a2 + 2), (int)(uintptr_t)(a5));
    v7 = a2[1];
    *(uint32_t *)a1 = v7;
    *(uint32_t *)((char *)a1 + *(uint32_t *)(v7 - 12)) = a2[8];
    *((uint32_t *)a1 + 219) = (uint32_t)(uintptr_t)(a5);
    sub_8B1B00((uint32_t *)((char *)a5 + *(uint32_t *)(*a5 - 12) + 4));
    sub_5459C0((uint32_t *)((char *)a5 + *(uint32_t *)(*a5 - 12)));
  }
  else
  {
    glitch::video::CNullDriver::Construct(a1, (glitch::video::IVideoDriver::Self *)(a2 + 2), 0);
    v12 = a2[1];
    *(uint32_t *)a1 = v12;
    *(uint32_t *)((char *)a1 + *(uint32_t *)(v12 - 12)) = a2[8];
    *((uint32_t *)a1 + 219) = 0;
  }
  v8 = *a2;
  *(uint32_t *)a1 = *a2;
  *(uint32_t *)((char *)a1 + *(uint32_t *)(v8 - 12)) = a2[9];
  *((uint32_t *)a1 + 220) = a3;
  *((uint32_t *)a1 + 221) = a4;
  *((uint32_t *)a1 + 222) = 0;
  *((uint32_t *)a1 + 223) = 0;
  *((uint32_t *)a1 + 224) = 0;
  *((uint32_t *)a1 + 229) = 0;
  *((uint32_t *)a1 + 231) = 0;
  *((uint32_t *)a1 + 235) = 0;
  *((uint32_t *)a1 + 236) = 0;
  *((uint32_t *)a1 + 237) = 0;
  *((uint32_t *)a1 + 238) = 0;
  *((uint8_t *)a1 + 957) = 1;
  *((uint32_t *)a1 + 240) = 0;
  *((uint32_t *)a1 + 241) = a6;
  glitch::video::IVideoDriver::setOption(a1, 2u, true);
  for ( i = 0; i != 56; ++i )
  {
    while ( 1 )
    {
      v10 = i >> 5;
      v11 = 1u << (i & 31);
      if ( ((1u << (i & 31)) & a5[(i >> 5) + 63]) != 0 )
        break;
      ++i;
      *((uint32_t *)a1 + v10 + 63) &= ~v11;
      if ( i == 56 )
        goto LABEL_7;
    }
    *((uint32_t *)a1 + v10 + 63) |= v11;
  }
LABEL_7:
  glitch::video::CBatchDriver::releaseBuffer((glitch::video::CBatchDriver::Self *)(a1));
  glitch::video::CBatchDriver::initBuffer((int)(uintptr_t)(a1), a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::freeTextures  (binary VA: 0xdb14c0)
// Original: glitch::video::C2DDriver::freeTextures
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::freeTextures(glitch::video::C2DDriver::Self *self)
{
  uint8_t *v1;
  int v2;
  int result;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v1 = *((uint8_t **)self + 2);
  if ( (v1[840] & 4) != 0 )
    G4_VCALL<void>(v1, 200, 1);
  v2 = *((uint32_t *)self + 4);
  if ( v2 != 0 )
  {
    v4 = 0;
    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
      v2,
      *((uint16_t *)self + 10),
      0,
      &v4);
    sub_5ED480(&v4);
    *(uint8_t *)(*((uint32_t *)self + 4) + 8) = 0;
  }
  result = *((uint32_t *)self + 6);
  if ( result != 0 )
  {
    v5 = 0;
    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
      result,
      *((uint16_t *)self + 14),
      0,
      &v5);
    sub_5ED480(&v5);
    result = *((uint32_t *)self + 6);
    *(uint8_t *)(result + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::freeTextures_eadb15a0  (binary VA: 0xdb15a0)
// Original: glitch::video::C2DDriver::freeTextures
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::freeTextures_eadb15a0(glitch::video::C2DDriver::Self *self)
{
  return glitch::video::C2DDriver::freeTextures(*(glitch::video::C2DDriver::Self **)(*((uint32_t *)self + 111) + 12));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::removeUnused  (binary VA: 0xdb15d0)
// Original: glitch::video::IVideoDriver::removeUnused
// ----------------------------------------------------------------------------
bool glitch::video::IVideoDriver::removeUnused(glitch::video::IShaderManager::Self **self)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_db15d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CTextureBase::mapImpl  (binary VA: 0xdb16d0)
// Original: glitch::video::CCommonGLDriverBase::CTextureBase::mapImpl
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CTextureBase::mapImpl(volatile int32_t *a1, uint8_t access, int face, uint8_t mip)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_db16d0)((uint32_t)(uintptr_t)a1, (uint32_t)access, (uint32_t)face, (uint32_t)mip);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DRectangle  (binary VA: 0xdb18e0)
// Original: glitch::video::C2DDriver::draw2DRectangle
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DRectangle(glitch::video::IVideoDriver::Self **a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  glitch::video::IVideoDriver::Self *v7;
  typedef glitch::video::CMaterial::Self *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef glitch::video::Self *_g4_t_v11;
  typedef uint32_t _g4_t_v12[4];
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v9)) > _g4_s0 ? (4u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v10)) > _g4_s1 ? (40u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v11)) > _g4_s2 ? (44u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v12)) > _g4_s3 ? (48u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v13)) > _g4_s4 ? (64u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 40u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 48u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 64u);

  v10 = 0;
  glitch::video::C2DDriver::set2DTexture((glitch::video::C2DDriver::Self *)&v11, a1, &v10, 0);
  if ( v11 != nullptr )
    glitch::video::intrusive_ptr_release(v11, v9);
  sub_5ED480(&v10);
  v12[0] = a3;
  v12[1] = a4;
  v12[2] = a6;
  v12[3] = a5;
  v7 = a1[2];
  memset(v13, 0, 16);
  return G4_VCALL<int>(v7, 56, a2, v13, v12, a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DRectangle  (binary VA: 0xdb19b0)
// Original: glitch::video::C2DDriver::draw2DRectangle
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DRectangle(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return glitch::video::C2DDriver::draw2DRectangle(
           *(glitch::video::IVideoDriver::Self ***)(*(uint32_t *)(a1 + 444) + 12),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DRectangle  (binary VA: 0xdb1a10)
// Original: glitch::video::C2DDriver::draw2DRectangle
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DRectangle(glitch::video::IVideoDriver::Self **a1, int a2, int a3, int a4)
{
  glitch::video::IVideoDriver::Self *v4;
  typedef glitch::video::CMaterial::Self *_g4_t_v6;
  typedef int _g4_t_v7;
  typedef glitch::video::Self *_g4_t_v8;
  typedef uint32_t _g4_t_v9[4];
  typedef uint32_t _g4_t_v10[7];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v7)) > _g4_s1 ? (40u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v8)) > _g4_s2 ? (44u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v9)) > _g4_s3 ? (48u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v10)) > _g4_s4 ? (64u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 40u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 44u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 48u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 64u);

  v7 = 0;
  glitch::video::C2DDriver::set2DTexture((glitch::video::C2DDriver::Self *)&v8, a1, &v7, 0);
  if ( v8 != nullptr )
    glitch::video::intrusive_ptr_release(v8, v6);
  sub_5ED480(&v7);
  v4 = a1[2];
  v9[0] = a2;
  v9[1] = a2;
  v9[2] = a2;
  v9[3] = a2;
  memset(v10, 0, 16);
  return G4_VCALL<int>(v4, 56, a3, v10, v9, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::C2DDriver::draw2DRectangle  (binary VA: 0xdb1af0)
// Original: glitch::video::C2DDriver::draw2DRectangle
// ----------------------------------------------------------------------------
int glitch::video::C2DDriver::draw2DRectangle(int a1, int a2, int a3, int a4)
{
  return glitch::video::C2DDriver::draw2DRectangle(
           *(glitch::video::IVideoDriver::Self ***)(*(uint32_t *)(a1 + 444) + 12),
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriverBase::CTextureBase::deferredBindImpl  (binary VA: 0xdb1be0)
// Original: glitch::video::CCommonGLDriverBase::CTextureBase::deferredBindImpl
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriverBase::CTextureBase::deferredBindImpl(glitch::video::CCommonGLDriverBase::CTextureBase::Self *self, unsigned int a2, unsigned int a3)
{
  int *v3;
  glitch::video::CCommonGLDriverBase::CTextureBase::Self *v4;
  bool v5;
  typedef glitch::video::CCommonGLDriverBase::CTextureBase::Self *_g4_t_v7;
  typedef uint32_t _g4_t_v8[9];
  typedef int _g4_t_v9[5];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (52u + sizeof(_g4_t_v9)) > _g4_s2 ? (52u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 52u);

  if ( (a2 & 1) != 0 )
    *(uint16_t *)(*((uint32_t *)self + 4) + 42) |= 8u;
  if ( (a2 & 4) != 0 )
    *(uint16_t *)(*((uint32_t *)self + 4) + 42) |= 0x10u;
  v7 = self;
  if ( self != nullptr )
    sub_8B1B00((volatile int32_t *)self + 1);
  if ( (a2 & 2) != 0 )
  {
    glf::Task::Construct((glf::Task::Self *)v8, false);
    v8[0] = ((uint32_t)(uintptr_t)&off_20316B8);
    v9[0] = (int)(uintptr_t)(v7);
    if ( v7 != nullptr )
      sub_8B1B00((volatile int32_t *)v7 + 1);
    v9[1] = a2 & 0xFFFFFFFD;
    sub_D8DC70((int)(uintptr_t)(v8));
    glf::Task::Wait((glf::Task::Self *)v8, a3);
    v8[0] = ((uint32_t)(uintptr_t)&off_20316B8);
    sub_5ED480(v9);
    glf::Task::Destroy((glf::Task::Self *)v8);
  }
  else
  {
    v3 = glf::Task::opNew((glf::Task::Self *)&word_2C);
    glf::Task::Construct((glf::Task::Self *)v3, true);
    *v3 = (int)((uint32_t)(uintptr_t)&off_20316B8);
    v4 = v7;
    v5 = v7 == nullptr;
    v3[9] = (int)(uintptr_t)(v7);
    if ( !v5 )
      sub_8B1B00((volatile int32_t *)v4 + 1);
    v3[10] = a2 & 0xFFFFFFFD;
    sub_D8DC70((int)(uintptr_t)(v3));
  }
  return sub_5ED480((int *)&v7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CNullDriver::Construct  (binary VA: 0xdb1d10)
// Original: glitch::video::CNullDriver::CNullDriver
// ----------------------------------------------------------------------------
glitch::video::CNullDriver::Self * glitch::video::CNullDriver::Construct(glitch::video::CNullDriver::Self *self, glitch::IDevice::Self *a2)
{
  glitch::video::IShaderManager::Self *v2;
  int *v3;
  char *v4;
  int v5;
  char *v6;
  int v7;
  typedef void *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  v9 = nullptr;
  *((uint32_t *)self + 220) = 0;
  *((uint32_t *)self + 219) = (uint32_t)(uintptr_t)(&off_20483C0);
  v2 = (glitch::video::IShaderManager::Self *)opNew(0x40u);
  glitch::video::IShaderManager::Construct(v2);
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_207ADE8);
  glitch::video::IVideoDriver::Construct(
    self,
    (int *)&off_207AC54,
    (int)(uintptr_t)(a2),
    (int)(uintptr_t)(v2),
    0,
    0,
    0,
    0,
    (volatile int32_t **)&v9);
  v3 = (int *)v9;
  if ( v9 != nullptr && __sync_fetch_and_add((volatile int32_t *)v9, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480(v3 + 24);
    sub_5ED480(v3 + 23);
    if ( *((uint8_t *)v3 + 88) == 0 )
      sub_960FA0(v3[21]);
    v3[21] = 0;
    opDelete(v3);
  }
  v4 = *((char **)self + 18);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207AC8C);
  *((uint32_t *)self + 219) = ((uint32_t)(uintptr_t)&off_207AD84);
  v5 = *((uint32_t *)v4 - 3);
  if ( v4 > "NullDriver" || &v4[v5] < "NullDriver" || *((int *)v4 - 1) > 0 )
  {
    sub_D8DAA0((int *)self + 18, v5, 10);
    std::memcpy(*((void **)self + 18), "NullDriver", 0xAu);
  }
  else
  {
    if ( "NullDriver" != v4 )
    {
      std::memcpy(v4, "NullDriver", 10);
      v4 = *((char **)self + 18);
    }
    if ( v4 - 12 != (char *)&dword_20D3E6C )
    {
      *((uint32_t *)v4 - 1) = 0;
      *((uint32_t *)v4 - 3) = 10;
      v4[10] = 0;
    }
  }
  v6 = *((char **)self + 20);
  v7 = *((uint32_t *)v6 - 3);
  if ( v6 > "Not available on this driver." || &v6[v7] < "Not available on this driver." || *((int *)v6 - 1) > 0 )
  {
    sub_D8DAA0((int *)self + 20, v7, 29);
    std::memcpy(*((void **)self + 20), "Not available on this driver.", 0x1Du);
  }
  else
  {
    if ( "Not available on this driver." != v6 )
    {
      std::memcpy(v6, "Not available on this driver.", 29);
      v6 = *((char **)self + 20);
    }
    if ( v6 - 12 != (char *)&dword_20D3E6C )
    {
      *((uint32_t *)v6 - 1) = 0;
      *((uint32_t *)v6 - 3) = 29;
      v6[29] = 0;
    }
  }
  glitch::os::Printer::logf(1, (int)(uintptr_t)("    Driver : Null"));
  glitch::os::Printer::logf(1, (int)(uintptr_t)("    Renderer : NullDriver"));
  return (glitch::video::CNullDriver::Self *)glitch::video::CNullDriver::initDriver(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createNullDriver  (binary VA: 0xdb1fb0)
// Original: glitch::video::createNullDriver
// ----------------------------------------------------------------------------
glitch::video::Self * glitch::video::createNullDriver(glitch::video::Self *self, glitch::IDevice::Self *a2)
{
  return (glitch::video::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_db1fb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0xdb2030 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video12IVideoDriverD1Ev
// Demangled: `virtual thunk to'glitch::video::IVideoDriver::Destroy()
// ============================================================================
static void g4_thunk_108(glitch::video::IVideoDriver::Self *self)
{
  glitch::video::IVideoDriver::Destroy((glitch::video::IVideoDriver::Self *)((char *)self
                                                                           + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb2040 (size: 1386 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriverD1Ev
// Demangled: glitch::video::IVideoDriver::Destroy()
// ============================================================================
void glitch::video::IVideoDriver::Destroy(glitch::video::IVideoDriver::Self *self)
{
  int v1;
  void *v2;
  void *v3;
  void *v4;
  void *v5;
  glitch::video::CMaterialVertexAttributeMap::Self *v6;
  glitch::video::CVertexStreams::Self *v7;
  glitch::video::CMaterialVertexAttributeMap::Self *v8;
  volatile int32_t **v9;
  volatile int32_t **v10;
  glitch::video::CMaterialVertexAttributeMap::Self *v11;
  glitch::video::CMaterial::Self *v12;
  bool v13;
  int v14;
  glitch::video::IVideoDriver::Self *v15;
  glitch::video::IVideoDriver::Self *v16;
  glitch::video::IVideoDriver::Self *v17;
  glitch::video::IVideoDriver::Self *v18;
  volatile int32_t **v19;
  volatile int32_t **v20;
  glitch::video::CVertexStreams::Self *v21;
  glitch::video::CVertexStreams::Self *v22;
  glitch::video::CVertexStreams::Self *v23;
  int v24;
  int v25;
  int v26;
  int v27;
  const glitch::video::CMaterial::Self *v28;
  char *v29;
  char *v30;

  *((uint32_t *)self + 219) = ((uint32_t)(uintptr_t)&off_207A9E0);
  v1 = *((uint32_t *)self + 210);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A8EC);
  if ( (v1 & 0x20) != 0 )
  {
    v2 = *((void **)self + 113);
    if ( v2 != nullptr )
    {
      glitch::video::CMaterialRendererManager::Destroy(*((glitch::video::CMaterialRendererManager::Self **)self
                                                                         + 113));
      operator delete(v2);
      v1 = *((uint32_t *)self + 210);
    }
  }
  if ( (v1 & 0x40) != 0 )
  {
    v3 = *((void **)self + 114);
    if ( v3 != nullptr )
    {
      glitch::video::CTextureManager::Destroy(*((glitch::video::CTextureManager::Self **)self + 114));
      operator delete(v3);
      v1 = *((uint32_t *)self + 210);
    }
  }
  if ( (v1 & 0x80u) != 0 )
  {
    v4 = *((void **)self + 115);
    if ( v4 != nullptr )
    {
      glitch::video::CLookupTableManager::Destroy(*((glitch::video::CLookupTableManager::Self **)self + 115));
      operator delete(v4);
      v1 = *((uint32_t *)self + 210);
    }
  }
  if ( (v1 & 0x100) != 0 )
  {
    v5 = *((void **)self + 116);
    if ( v5 != nullptr )
    {
      glitch::video::CGlobalMaterialParameterManager::Destroy(*((glitch::video::CGlobalMaterialParameterManager::Self **)self
                                                                                       + 116));
      operator delete(v5);
    }
  }
  if ( *((uint32_t *)self + 216) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 216));
  v6 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 212);
  if ( v6 != nullptr && __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v6);
    gll_operator_delete_arr((int)(uintptr_t)(v6));
  }
  v7 = *((glitch::video::CVertexStreams::Self **)self + 211);
  if ( v7 != nullptr && __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v7);
    gll_operator_delete_arr((int)(uintptr_t)(v7));
  }
  v8 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 208);
  if ( v8 != nullptr && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v8);
    gll_operator_delete_arr((int)(uintptr_t)(v8));
  }
  if ( *((uint32_t *)self + 206) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 206), v28);
  if ( *((uint32_t *)self + 205) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 205), v28);
  if ( *((uint32_t *)self + 204) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 204));
  if ( *((uint32_t *)self + 203) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 203), v28);
  v9 = *((volatile int32_t ***)self + 199);
  v10 = *((volatile int32_t ***)self + 198);
  if ( v9 != v10 )
  {
    do
    {
      if ( *v10 != nullptr )
        sub_5459C0(*v10);
      ++v10;
    }
    while ( v9 != v10 );
    v10 = *((volatile int32_t ***)self + 198);
  }
  if ( v10 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v10));
  if ( *((uint32_t *)self + 196) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 196));
  if ( *((uint32_t *)self + 122) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 122), v28);
  v11 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
  if ( v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v11);
    gll_operator_delete_arr((int)(uintptr_t)(v11));
  }
  if ( *((uint32_t *)self + 118) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 118));
  v12 = *((glitch::video::CMaterial::Self **)self + 117);
  if ( v12 != nullptr )
  {
    v13 = *(uint32_t *)v12 == 2;
    _mm_mfence();
    if ( v13 )
      glitch::video::CMaterial::removeFromRootSceneNode(v12);
    if ( __sync_fetch_and_add((volatile int32_t *)v12, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v12);
      gll_operator_delete_arr((int)(uintptr_t)(v12));
    }
  }
  v14 = *((uint32_t *)self + 112);
  if ( v14 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v14 + 4))(*((uint32_t *)self + 112));
  v15 = (glitch::video::IVideoDriver::Self *)((char *)self + 428);
  v16 = (glitch::video::IVideoDriver::Self *)((char *)self + 428);
  v29 = (char *)self + 424;
  do
  {
    if ( *(uint32_t *)&v29[((char *)v16 - (char *)v15)] != 0 )
      sub_5459C0(*(volatile int32_t **)&v29[((char *)v16 - (char *)v15)]);
    v16 = (glitch::video::IVideoDriver::Self *)((char *)v16 - 4);
  }
  while ( (glitch::video::IVideoDriver::Self *)((char *)self + 420) != v16 );
  if ( *((uint32_t *)self + 101) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 101));
  if ( *((uint32_t *)self + 100) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 100));
  v17 = (glitch::video::IVideoDriver::Self *)((char *)self + 400);
  v18 = (glitch::video::IVideoDriver::Self *)((char *)self + 400);
  v30 = (char *)self + 388;
  do
  {
    if ( *(uint32_t *)&v30[((char *)v18 - (char *)v17)] != 0 )
      sub_5459C0(*(volatile int32_t **)&v30[((char *)v18 - (char *)v17)]);
    v18 = (glitch::video::IVideoDriver::Self *)((char *)v18 - 12);
  }
  while ( (glitch::video::IVideoDriver::Self *)((char *)self + 304) != v18 );
  v19 = *((volatile int32_t ***)self + 73);
  v20 = *((volatile int32_t ***)self + 72);
  if ( v19 != v20 )
  {
    do
    {
      if ( *v20 != nullptr )
        sub_5459C0(*v20);
      ++v20;
    }
    while ( v19 != v20 );
    v20 = *((volatile int32_t ***)self + 72);
  }
  if ( v20 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v20));
  if ( *((uint32_t *)self + 71) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 71));
  if ( *((uint32_t *)self + 70) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 70));
  if ( *((uint32_t *)self + 69) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 69));
  v21 = *((glitch::video::CVertexStreams::Self **)self + 68);
  if ( v21 != nullptr && __sync_fetch_and_add((volatile int32_t *)v21, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v21);
    gll_operator_delete_arr((int)(uintptr_t)(v21));
  }
  v22 = *((glitch::video::CVertexStreams::Self **)self + 67);
  if ( v22 != nullptr && __sync_fetch_and_add((volatile int32_t *)v22, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v22);
    gll_operator_delete_arr((int)(uintptr_t)(v22));
  }
  v23 = *((glitch::video::CVertexStreams::Self **)self + 66);
  if ( v23 != nullptr && __sync_fetch_and_add((volatile int32_t *)v23, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v23);
    gll_operator_delete_arr((int)(uintptr_t)(v23));
  }
  v24 = *((uint32_t *)self + 27);
  if ( v24 != 0 && __sync_fetch_and_add((volatile int32_t *)v24, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480((int *)(v24 + 96));
    sub_5ED480((int *)(v24 + 92));
    if ( *(uint8_t *)(v24 + 88) == 0 )
      sub_960FA0(*(uint32_t *)(v24 + 84));
    *(uint32_t *)(v24 + 84) = 0;
    operator delete((void *)v24);
  }
  v25 = *((uint32_t *)self + 20);
  if ( (int *)(v25 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v25 - 12);
  }
  v26 = *((uint32_t *)self + 19);
  if ( (int *)(v26 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v26 - 12);
  }
  v27 = *((uint32_t *)self + 18);
  if ( (int *)(v27 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v27 - 12);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207A88C);
  *((uint32_t *)self + 219) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdb25b0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video12IVideoDriverD0Ev
// Demangled: `virtual thunk to'glitch::video::IVideoDriver::Destroy()
// ============================================================================
static void g4_thunk_109(glitch::video::IVideoDriver::Self *self)
{
  glitch::video::IVideoDriver::Destroy((glitch::video::IVideoDriver::Self *)((char *)self
                                                                           + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb25c0 (size: 56 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriverD0Ev
// Demangled: glitch::video::IVideoDriver::Destroy()
// ============================================================================
void glitch::video::IVideoDriver::DestroyDeleting(glitch::video::IVideoDriver::Self *self)
{
  glitch::video::IVideoDriver::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xdb2600 (size: 1386 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriverD2Ev
// Demangled: glitch::video::IVideoDriver::Destroy()
// ============================================================================
void glitch::video::IVideoDriver::Destroy(glitch::video::IVideoDriver::Self *self, int *a2)
{
  int v2;
  int v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  glitch::video::CMaterialVertexAttributeMap::Self *v8;
  glitch::video::CVertexStreams::Self *v9;
  glitch::video::CMaterialVertexAttributeMap::Self *v10;
  volatile int32_t **v11;
  volatile int32_t **v12;
  glitch::video::CMaterialVertexAttributeMap::Self *v13;
  glitch::video::CMaterial::Self *v14;
  bool v15;
  int v16;
  glitch::video::IVideoDriver::Self *v17;
  glitch::video::IVideoDriver::Self *v18;
  glitch::video::IVideoDriver::Self *v19;
  glitch::video::IVideoDriver::Self *v20;
  volatile int32_t **v21;
  volatile int32_t **v22;
  glitch::video::CVertexStreams::Self *v23;
  glitch::video::CVertexStreams::Self *v24;
  glitch::video::CVertexStreams::Self *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  const glitch::video::CMaterial::Self *v31;
  char *v32;
  char *v33;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[3];
  v3 = *((uint32_t *)self + 210);
  if ( (v3 & 0x20) != 0 )
  {
    v4 = *((void **)self + 113);
    if ( v4 != nullptr )
    {
      glitch::video::CMaterialRendererManager::Destroy(*((glitch::video::CMaterialRendererManager::Self **)self
                                                                         + 113));
      operator delete(v4);
      v3 = *((uint32_t *)self + 210);
    }
  }
  if ( (v3 & 0x40) != 0 )
  {
    v5 = *((void **)self + 114);
    if ( v5 != nullptr )
    {
      glitch::video::CTextureManager::Destroy(*((glitch::video::CTextureManager::Self **)self + 114));
      operator delete(v5);
      v3 = *((uint32_t *)self + 210);
    }
  }
  if ( (v3 & 0x80u) != 0 )
  {
    v6 = *((void **)self + 115);
    if ( v6 != nullptr )
    {
      glitch::video::CLookupTableManager::Destroy(*((glitch::video::CLookupTableManager::Self **)self + 115));
      operator delete(v6);
      v3 = *((uint32_t *)self + 210);
    }
  }
  if ( (v3 & 0x100) != 0 )
  {
    v7 = *((void **)self + 116);
    if ( v7 != nullptr )
    {
      glitch::video::CGlobalMaterialParameterManager::Destroy(*((glitch::video::CGlobalMaterialParameterManager::Self **)self
                                                                                       + 116));
      operator delete(v7);
    }
  }
  if ( *((uint32_t *)self + 216) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 216));
  v8 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 212);
  if ( v8 != nullptr && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v8);
    gll_operator_delete_arr((int)(uintptr_t)(uintptr_t)(v8));
  }
  v9 = *((glitch::video::CVertexStreams::Self **)self + 211);
  if ( v9 != nullptr && __sync_fetch_and_add((volatile int32_t *)v9, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v9);
    gll_operator_delete_arr((int)(uintptr_t)(v9));
  }
  v10 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 208);
  if ( v10 != nullptr && __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v10);
    gll_operator_delete_arr((int)(uintptr_t)(uintptr_t)(v10));
  }
  if ( *((uint32_t *)self + 206) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 206), v31);
  if ( *((uint32_t *)self + 205) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 205), v31);
  if ( *((uint32_t *)self + 204) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 204));
  if ( *((uint32_t *)self + 203) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 203), v31);
  v11 = *((volatile int32_t ***)self + 199);
  v12 = *((volatile int32_t ***)self + 198);
  if ( v11 != v12 )
  {
    do
    {
      if ( *v12 != nullptr )
        sub_5459C0(*v12);
      ++v12;
    }
    while ( v11 != v12 );
    v12 = *((volatile int32_t ***)self + 198);
  }
  if ( v12 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v12));
  if ( *((uint32_t *)self + 196) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 196));
  if ( *((uint32_t *)self + 122) != 0 )
    glitch::video::intrusive_ptr_release(*((glitch::video::Self **)self + 122), v31);
  v13 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
  if ( v13 != nullptr && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v13);
    gll_operator_delete_arr((int)(uintptr_t)(v13));
  }
  if ( *((uint32_t *)self + 118) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 118));
  v14 = *((glitch::video::CMaterial::Self **)self + 117);
  if ( v14 != nullptr )
  {
    v15 = *(uint32_t *)v14 == 2;
    _mm_mfence();
    if ( v15 )
      glitch::video::CMaterial::removeFromRootSceneNode(v14);
    if ( __sync_fetch_and_add((volatile int32_t *)v14, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v14);
      gll_operator_delete_arr((int)(uintptr_t)(v14));
    }
  }
  v16 = *((uint32_t *)self + 112);
  if ( v16 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v16 + 4))(*((uint32_t *)self + 112));
  v17 = (glitch::video::IVideoDriver::Self *)((char *)self + 428);
  v32 = (char *)self + 424;
  v18 = (glitch::video::IVideoDriver::Self *)((char *)self + 428);
  do
  {
    if ( *(uint32_t *)&v32[((char *)v17 - (char *)v18)] != 0 )
      sub_5459C0(*(volatile int32_t **)&v32[((char *)v17 - (char *)v18)]);
    v17 = (glitch::video::IVideoDriver::Self *)((char *)v17 - 4);
  }
  while ( (glitch::video::IVideoDriver::Self *)((char *)self + 420) != v17 );
  if ( *((uint32_t *)self + 101) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 101));
  if ( *((uint32_t *)self + 100) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 100));
  v19 = (glitch::video::IVideoDriver::Self *)((char *)self + 400);
  v33 = (char *)self + 388;
  v20 = (glitch::video::IVideoDriver::Self *)((char *)self + 400);
  do
  {
    if ( *(uint32_t *)&v33[((char *)v19 - (char *)v20)] != 0 )
      sub_5459C0(*(volatile int32_t **)&v33[((char *)v19 - (char *)v20)]);
    v19 = (glitch::video::IVideoDriver::Self *)((char *)v19 - 12);
  }
  while ( (glitch::video::IVideoDriver::Self *)((char *)self + 304) != v19 );
  v21 = *((volatile int32_t ***)self + 73);
  v22 = *((volatile int32_t ***)self + 72);
  if ( v21 != v22 )
  {
    do
    {
      if ( *v22 != nullptr )
        sub_5459C0(*v22);
      ++v22;
    }
    while ( v21 != v22 );
    v22 = *((volatile int32_t ***)self + 72);
  }
  if ( v22 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v22));
  if ( *((uint32_t *)self + 71) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 71));
  if ( *((uint32_t *)self + 70) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 70));
  if ( *((uint32_t *)self + 69) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 69));
  v23 = *((glitch::video::CVertexStreams::Self **)self + 68);
  if ( v23 != nullptr && __sync_fetch_and_add((volatile int32_t *)v23, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v23);
    gll_operator_delete_arr((int)(uintptr_t)(v23));
  }
  v24 = *((glitch::video::CVertexStreams::Self **)self + 67);
  if ( v24 != nullptr && __sync_fetch_and_add((volatile int32_t *)v24, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v24);
    gll_operator_delete_arr((int)(uintptr_t)(v24));
  }
  v25 = *((glitch::video::CVertexStreams::Self **)self + 66);
  if ( v25 != nullptr && __sync_fetch_and_add((volatile int32_t *)v25, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v25);
    gll_operator_delete_arr((int)(uintptr_t)(v25));
  }
  v26 = *((uint32_t *)self + 27);
  if ( v26 != 0 && __sync_fetch_and_add((volatile int32_t *)v26, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480((int *)(v26 + 96));
    sub_5ED480((int *)(v26 + 92));
    if ( *(uint8_t *)(v26 + 88) == 0 )
      sub_960FA0(*(uint32_t *)(v26 + 84));
    *(uint32_t *)(v26 + 84) = 0;
    operator delete((void *)v26);
  }
  v27 = *((uint32_t *)self + 20);
  if ( (int *)(v27 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v27 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v27 - 12);
  }
  v28 = *((uint32_t *)self + 19);
  if ( (int *)(v28 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v28 - 12);
  }
  v29 = *((uint32_t *)self + 18);
  if ( (int *)(v29 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)    && __sync_fetch_and_add((volatile int32_t *)(v29 - 4), 0xFFFFFFFF) <= 0 )
  {
    gll_operator_delete_arr(v29 - 12);
  }
  v30 = a2[1];
  *(uint32_t *)self = v30;
  *(uint32_t *)((char *)self + *(uint32_t *)(v30 - 12)) = a2[2];
}


// ============================================================================
// Address:   0xdb2b70 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video19CCommonGLDriverBaseD1Ev
// Demangled: `virtual thunk to'glitch::video::CCommonGLDriverBase::Destroy()
// ============================================================================
static void g4_thunk_110(
        glitch::video::CCommonGLDriverBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::Destroy((glitch::video::CCommonGLDriverBase::Self *)((char *)self
                                                                                                + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb2b80 (size: 98 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBaseD1Ev
// Demangled: glitch::video::CCommonGLDriverBase::Destroy()
// ============================================================================
void glitch::video::CCommonGLDriverBase::Destroy(glitch::video::CCommonGLDriverBase::Self *self)
{
  *((uint32_t *)self + 719) = ((uint32_t)(uintptr_t)&off_207B1A0);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207B0AC);
  glitch::video::IVideoDriver::Destroy(self, (int *)&off_207B074);
  *((uint32_t *)self + 719) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdb2bf0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video19CCommonGLDriverBaseD0Ev
// Demangled: `virtual thunk to'glitch::video::CCommonGLDriverBase::Destroy()
// ============================================================================
static void g4_thunk_111(
        glitch::video::CCommonGLDriverBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::Destroy((glitch::video::CCommonGLDriverBase::Self *)((char *)self
                                                                                                + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb2c00 (size: 56 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBaseD0Ev
// Demangled: glitch::video::CCommonGLDriverBase::Destroy()
// ============================================================================
void glitch::video::CCommonGLDriverBase::DestroyDeleting(glitch::video::CCommonGLDriverBase::Self *self)
{
  glitch::video::CCommonGLDriverBase::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xdb2c40 (size: 72 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBaseD2Ev
// Demangled: glitch::video::CCommonGLDriverBase::Destroy()
// ============================================================================
void glitch::video::CCommonGLDriverBase::Destroy(
        glitch::video::CCommonGLDriverBase::Self *self,
        int *a2)
{
  int v2;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[5];
  glitch::video::IVideoDriver::Destroy(self, a2 + 1);
}


// ============================================================================
// Address:   0xdb2c90 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video11CNullDriverD1Ev
// Demangled: `virtual thunk to'glitch::video::CNullDriver::Destroy()
// ============================================================================
static void g4_thunk_112(glitch::video::CNullDriver::Self *self)
{
  glitch::video::CNullDriver::Destroy((glitch::video::CNullDriver::Self *)((char *)self
                                                                        + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb2ca0 (size: 106 bytes)
// Symbol:    _ZN6glitch5video11CNullDriverD1Ev
// Demangled: glitch::video::CNullDriver::Destroy()
// ============================================================================
void glitch::video::CNullDriver::Destroy(glitch::video::CNullDriver::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207AC8C);
  *((uint32_t *)self + 219) = ((uint32_t)(uintptr_t)&off_207AD84);
  glitch::video::IVideoDriver::clearImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
  glitch::video::IVideoDriver::Destroy(self, (int *)&off_207AC54);
  *((uint32_t *)self + 219) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdb2d10 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video11CNullDriverD0Ev
// Demangled: `virtual thunk to'glitch::video::CNullDriver::Destroy()
// ============================================================================
static void g4_thunk_113(glitch::video::CNullDriver::Self *self)
{
  glitch::video::CNullDriver::Destroy((glitch::video::CNullDriver::Self *)((char *)self
                                                                        + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb2d20 (size: 56 bytes)
// Symbol:    _ZN6glitch5video11CNullDriverD0Ev
// Demangled: glitch::video::CNullDriver::Destroy()
// ============================================================================
void glitch::video::CNullDriver::DestroyDeleting(glitch::video::CNullDriver::Self *self)
{
  glitch::video::CNullDriver::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xdb2d60 (size: 88 bytes)
// Symbol:    _ZN6glitch5video11CNullDriverD2Ev
// Demangled: glitch::video::CNullDriver::Destroy()
// ============================================================================
void glitch::video::CNullDriver::Destroy(glitch::video::CNullDriver::Self *self, int *a2)
{
  int v2;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[5];
  glitch::video::IVideoDriver::clearImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
  glitch::video::IVideoDriver::Destroy(self, a2 + 1);
}


// ============================================================================
// Address:   0xdb2dc0 (size: 1398 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBaseC1EPNS_7IDeviceEPNS0_14IShaderManagerE
// Demangled: glitch::video::CCommonGLDriverBase::CCommonGLDriverBase(glitch::IDevice::Self *,glitch::video::IShaderManager *)
// ============================================================================
glitch::video::CCommonGLDriverBase::Self *glitch::video::CCommonGLDriverBase::Construct(
        glitch::video::CCommonGLDriverBase::Self *self,
        glitch::IDevice::Self *a2,
        glitch::video::IShaderManager::Self *a3)
{
  glitch::video::CCommonGLDriverBase::Self *v3;
  int v4;
  char *v5;
  unsigned int v6;
  char *v7;
  char *v8;
  unsigned int v9;
  char *v10;
  char *v11;
  unsigned int v12;
  char *v13;
  char *v14;
  char *v15;
  uint32_t *v16;
  int i;
  int v18;
  unsigned int v19;
  __m128i *v20;
  uint16_t *v21;
  unsigned int v22;
  glitch::video::CCommonGLDriverBase::Self *result;
  uint16_t *v24;
  typedef __m128i *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v25)) > _g4_s0 ? (0u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v26)) > _g4_s1 ? (4u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v27)) > _g4_s2 ? (8u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v28)) > _g4_s3 ? (12u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v29)) > _g4_s4 ? (32u + sizeof(_g4_t_v29)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);

  v3 = self;
  v29 = 0;
  *((uint32_t *)self + 719) = (uint32_t)(uintptr_t)(&off_20483C0);
  *((uint32_t *)self + 720) = 0;
  glitch::video::IVideoDriver::Construct(
    self,
    (int *)&off_207B074,
    (int)(uintptr_t)(a2),
    (int)(uintptr_t)(a3),
    0,
    0,
    0,
    0,
    (volatile int32_t **)&v29);
  v4 = v29;
  if ( v29 != 0 && __sync_fetch_and_add((volatile int32_t *)v29, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480((int *)(v4 + 96));
    sub_5ED480((int *)(v4 + 92));
    if ( *(uint8_t *)(v4 + 88) == 0 )
      sub_960FA0(*(uint32_t *)(v4 + 84));
    *(uint32_t *)(v4 + 84) = 0;
    operator delete((void *)v4);
  }
  *((uint8_t *)self + 876) = 0;
  *((uint32_t *)self + 220) = 0;
  *((uint32_t *)self + 221) = 0;
  *((uint32_t *)self + 222) = 0;
  *((uint32_t *)self + 223) = 0;
  *((uint32_t *)self + 224) = 0;
  *((uint32_t *)self + 225) = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207B0AC);
  *((uint32_t *)self + 719) = ((uint32_t)(uintptr_t)&off_207B1A0);
  *((uint32_t *)self + 226) = 0;
  *((uint32_t *)self + 227) = 0;
  *((uint32_t *)self + 228) = 0;
  *((uint32_t *)self + 229) = 0;
  *((uint32_t *)self + 230) = 0;
  *((uint32_t *)self + 231) = 0;
  *((uint32_t *)self + 232) = 0;
  *((uint32_t *)self + 233) = 0;
  *((uint32_t *)self + 234) = 0;
  *((uint32_t *)self + 235) = 0;
  *((uint32_t *)self + 236) = 0;
  *((uint32_t *)self + 237) = 0;
  *((uint32_t *)self + 238) = 0;
  *((uint32_t *)self + 239) = 0;
  *((uint32_t *)self + 240) = 0;
  *((uint32_t *)self + 241) = 0;
  *((uint32_t *)self + 242) = 0;
  *((uint32_t *)self + 243) = 0;
  v5 = (char *)self + 1040;
  glitch::video::CCommonGLDriverBase::SCommonShadowState::Construct((glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *)((char *)self + 976));
  *((uint32_t *)self + 259) = 11;
  v6 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 1040) & 1) != 0 )
  {
    v5 = (char *)self + 1041;
    *((uint8_t *)self + 1040) = 0;
    LOBYTE(v6) = 63;
    if ( (((unsigned int)(uintptr_t)(self) + 1041) & 2) == 0 )
      goto LABEL_8;
  }
  else if ( ((uint8_t)(uintptr_t)(v5) & 2) == 0 )
  {
    goto LABEL_8;
  }
  *(uint16_t *)v5 = 0;
  v6 -= 2;
  v5 += 2;
LABEL_8:
  memset(v5, 0, 4 * (v6 >> 2));
  v7 = &v5[4 * (v6 >> 2)];
  if ( (v6 & 2) != 0 )
  {
    *(uint16_t *)v7 = 0;
    v7 += 2;
  }
  if ( (v6 & 1) != 0 )
    *v7 = 0;
  v8 = (char *)self + 1104;
  *((uint32_t *)self + 260) = 1065353216;
  *((uint32_t *)self + 265) = 1065353216;
  *((uint32_t *)self + 270) = 1065353216;
  *((uint32_t *)self + 275) = 1065353216;
  v9 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 1104) & 1) != 0 )
  {
    v8 = (char *)self + 1105;
    *((uint8_t *)self + 1104) = 0;
    LOBYTE(v9) = 63;
    if ( (((unsigned int)(uintptr_t)(self) + 1105) & 2) == 0 )
      goto LABEL_14;
  }
  else if ( ((uint8_t)(uintptr_t)(v8) & 2) == 0 )
  {
    goto LABEL_14;
  }
  *(uint16_t *)v8 = 0;
  v9 -= 2;
  v8 += 2;
LABEL_14:
  memset(v8, 0, 4 * (v9 >> 2));
  v10 = &v8[4 * (v9 >> 2)];
  if ( (v9 & 2) != 0 )
  {
    *(uint16_t *)v10 = 0;
    v10 += 2;
  }
  if ( (v9 & 1) != 0 )
    *v10 = 0;
  v11 = (char *)self + 1168;
  *((uint32_t *)self + 276) = 1065353216;
  *((uint32_t *)self + 281) = 1065353216;
  *((uint32_t *)self + 286) = 1065353216;
  *((uint32_t *)self + 291) = 1065353216;
  v12 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 1168) & 1) != 0 )
  {
    v11 = (char *)self + 1169;
    *((uint8_t *)self + 1168) = 0;
    LOBYTE(v12) = 63;
    if ( (((unsigned int)(uintptr_t)(self) + 1169) & 2) == 0 )
      goto LABEL_20;
  }
  else if ( (((uint8_t)(uintptr_t)(self) - 112) & 2) == 0 )
  {
    goto LABEL_20;
  }
  *(uint16_t *)v11 = 0;
  v12 -= 2;
  v11 += 2;
LABEL_20:
  memset(v11, 0, 4 * (v12 >> 2));
  v13 = &v11[4 * (v12 >> 2)];
  if ( (v12 & 2) != 0 )
  {
    *(uint16_t *)v13 = 0;
    v13 += 2;
  }
  if ( (v12 & 1) != 0 )
    *v13 = 0;
  *((uint32_t *)self + 292) = 1065353216;
  *((uint32_t *)self + 297) = 1065353216;
  *((uint32_t *)self + 302) = 1065353216;
  *((uint32_t *)self + 307) = 1065353216;
  *((uint8_t *)self + 1488) = 0;
  *((uint32_t *)self + 373) = 0;
  *((uint32_t *)self + 374) = 0;
  *((uint32_t *)self + 375) = 0;
  v14 = (char *)self + 1504;
  v15 = (char *)self + 2800;
  do
  {
    *(uint16_t *)v14 = 54;
    *((uint16_t *)v14 + 1) = 54;
    *((uint32_t *)v14 + 1) = 0;
    *((uint32_t *)v14 + 2) = 0;
    *((uint32_t *)v14 + 3) = 0;
    *((uint32_t *)v14 + 4) = 0;
    *((uint32_t *)v14 + 5) = 0;
    v14 += 24;
  }
  while ( v14 != v15 );
  v16 = (uint32_t *)((char *)self + 2800);
  v28 = -((uint8_t)(((uint8_t)(uintptr_t)(self) - 16) & 0xF) >> 2) & 3;
  if ( v28 != 0 )
  {
    for ( i = 18; ; --i )
    {
      *v16++ = 0;
      v18 = i - 1;
      if ( (-((uint8_t)(((uint8_t)(uintptr_t)(self) - 16) & 0xF) >> 2) & 3u) <= 19 - i )
        break;
    }
    v3 = self;
  }
  else
  {
    v18 = 18;
  }
  v27 = (unsigned int)(18 - v28) >> 2;
  v26 = 4 * v27;
  if ( 4 * v27 == 0 )
    goto LABEL_54;
  v25 = (__m128i *)&v15[4 * (-((uint8_t)(((uint8_t)(uintptr_t)(self) - 16) & 0xF) >> 2) & 3)];
  v19 = 0;
  v20 = v25;
  do
  {
    ++v19;
    *v20++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v19 < v27 );
  v18 -= v26;
  v16 += 4 * v27;
  if ( 18 - v28 != v26 )
  {
LABEL_54:
    do
    {
      --v18;
      *v16++ = 0;
    }
    while ( v18 != 0 );
  }
  v21 = (uint16_t *)((char *)v3 + 1232);
  *((uint8_t *)v3 + 2872) = 0;
  v22 = 256;
  if ( (((unsigned int)(uintptr_t)(v3) + 1232) & 1) != 0 )
  {
    v21 = (uint16_t *)((char *)v3 + 1233);
    *((uint8_t *)v3 + 1232) = 0;
    LOWORD(v22) = 255;
    if ( (((unsigned int)(uintptr_t)(v3) + 1233) & 2) == 0 )
      goto LABEL_38;
  }
  else if ( (((uint8_t)(uintptr_t)(v3) - 48) & 2) == 0 )
  {
    goto LABEL_38;
  }
  *v21 = 0;
  v22 -= 2;
  ++v21;
LABEL_38:
  result = nullptr;
  memset(v21, 0, 4 * (v22 >> 2));
  v24 = &v21[2 * (v22 >> 2)];
  if ( (v22 & 2) != 0 )
    *v24++ = 0;
  if ( (v22 & 1) != 0 )
    *(uint8_t *)v24 = 0;
  return result;
}


// ============================================================================
// Address:   0xdb3340 (size: 1367 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBaseC2EPNS_7IDeviceEPNS0_14IShaderManagerE
// Demangled: glitch::video::CCommonGLDriverBase::CCommonGLDriverBase(glitch::IDevice::Self *,glitch::video::IShaderManager *)
// ============================================================================
glitch::video::CCommonGLDriverBase::Self *glitch::video::CCommonGLDriverBase::Construct(
        glitch::video::CCommonGLDriverBase::Self *self,
        glitch::IDevice::Self *a2,
        glitch::video::IShaderManager::Self *a3,
        int a4)
{
  int v4;
  int v5;
  char *v6;
  unsigned int v7;
  char *v8;
  char *v9;
  unsigned int v10;
  char *v11;
  char *v12;
  unsigned int v13;
  char *v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  int i;
  unsigned int v19;
  unsigned int v20;
  __m128i *v21;
  unsigned int v22;
  char *v23;
  glitch::video::CCommonGLDriverBase::Self *result;
  char *v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef __m128i *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v26)) > _g4_s0 ? (8u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v27)) > _g4_s1 ? (12u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v28)) > _g4_s2 ? (12u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v29)) > _g4_s3 ? (16u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v30)) > _g4_s4 ? (32u + sizeof(_g4_t_v30)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);

  v30 = 0;
  glitch::video::IVideoDriver::Construct(
    self,
    (int *)a2 + 1,
    (int)(uintptr_t)(a3),
    a4,
    0,
    0,
    0,
    0,
    (volatile int32_t **)&v30);
  v4 = v30;
  if ( v30 != 0 && __sync_fetch_and_add((volatile int32_t *)v30, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480((int *)(v4 + 96));
    sub_5ED480((int *)(v4 + 92));
    if ( *(uint8_t *)(v4 + 88) == 0 )
      sub_960FA0(*(uint32_t *)(v4 + 84));
    *(uint32_t *)(v4 + 84) = 0;
    operator delete((void *)v4);
  }
  v5 = *(uint32_t *)a2;
  *(uint32_t *)self = *(uint32_t *)a2;
  v6 = (char *)self + 1040;
  *(uint32_t *)((char *)self + *(uint32_t *)(v5 - 12)) = *((uint32_t *)a2 + 5);
  *((uint8_t *)self + 876) = 0;
  *((uint32_t *)self + 220) = 0;
  *((uint32_t *)self + 221) = 0;
  *((uint32_t *)self + 222) = 0;
  *((uint32_t *)self + 223) = 0;
  *((uint32_t *)self + 224) = 0;
  *((uint32_t *)self + 225) = 0;
  *((uint32_t *)self + 226) = 0;
  *((uint32_t *)self + 227) = 0;
  *((uint32_t *)self + 228) = 0;
  *((uint32_t *)self + 229) = 0;
  *((uint32_t *)self + 230) = 0;
  *((uint32_t *)self + 231) = 0;
  *((uint32_t *)self + 232) = 0;
  *((uint32_t *)self + 233) = 0;
  *((uint32_t *)self + 234) = 0;
  *((uint32_t *)self + 235) = 0;
  *((uint32_t *)self + 236) = 0;
  *((uint32_t *)self + 237) = 0;
  *((uint32_t *)self + 238) = 0;
  *((uint32_t *)self + 239) = 0;
  *((uint32_t *)self + 240) = 0;
  *((uint32_t *)self + 241) = 0;
  *((uint32_t *)self + 242) = 0;
  *((uint32_t *)self + 243) = 0;
  glitch::video::CCommonGLDriverBase::SCommonShadowState::Construct((glitch::video::CCommonGLDriverBase::SCommonShadowState::Self *)((char *)self + 976));
  *((uint32_t *)self + 259) = 11;
  v7 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 1040) & 1) != 0 )
  {
    v6 = (char *)self + 1041;
    *((uint8_t *)self + 1040) = 0;
    LOBYTE(v7) = 63;
    if ( (((unsigned int)(uintptr_t)(self) + 1041) & 2) == 0 )
      goto LABEL_8;
  }
  else if ( ((uint8_t)(uintptr_t)(v6) & 2) == 0 )
  {
    goto LABEL_8;
  }
  *(uint16_t *)v6 = 0;
  v7 -= 2;
  v6 += 2;
LABEL_8:
  memset(v6, 0, 4 * (v7 >> 2));
  v8 = &v6[4 * (v7 >> 2)];
  if ( (v7 & 2) != 0 )
  {
    *(uint16_t *)v8 = 0;
    v8 += 2;
  }
  if ( (v7 & 1) != 0 )
    *v8 = 0;
  v9 = (char *)self + 1104;
  *((uint32_t *)self + 260) = 1065353216;
  *((uint32_t *)self + 265) = 1065353216;
  *((uint32_t *)self + 270) = 1065353216;
  *((uint32_t *)self + 275) = 1065353216;
  v10 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 1104) & 1) != 0 )
  {
    LOBYTE(v10) = 63;
    v9 = (char *)self + 1105;
    *((uint8_t *)self + 1104) = 0;
    if ( (((unsigned int)(uintptr_t)(self) + 1105) & 2) == 0 )
      goto LABEL_14;
  }
  else if ( ((uint8_t)(uintptr_t)(v9) & 2) == 0 )
  {
    goto LABEL_14;
  }
  *(uint16_t *)v9 = 0;
  v10 -= 2;
  v9 += 2;
LABEL_14:
  memset(v9, 0, 4 * (v10 >> 2));
  v11 = &v9[4 * (v10 >> 2)];
  if ( (v10 & 2) != 0 )
  {
    *(uint16_t *)v11 = 0;
    v11 += 2;
  }
  if ( (v10 & 1) != 0 )
    *v11 = 0;
  v12 = (char *)self + 1168;
  *((uint32_t *)self + 276) = 1065353216;
  *((uint32_t *)self + 281) = 1065353216;
  *((uint32_t *)self + 286) = 1065353216;
  *((uint32_t *)self + 291) = 1065353216;
  v13 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 1168) & 1) != 0 )
  {
    LOBYTE(v13) = 63;
    v12 = (char *)self + 1169;
    *((uint8_t *)self + 1168) = 0;
    if ( (((unsigned int)(uintptr_t)(self) + 1169) & 2) == 0 )
      goto LABEL_20;
  }
  else if ( (((uint8_t)(uintptr_t)(self) - 112) & 2) == 0 )
  {
    goto LABEL_20;
  }
  *(uint16_t *)v12 = 0;
  v13 -= 2;
  v12 += 2;
LABEL_20:
  memset(v12, 0, 4 * (v13 >> 2));
  v14 = &v12[4 * (v13 >> 2)];
  if ( (v13 & 2) != 0 )
  {
    *(uint16_t *)v14 = 0;
    v14 += 2;
  }
  if ( (v13 & 1) != 0 )
    *v14 = 0;
  v15 = (char *)self + 1504;
  v16 = (char *)self + 2800;
  *((uint32_t *)self + 292) = 1065353216;
  *((uint32_t *)self + 297) = 1065353216;
  *((uint32_t *)self + 302) = 1065353216;
  *((uint32_t *)self + 307) = 1065353216;
  *((uint8_t *)self + 1488) = 0;
  *((uint32_t *)self + 373) = 0;
  *((uint32_t *)self + 374) = 0;
  *((uint32_t *)self + 375) = 0;
  do
  {
    *(uint16_t *)v15 = 54;
    *((uint16_t *)v15 + 1) = 54;
    *((uint32_t *)v15 + 1) = 0;
    *((uint32_t *)v15 + 2) = 0;
    *((uint32_t *)v15 + 3) = 0;
    *((uint32_t *)v15 + 4) = 0;
    *((uint32_t *)v15 + 5) = 0;
    v15 += 24;
  }
  while ( v15 != v16 );
  v17 = (uint32_t *)((char *)self + 2800);
  v27 = -((uint8_t)(((uint8_t)(uintptr_t)(self) - 16) & 0xF) >> 2) & 3;
  if ( v27 != 0 )
  {
    for ( i = 17; ; --i )
    {
      *v17++ = 0;
      if ( (-((uint8_t)(((uint8_t)(uintptr_t)(self) - 16) & 0xF) >> 2) & 3u) <= 18 - i )
        break;
    }
  }
  else
  {
    i = 18;
  }
  v29 = 18 - v27;
  v19 = (unsigned int)(18 - v27) >> 2;
  v26 = 4 * v19;
  if ( 4 * v19 == 0 )
    goto LABEL_53;
  v28 = (__m128i *)&v16[4 * v27];
  v20 = 0;
  v21 = v28;
  do
  {
    ++v20;
    *v21++ = g4_m128_from<__m128i>(0LL);
  }
  while ( v20 < v19 );
  i -= v26;
  v17 += 4 * v19;
  if ( v29 != v26 )
  {
LABEL_53:
    do
    {
      --i;
      *v17++ = 0;
    }
    while ( i != 0 );
  }
  v22 = 256;
  v23 = (char *)self + 1232;
  *((uint8_t *)self + 2872) = 0;
  if ( (((unsigned int)(uintptr_t)(self) + 1232) & 1) != 0 )
  {
    v23 = (char *)self + 1233;
    *((uint8_t *)self + 1232) = 0;
    LOWORD(v22) = 255;
    if ( (((unsigned int)(uintptr_t)(self) + 1233) & 2) == 0 )
      goto LABEL_37;
  }
  else if ( (((uint8_t)(uintptr_t)(self) - 48) & 2) == 0 )
  {
    goto LABEL_37;
  }
  *(uint16_t *)v23 = 0;
  v22 -= 2;
  v23 += 2;
LABEL_37:
  result = nullptr;
  memset(v23, 0, 4 * (v22 >> 2));
  v25 = &v23[4 * (v22 >> 2)];
  if ( (v22 & 2) != 0 )
  {
    *(uint16_t *)v25 = 0;
    v25 += 2;
  }
  if ( (v22 & 1) != 0 )
    *v25 = 0;
  return result;
}


// ============================================================================
// Address:   0xdb38a0 (size: 632 bytes)
// Symbol:    _ZN6glitch5video11CNullDriverC2EPNS_7IDeviceE
// Demangled: glitch::video::CNullDriver::CNullDriver(glitch::IDevice::Self *)
// ============================================================================
glitch::video::CNullDriver::Self *glitch::video::CNullDriver::Construct(char **self, glitch::IDevice::Self *a2, int a3)
{
  glitch::video::IShaderManager::Self *v3;
  int *v4;
  int v5;
  char *v6;
  int v7;
  char *v8;
  int v9;
  typedef void *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  v11 = nullptr;
  v3 = (glitch::video::IShaderManager::Self *)operator new(0x40u);
  glitch::video::IShaderManager::Construct(v3);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_207ADE8);
  glitch::video::IVideoDriver::Construct(
    (glitch::video::IVideoDriver::Self *)self,
    (int *)a2 + 1,
    a3,
    (int)(uintptr_t)(v3),
    0,
    0,
    0,
    0,
    (volatile int32_t **)&v11);
  v4 = (int *)v11;
  if ( v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480(v4 + 24);
    sub_5ED480(v4 + 23);
    if ( *((uint8_t *)v4 + 88) == 0 )
      sub_960FA0(v4[21]);
    v4[21] = 0;
    operator delete(v4);
  }
  v5 = *(uint32_t *)a2;
  *self = *(char **)a2;
  *(char **)((char *)self + *(uint32_t *)(v5 - 12)) = *((char **)a2 + 5);
  v6 = *(self + 18);
  v7 = *((uint32_t *)v6 - 3);
  if ( v6 > "NullDriver" || &v6[v7] < "NullDriver" || *((int *)v6 - 1) > 0 )
  {
    sub_D8DAA0((int *)self + 18, v7, 10);
    std::memcpy(*(self + 18), "NullDriver", 0xAu);
  }
  else
  {
    if ( "NullDriver" != v6 )
    {
      std::memcpy(v6, "NullDriver", 10);
      v6 = *(self + 18);
    }
    if ( v6 - 12 != (char *)&dword_20D3E6C )
    {
      *((uint32_t *)v6 - 1) = 0;
      *((uint32_t *)v6 - 3) = 10;
      v6[10] = 0;
    }
  }
  v8 = *(self + 20);
  v9 = *((uint32_t *)v8 - 3);
  if ( v8 > "Not available on this driver." || &v8[v9] < "Not available on this driver." || *((int *)v8 - 1) > 0 )
  {
    sub_D8DAA0((int *)self + 20, v9, 29);
    std::memcpy(*(self + 20), "Not available on this driver.", 0x1Du);
  }
  else
  {
    if ( "Not available on this driver." != v8 )
    {
      std::memcpy(v8, "Not available on this driver.", 29);
      v8 = *(self + 20);
    }
    if ( v8 - 12 != (char *)&dword_20D3E6C )
    {
      *((uint32_t *)v8 - 1) = 0;
      *((uint32_t *)v8 - 3) = 29;
      v8[29] = 0;
    }
  }
  glitch::os::Printer::logf(1, (int)(uintptr_t)("    Driver : Null"));
  glitch::os::Printer::logf(1, (int)(uintptr_t)("    Renderer : NullDriver"));
  return (glitch::video::CNullDriver::Self *)glitch::video::CNullDriver::initDriver((glitch::video::CNullDriver::Self *)self);
}


// ============================================================================
// Address:   0xdb3b20 (size: 304 bytes)
// Symbol:    _ZNK6glitch5video19CCommonGLDriverBase15fixUpScreenAreaERKNS_4core4rectIiEERiS7_S7_S7_bb
// Demangled: glitch::video::CCommonGLDriverBase::fixUpScreenArea(glitch::core::rect<int> const&,int &,int &,int &,int &,bool,bool)const
// ============================================================================
int glitch::video::CCommonGLDriverBase::fixUpScreenArea(
        int a1,
        int *a2,
        int *a3,
        uint32_t *a4,
        int *a5,
        int *a6,
        char a7,
        char a8)
{
  int v8;
  int result;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v17)) > _g4_s2 ? (8u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v18)) > _g4_s3 ? (12u + sizeof(_g4_t_v18)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);

  *a5 = a2[2] - *a2;
  v8 = a2[3] - a2[1];
  *a6 = v8;
  if ( a7 != 0 || (result = 0, *a5 > 0) && v8 > 0 )
  {
    if ( *(uint32_t *)(a1 + 300) == a1 + 304 || a8 != 0 )
    {
      v15 = *a2;
      v16 = a2[1];
      v10 = a2[3];
      v17 = a2[2];
      v18 = v10;
      glitch::video::IVideoDriver::IFramebuffer::screen2Device<int>(*(uint32_t *)(a1 + 304), &v15);
      v11 = *(uint32_t *)(a1 + 304);
      if ( a1 + 304 == *(uint32_t *)(a1 + 300) && (*(uint8_t *)(v11 + 56) & 1) != 0 )
      {
        v12 = *(uint32_t *)(v11 + 48) + *(uint32_t *)(v11 + 12);
        v14 = *a5;
        *a5 = *a6;
        *a6 = v14;
      }
      else
      {
        v12 = *(uint32_t *)(v11 + 52) + *(uint32_t *)(v11 + 16);
      }
      v13 = v12 - v16;
      *a3 = v15;
      *a4 = v13 - *a6;
      return 1;
    }
    else
    {
      *a3 = *a2;
      *a4 = a2[1];
      return 1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xdb3c50 (size: 418 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver16writeFramebufferERKNS_4core4rectIiEENS0_14E_PIXEL_FORMATEjPKvNS0_18E_FRAMEBUFFER_FLIPE
// Demangled: glitch::video::IVideoDriver::writeFramebuffer(glitch::core::rect<int> const&,glitch::video::E_PIXEL_FORMAT,unsigned int,void const*,glitch::video::E_FRAMEBUFFER_FLIP)
// ============================================================================
int glitch::video::IVideoDriver::writeFramebuffer(uint32_t *a1, int *a2, int a3, int a4, int a5, int a6)
{
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int result;
  uint32_t *v14;
  int v15;
  typedef int _g4_t_v16;
  typedef uint8_t _g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint32_t *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v16)) > _g4_s0 ? (12u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v17)) > _g4_s1 ? (16u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v18)) > _g4_s2 ? (20u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v19)) > _g4_s3 ? (24u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v20)) > _g4_s4 ? (28u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v21)) > _g4_s5 ? (28u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v22)) > _g4_s6 ? (32u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v23)) > _g4_s7 ? (36u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v24)) > _g4_s8 ? (40u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v25)) > _g4_s9 ? (44u + sizeof(_g4_t_v25)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 44u);

  v22 = *a2;
  v23 = a2[1];
  v6 = a2[3];
  v24 = a2[2];
  v25 = v6;
  glitch::video::IVideoDriver::IFramebuffer::screen2Device<int>(a1[76], &v22);
  v7 = (uint32_t *)a1[76];
  if ( (uint32_t *)a1[75] == a1 + 76 )
  {
    v15 = v7[14];
    v19 = a1;
    v18 = 0;
    if ( v15 != 0 )
    {
      (*(void (**)(uint32_t *, uint32_t))(*v7 + 24))(v7, 0);
      v7 = (uint32_t *)a1[76];
      v18 = v15;
      v19 = a1;
    }
  }
  else
  {
    v18 = 255;
    v19 = nullptr;
  }
  v8 = v7[10];
  v9 = v7[11];
  v10 = v8 + v7[3];
  v20 = v9 + v7[4];
  v16 = v24;
  if ( v10 < v24 )
  {
    v24 = v8 + v7[3];
    v16 = v10;
  }
  v11 = v25;
  if ( v20 < v25 )
  {
    v11 = v20;
    v25 = v20;
  }
  v21 = v22;
  if ( v8 > v22 )
  {
    v22 = v8;
    v21 = v8;
  }
  v12 = v23;
  if ( v9 > v23 )
  {
    v23 = v9;
    v12 = v9;
  }
  if ( v11 < v12 )
  {
    v23 = v11;
    v12 = v11;
  }
  if ( v21 <= v16 )
  {
    result = 0;
    if ( v21 < v16 && v11 > v12 )
      result = (*(int (**)(uint32_t *, int *, int, int, int, int))(*a1 + 148))(a1, &v22, a3, a4, a6, a5);
  }
  else
  {
    v22 = v16;
    result = 0;
  }
  if ( v19 != nullptr )
  {
    v14 = (uint32_t *)v19[76];
    if ( v14[14] != v18 )
    {
      v17 = result;
      (*(void (**)(uint32_t *, int))(*v14 + 24))(v14, v18);
      return v17;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xdb3e00 (size: 639 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver15readFramebufferERKNS_4core4rectIiEENS0_14E_PIXEL_FORMATEjPvNS0_18E_FRAMEBUFFER_FLIPENS0_22E_FRAMEBUFFER_ROTATIONEb
// Demangled: glitch::video::IVideoDriver::readFramebuffer(glitch::core::rect<int> const&,glitch::video::E_PIXEL_FORMAT,unsigned int,void *,glitch::video::E_FRAMEBUFFER_FLIP,glitch::video::E_FRAMEBUFFER_ROTATION,bool)
// ============================================================================
int glitch::video::IVideoDriver::readFramebuffer(
        glitch::video::IVideoDriver::Self *a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8)
{
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int result;
  glitch::video::IVideoDriver::Self *v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  int v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v21)) > _g4_s0 ? (0u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v22)) > _g4_s1 ? (12u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v23)) > _g4_s2 ? (16u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v24)) > _g4_s3 ? (20u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v25)) > _g4_s4 ? (24u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v26)) > _g4_s5 ? (28u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v27)) > _g4_s6 ? (32u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v28)) > _g4_s7 ? (36u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v29)) > _g4_s8 ? (40u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v30)) > _g4_s9 ? (44u + sizeof(_g4_t_v30)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 40u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);

  if ( a8 == 0 )
  {
    v8 = *((uint32_t *)a1 + 210);
    if ( (v8 & 8) == 0 )
    {
      if ( (v8 & 4) != 0 )
      {
        if ( (*(uint8_t (**)(glitch::video::IVideoDriver::Self *, int))(*(uint32_t *)a1 + 200))(a1, 1) != 0 )
          goto LABEL_3;
        v8 = *((uint32_t *)a1 + 210);
      }
      v18 = *((uint32_t **)a1 + 75);
      v19 = v8 | 8;
      *((uint32_t *)a1 + 210) = v19;
      v20 = *((uint32_t *)a1 + 100);
      if ( v20 != *v18 || v20 != 0 && *(uint8_t *)(v20 + 38) != 0 || (int)v18[1] >= 0 )
      {
        glitch::video::IVideoDriver::preDrawImpl(a1);
        v19 = *((uint32_t *)a1 + 210);
      }
      *((uint32_t *)a1 + 210) = v19 & 0xFFFFFFF7;
    }
  }
LABEL_3:
  v9 = a2[3];
  v26 = *a2;
  v27 = *a2;
  v10 = *((uint32_t **)a1 + 76);
  v30 = v9;
  v21 = v9;
  v25 = a2[1];
  v28 = v25;
  v11 = a2[2];
  v12 = v10[10];
  v29 = v11;
  v24 = v12;
  v23 = v10[11];
  v22 = v10[3] + v12;
  v13 = v10[4] + v23;
  if ( v11 > v22 )
  {
    v11 = v22;
    v13 = v10[4] + v23;
    v29 = v22;
  }
  if ( v21 > v13 )
  {
    v30 = v13;
    v21 = v13;
  }
  if ( v26 < v24 )
  {
    v27 = v24;
    v26 = v24;
  }
  if ( v25 < v23 )
  {
    v28 = v23;
    v25 = v23;
  }
  if ( v25 > v21 )
    v28 = v21;
  if ( v26 > v11 )
    v27 = v11;
  glitch::video::IVideoDriver::IFramebuffer::screen2Device<int>(v10, &v27);
  result = 0;
  if ( v29 > v27 && v30 > v28 )
  {
    v15 = *((glitch::video::IVideoDriver::Self **)a1 + 75);
    v16 = 0;
    if ( v15 == (glitch::video::IVideoDriver::Self *)((char *)a1 + 304) )
      v16 = *(uint32_t *)(*((uint32_t *)a1 + 76) + 56);
    if ( a7 != 0 )
    {
      if ( (v16 & 1) != 0 )
      {
        v17 = a2[3] - a2[1];
        if ( a4 != 0 )
          return (*(int (**)(glitch::video::IVideoDriver::Self *, int *, int, int, int, int, int))(*(uint32_t *)a1 + 144))(
                   a1,
                   &v27,
                   a3,
                   a4,
                   a6,
                   a7,
                   a5);
        goto LABEL_31;
      }
    }
    else
    {
      a7 = 1;
      if ( v15 == (glitch::video::IVideoDriver::Self *)((char *)a1 + 304) )
        a7 = dword_1CAB620[v16];
    }
    v17 = a2[2] - *a2;
    if ( a4 != 0 )
      return (*(int (**)(glitch::video::IVideoDriver::Self *, int *, int, int, int, int, int))(*(uint32_t *)a1 + 144))(
               a1,
               &v27,
               a3,
               a4,
               a6,
               a7,
               a5);
LABEL_31:
    a4 = glitch::video::pixel_format::computePitch(a3, v17);
    return (*(int (**)(glitch::video::IVideoDriver::Self *, int *, int, int, int, int, int))(*(uint32_t *)a1 + 144))(
             a1,
             &v27,
             a3,
             a4,
             a6,
             a7,
             a5);
  }
  return result;
}


// ============================================================================
// Address:   0xdb4080 (size: 335 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver16createScreenShotERKNS_4core4rectIiEE
// Demangled: glitch::video::IVideoDriver::createScreenShot(glitch::core::rect<int> const&)
// ============================================================================
int *glitch::video::IVideoDriver::createScreenShot(
        int *a1,
        glitch::video::IVideoDriver::Self *a2,
        unsigned int *a3)
{
  signed int v3;
  unsigned int v4;
  signed int v5;
  signed int v6;
  int v7;
  int v8;
  __m128i v10; // xmm0
  typedef uint32_t _g4_t_v11[2];
  typedef __m128i _g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v12)) > _g4_s1 ? (16u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);

  v3 = a3[2];
  v4 = *a3;
  if ( v3 > (int)*a3 && (v5 = a3[3], v6 = a3[1], v5 > v6) )
  {
g4_m128_lane<int64_t>(v10, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v4), _mm_cvtsi32_si128(v6)), 0);
g4_m128_lane<int64_t>(v10, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v5)), 0);
    v12 = v10;
  }
  else
  {
    v6 = 0;
    v7 = **((uint32_t **)a2 + 75);
g4_m128_lane<int32_t>(v12, 3) = 0;
g4_m128_lane<int64_t>(v12, 0) = 0;
    v3 = *(uint32_t *)(v7 + 12);
    v5 = *(uint32_t *)(v7 + 16);
g4_m128_lane<int64_t>(v12, 1) = __PAIR64__(v5, v3);
    v4 = 0;
  }
  v11[1] = v5 - v6;
  v11[0] = v3 - v4;
  v8 = (int)(uintptr_t)(operator new(0x2Cu));
  glitch::video::CImage::Construct(v8, 15, v11);
  if ( v8 != 0 )
    sub_8B1B00((volatile int32_t *)(v8 + 4));
  if ( (uint8_t)glitch::video::IVideoDriver::readFramebuffer(
                          a2,
g4_m128_ptr<int32_t>(v12),
                          15,
                          *(uint32_t *)(v8 + 24),
                          *(uint32_t *)(v8 + 8),
                          0,
                          0,
                          0) != 0 )
  {
    *a1 = v8;
    sub_8B1B00((volatile int32_t *)(v8 + 4));
  }
  else
  {
    *a1 = 0;
  }
  sub_5459C0((volatile int32_t *)v8);
  return a1;
}


// ============================================================================
// Address:   0xdb41d0 (size: 278 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver12IFramebuffer18setOrientationImplENS0_13E_ORIENTATIONE
// Demangled: glitch::video::IVideoDriver::IFramebuffer::setOrientationImpl(glitch::video::E_ORIENTATION)
// ============================================================================
int glitch::video::IVideoDriver::IFramebuffer::setOrientationImpl(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  typedef uint8_t _g4_t_v10[8];
  typedef __int128 _g4_t_v11;
  typedef int _g4_t_v12[4];
  typedef int _g4_t_v13[11];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v12)) > _g4_s2 ? (32u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v13)) > _g4_s3 ? (48u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 48u);

  std::memcpy(&v11, (const void *)(a1 + 20), 16);
  glitch::video::IVideoDriver::IFramebuffer::screen2Device<int>(a1, &v11);
  v2 = *(uint32_t *)(a1 + 12);
  v12[0] = *(uint32_t *)(a1 + 40);
  v3 = *(uint32_t *)(a1 + 44);
  v12[2] = v2 + v12[0];
  v4 = *(uint32_t *)(a1 + 16);
  v5 = *(uint32_t *)(a1 + 48) + v2;
  v12[1] = v3;
  v6 = v4 + v3;
  v7 = *(uint32_t *)(a1 + 52) + v4;
  v12[3] = v6;
  v13[3] = v7;
  v13[2] = v5;
  v13[0] = 0;
  v13[1] = 0;
  glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal((uint32_t *)(v10), (uint32_t *)a1, v13);
  glitch::video::IVideoDriver::IFramebuffer::screen2Device<int>(a1, v12);
  if ( (a2 & 1) != (*(uint8_t *)(a1 + 56) & 1) )
  {
    v8 = *(uint32_t *)(a1 + 12);
    *(uint32_t *)(a1 + 12) = *(uint32_t *)(a1 + 16);
    *(uint32_t *)(a1 + 16) = v8;
  }
  *(uint32_t *)(a1 + 56) = a2;
  glitch::video::IVideoDriver::IFramebuffer::device2Screen<int>(a1, v12);
  glitch::video::IVideoDriver::IFramebuffer::setFramebufferScreenInternal((uint32_t *)(v10), (uint32_t *)a1, v12);
  glitch::video::IVideoDriver::IFramebuffer::device2Screen<int>(a1, &v11);
  return (*(int (**)(int, __int128 *))(*(uint32_t *)a1 + 12))(a1, &v11);
}


// ============================================================================
// Address:   0xdb42f0 (size: 449 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver10beginSceneEi
// Demangled: glitch::video::IVideoDriver::beginScene(int)
// ============================================================================
int glitch::video::IVideoDriver::beginScene(glitch::video::IVideoDriver::Self *self, int a2)
{
  int result;
  volatile int32_t *v3;
  volatile int32_t *v4;
  glf::App::Self *v5;
  int v6;
  glf::App::Self *Instance;
  glf::App::Self *v8;
  char *v9;
  typedef boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *_g4_t_v10;
  typedef void (*_g4_t_v11)(volatile int32_t **);
  typedef volatile int32_t *_g4_t_v12[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v11)) > _g4_s1 ? (16u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v12)) > _g4_s2 ? (32u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);

  result = 0;
  if ( a2 >= 0 )
  {
    if ( a2 == 0 )
    {
      v6 = *((uint32_t *)self + 110);
      *((uint32_t *)self + 210) |= 4u;
      if ( v6 > 0 )
      {
        Instance = (glf::App::Self *)glf::App::GetInstance();
        glf::App::Prepare(Instance, 0);
      }
      goto LABEL_9;
    }
    if ( *((uint32_t *)self + 2 * a2 + 105) != 0 || *((uint32_t *)self + 2 * a2 + 106) != 0 )
    {
      *((uint32_t *)self + 210) |= 4u;
      v3 = *((volatile int32_t **)self + a2 + 105);
      if ( v3 != nullptr )
        goto LABEL_5;
      v11 = *(void (**)(volatile int32_t **))(*(uint32_t *)self + 96);
      v8 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::GetFrameBufferObject(v8, a2);
      v11(v12);
      g4_std_compat::g4_intrusive_assign(
        (glitch::video::IVideoDriver::Self *)((char *)self + 4 * a2 + 420),
        (const boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *)v12);
      v9 = (char *)self + 4 * a2 + 416;
      if ( v12[0] != nullptr )
      {
        sub_5459C0(v12[0]);
        v9 = (char *)self + 4 * a2 + 416;
      }
      v3 = *((volatile int32_t **)v9 + 1);
      if ( v3 != nullptr )
      {
LABEL_5:
        v10 = (boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *)v3;
        sub_8B1B00(v3 + 1);
        v3 = (volatile int32_t *)v10;
      }
      v4 = *((volatile int32_t **)self + 76);
      *((uint32_t *)self + 76) = (uint32_t)(uintptr_t)(v3);
      if ( v4 != nullptr )
        sub_5459C0(v4);
      v5 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::Prepare(v5, a2);
      *((uint32_t *)self + 109) = a2;
LABEL_9:
      *((uint32_t *)self + 54) = 0;
      *((uint32_t *)self + 55) = 0;
      *((uint32_t *)self + 56) = 0;
      *((uint32_t *)self + 57) = 0;
      *((uint32_t *)self + 58) = 0;
      *((uint32_t *)self + 59) = 0;
      return 1;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xdb44c0 (size: 315 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver21onDisplayDisconnectedEi
// Demangled: glitch::video::IVideoDriver::onDisplayDisconnected(int)
// ============================================================================
int glitch::video::IVideoDriver::onDisplayDisconnected(glitch::video::IVideoDriver::Self *self, int a2)
{
  volatile int32_t *v3;
  bool v4;
  uint32_t v5[14];

  if ( a2 != 1 )
    return 0;
  v3 = *((volatile int32_t **)self + 106);
  v4 = v3 == *((volatile int32_t **)self + 76);
  *((uint32_t *)self + 107) = 0;
  *((uint32_t *)self + 108) = 0;
  if ( v4 )
  {
    g4_std_compat::g4_intrusive_assign(
      (glitch::video::IVideoDriver::Self *)((char *)self + 304),
      (glitch::video::IVideoDriver::Self *)((char *)self + 420));
    v3 = *((volatile int32_t **)self + 106);
  }
  *((uint32_t *)self + 106) = 0;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  glitch::video::CFPSCounter::Construct((glitch::video::CFPSCounter::Self *)v5);
  std::memcpy((char *)self + 164, v5, 52);
  return 0;
}


// ============================================================================
// Address:   0xdb4600 (size: 1859 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver18forceCommitTextureERKN5boost13intrusive_ptrINS0_8ITextureEEEj
// Demangled: glitch::video::IVideoDriver::forceCommitTexture(boost::intrusive_ptr<glitch::video::ITexture> const&,unsigned int)
// ============================================================================
void glitch::video::IVideoDriver::forceCommitTexture(
        glitch::video::IVideoDriver::Self *self,
        const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_db4600)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xdb4da0 (size: 116 bytes)
// Symbol:    _ZN6glitch5video16COpenGLES2DriverC1EPNS_7IDeviceE
// Demangled: glitch::video::COpenGLES2Driver::Construct(glitch::IDevice::Self *)
// ============================================================================
template <>
unsigned int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Construct(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        glitch::IDevice::Self *a2,
        glitch::video::IShaderManager::Self *a3);

template <>
unsigned int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Construct(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        glitch::IDevice::Self *a2);

static void (**g4_COpenGLES2Driver_Construct(
        glitch::video::COpenGLES2Driver::Self *self,
        glitch::IDevice::Self *a2))(glitch::video::COpenGLES2Driver::Self *__hidden self)
{
  *((uint32_t *)self + 1188) = (uint32_t)(uintptr_t)(&off_20483C0);
  *((uint32_t *)self + 1189) = 0;
  glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Construct(
    (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)self,
    (glitch::IDevice::Self *)((uint32_t)(uintptr_t)&off_207B704),
    (glitch::video::IShaderManager::Self *)a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207B74C);
  *((uint32_t *)self + 1188) = ((uint32_t)(uintptr_t)&off_207B844);
  return (void (**)(glitch::video::COpenGLES2Driver::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_207B844));
}

void (**glitch::video::COpenGLES2Driver::Construct(
        glitch::video::COpenGLES2Driver::Self *self))(glitch::video::COpenGLES2Driver::Self *__hidden self)
{
  return g4_COpenGLES2Driver_Construct(self, nullptr);
}


// ============================================================================
// Address:   0xdb4e20 (size: 88 bytes)
// Symbol:    _ZN6glitch5video16COpenGLES2DriverC2EPNS_7IDeviceE
// Demangled: glitch::video::COpenGLES2Driver::Construct(glitch::IDevice::Self *)
// ============================================================================
glitch::video::COpenGLES2Driver::Self *glitch::video::COpenGLES2Driver::Construct(
        glitch::video::COpenGLES2Driver::Self *self,
        glitch::IDevice::Self *a2)
{
  int v2;
  glitch::video::COpenGLES2Driver::Self *result;

  glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Construct(
    (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)self,
    (glitch::IDevice::Self *)((char *)a2 + 4));
  v2 = *(uint32_t *)a2;
  *(uint32_t *)self = *(uint32_t *)a2;
  result = *(glitch::video::COpenGLES2Driver::Self **)(v2 - 12);
  *(uint32_t *)((char *)result + (uint32_t)(uintptr_t)(self)) = *((uint32_t *)a2 + 11);
  return result;
}


// ============================================================================
// Address:   0xdb4e80 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video16COpenGLES2DriverD1Ev
// Demangled: `virtual thunk to'glitch::video::COpenGLES2Driver::Destroy()
// ============================================================================
static void g4_thunk_114(
        glitch::video::COpenGLES2Driver::Self *self)
{
  glitch::video::COpenGLES2Driver::Destroy((glitch::video::COpenGLES2Driver::Self *)((char *)self
                                                                                       + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb4e90 (size: 106 bytes)
// Symbol:    _ZN6glitch5video16COpenGLES2DriverD1Ev
// Demangled: glitch::video::COpenGLES2Driver::Destroy()
// ============================================================================
void glitch::video::COpenGLES2Driver::Destroy(glitch::video::COpenGLES2Driver::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207B74C);
  *((uint32_t *)self + 1188) = ((uint32_t)(uintptr_t)&off_207B844);
  glitch::video::IVideoDriver::clearImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
  g4_noop_dtor(self);
  *((uint32_t *)self + 1188) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdb4f00 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video16COpenGLES2DriverD0Ev
// Demangled: `virtual thunk to'glitch::video::COpenGLES2Driver::Destroy()
// ============================================================================
static void g4_thunk_115(
        glitch::video::COpenGLES2Driver::Self *self)
{
  glitch::video::COpenGLES2Driver::Destroy((glitch::video::COpenGLES2Driver::Self *)((char *)self
                                                                                       + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xdb4f10 (size: 56 bytes)
// Symbol:    _ZN6glitch5video16COpenGLES2DriverD0Ev
// Demangled: glitch::video::COpenGLES2Driver::Destroy()
// ============================================================================
void glitch::video::COpenGLES2Driver::DestroyDeleting(glitch::video::COpenGLES2Driver::Self *self)
{
  glitch::video::COpenGLES2Driver::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xdb4f50 (size: 88 bytes)
// Symbol:    _ZN6glitch5video16COpenGLES2DriverD2Ev
// Demangled: glitch::video::COpenGLES2Driver::Destroy()
// ============================================================================
void glitch::video::COpenGLES2Driver::Destroy(glitch::video::COpenGLES2Driver::Self *self, int *a2)
{
  int v2;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[11];
  glitch::video::IVideoDriver::clearImplementationDependentData((glitch::video::IVideoDriver::Self *)(self));
  g4_noop_dtor(self);
}


// ============================================================================
// Address:   0xdb9fb0 (size: 1142 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver16drawPendingBatchEv
// Demangled: glitch::video::IVideoDriver::drawPendingBatch(void)
// ============================================================================
int glitch::video::IVideoDriver::drawPendingBatch(glitch::video::IVideoDriver::Self *self)
{
  glitch::video::IVideoDriver::Self *v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  volatile int32_t *v6;
  int v7;
  glitch::video::CMaterialVertexAttributeMap::Self *v8;
  glitch::video::CMaterialVertexAttributeMap::Self *v9;
  glitch::video::CVertexStreams::Self *v10;
  void (*v11)(uint32_t, uint32_t, uint32_t, uint32_t);
  int v12;
  int v13;
  glitch::video::CVertexStreams::Self *v14;
  glitch::video::CVertexStreams::Self *v15;
  glitch::video::CMaterialVertexAttributeMap::Self *v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  uint8_t *v21;
  uint8_t *v22;
  int v24;
  typedef uint8_t *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef void (*_g4_t_v27)(uint32_t, uint32_t, uint32_t, uint32_t);
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint8_t _g4_t_v34;
  typedef int _g4_t_v35;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v36;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v37;
  typedef glitch::video::CVertexStreams::Self *_g4_t_v38;
  typedef uint32_t _g4_t_v39[16];
  typedef uint32_t _g4_t_v40[22];
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (0u + sizeof(_g4_t_v25)) > _g4_s0 ? (0u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v26)) > _g4_s1 ? (4u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v27)) > _g4_s2 ? (4u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v28)) > _g4_s3 ? (8u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v29)) > _g4_s4 ? (8u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v30)) > _g4_s5 ? (8u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v31)) > _g4_s6 ? (8u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v32)) > _g4_s7 ? (8u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v33)) > _g4_s8 ? (8u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v34)) > _g4_s9 ? (20u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v35)) > _g4_s10 ? (20u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v36)) > _g4_s11 ? (24u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v37)) > _g4_s12 ? (40u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v38)) > _g4_s13 ? (56u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v39)) > _g4_s14 ? (72u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (136u + sizeof(_g4_t_v40)) > _g4_s15 ? (136u + sizeof(_g4_t_v40)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 8u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 40u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 56u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 72u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 136u);

  v40[18] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  v34 = 0;
  v2 = *((uint32_t **)self + 202);
  if ( v2 != nullptr )
  {
    if ( v2[17] != 0 )
    {
      v2[17] = 0;
      v2[18] = 0;
      v2 = *((uint32_t **)v1 + 202);
    }
    v34 = 0;
    v3 = v2[12] / v2[15];
    if ( v3 != 0 )
    {
      v4 = v2[14] / v2[16];
      if ( v4 != 0 )
      {
        v2[5] = v4;
        v5 = v2[2];
        v2[7] = v3;
        v2[6] = 0;
        *(uint32_t *)(v5 + 8) = v3;
        sub_DB9F50(v39, (uint32_t *)v1 + 155);
        memset(v40, 0, 0x40u);
        v40[0] = 1065353216;
        v40[5] = 1065353216;
        v40[10] = 1065353216;
        v40[15] = 1065353216;
        glitch::video::IVideoDriver::setTransform(v1, 2, v40, 0);
        v6 = *((volatile int32_t **)v1 + 121);
        if ( v6 != nullptr )
          sub_8B1B00(*((volatile int32_t **)v1 + 121));
        v7 = **((uint32_t **)v1 + 204);
        v37 = nullptr;
        (*(void (**)(glitch::video::CMaterialVertexAttributeMap::Self **, uint32_t, glitch::video::CVertexStreams::Self **))(v7 + 20))(&v36, *((uint32_t *)v1 + 204), &v37);
        v8 = v36;
        if ( *((uint32_t *)v1 + 122) != 0 )
        {
          if ( v36 != nullptr )
          {
            v28 = v36;
            sub_8B1B00((volatile int32_t *)v36);
            v8 = v28;
          }
          v9 = *((glitch::video::CMaterialVertexAttributeMap::Self **)v1 + 121);
          *((uint32_t *)v1 + 121) = (uint32_t)(uintptr_t)(v8);
          if ( v9 != nullptr && __sync_fetch_and_add((volatile int32_t *)v9, 0xFFFFFFFF) == 1 )
          {
            v26 = (int)(uintptr_t)(v9);
            glitch::video::CMaterialVertexAttributeMap::Destroy(v9);
            gll_operator_delete_arr(v26);
          }
          v8 = v36;
        }
        if ( v8 != nullptr && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
        {
          v31 = (int)(uintptr_t)(v8);
          glitch::video::CMaterialVertexAttributeMap::Destroy(v8);
          gll_operator_delete_arr(v31);
        }
        v10 = v37;
        if ( v37 != nullptr && __sync_fetch_and_add((volatile int32_t *)v37, 0xFFFFFFFF) == 1 )
        {
          v33 = (int)(uintptr_t)(v10);
          glitch::video::CVertexStreams::Destroy(v10);
          gll_operator_delete_arr(v33);
        }
        v11 = *(void (**)(uint32_t, uint32_t, uint32_t, uint32_t))(*(uint32_t *)v1 + 204);
        v12 = *((uint32_t *)v1 + 202);
        v13 = v12 + 12;
        v14 = *(glitch::video::CVertexStreams::Self **)(v12 + 8);
        v38 = v14;
        if ( v14 != nullptr )
        {
          v27 = v11;
          v29 = v13;
          sub_8B1B00((volatile int32_t *)v14);
          v13 = v29;
          v11 = v27;
        }
        v11((uint32_t)(uintptr_t)(v1), (uint32_t)(uintptr_t)(&v38), v13, 0);
        v15 = v38;
        if ( v38 != nullptr && __sync_fetch_and_add((volatile int32_t *)v38, 0xFFFFFFFF) == 1 )
        {
          v32 = (int)(uintptr_t)(v15);
          glitch::video::CVertexStreams::Destroy(v15);
          gll_operator_delete_arr(v32);
        }
        if ( *((uint32_t *)v1 + 122) != 0 )
        {
          if ( v6 != nullptr )
            sub_8B1B00(v6);
          v16 = *((glitch::video::CMaterialVertexAttributeMap::Self **)v1 + 121);
          *((uint32_t *)v1 + 121) = (uint32_t)(uintptr_t)(v6);
          if ( v16 != nullptr && __sync_fetch_and_add((volatile int32_t *)v16, 0xFFFFFFFF) == 1 )
          {
            v30 = (int)(uintptr_t)(v16);
            glitch::video::CMaterialVertexAttributeMap::Destroy(v16);
            gll_operator_delete_arr(v30);
          }
        }
        glitch::video::IVideoDriver::setTransform(v1, 2, v39, 0);
        glitch::scene::CAppendMeshBuffer::clear(*((glitch::scene::CAppendMeshBuffer::Self **)v1 + 202));
        v17 = (*((uint32_t *)v1 + 201) + 1) % (unsigned int)((*((uint32_t *)v1 + 199) - *((uint32_t *)v1 + 198)) >> 2);
        v18 = *((uint32_t *)v1 + 198);
        *((uint32_t *)v1 + 201) = v17;
        v19 = *(uint32_t *)(v18 + 4 * v17);
        v20 = *((uint32_t *)v1 + 202);
        v35 = v19;
        v21 = *(uint8_t **)(v20 + 88);
        v22 = *(uint8_t **)(v20 + 92);
        v25 = *(uint8_t **)(v35 + 88);
        if ( v22 - v21 == *(uint32_t *)(v35 + 92) - (uint32_t)(uintptr_t)(v25) )
        {
          if ( v21 == v22 )
            goto LABEL_34;
          if ( *v21 == *v25 )
          {
            v24 = *(uint32_t *)(v35 + 88);
            while ( v22 != ++v21 )
            {
              if ( *v21 != *(uint8_t *)++v24 )
                goto LABEL_33;
            }
            goto LABEL_34;
          }
        }
LABEL_33:
        *((uint32_t *)v1 + 210) |= 0x10u;
LABEL_34:
        *((uint32_t *)v1 + 202) = v35;
        v34 = 1;
        if ( v6 != nullptr && __sync_fetch_and_add(v6, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterialVertexAttributeMap::Destroy((glitch::video::CMaterialVertexAttributeMap::Self *)v6);
          gll_operator_delete_arr((int)(uintptr_t)(v6));
        }
      }
    }
  }
  return v34;
}


// ============================================================================
// Address:   0xdba430 (size: 43 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver9flushImplEj
// Demangled: glitch::video::CNullDriver::flushImpl(unsigned int)
// ============================================================================
int glitch::video::CNullDriver::flushImpl(glitch::video::CNullDriver::Self *self, char a2)
{
  int result;

  result = 0;
  if ( (a2 & 1) != 0 )
    return glitch::video::IVideoDriver::drawPendingBatch((glitch::video::IVideoDriver::Self *)(self));
  return result;
}


// ============================================================================
// Address:   0xdba460 (size: 1571 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver11appendBatchERKN5boost13intrusive_ptrIKNS0_14CVertexStreamsEEERKNS0_16CPrimitiveStreamEPPNS0_14CDriverBindingE
// Demangled: glitch::video::IVideoDriver::appendBatch(boost::intrusive_ptr<glitch::video::CVertexStreams const> const&,glitch::video::CPrimitiveStream const&,glitch::video::CDriverBinding **)
// ============================================================================
int glitch::video::IVideoDriver::appendBatch(
        glitch::video::IVideoDriver::Self *self,
        const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2,
        const glitch::video::CPrimitiveStream::Self *a3,
        glitch::video::CDriverBinding::Self **a4)
{
  glitch::video::IVideoDriver::Self *v4;
  uint32_t *v5;
  unsigned int v7;
  glitch::video::CMaterial::Self *v8;
  int PrimitiveCount;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  void *v14;
  int v15;
  int v16;
  int v17;
  glitch::video::CMaterialVertexAttributeMap::Self *v18;
  uint32_t *v19;
  unsigned int v20;
  int v21;
  uint32_t *v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  uint32_t *v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  int v31;
  int v32;
  void (*v33)(uint32_t, uint32_t);
  int v34;
  void (*v35)(uint32_t, uint32_t);
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  typedef void (*_g4_t_v42)(uint32_t, uint32_t);
  typedef void (*_g4_t_v43)(uint32_t, uint32_t);
  typedef unsigned int _g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef uint8_t _g4_t_v48;
  typedef int _g4_t_v49;
  typedef glitch::video::CDriverBinding::Self **_g4_t_v50;
  typedef const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *_g4_t_v51;
  typedef int _g4_t_v52;
  typedef const glitch::video::CPrimitiveStream::Self *_g4_t_v53;
  typedef volatile int32_t *_g4_t_v54;
  typedef glitch::video::CMaterialVertexAttributeMap::Self *_g4_t_v55;
  typedef volatile int32_t *_g4_t_v56;
  typedef uint32_t _g4_t_v57[4];
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef uint32_t _g4_t_v63[3];
  typedef uint8_t _g4_t_v64;
  typedef void *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef char _g4_t_v70;
  typedef glitch::video::IVideoDriver::Self **_g4_t_v71;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (0u + sizeof(_g4_t_v42)) > _g4_s0 ? (0u + sizeof(_g4_t_v42)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v43)) > _g4_s1 ? (0u + sizeof(_g4_t_v43)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v44)) > _g4_s2 ? (8u + sizeof(_g4_t_v44)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v45)) > _g4_s3 ? (12u + sizeof(_g4_t_v45)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v46)) > _g4_s4 ? (12u + sizeof(_g4_t_v46)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v47)) > _g4_s5 ? (16u + sizeof(_g4_t_v47)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v48)) > _g4_s6 ? (16u + sizeof(_g4_t_v48)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v49)) > _g4_s7 ? (16u + sizeof(_g4_t_v49)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v50)) > _g4_s8 ? (20u + sizeof(_g4_t_v50)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v51)) > _g4_s9 ? (24u + sizeof(_g4_t_v51)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v52)) > _g4_s10 ? (24u + sizeof(_g4_t_v52)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v53)) > _g4_s11 ? (28u + sizeof(_g4_t_v53)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v54)) > _g4_s12 ? (40u + sizeof(_g4_t_v54)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v55)) > _g4_s13 ? (44u + sizeof(_g4_t_v55)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v56)) > _g4_s14 ? (48u + sizeof(_g4_t_v56)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v57)) > _g4_s15 ? (52u + sizeof(_g4_t_v57)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v58)) > _g4_s16 ? (68u + sizeof(_g4_t_v58)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v59)) > _g4_s17 ? (72u + sizeof(_g4_t_v59)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v60)) > _g4_s18 ? (76u + sizeof(_g4_t_v60)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v61)) > _g4_s19 ? (80u + sizeof(_g4_t_v61)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v62)) > _g4_s20 ? (84u + sizeof(_g4_t_v62)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v63)) > _g4_s21 ? (88u + sizeof(_g4_t_v63)) : _g4_s21,
    _g4_s23 = (100u + sizeof(_g4_t_v64)) > _g4_s22 ? (100u + sizeof(_g4_t_v64)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v65)) > _g4_s23 ? (104u + sizeof(_g4_t_v65)) : _g4_s23,
    _g4_s25 = (108u + sizeof(_g4_t_v66)) > _g4_s24 ? (108u + sizeof(_g4_t_v66)) : _g4_s24,
    _g4_s26 = (112u + sizeof(_g4_t_v67)) > _g4_s25 ? (112u + sizeof(_g4_t_v67)) : _g4_s25,
    _g4_s27 = (116u + sizeof(_g4_t_v68)) > _g4_s26 ? (116u + sizeof(_g4_t_v68)) : _g4_s26,
    _g4_s28 = (120u + sizeof(_g4_t_v69)) > _g4_s27 ? (120u + sizeof(_g4_t_v69)) : _g4_s27,
    _g4_s29 = (124u + sizeof(_g4_t_v70)) > _g4_s28 ? (124u + sizeof(_g4_t_v70)) : _g4_s28,
    _g4_s30 = (136u + sizeof(_g4_t_v71)) > _g4_s29 ? (136u + sizeof(_g4_t_v71)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 0u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 0u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 8u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 12u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 12u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 16u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 16u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 16u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 20u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 24u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 24u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 28u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 40u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 44u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 48u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 52u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 68u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 72u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 76u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 80u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 84u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 88u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 100u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 104u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 108u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 112u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 116u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 120u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 124u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 136u);

  v71 = &self;
  v4 = self;
  v51 = a2;
  v50 = (glitch::video::CDriverBinding::Self **)(a4);
  v53 = a3;
  v5 = *((uint32_t **)self + 202);
  if ( *((uint32_t *)v53 + 4) - *((uint32_t *)v53 + 3) > (unsigned int)(v5[11] / v5[15]) )
    goto LABEL_45;
  v7 = v5[13] / v5[16];
  if ( 3 * glitch::video::getPrimitiveCount(*((uint16_t *)a3 + 11), *((uint32_t *)a3 + 2)) > v7
    || (unsigned int)(*((uint32_t *)v53 + 4) - *((uint32_t *)v53 + 3)) > *((uint32_t *)v4 + 197)
    || *((uint16_t *)v53 + 11) <= 3u
    || *((uint16_t *)v53 + 10) != 1 && *(uint32_t *)v53 != 0 )
  {
    goto LABEL_45;
  }
  if ( *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v51 + 20) + 12) == 0 )
    goto LABEL_45;
  v8 = *((glitch::video::CMaterial::Self **)v4 + 203);
  if ( (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v8 + 1) + 24)
                                         + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(v8)
                                         + 4)
                             + 32)
                 + 48)
      & 8) == 0 )
    goto LABEL_45;
  PrimitiveCount = glitch::video::getPrimitiveCount(*((uint16_t *)v53 + 11), *((uint32_t *)v53 + 2));
  v10 = *((uint32_t *)v4 + 202);
  v44 = *((uint32_t *)v53 + 4) - *((uint32_t *)v53 + 3);
  v11 = 0xFFFFFFFF;
  if ( *(uint16_t *)(v10 + 32) == 1 )
    v11 = 0xFFFF;
  v45 = *(uint32_t *)(v10 + 48);
  v47 = *(uint32_t *)(v10 + 60);
  if ( v44 > (*(uint32_t *)(v10 + 44) - v45) / v47
    || 3 * PrimitiveCount > (unsigned int)(*(uint32_t *)(v10 + 52) - *(uint32_t *)(v10 + 56)) / *(uint32_t *)(v10 + 64)
    || v44 + v45 / v47 > v11 )
  {
    glitch::video::IVideoDriver::drawPendingBatch(v4);
    v12 = *((uint32_t *)v4 + 210);
    if ( (v12 & 0x10) != 0 )
    {
      v34 = *((uint32_t *)v4 + 204);
      *((uint32_t *)v4 + 210) = v12 & 0xFFFFFFEF;
      v35 = *(void (**)(uint32_t, uint32_t))(*(uint32_t *)v34 + 28);
      v54 = *((volatile int32_t **)v4 + 202);
      if ( v54 != nullptr )
      {
        v43 = v35;
        sub_8B1B00(v54 + 1);
        v35 = v43;
      }
      v35(v34, (uint32_t)(uintptr_t)(&v54));
      if ( v54 != nullptr )
        sub_5459C0(v54);
    }
  }
  v13 = *((uint32_t *)v4 + 208);
  if ( v13 != 0 )
  {
    v48 = *((uint8_t *)v4 + 828);
    v14 = (void *)(*(uint32_t *)(v13
                             - 613566756
                             * ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v13 + 4) + 24) + 12 * v48 + 4)
                               - *(uint32_t *)(*(uint32_t *)(v13 + 4) + 28)) >> 3)
                             + 8)
                 + 4);
  }
  else
  {
    v14 = &glitch::video::IVideoDriver::DefaultAttribMap;
    v36 = *(uint32_t *)v51;
    glitch::video::IVideoDriver::DefaultAttribMap = -1;
    *(uintptr_t *)(unk_20E0668) = (uintptr_t)(-1);
    *(uintptr_t *)(unk_20E066C) = (uintptr_t)(-1);
    *(uintptr_t *)(unk_20E0670) = (uintptr_t)(-1);
    *(uintptr_t *)(unk_20E0674) = (uintptr_t)(-1);
    *(uintptr_t *)(unk_20E0678) = (uintptr_t)(-1);
    *(uintptr_t *)(unk_20E067C) = (uintptr_t)(-1);
    v37 = v36 + 20;
    *(uintptr_t *)(unk_20E0680) = (uintptr_t)(-1);
    v38 = *(uint32_t *)(v36 + 16);
    v49 = v37;
    if ( v37 == v38 )
    {
      v48 = *((uint8_t *)v4 + 828);
    }
    else
    {
      v46 = v4;
      v39 = v38;
      do
      {
        v40 = *(uint16_t *)(v37 + 8);
        v41 = v37;
        v37 += 16;
        *((uint8_t *)&glitch::video::IVideoDriver::DefaultAttribMap + v40) = (v41 - v49) >> 4;
      }
      while ( v39 != v37 );
      v4 = v46;
      v48 = *((uint8_t *)v46 + 828);
    }
  }
  v65 = v14;
  v68 = 0;
  v63[0] = *(uint32_t *)v51;
  v64 = v48;
  v63[1] = (uint32_t)(uintptr_t)(v53);
  v63[2] = *((uint32_t *)v4 + 205);
  v66 = *((uint32_t *)v53 + 3);
  v67 = *((uint32_t *)v53 + 4);
  v69 = glitch::video::getPrimitiveCount(*((uint16_t *)v53 + 11), *((uint32_t *)v53 + 2));
  v15 = *((uint32_t *)v4 + 202);
  v70 = 0;
  v16 = *(uint32_t *)(v15 + 8);
  v57[1] = v15 + 12;
  v57[2] = *((uint32_t *)v4 + 203);
  v17 = *((uint32_t *)v4 + 204);
  v57[0] = v16;
  {
    void *g4_null_vs = nullptr;
    (*(void (**)(glitch::video::CMaterialVertexAttributeMap::Self **, uint32_t, void **))(*(uint32_t *)v17 + 20))(&v55, v17, &g4_null_vs);
  }
  v18 = v55;
  v57[3] = ((uint32_t *)v55
          - 153391689
          * ((*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v55 + 1) + 24) + 4) - *(uint32_t *)(*((uint32_t *)v55 + 1) + 28)) >> 3))[2]
         + 4;
  if ( __sync_fetch_and_add((volatile int32_t *)v55, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v18);
    gll_operator_delete_arr((int)(uintptr_t)(v18));
  }
  v19 = *((uint32_t **)v4 + 202);
  v58 = v19[12] / v19[15];
  v59 = v67 + v58 - v66;
  v60 = (unsigned int)(v19[14] / v19[16]) / 3;
  v20 = v60;
  v21 = glitch::video::getPrimitiveCount(*((uint16_t *)v53 + 11), *((uint32_t *)v53 + 2));
  v62 = -1;
  v61 = v20 + v21;
  if ( (*(uint8_t (**)(uint32_t, uint32_t *, uint32_t *, glitch::video::IVideoDriver::Self *))(**((uint32_t **)v4 + 204)
                                                                                                 + 12))(
         *((uint32_t *)v4 + 204),
         v63,
         v57,
         v4) != 0 )
  {
    v22 = *((uint32_t **)v4 + 202);
    v23 = v22[15];
    v24 = v23 * (*((uint32_t *)v53 + 4) + v22[12] / v23 - *((uint32_t *)v53 + 3));
    if ( v24 < v22[12] )
      v24 = v22[12];
    v22[12] = v24;
    *(uint32_t *)(v22[2] + 8) = v24 / v23;
    v25 = glitch::video::getPrimitiveCount(*((uint16_t *)v53 + 11), *((uint32_t *)v53 + 2));
    v26 = *((uint32_t **)v4 + 202);
    v52 = v25;
    v27 = v26[16];
    v28 = v26[14] / v27;
    v26[4] = 0;
    v26[6] = 0;
    v29 = (v52 + v28 / 3) * 3 * v27;
    if ( v29 < v26[14] )
      v29 = v26[14];
    v30 = v26[12] / v26[15];
    v26[14] = v29;
    v26[5] = v29 / v27;
    v26[7] = v30;
  }
  else
  {
LABEL_45:
    if ( (*((uint8_t *)v4 + 240) & 4) == 0 )
    {
      glitch::video::IVideoDriver::drawPendingBatch(v4);
      v31 = *((uint32_t *)v4 + 210);
      if ( (v31 & 0x10) != 0 )
      {
        v32 = *((uint32_t *)v4 + 204);
        *((uint32_t *)v4 + 210) = v31 & 0xFFFFFFEF;
        v33 = *(void (**)(uint32_t, uint32_t))(*(uint32_t *)v32 + 28);
        v56 = *((volatile int32_t **)v4 + 202);
        if ( v56 != nullptr )
        {
          v42 = v33;
          sub_8B1B00(v56 + 1);
          v33 = v42;
        }
        v33(v32, (uint32_t)(uintptr_t)(&v56));
        if ( v56 != nullptr )
          sub_5459C0(v56);
      }
    }
    glitch::video::IVideoDriver::setMaterialInternal(
      v4,
      *((glitch::video::CMaterial::Self **)v4 + 205),
      *((uint8_t *)v4 + 828),
      *((const glitch::video::CMaterialVertexAttributeMap::Self **)v4 + 121));
    (*(void (**)(glitch::video::IVideoDriver::Self *, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *, const glitch::video::CPrimitiveStream::Self *, glitch::video::CDriverBinding::Self **))(*(uint32_t *)v4 + 204))(
      v4,
      v51,
      v53,
      (glitch::video::CDriverBinding::Self **)((::CDriverBinding **)(v50)));
    if ( (*((uint8_t *)v4 + 240) & 4) != 0 )
      glitch::video::IVideoDriver::setMaterialInternal(
        v4,
        *((glitch::video::CMaterial::Self **)v4 + 203),
        0,
        *((const glitch::video::CMaterialVertexAttributeMap::Self **)v4 + 121));
  }
  return 1;
}


// ============================================================================
// Address:   0xdbaa90 (size: 134 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver4drawERKN5boost13intrusive_ptrIKNS0_14CVertexStreamsEEERKNS0_16CPrimitiveStreamEPPNS0_14CDriverBindingERKNS3_IKNS_5scene11CMeshBufferEEE
// Demangled: glitch::video::IVideoDriver::draw(boost::intrusive_ptr<glitch::video::CVertexStreams const> const&,glitch::video::CPrimitiveStream const&,glitch::video::CDriverBinding **,boost::intrusive_ptr<glitch::scene::CMeshBuffer const> const&)
// ============================================================================
glitch::video::IVideoDriver::Self *glitch::video::IVideoDriver::draw(
        glitch::video::IVideoDriver::Self *a1,
        boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2,
        const glitch::video::CPrimitiveStream::Self *a3,
        glitch::video::CDriverBinding::Self **a4)
{
  glitch::video::IVideoDriver::Self *result;
  int v5;

  result = a1;
  if ( *((uint32_t *)a3 + 2) != 0 )
  {
    if ( (*((uint8_t *)a1 + 240) & 2) != 0 )
    {
      return (glitch::video::IVideoDriver::Self *)glitch::video::IVideoDriver::appendBatch(a1, a2, a3, a4);
    }
    else
    {
      v5 = *(uint32_t *)a1;
      *((uint32_t *)a1 + 210) &= ~0x400u;
      return (glitch::video::IVideoDriver::Self *)(*(int (**)(glitch::video::IVideoDriver::Self *, boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *, const glitch::video::CPrimitiveStream::Self *, glitch::video::CDriverBinding::Self **))(v5 + 204))(
                                              a1,
                                              a2,
                                              a3,
                                              a4);
    }
  }
  return result;
}


// ============================================================================
// Address:   0xdbab20 (size: 805 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver18drawFullScreenQuadEPKNS0_6SColorE
// Demangled: glitch::video::IVideoDriver::drawFullScreenQuad(glitch::video::SColor const*)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
uint32_t *glitch::video::IVideoDriver::drawFullScreenQuad(
        int *a1,
        uint32_t *a2,
        int a3,
        glitch::video::CVertexStreams::Self *a4,
        int a5,
        int a6,
        volatile int32_t *a7,
        volatile int32_t *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39,
        int a40,
        int a41,
        int a42,
        int a43,
        int a44,
        int a45,
        int a46,
        int a47,
        int a48)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_dbab20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0xdbae50 (size: 1899 bytes)
// Symbol:    _ZN6glitch5video18CGLSLShaderManager16createShaderCodeEPKcNS0_13E_SHADER_TYPEES3_PNS_2io9IReadFileE
// Demangled: glitch::video::CGLSLShaderManager::createShaderCode(char const*,glitch::video::E_SHADER_TYPE,char const*,glitch::io::IReadFile *)
// ============================================================================
glitch::video::CGLSLShaderCode::Self **glitch::video::CGLSLShaderManager::createShaderCode(
        glitch::video::CGLSLShaderCode::Self **a1,
        glitch::video::ICodeShaderManager::Self *a2,
        char *a3,
        int a4,
        char *a5,
        int a6)
{
  return (glitch::video::CGLSLShaderCode::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dbae50)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}


// ============================================================================
// Address:   0xdbb670 (size: 2281 bytes)
// Symbol:    _ZN6glitch5video21spatialGridClusteringERSt3mapIjSt6vectorIjSaIjEESt4lessIjESaISt4pairIKjS4_EEERKS2_IS7_IjNS_4core8aabbox3dIfEEENSD_10SAllocatorISG_LNS_6memory13E_MEMORY_HINTE0EEEERKNSD_8vector3dIfEE
// Demangled: glitch::video::spatialGridClustering(std::map<unsigned int,std::vector<unsigned int,std::allocator<unsigned int>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::vector<unsigned int,std::allocator<unsigned int>>>>> &,std::vector<std::pair<unsigned int,glitch::core::aabbox3d<float>>,glitch::core::SAllocator<std::pair<unsigned int,glitch::core::aabbox3d<float>>,(glitch::memory::E_MEMORY_HINT)0>> const&,glitch::core::vector3d<float> const&)
// ============================================================================
int glitch::video::spatialGridClustering(uint32_t *a1, int *a2, float *a3)
{
  int v3;
  unsigned int v4;
  float *v5;
  int v6;
  int v7;
  int v8;
  void *v9;
  int v10;
  int v11;
  uint32_t *v12;
  uint8_t *v13;
  size_t *v14;
  size_t *v15;
  uint32_t *v16;
  char *v17;
  unsigned int v18;
  char *v19;
  int v20;
  char *v21;
  uint32_t *i;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  int v26;
  uint32_t *v27;
  void *v28;
  char *v29;
  int v30;
  void *v31;
  uint32_t *v33;
  char v34; // di
  size_t *v35;
  uint32_t *v36;
  char v37; // di
  unsigned int v38;
  typedef int _g4_t_v39;
  typedef size_t *_g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef uint32_t *_g4_t_v42;
  typedef size_t *_g4_t_v43;
  typedef uint32_t *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef size_t _g4_t_v46;
  typedef uint32_t *_g4_t_v47;
  typedef size_t _g4_t_v48;
  typedef uint32_t *_g4_t_v49;
  typedef uint32_t _g4_t_v50[2];
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef char *_g4_t_v54;
  typedef uint32_t *_g4_t_v55;
  typedef uint32_t *_g4_t_v56;
  typedef unsigned int _g4_t_v57;
  typedef void *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int (**_g4_t_v61)(int);
  typedef uint32_t _g4_t_v62[3];
  typedef uint8_t *_g4_t_v63;
  typedef uint8_t *_g4_t_v64;
  typedef uint8_t *_g4_t_v65;
  typedef int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef uint32_t _g4_t_v70[29];
  typedef int16_t _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef int _g4_t_v75;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v39)) > _g4_s0 ? (0u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v40)) > _g4_s1 ? (28u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v41)) > _g4_s2 ? (28u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v42)) > _g4_s3 ? (28u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v43)) > _g4_s4 ? (28u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v44)) > _g4_s5 ? (28u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v45)) > _g4_s6 ? (36u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v46)) > _g4_s7 ? (36u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v47)) > _g4_s8 ? (36u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v48)) > _g4_s9 ? (36u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v49)) > _g4_s10 ? (36u + sizeof(_g4_t_v49)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v50)) > _g4_s11 ? (40u + sizeof(_g4_t_v50)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v51)) > _g4_s12 ? (48u + sizeof(_g4_t_v51)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v52)) > _g4_s13 ? (56u + sizeof(_g4_t_v52)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v53)) > _g4_s14 ? (60u + sizeof(_g4_t_v53)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v54)) > _g4_s15 ? (64u + sizeof(_g4_t_v54)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v55)) > _g4_s16 ? (68u + sizeof(_g4_t_v55)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v56)) > _g4_s17 ? (72u + sizeof(_g4_t_v56)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v57)) > _g4_s18 ? (76u + sizeof(_g4_t_v57)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v58)) > _g4_s19 ? (80u + sizeof(_g4_t_v58)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v59)) > _g4_s20 ? (84u + sizeof(_g4_t_v59)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v60)) > _g4_s21 ? (88u + sizeof(_g4_t_v60)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v61)) > _g4_s22 ? (92u + sizeof(_g4_t_v61)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v62)) > _g4_s23 ? (96u + sizeof(_g4_t_v62)) : _g4_s23,
    _g4_s25 = (108u + sizeof(_g4_t_v63)) > _g4_s24 ? (108u + sizeof(_g4_t_v63)) : _g4_s24,
    _g4_s26 = (112u + sizeof(_g4_t_v64)) > _g4_s25 ? (112u + sizeof(_g4_t_v64)) : _g4_s25,
    _g4_s27 = (116u + sizeof(_g4_t_v65)) > _g4_s26 ? (116u + sizeof(_g4_t_v65)) : _g4_s26,
    _g4_s28 = (120u + sizeof(_g4_t_v66)) > _g4_s27 ? (120u + sizeof(_g4_t_v66)) : _g4_s27,
    _g4_s29 = (124u + sizeof(_g4_t_v67)) > _g4_s28 ? (124u + sizeof(_g4_t_v67)) : _g4_s28,
    _g4_s30 = (128u + sizeof(_g4_t_v68)) > _g4_s29 ? (128u + sizeof(_g4_t_v68)) : _g4_s29,
    _g4_s31 = (132u + sizeof(_g4_t_v69)) > _g4_s30 ? (132u + sizeof(_g4_t_v69)) : _g4_s30,
    _g4_s32 = (136u + sizeof(_g4_t_v70)) > _g4_s31 ? (136u + sizeof(_g4_t_v70)) : _g4_s31,
    _g4_s33 = (252u + sizeof(_g4_t_v71)) > _g4_s32 ? (252u + sizeof(_g4_t_v71)) : _g4_s32,
    _g4_s34 = (256u + sizeof(_g4_t_v72)) > _g4_s33 ? (256u + sizeof(_g4_t_v72)) : _g4_s33,
    _g4_s35 = (260u + sizeof(_g4_t_v73)) > _g4_s34 ? (260u + sizeof(_g4_t_v73)) : _g4_s34,
    _g4_s36 = (264u + sizeof(_g4_t_v74)) > _g4_s35 ? (264u + sizeof(_g4_t_v74)) : _g4_s35,
    _g4_s37 = (268u + sizeof(_g4_t_v75)) > _g4_s36 ? (268u + sizeof(_g4_t_v75)) : _g4_s36
  };
  alignas(16) uint8_t _g4_sf[_g4_s37];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 0u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 28u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 28u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 28u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 36u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 36u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 36u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 40u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 48u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 56u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 60u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 64u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 68u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 72u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 76u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 80u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 84u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 88u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 92u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 96u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 108u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 112u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 116u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 120u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 124u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 128u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 132u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 136u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 252u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 256u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 260u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 264u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 268u);

  sub_1900810(v70);
  v70[28] = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v70[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v75 = 0;
  v61 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&v62[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((char *)&v62[-1] + (uint32_t)(uintptr_t)(*(v61 - 3)), 0);
  v62[1] = 0;
  v62[2] = 0;
  v63 = nullptr;
  v64 = nullptr;
  v65 = nullptr;
  v66 = 0;
  v61 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  v70[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  v62[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(&v67);
  v68 = 16;
  v62[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v69 = (int)(uintptr_t)(&dword_213B814);
  sub_19119D0(v70, v62);
  v52 = 0;
  v3 = *a2;
  if ( -1227133513 * ((a2[1] - *a2) >> 2) == 0 )
    goto LABEL_38;
  v4 = 0;
  do
  {
    v5 = (float *)(v3 + 28 * v4);
    v6 = (int)(float)((float)((float)(v5[4] + v5[1]) * 0.5) / *a3);
    v7 = (int)(float)((float)((float)(v5[5] + v5[2]) * 0.5) / a3[1]);
    v45 = (int)(float)((float)((float)(v5[6] + v5[3]) * 0.5) / a3[2]);
    g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v53), (char *)&unk_1B15112, (int)(uintptr_t)(&v51));
    g4_std_compat::string_assign((int)(uintptr_t)(&v69), (void *)v53, *(uint32_t *)(v53 - 12));
    v8 = 0;
    if ( (v68 & 3) != 0 )
      v8 = *(uint32_t *)(v69 - 12);
    sub_1931CD0(v62, v69, 0, v8);
    v9 = (void *)(v53 - 12);
    if ( (uint32_t *)(v53 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v53 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
    }
    v10 = (int)(uintptr_t)(g4_std_compat::ostream_shl_int(&v61, v6));
    v11 = (int)(uintptr_t)(g4_std_compat::ostream_shl_int((void *)(uintptr_t)(v10), v7));
    g4_std_compat::ostream_shl_int((void *)(uintptr_t)(v11), v45);
    v12 = &dword_213B814;
    v54 = (char *)&dword_213B814;
    if ( v65 == nullptr )
    {
      g4_std::string::assign_str(&v54, &v69);
      goto LABEL_15;
    }
    v13 = v64;
    if ( v65 <= v63 )
    {
      if ( v63 == v64 )
        goto LABEL_54;
      if ( v64 != nullptr )
      {
        v48 = v63 - v64;
        v35 = (size_t *)sub_1938930(v63 - v64, 0);
        v12 = (uint32_t *)(v35 + 3);
        if ( v48 == 1 )
        {
          *((uint8_t *)v35 + 12) = *v13;
LABEL_52:
          if ( v35 != (size_t *)(uintptr_t)(dword_213B808) )
          {
            v35[2] = 0;
            *v35 = v48;
            *((uint8_t *)v12 + v48) = 0;
          }
LABEL_54:
          v55 = v12;
          g4_std::string::assign_str(&v54, &v55);
          v16 = v55 - 3;
          if ( v55 - 3 == dword_213B808 || (int32_t)__sync_fetch_and_add(v55 - 1, 0xFFFFFFFF) > 0 )
            goto LABEL_15;
LABEL_56:
          g4_std::string::Rep::M_destroy(v16);
          goto LABEL_15;
        }
      }
      else
      {
        if ( v63 != nullptr )
LABEL_60:
          sub_18FFFD0("basic_string::_S_construct null not valid");
        v35 = (size_t *)sub_1938930(0, 0);
        v12 = (uint32_t *)(v35 + 3);
        v48 = 0;
      }
      v43 = v35;
      memcpy(v12, v13, v48);
      v35 = v43;
      goto LABEL_52;
    }
    if ( v65 != v64 )
    {
      if ( v64 == nullptr )
        goto LABEL_60;
      v46 = v65 - v64;
      v14 = (size_t *)sub_1938930(v65 - v64, 0);
      v15 = v14;
      v12 = (uint32_t *)(v14 + 3);
      if ( v46 == 1 )
      {
        *((uint8_t *)v14 + 12) = *v13;
      }
      else
      {
        v40 = v14;
        memcpy(v14 + 3, v13, v46);
        v15 = v40;
      }
      if ( v15 != (size_t *)(uintptr_t)(dword_213B808) )
      {
        v15[2] = 0;
        *v15 = v46;
        *((uint8_t *)v15 + v46 + 12) = 0;
      }
    }
    v56 = v12;
    g4_std::string::assign_str(&v54, &v56);
    v16 = v56 - 3;
    if ( v56 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v56 - 1, 0xFFFFFFFF) <= 0 )
      goto LABEL_56;
LABEL_15:
    v17 = v54;
    v18 = 0;
    v19 = &v54[*((uint32_t *)v54 - 3)];
    if ( v54 != v19 )
    {
      do
      {
        v20 = *v17++;
        v18 ^= (v18 << 6) + ((unsigned int)(v18) >> 2) - 1640531527 + v20;
      }
      while ( v17 != v19 );
    }
    v21 = v54 - 12;
    if ( v54 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v54 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v21);
    i = a1 + 1;
    v23 = (uint32_t *)a1[2];
    if ( v23 == nullptr )
      goto LABEL_63;
    v24 = a1 + 1;
    v25 = (uint32_t *)a1[2];
    do
    {
      while ( v25[4] >= v18 )
      {
        v24 = v25;
        v25 = (uint32_t *)v25[2];
        if ( v25 == nullptr )
          goto LABEL_23;
      }
      v25 = (uint32_t *)v25[3];
    }
    while ( v25 != nullptr );
LABEL_23:
    if ( i == v24 )
    {
LABEL_63:
      v57 = v18;
      v58 = nullptr;
      v60 = 0;
      v59 = 0;
      if ( a1[5] != 0 && *(uint32_t *)(a1[4] + 16) < v18 )
      {
        sub_D8C7A0(v50, (int)(uintptr_t)(a1), 0, a1[4], &v57);
        goto LABEL_75;
      }
      if ( v23 == nullptr )
        goto LABEL_80;
      for ( i = v23; ; i = v36 )
      {
        v38 = i[4];
        if ( v18 < v38 )
        {
          v36 = (uint32_t *)i[2];
          v37 = 1;
          if ( v36 == nullptr )
            goto LABEL_70;
        }
        else
        {
          v36 = (uint32_t *)i[3];
          v37 = 0;
          if ( v36 == nullptr )
          {
LABEL_70:
            v49 = i;
            if ( v37 == 0 )
            {
              if ( v18 <= v38 )
                goto LABEL_32;
              goto LABEL_72;
            }
LABEL_80:
            if ( (uint32_t *)a1[3] != i )
            {
              v49 = i;
              i = (uint32_t *)sub_19048F0(i);
              if ( v18 <= i[4] )
                goto LABEL_32;
LABEL_72:
              v39 = (int)(uintptr_t)(v49);
LABEL_47:
              sub_D8C7A0(v50, (int)(uintptr_t)(a1), 0, v39, &v57);
LABEL_29:
              i = (uint32_t *)v50[0];
              v28 = v58;
LABEL_30:
              if ( v28 != nullptr )
              {
                v42 = i;
                operator delete(v28);
                i = v42;
              }
              goto LABEL_32;
            }
            sub_D8C7A0(v50, (int)(uintptr_t)(a1), 0, (int)(uintptr_t)(i), &v57);
LABEL_75:
            i = (uint32_t *)v50[0];
            v28 = v58;
            goto LABEL_30;
          }
        }
      }
    }
    if ( v24[4] <= v18 )
      goto LABEL_33;
    v57 = v18;
    v58 = nullptr;
    v60 = 0;
    v59 = 0;
    v47 = (uint32_t *)a1[3];
    if ( v47 == v24 )
      goto LABEL_28;
    v41 = v23;
    v26 = sub_1904940(v24);
    v27 = v41;
    if ( *(uint32_t *)(v26 + 16) < v18 )
    {
      if ( *(uint32_t *)(v26 + 12) == 0 )
      {
        sub_D8C7A0(v50, (int)(uintptr_t)(a1), 0, v26, &v57);
        goto LABEL_29;
      }
LABEL_28:
      sub_D8C7A0(v50, (int)(uintptr_t)(a1), (int)(uintptr_t)(v24), (int)(uintptr_t)(v24), &v57);
      goto LABEL_29;
    }
    while ( v18 < v27[4] )
    {
      v33 = (uint32_t *)v27[2];
      v34 = 1;
      if ( v33 == nullptr )
        goto LABEL_44;
LABEL_41:
      v27 = v33;
    }
    v33 = (uint32_t *)v27[3];
    v34 = 0;
    if ( v33 != nullptr )
      goto LABEL_41;
LABEL_44:
    i = v27;
    if ( v34 != 0 )
    {
      if ( v47 == v27 )
      {
        v39 = (int)(uintptr_t)(v27);
      }
      else
      {
        v44 = v27;
        i = (uint32_t *)sub_19048F0(v27);
        v27 = v44;
        if ( v18 <= i[4] )
          goto LABEL_32;
LABEL_46:
        v39 = (int)(uintptr_t)(v27);
      }
      goto LABEL_47;
    }
    if ( v18 > v27[4] )
      goto LABEL_46;
LABEL_32:
    v24 = i;
LABEL_33:
    v29 = (char *)v24[6];
    if ( v29 == (char *)v24[7] )
    {
      g4_std_compat::vector_insert_aux((int)(uintptr_t)(v24 + 5), v29, &v52);
    }
    else
    {
      v30 = 0;
      if ( v29 != nullptr )
      {
        *(uint32_t *)v29 = v52;
        v30 = v24[6];
      }
      v24[6] = v30 + 4;
    }
    v4 = v52 + 1;
    v52 = v4;
    v3 = *a2;
  }
  while ( v4 < -1227133513 * ((a2[1] - *a2) >> 2) );
LABEL_38:
  v61 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  v70[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  v62[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v31 = (void *)(v69 - 12);
  if ( (uint32_t *)(v69 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v31);
  }
  v62[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v67);
  v61 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&v62[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  v70[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(v70);
}


// ============================================================================
// Address:   0xdbbf60 (size: 662 bytes)
// Symbol:    _ZN6glitch5video15distributeMeansEjRKNS_4core8aabbox3dIfEERSt6vectorINS1_8vector3dIfEENS1_10SAllocatorIS8_LNS_6memory13E_MEMORY_HINTE0EEEEjRj
// Demangled: glitch::video::distributeMeans(unsigned int,glitch::core::aabbox3d<float> const&,std::vector<glitch::core::vector3d<float>,glitch::core::SAllocator<glitch::core::vector3d<float>,(glitch::memory::E_MEMORY_HINT)0>> &,unsigned int,unsigned int &)
// ============================================================================
float *glitch::video::distributeMeans(int a1, float *a2, int a3, float *a4, uint32_t *a5)
{
  float *result;
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14;
  int v15;
  int v16;
  float v17; // xmm4_4
  float v18; // xmm1_4
  float v19; // xmm6_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  bool v22;
  float v23; // xmm0_4
  int v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef float _g4_t_v27;
  typedef float _g4_t_v28;
  typedef float _g4_t_v29;
  typedef float _g4_t_v30[3];
  typedef uint32_t _g4_t_v31[3];
  typedef float _g4_t_v32[3];
  typedef uint32_t _g4_t_v33[3];
  typedef uint32_t _g4_t_v34[9];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (4u + sizeof(_g4_t_v25)) > _g4_s0 ? (4u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v26)) > _g4_s1 ? (8u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v27)) > _g4_s2 ? (28u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v28)) > _g4_s3 ? (32u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v29)) > _g4_s4 ? (36u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v30)) > _g4_s5 ? (40u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v31)) > _g4_s6 ? (52u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v32)) > _g4_s7 ? (64u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v33)) > _g4_s8 ? (76u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (88u + sizeof(_g4_t_v34)) > _g4_s9 ? (88u + sizeof(_g4_t_v34)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 52u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 64u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 76u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 88u);

  result = a4;
  if ( a1 != 0 )
  {
    if ( *a5 != 0 )
    {
      v6 = a2[4];
      v7 = a2[5];
      v8 = a2[3];
      v9 = a2[1];
      v10 = a2[2];
      v32[0] = *a2;
      v32[1] = v9;
      v32[2] = v10;
      *(float *)v34 = v32[0];
      *(float *)&v34[1] = v9;
      *(float *)&v34[2] = v10;
      *(float *)v33 = v8;
      *(float *)&v34[3] = v8;
      v11 = (float)(v32[0] + v8) * 0.5;
      v12 = (float)(v9 + v6) * 0.5;
      v13 = (float)(v10 + v7) * 0.5;
      *(float *)&v33[1] = v6;
      v30[0] = v11;
      v30[1] = v12;
      v30[2] = v13;
      v14 = v30[(uint32_t)(uintptr_t)(a4)];
      *(float *)&v33[2] = v7;
      *(float *)&v33[(uint32_t)(uintptr_t)(a4)] = v14;
      *(float *)v31 = v11;
      *(float *)&v31[1] = v12;
      *(float *)&v31[2] = v13;
      v15 = v31[(uint32_t)(uintptr_t)(a4)];
      *(float *)&v34[4] = v6;
      *(float *)&v34[5] = v7;
      v34[(uint32_t)(uintptr_t)(a4)] = v15;
      glitch::video::distributeMeans(a1 - 1, v32, a3, (float *)(uintptr_t)(((unsigned int)(uintptr_t)(a4) + 1) % 3), a5);
      return (float *)glitch::video::distributeMeans(a1 - 1, (float *)(v34), a3, ((unsigned int)(uintptr_t)(a4) + 1) % 3, a5);
    }
  }
  else if ( *a5 != 0 )
  {
    v25 = lrand48();
    v26 = lrand48();
    v16 = lrand48();
    v17 = a2[2];
    v18 = a2[5];
    v19 = *a2;
    v20 = a2[3];
    v28 = (float)((float)((float)(a2[4] - a2[1]) * 4.656613e-10f) * (float)v26) + a2[1];
    v21 = (float)((float)(v20 - v19) * 4.656613e-10f) * (float)v16;
    result = *(float **)(a3 + 4);
    v22 = result == *(float **)(a3 + 8);
    v29 = (float)((float)((float)(v18 - v17) * 4.656613e-10f) * (float)v25) + v17;
    v23 = v21 + v19;
    v27 = v23;
    if ( v22 )
    {
      result = (float *)g4_std_compat::vector_insert_aux(
                          a3,
                          result,
                          &v27);
    }
    else
    {
      v24 = 0;
      if ( result != nullptr )
      {
        *result = v23;
        result[1] = v28;
        result[2] = v29;
        v24 = *(uint32_t *)(a3 + 4);
      }
      *(uint32_t *)(a3 + 4) = v24 + 12;
    }
    --*a5;
  }
  return result;
}


// ============================================================================
// Address:   0xdbc200 (size: 4966 bytes)
// Symbol:    _ZN6glitch5video16kMeansClusteringERSt3mapIjSt6vectorIjSaIjEESt4lessIjESaISt4pairIKjS4_EEERKS2_IS7_IjNS_4core8aabbox3dIfEEENSD_10SAllocatorISG_LNS_6memory13E_MEMORY_HINTE0EEEEjRKSF_
// Demangled: glitch::video::kMeansClustering(std::map<unsigned int,std::vector<unsigned int,std::allocator<unsigned int>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::vector<unsigned int,std::allocator<unsigned int>>>>> &,std::vector<std::pair<unsigned int,glitch::core::aabbox3d<float>>,glitch::core::SAllocator<std::pair<unsigned int,glitch::core::aabbox3d<float>>,(glitch::memory::E_MEMORY_HINT)0>> const&,unsigned int,glitch::core::aabbox3d<float> const&)
// ============================================================================
int glitch::video::kMeansClustering(uint32_t *a1, uint32_t *a2, unsigned int a3, float *a4)
{
  unsigned int v4;
  unsigned int v5;
  int v6;
  int v7;
  uint32_t *v8;
  unsigned int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  unsigned int v14;
  unsigned int v15;
  __m128i *v16;
  uint32_t *v17;
  uint32_t *v18;
  unsigned int v19;
  uint32_t *v20;
  int v21;
  int v22;
  uint32_t *v23;
  int v24;
  float *v25;
  int v26;
  int v27;
  float v28; // xmm3_4
  float v29; // xmm6_4
  float v30; // xmm5_4
  float v31; // xmm4_4
  int j;
  float v33; // xmm0_4
  float *v34;
  float *v35;
  float v36; // xmm2_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm7_4
  float v40; // xmm6_4
  float v41; // xmm5_4
  float v42; // xmm4_4
  float v43; // xmm3_4
  float v44; // xmm2_4
  float v45; // xmm0_4
  float v46; // xmm1_4
  int v47;
  int v48;
  uint32_t *v49;
  int v50;
  unsigned int v51;
  int v52;
  float *v53;
  int v54;
  float *v55;
  float v56; // xmm0_4
  float v57; // xmm2_4
  int v58;
  int v59;
  float *v60;
  unsigned int v61;
  float v62; // xmm1_4
  float v63; // xmm0_4
  uint32_t *v64;
  int v65;
  int v66;
  double v67; // xmm3_8
  uint32_t *v68;
  int v69;
  int v70;
  int v71;
  uint32_t *v72;
  unsigned int v73;
  int v74;
  int k;
  unsigned int v76;
  int v77;
  uint32_t *v78;
  uint32_t *v79;
  int v80;
  unsigned int v81;
  unsigned int v82;
  int v83;
  int v84;
  uint32_t *v85;
  unsigned int v86;
  unsigned int v87;
  unsigned int v88;
  __m128 v89; // xmm2
  __m128 v90; // xmm1
  __m128 v91; // xmm0
  uint32_t *v92;
  int v93;
  int v94;
  uint32_t *v95;
  unsigned int v96;
  unsigned int v97;
  __m128 v98; // xmm2
  __m128 v99; // xmm1
  __m128 v100; // xmm0
  uint32_t *v101;
  int v102;
  uint32_t *v103;
  unsigned int v104;
  unsigned int v105;
  __m128 v106; // xmm2
  __m128 v107; // xmm1
  __m128 v108; // xmm0
  uint32_t *v109;
  int v110;
  bool v111;
  unsigned int v112;
  uint32_t *v113;
  unsigned int *v114;
  int v115;
  unsigned int v116;
  uint32_t *v117;
  uint32_t *v118;
  int v119;
  uint32_t *v120;
  void *v121;
  char *v122;
  int v123;
  int result;
  int v125;
  uint32_t *v126;
  unsigned int v127;
  unsigned int v128;
  __m128 v129; // xmm2
  __m128 v130; // xmm1
  __m128 v131; // xmm0
  uint32_t *v132;
  int v133;
  uint32_t *v134;
  unsigned int v135;
  typedef int _g4_t_v136;
  typedef int _g4_t_v137;
  typedef uint32_t *_g4_t_v138;
  typedef int _g4_t_v139;
  typedef int _g4_t_v140;
  typedef int _g4_t_v141;
  typedef int _g4_t_v142;
  typedef int _g4_t_v143;
  typedef unsigned int _g4_t_v144;
  typedef int _g4_t_v145;
  typedef unsigned int _g4_t_v146;
  typedef int _g4_t_v147;
  typedef int _g4_t_v148;
  typedef unsigned int _g4_t_v149;
  typedef int _g4_t_v150;
  typedef unsigned int _g4_t_v151;
  typedef int _g4_t_v152;
  typedef unsigned int _g4_t_v153;
  typedef uint32_t *_g4_t_v154;
  typedef int _g4_t_v155;
  typedef float _g4_t_v156;
  typedef unsigned int _g4_t_v157;
  typedef int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef unsigned int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int _g4_t_v162;
  typedef unsigned int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef char _g4_t_v165;
  typedef unsigned int _g4_t_i;
  typedef unsigned int _g4_t_v167;
  typedef unsigned int _g4_t_v168;
  typedef unsigned int _g4_t_v169;
  typedef int _g4_t_v170;
  typedef unsigned int _g4_t_v171;
  typedef int _g4_t_v172;
  typedef int _g4_t_v173;
  typedef unsigned int _g4_t_v174;
  typedef unsigned int _g4_t_v175;
  typedef uint32_t *_g4_t_v176;
  typedef char _g4_t_v177;
  typedef uint32_t *_g4_t_v178;
  typedef unsigned int _g4_t_v179;
  typedef int _g4_t_v180;
  typedef int _g4_t_v181[4];
  typedef unsigned int _g4_t_v182;
  typedef uint32_t *_g4_t_v183;
  typedef int _g4_t_v184;
  typedef unsigned int _g4_t_v185;
  typedef void *_g4_t_v186;
  typedef int _g4_t_v187;
  typedef int _g4_t_v188;
  enum : size_t {
    _g4_s0 = 288u,
    _g4_s1 = (4u + sizeof(_g4_t_v136)) > _g4_s0 ? (4u + sizeof(_g4_t_v136)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v137)) > _g4_s1 ? (44u + sizeof(_g4_t_v137)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v138)) > _g4_s2 ? (44u + sizeof(_g4_t_v138)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v139)) > _g4_s3 ? (48u + sizeof(_g4_t_v139)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v140)) > _g4_s4 ? (48u + sizeof(_g4_t_v140)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v141)) > _g4_s5 ? (80u + sizeof(_g4_t_v141)) : _g4_s5,
    _g4_s7 = (88u + sizeof(_g4_t_v142)) > _g4_s6 ? (88u + sizeof(_g4_t_v142)) : _g4_s6,
    _g4_s8 = (92u + sizeof(_g4_t_v143)) > _g4_s7 ? (92u + sizeof(_g4_t_v143)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v144)) > _g4_s8 ? (96u + sizeof(_g4_t_v144)) : _g4_s8,
    _g4_s10 = (100u + sizeof(_g4_t_v145)) > _g4_s9 ? (100u + sizeof(_g4_t_v145)) : _g4_s9,
    _g4_s11 = (104u + sizeof(_g4_t_v146)) > _g4_s10 ? (104u + sizeof(_g4_t_v146)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v147)) > _g4_s11 ? (104u + sizeof(_g4_t_v147)) : _g4_s11,
    _g4_s13 = (108u + sizeof(_g4_t_v148)) > _g4_s12 ? (108u + sizeof(_g4_t_v148)) : _g4_s12,
    _g4_s14 = (108u + sizeof(_g4_t_v149)) > _g4_s13 ? (108u + sizeof(_g4_t_v149)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v150)) > _g4_s14 ? (108u + sizeof(_g4_t_v150)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v151)) > _g4_s15 ? (112u + sizeof(_g4_t_v151)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v152)) > _g4_s16 ? (116u + sizeof(_g4_t_v152)) : _g4_s16,
    _g4_s18 = (120u + sizeof(_g4_t_v153)) > _g4_s17 ? (120u + sizeof(_g4_t_v153)) : _g4_s17,
    _g4_s19 = (120u + sizeof(_g4_t_v154)) > _g4_s18 ? (120u + sizeof(_g4_t_v154)) : _g4_s18,
    _g4_s20 = (124u + sizeof(_g4_t_v155)) > _g4_s19 ? (124u + sizeof(_g4_t_v155)) : _g4_s19,
    _g4_s21 = (124u + sizeof(_g4_t_v156)) > _g4_s20 ? (124u + sizeof(_g4_t_v156)) : _g4_s20,
    _g4_s22 = (124u + sizeof(_g4_t_v157)) > _g4_s21 ? (124u + sizeof(_g4_t_v157)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v158)) > _g4_s22 ? (124u + sizeof(_g4_t_v158)) : _g4_s22,
    _g4_s24 = (124u + sizeof(_g4_t_v159)) > _g4_s23 ? (124u + sizeof(_g4_t_v159)) : _g4_s23,
    _g4_s25 = (128u + sizeof(_g4_t_v160)) > _g4_s24 ? (128u + sizeof(_g4_t_v160)) : _g4_s24,
    _g4_s26 = (128u + sizeof(_g4_t_v161)) > _g4_s25 ? (128u + sizeof(_g4_t_v161)) : _g4_s25,
    _g4_s27 = (128u + sizeof(_g4_t_v162)) > _g4_s26 ? (128u + sizeof(_g4_t_v162)) : _g4_s26,
    _g4_s28 = (128u + sizeof(_g4_t_v163)) > _g4_s27 ? (128u + sizeof(_g4_t_v163)) : _g4_s27,
    _g4_s29 = (128u + sizeof(_g4_t_v164)) > _g4_s28 ? (128u + sizeof(_g4_t_v164)) : _g4_s28,
    _g4_s30 = (128u + sizeof(_g4_t_v165)) > _g4_s29 ? (128u + sizeof(_g4_t_v165)) : _g4_s29,
    _g4_s31 = (132u + sizeof(_g4_t_i)) > _g4_s30 ? (132u + sizeof(_g4_t_i)) : _g4_s30,
    _g4_s32 = (132u + sizeof(_g4_t_v167)) > _g4_s31 ? (132u + sizeof(_g4_t_v167)) : _g4_s31,
    _g4_s33 = (132u + sizeof(_g4_t_v168)) > _g4_s32 ? (132u + sizeof(_g4_t_v168)) : _g4_s32,
    _g4_s34 = (132u + sizeof(_g4_t_v169)) > _g4_s33 ? (132u + sizeof(_g4_t_v169)) : _g4_s33,
    _g4_s35 = (132u + sizeof(_g4_t_v170)) > _g4_s34 ? (132u + sizeof(_g4_t_v170)) : _g4_s34,
    _g4_s36 = (132u + sizeof(_g4_t_v171)) > _g4_s35 ? (132u + sizeof(_g4_t_v171)) : _g4_s35,
    _g4_s37 = (132u + sizeof(_g4_t_v172)) > _g4_s36 ? (132u + sizeof(_g4_t_v172)) : _g4_s36,
    _g4_s38 = (132u + sizeof(_g4_t_v173)) > _g4_s37 ? (132u + sizeof(_g4_t_v173)) : _g4_s37,
    _g4_s39 = (132u + sizeof(_g4_t_v174)) > _g4_s38 ? (132u + sizeof(_g4_t_v174)) : _g4_s38,
    _g4_s40 = (136u + sizeof(_g4_t_v175)) > _g4_s39 ? (136u + sizeof(_g4_t_v175)) : _g4_s39,
    _g4_s41 = (136u + sizeof(_g4_t_v176)) > _g4_s40 ? (136u + sizeof(_g4_t_v176)) : _g4_s40,
    _g4_s42 = (136u + sizeof(_g4_t_v177)) > _g4_s41 ? (136u + sizeof(_g4_t_v177)) : _g4_s41,
    _g4_s43 = (140u + sizeof(_g4_t_v178)) > _g4_s42 ? (140u + sizeof(_g4_t_v178)) : _g4_s42,
    _g4_s44 = (144u + sizeof(_g4_t_v179)) > _g4_s43 ? (144u + sizeof(_g4_t_v179)) : _g4_s43,
    _g4_s45 = (156u + sizeof(_g4_t_v180)) > _g4_s44 ? (156u + sizeof(_g4_t_v180)) : _g4_s44,
    _g4_s46 = (160u + sizeof(_g4_t_v181)) > _g4_s45 ? (160u + sizeof(_g4_t_v181)) : _g4_s45,
    _g4_s47 = (176u + sizeof(_g4_t_v182)) > _g4_s46 ? (176u + sizeof(_g4_t_v182)) : _g4_s46,
    _g4_s48 = (180u + sizeof(_g4_t_v183)) > _g4_s47 ? (180u + sizeof(_g4_t_v183)) : _g4_s47,
    _g4_s49 = (184u + sizeof(_g4_t_v184)) > _g4_s48 ? (184u + sizeof(_g4_t_v184)) : _g4_s48,
    _g4_s50 = (192u + sizeof(_g4_t_v185)) > _g4_s49 ? (192u + sizeof(_g4_t_v185)) : _g4_s49,
    _g4_s51 = (196u + sizeof(_g4_t_v186)) > _g4_s50 ? (196u + sizeof(_g4_t_v186)) : _g4_s50,
    _g4_s52 = (200u + sizeof(_g4_t_v187)) > _g4_s51 ? (200u + sizeof(_g4_t_v187)) : _g4_s51,
    _g4_s53 = (204u + sizeof(_g4_t_v188)) > _g4_s52 ? (204u + sizeof(_g4_t_v188)) : _g4_s52
  };
  alignas(16) uint8_t _g4_sf[_g4_s53];
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 4u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 44u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 44u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 48u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 48u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 80u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 88u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 92u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 96u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 100u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 104u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 104u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 108u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 108u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 108u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 112u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 116u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 120u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 120u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 124u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 124u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 124u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 124u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 124u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 128u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 128u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 128u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 128u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 128u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 128u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 132u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 132u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 132u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 132u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 132u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 132u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 132u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 132u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 132u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 136u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 136u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 136u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 140u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 144u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 156u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 160u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 176u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 180u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 184u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 192u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 196u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 200u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 204u);

  v175 = 1;
  v4 = 1;
  if ( a3 > 1 )
  {
    do
      v4 *= 2;
    while ( a3 > v4 );
    v175 = v4;
  }
  v5 = v175;
  v6 = -1;
  do
  {
    ++v6;
    v5 >>= 1;
  }
  while ( v5 != 0 );
  v182 = 0;
  v183 = nullptr;
  v184 = 0;
  v180 = -1;
  v7 = 0;
  v144 = -1227133513 * ((a2[1] - *a2) >> 2) / v175;
  glitch::video::distributeMeans(v6, a4, (int)(uintptr_t)(&v182), nullptr, (uint32_t *)(&v180));
  v8 = v183;
  v9 = v182;
  v151 = 0;
  v10 = (int)((int)(uintptr_t)(v183) - v182) >> 2;
  if ( -1431655765 * v10 != 0 )
  {
    v7 = 4 * v10;
    v151 = sub_4EBDC0(4 * v10);
    v8 = v183;
    v9 = v182;
  }
  v146 = v151;
  if ( v8 != (uint32_t *)v9 )
  {
    v11 = (uint32_t *)v151;
    v12 = (uint32_t *)v9;
    do
    {
      if ( v11 != nullptr )
      {
        *v11 = *v12;
        v11[1] = v12[1];
        v11[2] = v12[2];
      }
      v12 += 3;
      v11 += 3;
    }
    while ( v12 != v8 );
    v10 = v151;
    v146 = v151 + 4 * (((unsigned int)(uintptr_t)(v12) - v9 - 12) >> 2) + 12;
  }
  v13 = a2;
  v152 = 0;
  v14 = -1227133513 * ((a2[1] - *a2) >> 2);
  if ( v14 != 0 )
  {
    if ( v14 > 0x3FFFFFFF )
      goto LABEL_214;
    v152 = (int)(uintptr_t)(operator new(-613566756 * ((a2[1] - *a2) >> 2)));
    v13 = (uint32_t *)v14;
    v10 = v152;
    v15 = -((uint8_t)(v152 & 0xF) >> 2) & 3;
    if ( v14 <= v15 )
      v15 = v14;
    if ( v15 == 0 )
      goto LABEL_223;
    for ( i = 0; i < v15; ++i )
    {
      v13 = (uint32_t *)((char *)v13 - 1);
      *(uint32_t *)v10 = 0;
      v10 += 4;
    }
    if ( v14 != v15 )
    {
LABEL_223:
      v153 = v14 - v15;
      v160 = (v14 - v15) >> 2;
      v155 = 4 * v160;
      if ( 4 * v160 == 0 )
        goto LABEL_224;
      v167 = 0;
      v16 = (__m128i *)(v152 + 4 * v15);
      do
      {
        ++v167;
        *v16++ = g4_m128_from<__m128i>(0LL);
      }
      while ( v167 < v160 );
      v13 = (uint32_t *)((char *)v13 - v155);
      v10 += 16 * v160;
      if ( v153 != v155 )
      {
LABEL_224:
        do
        {
          v13 = (uint32_t *)((char *)v13 - 1);
          *(uint32_t *)v10 = 0;
          v10 += 4;
        }
        while ( v13 != nullptr );
      }
    }
  }
  if ( v175 > 0x9249249 )
LABEL_214:
    sub_18FFEE0(v13, v10);
  v154 = (uint32_t *)operator new(28 * v175);
  v17 = v154 + 2;
  v18 = v154 + 4;
  v19 = v175;
  v20 = v154;
  do
  {
    if ( v20 != nullptr )
    {
      *v20 = 0;
      *(v17 - 1) = 2139095039;
      *v17 = 2139095039;
      v17[1] = 2139095039;
      *v18 = -8388609;
      v18[1] = -8388609;
      v18[2] = -8388609;
    }
    v20 += 7;
    v17 += 7;
    v18 += 7;
    --v19;
  }
  while ( v19 != 0 );
  v145 = v151 + v7;
  v141 = 5;
  if ( 0.01 >= 1.7976931348623157e308 )
    goto LABEL_115;
  do
  {
LABEL_33:
    v21 = 0;
    v22 = 0;
    do
    {
      ++v22;
      v23 = &v154[v21];
      v21 += 7;
      *v23 = 0;
      v23[4] = -8388609;
      v23[5] = -8388609;
      v23[6] = -8388609;
      v23[1] = 2139095039;
      v23[2] = 2139095039;
      v23[3] = 2139095039;
    }
    while ( v22 != v175 );
    v24 = *a2;
    if ( -1227133513 * ((a2[1] - *a2) >> 2) != 0 )
    {
      v161 = 0;
      v168 = 0;
      do
      {
        v25 = (float *)(v161 + v24);
        v26 = 0;
        v27 = 0;
        v28 = 3.4028235e38f;
        for ( j = 0; j != v175; ++j )
        {
          v31 = (float)(v25[6] + v25[3]) * 0.5;
          v30 = (float)(v25[5] + v25[2]) * 0.5;
          v29 = (float)(v25[4] + v25[1]) * 0.5;
          v33 = (float)((float)((float)(v30 - *(float *)(v182 + v26 + 4)) * (float)(v30 - *(float *)(v182 + v26 + 4)))
                      + (float)((float)(v29 - *(float *)(v182 + v26)) * (float)(v29 - *(float *)(v182 + v26))))
              + (float)((float)(v31 - *(float *)(v182 + v26 + 8)) * (float)(v31 - *(float *)(v182 + v26 + 8)));
          if ( v33 < v28 )
            v27 = j;
          v26 += 12;
          v28 = fminf(v28, v33);
        }
        *(uint32_t *)(v152 + 4 * v168) = v27;
        v34 = (float *)&v154[7 * v27];
        v156 = v34[4];
        ++*(uint32_t *)v34;
        v35 = (float *)(*a2 + v161);
        v36 = v35[4];
        v37 = v35[6];
        v38 = v35[5];
        if ( v36 > v156 )
        {
          v34[4] = v36;
          v156 = v36;
        }
        v39 = v34[5];
        if ( v38 > v39 )
        {
          v34[5] = v38;
          v39 = v38;
        }
        v40 = v34[6];
        if ( v37 > v40 )
        {
          v34[6] = v37;
          v40 = v37;
        }
        v41 = v34[1];
        if ( v41 > v36 )
        {
          v34[1] = v36;
          v41 = v36;
        }
        v42 = v34[2];
        if ( v42 > v38 )
        {
          v34[2] = v38;
          v42 = v38;
        }
        v43 = v34[3];
        if ( v43 > v37 )
        {
          v34[3] = v37;
          v43 = v37;
        }
        v44 = v35[1];
        v45 = v35[3];
        v46 = v35[2];
        if ( v44 > v156 )
          v34[4] = v44;
        if ( v46 > v39 )
          v34[5] = v46;
        if ( v45 > v40 )
          v34[6] = v45;
        if ( v41 > v44 )
          v34[1] = v44;
        if ( v42 > v46 )
          v34[2] = v46;
        if ( v43 > v45 )
          v34[3] = v45;
        ++v168;
        v161 += 28;
        v24 = *a2;
      }
      while ( v168 < -1227133513 * ((a2[1] - *a2) >> 2) );
    }
    v47 = 0;
    v48 = 0;
    do
    {
      ++v48;
      v49 = (uint32_t *)(v182 + v47);
      v47 += 12;
      *v49 = 0;
      v49[1] = 0;
      v49[2] = 0;
    }
    while ( v48 != v175 );
    v50 = *a2;
    if ( -1227133513 * ((a2[1] - *a2) >> 2) != 0 )
    {
      v51 = 0;
      v52 = 0;
      do
      {
        v53 = (float *)(v50 + v52);
        v52 += 28;
        v54 = *(uint32_t *)(v152 + 4 * v51++);
        v55 = (float *)(v182 + 12 * v54);
        v56 = (float)((float)(v53[6] + v53[3]) * 0.5) + v55[2];
        v57 = (float)((float)(v53[4] + v53[1]) * 0.5) + *v55;
        v55[1] = (float)((float)(v53[5] + v53[2]) * 0.5) + v55[1];
        v55[2] = v56;
        *v55 = v57;
        v50 = *a2;
      }
      while ( v51 < -1227133513 * ((a2[1] - *a2) >> 2) );
    }
    v58 = 0;
    v59 = 0;
    v162 = 0;
    do
    {
      v60 = (float *)(v58 + v182);
      ++v162;
      v58 += 12;
      v61 = v154[v59];
      v59 += 7;
      v62 = 1.0 / (float)((float)((float)HIWORD(v61) * 65536.0) + (float)(uint16_t)v61);
      *v60 = *v60 * v62;
      v63 = v62 * v60[2];
      v60[1] = v60[1] * v62;
      v60[2] = v63;
    }
    while ( v162 != v175 );
    v64 = (uint32_t *)v182;
    v65 = 0;
    v66 = 0;
    v67 = 0.0;
    do
    {
      v67 = v67
          + (float)((float)((float)((float)(*(float *)(v182 + v65 + 4) - *(float *)(v151 + v65 + 4))
                                  * (float)(*(float *)(v182 + v65 + 4) - *(float *)(v151 + v65 + 4)))
                          + (float)((float)(*(float *)(v182 + v65) - *(float *)(v151 + v65))
                                  * (float)(*(float *)(v182 + v65) - *(float *)(v151 + v65))))
                  + (float)((float)(*(float *)(v182 + v65 + 8) - *(float *)(v151 + v65 + 8))
                          * (float)(*(float *)(v182 + v65 + 8) - *(float *)(v151 + v65 + 8))));
      if ( v67 > 0.01 )
        break;
      ++v66;
      v65 += 12;
    }
    while ( v66 != v175 );
    v68 = v183;
    v69 = (int)((int)(uintptr_t)(v183) - v182) >> 2;
    v70 = -1431655765 * v69;
    v169 = -1431655765 * v69;
    v157 = v151;
    v163 = -1431655765 * ((int)(v145 - v151) >> 2);
    if ( -1431655765 * v69 > v163 )
    {
      if ( v70 != 0 )
      {
        v170 = 4 * v69;
        v71 = sub_4EBDC0(4 * v69);
        v157 = v71;
      }
      else
      {
        v157 = 0;
        v170 = 0;
        v71 = 0;
      }
      if ( v68 != v64 )
      {
        v72 = (uint32_t *)v71;
        do
        {
          if ( v72 != nullptr )
          {
            *v72 = *v64;
            v72[1] = v64[1];
            v72[2] = v64[2];
          }
          v64 += 3;
          v72 += 3;
        }
        while ( v68 != v64 );
      }
      if ( v151 != 0 )
      {
        v137 = v71;
        gll_operator_delete_arr(v151);
        v71 = v137;
      }
      v151 = v71;
      v145 = v71 + v170;
      v163 = -1431655765 * ((int)(v71 + v170 - v157) >> 2);
      v73 = v71 + v170;
      goto LABEL_87;
    }
    v148 = (int)(v146 - v151) >> 2;
    if ( v169 > -1431655765 * v148 )
    {
      v143 = 4 * v148;
      v95 = (uint32_t *)(v182 + 4 * v148);
      v149 = -1431655765 * ((4 * v148) >> 2);
      v94 = v149;
      if ( (int)v149 <= 0 )
      {
LABEL_133:
        v103 = (uint32_t *)v146;
        if ( v68 == v95 )
          goto LABEL_124;
        do
        {
          if ( v103 != nullptr )
          {
            *v103 = *v95;
            v103[1] = v95[1];
            v103[2] = v95[2];
          }
          v95 += 3;
          v103 += 3;
        }
        while ( v95 != v68 );
        v73 = v151 + 12 * v169;
        goto LABEL_87;
      }
      if ( 4 * (v149 >> 2) != 0 && (v182 > v151 + 48 || v151 > v182 + 48) && v149 > 5 )
      {
        v142 = 4 * (v149 >> 2);
        v96 = 0;
        v97 = 0;
        do
        {
          ++v97;
          v98 = _mm_loadh_ps((const double *)&v64[v96 / 4 + 2]);
          v99 = _mm_loadh_ps((const double *)&v64[v96 / 4 + 6]);
          v100 = _mm_loadh_ps((const double *)&v64[v96 / 4 + 10]);
          _mm_storel_ps((double *)(v151 + v96), v98);
          _mm_storeh_ps((double *)(v151 + v96 + 8), v98);
          _mm_storel_ps((double *)(v151 + v96 + 16), v99);
          _mm_storeh_ps((double *)(v151 + v96 + 24), v99);
          _mm_storel_ps((double *)(v151 + v96 + 32), v100);
          _mm_storeh_ps((double *)(v151 + v96 + 40), v100);
          v96 += 48;
        }
        while ( v97 < v149 >> 2 );
        v94 = v149 - v142;
        v64 += 12 * (v149 >> 2);
        v101 = (uint32_t *)(v151 + 48 * (v149 >> 2));
        if ( v149 == v142 )
          goto LABEL_132;
      }
      else
      {
        v101 = (uint32_t *)v151;
      }
      do
      {
        --v94;
        *v101 = *v64;
        v101[1] = v64[1];
        v102 = v64[2];
        v64 += 3;
        v101[2] = v102;
        v101 += 3;
      }
      while ( v94 > 0 );
LABEL_132:
      v68 = v183;
      v95 = (uint32_t *)(v182 + v143);
      goto LABEL_133;
    }
    if ( (int)v169 > 0 )
    {
      if ( 4 * (v169 >> 2) != 0 && (v182 > v151 + 48 || v151 > v182 + 48) && v169 > 5 )
      {
        v147 = 4 * (v169 >> 2);
        v87 = 0;
        v88 = 0;
        do
        {
          ++v88;
          v89 = _mm_loadh_ps((const double *)&v64[v87 / 4 + 2]);
          v90 = _mm_loadh_ps((const double *)&v64[v87 / 4 + 6]);
          v91 = _mm_loadh_ps((const double *)&v64[v87 / 4 + 10]);
          _mm_storel_ps((double *)(v151 + v87), v89);
          _mm_storeh_ps((double *)(v151 + v87 + 8), v89);
          _mm_storel_ps((double *)(v151 + v87 + 16), v90);
          _mm_storeh_ps((double *)(v151 + v87 + 24), v90);
          _mm_storel_ps((double *)(v151 + v87 + 32), v91);
          _mm_storeh_ps((double *)(v151 + v87 + 40), v91);
          v87 += 48;
        }
        while ( v169 >> 2 > v88 );
        v70 = v169 - v147;
        v64 += 12 * (v169 >> 2);
        v92 = (uint32_t *)(v151 + 48 * (v169 >> 2));
        if ( v169 != v147 )
        {
          do
          {
LABEL_123:
            --v70;
            *v92 = *v64;
            v92[1] = v64[1];
            v93 = v64[2];
            v64 += 3;
            v92[2] = v93;
            v92 += 3;
          }
          while ( v70 > 0 );
        }
LABEL_124:
        v73 = v151 + 12 * v169;
        goto LABEL_87;
      }
      v92 = (uint32_t *)v151;
      goto LABEL_123;
    }
    v73 = v151 + 4 * v69;
LABEL_87:
    v146 = v73;
  }
  while ( v67 > 0.01 );
  while ( 1 )
  {
    v74 = 0;
    v183 = (uint32_t *)v182;
    for ( k = 0; k != v175; ++k )
    {
      v181[0] = v154[v74] / v144;
      if ( v181[0] != 0 )
      {
        v76 = 1;
        if ( v181[0] != 1 )
        {
          do
            v76 *= 2;
          while ( v181[0] > v76 );
        }
        v77 = -1;
        do
        {
          ++v77;
          v76 >>= 1;
        }
        while ( v76 != 0 );
        glitch::video::distributeMeans(v77, (float *)&v154[v74 + 1], (int)(uintptr_t)(&v182), nullptr, (uint32_t *)(v181));
      }
      v74 += 7;
    }
    v78 = v183;
    v79 = (uint32_t *)v182;
    v80 = -1431655765 * ((int)((int)(uintptr_t)(v183) - v182) >> 2);
    v81 = v80;
    v171 = v175 - v80;
    v179 = v175 - v80;
    if ( v175 != v80 )
    {
      v82 = 1;
      if ( v171 != 1 )
      {
        do
          v82 *= 2;
        while ( v171 > v82 );
      }
      v83 = -1;
      do
      {
        ++v83;
        v82 >>= 1;
      }
      while ( v82 != 0 );
      glitch::video::distributeMeans(v83, a4, (int)(uintptr_t)(&v182), nullptr, &v179);
      v78 = v183;
      v79 = (uint32_t *)v182;
      v80 = -1431655765 * ((int)((int)(uintptr_t)(v183) - v182) >> 2);
      v81 = v80;
    }
    if ( v163 < v81 )
    {
      v84 = 0;
      v172 = 0;
      if ( v81 != 0 )
      {
        v172 = 12 * v81;
        v84 = sub_4EBDC0(12 * v81);
      }
      if ( v79 != v78 )
      {
        v85 = (uint32_t *)v84;
        do
        {
          if ( v85 != nullptr )
          {
            *v85 = *v79;
            v85[1] = v79[1];
            v85[2] = v79[2];
          }
          v79 += 3;
          v85 += 3;
        }
        while ( v79 != v78 );
      }
      if ( v151 != 0 )
      {
        v139 = v84;
        gll_operator_delete_arr(v151);
        v84 = v139;
      }
      v151 = v84;
      v145 = v84 + v172;
      v86 = v84 + v172;
      goto LABEL_113;
    }
    v173 = (int)(v146 - v157) >> 2;
    if ( -1431655765 * v173 >= v81 )
      break;
    v159 = 4 * v173;
    v126 = &v79[v173];
    v174 = -1431655765 * ((4 * v173) >> 2);
    v125 = v174;
    if ( (int)v174 > 0 )
    {
      if ( 4 * (v174 >> 2) != 0 && v174 > 5 && ((unsigned int)(uintptr_t)(v79) > v151 + 48 || v151 > (unsigned int)(uintptr_t)(v79 + 12)) )
      {
        v150 = 4 * (v174 >> 2);
        v127 = 0;
        v128 = 0;
        do
        {
          v129 = _mm_loadh_ps((const double *)&v79[v127 / 4 + 2]);
          v130 = _mm_loadh_ps((const double *)&v79[v127 / 4 + 6]);
          v131 = _mm_loadh_ps((const double *)&v79[v127 / 4 + 10]);
          ++v128;
          _mm_storel_ps((double *)(v151 + v127), v129);
          _mm_storeh_ps((double *)(v151 + v127 + 8), v129);
          _mm_storel_ps((double *)(v151 + v127 + 16), v130);
          _mm_storeh_ps((double *)(v151 + v127 + 24), v130);
          _mm_storel_ps((double *)(v151 + v127 + 32), v131);
          _mm_storeh_ps((double *)(v151 + v127 + 40), v131);
          v127 += 48;
        }
        while ( v174 >> 2 > v128 );
        v125 = v174 - v150;
        v79 += 12 * (v174 >> 2);
        v132 = (uint32_t *)(v151 + 48 * (v174 >> 2));
        if ( v174 != v150 )
        {
          do
          {
LABEL_184:
            --v125;
            *v132 = *v79;
            v132[1] = v79[1];
            v133 = v79[2];
            v79 += 3;
            v132[2] = v133;
            v132 += 3;
          }
          while ( v125 > 0 );
        }
        v78 = v183;
        v126 = (uint32_t *)(v182 + v159);
        goto LABEL_186;
      }
      v132 = (uint32_t *)v151;
      goto LABEL_184;
    }
LABEL_186:
    v134 = (uint32_t *)v146;
    if ( v78 == v126 )
      goto LABEL_147;
    do
    {
      if ( v134 != nullptr )
      {
        *v134 = *v126;
        v134[1] = v126[1];
        v134[2] = v126[2];
      }
      v126 += 3;
      v134 += 3;
    }
    while ( v126 != v78 );
    v86 = v151 + 12 * v81;
LABEL_113:
    if ( --v141 == 0 )
      goto LABEL_148;
LABEL_114:
    v146 = v86;
    if ( 0.01 < 3.4028234663852886e38 )
      goto LABEL_33;
LABEL_115:
    v157 = v151;
    v163 = -1431655765 * ((int)(v145 - v151) >> 2);
  }
  if ( v80 > 0 )
  {
    v158 = v80;
    v164 = 4 * ((unsigned int)v80 >> 2);
    if ( v164 == 0 || (unsigned int)(uintptr_t)(v79) <= v151 + 48 && v151 <= (unsigned int)(uintptr_t)(v79 + 12) || (unsigned int)v80 <= 5 )
    {
      v109 = (uint32_t *)v151;
      goto LABEL_146;
    }
    v104 = 0;
    v105 = 0;
    do
    {
      v106 = _mm_loadh_ps((const double *)&v79[v104 / 4 + 2]);
      v107 = _mm_loadh_ps((const double *)&v79[v104 / 4 + 6]);
      v108 = _mm_loadh_ps((const double *)&v79[v104 / 4 + 10]);
      ++v105;
      _mm_storel_ps((double *)(v151 + v104), v106);
      _mm_storeh_ps((double *)(v151 + v104 + 8), v106);
      _mm_storel_ps((double *)(v151 + v104 + 16), v107);
      _mm_storeh_ps((double *)(v151 + v104 + 24), v107);
      _mm_storel_ps((double *)(v151 + v104 + 32), v108);
      _mm_storeh_ps((double *)(v151 + v104 + 40), v108);
      v104 += 48;
    }
    while ( (unsigned int)v80 >> 2 > v105 );
    v80 -= v164;
    v79 += 3 * v164;
    v109 = (uint32_t *)(v151 + 12 * v164);
    if ( v164 != v158 )
    {
      do
      {
LABEL_146:
        --v80;
        *v109 = *v79;
        v109[1] = v79[1];
        v110 = v79[2];
        v79 += 3;
        v109[2] = v110;
        v109 += 3;
      }
      while ( v80 > 0 );
    }
  }
LABEL_147:
  v111 = v141-- == 1;
  v86 = v151 + 12 * v81;
  if ( !v111 )
    goto LABEL_114;
LABEL_148:
  v181[0] = 0;
  if ( -1227133513 * ((a2[1] - *a2) >> 2) != 0 )
  {
    v112 = 0;
    do
    {
      v113 = (uint32_t *)a1[2];
      v114 = (unsigned int *)(v152 + 4 * v112);
      v115 = (int)(uintptr_t)(a1 + 1);
      v116 = *v114;
      if ( v113 == nullptr )
        goto LABEL_192;
      v117 = a1 + 1;
      v118 = (uint32_t *)a1[2];
      do
      {
        while ( v118[4] >= v116 )
        {
          v117 = v118;
          v118 = (uint32_t *)v118[2];
          if ( v118 == nullptr )
            goto LABEL_155;
        }
        v118 = (uint32_t *)v118[3];
      }
      while ( v118 != nullptr );
LABEL_155:
      if ( a1 + 1 == v117 )
      {
LABEL_192:
        v185 = v116;
        v186 = nullptr;
        v188 = 0;
        v187 = 0;
        if ( a1[5] != 0 && *(uint32_t *)(a1[4] + 16) < v116 )
        {
          sub_D8C7A0(&v178, (int)(uintptr_t)(a1), 0, a1[4], &v185);
          v117 = v178;
          v121 = v186;
          goto LABEL_162;
        }
        if ( v113 == nullptr )
          goto LABEL_209;
        do
        {
          while ( 1 )
          {
            v135 = v113[4];
            v115 = (int)(uintptr_t)(v113);
            if ( v135 <= v116 )
              break;
            v113 = (uint32_t *)v113[2];
            v177 = 1;
            if ( v113 == nullptr )
              goto LABEL_208;
          }
          v113 = (uint32_t *)v113[3];
          v177 = 0;
        }
        while ( v113 != nullptr );
LABEL_208:
        v117 = (uint32_t *)v115;
        if ( v177 != 0 )
        {
LABEL_209:
          if ( a1[3] == v115 )
          {
            sub_D8C7A0(&v178, (int)(uintptr_t)(a1), 0, v115, &v185);
            v117 = v178;
            v121 = v186;
            goto LABEL_162;
          }
LABEL_210:
          v140 = v115;
          v117 = (uint32_t *)sub_19048F0(v115);
          v115 = v140;
          v135 = v117[4];
        }
      }
      else
      {
        if ( v117[4] <= v116 )
          goto LABEL_164;
        v185 = v116;
        v186 = nullptr;
        v188 = 0;
        v187 = 0;
        v176 = (uint32_t *)a1[3];
        if ( v176 == v117 )
          goto LABEL_160;
        v138 = v113;
        v119 = sub_1904940(v117);
        v120 = v138;
        if ( *(uint32_t *)(v119 + 16) < v116 )
        {
          if ( *(uint32_t *)(v119 + 12) != 0 )
LABEL_160:
            sub_D8C7A0(&v178, (int)(uintptr_t)(a1), (int)(uintptr_t)(v117), (int)(uintptr_t)(v117), &v185);
          else
            sub_D8C7A0(&v178, (int)(uintptr_t)(a1), 0, v119, &v185);
LABEL_161:
          v117 = v178;
          v121 = v186;
LABEL_162:
          if ( v121 != nullptr )
            operator delete(v121);
          goto LABEL_164;
        }
        do
        {
          while ( 1 )
          {
            v135 = v120[4];
            v115 = (int)(uintptr_t)(v120);
            if ( v135 <= v116 )
              break;
            v120 = (uint32_t *)v120[2];
            v165 = 1;
            if ( v120 == nullptr )
              goto LABEL_200;
          }
          v120 = (uint32_t *)v120[3];
          v165 = 0;
        }
        while ( v120 != nullptr );
LABEL_200:
        v117 = (uint32_t *)v115;
        if ( v165 != 0 )
        {
          if ( v176 == (uint32_t *)v115 )
          {
            v136 = (int)(uintptr_t)(v176);
LABEL_213:
            sub_D8C7A0(&v178, (int)(uintptr_t)(a1), 0, v136, &v185);
            goto LABEL_161;
          }
          goto LABEL_210;
        }
      }
      if ( v116 > v135 )
      {
        v136 = v115;
        goto LABEL_213;
      }
LABEL_164:
      v122 = (char *)v117[6];
      if ( v122 == (char *)v117[7] )
      {
        g4_std_compat::vector_insert_aux((int)(uintptr_t)(v117 + 5), v122, v181);
      }
      else
      {
        v123 = 0;
        if ( v122 != nullptr )
        {
          *(uint32_t *)v122 = v181[0];
          v123 = v117[6];
        }
        v117[6] = v123 + 4;
      }
      v112 = v181[0] + 1;
      v181[0] = v112;
    }
    while ( v112 < -1227133513 * ((a2[1] - *a2) >> 2) );
  }
  if ( v154 != nullptr )
    operator delete(v154);
  if ( v152 != 0 )
    operator delete((void *)v152);
  if ( v151 != 0 )
    gll_operator_delete_arr(v151);
  result = v182;
  if ( v182 != 0 )
    return gll_operator_delete_arr(v182);
  return result;
}


// ============================================================================
// Address:   0xdbd610 (size: 2171 bytes)
// Symbol:    _ZN6glitch5video19assignTexCoordUnitsEPNS0_19SShaderParameterDefEtPNS0_25SShaderVertexAttributeDefEt
// Demangled: glitch::video::assignTexCoordUnits(glitch::video::SShaderParameterDef *,unsigned short,glitch::video::SShaderVertexAttributeDef *,unsigned short)
// ============================================================================
int glitch::video::assignTexCoordUnits(
        glitch::video::Self *self,
        glitch::video::SShaderParameterDef::Self *a2,
        int a3,
        glitch::video::SShaderVertexAttributeDef::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dbd610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}


// ============================================================================
// Address:   0xdc1c70 (size: 259 bytes)
// Symbol:    _ZN6glitch5video21createOpenGLES2DriverEPNS_7IDeviceE
// Demangled: glitch::video::createOpenGLES2Driver(glitch::IDevice::Self *)
// ============================================================================
glitch::video::Self *glitch::video::createOpenGLES2Driver(glitch::video::Self *self, glitch::IDevice::Self *a2)
{
  glf::App::Self ***v2;
  glf::App::Self *Instance;
  glf::App::Self *v4;
  char *PlatformInfo;
  glf::App::Self *v7;
  int v8;
  typedef size_t _g4_t_v9;
  typedef char *_g4_t_CreationSettings;
  typedef uint32_t _g4_t_v11[5];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_CreationSettings)) > _g4_s1 ? (28u + sizeof(_g4_t_CreationSettings)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v11)) > _g4_s2 ? (40u + sizeof(_g4_t_v11)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_CreationSettings &CreationSettings = *reinterpret_cast<_g4_t_CreationSettings *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);

  v2 = (glf::App::Self ***)operator new(0x1298u);
  g4_COpenGLES2Driver_Construct((glitch::video::COpenGLES2Driver::Self *)v2, a2);
  if ( v2 != nullptr )
    sub_8B1B00((volatile int32_t *)((char *)*(*v2 - 3) + (uint32_t)(uintptr_t)(v2) + 4));
  Instance = (glf::App::Self *)glf::App::GetInstance();
  CreationSettings = glf::App::GetCreationSettings(Instance);
  v4 = (*v2)[57];
  PlatformInfo = glitch::CGlfDevice::getPlatformInfo(v2[111]);
  if ( ((uint8_t (*)(glf::App::Self ***, char *))v4)(v2, PlatformInfo) != 0
    && (v7 = (glf::App::Self *)glf::App::GetInstance(),
        glf::App::HasContext(v7),
        v8 = *((uint32_t *)CreationSettings + 3),
        v11[0] = *((uint32_t *)CreationSettings + 2),
        v11[1] = v8,
        (uint8_t)sub_DBF1D0((int)(uintptr_t)(v2), (int)(uintptr_t)(v11), v9) != 0) )
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v2);
    sub_8B1B00((volatile int32_t *)((char *)*(*v2 - 3) + (uint32_t)(uintptr_t)(v2) + 4));
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  sub_5459C0((volatile int32_t *)((char *)v2 + (uint32_t)(uintptr_t)(*(*v2 - 3))));
  return (glitch::video::Self *)((::video *)(self));
}


// ============================================================================
// Address:   0xdc5ca0 (size: 6906 bytes)
// Symbol:    _ZN6glitch5video16kdTreeClusteringERSt3mapIjSt6vectorIjSaIjEESt4lessIjESaISt4pairIKjS4_EEERKS2_IS7_IjNS_4core8aabbox3dIfEEENSD_10SAllocatorISG_LNS_6memory13E_MEMORY_HINTE0EEEEjRKSF_
// Demangled: glitch::video::kdTreeClustering(std::map<unsigned int,std::vector<unsigned int,std::allocator<unsigned int>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::vector<unsigned int,std::allocator<unsigned int>>>>> &,std::vector<std::pair<unsigned int,glitch::core::aabbox3d<float>>,glitch::core::SAllocator<std::pair<unsigned int,glitch::core::aabbox3d<float>>,(glitch::memory::E_MEMORY_HINT)0>> const&,unsigned int,glitch::core::aabbox3d<float> const&)
// ============================================================================
int glitch::video::kdTreeClustering(uint32_t *a1, void **a2, unsigned int a3, float *a4)
{
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10;
  float v11;
  int v12;
  int v13;
  unsigned int v14;
  void *v15;
  int *v16;
  int v17;
  float v18; // xmm0_4
  int v19;
  int *v20;
  char *v21;
  char *v22;
  char *v23;
  uint32_t *v24;
  uint32_t *v25;
  bool v26;
  char *v27;
  char *v28;
  char *v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  char *v33;
  char *v34;
  int v35;
  int v36;
  float v37; // xmm2_4
  int v38;
  float *v39;
  int i;
  int v41;
  int v42;
  int v43;
  float *v44;
  int v45;
  int v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  uint32_t *v50;
  int v51;
  uint32_t *v52;
  int v53;
  float v54; // xmm4_4
  float v55; // xmm7_4
  float v56; // xmm5_4
  float v57; // xmm6_4
  int *m;
  float v59; // xmm0_4
  int v60;
  int *v61;
  char *v62;
  uint32_t *v63;
  uint32_t *v64;
  float *v65;
  float v66;
  int v67;
  int j;
  int v69;
  int v70;
  int v71;
  char *v72;
  int v73;
  char *v74;
  int v75;
  char *v76;
  char *v77;
  char *v78;
  uint32_t *v79;
  float *v80;
  uint32_t *v81;
  char v82;
  unsigned int v83;
  int v84;
  int v85;
  int v86;
  char *v87;
  char *v88;
  int v89;
  char *v90;
  char *v91;
  char *v92;
  uint32_t *v93;
  float *v94;
  uint32_t *v95;
  char *v96;
  int v97;
  int v98;
  int *v99;
  int v100;
  void *v101;
  int v102;
  int v103;
  uint32_t *v104;
  uint32_t *v105;
  uint32_t *v106;
  int v107;
  int v108;
  uint32_t *v109;
  uint32_t *v110;
  uint32_t *v111;
  int v112;
  int v113;
  int v114;
  unsigned int v115;
  char *v116;
  int v117;
  int v118;
  char *v119;
  int v120;
  int v121;
  char *v122;
  int v123;
  int v124;
  int result;
  unsigned int v126;
  int v127;
  char v128;
  typedef uint32_t *_g4_t_v129;
  typedef uint32_t *_g4_t_v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef char *_g4_t_v133;
  typedef unsigned int _g4_t_v134;
  typedef uint32_t *_g4_t_v135;
  typedef unsigned int _g4_t_v136;
  typedef int *_g4_t_v137;
  typedef int *_g4_t_v138;
  typedef uint32_t *_g4_t_v139;
  typedef uint32_t *_g4_t_v140;
  typedef uint32_t *_g4_t_v141;
  typedef int _g4_t_v142;
  typedef uint32_t *_g4_t_v143;
  typedef uint32_t *_g4_t_v144;
  typedef unsigned int _g4_t_k;
  typedef uint32_t *_g4_t_v146;
  typedef float _g4_t_v147;
  typedef int _g4_t_v148;
  typedef const void **_g4_t_v149;
  typedef int _g4_t_v150;
  typedef int _g4_t_v151;
  typedef int _g4_t_v152;
  typedef int _g4_t_v153;
  typedef int _g4_t_v154;
  typedef int _g4_t_v155;
  typedef int _g4_t_v156;
  typedef int _g4_t_v157;
  typedef char *_g4_t_v158;
  typedef char *_g4_t_v159;
  typedef int _g4_t_v160;
  typedef char *_g4_t_v161;
  typedef char *_g4_t_v162;
  typedef char *_g4_t_v163;
  typedef char *_g4_t_v164;
  typedef void *_g4_t_v165;
  typedef char *_g4_t_v166;
  typedef char *_g4_t_v167;
  typedef char *_g4_t_v168;
  typedef void *_g4_t_v169;
  typedef int _g4_t_v170;
  typedef uint32_t *_g4_t_v171;
  typedef int _g4_t_v172;
  typedef uint32_t *_g4_t_v173;
  typedef int *_g4_t_v174;
  typedef char *_g4_t_v175;
  typedef char *_g4_t_v176;
  typedef void *_g4_t_v177;
  typedef unsigned int _g4_t_dest;
  typedef char *_g4_t_desta;
  typedef int _g4_t_destb;
  typedef void *_g4_t_desti;
  typedef int _g4_t_destc;
  typedef float *_g4_t_destd;
  typedef int _g4_t_deste;
  typedef float *_g4_t_destf;
  typedef void *_g4_t_destg;
  typedef char *_g4_t_desth;
  typedef void **_g4_t_v188;
  typedef signed int _g4_t_v189;
  typedef char *_g4_t_v190;
  typedef size_t _g4_t_v191;
  typedef signed int _g4_t_v192;
  typedef size_t _g4_t_v193;
  typedef signed int _g4_t_v194;
  typedef size_t _g4_t_v195;
  typedef int _g4_t_v196;
  typedef char *_g4_t_v197;
  typedef int _g4_t_v198[3];
  typedef int _g4_t_v199;
  typedef int _g4_t_v200;
  typedef uint32_t *_g4_t_v201;
  typedef uint32_t *_g4_t_v202;
  typedef float _g4_t_v203[3];
  typedef float _g4_t_v204[3];
  typedef void *_g4_t_v205;
  typedef char *_g4_t_v206;
  typedef int _g4_t_v207;
  typedef unsigned int _g4_t_v208;
  typedef void *_g4_t_v209;
  typedef int _g4_t_v210;
  typedef int _g4_t_v211;
  typedef int _g4_t_v212;
  typedef float _g4_t_v213;
  typedef float _g4_t_v214;
  typedef float _g4_t_v215;
  typedef float _g4_t_v216;
  typedef float _g4_t_v217;
  typedef float _g4_t_v218;
  typedef int _g4_t_v219[6];
  typedef char _g4_t_v220;
  typedef int _g4_t_v221;
  typedef void *_g4_t_v222;
  typedef int _g4_t_v223;
  typedef unsigned int _g4_t_v224;
  typedef int _g4_t_v225;
  typedef int _g4_t_v226;
  typedef int _g4_t_v227;
  typedef int _g4_t_v228;
  typedef int _g4_t_v229;
  typedef float _g4_t_v230[6];
  typedef int _g4_t_v231;
  typedef uint32_t *_g4_t_v232;
  enum : size_t {
    _g4_s0 = 400u,
    _g4_s1 = (0u + sizeof(_g4_t_v129)) > _g4_s0 ? (0u + sizeof(_g4_t_v129)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v130)) > _g4_s1 ? (0u + sizeof(_g4_t_v130)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v131)) > _g4_s2 ? (4u + sizeof(_g4_t_v131)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v132)) > _g4_s3 ? (4u + sizeof(_g4_t_v132)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v133)) > _g4_s4 ? (4u + sizeof(_g4_t_v133)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v134)) > _g4_s5 ? (8u + sizeof(_g4_t_v134)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v135)) > _g4_s6 ? (12u + sizeof(_g4_t_v135)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v136)) > _g4_s7 ? (16u + sizeof(_g4_t_v136)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v137)) > _g4_s8 ? (20u + sizeof(_g4_t_v137)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v138)) > _g4_s9 ? (20u + sizeof(_g4_t_v138)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v139)) > _g4_s10 ? (20u + sizeof(_g4_t_v139)) : _g4_s10,
    _g4_s12 = (20u + sizeof(_g4_t_v140)) > _g4_s11 ? (20u + sizeof(_g4_t_v140)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v141)) > _g4_s12 ? (24u + sizeof(_g4_t_v141)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v142)) > _g4_s13 ? (24u + sizeof(_g4_t_v142)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v143)) > _g4_s14 ? (24u + sizeof(_g4_t_v143)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_v144)) > _g4_s15 ? (28u + sizeof(_g4_t_v144)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_k)) > _g4_s16 ? (28u + sizeof(_g4_t_k)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v146)) > _g4_s17 ? (28u + sizeof(_g4_t_v146)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v147)) > _g4_s18 ? (32u + sizeof(_g4_t_v147)) : _g4_s18,
    _g4_s20 = (36u + sizeof(_g4_t_v148)) > _g4_s19 ? (36u + sizeof(_g4_t_v148)) : _g4_s19,
    _g4_s21 = (36u + sizeof(_g4_t_v149)) > _g4_s20 ? (36u + sizeof(_g4_t_v149)) : _g4_s20,
    _g4_s22 = (40u + sizeof(_g4_t_v150)) > _g4_s21 ? (40u + sizeof(_g4_t_v150)) : _g4_s21,
    _g4_s23 = (40u + sizeof(_g4_t_v151)) > _g4_s22 ? (40u + sizeof(_g4_t_v151)) : _g4_s22,
    _g4_s24 = (44u + sizeof(_g4_t_v152)) > _g4_s23 ? (44u + sizeof(_g4_t_v152)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v153)) > _g4_s24 ? (48u + sizeof(_g4_t_v153)) : _g4_s24,
    _g4_s26 = (48u + sizeof(_g4_t_v154)) > _g4_s25 ? (48u + sizeof(_g4_t_v154)) : _g4_s25,
    _g4_s27 = (48u + sizeof(_g4_t_v155)) > _g4_s26 ? (48u + sizeof(_g4_t_v155)) : _g4_s26,
    _g4_s28 = (52u + sizeof(_g4_t_v156)) > _g4_s27 ? (52u + sizeof(_g4_t_v156)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_v157)) > _g4_s28 ? (52u + sizeof(_g4_t_v157)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v158)) > _g4_s29 ? (52u + sizeof(_g4_t_v158)) : _g4_s29,
    _g4_s31 = (52u + sizeof(_g4_t_v159)) > _g4_s30 ? (52u + sizeof(_g4_t_v159)) : _g4_s30,
    _g4_s32 = (52u + sizeof(_g4_t_v160)) > _g4_s31 ? (52u + sizeof(_g4_t_v160)) : _g4_s31,
    _g4_s33 = (56u + sizeof(_g4_t_v161)) > _g4_s32 ? (56u + sizeof(_g4_t_v161)) : _g4_s32,
    _g4_s34 = (56u + sizeof(_g4_t_v162)) > _g4_s33 ? (56u + sizeof(_g4_t_v162)) : _g4_s33,
    _g4_s35 = (56u + sizeof(_g4_t_v163)) > _g4_s34 ? (56u + sizeof(_g4_t_v163)) : _g4_s34,
    _g4_s36 = (56u + sizeof(_g4_t_v164)) > _g4_s35 ? (56u + sizeof(_g4_t_v164)) : _g4_s35,
    _g4_s37 = (60u + sizeof(_g4_t_v165)) > _g4_s36 ? (60u + sizeof(_g4_t_v165)) : _g4_s36,
    _g4_s38 = (60u + sizeof(_g4_t_v166)) > _g4_s37 ? (60u + sizeof(_g4_t_v166)) : _g4_s37,
    _g4_s39 = (60u + sizeof(_g4_t_v167)) > _g4_s38 ? (60u + sizeof(_g4_t_v167)) : _g4_s38,
    _g4_s40 = (60u + sizeof(_g4_t_v168)) > _g4_s39 ? (60u + sizeof(_g4_t_v168)) : _g4_s39,
    _g4_s41 = (60u + sizeof(_g4_t_v169)) > _g4_s40 ? (60u + sizeof(_g4_t_v169)) : _g4_s40,
    _g4_s42 = (64u + sizeof(_g4_t_v170)) > _g4_s41 ? (64u + sizeof(_g4_t_v170)) : _g4_s41,
    _g4_s43 = (64u + sizeof(_g4_t_v171)) > _g4_s42 ? (64u + sizeof(_g4_t_v171)) : _g4_s42,
    _g4_s44 = (64u + sizeof(_g4_t_v172)) > _g4_s43 ? (64u + sizeof(_g4_t_v172)) : _g4_s43,
    _g4_s45 = (64u + sizeof(_g4_t_v173)) > _g4_s44 ? (64u + sizeof(_g4_t_v173)) : _g4_s44,
    _g4_s46 = (64u + sizeof(_g4_t_v174)) > _g4_s45 ? (64u + sizeof(_g4_t_v174)) : _g4_s45,
    _g4_s47 = (64u + sizeof(_g4_t_v175)) > _g4_s46 ? (64u + sizeof(_g4_t_v175)) : _g4_s46,
    _g4_s48 = (64u + sizeof(_g4_t_v176)) > _g4_s47 ? (64u + sizeof(_g4_t_v176)) : _g4_s47,
    _g4_s49 = (64u + sizeof(_g4_t_v177)) > _g4_s48 ? (64u + sizeof(_g4_t_v177)) : _g4_s48,
    _g4_s50 = (68u + sizeof(_g4_t_dest)) > _g4_s49 ? (68u + sizeof(_g4_t_dest)) : _g4_s49,
    _g4_s51 = (68u + sizeof(_g4_t_desta)) > _g4_s50 ? (68u + sizeof(_g4_t_desta)) : _g4_s50,
    _g4_s52 = (68u + sizeof(_g4_t_destb)) > _g4_s51 ? (68u + sizeof(_g4_t_destb)) : _g4_s51,
    _g4_s53 = (68u + sizeof(_g4_t_desti)) > _g4_s52 ? (68u + sizeof(_g4_t_desti)) : _g4_s52,
    _g4_s54 = (68u + sizeof(_g4_t_destc)) > _g4_s53 ? (68u + sizeof(_g4_t_destc)) : _g4_s53,
    _g4_s55 = (68u + sizeof(_g4_t_destd)) > _g4_s54 ? (68u + sizeof(_g4_t_destd)) : _g4_s54,
    _g4_s56 = (68u + sizeof(_g4_t_deste)) > _g4_s55 ? (68u + sizeof(_g4_t_deste)) : _g4_s55,
    _g4_s57 = (68u + sizeof(_g4_t_destf)) > _g4_s56 ? (68u + sizeof(_g4_t_destf)) : _g4_s56,
    _g4_s58 = (68u + sizeof(_g4_t_destg)) > _g4_s57 ? (68u + sizeof(_g4_t_destg)) : _g4_s57,
    _g4_s59 = (68u + sizeof(_g4_t_desth)) > _g4_s58 ? (68u + sizeof(_g4_t_desth)) : _g4_s58,
    _g4_s60 = (72u + sizeof(_g4_t_v188)) > _g4_s59 ? (72u + sizeof(_g4_t_v188)) : _g4_s59,
    _g4_s61 = (72u + sizeof(_g4_t_v189)) > _g4_s60 ? (72u + sizeof(_g4_t_v189)) : _g4_s60,
    _g4_s62 = (72u + sizeof(_g4_t_v190)) > _g4_s61 ? (72u + sizeof(_g4_t_v190)) : _g4_s61,
    _g4_s63 = (72u + sizeof(_g4_t_v191)) > _g4_s62 ? (72u + sizeof(_g4_t_v191)) : _g4_s62,
    _g4_s64 = (72u + sizeof(_g4_t_v192)) > _g4_s63 ? (72u + sizeof(_g4_t_v192)) : _g4_s63,
    _g4_s65 = (72u + sizeof(_g4_t_v193)) > _g4_s64 ? (72u + sizeof(_g4_t_v193)) : _g4_s64,
    _g4_s66 = (72u + sizeof(_g4_t_v194)) > _g4_s65 ? (72u + sizeof(_g4_t_v194)) : _g4_s65,
    _g4_s67 = (72u + sizeof(_g4_t_v195)) > _g4_s66 ? (72u + sizeof(_g4_t_v195)) : _g4_s66,
    _g4_s68 = (72u + sizeof(_g4_t_v196)) > _g4_s67 ? (72u + sizeof(_g4_t_v196)) : _g4_s67,
    _g4_s69 = (76u + sizeof(_g4_t_v197)) > _g4_s68 ? (76u + sizeof(_g4_t_v197)) : _g4_s68,
    _g4_s70 = (80u + sizeof(_g4_t_v198)) > _g4_s69 ? (80u + sizeof(_g4_t_v198)) : _g4_s69,
    _g4_s71 = (92u + sizeof(_g4_t_v199)) > _g4_s70 ? (92u + sizeof(_g4_t_v199)) : _g4_s70,
    _g4_s72 = (96u + sizeof(_g4_t_v200)) > _g4_s71 ? (96u + sizeof(_g4_t_v200)) : _g4_s71,
    _g4_s73 = (100u + sizeof(_g4_t_v201)) > _g4_s72 ? (100u + sizeof(_g4_t_v201)) : _g4_s72,
    _g4_s74 = (104u + sizeof(_g4_t_v202)) > _g4_s73 ? (104u + sizeof(_g4_t_v202)) : _g4_s73,
    _g4_s75 = (120u + sizeof(_g4_t_v203)) > _g4_s74 ? (120u + sizeof(_g4_t_v203)) : _g4_s74,
    _g4_s76 = (132u + sizeof(_g4_t_v204)) > _g4_s75 ? (132u + sizeof(_g4_t_v204)) : _g4_s75,
    _g4_s77 = (144u + sizeof(_g4_t_v205)) > _g4_s76 ? (144u + sizeof(_g4_t_v205)) : _g4_s76,
    _g4_s78 = (148u + sizeof(_g4_t_v206)) > _g4_s77 ? (148u + sizeof(_g4_t_v206)) : _g4_s77,
    _g4_s79 = (152u + sizeof(_g4_t_v207)) > _g4_s78 ? (152u + sizeof(_g4_t_v207)) : _g4_s78,
    _g4_s80 = (164u + sizeof(_g4_t_v208)) > _g4_s79 ? (164u + sizeof(_g4_t_v208)) : _g4_s79,
    _g4_s81 = (168u + sizeof(_g4_t_v209)) > _g4_s80 ? (168u + sizeof(_g4_t_v209)) : _g4_s80,
    _g4_s82 = (172u + sizeof(_g4_t_v210)) > _g4_s81 ? (172u + sizeof(_g4_t_v210)) : _g4_s81,
    _g4_s83 = (176u + sizeof(_g4_t_v211)) > _g4_s82 ? (176u + sizeof(_g4_t_v211)) : _g4_s82,
    _g4_s84 = (180u + sizeof(_g4_t_v212)) > _g4_s83 ? (180u + sizeof(_g4_t_v212)) : _g4_s83,
    _g4_s85 = (184u + sizeof(_g4_t_v213)) > _g4_s84 ? (184u + sizeof(_g4_t_v213)) : _g4_s84,
    _g4_s86 = (188u + sizeof(_g4_t_v214)) > _g4_s85 ? (188u + sizeof(_g4_t_v214)) : _g4_s85,
    _g4_s87 = (192u + sizeof(_g4_t_v215)) > _g4_s86 ? (192u + sizeof(_g4_t_v215)) : _g4_s86,
    _g4_s88 = (196u + sizeof(_g4_t_v216)) > _g4_s87 ? (196u + sizeof(_g4_t_v216)) : _g4_s87,
    _g4_s89 = (200u + sizeof(_g4_t_v217)) > _g4_s88 ? (200u + sizeof(_g4_t_v217)) : _g4_s88,
    _g4_s90 = (204u + sizeof(_g4_t_v218)) > _g4_s89 ? (204u + sizeof(_g4_t_v218)) : _g4_s89,
    _g4_s91 = (208u + sizeof(_g4_t_v219)) > _g4_s90 ? (208u + sizeof(_g4_t_v219)) : _g4_s90,
    _g4_s92 = (232u + sizeof(_g4_t_v220)) > _g4_s91 ? (232u + sizeof(_g4_t_v220)) : _g4_s91,
    _g4_s93 = (236u + sizeof(_g4_t_v221)) > _g4_s92 ? (236u + sizeof(_g4_t_v221)) : _g4_s92,
    _g4_s94 = (240u + sizeof(_g4_t_v222)) > _g4_s93 ? (240u + sizeof(_g4_t_v222)) : _g4_s93,
    _g4_s95 = (244u + sizeof(_g4_t_v223)) > _g4_s94 ? (244u + sizeof(_g4_t_v223)) : _g4_s94,
    _g4_s96 = (248u + sizeof(_g4_t_v224)) > _g4_s95 ? (248u + sizeof(_g4_t_v224)) : _g4_s95,
    _g4_s97 = (252u + sizeof(_g4_t_v225)) > _g4_s96 ? (252u + sizeof(_g4_t_v225)) : _g4_s96,
    _g4_s98 = (256u + sizeof(_g4_t_v226)) > _g4_s97 ? (256u + sizeof(_g4_t_v226)) : _g4_s97,
    _g4_s99 = (260u + sizeof(_g4_t_v227)) > _g4_s98 ? (260u + sizeof(_g4_t_v227)) : _g4_s98,
    _g4_s100 = (264u + sizeof(_g4_t_v228)) > _g4_s99 ? (264u + sizeof(_g4_t_v228)) : _g4_s99,
    _g4_s101 = (268u + sizeof(_g4_t_v229)) > _g4_s100 ? (268u + sizeof(_g4_t_v229)) : _g4_s100,
    _g4_s102 = (272u + sizeof(_g4_t_v230)) > _g4_s101 ? (272u + sizeof(_g4_t_v230)) : _g4_s101,
    _g4_s103 = (296u + sizeof(_g4_t_v231)) > _g4_s102 ? (296u + sizeof(_g4_t_v231)) : _g4_s102,
    _g4_s104 = (312u + sizeof(_g4_t_v232)) > _g4_s103 ? (312u + sizeof(_g4_t_v232)) : _g4_s103
  };
  alignas(16) uint8_t _g4_sf[_g4_s104];
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 0u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 0u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 4u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 4u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 4u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 8u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 12u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 16u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 20u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 20u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 20u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 20u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 24u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 24u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 24u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 28u);
  _g4_t_k &k = *reinterpret_cast<_g4_t_k *>(_g4_sf + 28u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 28u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 32u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 36u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 36u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 40u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 40u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 44u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 48u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 48u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 48u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 52u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 52u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 52u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 52u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 52u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 56u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 56u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 56u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 56u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 60u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 60u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 60u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 60u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 60u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 64u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 64u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 64u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 64u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 64u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 64u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 64u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 64u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 68u);
  _g4_t_desta &desta = *reinterpret_cast<_g4_t_desta *>(_g4_sf + 68u);
  _g4_t_destb &destb = *reinterpret_cast<_g4_t_destb *>(_g4_sf + 68u);
  _g4_t_desti &desti = *reinterpret_cast<_g4_t_desti *>(_g4_sf + 68u);
  _g4_t_destc &destc = *reinterpret_cast<_g4_t_destc *>(_g4_sf + 68u);
  _g4_t_destd &destd = *reinterpret_cast<_g4_t_destd *>(_g4_sf + 68u);
  _g4_t_deste &deste = *reinterpret_cast<_g4_t_deste *>(_g4_sf + 68u);
  _g4_t_destf &destf = *reinterpret_cast<_g4_t_destf *>(_g4_sf + 68u);
  _g4_t_destg &destg = *reinterpret_cast<_g4_t_destg *>(_g4_sf + 68u);
  _g4_t_desth &desth = *reinterpret_cast<_g4_t_desth *>(_g4_sf + 68u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 72u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 72u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 72u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 72u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 72u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 72u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 72u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 72u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 72u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 76u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 80u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 92u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 96u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 100u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 104u);
  _g4_t_v203 &v203 = *reinterpret_cast<_g4_t_v203 *>(_g4_sf + 120u);
  _g4_t_v204 &v204 = *reinterpret_cast<_g4_t_v204 *>(_g4_sf + 132u);
  _g4_t_v205 &v205 = *reinterpret_cast<_g4_t_v205 *>(_g4_sf + 144u);
  _g4_t_v206 &v206 = *reinterpret_cast<_g4_t_v206 *>(_g4_sf + 148u);
  _g4_t_v207 &v207 = *reinterpret_cast<_g4_t_v207 *>(_g4_sf + 152u);
  _g4_t_v208 &v208 = *reinterpret_cast<_g4_t_v208 *>(_g4_sf + 164u);
  _g4_t_v209 &v209 = *reinterpret_cast<_g4_t_v209 *>(_g4_sf + 168u);
  _g4_t_v210 &v210 = *reinterpret_cast<_g4_t_v210 *>(_g4_sf + 172u);
  _g4_t_v211 &v211 = *reinterpret_cast<_g4_t_v211 *>(_g4_sf + 176u);
  _g4_t_v212 &v212 = *reinterpret_cast<_g4_t_v212 *>(_g4_sf + 180u);
  _g4_t_v213 &v213 = *reinterpret_cast<_g4_t_v213 *>(_g4_sf + 184u);
  _g4_t_v214 &v214 = *reinterpret_cast<_g4_t_v214 *>(_g4_sf + 188u);
  _g4_t_v215 &v215 = *reinterpret_cast<_g4_t_v215 *>(_g4_sf + 192u);
  _g4_t_v216 &v216 = *reinterpret_cast<_g4_t_v216 *>(_g4_sf + 196u);
  _g4_t_v217 &v217 = *reinterpret_cast<_g4_t_v217 *>(_g4_sf + 200u);
  _g4_t_v218 &v218 = *reinterpret_cast<_g4_t_v218 *>(_g4_sf + 204u);
  _g4_t_v219 &v219 = *reinterpret_cast<_g4_t_v219 *>(_g4_sf + 208u);
  _g4_t_v220 &v220 = *reinterpret_cast<_g4_t_v220 *>(_g4_sf + 232u);
  _g4_t_v221 &v221 = *reinterpret_cast<_g4_t_v221 *>(_g4_sf + 236u);
  _g4_t_v222 &v222 = *reinterpret_cast<_g4_t_v222 *>(_g4_sf + 240u);
  _g4_t_v223 &v223 = *reinterpret_cast<_g4_t_v223 *>(_g4_sf + 244u);
  _g4_t_v224 &v224 = *reinterpret_cast<_g4_t_v224 *>(_g4_sf + 248u);
  _g4_t_v225 &v225 = *reinterpret_cast<_g4_t_v225 *>(_g4_sf + 252u);
  _g4_t_v226 &v226 = *reinterpret_cast<_g4_t_v226 *>(_g4_sf + 256u);
  _g4_t_v227 &v227 = *reinterpret_cast<_g4_t_v227 *>(_g4_sf + 260u);
  _g4_t_v228 &v228 = *reinterpret_cast<_g4_t_v228 *>(_g4_sf + 264u);
  _g4_t_v229 &v229 = *reinterpret_cast<_g4_t_v229 *>(_g4_sf + 268u);
  _g4_t_v230 &v230 = *reinterpret_cast<_g4_t_v230 *>(_g4_sf + 272u);
  _g4_t_v231 &v231 = *reinterpret_cast<_g4_t_v231 *>(_g4_sf + 296u);
  _g4_t_v232 &v232 = *reinterpret_cast<_g4_t_v232 *>(_g4_sf + 312u);

  v232 = (uint32_t *)(&a1);
  v135 = a1;
  v188 = a2;
  dest = a3;
  v165 = *a2;
  v4 = -1227133513 * (((uint8_t *)a2[1] - (uint8_t *)*a2) >> 2);
  v5 = 613566757 * (((uint8_t *)a2[1] - (uint8_t *)*a2) >> 2) / a3;
  v6 = 0;
  if ( v5 != 0 )
  {
    v7 = -1;
    do
    {
      ++v7;
      v5 >>= 1;
    }
    while ( v5 != 0 );
    v6 = v7 + 1;
  }
  v8 = *a4;
  v9 = a4[3];
  v230[1] = a4[1];
  v230[0] = v8;
  v10 = a4[2];
  memset(v219, 0, 12);
  v230[2] = v10;
  v230[4] = a4[4];
  v11 = a4[5];
  v12 = 0;
  v219[4] = 0;
  v219[5] = 0;
  v221 = 0;
  v222 = nullptr;
  v223 = 0;
  v224 = 28;
  v225 = 32;
  v226 = 32;
  v227 = 0;
  v228 = 0;
  v229 = v6;
  v230[3] = v9;
  v230[5] = v11;
  v231 = 0;
  v220 = 0;
  *(float *)&v219[3] = (float)(v8 + v9) * 0.5;
  if ( v4 != 0 )
  {
    v13 = 0;
    v14 = 0;
    v15 = v165;
    while ( 1 )
    {
      sub_DC55E0((int)(uintptr_t)(v219), (int)(uintptr_t)(v15) + v13, (int)(uintptr_t)(v219), v6, v230);
      ++v14;
      v13 += 28;
      v170 = ++v231;
      v15 = *v188;
      if ( v14 >= -1227133513 * (((uint8_t *)v188[1] - (uint8_t *)*v188) >> 2) )
        break;
      v6 = v229;
    }
    v12 = v170;
  }
  v200 = 0;
  v201 = nullptr;
  v202 = nullptr;
  v134 = dest / 3;
  v156 = 0;
  v136 = 0;
  if ( v12 != 0 )
  {
    while ( 1 )
    {
      v201 = (uint32_t *)v156;
      v198[0] = -1082130432;
      v199 = 0;
      v16 = v219;
      glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::findFarthestElemInternal(
        v219,
        &v199,
        v198,
        v219);
      v17 = *(uint32_t *)v199;
      v213 = *(float *)(v199 + 4);
      v212 = v17;
      v214 = *(float *)(v199 + 8);
      v215 = *(float *)(v199 + 12);
      v216 = *(float *)(v199 + 16);
      v217 = *(float *)(v199 + 20);
      v218 = *(float *)(v199 + 24);
      while ( 1 )
      {
        v18 = *((float *)v16 + 3);
        v19 = *((char *)v16 + 24);
        v203[0] = (float)(v213 + v216) * 0.5;
        v203[1] = (float)(v214 + v217) * 0.5;
        v203[2] = (float)(v218 + v215) * 0.5;
        if ( v18 <= v203[v19] )
          break;
        v20 = (int *)v16[4];
        if ( v20 == nullptr )
        {
          desta = (char *)v16[1];
          v148 = -1227133513 * ((int)(uintptr_t)(&desta[-*v16]) >> 2);
          g4_std_compat::remove_if_kdtree_pair(&v197);
          v171 = (uint32_t *)(v197);
          if ( desta == v197 )
          {
            v27 = (char *)v16[1];
          }
          else
          {
            v21 = (char *)v16[1];
            v22 = desta;
            if ( desta != v21 )
            {
              v22 = (char *)v16[1];
              v189 = -1227133513 * ((v21 - desta) >> 2);
              if ( v189 > 0 )
              {
                v23 = v197 + 4;
                v24 = (uint32_t *)(desta + 4);
                v161 = v197 + 4;
                v25 = (uint32_t *)(desta + 16);
                v141 = (uint32_t *)(v197 + 4);
                v144 = (uint32_t *)(v197 + 16);
                do
                {
                  *(uint32_t *)((char *)v171 + ((char *)v23 - (char *)v161)) = *(v24 - 1);
                  *v141 = *v24;
                  v141[1] = v24[1];
                  v141[2] = v24[2];
                  *v144 = *v25;
                  v144[1] = v25[1];
                  v23 = (char *)(v141 + 7);
                  v144[2] = v25[2];
                  v24 += 7;
                  v25 += 7;
                  v26 = v189-- == 1;
                  v141 += 7;
                  v144 += 7;
                }
                while ( !v26 );
                v22 = (char *)v16[1];
              }
            }
            v27 = (char *)v171 + ((v22 - desta) & 0xFFFFFFFC);
            v16[1] = (int)(uintptr_t)(v27);
          }
          goto LABEL_22;
        }
LABEL_14:
        v16 = v20;
      }
      v20 = (int *)v16[5];
      if ( v20 != nullptr )
        goto LABEL_14;
      v166 = (char *)v16[1];
      v148 = -1227133513 * ((int)(uintptr_t)(&v166[-*v16]) >> 2);
      g4_std_compat::remove_if_kdtree_pair(&v197);
      v173 = (uint32_t *)(v197);
      v27 = (char *)v16[1];
      if ( v166 != v197 )
      {
        v192 = 0;
        if ( v166 != v27 )
        {
          v192 = -1227133513 * ((v27 - v166) >> 2);
          if ( v192 > 0 )
          {
            v62 = v197 + 4;
            v63 = (uint32_t *)(v166 + 4);
            v162 = v197 + 4;
            v64 = (uint32_t *)(v166 + 16);
            v143 = (uint32_t *)(v197 + 4);
            v146 = (uint32_t *)(v197 + 16);
            do
            {
              *(uint32_t *)((char *)v173 + ((char *)v62 - (char *)v162)) = *(v63 - 1);
              *v143 = *v63;
              v143[1] = v63[1];
              v143[2] = v63[2];
              *v146 = *v64;
              v146[1] = v64[1];
              v62 = (char *)(v143 + 7);
              v146[2] = v64[2];
              v63 += 7;
              v64 += 7;
              v26 = v192-- == 1;
              v143 += 7;
              v146 += 7;
            }
            while ( !v26 );
            v192 = -1227133513 * ((v16[1] - (int)(uintptr_t)(v166)) >> 2);
          }
        }
        v27 = (char *)&v173[7 * v192];
        v16[1] = (int)(uintptr_t)(v27);
      }
LABEL_22:
      v231 -= v148 - -1227133513 * ((int)(uintptr_t)(&v27[-*v16]) >> 2);
      v198[0] = v134;
      v205 = nullptr;
      v206 = nullptr;
      v207 = 0;
      v199 = 0;
      sub_DC58C0((int)(uintptr_t)(v219), v198, (float *)&v212, (int)(uintptr_t)(&v205), (int)(uintptr_t)(v219), (float *)&v199);
      v28 = v206;
      v29 = (char *)v205;
      if ( v206 != v205 )
      {
        while ( 2 )
        {
          v190 = v29;
          v30 = *((uint32_t **)v29 + 1);
          v31 = v201;
          if ( v201 == v202 )
          {
            g4_std_compat::vector_insert_aux(
              &v200,
              v201,
              v30);
            v34 = (char *)v205;
            v28 = v206;
            v190 = (char *)v205;
          }
          else
          {
            v32 = nullptr;
            if ( v201 != nullptr )
            {
              *v201 = *v30;
              v31[1] = v30[1];
              v31[2] = v30[2];
              v31[3] = v30[3];
              v31[4] = v30[4];
              v31[5] = v30[5];
              v33 = (char *)v205;
              v32 = v201;
              v31[6] = v30[6];
              v190 = v33;
              v28 = v206;
            }
            v34 = v190;
            v201 = v32 + 7;
          }
          v35 = *(uint32_t *)v34;
          v36 = *((uint32_t *)v28 - 1);
          *((uint32_t *)v28 - 1) = *((uint32_t *)v34 + 1);
          v37 = *((float *)v28 - 2);
          *((uint32_t *)v28 - 2) = v35;
          v38 = 0;
          v157 = v36;
          v172 = (v28 - 8 - v34) >> 3;
          v39 = (float *)v190;
          if ( (v172 - 1) / 2 > 0 )
          {
            destb = 0;
            for ( i = 0; ; i = v43 )
            {
              v41 = i + 1;
              v42 = 2 * v41;
              v43 = 2 * v41 - 1;
              v39 = (float *)&v190[8 * v43];
              v44 = (float *)&v190[16 * v41];
              if ( *v44 >= *v39 )
              {
                v39 = v44;
                v43 = v42;
              }
              v45 = *((uint32_t *)v39 + 1);
              *(float *)&v190[8 * destb] = *v39;
              *(uint32_t *)&v190[8 * destb + 4] = v45;
              if ( v43 >= (v172 - 1) / 2 )
                break;
              destb = v43;
            }
            v38 = v43;
          }
          if ( (v172 & 1) == 0 && v38 == (v172 - 2) / 2 )
          {
            v38 = 2 * v38 + 1;
            v65 = (float *)&v190[8 * v38];
            v66 = *v65;
            v39[1] = v65[1];
            *v39 = v66;
            v39 = v65;
          }
          else if ( v38 <= 0 )
          {
            goto LABEL_37;
          }
          v67 = (v38 - 1) >> 1;
          if ( v37 > *(float *)&v190[8 * v67] )
          {
            for ( j = v38; ; j = (int)(uintptr_t)(desti) )
            {
              v174 = (int *)&v190[8 * v67];
              v69 = *v174;
              *(uint32_t *)&v190[8 * j + 4] = v174[1];
              *(uint32_t *)&v190[8 * j] = v69;
              if ( v67 == 0 || v37 <= *(float *)&v190[8 * ((v67 - 1) >> 1)] )
                break;
              desti = (void *)v67;
              v67 = (v67 - 1) >> 1;
            }
            v39 = (float *)&v190[8 * v67];
          }
LABEL_37:
          *v39 = v37;
          *((uint32_t *)v39 + 1) = v157;
          v29 = (char *)v205;
          v28 = v206 - 8;
          v26 = v205 == v206 - 8;
          v206 -= 8;
          if ( v26 )
            break;
          continue;
        }
      }
      if ( v29 != nullptr )
        operator delete(v29);
      v46 = (int)(uintptr_t)(v135 + 1);
      v47 = (uint32_t *)v135[2];
      if ( v47 == nullptr )
        break;
      v48 = (uint32_t *)v135[2];
      v49 = v135 + 1;
      do
      {
        while ( v136 <= v48[4] )
        {
          v49 = v48;
          v48 = (uint32_t *)v48[2];
          if ( v48 == nullptr )
            goto LABEL_45;
        }
        v48 = (uint32_t *)v48[3];
      }
      while ( v48 != nullptr );
LABEL_45:
      v142 = (int)(uintptr_t)(v49);
      if ( (uint32_t *)v46 == v49 )
        break;
      if ( v136 >= v49[4] )
        goto LABEL_53;
      v208 = v136;
      v209 = nullptr;
      v211 = 0;
      v210 = 0;
      v50 = (uint32_t *)v135[3];
      if ( v50 == v49 )
        goto LABEL_50;
      v51 = sub_1904940(v49);
      if ( v136 > *(uint32_t *)(v51 + 16) )
      {
        if ( *(uint32_t *)(v51 + 12) != 0 )
        {
LABEL_50:
          sub_D8C7A0(&v197, (int)(uintptr_t)(v135), v142, v142, &v208);
LABEL_51:
          v142 = (int)(uintptr_t)(v197);
          if ( v209 != nullptr )
            operator delete(v209);
          goto LABEL_53;
        }
LABEL_323:
        sub_D8C7A0(&v197, (int)(uintptr_t)(v135), 0, v51, &v208);
        goto LABEL_51;
      }
      while ( 2 )
      {
        v83 = v47[4];
        if ( v136 < v83 )
        {
          v81 = (uint32_t *)v47[2];
          v82 = 1;
          if ( v81 == nullptr )
            goto LABEL_109;
LABEL_106:
          v47 = v81;
          continue;
        }
        break;
      }
      v81 = (uint32_t *)v47[3];
      v82 = 0;
      if ( v81 != nullptr )
        goto LABEL_106;
LABEL_109:
      v142 = (int)(uintptr_t)(v47);
      if ( v82 != 0 )
      {
        if ( v50 == v47 )
          goto LABEL_113;
        v142 = sub_19048F0(v47);
        v83 = *(uint32_t *)(v142 + 16);
      }
      if ( v136 > v83 )
      {
LABEL_113:
        sub_D8C7A0(&v197, (int)(uintptr_t)(v135), 0, (int)(uintptr_t)(v47), &v208);
        goto LABEL_51;
      }
LABEL_53:
      v149 = (const void **)(v142 + 20);
      v52 = *(uint32_t **)(v142 + 24);
      if ( v52 == *(uint32_t **)(v142 + 28) )
      {
        g4_std_compat::vector_insert_aux(v142 + 20, *(char **)(v142 + 24), &v212);
      }
      else
      {
        v53 = 0;
        if ( v52 != nullptr )
        {
          *v52 = v212;
          v53 = *(uint32_t *)(v142 + 24);
        }
        *(uint32_t *)(v142 + 24) = v53 + 4;
      }
      v156 = v200;
      if ( -1227133513 * (((int)(uintptr_t)(v201) - v200) >> 2) != 0 )
      {
        v152 = 0;
        for ( k = 0; k < -1227133513 * (((int)(uintptr_t)(v201) - v156) >> 2); ++k )
        {
          v191 = v152 + v156;
          v153 = *(int *)(v152 + v156 + 16);
          v54 = *(float *)(v152 + v156 + 4);
          v55 = *(float *)(v152 + v156 + 20);
          v56 = *(float *)(v152 + v156 + 8);
          v57 = *(float *)(v152 + v156 + 12);
          v147 = *(float *)(v152 + v156 + 24);
          for ( m = v219; ; m = v61 )
          {
            v59 = *((float *)m + 3);
            v60 = *((char *)m + 24);
            v204[0] = (float)(*(float *)&v153 + v54) * 0.5;
            v204[1] = (float)(v55 + v56) * 0.5;
            v204[2] = (float)(v147 + v57) * 0.5;
            if ( v59 > v204[v60] )
              break;
            v61 = (int *)m[5];
            if ( v61 == nullptr )
            {
              v84 = *m;
              v168 = (char *)m[1];
              v151 = -1227133513 * ((int)(uintptr_t)(&v168[-*m]) >> 2);
              v85 = v151;
              deste = v151 >> 2;
              if ( v151 >> 2 > 0 )
              {
                v138 = m;
                v86 = *(uint32_t *)v191;
                v87 = (char *)*m;
                while ( 1 )
                {
                  if ( *(uint32_t *)v87 == v86
                    && v54 == *((float *)v87 + 1)
                    && v56 == *((float *)v87 + 2)
                    && v57 == *((float *)v87 + 3)
                    && *(float *)&v153 == *((float *)v87 + 4)
                    && v55 == *((float *)v87 + 5)
                    && v147 == *((float *)v87 + 6) )
                  {
LABEL_128:
                    m = v138;
                    goto LABEL_129;
                  }
                  v88 = &v87[-v84];
                  v176 = v87;
                  v164 = v87 + 28;
                  if ( *((uint32_t *)v87 + 7) == v86
                    && v54 == *((float *)v87 + 8)
                    && v56 == *((float *)v87 + 9)
                    && v57 == *((float *)v87 + 10)
                    && *(float *)&v153 == *((float *)v87 + 11)
                    && v55 == *((float *)v87 + 12)
                    && v147 == *((float *)v87 + 13) )
                  {
                    v87 += 28;
                    v89 = 0;
                    m = v138;
                    if ( v168 == v164 )
                      goto LABEL_157;
                    goto LABEL_130;
                  }
                  v87 += 56;
                  if ( *(uint32_t *)&v88[v84 + 56] == v86
                    && v54 == *(float *)&v88[v84 + 60]
                    && v56 == *(float *)&v88[v84 + 64]
                    && v57 == *(float *)&v88[v84 + 68]
                    && *(float *)&v153 == *(float *)&v88[v84 + 72]
                    && v55 == *(float *)&v88[v84 + 76] )
                  {
                    if ( v147 == *(float *)&v88[v84 + 80] )
                      goto LABEL_128;
                    v87 = v176 + 84;
                    if ( *(uint32_t *)&v88[v84 + 84] == v86 )
                    {
LABEL_190:
                      if ( v54 == *(float *)&v88[v84 + 88]
                        && v56 == *(float *)&v88[v84 + 92]
                        && v57 == *(float *)&v88[v84 + 96]
                        && *(float *)&v153 == *(float *)&v88[v84 + 100]
                        && v55 == *(float *)&v88[v84 + 104]
                        && v147 == *(float *)&v88[v84 + 108] )
                      {
                        goto LABEL_128;
                      }
                    }
                  }
                  else
                  {
                    v87 = v176 + 84;
                    if ( *(uint32_t *)&v88[v84 + 84] == v86 )
                      goto LABEL_190;
                  }
                  v87 = v176 + 112;
                  if ( --deste == 0 )
                  {
                    m = v138;
                    v85 = -1227133513 * ((v168 - v87) >> 2);
                    goto LABEL_228;
                  }
                }
              }
              v87 = (char *)*m;
LABEL_228:
              switch ( v85 )
              {
                case 2:
                  v123 = *(uint32_t *)v191;
                  if ( *(uint32_t *)v87 != *(uint32_t *)v191 )
                    goto LABEL_261;
                  break;
                case 3:
                  v123 = *(uint32_t *)v191;
                  if ( *(uint32_t *)v191 == *(uint32_t *)v87
                    && v54 == *((float *)v87 + 1)
                    && v56 == *((float *)v87 + 2)
                    && v57 == *((float *)v87 + 3)
                    && *(float *)&v153 == *((float *)v87 + 4)
                    && v55 == *((float *)v87 + 5)
                    && v147 == *((float *)v87 + 6) )
                  {
                    goto LABEL_129;
                  }
                  v87 += 28;
                  if ( *(uint32_t *)v87 != v123 )
                  {
LABEL_261:
                    v87 += 28;
                    goto LABEL_251;
                  }
                  break;
                case 1:
                  v123 = *(uint32_t *)v191;
LABEL_251:
                  v89 = 0;
                  if ( *(uint32_t *)v87 != v123
                    || v54 != *((float *)v87 + 1)
                    || v56 != *((float *)v87 + 2)
                    || v57 != *((float *)v87 + 3)
                    || *(float *)&v153 != *((float *)v87 + 4)
                    || v55 != *((float *)v87 + 5)
                    || v147 != *((float *)v87 + 6) )
                  {
                    goto LABEL_157;
                  }
LABEL_129:
                  v89 = 0;
                  if ( v168 == v87 )
                  {
LABEL_157:
                    v231 -= v89;
                    goto LABEL_158;
                  }
LABEL_130:
                  v90 = v168;
                  v91 = v87 + 28;
                  v92 = v168;
                  if ( v168 != v87 + 28 )
                  {
                    v93 = (uint32_t *)(v87 + 44);
                    destf = (float *)(v87 + 52);
                    v94 = (float *)(v87 + 36);
                    v159 = v87 + 28;
                    do
                    {
                      if ( *(uint32_t *)v191 != *(uint32_t *)v91
                        || *(float *)(v191 + 4) != *(v94 - 1)
                        || *(float *)(v191 + 8) != *v94
                        || *(float *)(v191 + 12) != v94[1]
                        || *(destf - 2) != *(float *)(v191 + 16)
                        || *(destf - 1) != *(float *)(v191 + 20)
                        || *destf != *(float *)(v191 + 24) )
                      {
                        *(uint32_t *)v87 = *(uint32_t *)v91;
                        *((float *)v87 + 1) = *(v94 - 1);
                        *((float *)v87 + 2) = *v94;
                        *((float *)v87 + 3) = v94[1];
                        *((uint32_t *)v87 + 4) = *v93;
                        *((uint32_t *)v87 + 5) = v93[1];
                        *((uint32_t *)v87 + 6) = v93[2];
                        v87 += 28;
                      }
                      v159 += 28;
                      destf += 7;
                      v94 += 7;
                      v93 += 7;
                      v91 = v159;
                    }
                    while ( v168 != v159 );
                    v92 = (char *)m[1];
                    v90 = v92;
                  }
                  if ( v168 == v87 )
                  {
                    v89 = v151 - -1227133513 * ((int)(uintptr_t)(&v90[-*m]) >> 2);
                    v156 = v200;
                  }
                  else
                  {
                    v108 = -1227133513 * ((v90 - v168) >> 2);
                    v195 = v108;
                    if ( v168 != v92 && v108 > 0 )
                    {
                      v109 = (uint32_t *)(v168 + 4);
                      v155 = (int)(uintptr_t)(m);
                      v110 = (uint32_t *)(v87 + 4);
                      v111 = (uint32_t *)(v168 + 16);
                      v130 = (uint32_t *)(v87 + 4);
                      v140 = (uint32_t *)(v87 + 16);
                      do
                      {
                        *(v110 - 1) = *(v109 - 1);
                        *v130 = *v109;
                        v130[1] = v109[1];
                        v130[2] = v109[2];
                        *v140 = *v111;
                        v140[1] = v111[1];
                        v110 = v130 + 7;
                        v140[2] = v111[2];
                        v109 += 7;
                        v111 += 7;
                        v26 = v195-- == 1;
                        v130 += 7;
                        v140 += 7;
                      }
                      while ( !v26 );
                      m = (int *)v155;
                      v195 = -1227133513 * ((*(uint32_t *)(v155 + 4) - (int)(uintptr_t)(v168)) >> 2);
                    }
                    v112 = v200;
                    v113 = (int)(uintptr_t)(&v87[28 * v195]);
                    m[1] = v113;
                    v156 = v112;
                    v89 = v151 - -1227133513 * ((v113 - *m) >> 2);
                  }
                  goto LABEL_157;
                default:
                  v87 = v168;
                  goto LABEL_129;
              }
              if ( v54 == *((float *)v87 + 1)
                && v56 == *((float *)v87 + 2)
                && v57 == *((float *)v87 + 3)
                && *(float *)&v153 == *((float *)v87 + 4)
                && v55 == *((float *)v87 + 5)
                && v147 == *((float *)v87 + 6) )
              {
                goto LABEL_129;
              }
              goto LABEL_261;
            }
LABEL_62:
            ;
          }
          v61 = (int *)m[4];
          if ( v61 != nullptr )
            goto LABEL_62;
          v70 = *m;
          v167 = (char *)m[1];
          v71 = *m;
          v150 = -1227133513 * ((int)(uintptr_t)(&v167[-*m]) >> 2);
          destc = v150 >> 2;
          if ( v150 >> 2 > 0 )
          {
            v72 = (char *)*m;
            v137 = m;
            v73 = *(uint32_t *)v191;
            while ( 1 )
            {
              if ( *(uint32_t *)v72 == v73
                && v54 == *((float *)v72 + 1)
                && v56 == *((float *)v72 + 2)
                && v57 == *((float *)v72 + 3)
                && *(float *)&v153 == *((float *)v72 + 4)
                && v55 == *((float *)v72 + 5)
                && v147 == *((float *)v72 + 6) )
              {
LABEL_91:
                m = v137;
                goto LABEL_92;
              }
              v74 = &v72[-v70];
              v175 = v72;
              v163 = v72 + 28;
              if ( *((uint32_t *)v72 + 7) == v73
                && v54 == *((float *)v72 + 8)
                && v56 == *((float *)v72 + 9)
                && v57 == *((float *)v72 + 10)
                && *(float *)&v153 == *((float *)v72 + 11)
                && v55 == *((float *)v72 + 12)
                && v147 == *((float *)v72 + 13) )
              {
                v72 += 28;
                m = v137;
                v75 = v150;
                if ( v167 != v163 )
                  goto LABEL_93;
LABEL_149:
                v231 -= v150 - v75;
                goto LABEL_158;
              }
              v72 += 56;
              if ( *(uint32_t *)&v74[v70 + 56] == v73
                && v54 == *(float *)&v74[v70 + 60]
                && v56 == *(float *)&v74[v70 + 64]
                && v57 == *(float *)&v74[v70 + 68]
                && *(float *)&v153 == *(float *)&v74[v70 + 72]
                && v55 == *(float *)&v74[v70 + 76] )
              {
                if ( v147 == *(float *)&v74[v70 + 80] )
                  goto LABEL_91;
                v72 = v175 + 84;
                if ( *(uint32_t *)&v74[v70 + 84] == v73 )
                {
LABEL_204:
                  if ( v54 == *(float *)&v74[v70 + 88]
                    && v56 == *(float *)&v74[v70 + 92]
                    && v57 == *(float *)&v74[v70 + 96]
                    && *(float *)&v153 == *(float *)&v74[v70 + 100]
                    && v55 == *(float *)&v74[v70 + 104]
                    && v147 == *(float *)&v74[v70 + 108] )
                  {
                    goto LABEL_91;
                  }
                }
              }
              else
              {
                v72 = v175 + 84;
                if ( *(uint32_t *)&v74[v70 + 84] == v73 )
                  goto LABEL_204;
              }
              v72 = v175 + 112;
              if ( --destc == 0 )
              {
                m = v137;
                v71 = (int)(uintptr_t)(v175 + 112);
                goto LABEL_233;
              }
            }
          }
          v72 = (char *)*m;
LABEL_233:
          v114 = -1227133513 * ((int)(uintptr_t)(&v167[-v71]) >> 2);
          if ( v114 == 2 )
          {
            v124 = *(uint32_t *)v191;
            if ( *(uint32_t *)v72 == *(uint32_t *)v191 )
              goto LABEL_283;
            goto LABEL_281;
          }
          if ( v114 == 3 )
          {
            v124 = *(uint32_t *)v191;
            if ( *(uint32_t *)v191 == *(uint32_t *)v72
              && v54 == *((float *)v72 + 1)
              && v56 == *((float *)v72 + 2)
              && v57 == *((float *)v72 + 3)
              && *(float *)&v153 == *((float *)v72 + 4)
              && v55 == *((float *)v72 + 5)
              && v147 == *((float *)v72 + 6) )
            {
              goto LABEL_92;
            }
            v72 += 28;
            if ( *(uint32_t *)v72 == v124 )
            {
LABEL_283:
              if ( v54 == *((float *)v72 + 1)
                && v56 == *((float *)v72 + 2)
                && v57 == *((float *)v72 + 3)
                && *(float *)&v153 == *((float *)v72 + 4)
                && v55 == *((float *)v72 + 5)
                && v147 == *((float *)v72 + 6) )
              {
                goto LABEL_92;
              }
            }
LABEL_281:
            v72 += 28;
            goto LABEL_271;
          }
          if ( v114 != 1 )
          {
            v72 = v167;
LABEL_92:
            v75 = v150;
            if ( v167 == v72 )
              goto LABEL_149;
LABEL_93:
            v76 = v167;
            v77 = v72 + 28;
            v78 = v167;
            if ( v167 != v72 + 28 )
            {
              v79 = (uint32_t *)(v72 + 44);
              destd = (float *)(v72 + 52);
              v80 = (float *)(v72 + 36);
              v158 = v72 + 28;
              do
              {
                if ( *(uint32_t *)v191 != *(uint32_t *)v77
                  || *(float *)(v191 + 4) != *(v80 - 1)
                  || *(float *)(v191 + 8) != *v80
                  || *(float *)(v191 + 12) != v80[1]
                  || *(destd - 2) != *(float *)(v191 + 16)
                  || *(destd - 1) != *(float *)(v191 + 20)
                  || *destd != *(float *)(v191 + 24) )
                {
                  *(uint32_t *)v72 = *(uint32_t *)v77;
                  *((float *)v72 + 1) = *(v80 - 1);
                  *((float *)v72 + 2) = *v80;
                  *((float *)v72 + 3) = v80[1];
                  *((uint32_t *)v72 + 4) = *v79;
                  *((uint32_t *)v72 + 5) = v79[1];
                  *((uint32_t *)v72 + 6) = v79[2];
                  v72 += 28;
                }
                v158 += 28;
                destd += 7;
                v80 += 7;
                v79 += 7;
                v77 = v158;
              }
              while ( v167 != v158 );
              v78 = (char *)m[1];
              v76 = v78;
            }
            if ( v167 == v72 )
            {
              v156 = v200;
              v231 -= v150 - -1227133513 * ((int)(uintptr_t)(&v76[-*m]) >> 2);
            }
            else
            {
              if ( v167 != v78 )
              {
                v194 = -1227133513 * ((v76 - v167) >> 2);
                if ( v194 > 0 )
                {
                  v104 = (uint32_t *)(v167 + 4);
                  v154 = (int)(uintptr_t)(m);
                  v105 = (uint32_t *)(v72 + 4);
                  v106 = (uint32_t *)(v167 + 16);
                  v129 = (uint32_t *)(v72 + 4);
                  v139 = (uint32_t *)(v72 + 16);
                  do
                  {
                    *(v105 - 1) = *(v104 - 1);
                    *v129 = *v104;
                    v129[1] = v104[1];
                    v129[2] = v104[2];
                    *v139 = *v106;
                    v139[1] = v106[1];
                    v105 = v129 + 7;
                    v139[2] = v106[2];
                    v104 += 7;
                    v106 += 7;
                    v26 = v194-- == 1;
                    v129 += 7;
                    v139 += 7;
                  }
                  while ( !v26 );
                  m = (int *)v154;
                  v76 = *(char **)(v154 + 4);
                }
              }
              v156 = v200;
              v107 = (int)(uintptr_t)(&v72[(v76 - v167) & 0xFFFFFFFC]);
              m[1] = v107;
              v231 -= v150 - -1227133513 * ((v107 - *m) >> 2);
            }
            goto LABEL_158;
          }
          v124 = *(uint32_t *)v191;
LABEL_271:
          v75 = v150;
          if ( *(uint32_t *)v72 != v124 )
            goto LABEL_149;
          if ( v54 == *((float *)v72 + 1)
            && v56 == *((float *)v72 + 2)
            && v57 == *((float *)v72 + 3)
            && *(float *)&v153 == *((float *)v72 + 4)
            && v55 == *((float *)v72 + 5)
            && v147 == *((float *)v72 + 6) )
          {
            goto LABEL_92;
          }
LABEL_158:
          v95 = (uint32_t *)(v152 + v156);
          v96 = *(char **)(v142 + 24);
          if ( v96 == *(char **)(v142 + 28) )
          {
            v196 = 4;
            v115 = (v96 - (char *)((uint8_t *)*v149)) >> 2;
            if ( v115 != 0 )
            {
              if ( v115 > 2 * v115 || 2 * v115 > 0x3FFFFFFF )
                v196 = -4;
              else
                v196 = 8 * v115;
            }
            v132 = (v96 - (char *)((uint8_t *)*v149)) >> 2;
            desth = (char *)operator new(v196);
            v116 = &desth[4 * v132];
            if ( v116 != nullptr )
              *(uint32_t *)v116 = *v95;
            v117 = 0;
            v118 = (v96 - (char *)((uint8_t *)*v149)) >> 2;
            if ( v118 != 0 )
            {
              v117 = 4 * v118;
              memmove(desth, *v149, 4 * v118);
            }
            v119 = &desth[v117 + 4];
            v120 = 0;
            v121 = (*(uint32_t *)(v142 + 24) - (int)(uintptr_t)(v96)) >> 2;
            if ( v121 != 0 )
            {
              v120 = 4 * v121;
              v133 = v119;
              memmove(v119, v96, 4 * v121);
              v119 = v133;
            }
            v122 = &v119[v120];
            if ( *v149 != nullptr )
              operator delete((void *)*v149);
            *v149 = desth;
            *(uint32_t *)(v142 + 24) = (uint32_t)(uintptr_t)(v122);
            *(uint32_t *)(v142 + 28) = (uint32_t)(uintptr_t)(&desth[v196]);
            v156 = v200;
          }
          else
          {
            v97 = 0;
            if ( v96 != nullptr )
            {
              *(uint32_t *)v96 = *v95;
              v156 = v200;
              v97 = *(uint32_t *)(v142 + 24);
            }
            *(uint32_t *)(v142 + 24) = v97 + 4;
          }
          v152 += 28;
        }
      }
      ++v136;
      if ( v231 == 0 )
        goto LABEL_164;
    }
    v209 = nullptr;
    v208 = v136;
    v211 = 0;
    v210 = 0;
    if ( v135[5] != 0 )
    {
      v51 = v135[4];
      if ( v136 > *(uint32_t *)(v51 + 16) )
        goto LABEL_323;
    }
    if ( v47 == nullptr )
      goto LABEL_319;
    v46 = (int)(uintptr_t)(v47);
    v126 = v47[4];
    if ( v136 >= v126 )
      goto LABEL_317;
    while ( 1 )
    {
      v127 = *(uint32_t *)(v46 + 8);
      v128 = 1;
      if ( v127 == 0 )
        break;
      while ( 1 )
      {
        v46 = v127;
        v126 = *(uint32_t *)(v127 + 16);
        if ( v136 < v126 )
          break;
LABEL_317:
        v127 = *(uint32_t *)(v46 + 12);
        v128 = 0;
        if ( v127 == 0 )
          goto LABEL_318;
      }
    }
LABEL_318:
    v142 = v46;
    if ( v128 != 0 )
    {
LABEL_319:
      if ( v135[3] == v46 )
        goto LABEL_322;
      v142 = sub_19048F0(v46);
      v126 = *(uint32_t *)(v142 + 16);
    }
    if ( v136 <= v126 )
      goto LABEL_53;
LABEL_322:
    sub_D8C7A0(&v197, (int)(uintptr_t)(v135), 0, v46, &v208);
    goto LABEL_51;
  }
LABEL_164:
  if ( v156 != 0 )
    gll_operator_delete_arr(v156);
  v169 = v222;
  if ( v222 != nullptr )
  {
    v98 = v224;
    if ( v224 <= 3 )
    {
      v98 = 4;
    }
    else if ( (v224 & 3) != 0 )
    {
      v98 = v224 + 4 - (v224 & 3);
    }
    destg = (void *)v98;
    v160 = v223;
    v99 = (int *)v222;
    v100 = v221;
    while ( 1 )
    {
      v101 = *(void **)((char *)v99 + v160 - 8);
      v102 = (int)(uintptr_t)(v99) + v160 - 8;
      v160 = *(int *)((char *)v99 + v160 - 4);
      v177 = v101;
      if ( v99 != (int *)v102 )
      {
        v193 = v102;
        v103 = v100;
        do
        {
          while ( v99 == (int *)v103 )
          {
            v103 = *v99;
            v99 = (int *)((char *)v99 + (uint32_t)(uintptr_t)(destg));
            if ( v99 == (int *)v193 )
              goto LABEL_178;
          }
          if ( *v99 != 0 )
            gll_operator_delete_arr(*v99);
          v99 = (int *)((char *)v99 + (uint32_t)(uintptr_t)(destg));
        }
        while ( v99 != (int *)v193 );
LABEL_178:
        v100 = v103;
      }
      if ( v169 != nullptr )
      {
        v131 = v100;
        operator delete[](v169);
        v100 = v131;
      }
      if ( v177 == nullptr )
        break;
      v169 = v177;
      v99 = (int *)v177;
    }
    v222 = nullptr;
  }
  result = v219[0];
  if ( v219[0] != 0 )
    return gll_operator_delete_arr(v219[0]);
  return result;
}


// ============================================================================
// Address:   0xdc77a0 (size: 8035 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver15thisAppendBatchERKN5boost13intrusive_ptrIKNS0_14CVertexStreamsEEERKNS0_16CPrimitiveStreamERKNS3_IKNS_5scene11CMeshBufferEEEPNSC_10ISceneNodeEPv
// Demangled: glitch::video::CBatchDriver::thisAppendBatch(boost::intrusive_ptr<glitch::video::CVertexStreams const> const&,glitch::video::CPrimitiveStream const&,boost::intrusive_ptr<glitch::scene::CMeshBuffer const> const&,glitch::scene::ISceneNode *,void *)
// ============================================================================
// bad sp value at call has been detected, the output may be wrong!
int glitch::video::CBatchDriver::thisAppendBatch(
        int a1,
        volatile int32_t **a2,
        int a3,
        int *a4,
        int a5,
        int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dc77a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}


// ============================================================================
// Address:   0xdc9710 (size: 72 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver8drawInfoERKNS_5scene9SDrawInfoE
// Demangled: glitch::video::CBatchDriver::drawInfo(glitch::scene::SDrawInfo const&)
// ============================================================================
int glitch::video::CBatchDriver::drawInfo(
        glitch::video::CBatchDriver::Self *self,
        const glitch::scene::SDrawInfo::Self *a2)
{
  return glitch::video::CBatchDriver::thisAppendBatch(
           (int)(uintptr_t)(self),
           (volatile int32_t **)a2 + 13,
           (int)(uintptr_t)(a2) + 56,
           (int *)a2 + 12,
           *(uint32_t *)a2,
           *((uint32_t *)a2 + 1));
}


// ============================================================================
// Address:   0xdc9760 (size: 114 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver4drawERKN5boost13intrusive_ptrIKNS0_14CVertexStreamsEEERKNS0_16CPrimitiveStreamEPPNS0_14CDriverBindingERKNS3_IKNS_5scene11CMeshBufferEEE
// Demangled: glitch::video::CBatchDriver::draw(boost::intrusive_ptr<glitch::video::CVertexStreams const> const&,glitch::video::CPrimitiveStream const&,glitch::video::CDriverBinding **,boost::intrusive_ptr<glitch::scene::CMeshBuffer const> const&)
// ============================================================================
int glitch::video::CBatchDriver::draw(int a1, volatile int32_t **a2, int a3, int a4, int *a5)
{
  int CurrentRenderedNode;
  typedef void *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  CurrentRenderedNode = glitch::scene::CSceneManager::getCurrentRenderedNode(
                          *(glitch::scene::CSceneManager::Self **)(a1 + 964),
                          &v7,
                          nullptr);
  return glitch::video::CBatchDriver::thisAppendBatch(a1, a2, a3, a5, CurrentRenderedNode, (int)(uintptr_t)(v7));
}


// ============================================================================
// Address:   0xdc97e0 (size: 1133 bytes)
// Symbol:    _ZN6glitch5video28assignTextureParameterSubIDsEPNS0_19SShaderParameterDefEt
// Demangled: glitch::video::assignTextureParameterSubIDs(glitch::video::SShaderParameterDef *,unsigned short)
// ============================================================================
void glitch::video::assignTextureParameterSubIDs(glitch::video::Self *self, glitch::video::SShaderParameterDef::Self *a2)
{
  glitch::video::Self *v2;
  size_t v3;
  glitch::core::Self *v4;
  glitch::video::Self *v5;
  uint8_t *v6;
  char *v7;
  uint8_t v8;
  int v9;
  unsigned int v10;
  uint8_t *v11;
  uint8_t *v12;
  uint8_t *v13;
  uint8_t v14;
  uint8_t *i;
  size_t v16;
  const char *s;
  signed int v18;
  uint8_t *v19;
  char *v20;
  int v21;
  int v22;
  int v23;
  int v24;
  char *v25;
  glitch::core::Self *j;
  const char *v27;
  glitch::video::Self *v28;
  int v29;
  bool v30;
  const char *v31;
  const char *v32;
  const char *v33;
  glitch::video::Self *v34;
  glitch::video::Self *v35;
  int v36;
  int v37;
  int *v38;
  int v39;
  char *s2;
  char *s2b;
  char *s2c;
  char *s2a;
  bool n;
  char *v45;
  char *v46;
  char *v47;
  uint8_t v48;
  size_t v49;
  glitch::core::Self *v50;
  char *src;
  char *srca;
  char *v53;
  signed int v54;
  char v55;
  uint8_t *v56;
  glitch::core::Self *v57;
  glitch::core::Self *v58;

  if ( (uint16_t)(uintptr_t)(a2) == 0 )
    return;
  v2 = (glitch::video::Self *)((char *)self + 16 * (uint16_t)(uintptr_t)(a2));
  v3 = 4 * (uint16_t)(uintptr_t)(a2);
  v56 = (uint8_t *)glitch::core::allocProcessBuffer((uint16_t)(uintptr_t)(a2), (int)(uintptr_t)(s2));
  v58 = (glitch::core::Self *)glitch::core::allocProcessBuffer(v3, (int)(uintptr_t)(s2b));
  v4 = (glitch::core::Self *)glitch::core::allocProcessBuffer(v3, (int)(uintptr_t)(s2c));
  v57 = v4;
  if ( self == v2 )
  {
    v53 = (char *)v4;
    v16 = 1;
    v55 = 0;
LABEL_74:
    v25 = (char *)glitch::core::allocProcessBuffer(v16, (int)(uintptr_t)(s2a));
    goto LABEL_48;
  }
  v5 = self;
  src = (char *)v58;
  v6 = v56;
  v54 = 0;
  v7 = (char *)v4;
  do
  {
    while ( 1 )
    {
      v9 = *((uint8_t *)v5 + 8);
      if ( (unsigned int)(v9 - 53) <= 1 || v9 == 2 )
      {
        v8 = *((uint8_t *)v5 + 10);
        if ( v8 == 0xFF )
        {
          *(uint32_t *)src = (uint32_t)(uintptr_t)(v5);
          src += 4;
          v45 = v7;
          s = (const char *)(*(uint32_t *)v5 + 4);
          if ( *(uint32_t *)v5 == 0 )
            s = nullptr;
          v18 = strlen(s);
          if ( v18 <= v54 )
            v18 = v54;
          v54 = v18;
          v7 = v45;
        }
        else
        {
          *v6++ = v8;
        }
        goto LABEL_6;
      }
      if ( (unsigned int)(v9 - 59) <= 0xF )
        break;
LABEL_6:
      v5 = (glitch::video::Self *)((char *)v5 + 16);
      if ( v2 == v5 )
        goto LABEL_11;
    }
    *(uint32_t *)v7 = (uint32_t)(uintptr_t)(v5);
    v5 = (glitch::video::Self *)((char *)v5 + 16);
    v7 += 4;
  }
  while ( v2 != v5 );
LABEL_11:
  v53 = v7;
  if ( v56 == v6 )
  {
    v6 = v56;
    v16 = v54 + 1;
    goto LABEL_37;
  }
  _BitScanReverse(&v10, v6 - v56);
  g4_std_compat::introsort_loop_bda1a1(v56, v6, 2 * (31 - (v10 ^ 0x1F)));
  if ( v6 - v56 <= 16 )
  {
    g4_std_compat::insertion_sort_d66db0(v56, v6);
    goto LABEL_36;
  }
  g4_std_compat::insertion_sort_d66db0(v56, v56 + 16);
  if ( v56 + 16 == v6 )
  {
LABEL_36:
    v16 = v54 + 1;
    goto LABEL_37;
  }
  v11 = v6;
  v12 = v56 + 16;
  do
  {
    v13 = v12;
    v14 = *(v12 - 1);
    v48 = *v12;
    if ( *v12 < v14 )
    {
      v13 = v12 - 1;
      for ( i = v12; ; i = v13-- )
      {
        *i = v14;
        v14 = *(v13 - 1);
        if ( v48 >= v14 )
          break;
      }
    }
    ++v12;
    *v13 = v48;
  }
  while ( v12 != v11 );
  v6 = v11;
  v16 = v54 + 1;
LABEL_37:
  if ( src == (char *)v58 )
  {
    v55 = 0;
  }
  else
  {
    v19 = v56;
    v20 = (char *)v58;
    v21 = 0;
    do
    {
LABEL_40:
      if ( v6 != v19 && (uint8_t)v21 == *v19 )
      {
        v23 = v21;
        while ( 1 )
        {
          ++v19;
          v21 = v23 + 1;
          if ( v19 == v6 )
            break;
          v23 = *v19;
          if ( (uint8_t)v23 != (uint8_t)v21 )
          {
            v24 = *(uint32_t *)v20;
            v20 += 4;
            *(uint8_t *)(v24 + 10) = v21++;
            if ( v20 != src )
              goto LABEL_40;
            goto LABEL_46;
          }
        }
      }
      v22 = *(uint32_t *)v20;
      v20 += 4;
      *(uint8_t *)(v22 + 10) = v21++;
    }
    while ( v20 != src );
LABEL_46:
    v2 = (glitch::video::Self *)((char *)self + 16 * (uint16_t)(uintptr_t)(a2));
    v55 = v21;
  }
  v25 = nullptr;
  if ( v16 != 0 )
    goto LABEL_74;
LABEL_48:
  if ( v53 != (char *)v57 )
  {
    for ( j = v57; v53 != (char *)j; j = (glitch::core::Self *)((char *)j + 4) )
    {
      v29 = **(uint32_t **)j;
      v30 = v29 == 0;
      v31 = (const char *)(v29 + 4);
      v32 = nullptr;
      v46 = (char *)(glitch::video::detail::SShaderParameterTypeInspection::AutomaticTextureParameterSuffix[*(uint8_t *)(*(uint32_t *)j + 8)
                                                                                                 - 59]);
      if ( !v30 )
        v32 = v31;
      srca = (char *)v32;
      v49 = strlen(v32);
      v47 = (char *)(v49 - 1 - strlen(v46));
      strncpy(v25, srca, (size_t)v47);
      v47[(uint32_t)(uintptr_t)(v25)] = 0;
      if ( self == v2 )
        goto LABEL_65;
      v28 = self;
      if ( v25 != nullptr )
      {
        v50 = j;
        v33 = v25;
        v34 = v2;
        v35 = self;
        do
        {
          v36 = *((uint8_t *)v35 + 8);
          if ( (unsigned int)(v36 - 53) <= 1 || v36 == 2 )
          {
            v27 = (const char *)(*(uint32_t *)v35 + 4);
            if ( *(uint32_t *)v35 == 0 )
              v27 = nullptr;
            if ( strcmp(v27, v33) == 0 )
            {
              v28 = v35;
              v2 = v34;
              v25 = (char *)v33;
              j = v50;
              goto LABEL_54;
            }
          }
          v35 = (glitch::video::Self *)((char *)v35 + 16);
        }
        while ( v34 != v35 );
        v2 = v34;
        v25 = (char *)v33;
        j = v50;
LABEL_65:
        v37 = glitch::video::guessShaderParameterType((glitch::video::Self *)srca, (const char *)&dword_0 + 1, n);
        v38 = *(int **)j;
        if ( v37 == 255 )
        {
          LOBYTE(v37) = 0;
          if ( (unsigned int)*((uint8_t *)v38 + 9) - 12 <= 4 )
          {
            LOBYTE(v37) = 2;
            *((uint8_t *)v38 + 10) = v55++;
            v38 = *(int **)j;
          }
        }
        *((uint8_t *)v38 + 8) = v37;
        continue;
      }
      v39 = *((uint8_t *)self + 8);
      if ( (unsigned int)(v39 - 53) > 1 )
      {
LABEL_71:
        if ( v39 != 2 )
          goto LABEL_69;
      }
      while ( *(uint32_t *)v28 != 0 )
      {
LABEL_69:
        v28 = (glitch::video::Self *)((char *)v28 + 16);
        if ( v2 == v28 )
          goto LABEL_65;
        v39 = *((uint8_t *)v28 + 8);
        if ( (unsigned int)(v39 - 53) > 1 )
          goto LABEL_71;
      }
LABEL_54:
      *(uint8_t *)(*(uint32_t *)j + 10) = *((uint8_t *)v28 + 10);
      if ( v2 == v28 )
        goto LABEL_65;
    }
  }
  if ( v25 != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v25, s2a);
  if ( v57 != nullptr )
    glitch::core::releaseProcessBuffer(v57, s2a);
  if ( v58 != nullptr )
    glitch::core::releaseProcessBuffer(v58, s2a);
  if ( v56 != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v56, s2a);
}


// ============================================================================
// Address:   0xdc9c50 (size: 4421 bytes)
// Symbol:    _ZN6glitch5video11CGLSLShader11linkProgramEv
// Demangled: glitch::video::CGLSLShader::linkProgram(void)
// ============================================================================
int glitch::video::CGLSLShader::linkProgram(glitch::video::CGLSLShader::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_dc9c50)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0xdcada0 (size: 86 bytes)
// Symbol:    _ZN6glitch5video11CGLSLShader14compileAndLinkEv
// Demangled: glitch::video::CGLSLShader::compileAndLink(void)
// ============================================================================
int glitch::video::CGLSLShader::compileAndLink(glitch::video::CGLSLShaderCode::Self **self)
{
  glitch::video::CGLSLShaderCode::compileShader(*(self + 13), nullptr);
  glitch::video::CGLSLShaderCode::compileShader(*(self + 14), nullptr);
  return glitch::video::CGLSLShader::linkProgram((glitch::video::CGLSLShader::Self *)self);
}


// ============================================================================
// Address:   0xdcae00 (size: 357 bytes)
// Symbol:    _ZN6glitch5video11CGLSLShader21deserializeAttributesEPNS_2io11IAttributesE
// Demangled: glitch::video::CGLSLShader::deserializeAttributes(glitch::io::IAttributes *)
// ============================================================================
int glitch::video::CGLSLShader::deserializeAttributes(
        glitch::video::CGLSLShader::Self *self,
        glitch::io::IAttributes::Self *a2)
{
  glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *v2;
  volatile int32_t *v3;
  volatile int32_t *v4;
  volatile int32_t *v6;
  volatile int32_t *v7;
  volatile int32_t *v8;
  volatile int32_t *v9;

  v2 = *((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> **)self
       + 2);
  (*(void (**)(glitch::io::IAttributes::Self *, const char *))(*(uint32_t *)a2 + 48))(a2, "VertexShader");
  v3 = *((volatile int32_t **)self + 13);
  if ( v3 == nullptr )
  {
    v8 = (volatile int32_t *)operator new(0x18u);
    glitch::video::CGLSLShaderCode::Construct((glitch::video::CGLSLShaderCode::Self *)v8, v2);
    v3 = v8;
    if ( v8 != nullptr )
    {
      sub_8B1B00(v8 + 1);
      v3 = v8;
    }
    v6 = *((volatile int32_t **)self + 13);
    *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v3);
    if ( v6 != nullptr )
    {
      sub_5459C0(v6);
      v3 = *((volatile int32_t **)self + 13);
    }
  }
  (*(void (**)(volatile int32_t *, glitch::io::IAttributes::Self *))(*v3 + 16))(v3, a2);
  (*(void (**)(glitch::io::IAttributes::Self *))(*(uint32_t *)a2 + 60))(a2);
  (*(void (**)(glitch::io::IAttributes::Self *, const char *))(*(uint32_t *)a2 + 48))(a2, "FragmentShader");
  v4 = *((volatile int32_t **)self + 14);
  if ( v4 == nullptr )
  {
    v9 = (volatile int32_t *)operator new(0x18u);
    glitch::video::CGLSLShaderCode::Construct((glitch::video::CGLSLShaderCode::Self *)v9, v2);
    v4 = v9;
    if ( v9 != nullptr )
    {
      sub_8B1B00(v9 + 1);
      v4 = v9;
    }
    v7 = *((volatile int32_t **)self + 14);
    *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(v4);
    if ( v7 != nullptr )
    {
      sub_5459C0(v7);
      v4 = *((volatile int32_t **)self + 14);
    }
  }
  (*(void (**)(volatile int32_t *, glitch::io::IAttributes::Self *))(*v4 + 16))(v4, a2);
  (*(void (**)(glitch::io::IAttributes::Self *))(*(uint32_t *)a2 + 60))(a2);
  return glitch::video::CGLSLShader::compileAndLink((glitch::video::CGLSLShaderCode::Self **)self);
}


// ============================================================================
// Address:   0xdcaf70 (size: 306 bytes)
// Symbol:    _ZN6glitch5video11CGLSLShaderC2EtPKcRKN5boost13intrusive_ptrINS0_15CGLSLShaderCodeEEES9_PNS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEE
// Demangled: glitch::video::CGLSLShader::CGLSLShader(unsigned short,char const*,boost::intrusive_ptr<glitch::video::CGLSLShaderCode> const&,boost::intrusive_ptr<glitch::video::CGLSLShaderCode> const&,glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>> *)
// ============================================================================
// Alternative name is '_ZN6glitch5video11CGLSLShaderC1EtPKcRKN5boost13intrusive_ptrINS0_15CGLSLShaderCodeEEES9_PNS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEE'
int glitch::video::CGLSLShader::CGLSLShader(
        glitch::video::IShader::Self *a1,
        uint16_t a2,
        char *a3,
        int *a4,
        int *a5,
        glitch::video::IVideoDriver::Self *a6)
{
  int v6;
  bool v7;
  int v8;
  glf::App::Self *Instance;
  glf::App::Self *v10;

  glitch::video::IShader::Construct(a1, a2, a3, a6);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207B1C8);
  v6 = *a4;
  v7 = *a4 == 0;
  *((uint32_t *)a1 + 13) = *a4;
  if ( !v7 )
    sub_8B1B00((volatile int32_t *)(v6 + 4));
  v8 = *a5;
  v7 = *a5 == 0;
  *((uint32_t *)a1 + 14) = *a5;
  if ( !v7 )
    sub_8B1B00((volatile int32_t *)(v8 + 4));
  *((uint32_t *)a1 + 15) = 0;
  *((uint8_t *)a1 + 64) = 0;
  *((uint32_t *)a1 + 17) = 0;
  *((uint32_t *)a1 + 18) = 0;
  *((uint16_t *)a1 + 38) = 0;
  *((uint16_t *)a1 + 39) = 0;
  glitch::video::CGLSLShader::createProgram((glitch::video::CGLSLShader::Self *)(a1));
  glAttachShader(*((uint32_t *)a1 + 15), *(uint32_t *)(*((uint32_t *)a1 + 13) + 16));
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  glAttachShader(*((uint32_t *)a1 + 15), *(uint32_t *)(*((uint32_t *)a1 + 14) + 16));
  v10 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v10);
  *((uint16_t *)a1 + 24) |= *(uint8_t *)(*a5 + 21) != 0 ? 2 : 0;
  if ( (uint8_t)glitch::video::CGLSLShader::linkProgram((glitch::video::CGLSLShader::Self *)(a1)) == 0 )
  {
    glitch::video::CGLSLShader::deleteInfo((glitch::video::CGLSLShader::Self *)(a1), false);
    glDeleteProgram(*((uint32_t *)a1 + 15));
    *((uint32_t *)a1 + 15) = 0;
  }
  return glitch::video::IShader::init(a1);
}


// ============================================================================
// Address:   0xdcb0b0 (size: 248 bytes)
// Symbol:    _ZN6glitch5video18CGLSLShaderManager20createShaderInternalEPKcRKN5boost13intrusive_ptrINS0_15CGLSLShaderCodeEEES9_
// Demangled: glitch::video::CGLSLShaderManager::createShaderInternal(char const*,boost::intrusive_ptr<glitch::video::CGLSLShaderCode> const&,boost::intrusive_ptr<glitch::video::CGLSLShaderCode> const&)
// ============================================================================
volatile int32_t **glitch::video::CGLSLShaderManager::createShaderInternal(
        volatile int32_t **a1,
        glitch::video::IShaderManager::Self *a2,
        char *a3,
        int *a4,
        int *a5)
{
  uint16_t v5; // bp
  volatile int32_t *v6;
  volatile int32_t *v7;
  bool v8;
  typedef volatile int32_t *_g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  glf::Thread::sIsMain();
  v5 = *((uint16_t *)a2 + 18);
  v10 = (volatile int32_t *)operator new(0x50u);
  glitch::video::CGLSLShader::CGLSLShader(
    (glitch::video::IShader::Self *)v10,
    v5,
    a3,
    a4,
    a5,
    *((glitch::video::IVideoDriver::Self **)a2 + 11));
  v6 = nullptr;
  v11 = v10;
  if ( v10 != nullptr )
  {
    sub_8B1B00(v10 + 1);
    v6 = v11;
  }
  if ( *((uint16_t *)v6 + 23) == 0xFFFF || (v6[12] & 1) == 0 )
  {
    *a1 = nullptr;
  }
  else
  {
    glitch::video::IShaderManager::addShader(a2, (const boost::intrusive_ptr<glitch::video::IShader::Self> *)&v11);
    v7 = v11;
    v8 = v11 == nullptr;
    *a1 = v11;
    if ( v8 )
      return a1;
    sub_8B1B00(v7 + 1);
    v6 = v11;
  }
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return a1;
}


// ============================================================================
// Address:   0xdcb1b0 (size: 635 bytes)
// Symbol:    _ZN6glitch5video18CGLSLShaderManager12createShaderEPKcS3_S3_S3_S3_PNS_2io9IReadFileES6_
// Demangled: glitch::video::CGLSLShaderManager::createShader(char const*,char const*,char const*,char const*,char const*,glitch::io::IReadFile *,glitch::io::IReadFile *)
// ============================================================================
volatile int32_t **glitch::video::CGLSLShaderManager::createShader(
        volatile int32_t **a1,
        uint32_t *a2,
        char *a3,
        char *a4,
        char *a5,
        char *a6,
        char *a7,
        int a8,
        int a9)
{
  glitch::video::ICodeShaderManager::Self *v9;
  volatile int32_t **v10;
  uint16_t Id;
  int v12;
  int v13;
  volatile int32_t **v14;
  int v15;
  volatile int32_t *v16;
  bool v17;
  volatile int32_t *v19;
  int *EphemeralAllocation;
  volatile int32_t *v21;
  typedef int _g4_t_v22;
  typedef char *_g4_t_v23;
  typedef char *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef char *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef char *_g4_t_v28;
  typedef glitch::video::CGLSLShaderCode::Self *_g4_t_v29;
  typedef volatile int32_t *_g4_t_v30;
  typedef glitch::video::CGLSLShaderCode::Self *_g4_t_v31;
  typedef uint32_t _g4_t_v32[4];
  typedef char _g4_t_v33;
  typedef int _g4_t_v34;
  typedef char _g4_t_v35;
  typedef int *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef volatile int32_t ***_g4_t_v38;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v22)) > _g4_s0 ? (4u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v23)) > _g4_s1 ? (8u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v24)) > _g4_s2 ? (12u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v25)) > _g4_s3 ? (16u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v26)) > _g4_s4 ? (20u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v27)) > _g4_s5 ? (24u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v28)) > _g4_s6 ? (28u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v29)) > _g4_s7 ? (32u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v30)) > _g4_s8 ? (36u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v31)) > _g4_s9 ? (40u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v32)) > _g4_s10 ? (44u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v33)) > _g4_s11 ? (60u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v34)) > _g4_s12 ? (64u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v35)) > _g4_s13 ? (68u + sizeof(_g4_t_v35)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v36)) > _g4_s14 ? (72u + sizeof(_g4_t_v36)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v37)) > _g4_s15 ? (76u + sizeof(_g4_t_v37)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v38)) > _g4_s16 ? (88u + sizeof(_g4_t_v38)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 36u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 40u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 44u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 68u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 72u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 76u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 88u);

  v38 = &a1;
  v9 = (glitch::video::ICodeShaderManager::Self *)a2;
  v28 = a3;
  v27 = a4;
  v26 = a5;
  v24 = a6;
  v23 = a7;
  v10 = a1;
  v25 = a8;
  v22 = a9;
  Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
         (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)(uintptr_t)a2 + 4),
         a3);
  if ( Id != 0xFFFF )
  {
    v12 = *((uint32_t *)v9 + 6);
    v13 = *((uint32_t *)v9 + 7) - v12;
    v14 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    if ( Id < (unsigned int)(v13 >> 2) )
    {
      v15 = *(uint32_t *)(v12 + 4 * Id);
      if ( v15 != 0 )
        v14 = (volatile int32_t **)(v15 + 12);
    }
    v16 = *v14;
    v17 = *v14 == nullptr;
    *v10 = *v14;
    if ( !v17 )
      sub_8B1B00(v16 + 1);
    return v10;
  }
  if ( glf::Thread::sIsMain() )
  {
    glitch::video::CGLSLShaderManager::createShaderCode(&v29, v9, v27, 6, v26, v25);
    if ( v29 == nullptr )
    {
      *v10 = nullptr;
      return v10;
    }
    glitch::video::CGLSLShaderManager::createShaderCode(&v31, v9, v24, 19, v23, v22);
    if ( v31 != nullptr )
    {
      glitch::video::CGLSLShaderManager::createShaderInternal(v10, (glitch::video::IShaderManager::Self *)(v9), v28, (int *)&v29, (int *)&v31);
      if ( v31 != nullptr )
        sub_5459C0((volatile int32_t *)v31);
    }
    else
    {
      *v10 = nullptr;
    }
    v19 = (volatile int32_t *)v29;
    if ( v29 != nullptr )
      goto LABEL_14;
  }
  else
  {
    v30 = nullptr;
    v32[3] = 0;
    v32[0] = ((uint32_t)(uintptr_t)&off_206E678);
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = nullptr;
    v37 = 0;
    EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&word_28);
    if ( EphemeralAllocation != nullptr )
    {
      *EphemeralAllocation = (int)(uintptr_t)(&off_2031F98);
      EphemeralAllocation[1] = (int)(uintptr_t)(v9);
      EphemeralAllocation[2] = (int)(uintptr_t)(v28);
      EphemeralAllocation[3] = (int)(uintptr_t)(v27);
      EphemeralAllocation[4] = (int)(uintptr_t)(v26);
      EphemeralAllocation[5] = (int)(uintptr_t)(v24);
      EphemeralAllocation[6] = (int)(uintptr_t)(v23);
      EphemeralAllocation[7] = v25;
      EphemeralAllocation[8] = v22;
      EphemeralAllocation[9] = (int)(uintptr_t)(&v30);
    }
    v36 = EphemeralAllocation;
    sub_D8DC70((int)(uintptr_t)(v32));
    glf::Task::Wait((glf::Task::Self *)v32, 0);
    v21 = v30;
    v17 = v30 == nullptr;
    *v10 = v30;
    if ( !v17 )
      sub_8B1B00(v21 + 1);
    glf::Task::Destroy((glf::Task::Self *)v32);
    v19 = v30;
    if ( v30 != nullptr )
LABEL_14:
      sub_5459C0(v19);
  }
  return v10;
}


// ============================================================================
// Address:   0xdcb4f0 (size: 582 bytes)
// Symbol:    _ZN6glitch5video18CGLSLShaderManager12createShaderEPKcRKN5boost13intrusive_ptrINS0_15CGLSLShaderCodeEEES9_
// Demangled: glitch::video::CGLSLShaderManager::createShader(char const*,boost::intrusive_ptr<glitch::video::CGLSLShaderCode> const&,boost::intrusive_ptr<glitch::video::CGLSLShaderCode> const&)
// ============================================================================
volatile int32_t **glitch::video::CGLSLShaderManager::createShader(
        volatile int32_t **a1,
        int a2,
        char *a3,
        int *a4,
        int *a5)
{
  glitch::video::IShaderManager::Self *v5;
  volatile int32_t **v6;
  uint16_t Id;
  int v8;
  int v9;
  int *EphemeralAllocation;
  volatile int32_t *v11;
  volatile int32_t *v12;
  bool v13;
  int v14;
  int v15;
  volatile int32_t **v16;
  int v17;
  volatile int32_t *v18;
  typedef int _g4_t_v20;
  typedef volatile int32_t *_g4_t_v21;
  typedef volatile int32_t *_g4_t_v22;
  typedef int *_g4_t_v23;
  typedef int *_g4_t_v24;
  typedef int *_g4_t_v25;
  typedef char *_g4_t_v26;
  typedef int *_g4_t_v27;
  typedef volatile int32_t *_g4_t_v28;
  typedef volatile int32_t *_g4_t_v29;
  typedef uint32_t _g4_t_v30[4];
  typedef char _g4_t_v31;
  typedef int _g4_t_v32;
  typedef char _g4_t_v33;
  typedef int *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef volatile int32_t ***_g4_t_v36;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v20)) > _g4_s0 ? (12u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v21)) > _g4_s1 ? (12u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v22)) > _g4_s2 ? (12u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v23)) > _g4_s3 ? (16u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v24)) > _g4_s4 ? (16u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v25)) > _g4_s5 ? (20u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v26)) > _g4_s6 ? (24u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v27)) > _g4_s7 ? (28u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v28)) > _g4_s8 ? (28u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v29)) > _g4_s9 ? (32u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v30)) > _g4_s10 ? (48u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v31)) > _g4_s11 ? (64u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v32)) > _g4_s12 ? (68u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v33)) > _g4_s13 ? (72u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v34)) > _g4_s14 ? (76u + sizeof(_g4_t_v34)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v35)) > _g4_s15 ? (80u + sizeof(_g4_t_v35)) : _g4_s15,
    _g4_s17 = (104u + sizeof(_g4_t_v36)) > _g4_s16 ? (104u + sizeof(_g4_t_v36)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 76u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 104u);

  v36 = &a1;
  v5 = (glitch::video::IShaderManager::Self *)a2;
  v26 = a3;
  v6 = a1;
  v27 = a4;
  v25 = a5;
  Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
         (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)(uintptr_t)a2 + 4),
         a3);
  if ( Id == 0xFFFF )
  {
    if ( *v27 != 0 && *v25 != 0 )
    {
      if ( glf::Thread::sIsMain() )
      {
        glitch::video::CGLSLShaderManager::createShaderInternal(v6, v5, v26, v27, v25);
      }
      else
      {
        v29 = nullptr;
        v8 = *v27;
        v28 = (volatile int32_t *)*v27;
        if ( v28 != nullptr )
          sub_8B1B00((volatile int32_t *)(v8 + 4));
        v9 = *v25;
        if ( *v25 != 0 )
        {
          v20 = *v25;
          sub_8B1B00((volatile int32_t *)(v9 + 4));
          v9 = v20;
        }
        v21 = (volatile int32_t *)v9;
        v30[3] = 0;
        v30[0] = ((uint32_t)(uintptr_t)&off_206E678);
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = nullptr;
        v35 = 0;
        EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&dword_18);
        v11 = v21;
        if ( EphemeralAllocation != nullptr )
        {
          *EphemeralAllocation = (int)(uintptr_t)(&off_2031F80);
          EphemeralAllocation[1] = (int)(uintptr_t)(v5);
          EphemeralAllocation[2] = (int)(uintptr_t)(v26);
          EphemeralAllocation[3] = (int)(uintptr_t)(v28);
          if ( v28 != nullptr )
          {
            v23 = EphemeralAllocation;
            sub_8B1B00(v28 + 1);
            v11 = v21;
            EphemeralAllocation = v23;
          }
          EphemeralAllocation[4] = (int)(uintptr_t)(v11);
          if ( v11 != nullptr )
          {
            v24 = EphemeralAllocation;
            v22 = v11;
            sub_8B1B00(v11 + 1);
            v11 = v22;
            EphemeralAllocation = v24;
          }
          EphemeralAllocation[5] = (int)(uintptr_t)(&v29);
        }
        v34 = EphemeralAllocation;
        if ( v11 != nullptr )
          sub_5459C0(v11);
        if ( v28 != nullptr )
          sub_5459C0(v28);
        sub_D8DC70((int)(uintptr_t)(v30));
        glf::Task::Wait((glf::Task::Self *)v30, 0);
        v12 = v29;
        v13 = v29 == nullptr;
        *v6 = v29;
        if ( !v13 )
          sub_8B1B00(v12 + 1);
        glf::Task::Destroy((glf::Task::Self *)v30);
        if ( v29 != nullptr )
          sub_5459C0(v29);
      }
    }
    else
    {
      *v6 = nullptr;
    }
  }
  else
  {
    v14 = *((uint32_t *)v5 + 6);
    v15 = *((uint32_t *)v5 + 7) - v14;
    v16 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    if ( Id < (unsigned int)(v15 >> 2) )
    {
      v17 = *(uint32_t *)(v14 + 4 * Id);
      if ( v17 != 0 )
        v16 = (volatile int32_t **)(v17 + 12);
    }
    v18 = *v16;
    v13 = *v16 == nullptr;
    *v6 = *v16;
    if ( !v13 )
      sub_8B1B00(v18 + 1);
  }
  return v6;
}


// ============================================================================
// Address:   0xdcb820 (size: 14 bytes)
// Symbol:    _ZNK6glitch5video7IBuffer6hasVBOEv
// Demangled: glitch::video::IBuffer::hasVBO(void)const
// ============================================================================
bool glitch::video::IBuffer::hasVBO(glitch::video::IBuffer::Self *self)
{
  return (*((uint8_t *)self + 34) & 4) != 0;
}


// ============================================================================
// Address:   0xdcb830 (size: 55 bytes)
// Symbol:    _ZNK6glitch5video7IBuffer8setDirtyEh
// Demangled: glitch::video::IBuffer::setDirty(unsigned char)const
// ============================================================================
glitch::video::IBuffer::Self *glitch::video::IBuffer::setDirty(glitch::video::IBuffer::Self *self, char a2)
{
  glitch::video::IBuffer::Self *result;
  char v3;
  char v4;

  result = self;
  v3 = a2;
  if ( (*((uint8_t *)self + 33) & 0xE7) != 4 )
  {
    v4 = *((uint8_t *)self + 34);
    if ( *((uint32_t *)self + 3) != 0 || (v4 & 4) == 0 )
      v3 = a2 | 2;
    *((uint8_t *)self + 34) = v4 | v3;
  }
  return result;
}


// ============================================================================
// Address:   0xdcb870 (size: 11 bytes)
// Symbol:    _ZN6glitch5video8ITexture22getRealTextureInternalEv
// Demangled: glitch::video::ITexture::getRealTextureInternal(void)
// ============================================================================
glitch::video::ITexture::Self *glitch::video::ITexture::getRealTextureInternal(glitch::video::ITexture::Self *self)
{
  return self;
}


// ============================================================================
// Address:   0xdcb880 (size: 11 bytes)
// Symbol:    _ZNK6glitch5video8ITexture22getRealTextureInternalEv
// Demangled: glitch::video::ITexture::getRealTextureInternal(void)const
// ============================================================================
glitch::video::ITexture::Self *glitch::video::ITexture::getRealTextureInternal(const glitch::video::ITexture::Self *self)
{
  return const_cast<glitch::video::ITexture::Self *>(self);
}


// ============================================================================
// Address:   0xdcb890 (size: 13 bytes)
// Symbol:    _ZNK6glitch5video8ITexture15getDataInternalEv
// Demangled: glitch::video::ITexture::getDataInternal(void)const
// ============================================================================
int glitch::video::ITexture::getDataInternal(glitch::video::ITexture::Self *self)
{
  return *(uint32_t *)(*((uint32_t *)self + 4) + 16);
}


// ============================================================================
// Address:   0xdcb8a0 (size: 39 bytes)
// Symbol:    _ZNK6glitch5video8ITexture15getDataInternalEh
// Demangled: glitch::video::ITexture::getDataInternal(unsigned char)const
// ============================================================================
int glitch::video::ITexture::getDataInternal(glitch::video::ITexture::Self *self, uint8_t a2)
{
  int v2;

  v2 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 4) + 20) + 4 * a2);
  return v2 + (*(int (**)(glitch::video::ITexture::Self *))(*(uint32_t *)self + 60))(self);
}


// ============================================================================
// Address:   0xdcb8d0 (size: 27 bytes)
// Symbol:    _ZN6glitch5video11IBatchBakerD2Ev
// Demangled: glitch::video::IBatchBaker::~IBatchBaker()
// ============================================================================
// Alternative name is '_ZN6glitch5video11IBatchBakerD1Ev'
void glitch::video::IBatchBaker::Destroy(glitch::video::IBatchBaker::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcb8f0 (size: 9 bytes)
// Symbol:    _ZN6glitch5video14CDriverBinding8onDeleteEv
// Demangled: glitch::video::CDriverBinding::onDelete(void)
// ============================================================================
void glitch::video::CDriverBinding::onDelete()
{
  ;
}


// ============================================================================
// Address:   0xdcb900 (size: 27 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver12IFramebufferD2Ev
// Demangled: glitch::video::IVideoDriver::IFramebuffer::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video12IVideoDriver12IFramebufferD1Ev'
void glitch::video::IVideoDriver::IFramebuffer::Destroy(glitch::video::IVideoDriver::IFramebuffer::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcb920 (size: 17 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver23setStartOfBatchCallbackEPNS_5scene21IStartOfBatchCallbackE
// Demangled: glitch::video::CBatchDriver::setStartOfBatchCallback(glitch::scene::IStartOfBatchCallback *)
// ============================================================================
glitch::video::CBatchDriver::Self *glitch::video::CBatchDriver::setStartOfBatchCallback(
        glitch::video::CBatchDriver::Self *self,
        glitch::scene::IStartOfBatchCallback::Self *a2)
{
  *((uint32_t *)self + 225) = (uint32_t)(uintptr_t)(a2);
  return self;
}


// ============================================================================
// Address:   0xdcb940 (size: 17 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver21setEndOfBatchCallbackEPNS_5scene19IEndOfBatchCallbackE
// Demangled: glitch::video::CBatchDriver::setEndOfBatchCallback(glitch::scene::IEndOfBatchCallback *)
// ============================================================================
glitch::video::CBatchDriver::Self *glitch::video::CBatchDriver::setEndOfBatchCallback(
        glitch::video::CBatchDriver::Self *self,
        glitch::scene::IEndOfBatchCallback::Self *a2)
{
  *((uint32_t *)self + 222) = (uint32_t)(uintptr_t)(a2);
  return self;
}


// ============================================================================
// Address:   0xdcb960 (size: 17 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver25setSegmentCompileCallbackEPNS_5scene23ISegmentCompileCallbackE
// Demangled: glitch::video::CBatchDriver::setSegmentCompileCallback(glitch::scene::ISegmentCompileCallback *)
// ============================================================================
glitch::video::CBatchDriver::Self *glitch::video::CBatchDriver::setSegmentCompileCallback(
        glitch::video::CBatchDriver::Self *self,
        glitch::scene::ISegmentCompileCallback::Self *a2)
{
  *((uint32_t *)self + 223) = (uint32_t)(uintptr_t)(a2);
  return self;
}


// ============================================================================
// Address:   0xdcb980 (size: 17 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriver29setSplitSegmentChoiceCallbackEPNS_5scene27ISplitSegmentChoiceCallbackE
// Demangled: glitch::video::CBatchDriver::setSplitSegmentChoiceCallback(glitch::scene::ISplitSegmentChoiceCallback *)
// ============================================================================
int glitch::video::CBatchDriver::setSplitSegmentChoiceCallback(int a1, int a2)
{
  *(uint32_t *)(a1 + 896) = a2;
  return a1;
}


// ============================================================================
// Address:   0xdcb9a0 (size: 27 bytes)
// Symbol:    _ZN6glitch5video13IRenderBufferD2Ev
// Demangled: glitch::video::IRenderBuffer::~IRenderBuffer()
// ============================================================================
// Alternative name is '_ZN6glitch5video13IRenderBufferD1Ev'
void glitch::video::IRenderBuffer::Destroy(glitch::video::IRenderBuffer::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcb9c0 (size: 9 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE15onClearMaterialEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::onClearMaterial(void)
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::onClearMaterial()
{
  ;
}


// ============================================================================
// Address:   0xdcb9d0 (size: 15 bytes)
// Symbol:    _ZNK6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE20getMaxUserClipPlanesEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getMaxUserClipPlanes(void)const
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getMaxUserClipPlanes(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  return *((uint32_t *)self + 756);
}


// ============================================================================
// Address:   0xdcb9e0 (size: 12 bytes)
// Symbol:    _ZNK6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE13getDriverTypeEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getDriverType(void)const
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getDriverType()
{
  return 248;
}


// ============================================================================
// Address:   0xdcc130 (size: 27 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase16CFramebufferBaseD2Ev
// Demangled: glitch::video::CCommonGLDriverBase::CFramebufferBase::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase16CFramebufferBaseD1Ev'
void glitch::video::CCommonGLDriverBase::CFramebufferBase::Destroy(
        glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcc150 (size: 27 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12CFramebufferD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12CFramebufferD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcc190 (size: 27 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver12CFramebufferD2Ev
// Demangled: glitch::video::CNullDriver::CFramebuffer::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video11CNullDriver12CFramebufferD1Ev'
void glitch::video::CNullDriver::CFramebuffer::Destroy(glitch::video::CNullDriver::CFramebuffer::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcc1b0 (size: 27 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase17CRenderBufferBaseD2Ev
// Demangled: glitch::video::CCommonGLDriverBase::CRenderBufferBase::~CRenderBufferBase()
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase17CRenderBufferBaseD1Ev'
void glitch::video::CCommonGLDriverBase::CRenderBufferBase::Destroy(
        glitch::video::CCommonGLDriverBase::CRenderBufferBase::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcd930 (size: 12 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24getMaximalPrimitiveCountEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::getMaximalPrimitiveCount(void)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::getMaximalPrimitiveCount()
{
  return -1;
}


// ============================================================================
// Address:   0xdcd940 (size: 9 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE22captureFramebufferImplERKN5boost13intrusive_ptrINS0_8ITextureEEERKNS_4core8vector2dIiEERKNSG_4rectIiEEhNS0_23E_TEXTURE_CUBE_MAP_FACEEb
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::captureFramebufferImpl(boost::intrusive_ptr<glitch::video::ITexture> const&,glitch::core::vector2d<int> const&,glitch::core::rect<int> const&,unsigned char,glitch::video::E_TEXTURE_CUBE_MAP_FACE,bool)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::captureFramebufferImpl()
{
  return 0;
}


// ============================================================================
// Address:   0xdcdf50 (size: 45 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase17CRenderBufferBaseD0Ev
// Demangled: glitch::video::CCommonGLDriverBase::CRenderBufferBase::~CRenderBufferBase()
// ============================================================================
void glitch::video::CCommonGLDriverBase::CRenderBufferBase::Destroy_eadcdf50(
        glitch::video::CCommonGLDriverBase::CRenderBufferBase::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdcdfb0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video13IRenderBufferD0Ev
// Demangled: glitch::video::IRenderBuffer::~IRenderBuffer()
// ============================================================================
void glitch::video::IRenderBuffer::Destroy_eadcdfb0(glitch::video::IRenderBuffer::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdcdfe0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video11IBatchBakerD0Ev
// Demangled: glitch::video::IBatchBaker::~IBatchBaker()
// ============================================================================
void glitch::video::IBatchBaker::Destroy_eadcdfe0(glitch::video::IBatchBaker::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdce070 (size: 45 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver12CFramebufferD0Ev
// Demangled: glitch::video::CNullDriver::CFramebuffer::Destroy()
// ============================================================================
void glitch::video::CNullDriver::CFramebuffer::DestroyDeleting(glitch::video::CNullDriver::CFramebuffer::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdce0a0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12CFramebufferD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer::Destroy()
// ============================================================================
void g4_dtor_deleting::dd_CFramebuffer_faee42(void *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdce0d0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase16CFramebufferBaseD0Ev
// Demangled: glitch::video::CCommonGLDriverBase::CFramebufferBase::Destroy()
// ============================================================================
void glitch::video::CCommonGLDriverBase::CFramebufferBase::DestroyDeleting(glitch::video::CCommonGLDriverBase::CFramebufferBase::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdce100 (size: 45 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver12IFramebufferD0Ev
// Demangled: glitch::video::IVideoDriver::IFramebuffer::Destroy()
// ============================================================================
void glitch::video::IVideoDriver::IFramebuffer::DestroyDeleting(glitch::video::IVideoDriver::IFramebuffer::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdcec10 (size: 107 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase11CBufferBase16CSubDataImplTask3RunEv
// Demangled: glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::Run(void)
// ============================================================================
int glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::Run(
        glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::Self *self)
{
  int result;

  result = (*(int (**)(uint32_t, uint32_t, uint32_t, uint32_t, int, uint32_t))(**((uint32_t **)self + 9) + 44))(
             *((uint32_t *)self + 9),
             *((uint32_t *)self + 10),
             *((uint32_t *)self + 11),
             *((uint32_t *)self + 12),
             *((uint32_t *)self + 13) & 8,
             0);
  if ( (*((uint8_t *)self + 52) & 0x60) != 0 )
    return gll_operator_delete_arr(*((uint32_t *)self + 12));
  return result;
}


// ============================================================================
// Address:   0xdcec80 (size: 45 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver8CTextureD2Ev
// Demangled: glitch::video::CNullDriver::CTexture::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video11CNullDriver8CTextureD1Ev'
void glitch::video::CNullDriver::CTexture::Destroy(glitch::video::CNullDriver::CTexture::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AA48);
  glitch::video::ITexture::Destroy(self);
}


// ============================================================================
// Address:   0xdcecb0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video18CNullShaderManagerD2Ev
// Demangled: glitch::video::CNullShaderManager::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video18CNullShaderManagerD1Ev'
void glitch::video::CNullShaderManager::Destroy(glitch::video::CNullShaderManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207ADE8);
  glitch::video::IShaderManager::Destroy(self);
}


// ============================================================================
// Address:   0xdcece0 (size: 133 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer17CDeleteBufferTask3RunEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask::Run(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask::Run(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask *self)
{
  int v1;

  v1 = *(uint32_t *)(*((uint32_t *)self + 9) + 4 * *((uint32_t *)self + 10) + 976);
  _mm_mfence();
  if ( *((uint32_t *)self + *((uint8_t *)self + 57) + 11) == v1 )
  {
    glBindBuffer(dword_1CAB200[*((uint32_t *)self + 10)], 0);
    *(uint32_t *)(*((uint32_t *)self + 9) + 4 * *((uint32_t *)self + 10) + 976) = 0;
  }
  return ((glDeleteBuffers(1, (char *)self + 44)), (int)0);
}


// ============================================================================
// Address:   0xdced70 (size: 45 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24CDeleteRenderbuffersTaskD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask::~CDeleteRenderbuffersTask()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24CDeleteRenderbuffersTaskD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C368);
  glf::Task::Destroy(self);
}


// ============================================================================
// Address:   0xdceda0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer17CDeleteBufferTaskD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask::~CDeleteBufferTask()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer17CDeleteBufferTaskD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C490);
  glf::Task::Destroy(self);
}


// ============================================================================
// Address:   0xdcedd0 (size: 45 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget22CDeleteFramebufferTaskD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask::~CDeleteFramebufferTask()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget22CDeleteFramebufferTaskD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C2F8);
  glf::Task::Destroy(self);
}


// ============================================================================
// Address:   0xdcee00 (size: 46 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE20writeFramebufferImplERKNS_4core4rectIiEENS0_14E_PIXEL_FORMATEjNS0_18E_FRAMEBUFFER_FLIPEPKv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::writeFramebufferImpl(glitch::core::rect<int> const&,glitch::video::E_PIXEL_FORMAT,unsigned int,glitch::video::E_FRAMEBUFFER_FLIP,void const*)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::writeFramebufferImpl()
{
  glitch::os::Printer::logf(3, (int)(uintptr_t)("writeFramebufferImpl: writing color/depth/stencil not supported"));
  return 0;
}


// ============================================================================
// Address:   0xdcf4d0 (size: 104 bytes)
// Symbol:    _ZN6glitch5video21IMultipleRenderTargetD2Ev
// Demangled: glitch::video::IMultipleRenderTarget::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video21IMultipleRenderTargetD1Ev'
void glitch::video::IMultipleRenderTarget::Destroy(glitch::video::IMultipleRenderTarget::Self *self)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v1;

  v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::IMultipleRenderTarget::Self *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v1 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v1);
  }
  while ( (glitch::video::IMultipleRenderTarget::Self *)((char *)self + 40) != (glitch::video::IMultipleRenderTarget::Self *)(uintptr_t)(v1) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdcf540 (size: 81 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8endSceneEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::endScene(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::endScene(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  if ( (*((uint8_t *)self + 840) & 4) != 0 )
    (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *, int))(*(uint32_t *)self + 200))(
      self,
      1);
  glitch::video::IVideoDriver::endScene((glitch::video::IVideoDriver::Self *)(self));
  return 1;
}


// ============================================================================
// Address:   0xdcf5a0 (size: 81 bytes)
// Symbol:    _ZN6glitch5video8ITexture19setClientLevel0OnlyEb
// Demangled: glitch::video::ITexture::setClientLevel0Only(bool)
// ============================================================================
int glitch::video::ITexture::setClientLevel0Only(glitch::video::ITexture::Self *self, bool a2)
{
  int result;

  (*(void (**)(glitch::video::ITexture::Self *, uint32_t))(*(uint32_t *)self + 64))(self, 0);
  result = *((uint32_t *)self + 4);
  if ( a2 )
    *(uint8_t *)(result + 44) |= 2u;
  else
    *(uint8_t *)(result + 44) &= ~2u;
  return result;
}


// ============================================================================
// Address:   0xdcfcf0 (size: 67 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer17CDeleteBufferTaskD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask::~CDeleteBufferTask()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask::Destroy_eadcfcf0(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::CDeleteBufferTask *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C490);
  glf::Task::Destroy(self);
  ::operator delete(self);
}


// ============================================================================
// Address:   0xdcfd40 (size: 67 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget22CDeleteFramebufferTaskD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask::~CDeleteFramebufferTask()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask::Destroy_eadcfd40(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C2F8);
  glf::Task::Destroy(self);
  ::operator delete(self);
}


// ============================================================================
// Address:   0xdcfd90 (size: 67 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24CDeleteRenderbuffersTaskD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask::~CDeleteRenderbuffersTask()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask::Destroy_eadcfd90(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C368);
  glf::Task::Destroy(self);
  ::operator delete(self);
}


// ============================================================================
// Address:   0xdcfde0 (size: 67 bytes)
// Symbol:    _ZN6glitch5video18CNullShaderManagerD0Ev
// Demangled: glitch::video::CNullShaderManager::Destroy()
// ============================================================================
void glitch::video::CNullShaderManager::DestroyDeleting(glitch::video::CNullShaderManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207ADE8);
  glitch::video::IShaderManager::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xdcfe30 (size: 67 bytes)
// Symbol:    _ZN6glitch5video11CNullDriver8CTextureD0Ev
// Demangled: glitch::video::CNullDriver::CTexture::Destroy()
// ============================================================================
void glitch::video::CNullDriver::CTexture::DestroyDeleting(glitch::video::CNullDriver::CTexture::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207AA48);
  glitch::video::ITexture::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xdcfec0 (size: 131 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE20writeFramebufferImplERKNS_4core4rectIiEENS0_14E_PIXEL_FORMATEjNS0_18E_FRAMEBUFFER_FLIPEPKv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::writeFramebufferImpl(glitch::core::rect<int> const&,glitch::video::E_PIXEL_FORMAT,unsigned int,glitch::video::E_FRAMEBUFFER_FLIP,void const*)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::writeFramebufferImpl(
        int a1)
{
  int v1;

  v1 = *(uint32_t *)(a1 + 472);
  glUseProgram(0);
  glitch::os::Printer::logf(3, (int)(uintptr_t)("writeFramebufferImpl: writing color/depth/stencil not supported"));
  if ( v1 != 0 )
    glUseProgram(*(uint32_t *)(v1 + 60));
  else
    glUseProgram(0);
  return 0;
}


// ============================================================================
// Address:   0xdd0a60 (size: 159 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE19recreateTextureImplERKN5boost13intrusive_ptrINS0_8ITextureEEERKNS0_12STextureDescE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::recreateTextureImpl(boost::intrusive_ptr<glitch::video::ITexture> const&,glitch::video::STextureDesc const&)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::recreateTextureImpl(
        int a1,
        glitch::video::ITexture::Self **a2,
        int *a3)
{
  glitch::video::ITexture::Self *v3;
  char v4;
  int v5;
  typedef int _g4_t_v7[7];
  typedef char _g4_t_v8;
  typedef char _g4_t_v9;
  typedef char _g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (29u + sizeof(_g4_t_v9)) > _g4_s2 ? (29u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (30u + sizeof(_g4_t_v10)) > _g4_s3 ? (30u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 29u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 30u);

  v7[3] = 0;
  v7[4] = 1;
  v7[5] = 1;
  v7[6] = 1;
  v8 = 0;
  v3 = *a2;
  v9 = 0;
  v10 = 0;
  v7[0] = 1;
  v7[1] = 13;
  v7[2] = 0;
  v4 = sub_D8C370(a1, v7, *((uint32_t *)v3 + 3), a3);
  v5 = 0;
  if ( v4 != 0 )
  {
    glitch::video::ITexture::recreate(*a2, (int)(uintptr_t)(v7));
    return 1;
  }
  return v5;
}


// ============================================================================
// Address:   0xdd0d30 (size: 112 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase17CRenderTargetBaseD0Ev
// Demangled: glitch::video::CCommonGLDriverBase::CRenderTargetBase::Destroy()
// ============================================================================
void glitch::video::CCommonGLDriverBase::CRenderTargetBase::DestroyDeleting(glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *self)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v1;

  v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v1 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v1);
  }
  while ( v1 != (glitch::video::IMultipleRenderTarget::SAttachment::Self *)(uintptr_t)((glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *)((char *)self + 40)) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdd0e10 (size: 104 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase17CRenderTargetBaseD2Ev
// Demangled: glitch::video::CCommonGLDriverBase::CRenderTargetBase::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase17CRenderTargetBaseD1Ev'
void glitch::video::CCommonGLDriverBase::CRenderTargetBase::Destroy(
        glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *self)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v1;

  v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v1 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v1);
  }
  while ( v1 != (glitch::video::IMultipleRenderTarget::SAttachment::Self *)(uintptr_t)((glitch::video::CCommonGLDriverBase::CRenderTargetBase::Self *)((char *)self + 40)) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xdd0e80 (size: 112 bytes)
// Symbol:    _ZN6glitch5video21IMultipleRenderTargetD0Ev
// Demangled: glitch::video::IMultipleRenderTarget::Destroy()
// ============================================================================
void glitch::video::IMultipleRenderTarget::DestroyDeleting(glitch::video::IMultipleRenderTarget::Self *self)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v1;

  v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::IMultipleRenderTarget::Self *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v1 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v1);
  }
  while ( (glitch::video::IMultipleRenderTarget::Self *)((char *)self + 40) != (glitch::video::IMultipleRenderTarget::Self *)(uintptr_t)(v1) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xdd9f50 (size: 72 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE14beginQueryImplERKN5boost13intrusive_ptrINS0_6IQueryEEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::beginQueryImpl(boost::intrusive_ptr<glitch::video::IQuery> const&)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::beginQueryImpl(
        int a1,
        int a2)
{
  glf::App::Self *Instance;

  (*(void (**)(uint32_t, uint32_t))(a1 + 2956))(
    *(&off_1CAB308 + *(uint8_t *)(*(uint32_t *)a2 + 8)),
    *(uint32_t *)(*(uint32_t *)a2 + 16));
  Instance = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(Instance);
}


// ============================================================================
// Address:   0xdd9fa0 (size: 65 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12endQueryImplERKN5boost13intrusive_ptrINS0_6IQueryEEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::endQueryImpl(boost::intrusive_ptr<glitch::video::IQuery> const&)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::endQueryImpl(
        int a1,
        int a2)
{
  glf::App::Self *Instance;

  (*(void (**)(uint32_t))(a1 + 2960))(*(&off_1CAB308 + *(uint8_t *)(*(uint32_t *)a2 + 8)));
  Instance = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(Instance);
}


// ============================================================================
// Address:   0xdd9ff0 (size: 58 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget22CDeleteFramebufferTask3RunEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask::Run(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask::Run(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::CDeleteFramebufferTask *self)
{
  glf::App::Self *Instance;

  glDeleteFramebuffers((char *)&dword_0 + 1, (char *)self + 40);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(Instance);
}


// ============================================================================
// Address:   0xdda030 (size: 102 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQuery21isResultAvailableImplEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::isResultAvailableImpl(void)const
// ============================================================================
template <>
bool glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::isResultAvailableImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery *self)
{
  glf::App::Self *Instance;
  int v2;
  int v3;
  glf::App::Self *v4;
  uint32_t v6[4];

  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  v2 = *((uint32_t *)self + 5);
  v3 = *((uint32_t *)self + 4);
  v6[0] = 0;
  (*(void (**)(int, int, uint32_t *))(v2 + 2964))(v3, 34919, v6);
  v4 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v4);
  return v6[0] != 0;
}


// ============================================================================
// Address:   0xdda0a0 (size: 109 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQuery13getResultImplEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::getResultImpl(void)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::getResultImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery *self)
{
  glf::App::Self *Instance;
  int v2;
  int v3;
  glf::App::Self *v4;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  v2 = *((uint32_t *)self + 5);
  v3 = *((uint32_t *)self + 4);
  v6 = 0;
  (*(void (**)(int, int, int *))(v2 + 2964))(v3, 34918, &v6);
  v4 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v4);
  return v6;
}


// ============================================================================
// Address:   0xdda110 (size: 57 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24CDeleteRenderbuffersTask3RunEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask::Run(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask::Run(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CDeleteRenderbuffersTask *self)
{
  glf::App::Self *Instance;

  glDeleteRenderbuffers(*((uint32_t *)self + 10), (char *)self + 44);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(Instance);
}


// ============================================================================
// Address:   0xdda150 (size: 400 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer10unbindImplEjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unbindImpl(unsigned int,unsigned int)
// ============================================================================
template <>
uint32_t *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unbindImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self)
{
  int v1;
  int v2;
  bool IsMain;
  int v4;
  int v5;
  glf::App::Self *v6;
  char *v7;
  glf::App::Self *Instance;
  uint32_t *result;
  int *v10;
  int v11;
  int v12;
  bool v13;
  int v14;
  int v15;
  char v16;

  *((uint16_t *)self + 31) &= 0xFFF6u;
  v1 = *((uint32_t *)self + 2);
  v2 = *((uint8_t *)self + 32) & 0xF;
  IsMain = glf::Thread::sIsMain();
  if ( (IsMain
     || (v4 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12),
         v5 = *(uint32_t *)(v1 + 4 * (*((uint8_t *)self + 32) & 0xF) + 976),
         _mm_mfence(),
         v4 != v5))
    && (v13 = IsMain, v6 = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(v6) != 0) )
  {
    if ( v13 )
    {
      v11 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12);
      v12 = *(uint32_t *)(v1 + 4 * (*((uint8_t *)self + 32) & 0xF) + 976);
      _mm_mfence();
      if ( v11 == v12 )
      {
        glBindBuffer(dword_1CAB200[v2], 0);
        *(uint32_t *)(v1 + 4 * v2 + 976) = 0;
      }
    }
    v7 = (char *)self + 48;
    glDeleteBuffers(*((uint8_t *)self + 32) >> 4, (char *)self + 48);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    result = (uint32_t *)glf::App::HasContext(Instance);
  }
  else
  {
    v14 = (int)*((uint8_t *)self + 32) >> 4;
    v10 = g4_op_new((glf::Task::Self *)off_3C);
    v16 = *((uint8_t *)self + 60);
    v15 = (int)(uintptr_t)(v10);
    glf::Task::Construct((glf::Task::Self *)v10, true);
    *(uint32_t *)(v15 + 40) = v2;
    *(uint32_t *)v15 = ((uint32_t)(uintptr_t)&off_207C490);
    *(uint32_t *)(v15 + 36) = v1;
    *(uint32_t *)(v15 + 44) = *((uint32_t *)self + 12);
    *(uint32_t *)(v15 + 48) = *((uint32_t *)self + 13);
    *(uint32_t *)(v15 + 52) = *((uint32_t *)self + 14);
    *(uint8_t *)(v15 + 56) = v14;
    v7 = (char *)self + 48;
    *(uint8_t *)(v15 + 57) = v16;
    result = sub_D8DC70(v15);
  }
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)v7 + 1) = 0;
  *((uint32_t *)v7 + 2) = 0;
  return result;
}


// ============================================================================
// Address:   0xdda2e0 (size: 195 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE5CSyncD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync::~CSync()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE5CSyncD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync *self)
{
  glf::App::Self *Instance;
  int v2;
  int v3;
  glf::App::Self *v4;
  int CurrentDisplay;
  uint32_t v6[4];

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C1C8);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  v2 = *((uint32_t *)self + 3);
  if ( v2 != 0 )
  {
    v3 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)(v3 + 2968) != 0 )
    {
      (*(void (**)(uint32_t))(v3 + 2976))(*((uint32_t *)self + 3));
    }
    else if ( *(uint32_t *)(v3 + 2972) != 0 )
    {
      CurrentDisplay = (int)(uintptr_t)(eglGetCurrentDisplay());
      (*(void (**)(int, int))(v3 + 2976))(CurrentDisplay, v2);
    }
    else
    {
      v6[0] = *((uint32_t *)self + 3);
      (*(void (**)(int, uint32_t *))(v3 + 2992))(1, v6);
    }
    v4 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v4);
  }
  glitch::video::CCommonGLDriverBase::CSyncBase::Destroy((glitch::video::CCommonGLDriverBase::CSyncBase::Self *)(self));
}


// ============================================================================
// Address:   0xdda3b0 (size: 351 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12pushSyncImplERKN5boost13intrusive_ptrINS0_5ISyncEEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::pushSyncImpl(boost::intrusive_ptr<glitch::video::ISync> const&)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::pushSyncImpl(
        int a1,
        int a2,
        int *a3,
        int a4,
        int a5)
{
  int v5;
  int v6;
  int v7;
  glf::App::Self *Instance;
  int (*v9)(int, uint32_t, int, int, int, int, int, int, int, int, int, int);
  int v10;
  glf::App::Self *v11;
  int CurrentDisplay;
  int v14;
  void (*v15)(int);
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v19)) > _g4_s3 ? (20u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v20)) > _g4_s4 ? (24u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v21)) > _g4_s5 ? (28u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v22)) > _g4_s6 ? (32u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v23)) > _g4_s7 ? (36u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v24)) > _g4_s8 ? (40u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v25)) > _g4_s9 ? (44u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v26)) > _g4_s10 ? (52u + sizeof(_g4_t_v26)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 44u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 52u);

  v26 = a1;
  v5 = *a3;
  v6 = *(uint32_t *)(*a3 + 12);
  v7 = *(uint32_t *)(*a3 + 16);
  if ( v6 != 0 )
  {
    if ( *(uint32_t *)(v7 + 2968) != 0 )
    {
      (*(void (**)(int))(v7 + 2976))(v6);
    }
    else if ( *(uint32_t *)(v7 + 2972) != 0 )
    {
      v21 = *(uint32_t *)(*a3 + 12);
      CurrentDisplay = (int)(uintptr_t)(eglGetCurrentDisplay());
      (*(void (**)(int, int))(v7 + 2976))(CurrentDisplay, v21);
    }
    else
    {
      v22 = *(uint32_t *)(*a3 + 12);
      (*(void (**)(int, int *))(v7 + 2992))(1, &v22);
    }
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
  }
  v9 = *(int (**)(int, uint32_t, int, int, int, int, int, int, int, int, int, int))(v7 + 2968);
  if ( v9 != nullptr )
  {
    v10 = v9(37143, 0, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25);
  }
  else if ( *(uint32_t *)(v7 + 2972) != 0 )
  {
    v14 = (int)(uintptr_t)(eglGetCurrentDisplay());
    v10 = (*(int (**)(int, int, uint32_t, int, int, int, int, int, int, int, int, int))(v7 + 2972))(
            v14,
            12537,
            0,
            v17,
            v18,
            v19,
            v20,
            v21,
            v22,
            v23,
            v24,
            v25);
  }
  else
  {
    (*(void (**)(int, int *, int, int, int, int, int, int))(v7 + 2988))(1, &v22, v16, v17, v18, v19, v20, v21);
    v15 = *(void (**)(int))(v7 + 2996);
    if ( v15 != nullptr )
    {
      v26 = 34034;
      v15(a5);
    }
    else
    {
      (*(void (**)(int))(v7 + 3000))(a5);
    }
    v10 = a5;
  }
  *(uint32_t *)(v5 + 12) = v10;
  v11 = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(v11);
}


// ============================================================================
// Address:   0xdda510 (size: 203 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE5CSyncD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync::~CSync()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync::Destroy_eadda510(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync *self)
{
  glf::App::Self *Instance;
  int v2;
  int v3;
  glf::App::Self *v4;
  int CurrentDisplay;
  uint32_t v6[4];

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C1C8);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  v2 = *((uint32_t *)self + 3);
  if ( v2 != 0 )
  {
    v3 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)(v3 + 2968) != 0 )
    {
      (*(void (**)(uint32_t))(v3 + 2976))(*((uint32_t *)self + 3));
    }
    else if ( *(uint32_t *)(v3 + 2972) != 0 )
    {
      CurrentDisplay = (int)(uintptr_t)(eglGetCurrentDisplay());
      (*(void (**)(int, int))(v3 + 2976))(CurrentDisplay, v2);
    }
    else
    {
      v6[0] = *((uint32_t *)self + 3);
      (*(void (**)(int, uint32_t *))(v3 + 2992))(1, v6);
    }
    v4 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v4);
  }
  glitch::video::CCommonGLDriverBase::CSyncBase::Destroy((glitch::video::CCommonGLDriverBase::CSyncBase::Self *)(self));
  operator delete(self);
}


// ============================================================================
// Address:   0xdda5e0 (size: 442 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE5CSync8waitImplEy
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync::waitImpl(unsigned long long)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync::waitImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CSync *self,
        uint64_t a2)
{
  glf::App::Self *Instance;
  int v3;
  int v4;
  glf::App::Self *v5;
  glf::App::Self *v7;
  glf::App::Self *v8;
  int CurrentDisplay;
  glf::App::Self *v10;
  int v11;
  typedef glf::App::Self *_g4_t_v12;
  typedef glf::App::Self *_g4_t_v13;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v13)) > _g4_s1 ? (28u + sizeof(_g4_t_v13)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);

  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  v12 = *((glf::App::Self **)self + 3);
  v3 = *((uint32_t *)self + 4);
  if ( *(uint32_t *)(v3 + 2968) == 0 )
  {
    if ( *(uint32_t *)(v3 + 2972) != 0 )
    {
      CurrentDisplay = (int)(uintptr_t)(eglGetCurrentDisplay());
      if ( (*(int (**)(int, glf::App::Self *, bool, uint32_t, uint32_t))(v3 + 2980))(
             CurrentDisplay,
             v12,
             a2 != 0,
             a2,
             HIDWORD(a2)) != 12534 )
      {
LABEL_13:
        v10 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v10);
        return 0;
      }
    }
    else if ( a2 != 0 )
    {
      (*(void (**)(glf::App::Self *))(v3 + 3008))(v12);
    }
    else if ( (*(uint8_t (**)(glf::App::Self *))(v3 + 3004))(v12) == 0 )
    {
      goto LABEL_13;
    }
    v7 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v7);
    goto LABEL_8;
  }
  v4 = (*(int (**)(glf::App::Self *, bool, uint32_t, uint32_t))(v3 + 2980))(v12, a2 != 0, a2, HIDWORD(a2));
  v5 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v5);
  if ( v4 != 37146 && v4 != 37148 )
    return 0;
LABEL_8:
  if ( *(uint32_t *)(v3 + 2968) != 0 )
  {
    (*(void (**)(glf::App::Self *))(v3 + 2976))(v12);
  }
  else if ( *(uint32_t *)(v3 + 2972) != 0 )
  {
    v11 = (int)(uintptr_t)(eglGetCurrentDisplay());
    (*(void (**)(int, glf::App::Self *))(v3 + 2976))(v11, v12);
  }
  else
  {
    v13 = v12;
    (*(void (**)(int, glf::App::Self **))(v3 + 2992))(1, &v13);
  }
  v8 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v8);
  *((uint32_t *)self + 3) = 0;
  return 1;
}


// ============================================================================
// Address:   0xdda7a0 (size: 118 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQueryD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::~CQuery()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQueryD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery *self)
{
  glf::App::Self *Instance;
  glf::App::Self *v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C1F0);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  if ( *((uint32_t *)self + 4) != 0 )
  {
    (*(void (**)(char *, char *))(*((uint32_t *)self + 5) + 2952))((char *)&dword_0 + 1, (char *)self + 16);
    v2 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v2);
  }
  glitch::video::CCommonGLDriverBase::CQueryBase::Destroy((glitch::video::CCommonGLDriverBase::CQueryBase::Self *)(self));
}


// ============================================================================
// Address:   0xdda820 (size: 126 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQueryD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::~CQuery()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery::Destroy_eadda820(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CQuery *self)
{
  glf::App::Self *Instance;
  glf::App::Self *v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C1F0);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  if ( *((uint32_t *)self + 4) != 0 )
  {
    (*(void (**)(char *, char *))(*((uint32_t *)self + 5) + 2952))((char *)&dword_0 + 1, (char *)self + 16);
    v2 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v2);
  }
  glitch::video::CCommonGLDriverBase::CQueryBase::Destroy((glitch::video::CCommonGLDriverBase::CQueryBase::Self *)(self));
  operator delete(self);
}


// ============================================================================
// Address:   0xdda8a0 (size: 509 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderBufferD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::~CRenderBuffer()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderBufferD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer *self)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer **v1;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer **dest;
  int v3;
  int v4;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer **v5;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer **v6;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer **v7;
  int v8;
  glf::App::Self *Instance;
  int *v10;
  glf::App::Self *v11;
  int v12;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C3B8);
  if ( *((uint32_t *)self + 6) != 0 )
  {
    v8 = *((uint32_t *)self + 5);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    if ( (uint8_t)glf::App::HasContext(Instance) != 0 )
    {
      glDeleteRenderbuffers((char *)&dword_0 + 1, (char *)self + 24);
      v11 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v11);
    }
    else
    {
      v10 = (int *)::operator new(0x44);
      glf::Task::Construct((glf::Task::Self *)v10, true);
      v10[9] = v8;
      *v10 = (int)(uintptr_t)(((uint32_t)(uintptr_t)&off_207C368));
      v10[10] = 1;
      v10[11] = *((uint32_t *)self + 6);
      sub_D8DC70((int)(uintptr_t)(v10));
    }
    *((uint32_t *)self + 6) = 0;
  }
  v12 = *((uint32_t *)self + 5);
  v1 = *(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer ***)(v12 + 868);
  dest = *(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer ***)(v12 + 864);
  v3 = ((char *)v1 - (char *)dest) >> 4;
  v4 = v1 - dest;
  if ( v3 > 0 )
  {
    if ( self != *dest )
    {
      if ( self == dest[1] )
      {
        ++dest;
      }
      else if ( self == dest[2] )
      {
        dest += 2;
      }
      else if ( self == dest[3] )
      {
        dest += 3;
      }
      else
      {
        do
        {
          --v3;
          v6 = dest + 4;
          dest += 4;
          if ( v3 == 0 )
          {
            v4 = v1 - dest;
            goto LABEL_14;
          }
          if ( self == *v6 )
            goto LABEL_18;
          v5 = dest + 1;
          if ( self == v6[1] )
            break;
          v5 = dest + 2;
          if ( self == v6[2] )
            break;
          v5 = dest + 3;
        }
        while ( self != v6[3] );
        dest = v5;
      }
    }
    goto LABEL_18;
  }
LABEL_14:
  if ( v4 == 2 )
  {
LABEL_31:
    if ( self != *dest )
    {
      ++dest;
LABEL_33:
      if ( self != *dest )
        goto LABEL_23;
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( v4 != 3 )
  {
    if ( v4 != 1 )
      goto LABEL_23;
    goto LABEL_33;
  }
  if ( self != *dest )
  {
    ++dest;
    goto LABEL_31;
  }
LABEL_18:
  if ( v1 != dest )
  {
    v7 = dest + 1;
    if ( v1 != dest + 1 && v1 - v7 != 0 )
    {
      memmove(dest, dest + 1, 4 * (v1 - v7));
      v1 = *(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer ***)(v12 + 868);
    }
    *(uint32_t *)(v12 + 868) = (uint32_t)(uintptr_t)(v1 - 1);
  }
LABEL_23:
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xddaaa0 (size: 56 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderBufferD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::~CRenderBuffer()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::Destroy_eaddaaa0(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer *self)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xddaae0 (size: 194 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderBuffer6unbindEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::unbind(void)
// ============================================================================
template <>
uint32_t *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer::unbind(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderBuffer *self)
{
  uint32_t *result;
  int v2;
  glf::App::Self *Instance;
  int *v4;
  glf::App::Self *v5;

  result = *((uint32_t **)self + 6);
  if ( result != nullptr )
  {
    v2 = *((uint32_t *)self + 5);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    if ( (uint8_t)glf::App::HasContext(Instance) != 0 )
    {
      glDeleteRenderbuffers((char *)&dword_0 + 1, (char *)self + 24);
      v5 = (glf::App::Self *)glf::App::GetInstance();
      result = (uint32_t *)glf::App::HasContext(v5);
    }
    else
    {
      v4 = (int *)::operator new(0x44);
      glf::Task::Construct((glf::Task::Self *)v4, true);
      v4[9] = v2;
      *v4 = (int)(uintptr_t)(((uint32_t)(uintptr_t)&off_207C368));
      v4[10] = 1;
      v4[11] = *((uint32_t *)self + 6);
      result = sub_D8DC70((int)(uintptr_t)(v4));
    }
    *((uint32_t *)self + 6) = 0;
  }
  return result;
}


// ============================================================================
// Address:   0xddabb0 (size: 229 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTargetD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTargetD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v1;
  glf::App::Self *Instance;
  glf::App::Self *v3;
  int v4;
  int v5;
  int *v6;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C228);
  if ( *((uint32_t *)self + 23) != 0 )
  {
    Instance = (glf::App::Self *)glf::App::GetInstance();
    if ( (uint8_t)glf::App::HasContext(Instance) != 0 )
    {
      glDeleteFramebuffers((char *)&dword_0 + 1, (char *)self + 92);
      v3 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v3);
    }
    else
    {
      v4 = *((uint32_t *)self + 2);
      v5 = *((uint32_t *)self + 23);
      v6 = g4_op_new((glf::Task::Self *)&word_2C);
      glf::Task::Construct((glf::Task::Self *)v6, true);
      *v6 = (int)((uint32_t)(uintptr_t)&off_207C2F8);
      v6[9] = v4;
      v6[10] = v5;
      sub_D8DC70((int)(uintptr_t)(v6));
    }
  }
  v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v1 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v1);
  }
  while ( (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)((char *)self + 40) != (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)(uintptr_t)(v1) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xddaca0 (size: 237 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTargetD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::Destroy()
// ============================================================================
void g4_dtor_deleting::dd_CRenderTarget_9c94aa(void *self)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v1;
  glf::App::Self *Instance;
  glf::App::Self *v3;
  int v4;
  int v5;
  int *v6;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C228);
  if ( *((uint32_t *)self + 23) != 0 )
  {
    Instance = (glf::App::Self *)glf::App::GetInstance();
    if ( (uint8_t)glf::App::HasContext(Instance) != 0 )
    {
      glDeleteFramebuffers((char *)&dword_0 + 1, (char *)self + 92);
      v3 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v3);
    }
    else
    {
      v4 = *((uint32_t *)self + 2);
      v5 = *((uint32_t *)self + 23);
      v6 = g4_op_new((glf::Task::Self *)&word_2C);
      glf::Task::Construct((glf::Task::Self *)v6, true);
      *v6 = (int)((uint32_t)(uintptr_t)&off_207C2F8);
      v6[9] = v4;
      v6[10] = v5;
      sub_D8DC70((int)(uintptr_t)(v6));
    }
  }
  v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v1 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v1 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v1);
  }
  while ( (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)((char *)self + 40) != (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)(uintptr_t)(v1) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xddad90 (size: 661 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17CRenderTargetMSAAD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17CRenderTargetMSAAD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *self)
{
  glf::App::Self *Instance;
  char HasContext;
  char v3;
  glf::App::Self *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  glf::App::Self *v11;
  int v12;
  glitch::video::IMultipleRenderTarget::SAttachment::Self *v13;
  int *v14;
  glf::App::Self *v15;
  glf::App::Self *v16;
  int v17;
  typedef char _g4_t_v18;
  typedef int *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef int *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef unsigned int _g4_t_v24;
  typedef uint32_t _g4_t_src[11];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v18)) > _g4_s0 ? (8u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v19)) > _g4_s1 ? (8u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v20)) > _g4_s2 ? (8u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v21)) > _g4_s3 ? (12u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v22)) > _g4_s4 ? (12u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v23)) > _g4_s5 ? (16u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v24)) > _g4_s6 ? (32u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_src)) > _g4_s7 ? (36u + sizeof(_g4_t_src)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 36u);

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C268);
  v23 = *((uint32_t *)self + 2);
  v24 = *((uint32_t *)self + 24);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  HasContext = glf::App::HasContext(Instance);
  v3 = HasContext;
  if ( v24 != 0 )
  {
    if ( HasContext != 0 )
    {
      v18 = HasContext;
      glDeleteFramebuffers((char *)&dword_0 + 1, &v24);
      v4 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v4);
      v3 = v18;
    }
    else
    {
      v14 = g4_op_new((glf::Task::Self *)&word_2C);
      v21 = v24;
      glf::Task::Construct((glf::Task::Self *)v14, true);
      *v14 = (int)((uint32_t)(uintptr_t)&off_207C2F8);
      v14[9] = v23;
      v14[10] = v21;
      sub_D8DC70((int)(uintptr_t)(v14));
      v3 = 0;
    }
  }
  v5 = 0;
  if ( *((uint32_t *)self + 25) != 0 )
  {
    src[0] = *((uint32_t *)self + 25);
    LOWORD(v5) = 1;
  }
  v6 = *((uint32_t *)self + 26);
  if ( v6 != 0 )
    src[v5++] = v6;
  v7 = *((uint32_t *)self + 27);
  if ( v7 != 0 )
    src[v5++] = v7;
  v8 = *((uint32_t *)self + 28);
  if ( v8 != 0 )
    src[v5++] = v8;
  v9 = *((uint32_t *)self + 29);
  if ( v9 != 0 )
    src[v5++] = v9;
  v10 = *((uint32_t *)self + 30);
  if ( v10 != 0 )
  {
    src[v5++] = v10;
  }
  else if ( v5 == 0 )
  {
    goto LABEL_19;
  }
  if ( v3 != 0 )
  {
    glDeleteRenderbuffers(v5, src);
    v11 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v11);
  }
  else
  {
    v19 = g4_op_new((glf::Task::Self *)&dword_44);
    glf::Task::Construct((glf::Task::Self *)v19, true);
    *v19 = (int)((uint32_t)(uintptr_t)&off_207C368);
    v19[9] = v23;
    v19[10] = v5;
    memcpy(v19 + 11, src, 4 * v5);
    sub_D8DC70((int)(uintptr_t)(v19));
  }
LABEL_19:
  v12 = *((uint32_t *)self + 23);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C228);
  if ( v12 != 0 )
  {
    v15 = (glf::App::Self *)glf::App::GetInstance();
    if ( (uint8_t)glf::App::HasContext(v15) != 0 )
    {
      glDeleteFramebuffers((char *)&dword_0 + 1, (char *)self + 92);
      v16 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v16);
    }
    else
    {
      v17 = *((uint32_t *)self + 23);
      v20 = *((uint32_t *)self + 2);
      v22 = g4_op_new((glf::Task::Self *)&word_2C);
      glf::Task::Construct((glf::Task::Self *)v22, true);
      *v22 = (int)((uint32_t)(uintptr_t)&off_207C2F8);
      v22[9] = v20;
      v22[10] = v17;
      sub_D8DC70((int)(uintptr_t)(v22));
    }
  }
  v13 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *)((char *)self + 88));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C348);
  do
  {
    v13 = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)((char *)v13 - 8);
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v13);
  }
  while ( v13 != (glitch::video::IMultipleRenderTarget::SAttachment::Self *)(uintptr_t)((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *)((char *)self + 40)) );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xddb030 (size: 56 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17CRenderTargetMSAAD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::Destroy()
// ============================================================================
void g4_dtor_deleting::dd_CRenderTargetMSAA_1a1e58(void *self)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::Destroy((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *)self);
  operator delete(self);
}


// ============================================================================
// Address:   0xddb070 (size: 433 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer9unmapImplEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unmapImpl(void)const
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unmapImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self)
{
  int v1;
  int v2;
  int v3;
  char v4;
  glf::App::Self *Instance;
  glf::App::Self *v6;
  glf::App::Self *v7;
  glf::App::Self *v8;
  glitch::core::Self *v9;
  int v10;
  void *v11;
  bool IsMain;
  int16_t v13;
  int v14;
  int v15;

  v1 = *((uint8_t *)self + 32) & 0xF;
  v14 = *((uint32_t *)self + 2);
  v2 = dword_1CAB200[v1];
  IsMain = glf::Thread::sIsMain();
  if ( IsMain )
  {
    v13 = *((uint16_t *)self + 31);
    v3 = v1 + 244;
    v15 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12);
    glf::Thread::sIsMain();
    v4 = v13;
    if ( (v13 & 1) != 0 || (v10 = *(uint32_t *)(v14 + 4 * v3), _mm_mfence(), v15 != v10) )
    {
      glBindBuffer(v2, v15);
      v13 &= ~1u;
      *(uint32_t *)(v14 + 4 * v3) = v15;
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
      v4 = v13;
    }
    *((uint16_t *)self + 31) = v13;
    if ( (v4 & 2) == 0 )
      goto LABEL_5;
  }
  else
  {
    v8 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v8);
    glBindBuffer(v2, *((uint32_t *)self + *((uint8_t *)self + 60) + 12));
    if ( (*((uint16_t *)self + 31) & 2) == 0 )
    {
LABEL_5:
      (*(void (**)(int))(v14 + 2880))(v2);
      v6 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v6);
      goto LABEL_6;
    }
  }
  v9 = *((glitch::core::Self **)self + 4);
  v11 = *((void **)self + 6);
  glBufferSubData(v2, (GLintptr)*((uint32_t *)self + 6), (GLsizeiptr)*((uint32_t *)self + 7), (const void *)v9);
  if ( (*((uint8_t *)self + 62) & 4) != 0 )
    glitch::core::releaseProcessBuffer(v9, v11);
  else
    gll_operator_delete_arr((int)(uintptr_t)(v9));
  *((uint16_t *)self + 31) &= 0xFFF9u;
LABEL_6:
  if ( !IsMain )
  {
    glBindBuffer(v2, 0);
    v7 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v7);
    *((uint16_t *)self + 31) |= 1u;
    glFlush();
  }
}


// ============================================================================
// Address:   0xddb230 (size: 174 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBufferD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBufferD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self)
{
  char v1;
  int16_t v2;
  glitch::core::Self *v3;
  void *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C448);
  v1 = *((uint8_t *)self + 34);
  if ( (v1 & 0x10) != 0 )
  {
    v2 = *((uint16_t *)self + 31);
    if ( (v2 & 2) != 0 )
    {
      v3 = *((glitch::core::Self **)self + 4);
      if ( (v2 & 4) != 0 )
        glitch::core::releaseProcessBuffer(v3, v4);
      else
        gll_operator_delete_arr((int)(uintptr_t)(v3));
      v1 = *((uint8_t *)self + 34);
    }
    else
    {
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unmapImpl(self);
      v1 = *((uint8_t *)self + 34);
    }
  }
  if ( (v1 & 4) != 0 )
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unbindImpl(self);
  glitch::video::CCommonGLDriverBase::CBufferBase::Destroy((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self));
}


// ============================================================================
// Address:   0xddb2e0 (size: 182 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBufferD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::Destroy()
// ============================================================================
void g4_dtor_deleting::dd_CBuffer_a58b77(void *self)
{
  char v1;
  int16_t v2;
  glitch::core::Self *v3;
  void *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C448);
  v1 = *((uint8_t *)self + 34);
  if ( (v1 & 0x10) != 0 )
  {
    v2 = *((uint16_t *)self + 31);
    if ( (v2 & 2) != 0 )
    {
      v3 = *((glitch::core::Self **)self + 4);
      if ( (v2 & 4) != 0 )
        glitch::core::releaseProcessBuffer(v3, v4);
      else
        gll_operator_delete_arr((int)(uintptr_t)(v3));
      v1 = *((uint8_t *)self + 34);
    }
    else
    {
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unmapImpl((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)(self));
      v1 = *((uint8_t *)self + 34);
    }
  }
  if ( (v1 & 4) != 0 )
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::unbindImpl((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)(self));
  glitch::video::CCommonGLDriverBase::CBufferBase::Destroy((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self));
  operator delete(self);
}


// ============================================================================
// Address:   0xdde570 (size: 918 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE18createRenderBufferERKNS_4core11dimension2dIiEENS0_14E_PIXEL_FORMATE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createRenderBuffer(glitch::core::dimension2d<int> const&,glitch::video::E_PIXEL_FORMAT)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createRenderBuffer(
        int *a1,
        int a2,
        uint32_t *a3,
        int a4)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dde570)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


// ============================================================================
// Address:   0xdde910 (size: 74 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase11CBufferBase16CSubDataImplTaskD2Ev
// Demangled: glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::~CSubDataImplTask()
// ============================================================================
// Alternative name is '_ZN6glitch5video19CCommonGLDriverBase11CBufferBase16CSubDataImplTaskD1Ev'
void glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::Destroy(
        volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_207C4D0);
  if ( *(self + 9) != nullptr )
    sub_5459C0(*(self + 9));
  glf::Task::Destroy((glf::Task::Self *)self);
}


// ============================================================================
// Address:   0xdde960 (size: 82 bytes)
// Symbol:    _ZN6glitch5video19CCommonGLDriverBase11CBufferBase16CSubDataImplTaskD0Ev
// Demangled: glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::~CSubDataImplTask()
// ============================================================================
void glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask::Destroy_eadde960(
        volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_207C4D0);
  if ( *(self + 9) != nullptr )
    sub_5459C0(*(self + 9));
  glf::Task::Destroy((glf::Task::Self *)self);
  ::operator delete((glf::Self *)self);
}


// ============================================================================
// Address:   0xddea70 (size: 90 bytes)
// Symbol:    _ZN6glitch5video21intrusive_ptr_releaseEPKNS0_9CMaterialE
// Demangled: glitch::video::intrusive_ptr_release(glitch::video::CMaterial const*)
// ============================================================================
int glitch::video::intrusive_ptr_release(glitch::video::Self *self)
{
  bool v1;
  int result;

  v1 = *(uint32_t *)self == 2;
  _mm_mfence();
  if ( v1 )
    glitch::video::CMaterial::removeFromRootSceneNode(self);
  result = __sync_fetch_and_add((volatile int32_t *)self, 0xFFFFFFFF);
  if ( result == 1 )
  {
    glitch::video::CMaterial::Destroy(self);
    return gll_operator_delete_arr((int)(uintptr_t)(self));
  }
  return result;
}


// ============================================================================
// Address:   0xddead0 (size: 115 bytes)
// Symbol:    _ZN6glitch5video9C2DDriverD2Ev
// Demangled: glitch::video::C2DDriver::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video9C2DDriverD1Ev'
void glitch::video::C2DDriver::Destroy(glitch::video::Self **self)
{
  uint32_t *v1;

  *self = (glitch::video::Self *)((uint32_t *)((uint32_t)(uintptr_t)&off_207C4B0));
  if ( *(self + 6) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 6));
  if ( *(self + 4) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 4));
  if ( *(self + 3) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 3));
  v1 = (uint32_t *)(*(self + 2));
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  *self = (glitch::video::Self *)((uint32_t *)&off_20483C0);
}


// ============================================================================
// Address:   0xddeb50 (size: 123 bytes)
// Symbol:    _ZN6glitch5video9C2DDriverD0Ev
// Demangled: glitch::video::C2DDriver::Destroy()
// ============================================================================
void glitch::video::C2DDriver::DestroyDeleting(uint32_t **self)
{
  uint32_t *v1;

  *self = (uint32_t *)((uint32_t)(uintptr_t)&off_207C4B0);
  if ( *(self + 6) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 6));
  if ( *(self + 4) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 4));
  if ( *(self + 3) != nullptr )
    glitch::video::intrusive_ptr_release(*(self + 3));
  v1 = *(self + 2);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  *self = (uint32_t *)&off_20483C0;
  operator delete(self);
}


// ============================================================================
// Address:   0xddebd0 (size: 338 bytes)
// Symbol:    _ZN6glitch5video12IVideoDriver18setCurrentMaterialEPNS0_9CMaterialEhPKNS0_27CMaterialVertexAttributeMapE
// Demangled: glitch::video::IVideoDriver::setCurrentMaterial(glitch::video::CMaterial *,unsigned char,glitch::video::CMaterialVertexAttributeMap const*)
// ============================================================================
int glitch::video::IVideoDriver::setCurrentMaterial(
        glitch::video::IVideoDriver::Self *self,
        glitch::video::CMaterial::Self *a2,
        uint8_t a3,
        const glitch::video::CMaterialVertexAttributeMap::Self *a4)
{
  glitch::video::Self *v5;
  int result;
  volatile int32_t *v7;
  glitch::video::CMaterialVertexAttributeMap::Self *v8;
  glitch::video::Self *v9;
  volatile int32_t *v10;

  if ( a2 != nullptr )
  {
    sub_8B1B00((volatile int32_t *)a2);
  }
  else
  {
    (*(void (**)(glitch::video::IVideoDriver::Self *))(*(uint32_t *)self + 220))(self);
    v8 = *((glitch::video::CMaterialVertexAttributeMap::Self **)self + 121);
    *((uint32_t *)self + 121) = 0;
    if ( v8 != nullptr && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialVertexAttributeMap::Destroy(v8);
      gll_operator_delete_arr((int)(uintptr_t)(v8));
    }
    v9 = *((glitch::video::Self **)self + 117);
    *((uint32_t *)self + 117) = 0;
    if ( v9 != nullptr )
      glitch::video::intrusive_ptr_release(v9);
    v10 = *((volatile int32_t **)self + 118);
    *((uint8_t *)self + 482) = -1;
    *((uint32_t *)self + 118) = 0;
    if ( v10 != nullptr )
      sub_5459C0(v10);
    a4 = nullptr;
    a3 = 0xFFu;
  }
  v5 = *((glitch::video::Self **)self + 122);
  *((uint32_t *)self + 122) = (uint32_t)(uintptr_t)(a2);
  if ( v5 != nullptr )
    glitch::video::intrusive_ptr_release(v5);
  result = a3;
  *((uint8_t *)self + 483) = a3;
  if ( a4 != nullptr )
    result = (int)(uintptr_t)(sub_8B1B00((volatile int32_t *)a4));
  v7 = *((volatile int32_t **)self + 121);
  *((uint32_t *)self + 121) = (uint32_t)(uintptr_t)(a4);
  if ( v7 != nullptr )
  {
    result = __sync_fetch_and_add(v7, 0xFFFFFFFF);
    if ( result == 1 )
    {
      glitch::video::CMaterialVertexAttributeMap::Destroy((glitch::video::CMaterialVertexAttributeMap::Self *)v7);
      return gll_operator_delete_arr((int)(uintptr_t)(v7));
    }
  }
  return result;
}


// ============================================================================
// Address:   0xde0510 (size: 248 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE10endScene2DEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::endScene2D(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::endScene2D(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  glf::App::Self *Instance;
  glf::App::Self *v2;

  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  if ( (*((uint8_t *)self + 840) & 4) != 0 )
    (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *, int))(*(uint32_t *)self + 200))(
      self,
      1);
  v2 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v2);
  if ( *((uint8_t *)self + 876) == 0 )
    glitch::video::IVideoDriver::setOption((glitch::video::IVideoDriver::Self *)(self), 2u, false);
  *((uint32_t *)self + 65) = 2;
  glitch::video::IVideoDriver::setTransform(self, 2, (uint32_t *)self + 276, 0);
  glitch::video::IVideoDriver::setTransform(self, 1, (uint32_t *)self + 292, 0);
  glitch::video::IVideoDriver::setTransform(self, 0, (uint32_t *)self + 260, 0);
  return 1;
}


// ============================================================================
// Address:   0xde0610 (size: 245 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12CFramebuffer4bindEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer::bind(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer::bind(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CFramebuffer *self)
{
  glitch::video::IVideoDriver::Self *v1;
  glf::App::Self *Instance;
  int result;
  int v4;
  char v5[24];

  v1 = *((glitch::video::IVideoDriver::Self **)self + 2);
  if ( (*((uint8_t *)v1 + 257) & 8) != 0 )
  {
    glBindFramebuffer(0x8D40u, *((uint32_t *)self + 15)); // GL_FRAMEBUFFER
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
  }
  else
  {
    glitch::video::IVideoDriver::clearBuffers(v1, -1);
  }
  (*(void (**)(uint32_t, char *))(**((uint32_t **)self + 2) + 172))(*((uint32_t *)self + 2), (char *)self + 20);
  result = *((uint32_t *)self + 2);
  if ( *(uint8_t *)(result + 1488) != 0 )
  {
    *(uint8_t *)(result + 1488) = 0;
    v4 = *((uint32_t *)self + 2);
    glFrontFace(dword_1CAB300[(*(uint32_t *)(v4 + 748) & 0x400000) != 0]);
    result = (*(int (**)(uint32_t, uint32_t, int, char *, uint32_t))(**((uint32_t **)self + 2) + 80))(
               *((uint32_t *)self + 2),
               0,
               v4 + 492,
               v5,
               0);
  }
  *((uint8_t *)self + 38) = 0;
  return result;
}


// ============================================================================
// Address:   0xde0710 (size: 122 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12createBufferERKNS0_11SBufferDescE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createBuffer(glitch::video::SBufferDesc const&)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createBuffer(
        int *a1,
        int a2,
        int a3)
{
  int v3;

  v3 = (int)(uintptr_t)(operator new(0x40u));
  glitch::video::CCommonGLDriverBase::CBufferBase::Construct(v3, a2, a3);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_207C448);
  *a1 = v3;
  sub_8B1B00((volatile int32_t *)(v3 + 4));
  return a1;
}


// ============================================================================
// Address:   0xde0790 (size: 478 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer9cloneImplERKNS0_11SBufferDescE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::cloneImpl(glitch::video::SBufferDesc const&)const
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::cloneImpl(
        int *a1,
        glitch::video::IBuffer::Self *a2,
        uint32_t *a3)
{
  int v3;
  volatile int32_t *v4;
  int v6;
  size_t n;
  void *dest;
  int v9;
  volatile int32_t *v10;
  bool v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef void *_g4_t_src;
  typedef uint32_t _g4_t_v15[3];
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v12)) > _g4_s0 ? (8u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v13)) > _g4_s1 ? (8u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_src)) > _g4_s2 ? (12u + sizeof(_g4_t_src)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v15)) > _g4_s3 ? (28u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v16)) > _g4_s4 ? (40u + sizeof(_g4_t_v16)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v17)) > _g4_s5 ? (44u + sizeof(_g4_t_v17)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);

  *a1 = 0;
  if ( *((uint32_t *)a2 + 3) != 0 || *(char *)(*((uint32_t *)a2 + 2) + 256) >= 0 )
  {
    v12 = *((uint32_t *)a2 + 2);
    v3 = (int)(uintptr_t)(operator new(0x40u));
    glitch::video::CCommonGLDriverBase::CBufferBase::Construct(v3, v12, (int)(uintptr_t)(a3));
    *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_207C448);
    sub_8B1B00((volatile int32_t *)(v3 + 4));
    v4 = (volatile int32_t *)*a1;
    *a1 = v3;
    if ( v4 != nullptr )
      sub_5459C0(v4);
  }
  else
  {
    sub_8B1B00((volatile int32_t *)a2 + 1);
    sub_8B1B00((volatile int32_t *)a2 + 1);
    src = (void *)glitch::video::IBuffer::mapInternal(a2, 0, 0, *((uint32_t *)a2 + 5), 0);
    sub_5459C0((volatile int32_t *)a2);
    v15[0] = *a3;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v16 = a3[3];
    v17 = a3[4];
    v6 = (int)(uintptr_t)(operator new[](*((uint32_t *)a2 + 5)));
    n = *((uint32_t *)a2 + 5);
    v16 = v6;
    dest = (void *)a3[3];
    LOBYTE(v17) = 1;
    memcpy(dest, src, n);
    v9 = *((uint32_t *)a2 + 2);
    v13 = (int)(uintptr_t)(operator new(0x40u));
    glitch::video::CCommonGLDriverBase::CBufferBase::Construct(v13, v9, (int)(uintptr_t)(v15));
    *(uint32_t *)v13 = ((uint32_t)(uintptr_t)&off_207C448);
    sub_8B1B00((volatile int32_t *)(v13 + 4));
    v10 = (volatile int32_t *)*a1;
    v11 = *a1 == 0;
    *a1 = v13;
    if ( !v11 )
      sub_5459C0(v10);
    if ( src != nullptr )
      glitch::video::IBuffer::unmap(a2);
    sub_5459C0((volatile int32_t *)a2);
  }
  return a1;
}


// ============================================================================
// Address:   0xde0970 (size: 665 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer7mapImplEjjjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::mapImpl(unsigned int,unsigned int,unsigned int,unsigned int)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::mapImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self,
        unsigned int a2,
        unsigned int a3,
        size_t a4,
        char a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  glf::App::Self *Instance;
  glf::App::Self *v12;
  int v13;
  glf::App::Self *v14;
  glf::App::Self *v15;
  int16_t v17; // bp
  glf::App::Self *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int16_t v25;
  bool IsMain;
  bool v27;

  v5 = *((uint8_t *)self + 32);
  v23 = *((uint32_t *)self + 2);
  v6 = 0;
  v7 = v5 & 0xF;
  v8 = dword_1CAB200[v7];
  if ( v8 != 0 )
  {
    v9 = *(uint32_t *)(v23 + 256);
    if ( a2 == 1 || (v9 & 0x80) != 0 )
    {
      v27 = (v9 & 0x100) != 0;
      if ( (v9 & 0x100) != 0 || (v9 & 0x40) != 0 )
      {
        if ( (uint8_t)(v5 >> 4) > 1u && (*((uint8_t *)self + 62) & 8) != 0 )
        {
          v22 = v5 & 0xF;
          v24 = glitch::video::CCommonGLDriverBase::CBufferBase::swapInternal((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self));
          v7 = v22;
        }
        else
        {
          v24 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12);
        }
        v21 = v7;
        IsMain = glf::Thread::sIsMain();
        if ( IsMain )
        {
          v25 = *((uint16_t *)self + 31);
          glf::Thread::sIsMain();
          v10 = v21 + 244;
          if ( (v25 & 1) != 0 || (v19 = *(uint32_t *)(v23 + 4 * v10), _mm_mfence(), v19 != v24) )
          {
            glBindBuffer(v8, v24);
            v25 &= ~1u;
            *(uint32_t *)(v23 + 4 * v10) = v24;
            Instance = (glf::App::Self *)glf::App::GetInstance();
            glf::App::HasContext(Instance);
          }
          *((uint16_t *)self + 31) = v25;
        }
        else
        {
          v18 = (glf::App::Self *)glf::App::GetInstance();
          glf::App::HasContext(v18);
          glBindBuffer(v8, v24);
        }
        v12 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v12);
        if ( v27 )
        {
          v13 = dword_1CAB320[a2];
          if ( (a5 & 1) != 0 )
            v13 = dword_1CAB320[a2] | 4;
          if ( (a5 & 4) != 0 )
            v13 |= 0x20u;
          v6 = (*(int (**)(int, unsigned int, size_t, int))(v23 + 2888))(v8, a3, a4, v13);
        }
        else
        {
          v6 = (*(int (**)(int, int))(v23 + 2876))(v8, dword_1CAB32C[a2]) + a3;
        }
        v14 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v14);
        if ( !IsMain )
        {
          glBindBuffer(v8, 0);
          v15 = (glf::App::Self *)glf::App::GetInstance();
          glf::App::HasContext(v15);
        }
      }
      else
      {
        v6 = 0;
        if ( a2 == 1 && (a5 & 1) != 0 )
        {
          v17 = *((uint16_t *)self + 31);
          if ( (a5 & 2) != 0 )
          {
            v6 = sub_4EBDC0(a4);
          }
          else
          {
            v17 |= 4u;
            v6 = glitch::core::allocProcessBuffer(a4, v20);
          }
          *((uint16_t *)self + 31) = v17 | 2;
        }
      }
    }
  }
  return v6;
}


// ============================================================================
// Address:   0xde0c10 (size: 254 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17createTextureImplEPKcRKNS0_12STextureDescE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createTextureImpl(char const*,glitch::video::STextureDesc const&)
// ============================================================================
template <>
volatile int32_t **glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createTextureImpl(
        volatile int32_t **a1,
        glitch::video::IVideoDriver::Self *a2,
        char *a3,
        int *a4)
{
  typedef volatile int32_t *_g4_t_v5;
  typedef int _g4_t_v6[7];
  typedef char _g4_t_v7;
  typedef char _g4_t_v8;
  typedef char _g4_t_v9;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v7)) > _g4_s2 ? (44u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (45u + sizeof(_g4_t_v8)) > _g4_s3 ? (45u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (46u + sizeof(_g4_t_v9)) > _g4_s4 ? (46u + sizeof(_g4_t_v9)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 44u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 45u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 46u);

  v6[0] = 1;
  v6[1] = 13;
  v6[2] = 0;
  v6[3] = 0;
  v6[4] = 1;
  v6[5] = 1;
  v6[6] = 1;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( (uint8_t)sub_D8C370((int)(uintptr_t)(a2), v6, (int)(uintptr_t)(a3), a4) != 0 )
  {
    v5 = (volatile int32_t *)operator new(0x2Cu);
    glitch::video::CCommonGLDriverBase::CTextureBase::CTextureBase((glitch::video::ITexture::Self *)v5, a3, a2, (int)(uintptr_t)(v6));
    *v5 = (volatile int32_t)((uint32_t)(uintptr_t)&off_207C148);
    *a1 = v5;
    sub_8B1B00(v5 + 1);
  }
  else
  {
    *a1 = nullptr;
  }
  return a1;
}


// ============================================================================
// Address:   0xde0d10 (size: 186 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17createFramebufferERKNS_4core11dimension2dIiEEPv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createFramebuffer(glitch::core::dimension2d<int> const&,void *)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createFramebuffer(
        int *a1,
        int a2,
        int a3,
        int a4)
{
  int v4;
  glf::App::Self *Instance;

  v4 = (int)(uintptr_t)(operator new(0x40u));
  glitch::video::CCommonGLDriverBase::CFramebufferBase::CFramebufferBase((uint32_t *)v4, a2, a3);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_207C408);
  if ( (*(uint8_t *)(a2 + 257) & 8) != 0 )
  {
    if ( a4 != 0 )
    {
      *(uint32_t *)(v4 + 60) = a4;
    }
    else
    {
      Instance = (glf::App::Self *)glf::App::GetInstance();
      *(uint32_t *)(v4 + 60) = glf::App::GetFrameBufferObject(Instance, 0);
    }
  }
  *a1 = v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  return a1;
}


// ============================================================================
// Address:   0xde0dd0 (size: 356 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE22createRenderTargetImplERKN5boost13intrusive_ptrINS0_8ITextureEEEhNS0_22E_ANTIALIASING_SETTINGE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createRenderTargetImpl(boost::intrusive_ptr<glitch::video::ITexture> const&,unsigned char,glitch::video::E_ANTIALIASING_SETTING)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createRenderTargetImpl(
        int *a1,
        int a2,
        int a3,
        char a4,
        int a5)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_de0dd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}


// ============================================================================
// Address:   0xde0f40 (size: 236 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE30createMultipleRenderTargetImplENS0_22E_ANTIALIASING_SETTINGE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createMultipleRenderTargetImpl(glitch::video::E_ANTIALIASING_SETTING)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createMultipleRenderTargetImpl(
        int *a1,
        int a2,
        int a3)
{
  int v3;
  int v5;

  if ( a3 != 0 )
  {
    v5 = (int)(uintptr_t)(operator new(0x80u));
    glitch::video::CCommonGLDriverBase::CRenderTargetBase::Construct((uint32_t *)v5, a2, a3);
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_207C228);
    glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::Construct((glitch::video::CCommonGLDriverBase::CRenderTargetMSAABase::Self *)(v5 + 96));
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_207C268);
    *a1 = v5;
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  }
  else
  {
    v3 = (int)(uintptr_t)(operator new(0x60u));
    glitch::video::CCommonGLDriverBase::CRenderTargetBase::Construct((uint32_t *)v3, a2, 0);
    *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_207C228);
    *a1 = v3;
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  }
  return a1;
}


// ============================================================================
// Address:   0xde1030 (size: 176 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE15createQueryImplENS0_12E_QUERY_TYPEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createQueryImpl(glitch::video::E_QUERY_TYPE)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createQueryImpl(
        int *a1,
        int a2,
        int a3)
{
  int v3;
  glf::App::Self *Instance;
  glf::App::Self *v5;

  v3 = (int)(uintptr_t)(operator new(0x18u));
  glitch::video::CCommonGLDriverBase::CQueryBase::Construct((uint32_t *)v3, a2, a3);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_207C1F0);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  (*(void (**)(char *, int))(a2 + 2948))((char *)&dword_0 + 1, v3 + 16);
  v5 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v5);
  *a1 = v3;
  sub_8B1B00((volatile int32_t *)(v3 + 4));
  return a1;
}


// ============================================================================
// Address:   0xde10e0 (size: 122 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE14createSyncImplENS0_11E_SYNC_TYPEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createSyncImpl(glitch::video::E_SYNC_TYPE)
// ============================================================================
template <>
int *glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createSyncImpl(
        int *a1,
        int a2,
        int a3)
{
  int v3;

  v3 = (int)(uintptr_t)(operator new(0x14u));
  glitch::video::CCommonGLDriverBase::CSyncBase::Construct((uint32_t *)v3, a2, a3);
  *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_207C1C8);
  *a1 = v3;
  sub_8B1B00((volatile int32_t *)(v3 + 4));
  return a1;
}


// ============================================================================
// Address:   0xde1160 (size: 792 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12beginScene2DEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::beginScene2D(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::beginScene2D(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  glf::App::Self *Instance;
  bool v2;

  if ( (*((uint8_t *)self + 840) & 4) != 0 )
    (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *, int))(*(uint32_t *)self + 200))(
      self,
      1);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  v2 = (*((uint8_t *)self + 240) & 2) == 0;
  *((uint8_t *)self + 876) = (*((uint8_t *)self + 240) & 2) != 0;
  if ( v2 )
    glitch::video::IVideoDriver::setOption((glitch::video::IVideoDriver::Self *)(self), 2u, true);
  *((uint32_t *)self + 260) = *((uint32_t *)self + 123);
  *((uint32_t *)self + 261) = *((uint32_t *)self + 124);
  *((uint32_t *)self + 262) = *((uint32_t *)self + 125);
  *((uint32_t *)self + 263) = *((uint32_t *)self + 126);
  *((uint32_t *)self + 264) = *((uint32_t *)self + 127);
  *((uint32_t *)self + 265) = *((uint32_t *)self + 128);
  *((uint32_t *)self + 266) = *((uint32_t *)self + 129);
  *((uint32_t *)self + 267) = *((uint32_t *)self + 130);
  *((uint32_t *)self + 268) = *((uint32_t *)self + 131);
  *((uint32_t *)self + 269) = *((uint32_t *)self + 132);
  *((uint32_t *)self + 270) = *((uint32_t *)self + 133);
  *((uint32_t *)self + 271) = *((uint32_t *)self + 134);
  *((uint32_t *)self + 272) = *((uint32_t *)self + 135);
  *((uint32_t *)self + 273) = *((uint32_t *)self + 136);
  *((uint32_t *)self + 274) = *((uint32_t *)self + 137);
  *((uint32_t *)self + 275) = *((uint32_t *)self + 138);
  *((uint32_t *)self + 276) = *((uint32_t *)self + 155);
  *((uint32_t *)self + 277) = *((uint32_t *)self + 156);
  *((uint32_t *)self + 278) = *((uint32_t *)self + 157);
  *((uint32_t *)self + 279) = *((uint32_t *)self + 158);
  *((uint32_t *)self + 280) = *((uint32_t *)self + 159);
  *((uint32_t *)self + 281) = *((uint32_t *)self + 160);
  *((uint32_t *)self + 282) = *((uint32_t *)self + 161);
  *((uint32_t *)self + 283) = *((uint32_t *)self + 162);
  *((uint32_t *)self + 284) = *((uint32_t *)self + 163);
  *((uint32_t *)self + 285) = *((uint32_t *)self + 164);
  *((uint32_t *)self + 286) = *((uint32_t *)self + 165);
  *((uint32_t *)self + 287) = *((uint32_t *)self + 166);
  *((uint32_t *)self + 288) = *((uint32_t *)self + 167);
  *((uint32_t *)self + 289) = *((uint32_t *)self + 168);
  *((uint32_t *)self + 290) = *((uint32_t *)self + 169);
  *((uint32_t *)self + 291) = *((uint32_t *)self + 170);
  *((uint32_t *)self + 292) = *((uint32_t *)self + 139);
  *((uint32_t *)self + 293) = *((uint32_t *)self + 140);
  *((uint32_t *)self + 294) = *((uint32_t *)self + 141);
  *((uint32_t *)self + 295) = *((uint32_t *)self + 142);
  *((uint32_t *)self + 296) = *((uint32_t *)self + 143);
  *((uint32_t *)self + 297) = *((uint32_t *)self + 144);
  *((uint32_t *)self + 298) = *((uint32_t *)self + 145);
  *((uint32_t *)self + 299) = *((uint32_t *)self + 146);
  *((uint32_t *)self + 300) = *((uint32_t *)self + 147);
  *((uint32_t *)self + 301) = *((uint32_t *)self + 148);
  *((uint32_t *)self + 302) = *((uint32_t *)self + 149);
  *((uint32_t *)self + 303) = *((uint32_t *)self + 150);
  *((uint32_t *)self + 304) = *((uint32_t *)self + 151);
  *((uint32_t *)self + 305) = *((uint32_t *)self + 152);
  *((uint32_t *)self + 306) = *((uint32_t *)self + 153);
  *((uint32_t *)self + 307) = *((uint32_t *)self + 154);
  glitch::video::IVideoDriver::setTransform(self, 1, glitch::core::IdentityMatrix, 0);
  glitch::video::IVideoDriver::setTransform(self, 2, glitch::core::IdentityMatrix, 0);
  *((uint32_t *)self + 65) = 1;
  glitch::video::CCommonGLDriverBase::set2DProjection((glitch::video::CCommonGLDriverBase::Self *)(self));
  return 1;
}


// ============================================================================
// Address:   0xde1480 (size: 638 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE15draw2DRectangleERKNS_4core4rectIiEESE_PKNS0_6SColorEPSD_
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::draw2DRectangle(glitch::core::rect<int> const&,glitch::core::rect<int> const&,glitch::video::SColor const*,glitch::core::rect<int> const*)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::draw2DRectangle(
        int a1,
        int32_t *a2,
        int *a3,
        int a4,
        int32_t *a5)
{
  char v5;
  int16_t ParameterID;
  int v7;
  int v8;
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  int result;
  int32_t v17;
  int32_t v18;
  int32_t *v19;
  int32_t v20;
  int32_t v21;
  int32_t v22;
  int32_t v23;
  typedef int32_t _g4_t_v24;
  typedef int32_t _g4_t_v25;
  typedef int _g4_t_v26[4];
  typedef float _g4_t_v27[4];
  typedef __m128i _g4_t_v28;
  typedef uint8_t _g4_t_v29[28];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v24)) > _g4_s0 ? (8u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v26)) > _g4_s2 ? (16u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v27)) > _g4_s3 ? (32u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v28)) > _g4_s4 ? (48u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v29)) > _g4_s5 ? (64u + sizeof(_g4_t_v29)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);

  v5 = *(uint8_t *)(a1 + 483);
  v26[0] = 0;
  ParameterID = glitch::video::CMaterialRenderer::getParameterID(
                  *(uint32_t *)(*(uint32_t *)(a1 + 488) + 4),
                  v5,
                  0,
                  0,
                  2,
                  2,
                  1);
  v7 = *(uint32_t *)(a1 + 488);
  if ( ParameterID != -1 )
  {
    if ( ParameterID < 0 )
    {
      glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameter<glitch::video::ITexture::Self *>(
        *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(*(uint32_t *)(v7 + 4) + 4) + 464),
        ParameterID & 0x7FFF,
        0,
        (int)(uintptr_t)(v26));
      v8 = v26[0];
      if ( v26[0] != 0 )
        goto LABEL_5;
      goto LABEL_11;
    }
    glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>>::getParameter<glitch::video::ITexture::Self *>(
      v7,
      ParameterID,
      0,
      v26);
  }
  v8 = v26[0];
  if ( v26[0] != 0 )
  {
LABEL_5:
    v9 = 1.0 / (float)*(int *)(v8 + 20);
    v10 = 1.0 / (float)*(int *)(v8 + 24);
    v11 = (float)a3[3];
    v12 = (float)a3[1];
    v27[2] = (float)a3[2] * v9;
    v13 = v11 * v10;
    v14 = v12 * v10;
    v15 = (float)*a3 * v9;
g4_m128_lane<int64_t>(v28, 0) = *(uint64_t *)a2;
g4_m128_lane<int64_t>(v28, 1) = *((uint64_t *)a2 + 1);
    v27[0] = v15;
    v27[1] = v14;
    v27[3] = v13;
    if ( a5 == nullptr )
      return (int)(uintptr_t)(glitch::video::CCommonGLDriverBase::drawQuads(a1, &v28, v27, a4));
    result = glitch::video::IVideoDriver::clip((uint32_t *)(&v28), v27, (uint32_t *)(a5), nullptr);
    if ( (uint8_t)result != 0 )
      return (int)(uintptr_t)(glitch::video::CCommonGLDriverBase::drawQuads(a1, &v28, v27, a4));
    return result;
  }
LABEL_11:
  v25 = *a2;
  v17 = a2[3];
  v24 = a2[1];
  v18 = a2[2];
  v28 = *(__m128i *)a2;
  if ( a5 != nullptr )
  {
    v19 = a5;
    v20 = a5[2];
    if ( v18 > v20 )
    {
g4_m128_lane<int32_t>(v28, 2) = a5[2];
      v18 = v20;
      v19 = a5;
    }
    v21 = v19[3];
    if ( v17 > v21 )
    {
g4_m128_lane<int32_t>(v28, 3) = v19[3];
      v17 = v21;
      v19 = a5;
    }
    v22 = *v19;
    if ( v25 < *v19 )
    {
g4_m128_lane<int32_t>(v28, 0) = *v19;
      v25 = v22;
      v19 = a5;
    }
    v23 = v19[1];
    if ( v24 < v23 )
    {
g4_m128_lane<int32_t>(v28, 1) = v19[1];
      v24 = v23;
    }
    if ( v17 < v24 )
g4_m128_lane<int32_t>(v28, 1) = v17;
    if ( v18 < v25 )
g4_m128_lane<int32_t>(v28, 0) = v18;
  }
  memset(v29, 0, 16);
  return (int)(uintptr_t)(glitch::video::CCommonGLDriverBase::drawQuads(a1, &v28, v29, a4));
}


// ============================================================================
// Address:   0xde1bc0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEED1Ev
// Demangled: `virtual thunk to'glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::~CCommonGLDriver()
// ============================================================================
static void g4_thunk_116(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  g4_noop_dtor((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xde1bd0 (size: 98 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEED1Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::~CCommonGLDriver()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  *((uint32_t *)self + 753) = ((uint32_t)(uintptr_t)&off_207BD44);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207BC4C);
  glitch::video::CCommonGLDriverBase::Destroy(self, (int *)((uint32_t)(uintptr_t)&off_207BD64));
  *((uint32_t *)self + 753) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xde1c40 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEED1Ev
// Demangled: `virtual thunk to'glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::~CProgrammableGLDriver()
// ============================================================================
static void g4_thunk_117(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  g4_noop_dtor((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xde1c50 (size: 98 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEED1Ev
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::~CProgrammableGLDriver()
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Destroy(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  *((uint32_t *)self + 1175) = ((uint32_t)(uintptr_t)&off_207A144);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A04C);
  glitch::video::CCommonGLDriverBase::Destroy(self, (int *)((uint32_t)(uintptr_t)&off_207A168));
  *((uint32_t *)self + 1175) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xde1cc0 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEED0Ev
// Demangled: `virtual thunk to'glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::~CProgrammableGLDriver()
// ============================================================================
static void g4_thunk_118(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  g4_noop_dtor((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xde1cd0 (size: 56 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEED0Ev
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::~CProgrammableGLDriver()
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Destroy_eade1cd0(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Destroy(self);
  operator delete(self);
}


// ============================================================================
// Address:   0xde1d10 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEED0Ev
// Demangled: `virtual thunk to'glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::~CCommonGLDriver()
// ============================================================================
static void g4_thunk_119(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  g4_noop_dtor((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xde1d20 (size: 106 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEED0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::~CCommonGLDriver()
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::Destroy_eade1d20(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  *((uint32_t *)self + 753) = ((uint32_t)(uintptr_t)&off_207BD44);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207BC4C);
  glitch::video::CCommonGLDriverBase::Destroy(self, (int *)((uint32_t)(uintptr_t)&off_207BD64));
  *((uint32_t *)self + 753) = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xde1d90 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video12CBatchDriverD1Ev
// Demangled: `virtual thunk to'glitch::video::CBatchDriver::Destroy()
// ============================================================================
static void g4_thunk_120(glitch::video::CBatchDriver::Self *self)
{
  glitch::video::CBatchDriver::Destroy((glitch::video::CBatchDriver::Self *)((char *)self
                                                                           + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xde1da0 (size: 218 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriverD1Ev
// Demangled: glitch::video::CBatchDriver::Destroy()
// ============================================================================
void glitch::video::CBatchDriver::Destroy(glitch::video::CBatchDriver::Self *self)
{
  volatile int32_t *v1;
  glitch::video::CVertexStreams::Self *v2;
  uint32_t *v3;

  *((uint32_t *)self + 242) = ((uint32_t)(uintptr_t)&off_207A7D8);
  v1 = *((volatile int32_t **)self + 231);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A6CC);
  if ( v1 != nullptr )
    sub_5459C0(v1);
  v2 = *((glitch::video::CVertexStreams::Self **)self + 229);
  if ( v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v2);
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  }
  *((uint32_t *)self + 242) = (uint32_t)(uintptr_t)(&off_207A658);
  v3 = *((uint32_t **)self + 219);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A54C);
  if ( v3 != nullptr )
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  glitch::video::CNullDriver::Destroy(self, (int *)((uint32_t)(uintptr_t)&off_207A688));
  *((uint32_t *)self + 242) = (uint32_t)(uintptr_t)(&off_20483C0);
}


// ============================================================================
// Address:   0xde1e80 (size: 15 bytes)
// Symbol:    _ZTv0_n12_N6glitch5video12CBatchDriverD0Ev
// Demangled: `virtual thunk to'glitch::video::CBatchDriver::Destroy()
// ============================================================================
static void g4_thunk_121(glitch::video::CBatchDriver::Self *self)
{
  glitch::video::CBatchDriver::Destroy((glitch::video::CBatchDriver::Self *)((char *)self
                                                                           + *(uint32_t *)(*(uint32_t *)self - 12)));
}


// ============================================================================
// Address:   0xde1e90 (size: 229 bytes)
// Symbol:    _ZN6glitch5video12CBatchDriverD0Ev
// Demangled: glitch::video::CBatchDriver::Destroy()
// ============================================================================
void glitch::video::CBatchDriver::DestroyDeleting(glitch::video::CBatchDriver::Self *self)
{
  volatile int32_t *v1;
  glitch::video::CVertexStreams::Self *v2;
  uint32_t *v3;

  *((uint32_t *)self + 242) = ((uint32_t)(uintptr_t)&off_207A7D8);
  v1 = *((volatile int32_t **)self + 231);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A6CC);
  if ( v1 != nullptr )
    sub_5459C0(v1);
  v2 = *((glitch::video::CVertexStreams::Self **)self + 229);
  if ( v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v2);
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  }
  *((uint32_t *)self + 242) = (uint32_t)(uintptr_t)(&off_207A658);
  v3 = *((uint32_t **)self + 219);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A54C);
  if ( v3 != nullptr )
    sub_5459C0((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)));
  glitch::video::CNullDriver::Destroy(self, (int *)((uint32_t)(uintptr_t)&off_207A688));
  *((uint32_t *)self + 242) = (uint32_t)(uintptr_t)(&off_20483C0);
  operator delete(self);
}


// ============================================================================
// Address:   0xde2270 (size: 399 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE15setViewportImplERKNS_4core4rectIiEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setViewportImpl(glitch::core::rect<int> const&)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setViewportImpl(
        glitch::video::CCommonGLDriverBase::Self *a1,
        int *a2)
{
  int v2;
  int result;
  glf::App::Self *Instance;
  int *v5;
  typedef GLsizei _g4_t_v6;
  typedef GLsizei _g4_t_v7;
  typedef GLint _g4_t_v8;
  typedef GLint _g4_t_v9;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v8)) > _g4_s2 ? (24u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v9)) > _g4_s3 ? (28u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);

  v2 = 0;
  if ( *((glitch::video::CCommonGLDriverBase::Self **)a1 + 75) == (glitch::video::CCommonGLDriverBase::Self *)((char *)a1 + 304) )
    v2 = *(uint32_t *)(*((uint32_t *)a1 + 76) + 56);
  if ( *((uint32_t *)a1 + 257) != v2
    || *((uint32_t *)a1 + 253) != *a2
    || *((uint32_t *)a1 + 254) != a2[1]
    || *((uint32_t *)a1 + 255) != a2[2]
    || (result = a2[3], *((uint32_t *)a1 + 256) != result) )
  {
    result = glitch::video::CCommonGLDriverBase::fixUpScreenArea((int)(uintptr_t)(a1), a2, &v8, &v9, &v6, &v7, 0, 0);
    if ( (uint8_t)result != 0 )
    {
      glViewport(v8, v9, v6, v7);
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
      v5 = a2;
      if ( *((uint32_t *)a1 + 65) == 1
        && (v6 != *((uint32_t *)a1 + 255) - *((uint32_t *)a1 + 253) || v7 != *((uint32_t *)a1 + 256) - *((uint32_t *)a1 + 254)) )
      {
        glitch::video::CCommonGLDriverBase::set2DProjection(a1);
        v5 = a2;
      }
      *((uint32_t *)a1 + 253) = *v5;
      *((uint32_t *)a1 + 254) = v5[1];
      *((uint32_t *)a1 + 255) = v5[2];
      result = v5[3];
      *((uint32_t *)a1 + 256) = result;
      *((uint32_t *)a1 + 257) = v2;
    }
  }
  return result;
}


// ============================================================================
// Address:   0xde2a10 (size: 47 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE10beginSceneEi
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::beginScene(int)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::beginScene(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self,
        int a2)
{
  glitch::video::IVideoDriver::beginScene((glitch::video::IVideoDriver::Self *)(self), a2);
  return 1;
}


// ============================================================================
// Address:   0xde2ae0 (size: 485 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEC2EPNS_7IDeviceE
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::CProgrammableGLDriver(glitch::IDevice::Self *)
// ============================================================================
template <>
unsigned int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Construct(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        glitch::IDevice::Self *a2,
        glitch::video::IShaderManager::Self *a3)
{
  glitch::video::CGLSLShaderManager::Self *v3;
  int v4;
  int v5;
  uint32_t *v6;
  uint16_t *v7;
  uint16_t *v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int result;

  v3 = (glitch::video::CGLSLShaderManager::Self *)operator new(0x90u);
  glitch::video::CGLSLShaderManager::CGLSLShaderManager(v3);
  glitch::video::CCommonGLDriverBase::Construct(self, (glitch::IDevice::Self *)((char *)a2 + 8), a3, (int)(uintptr_t)(v3));
  v4 = *((uint32_t *)a2 + 1);
  *(uint32_t *)self = v4;
  *(uint32_t *)((char *)self + *(uint32_t *)(v4 - 12)) = *((uint32_t *)a2 + 8);
  glitch::video::CGLSLShaderHandler::Construct((glitch::video::CGLSLShaderHandler::Self *)((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012)));
  v5 = *(uint32_t *)a2;
  *(uint32_t *)self = *(uint32_t *)a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v5 - 12)) = *((uint32_t *)a2 + 9);
  *((uint32_t *)self + 755) = 8;
  *((uint32_t *)self + 756) = 6;
  *((uint32_t *)self + 757) = 0;
  v6 = (uint32_t *)((char *)self + 3032);
  do
  {
    v8 = (uint16_t *)(v6);
    v9 = 64;
    if ( ((uint8_t)(uintptr_t)(v6) & 1) != 0 )
    {
      v8 = (uint16_t *)((char *)v6 + 1);
      *(uint8_t *)v6 = 0;
      LOWORD(v9) = 63;
      if ( (((unsigned int)(uintptr_t)(v6) + 1) & 2) == 0 )
        goto LABEL_3;
    }
    else if ( ((uint8_t)(uintptr_t)(v6) & 2) == 0 )
    {
      goto LABEL_3;
    }
    *v8 = 0;
    v9 -= 2;
    ++v8;
LABEL_3:
    memset(v8, 0, 4 * (v9 >> 2));
    v7 = &v8[2 * (v9 >> 2)];
    if ( (v9 & 2) != 0 )
      *v7++ = 0;
    if ( (v9 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *v6 = 1065353216;
    v6[5] = 1065353216;
    v6[10] = 1065353216;
    v6[15] = 1065353216;
    v6 += 16;
  }
  while ( v6 != (uint32_t *)((char *)self + 4696) );
  v10 = -((uint8_t)((uint8_t)(uintptr_t)(v6) & 0xF) >> 2) & 3;
  if ( v10 > 1 )
    v10 = 1;
  if ( v10 != 0 )
  {
    for ( result = 0; result < v10; ++result )
      *v6++ = 268435440;
  }
  else
  {
    result = 0;
    do
      *v6++ = 268435440;
    while ( (uint32_t *)((char *)self + 4700) != v6 );
  }
  return result;
}


// ============================================================================
// Address:   0xde2cd0 (size: 533 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEC1EPNS_7IDeviceE
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::CProgrammableGLDriver(glitch::IDevice::Self *)
// ============================================================================
template <>
unsigned int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Construct(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        glitch::IDevice::Self *a2)
{
  glitch::video::CGLSLShaderManager::Self *v2;
  uint32_t *v3;
  uint16_t *v4;
  uint16_t *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int result;

  *((uint32_t *)self + 1176) = 0;
  *((uint32_t *)self + 1175) = (uint32_t)(uintptr_t)(&off_20483C0);
  v2 = (glitch::video::CGLSLShaderManager::Self *)operator new(0x90u);
  glitch::video::CGLSLShaderManager::CGLSLShaderManager(v2);
  glitch::video::CCommonGLDriverBase::Construct(self, (glitch::IDevice::Self *)((uint32_t)(uintptr_t)&off_207A168), a2, (int)(uintptr_t)(v2));
  *((uint32_t *)self + 1175) = ((uint32_t)(uintptr_t)&off_207A144);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A04C);
  glitch::video::CGLSLShaderHandler::Construct((glitch::video::CGLSLShaderHandler::Self *)((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012)));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_207A1AC);
  *((uint32_t *)self + 1175) = ((uint32_t)(uintptr_t)&off_207A2A4);
  *((uint32_t *)self + 755) = 8;
  *((uint32_t *)self + 756) = 6;
  *((uint32_t *)self + 757) = 0;
  v3 = (uint32_t *)((char *)self + 3032);
  do
  {
    v5 = (uint16_t *)(v3);
    v6 = 64;
    if ( ((uint8_t)(uintptr_t)(v3) & 1) != 0 )
    {
      v5 = (uint16_t *)((char *)v3 + 1);
      *(uint8_t *)v3 = 0;
      LOWORD(v6) = 63;
      if ( (((unsigned int)(uintptr_t)(v3) + 1) & 2) == 0 )
        goto LABEL_3;
    }
    else if ( ((uint8_t)(uintptr_t)(v3) & 2) == 0 )
    {
      goto LABEL_3;
    }
    *v5 = 0;
    v6 -= 2;
    ++v5;
LABEL_3:
    memset(v5, 0, 4 * (v6 >> 2));
    v4 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v4++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v4 = 0;
    *v3 = 1065353216;
    v3[5] = 1065353216;
    v3[10] = 1065353216;
    v3[15] = 1065353216;
    v3 += 16;
  }
  while ( v3 != (uint32_t *)((char *)self + 4696) );
  v7 = -((uint8_t)((uint8_t)(uintptr_t)(v3) & 0xF) >> 2) & 3;
  if ( v7 > 1 )
    v7 = 1;
  if ( v7 != 0 )
  {
    for ( result = 0; result < v7; ++result )
      *v3++ = 268435440;
  }
  else
  {
    result = 0;
    do
      *v3++ = 268435440;
    while ( (uint32_t *)((char *)self + 4700) != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xde2ef0 (size: 86 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEED2Ev
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::~CProgrammableGLDriver()
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::Destroy(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        int *a2)
{
  int v2;
  int v3;

  v2 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)self + *(uint32_t *)(v2 - 12)) = a2[9];
  v3 = a2[1];
  *(uint32_t *)self = v3;
  *(uint32_t *)((char *)self + *(uint32_t *)(v3 - 12)) = a2[8];
  glitch::video::CCommonGLDriverBase::Destroy(self, a2 + 2);
}


// ============================================================================
// Address:   0xde2f50 (size: 91 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE10driverInitERKNS_4core11dimension2dIiEE
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::driverInit(glitch::core::dimension2d<int> const&)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::driverInit(
        uint32_t *a1)
{
  int v1;

  glitch::video::CGLSLShaderHandler::initShaderHandler((glitch::video::CGLSLShaderHandler::Self *)(a1 + 753));
  v1 = a1[754];
  a1[65] = 2;
  a1[757] = v1;
  return 1;
}


// ============================================================================
// Address:   0xde2fb0 (size: 9 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE11onSet3DModeEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::onSet3DMode(void)
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::onSet3DMode()
{
  ;
}


// ============================================================================
// Address:   0xde2fc0 (size: 15 bytes)
// Symbol:    _ZNK6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE18queryMaxLightCountEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::queryMaxLightCount(void)const
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::queryMaxLightCount(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  return *((uint32_t *)self + 755);
}


// ============================================================================
// Address:   0xde2fd0 (size: 15 bytes)
// Symbol:    _ZNK6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE16getShaderManagerEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getShaderManager(void)const
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getShaderManager(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  return *((uint32_t *)self + 112);
}


// ============================================================================
// Address:   0xde2fe0 (size: 17 bytes)
// Symbol:    _ZNK6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE21getTransformForShaderENS0_22E_TRANSFORMATION_STATEEj
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getTransformForShader(glitch::video::E_TRANSFORMATION_STATE,unsigned int)const
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getTransformForShader(
        int a1,
        int a2)
{
  return a1 + (a2 << 6) + 3096;
}


// ============================================================================
// Address:   0xde3000 (size: 17 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE21getTransformForShaderENS0_22E_TRANSFORMATION_STATEEj
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getTransformForShader(glitch::video::E_TRANSFORMATION_STATE,unsigned int)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getTransformForShader_eade3000(
        int a1,
        int a2)
{
  return a1 + (a2 << 6) + 3096;
}


// ============================================================================
// Address:   0xde3020 (size: 15 bytes)
// Symbol:    _ZNK6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE24getShaderLanguageVersionEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getShaderLanguageVersion(void)const
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getShaderLanguageVersion(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  return *((uint32_t *)self + 753);
}


// ============================================================================
// Address:   0xde3030 (size: 70 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE12commitShaderEPKNS0_7IShaderE
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::commitShader(glitch::video::IShader const*)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::commitShader(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        const glitch::video::IShader::Self *a2)
{
  glf::App::Self *Instance;

  if ( a2 != nullptr )
    glUseProgram(*((uint32_t *)a2 + 15));
  else
    glUseProgram(0);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(Instance);
}


// ============================================================================
// Address:   0xde3080 (size: 9 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE23setTextureLODBiasTexEnvEPKNS0_8ITextureE
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::setTextureLODBiasTexEnv(glitch::video::ITexture const*)
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::setTextureLODBiasTexEnv()
{
  ;
}


// ============================================================================
// Address:   0xde3090 (size: 49 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE14doVersionCheckEv
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::doVersionCheck(void)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::doVersionCheck(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  return glitch::video::CGLSLShaderHandler::doVersionCheck(
           (glitch::video::CGLSLShaderHandler::Self *)((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012)),
           *((uint32_t *)self + 373));
}


// ============================================================================
// Address:   0xde30d0 (size: 141 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE10SDrawSetupD2Ev
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::SDrawSetup::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE10SDrawSetupD1Ev'
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup::Destroy(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup *self)
{
  int v1;
  int v2;
  int v3;

  if ( *(uint8_t *)(*(uint32_t *)self + 2872) != 0 )
  {
    v1 = *(uint32_t *)(*(uint32_t *)self + 1008);
    if ( v1 != 0 )
    {
      v2 = 0;
      do
      {
        while ( (v1 & (1 << ((v2) & 31))) == 0 )
          ++v2;
        v3 = 1 << ((v2) & 31);
        glDisableVertexAttribArray(v2++);
        v1 &= ~v3;
      }
      while ( v1 != 0 );
    }
  }
}


// ============================================================================
// Address:   0xde3520 (size: 886 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE16setTransformImplENS0_22E_TRANSFORMATION_STATEERKNS_4core8CMatrix4IfEERKNS7_8aabbox3dIfEEj
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::setTransformImpl(glitch::video::E_TRANSFORMATION_STATE,glitch::core::CMatrix4<float> const&,glitch::core::aabbox3d<float> const&,unsigned int)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::setTransformImpl(
        glitch::video::IVideoDriver::Self *a1,
        int a2,
        uint32_t *a3,
        uint32_t *a4,
        int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_de3520)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}


// ============================================================================
// Address:   0xde38a0 (size: 86 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE9flushImplEj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::flushImpl(unsigned int)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::flushImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self,
        char a2)
{
  int result;
  uint8_t v3;

  result = 0;
  if ( (a2 & 1) != 0 )
    result = glitch::video::IVideoDriver::drawPendingBatch((glitch::video::IVideoDriver::Self *)(self));
  if ( (a2 & 2) != 0 )
  {
    v3 = result;
    glFlush();
    return v3;
  }
  return result;
}


// ============================================================================
// Address:   0xde5e20 (size: 918 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture16updateParametersEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(void)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *self)
{
  int v1;
  glf::App::Self *Instance;
  int v3;
  int16_t v4;
  glf::App::Self *v5;
  int result;
  __m128 v7; // xmm0
  glf::App::Self *v8;
  glf::App::Self *v9;
  glf::App::Self *v10;
  int v11;
  __m128 v12; // xmm1
  glf::App::Self *v13;
  glf::App::Self *v14;
  glf::App::Self *v15;
  glf::App::Self *v16;
  typedef GLenum _g4_t_v17;
  typedef GLint _g4_t_params[4];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v17)) > _g4_s0 ? (0u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_params)) > _g4_s1 ? (16u + sizeof(_g4_t_params)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 0u);
  _g4_t_params &params = *reinterpret_cast<_g4_t_params *>(_g4_sf + 16u);

  v1 = *(uint32_t *)(*((uint32_t *)self + 4) + 24);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  glGetIntegerv(dword_1CAB180[*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7], params);
  v3 = *((uint32_t *)self + 4);
  v17 = dword_1CAB160[*(uint32_t *)(v3 + 36) & 7];
  v4 = *(uint16_t *)(v3 + 42);
  if ( (v4 & 0x20) == 0 )
  {
    if ( (v4 & 0x40) == 0 )
      goto LABEL_3;
LABEL_26:
    glTexParameteri(v17, 0x2800u, dword_1CAB1A0[(*(uint32_t *)(v3 + 36) >> 17) & 7]);
    v15 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v15);
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
    if ( (v4 & 0x80u) == 0 )
      goto LABEL_4;
    goto LABEL_27;
  }
  glTexParameteri(v17, 0x2801u, dword_1CAB1A0[(*(uint32_t *)(v3 + 36) >> 14) & 7]);
  v14 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v14);
  v3 = *((uint32_t *)self + 4);
  v4 = *(uint16_t *)(v3 + 42);
  if ( (v4 & 0x40) != 0 )
    goto LABEL_26;
LABEL_3:
  if ( (v4 & 0x80u) != 0 )
  {
LABEL_27:
    glTexParameteri(v17, 0x2802u, dword_1CAB1B8[(*(uint32_t *)(v3 + 36) >> 20) & 7]);
    v16 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v16);
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
  }
LABEL_4:
  if ( (v4 & 0x100) != 0 )
  {
    glTexParameteri(v17, 0x2803u, dword_1CAB1B8[(*(uint32_t *)(v3 + 36) >> 23) & 7]);
    v13 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v13);
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
  }
  if ( (v4 & 0x200) != 0 && (*(uint8_t *)(v1 + 252) & 0x20) != 0 )
  {
    glTexParameteri(v17, 0x2803u, dword_1CAB1B8[(*(uint32_t *)(v3 + 36) >> 23) & 7]);
    v9 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v9);
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
  }
  if ( (v4 & 0x400) != 0 && (*(uint8_t *)(v1 + 254) & 4) != 0 )
  {
    glTexParameterf(v17, 0x84FEu, fminf(*(float *)(v1 + 1496), *(float *)(v3 + 48)));
    v8 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v8);
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
  }
  if ( (*(uint8_t *)(v1 + 2863) & 2) != 0 && (v4 & 0x2000) != 0 )
  {
    if ( ((*(uint32_t *)(v3 + 36) >> 14) & 7u) > 3 )
    {
g4_m128_raw(v7) = *(unsigned int *)(v3 + 60);
      if ( fabs(*(float *)(v3 + 60)) < 8388608.0 )
      {
g4_m128_lane<float>(v12, 0) = (float)(int)g4_m128_lane<float>(v7, 0);
g4_m128_lane<float>(v7, 0) = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v7, v12), 0) & 0x3F800000) +g4_m128_lane<float>(v12, 0);
      }
    }
    else
    {
g4_m128_lane<float>(v7, 0) = *(float *)(v3 + 60) + 0.5;
    }
    glTexParameteri(v17, 0x813Du, (int)g4_m128_lane<float>(v7, 0));
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
  }
  if ( (*(uint8_t *)(v1 + 2865) & 0x40) == 0 )
    goto LABEL_18;
  if ( (v4 & 0x4000) != 0 )
  {
    glTexParameteri(v17, 0x884Cu, (*(uint16_t *)(v3 + 40) << 18 >> 31) & 0x884E);
    v5 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v5);
    v3 = *((uint32_t *)self + 4);
    v4 = *(uint16_t *)(v3 + 42);
  }
  if ( v4 < 0 )
  {
    glTexParameteri(v17, 0x884Du, dword_1CAB1E0[*(uint32_t *)(v3 + 36) >> 29]);
    v10 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v10);
    v11 = *((uint32_t *)self + 4);
    result = *(uint16_t *)(v11 + 42) & 0x1F;
    *(uint16_t *)(v11 + 42) = result;
  }
  else
  {
LABEL_18:
    result = v4 & 0x1F;
    *(uint16_t *)(v3 + 42) = result;
  }
  return result;
}


// ============================================================================
// Address:   0xde61c0 (size: 152 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE9setBufferENS0_13E_BUFFER_TYPEEjt
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setBuffer(glitch::video::E_BUFFER_TYPE,unsigned int,unsigned short)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setBuffer(
        int a1,
        int a2,
        int a3,
        uint16_t a4)
{
  int v4;
  glf::App::Self *Instance;
  int v7;

  v4 = a4;
  glf::Thread::sIsMain();
  if ( (a4 & 1) != 0 || (v7 = *(uint32_t *)(a1 + 4 * (a2 + 244)), _mm_mfence(), v7 != a3) )
  {
    glBindBuffer(dword_1CAB200[a2], a3);
    v4 = a4 & 0xFFFE;
    *(uint32_t *)(a1 + 4 * (a2 + 244)) = a3;
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
  }
  return v4;
}


// ============================================================================
// Address:   0xde6260 (size: 3184 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE21updateMatrixForShaderENS0_23E_SHADER_PARAMETER_TYPEEj
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::updateMatrixForShader(glitch::video::E_SHADER_PARAMETER_TYPE,unsigned int)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
        int a1,
        int a2,
        int a3)
{
  int v3;
  int v4;
  int v5;
  float *updated;
  float v7;
  int v8;
  float v9;
  float *v11;
  uint32_t *v12;
  float *v13;
  float v14;
  int v15;
  float v16;
  float v17;
  int v18;
  float v19;
  uint32_t *v20;
  typedef float *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef float _g4_t_v25[16];
  typedef float _g4_t_v26[16];
  typedef float _g4_t_v27[19];
  enum : size_t {
    _g4_s0 = 512u,
    _g4_s1 = (4u + sizeof(_g4_t_v21)) > _g4_s0 ? (4u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v22)) > _g4_s1 ? (20u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v23)) > _g4_s2 ? (20u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v24)) > _g4_s3 ? (28u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (224u + sizeof(_g4_t_v25)) > _g4_s4 ? (224u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (288u + sizeof(_g4_t_v26)) > _g4_s5 ? (288u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (352u + sizeof(_g4_t_v27)) > _g4_s6 ? (352u + sizeof(_g4_t_v27)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 224u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 288u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 352u);

  v3 = a3;
  v24 = a2 - 76;
  v4 = a3 + 1172;
  v5 = a1 + ((a2 - 76) << 6) + 3024;
  switch ( a2 )
  {
    case 'P':
      sub_5F87C0(v25, (float *)(a1 + 3160), (float *)(a1 + 3224));
      v17 = v25[1];
      v18 = a1 + (v24 << 6) + 3024;
      *(float *)(v18 + 8) = v25[0];
      *(float *)(v18 + 16) = v25[2];
      *(float *)(v18 + 20) = v25[3];
      *(float *)(v18 + 24) = v25[4];
      *(float *)(v18 + 28) = v25[5];
      *(float *)(v18 + 32) = v25[6];
      *(float *)(v18 + 36) = v25[7];
      *(float *)(v18 + 40) = v25[8];
      *(float *)(v18 + 44) = v25[9];
      *(float *)(v18 + 48) = v25[10];
      *(float *)(v18 + 52) = v25[11];
      *(float *)(v18 + 56) = v25[12];
      *(float *)(v18 + 60) = v25[13];
      *(float *)(v18 + 64) = v25[14];
      v19 = v25[15];
      *(float *)(v18 + 12) = v17;
      *(float *)(v18 + 68) = v19;
      v4 = a3 + 1172;
      break;
    case 'Q':
      updated = (float *)(a1 + 3416);
      if ( (*(uint8_t *)(a1 + 4696) & 0x40) != 0 )
      {
        updated = (float *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                             a1,
                             82,
                             0);
        v3 = a3;
      }
      v22 = v3;
      sub_5F87C0(v26, updated, (float *)(a1 + 3224));
      v7 = v26[1];
      v8 = a1 + (v24 << 6) + 3024;
      *(float *)(v8 + 8) = v26[0];
      *(float *)(v8 + 16) = v26[2];
      *(float *)(v8 + 20) = v26[3];
      *(float *)(v8 + 24) = v26[4];
      *(float *)(v8 + 28) = v26[5];
      *(float *)(v8 + 32) = v26[6];
      *(float *)(v8 + 36) = v26[7];
      *(float *)(v8 + 40) = v26[8];
      *(float *)(v8 + 44) = v26[9];
      *(float *)(v8 + 48) = v26[10];
      *(float *)(v8 + 52) = v26[11];
      *(float *)(v8 + 56) = v26[12];
      *(float *)(v8 + 60) = v26[13];
      *(float *)(v8 + 64) = v26[14];
      v9 = v26[15];
      *(float *)(v8 + 12) = v7;
      *(float *)(v8 + 68) = v9;
      v4 = v22 + 1172;
      break;
    case 'R':
      sub_5F87C0(v27, (float *)(a1 + 3096), (float *)(a1 + 3160));
      v14 = v27[1];
      v15 = a1 + (v24 << 6) + 3024;
      *(float *)(v15 + 8) = v27[0];
      *(float *)(v15 + 16) = v27[2];
      *(float *)(v15 + 20) = v27[3];
      *(float *)(v15 + 24) = v27[4];
      *(float *)(v15 + 28) = v27[5];
      *(float *)(v15 + 32) = v27[6];
      *(float *)(v15 + 36) = v27[7];
      *(float *)(v15 + 40) = v27[8];
      *(float *)(v15 + 44) = v27[9];
      *(float *)(v15 + 48) = v27[10];
      *(float *)(v15 + 52) = v27[11];
      *(float *)(v15 + 56) = v27[12];
      *(float *)(v15 + 60) = v27[13];
      *(float *)(v15 + 64) = v27[14];
      v16 = v27[15];
      *(float *)(v15 + 12) = v14;
      *(float *)(v15 + 68) = v16;
      v4 = a3 + 1172;
      break;
    case 'S':
      v21 = (float *)(a1 + (v24 << 6) + 3032);
      v11 = (float *)(a1 + 3224);
      goto LABEL_8;
    case 'T':
      v21 = (float *)(a1 + (v24 << 6) + 3032);
      v11 = (float *)(a1 + 3160);
      goto LABEL_8;
    case 'U':
      v11 = (float *)(a1 + 3416);
      if ( (*(uint8_t *)(a1 + 4696) & 0x40) != 0 )
      {
        v11 = (float *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                         a1,
                         82,
                         0);
        v3 = a3;
      }
      v21 = (float *)(a1 + ((a2 - 76) << 6) + 3032);
      goto LABEL_8;
    case 'V':
      v4 = a3 + 1172;
      v13 = (float *)(a1 + 3288);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 8) & 0x10) != 0 )
        v13 = (float *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                         a1,
                         80,
                         a3);
      goto LABEL_34;
    case 'W':
      v4 = a3 + 1172;
      v13 = (float *)(a1 + 3352);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 8) & 0x20) != 0 )
        v13 = (float *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                         a1,
                         81,
                         a3);
LABEL_34:
      sub_5F6220(v13, (float *)(a1 + ((a2 - 76) << 6) + 3032));
      break;
    case 'X':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3480);
      if ( *(char *)(a1 + 4 * (a3 + 1172) + 8) < 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          83,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case 'Y':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3544);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 9) & 1) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          84,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case 'Z':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3608);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 9) & 2) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          85,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case '[':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3416);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 8) & 0x40) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          82,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case '\\':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3672);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 9) & 4) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          86,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case ']':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3736);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 9) & 8) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          87,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case '^':
      v4 = a3 + 1172;
      *(uint32_t *)(a1 + (v24 << 6) + 3032) = *(uint32_t *)(a1 + 3224);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3036) = *(uint32_t *)(a1 + 3240);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3040) = *(uint32_t *)(a1 + 3256);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3044) = *(uint32_t *)(a1 + 3272);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3048) = *(uint32_t *)(a1 + 3228);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3052) = *(uint32_t *)(a1 + 3244);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3056) = *(uint32_t *)(a1 + 3260);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3060) = *(uint32_t *)(a1 + 3276);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3064) = *(uint32_t *)(a1 + 3232);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3068) = *(uint32_t *)(a1 + 3248);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3072) = *(uint32_t *)(a1 + 3264);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3076) = *(uint32_t *)(a1 + 3280);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3080) = *(uint32_t *)(a1 + 3236);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3084) = *(uint32_t *)(a1 + 3252);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3088) = *(uint32_t *)(a1 + 3268);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3092) = *(uint32_t *)(a1 + 3284);
      break;
    case '_':
      v4 = a3 + 1172;
      *(uint32_t *)(a1 + (v24 << 6) + 3032) = *(uint32_t *)(a1 + 3160);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3036) = *(uint32_t *)(a1 + 3176);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3040) = *(uint32_t *)(a1 + 3192);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3044) = *(uint32_t *)(a1 + 3208);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3048) = *(uint32_t *)(a1 + 3164);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3052) = *(uint32_t *)(a1 + 3180);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3056) = *(uint32_t *)(a1 + 3196);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3060) = *(uint32_t *)(a1 + 3212);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3064) = *(uint32_t *)(a1 + 3168);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3068) = *(uint32_t *)(a1 + 3184);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3072) = *(uint32_t *)(a1 + 3200);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3076) = *(uint32_t *)(a1 + 3216);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3080) = *(uint32_t *)(a1 + 3172);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3084) = *(uint32_t *)(a1 + 3188);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3088) = *(uint32_t *)(a1 + 3204);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3092) = *(uint32_t *)(a1 + 3220);
      break;
    case '`':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3288);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 8) & 0x10) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          80,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case 'a':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 3352);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 8) & 0x20) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          81,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
      goto LABEL_11;
    case 'b':
      v21 = (float *)(a1 + (v24 << 6) + 3032);
      v11 = (float *)(a1 + 3096);
      goto LABEL_8;
    case 'c':
      v4 = a3 + 1172;
      *(uint32_t *)(a1 + (v24 << 6) + 3032) = *(uint32_t *)(a1 + 3096);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3036) = *(uint32_t *)(a1 + 3112);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3040) = *(uint32_t *)(a1 + 3128);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3044) = *(uint32_t *)(a1 + 3144);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3048) = *(uint32_t *)(a1 + 3100);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3052) = *(uint32_t *)(a1 + 3116);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3056) = *(uint32_t *)(a1 + 3132);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3060) = *(uint32_t *)(a1 + 3148);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3064) = *(uint32_t *)(a1 + 3104);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3068) = *(uint32_t *)(a1 + 3120);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3072) = *(uint32_t *)(a1 + 3136);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3076) = *(uint32_t *)(a1 + 3152);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3080) = *(uint32_t *)(a1 + 3108);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3084) = *(uint32_t *)(a1 + 3124);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3088) = *(uint32_t *)(a1 + 3140);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3092) = *(uint32_t *)(a1 + 3156);
      break;
    case 'd':
      v4 = a3 + 1172;
      v12 = (uint32_t *)(a1 + 4440);
      if ( (*(uint8_t *)(a1 + 4 * (a3 + 1172) + 10) & 0x40) != 0 )
      {
        v12 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          98,
                          a3);
        v5 = a1 + (v24 << 6) + 3024;
      }
LABEL_11:
      *(uint32_t *)(v5 + 8) = *v12;
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3036) = v12[4];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3040) = v12[8];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3044) = v12[12];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3048) = v12[1];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3052) = v12[5];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3056) = v12[9];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3060) = v12[13];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3064) = v12[2];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3068) = v12[6];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3072) = v12[10];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3076) = v12[14];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3080) = v12[3];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3084) = v12[7];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3088) = v12[11];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3092) = v12[15];
      break;
    case 'e':
      v21 = (float *)(a1 + (v24 << 6) + 3032);
      v11 = (float *)(a1 + 3032);
LABEL_8:
      v23 = v3;
      sub_5F6220(v11, v21);
      v4 = v23 + 1172;
      break;
    case 'f':
      v4 = a3 + 1172;
      *(uint32_t *)(a1 + (v24 << 6) + 3032) = *(uint32_t *)(a1 + 3032);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3036) = *(uint32_t *)(a1 + 3048);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3040) = *(uint32_t *)(a1 + 3064);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3044) = *(uint32_t *)(a1 + 3080);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3048) = *(uint32_t *)(a1 + 3036);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3052) = *(uint32_t *)(a1 + 3052);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3056) = *(uint32_t *)(a1 + 3068);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3060) = *(uint32_t *)(a1 + 3084);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3064) = *(uint32_t *)(a1 + 3040);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3068) = *(uint32_t *)(a1 + 3056);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3072) = *(uint32_t *)(a1 + 3072);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3076) = *(uint32_t *)(a1 + 3088);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3080) = *(uint32_t *)(a1 + 3044);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3084) = *(uint32_t *)(a1 + 3060);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3088) = *(uint32_t *)(a1 + 3076);
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3092) = *(uint32_t *)(a1 + 3092);
      break;
    case 'g':
      v20 = (uint32_t *)(a1 + 4632);
      if ( (*(uint8_t *)(a1 + 4699) & 2) != 0 )
      {
        v20 = (uint32_t *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                          a1,
                          101,
                          0);
        v3 = a3;
        v5 = a1 + (v24 << 6) + 3024;
      }
      *(uint32_t *)(v5 + 8) = *v20;
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3036) = v20[4];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3040) = v20[8];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3044) = v20[12];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3048) = v20[1];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3052) = v20[5];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3056) = v20[9];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3060) = v20[13];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3064) = v20[2];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3068) = v20[6];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3072) = v20[10];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3076) = v20[14];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3080) = v20[3];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3084) = v20[7];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3088) = v20[11];
      *(uint32_t *)(a1 + ((a2 - 76) << 6) + 3092) = v20[15];
      v4 = v3 + 1172;
      break;
    default:
      break;
  }
  *(uint32_t *)(a1 + 4 * v4 + 8) &= __builtin_rotateleft32(-2, v24);
  return a1 + ((a2 - 76) << 6) + 3032;
}


// ============================================================================
// Address:   0xde6ed0 (size: 114 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE18getMatrixForShaderENS0_23E_SHADER_PARAMETER_TYPEEj
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::getMatrixForShader(glitch::video::E_SHADER_PARAMETER_TYPE,unsigned int)
// ============================================================================
template <>
int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::getMatrixForShader(
        int a1,
        int a2,
        int a3)
{
  int result;

  result = a1 + ((a2 - 76) << 6) + 3032;
  if ( ((1 << (((a2 - 76)) & 31)) & *(uint32_t *)(a1 + 4 * a3 + 4696)) != 0 )
    return glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
             a1,
             a2,
             a3);
  return result;
}


// ============================================================================
// Address:   0xde6f50 (size: 3186 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE40commitCurrentMaterialAutomaticParametersEPKNS0_11CGLSLShaderEPKNS0_18SShaderParameterIDESB_PKNS0_14CVertexStreamsEPKh
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::commitCurrentMaterialAutomaticParameters(glitch::video::CGLSLShader const*,glitch::video::SShaderParameterID const*,glitch::video::SShaderParameterID const*,glitch::video::CVertexStreams const*,unsigned char const*)
// ============================================================================
template <>
unsigned int glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::commitCurrentMaterialAutomaticParameters(
        glitch::video::IVideoDriver::Self *a1,
        int a2,
        uint16_t *a3,
        uint16_t *a4,
        int a5,
        uint8_t *a6)
{
  // Hand port of x86 0xde6f50 (IDA re-decompiled with real GL prototypes).
  typedef glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> Drv;
  static const float noScaleOffset[4] = {1.0f, 1.0f, 0.0f, 0.0f};
  static const float noScale[2] = {1.0f, 1.0f};
  static const float noOffset[2] = {0.0f, 0.0f};
  const int *streamCompCount = (const int *)((const uint8_t *)&dword_1CAB684 + (0x1cab898 - 0x1cab684));
  uint8_t *d = (uint8_t *)a1;
  float *df = (float *)a1;
  uint32_t *du = (uint32_t *)a1;
  uint32_t streams = (uint32_t)a5 + 20;
  bool texMatDirty = false;
  bool irrDone = false;
  alignas(16) float tmp[16];
  int itmp[4];
  alignas(16) float irr[33];
  unsigned int result = 0;
  uint16_t *v6 = a3;

  unsigned v7 = *(uint16_t *)(streams + 16 * *a6 + 8);
  if ( v7 <= *(uint8_t *)(a5 + 12) && ((4u << ((v7) & 31)) & *(uint16_t *)(a5 + 14)) != 0 )
  {
    float v15 = df[807], v16 = df[806];
    float *r = (float *)(*(uint32_t *)(a5 + 16) + 24 * v7 + 12);
    float v17 = r[0], v18 = r[1], v20 = r[2];
    float v23 = (v15 * v17 + df[811] * v18 + df[819]) + df[815] * v20;
    float v24 = df[808] * v17 + df[812] * v18;
    float v27 = (v17 * v16 + v18 * df[810] + df[818]) + v20 * df[814];
    df[819] = v23;
    df[820] = (v24 + df[820]) + df[816] * v20;
    df[818] = v27;
    float *v28 = (float *)(*(uint32_t *)(a5 + 16) + 24 * v7);
    float v29 = df[808];
    df[806] = v16 * v28[0];
    df[807] = v15 * v28[0];
    df[808] = v29 * v28[0];
    df[810] *= v28[1];
    df[811] *= v28[1];
    texMatDirty = true;
    df[812] *= v28[1];
    df[814] *= v28[2];
    df[815] *= v28[2];
    float v30 = df[816] * v28[2];
    du[1174] |= 0x371CB0u;
    df[816] = v30;
  }

  for ( ; v6 != a4; ++v6 )
  {
    uint32_t def = *(uint32_t *)(a2 + 8 * ((int)*v6 >> 14) + 20) + 16 * (*v6 & 0x3FFF);
    unsigned type = *(uint8_t *)(def + 8);
    unsigned vtype = *(uint8_t *)(def + 9);
    unsigned count = *(uint16_t *)(def + 12);
    GLint loc = *(GLint *)(def + 4);
    if ( type - 76 <= 0x1B )
    {
      unsigned bit = 1u << (((type - 76)) & 31);
      float *m = (float *)(d + 64 * (type - 76) + 3032);
      if ( (bit & du[1174]) != 0 )
        m = (float *)(uintptr_t)Drv::updateMatrixForShader((int)(uintptr_t)a1, (int)type, 0);
      if ( vtype == 10 )
      {
        tmp[0] = m[0]; tmp[1] = m[1]; tmp[2] = m[2];
        tmp[3] = m[4]; tmp[4] = m[5]; tmp[5] = m[6];
        tmp[6] = m[8]; tmp[7] = m[9]; tmp[8] = m[10];
        glUniformMatrix3fv(loc, 1, GL_FALSE, tmp);
      }
      else if ( vtype == 11 )
        glUniformMatrix4fv(loc, 1, GL_FALSE, m);
      else if ( vtype == 9 )
      {
        tmp[0] = m[0]; tmp[1] = m[1]; tmp[2] = m[4]; tmp[3] = m[5];
        glUniformMatrix2fv(loc, 1, GL_FALSE, tmp);
      }
      continue;
    }
    switch ( type )
    {
      case 0x37:
      {
        uint8_t s = a6[*(uint8_t *)(def + 10)];
        unsigned u;
        const float *v = noScaleOffset;
        if ( s != 0xFF && (u = *(uint16_t *)(streams + 16 * s + 8)) <= *(uint8_t *)(a5 + 12) && ((4u << ((u) & 31)) & *(uint16_t *)(a5 + 14)) != 0 )
        {
          float *r = (float *)(*(uint32_t *)(a5 + 16) + 24 * u);
          tmp[0] = r[0]; tmp[1] = r[1]; tmp[2] = r[3]; tmp[3] = r[4];
          v = tmp;
        }
        glUniform4fv(loc, 1, v);
        break;
      }
      case 0x38:
      case 0x39:
      {
        uint8_t s = a6[*(uint8_t *)(def + 10)];
        unsigned u;
        const float *v = type == 0x38 ? noScale : noOffset;
        if ( s != 0xFF && (u = *(uint16_t *)(streams + 16 * s + 8)) <= *(uint8_t *)(a5 + 12) && ((4u << ((u) & 31)) & *(uint16_t *)(a5 + 14)) != 0 )
          v = (const float *)(*(uint32_t *)(a5 + 16) + 24 * u + (type == 0x38 ? 0 : 12));
        if ( vtype == 6 )
          glUniform2fv(loc, 1, v);
        else
          glUniform3fv(loc, 1, v);
        break;
      }
      case 0x4B:
        glUniform1f(loc, df[190]);
        break;
      case 0x68:
      {
        float a = df[137] / (df[133] - 1.0f), b = df[137] / (df[133] + 1.0f);
        if ( vtype == 6 ) { tmp[0] = a; tmp[1] = b; glUniform2fv(loc, 1, tmp); }
        else if ( vtype == 2 ) { itmp[0] = (int)a; itmp[1] = (int)b; glUniform2iv(loc, 1, itmp); }
        break;
      }
      case 0x69:
      case 0x6A:
      {
        float *m = (float *)(d + (type == 0x69 ? 3544 : 3672));
        if ( (d[4697] & (type == 0x69 ? 1 : 4)) != 0 )
          m = (float *)(uintptr_t)Drv::updateMatrixForShader((int)(uintptr_t)a1, type == 0x69 ? 84 : 86, 0);
        tmp[0] = m[12]; tmp[1] = m[13]; tmp[2] = m[14]; tmp[3] = m[15];
        if ( vtype == 8 ) glUniform4fv(loc, 1, tmp);
        else glUniform3fv(loc, 1, tmp);
        break;
      }
      case 0x6B:
      case 0x6C:
      case 0x6D:
      {
        int *vp = (int *)(uintptr_t)**(uint32_t **)(d + 4 * 75);
        int x0 = vp[5], y0 = vp[6], x1 = vp[7], y1 = vp[8];
        if ( type == 0x6B )
        {
          if ( vtype == 8 ) { tmp[0] = (float)x0; tmp[1] = (float)y0; tmp[2] = (float)(x1 - x0); tmp[3] = (float)(y1 - y0); glUniform4fv(loc, 1, tmp); }
          else if ( vtype == 4 ) { itmp[0] = x0; itmp[1] = y0; itmp[2] = x1 - x0; itmp[3] = y1 - y0; glUniform4iv(loc, 1, itmp); }
        }
        else if ( type == 0x6C )
        {
          if ( vtype == 6 ) { tmp[0] = (float)(x1 - x0); tmp[1] = (float)(y1 - y0); glUniform2fv(loc, 1, tmp); }
          else if ( vtype == 2 ) { itmp[0] = x1 - x0; itmp[1] = y1 - y0; glUniform2iv(loc, 1, itmp); }
        }
        else if ( vtype == 6 )
        {
          tmp[0] = 1.0f / (float)(x1 - x0); tmp[1] = 1.0f / (float)(y1 - y0);
          glUniform2fv(loc, 1, tmp);
        }
        break;
      }
      case 0x6E:
      {
        unsigned t = glitch::os::Timer::getTime();
        if ( vtype == 5 )
          glUniform1f(loc, ((float)(t >> 16) * 65536.0f + (float)(uint16_t)t) * 0.001f);
        else if ( vtype == 1 )
        {
          itmp[0] = (int)t;
          glUniform1iv(loc, 1, itmp);
        }
        break;
      }
      case 0x6F: case 0x70: case 0x71: case 0x72: case 0x73: case 0x74: case 0x75: case 0x76:
      case 0x77: case 0x78: case 0x79: case 0x7A: case 0x7B: case 0x7C: case 0x7D: case 0x7E:
      case 0x7F: case 0x80: case 0x81: case 0x82: case 0x83: case 0x84:
      {
        int st = glitch::video::CVertexStreams::getStream(a5, dword_1CAB684[type], (int)streams, *(uint32_t *)(a5 + 16));
        float v = 1.0f;
        if ( (int)*(uint32_t *)(a5 + 16) != st && *(uint32_t *)(uintptr_t)st != 0 )
          memcpy(&v, &streamCompCount[*(uint16_t *)(st + 10)], 4);
        glUniform1f(loc, v);
        break;
      }
      case 0x85: case 0x86: case 0x87: case 0x88: case 0x89: case 0x8A:
        if ( !irrDone ) { glitch::video::IVideoDriver::updateIrradianceCache(a1, (int)(uintptr_t)irr); irrDone = true; }
        glUniform4fv(loc, (GLsizei)count, &irr[4 * (type - 0x85)]);
        break;
      case 0x8B: case 0x8C: case 0x8D:
        if ( !irrDone ) { glitch::video::IVideoDriver::updateIrradianceCache(a1, (int)(uintptr_t)irr); irrDone = true; }
        glUniform3fv(loc, (GLsizei)count, &irr[24 + 3 * (type - 0x8B)]);
        break;
      default:
        break;
    }
  }
  if ( texMatDirty )
  {
    du[1174] |= 0x371CB0u;
    for ( int k = 0; k < 16; ++k )
      du[806 + k] = du[155 + k];
  }
  return result;
}


// ============================================================================
// Address:   0xde8110 (size: 283 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE11testGLErrorEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::testGLError(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::testGLError()
{
  glf::App::Self *Instance;
  GLenum Error;
  int v2;

  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  Error = glGetError();
  v2 = 0;
  if ( Error != 0 )
  {
    while ( 2 )
    {
      switch ( Error )
      {
        case 0x500u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_ENUM"), 3);
          goto LABEL_4;
        case 0x501u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_VALUE"), 3);
          goto LABEL_4;
        case 0x502u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_OPERATION"), 3);
          goto LABEL_4;
        case 0x503u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_OVERFLOW"), 3);
          goto LABEL_4;
        case 0x504u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_UNDERFLOW"), 3);
          goto LABEL_4;
        case 0x505u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_OUT_OF_MEMORY"), 3);
          Error = glGetError();
          if ( Error != 0 )
            continue;
          goto LABEL_7;
        case 0x506u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_FRAMEBUFFER_OPERATION"), 3);
          goto LABEL_4;
        default:
          glitch::os::Printer::logf(3, (int)(uintptr_t)("GL Unknown error 0x%x"), Error);
LABEL_4:
          Error = glGetError();
          if ( Error != 0 )
            continue;
LABEL_7:
          v2 = 1;
          break;
      }
      break;
    }
  }
  return v2;
}


// ============================================================================
// Address:   0xde8230 (size: 2610 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture10updateDataEb
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateData(bool)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateData(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *self,
        char a2)
{
  int v2;
  int v3;
  glf::App::Self *Instance;
  GLenum Error;
  int v6;
  int v7;
  unsigned int v8;
  GLint i;
  char v10;
  GLint param;
  GLsizei v12;
  int v13;
  GLsizei v14;
  GLsizei imageSize;
  glf::App::Self *v16;
  GLenum v17;
  bool v18;
  int v19;
  char v20;
  int v22;
  GLsizei v23;
  int v24;
  GLsizei v25;
  GLsizei height;
  GLsizei v27;
  GLsizei v28;
  GLsizei v29;
  int v30;
  uint32_t *v31;
  GLsizei v32;
  GLsizei width;
  int v34;
  int v35;
  int v36;
  GLvoid *pixels;
  int target;
  GLenum targeta;
  int v40;
  int v41;
  GLenum *v42;
  uint8_t v43;
  char v44;
  int v45;

  v44 = a2;
  v2 = *((uint32_t *)self + 4);
  v34 = *(uint32_t *)(v2 + 24);
  if ( (*(uint8_t *)(v2 + 44) & 2) != 0 )
  {
    v43 = 1;
    v35 = *(uint8_t *)(v2 + 47);
  }
  else
  {
    v35 = 1;
    v43 = *(uint8_t *)(v2 + 47);
  }
  v30 = *(uint8_t *)(v2 + 47);
  v3 = *(uint32_t *)(v2 + 20);
  v42 = (GLenum *)(v34 + 24 * ((*(uint32_t *)(v2 + 36) >> 6) & 0x3F) + 1504);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  Error = glGetError();
  if ( Error != 0 )
  {
    while ( 2 )
    {
      switch ( Error )
      {
        case 0x500u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_ENUM"), 3);
          goto LABEL_6;
        case 0x501u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_VALUE"), 3);
          goto LABEL_6;
        case 0x502u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_OPERATION"), 3);
          goto LABEL_6;
        case 0x503u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_OVERFLOW"), 3);
          goto LABEL_6;
        case 0x504u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_UNDERFLOW"), 3);
          goto LABEL_6;
        case 0x505u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_OUT_OF_MEMORY"), 3);
          Error = glGetError();
          if ( Error != 0 )
            continue;
          goto LABEL_9;
        case 0x506u:
          glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_FRAMEBUFFER_OPERATION"), 3);
          goto LABEL_6;
        default:
          glitch::os::Printer::logf(3, (int)(uintptr_t)("GL Unknown error 0x%x"), Error);
LABEL_6:
          Error = glGetError();
          if ( Error != 0 )
            continue;
          goto LABEL_9;
      }
    }
  }
LABEL_9:
  v6 = *((uint32_t *)self + 4);
  v36 = *(uint32_t *)(v6 + 36) & 7;
  v7 = v36;
  if ( (glitch::video::pixel_format::detail::PFDTable[40 * ((*(uint32_t *)(v6 + 36) >> 6) & 0x3F)] & 8) != 0 )
  {
    if ( a2 == 0 )
    {
      if ( (*(uint8_t *)(v6 + 44) & 2) != 0 )
        goto LABEL_12;
      if ( (uint8_t)glitch::video::ITexture::isPowerOfTwo(self) != 0 )
      {
        v36 = *(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7;
        v7 = v36;
        goto LABEL_12;
      }
      v6 = *((uint32_t *)self + 4);
      v44 = 1;
      v36 = *(uint32_t *)(v6 + 36) & 7;
      v7 = v36;
    }
  }
  else if ( a2 == 0 )
  {
    goto LABEL_12;
  }
  if ( (*(uint8_t *)(v34 + 2868) & 0x40) != 0 && v36 <= 3 )
  {
    switch ( v36 )
    {
      case 2:
        (*(void (**)(int, uint32_t, GLenum, uint32_t, uint32_t, uint32_t))(v34 + 2944))(
          32879,
          *(uint8_t *)(v6 + 47),
          v42[2],
          *((uint32_t *)self + 5),
          *((uint32_t *)self + 6),
          *((uint32_t *)self + 7));
        break;
      case 3:
        (*(void (**)(int, uint32_t, GLenum, uint32_t, uint32_t))(v34 + 2940))(
          34067,
          *(uint8_t *)(v6 + 47),
          v42[2],
          *((uint32_t *)self + 5),
          *((uint32_t *)self + 6));
        break;
      case 1:
        (*(void (**)(GLenum, uint32_t, GLenum, uint32_t, uint32_t))(v34 + 2940))(
          0x0DE1u, // GL_TEXTURE_2D
          *(uint8_t *)(v6 + 47),
          v42[2],
          *((uint32_t *)self + 5),
          *((uint32_t *)self + 6));
        break;
      default:
        break;
    }
    v18 = (uint8_t)glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::testGLError() == 0;
    v19 = *((uint32_t *)self + 4);
    if ( !v18 )
    {
      *(uint8_t *)(v19 + 44) |= 0x10u;
      return 1;
    }
    v44 = 0;
    v7 = *(uint32_t *)(v19 + 36) & 7;
  }
LABEL_12:
  v41 = 0;
  v40 = 0;
  v45 = 5 * (v7 == 3) + 1;
  v31 = (uint32_t *)(v3 + 4 * v30 + 4);
  v8 = 0;
  do
  {
    for ( i = 0; v43 > (uint8_t)i; ++i )
    {
      if ( (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *))(*(uint32_t *)self + 60))(self) != 0 )
      {
        v10 = (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, GLint))(*(uint32_t *)self + 36))(
                self,
                i);
        param = 1;
        if ( (v10 & 1) == 0 )
        {
          LOBYTE(param) = 4;
          param -= v10 & 3;
        }
        if ( param != *(uint32_t *)(v34 + 1004) )
        {
          v25 = param;
          glPixelStorei(0xCF5u, param);
          *(uint32_t *)(v34 + 1004) = v25;
        }
      }
      if ( ((1 << ((v8) & 31)) & *v31) != 0 )
      {
        if ( (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *))(*(uint32_t *)self + 60))(self) != 0 )
          pixels = (GLvoid *)(*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, int, GLint))(*(uint32_t *)self + 68))(
                               self,
                               v41,
                               i);
        else
          pixels = nullptr;
        v32 = *((uint32_t *)self + 5);
        v12 = *((int *)self + 6) >> ((i) & 31);
        v13 = 1;
        if ( v12 <= 0 )
          v12 = 1;
        v14 = v32 >> ((i) & 31);
        if ( v32 >> ((i) & 31) <= 0 )
          v14 = 1;
        width = v14;
        if ( v36 == 2 )
        {
          if ( *((uint32_t *)self + 7) >> ((i) & 31) != 0 )
            v13 = *((uint32_t *)self + 7) >> ((i) & 31);
          targeta = v13;
          if ( (glitch::video::pixel_format::detail::PFDTable[40
                                                            * ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F)]
              & 8) != 0 )
          {
            if ( v44 != 0 )
            {
              v29 = v12;
              v24 = (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, GLint))(*(uint32_t *)self + 28))(
                      self,
                      i);
              (*(void (**)(int, GLint, GLenum, GLsizei, GLsizei, GLenum, uint32_t, int, GLvoid *))(v34 + 2920))(
                32879,
                i,
                v42[1],
                width,
                v29,
                targeta,
                0,
                v24,
                pixels);
            }
            else if ( pixels != nullptr )
            {
              v27 = v12;
              v22 = (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, GLint))(*(uint32_t *)self + 28))(
                      self,
                      i);
              (*(void (**)(int, GLint, uint32_t, uint32_t, uint32_t, GLsizei, GLsizei, GLenum, GLenum, int, GLvoid *))(v34 + 2924))(
                32879,
                i,
                0,
                0,
                0,
                width,
                v27,
                targeta,
                v42[1],
                v22,
                pixels);
            }
          }
          else if ( v44 != 0 )
          {
            (*(void (**)(int, GLint, GLenum, GLsizei, GLsizei, int, uint32_t, GLenum, GLenum, GLvoid *))(v34 + 2912))(
              32879,
              i,
              v42[1],
              v14,
              v12,
              v13,
              0,
              v42[3],
              v42[4],
              pixels);
          }
          else if ( pixels != nullptr )
          {
            (*(void (**)(int, GLint, uint32_t, uint32_t, uint32_t, GLsizei, GLsizei, int, GLenum, GLenum, GLvoid *))(v34 + 2916))(
              32879,
              i,
              0,
              0,
              0,
              v14,
              v12,
              v13,
              v42[3],
              v42[4],
              pixels);
          }
        }
        else if ( v36 != 0 )
        {
          if ( v36 == 3 )
            target = v40 + 34069;
          else
            target = dword_1CAB160[v36];
          if ( (glitch::video::pixel_format::detail::PFDTable[40
                                                            * ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F)]
              & 8) != 0 )
          {
            if ( v44 != 0 )
            {
              v28 = v12;
              v23 = (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, GLint))(*(uint32_t *)self + 28))(
                      self,
                      i);
              glCompressedTexImage2D(target, i, v42[1], width, v28, 0, v23, pixels);
            }
            else if ( pixels != nullptr )
            {
              height = v12;
              imageSize = (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, GLint))(*(uint32_t *)self + 28))(
                            self,
                            i);
              glCompressedTexSubImage2D(target, i, 0, 0, width, height, v42[1], imageSize, pixels);
            }
          }
          else if ( v44 != 0 )
          {
            glTexImage2D(target, i, v42[1], v14, v12, 0, v42[3], v42[4], pixels);
          }
          else if ( pixels != nullptr )
          {
            glTexSubImage2D(target, i, 0, 0, v14, v12, v42[3], v42[4], pixels);
          }
        }
        v16 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v16);
        v17 = glGetError();
        if ( v17 != 0 )
        {
          while ( 2 )
          {
            switch ( v17 )
            {
              case 0x500u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_ENUM"), 3);
                goto LABEL_41;
              case 0x501u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_VALUE"), 3);
                goto LABEL_41;
              case 0x502u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_OPERATION"), 3);
                goto LABEL_41;
              case 0x503u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_OVERFLOW"), 3);
                goto LABEL_41;
              case 0x504u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_UNDERFLOW"), 3);
                goto LABEL_41;
              case 0x505u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_OUT_OF_MEMORY"), 3);
                v17 = glGetError();
                if ( v17 != 0 )
                  continue;
                goto LABEL_59;
              case 0x506u:
                glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_FRAMEBUFFER_OPERATION"), 3);
                goto LABEL_41;
              default:
                glitch::os::Printer::logf(3, (int)(uintptr_t)("GL Unknown error 0x%x"), v17);
LABEL_41:
                v17 = glGetError();
                if ( v17 != 0 )
                  continue;
LABEL_59:
                *(uint8_t *)(*((uint32_t *)self + 4) + 44) |= 0x10u;
                break;
            }
            break;
          }
        }
      }
      v8 += v35;
      if ( v8 > 0x1F )
      {
        v8 -= 32;
        *v31++ = 0;
      }
    }
    v41 = ++v40;
  }
  while ( v40 < v45 );
  if ( v8 != 0 )
    *v31 = 0;
  *(uint16_t *)(*((uint32_t *)self + 4) + 42) &= ~2u;
  v20 = *(uint8_t *)(*((uint32_t *)self + 4) + 44);
  if ( (v20 & 0x10) != 0
    || (v20 & 2) == 0
    || (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *))(*(uint32_t *)self + 60))(self) == 0
    || (*(uint8_t *)(v34 + 255) & 1) == 0 )
  {
    return 1;
  }
  (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *))(*(uint32_t *)self + 92))(self);
  if ( (glitch::video::pixel_format::detail::PFDTable[40 * ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F)] & 8) != 0 )
    glFinish();
  if ( glf::Thread::sIsMain() )
    return 1;
  glBindTexture(dword_1CAB160[v36], *((uint32_t *)self + 9));
  return 1;
}


// ============================================================================
// Address:   0xde8c70 (size: 588 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE10setTextureEjPNS0_8ITextureENS0_14E_TEXTURE_TYPEE
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(unsigned int,glitch::video::ITexture *,glitch::video::E_TEXTURE_TYPE)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
        glf::Thread::Self *a1,
        unsigned int a2,
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *a3,
        int a4)
{
  int v4;
  int v5;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **v6;
  glf::App::Self *Instance;
  glf::App::Self *v8;
  int16_t v9;
  glf::App::Self *v10;
  int v12;
  glf::App::Self *v13;
  int16_t v14;

  if ( a3 != nullptr )
    glf::Thread::sIsMain();
  v4 = 0;
  if ( *((uint32_t *)a1 + 23) > a2 )
  {
    if ( a3 != nullptr )
    {
      *(uint32_t *)(*((uint32_t *)a3 + 4) + 64) = *(uint32_t *)(*((uint32_t *)a1 + 111) + 128);
      v5 = *(uint32_t *)(*((uint32_t *)a3 + 4) + 12);
      if ( v5 != 0 )
        (*(void (**)(int, glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *))(*(uint32_t *)v5 + 52))(
          v5,
          a3);
    }
    v6 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)((char *)a1 + 32 * a4 + 4 * a2 + 1232);
    if ( *v6 != a3 )
    {
      *v6 = a3;
      v4 = 1;
      if ( a3 == nullptr )
        return v4;
      goto LABEL_9;
    }
    v4 = 1;
    if ( a3 == nullptr )
      return v4;
    if ( *((uint8_t *)a3 + 40) != 0 )
    {
LABEL_9:
      (*(void (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)a3 + 4) + 24) + 64))(*(uint32_t *)(*((uint32_t *)a3 + 4) + 24));
      (*(void (**)(glf::Thread::Self *))(*(uint32_t *)a1 + 64))(a1);
      ++*((uint32_t *)a1 + 59);
      glf::Thread::sIsMain();
      if ( a2 != *((uint32_t *)a1 + 250) )
      {
        glActiveTexture(a2 + 33984);
        *((uint32_t *)a1 + 250) = a2;
        Instance = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(Instance);
      }
      if ( (*(uint8_t *)(*((uint32_t *)a3 + 4) + 44) & 8) != 0 )
      {
        glBindTexture(dword_1CAB160[a4], *((uint32_t *)a3 + 9));
        v8 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v8);
        v9 = *(uint16_t *)(*((uint32_t *)a3 + 4) + 42);
        if ( (v9 & 0xFFE0) != 0 )
        {
          glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(a3);
          v9 = *(uint16_t *)(*((uint32_t *)a3 + 4) + 42);
        }
        if ( (v9 & 2) != 0 )
          glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateData(
            a3,
            0);
        *((uint8_t *)a3 + 40) = 0;
      }
      else
      {
        glitch::video::ITexture::bind(a3, 6u, 0);
      }
      v10 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v10);
      return 1;
    }
    v12 = *((uint32_t *)a3 + 4);
    if ( (*(uint16_t *)(v12 + 42) & 0xFFE2) != 0 )
    {
      (*(void (**)(uint32_t))(**(uint32_t **)(v12 + 24) + 64))(*(uint32_t *)(v12 + 24));
      (*(void (**)(glf::Thread::Self *))(*(uint32_t *)a1 + 64))(a1);
      glf::Thread::sIsMain();
      if ( a2 != *((uint32_t *)a1 + 250) )
      {
        glActiveTexture(a2 + 33984);
        *((uint32_t *)a1 + 250) = a2;
        v13 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v13);
      }
      v14 = *(uint16_t *)(*((uint32_t *)a3 + 4) + 42);
      if ( (v14 & 0xFFE0) != 0 )
      {
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(a3);
        v14 = *(uint16_t *)(*((uint32_t *)a3 + 4) + 42);
      }
      v4 = 1;
      if ( (v14 & 2) != 0 )
      {
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateData(
          a3,
          0);
        return 1;
      }
    }
  }
  return v4;
}


// ============================================================================
// Address:   0xde8ec0 (size: 315 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture10unbindImplEjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::unbindImpl(unsigned int,unsigned int)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::unbindImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *self)
{
  int v1;
  glf::Thread::Self *v2;
  int v3;
  int v4;
  unsigned int i;
  int *v6;
  int v7;
  int v8;
  glf::App::Self *v10;
  glf::App::Self *Instance;
  glf::Thread::Self *v12;
  int v13;
  char v14;

  v14 = 0;
  *(uint8_t *)(*((uint32_t *)self + 4) + 44) &= 0xE7u;
  v1 = *((uint32_t *)self + 4);
  *((uint8_t *)self + 40) = 0;
  v2 = *(glf::Thread::Self **)(v1 + 24);
  v3 = *((uint32_t *)v2 + 23);
  v4 = (int)(uintptr_t)(v2) + 32 * (*(uint32_t *)(v1 + 36) & 7) + 1232;
  if ( v3 != 0 )
  {
    for ( i = 0; i != v3; ++i )
    {
      if ( *(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)(v4 + 4 * i) == self )
      {
        v13 = v4;
        v12 = v2;
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
          v2,
          i,
          nullptr,
          *(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7);
        v14 = 1;
        v2 = v12;
        v4 = v13;
      }
    }
  }
  if ( (glf::Thread::sIsMain() || v14 == 0)
    && (v10 = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(v10) != 0) )
  {
    glDeleteTextures(1, (const GLuint *)self + 9);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
  }
  else
  {
    v6 = g4_op_new((glf::Task::Self *)&word_28);
    v7 = *((uint32_t *)self + 9);
    glf::Task::Construct((glf::Task::Self *)v6, true);
    v6[9] = v7;
    *v6 = (int)((uint32_t)(uintptr_t)&off_20313A0);
    sub_D8DC70((int)(uintptr_t)(v6));
  }
  v8 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 9) = 0;
  *(uint16_t *)(v8 + 42) |= 0xFFE0u;
  glitch::video::ITexture::setDataDirty(self, true);
  return 1;
}


// ============================================================================
// Address:   0xde9000 (size: 125 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTextureD2Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::Destroy()
// ============================================================================
// Alternative name is '_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTextureD1Ev'
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::Destroy(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *self)
{
  char v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C148);
  v1 = *(uint8_t *)(*((uint32_t *)self + 4) + 44);
  if ( (v1 & 0x20) != 0 )
  {
    glitch::video::CCommonGLDriverBase::CTextureBase::unmapImpl();
    if ( (*(uint8_t *)(*((uint32_t *)self + 4) + 44) & 8) == 0 )
      goto LABEL_3;
LABEL_5:
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::unbindImpl((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)self);
    goto LABEL_3;
  }
  if ( (v1 & 8) != 0 )
    goto LABEL_5;
LABEL_3:
  glitch::video::CCommonGLDriverBase::CTextureBase::Destroy((glitch::video::CCommonGLDriverBase::CTextureBase::Self *)(self));
}


// ============================================================================
// Address:   0xde9080 (size: 133 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTextureD0Ev
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::Destroy()
// ============================================================================
void g4_dtor_deleting::dd_CTexture_c88835(void *self)
{
  char v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207C148);
  v1 = *(uint8_t *)(*((uint32_t *)self + 4) + 44);
  if ( (v1 & 0x20) != 0 )
  {
    glitch::video::CCommonGLDriverBase::CTextureBase::unmapImpl();
    if ( (*(uint8_t *)(*((uint32_t *)self + 4) + 44) & 8) == 0 )
      goto LABEL_3;
LABEL_5:
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::unbindImpl((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)self);
    goto LABEL_3;
  }
  if ( (v1 & 8) != 0 )
    goto LABEL_5;
LABEL_3:
  glitch::video::CCommonGLDriverBase::CTextureBase::Destroy((glitch::video::CCommonGLDriverBase::CTextureBase::Self *)(self));
  operator delete(self);
}


// ============================================================================
// Address:   0xde9110 (size: 1612 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE18restoreRenderStateEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::restoreRenderState(void)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::restoreRenderState(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *v1;
  glf::App::Self *Instance;
  glf::App::Self *v3;
  glf::App::Self *v4;
  glf::App::Self *v5;
  glf::App::Self *v6;
  glf::App::Self *v7;
  bool v8;
  glf::App::Self *v9;
  glf::App::Self *v10;
  glf::App::Self *v11;
  glf::App::Self *v12;
  glf::App::Self *v13;
  glf::App::Self *v14;
  glf::App::Self *v15;
  glf::App::Self *v16;
  glf::App::Self *v17;
  glf::App::Self *v18;
  glf::App::Self *v19;
  int v20;
  glf::App::Self *v21;
  glf::App::Self *v22;
  int v23;
  GLenum v24;
  int v25;
  int v26;
  glf::App::Self *v27;
  int v28;
  glf::App::Self *v29;
  typedef GLenum _g4_t_dfactor;
  typedef glf::Thread::Self *_g4_t_v32;
  typedef int _g4_t_i;
  typedef GLint _g4_t_x;
  typedef GLint _g4_t_y;
  typedef GLsizei _g4_t_width;
  typedef GLsizei _g4_t_height[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_dfactor)) > _g4_s0 ? (4u + sizeof(_g4_t_dfactor)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v32)) > _g4_s1 ? (40u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_i)) > _g4_s2 ? (44u + sizeof(_g4_t_i)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_x)) > _g4_s3 ? (48u + sizeof(_g4_t_x)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_y)) > _g4_s4 ? (52u + sizeof(_g4_t_y)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_width)) > _g4_s5 ? (56u + sizeof(_g4_t_width)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_height)) > _g4_s6 ? (60u + sizeof(_g4_t_height)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_dfactor &dfactor = *reinterpret_cast<_g4_t_dfactor *>(_g4_sf + 4u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 40u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 44u);
  _g4_t_x &x = *reinterpret_cast<_g4_t_x *>(_g4_sf + 48u);
  _g4_t_y &y = *reinterpret_cast<_g4_t_y *>(_g4_sf + 52u);
  _g4_t_width &width = *reinterpret_cast<_g4_t_width *>(_g4_sf + 56u);
  _g4_t_height &height = *reinterpret_cast<_g4_t_height *>(_g4_sf + 60u);

  v1 = self;
  if ( *((int *)self + 186) < 0 )
    glEnable(0xBE2u);
  else
    glDisable(0xBE2u);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  if ( (*((uint8_t *)self + 255) & 0x40) != 0 )
    glBlendEquation(dword_1CAB264[(*((uint32_t *)self + 186) & 0x70000000u) >> 28]);
  v3 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v3);
  glBlendFunc(dword_1CAB280[*((uint32_t *)self + 186) & 0xF], dword_1CAB280[(*((uint32_t *)self + 186) & 0xF0u) >> 4]);
  v4 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v4);
  glColorMask(
    (*((uint32_t *)self + 186) & 0x1000000) != 0,
    (*((uint32_t *)self + 186) & 0x2000000) != 0,
    (*((uint32_t *)self + 186) & 0x4000000) != 0,
    (*((uint32_t *)self + 186) & 0x8000000) != 0);
  v5 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v5);
  glClearColor(
    (float)(uint8_t)*((uint32_t *)self + 178) * 0.003921569f,
    (float)(uint8_t)BYTE1(*((uint32_t *)self + 178)) * 0.003921569f,
    (float)(uint8_t)BYTE2(*((uint32_t *)self + 178)) * 0.003921569f,
    (float)HIBYTE(*((uint32_t *)self + 178)) * 0.003921569f);
  v6 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v6);
  if ( (*((uint8_t *)self + 750) & 0x20) != 0 )
    glEnable(0xB44u);
  else
    glDisable(0xB44u);
  v7 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v7);
  glCullFace(dword_1CAB2BC[(*((uint32_t *)self + 187) & 0x18000u) >> 15]);
  if ( *((uint8_t *)self + 1488) != 0 )
    v8 = (*((uint32_t *)self + 187) & 0x400000) == 0;
  else
    v8 = (*((uint32_t *)self + 187) & 0x400000) != 0;
  glFrontFace(dword_1CAB300[v8]);
  v9 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v9);
  if ( *((char *)self + 750) < 0 )
    glEnable(0xB71u);
  else
    glDisable(0xB71u);
  v10 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v10);
  glDepthFunc(dword_1CAB1E0[*((uint32_t *)self + 187) & 7]);
  glDepthMask(*((uint8_t *)self + 751) & 1);
  glClearDepthf(*((float *)self + 181));
  v11 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v11);
  glDepthRangef(*((float *)self + 179), *((float *)self + 180));
  v12 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v12);
  if ( (*((uint8_t *)self + 710) & 1) != 0 )
    glEnable(0xBD0u);
  else
    glDisable(0xBD0u);
  v13 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v13);
  glLineWidth(fmaxf(*((float *)self + 189), 1.0));
  v14 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v14);
  if ( (*((uint8_t *)self + 751) & 2) != 0 )
    glEnable(0x8037u);
  else
    glDisable(0x8037u);
  v15 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v15);
  glPolygonOffset(*((GLfloat *)self + 191), *((GLfloat *)self + 192));
  if ( (*((uint8_t *)self + 751) & 0x10) != 0 )
    glEnable(0x809Eu);
  else
    glDisable(0x809Eu);
  if ( (*((uint8_t *)self + 751) & 0x20) != 0 )
    glEnable(0x80A0u);
  else
    glDisable(0x80A0u);
  glSampleCoverage(*((GLclampf *)self + 193), (*((uint32_t *)self + 187) & 0x40000000) != 0);
  v16 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v16);
  if ( (*((uint8_t *)self + 710) & 2) != 0 )
    glEnable(0xC11u);
  else
    glDisable(0xC11u);
  glitch::video::CCommonGLDriverBase::fixUpScreenArea((int)(uintptr_t)(self), (int *)self + 182, &x, &y, &width, height, 1, 0);
  glScissor(x, y, width, height[0]);
  v17 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v17);
  if ( *((int *)self + 187) < 0 )
    glEnable(0xB90u);
  else
    glDisable(0xB90u);
  v18 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v18);
  glStencilFunc(
    dword_1CAB1E0[(*((uint32_t *)self + 187) & 0x38u) >> 3],
    BYTE1(*((uint32_t *)self + 186)),
    (*((uint32_t *)self + 186) & 0xFF0000u) >> 16);
  v19 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v19);
  glStencilOp(
    dword_1CAB2E0[(*((uint32_t *)self + 187) & 0x1C0u) >> 6],
    dword_1CAB2E0[(*((uint32_t *)self + 187) & 0xE00u) >> 9],
    dword_1CAB2E0[(*((uint32_t *)self + 187) & 0x7000u) >> 12]);
  v20 = *((uint32_t *)self + 250);
  glf::Thread::sIsMain();
  if ( v20 != *((uint32_t *)self + 250) )
  {
    glActiveTexture(v20 + 33984);
    *((uint32_t *)self + 250) = v20;
    v21 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v21);
  }
  v22 = (glf::App::Self *)glf::App::GetInstance();
  v23 = 0;
  glf::App::HasContext(v22);
  for ( i = 0; i != 8; v23 = i )
  {
    if ( ((1 << (((i + 3)) & 31)) & *((uint32_t *)v1 + 63)) != 0 && *((uint32_t *)v1 + 23) != 0 )
    {
      v32 = (glf::Thread::Self *)(v1);
      v24 = 0;
      v25 = *((uint32_t *)v1 + 23);
      do
      {
        dfactor = v24++;
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
          v32,
          dfactor,
          nullptr,
          v23);
      }
      while ( v24 != v25 );
      v1 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)(v32);
    }
    ++i;
  }
  v26 = *((uint32_t *)v1 + 244);
  _mm_mfence();
  glBindBuffer(0x8892u, v26); // GL_ARRAY_BUFFER
  v27 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v27);
  v28 = *((uint32_t *)v1 + 245);
  _mm_mfence();
  glBindBuffer(0x8893u, v28); // GL_ELEMENT_ARRAY_BUFFER
  v29 = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(v29);
}


// ============================================================================
// Address:   0xde9760 (size: 1573 bytes)
// Symbol:    _ZN6glitch5video30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEE20commitLightParameterEPNS0_21CProgrammableGLDriverIS3_EEPKNS0_11CGLSLShaderEPKNS0_6CLightERKNS0_19SShaderParameterDefE
// Demangled: glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>::commitLightParameter(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>> *,glitch::video::CGLSLShader const*,glitch::video::CLight const*,glitch::video::SShaderParameterDef const&)
// ============================================================================
template <>
void glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>::commitLightParameter(
        glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *self,
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *a2,
        const glitch::video::CGLSLShader::Self *a3,
        const glitch::video::CLight::Self *a4,
        const glitch::video::SShaderParameterDef::Self *a5)
{
  glf::Thread::Self *v5;
  int v6;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  bool v12;
  float *updated;
  int v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  int v18;
  unsigned int v19;
  int v20;
  unsigned int v21;
  int v22;
  float v23;
  int v24;
  int v25;
  float v26; // xmm0_4
  int v27;
  float v28;
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm4_4
  float v32; // xmm3_4
  float v33; // xmm1_4
  float v34; // xmm0_4
  float v35; // xmm2_4
  float v36; // xmm5_4
  float v37; // xmm3_4
  unsigned int v38;
  typedef glf::Thread::Self *_g4_t_v39;
  typedef __int128 _g4_t_v40;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v39)) > _g4_s0 ? (12u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v40)) > _g4_s1 ? (16u + sizeof(_g4_t_v40)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 12u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);

  v5 = (glf::Thread::Self *)(a2);
  if ( a4 != nullptr )
  {
    switch ( *((uint8_t *)a5 + 8) )
    {
      case 0x1C:
        v20 = *((uint32_t *)a4 + 21);
        if ( *((uint16_t *)a4 + 50) == 2 )
        {
          v38 = *(uint32_t *)(v20 + 40);
          *(uint64_t *)&v40 = *(uint64_t *)(v20 + 32);
          *((uint64_t *)&v40 + 1) = v38;
        }
        else
        {
          v21 = *(uint32_t *)(v20 + 56);
          *(uint64_t *)&v40 = *(uint64_t *)(v20 + 48);
          *((uint64_t *)&v40 + 1) = v21 | 0x3F80000000000000LL;
        }
        goto LABEL_30;
      case 0x1D:
        v12 = *((int8_t *)a2 + 4696) >= 0;
        v40 = 0;
        updated = (float *)((char *)a2 + 3480);
        if ( !v12 )
          updated = (float *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                               (int)(uintptr_t)(a2),
                               83,
                               0);
        v14 = *((uint32_t *)a4 + 21);
        if ( *((uint16_t *)a4 + 50) == 2 )
          goto LABEL_57;
        v19 = *(uint32_t *)(v14 + 56);
        *(uint64_t *)&v40 = *(uint64_t *)(v14 + 48);
        *((uint64_t *)&v40 + 1) = v19 | 0x3F80000000000000LL;
        glitch::core::CMatrix4_float_id_d51f95::transformVect(updated, (float *)&v40);
        goto LABEL_30;
      case 0x1E:
        v16 = *((uint32_t *)a4 + 21);
        v17 = *(uint32_t *)(v16 + 40);
        *(uint64_t *)&v40 = *(uint64_t *)(v16 + 32);
        *((uint64_t *)&v40 + 1) = v17;
        v18 = *((uint8_t *)a5 + 9);
        if ( v18 != 7 )
          goto LABEL_22;
        goto LABEL_31;
      case 0x1F:
        v12 = *((int8_t *)a2 + 4696) >= 0;
        v40 = 0;
        updated = (float *)((char *)a2 + 3480);
        if ( !v12 )
          updated = (float *)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::updateMatrixForShader(
                               (int)(uintptr_t)(a2),
                               83,
                               0);
        v14 = *((uint32_t *)a4 + 21);
        if ( *((uint16_t *)a4 + 50) == 2 )
        {
LABEL_57:
          v30 = *(float *)(v14 + 36);
          v31 = *(float *)(v14 + 32);
          v32 = *(float *)(v14 + 40);
          v33 = (float)((float)(updated[5] * v30) + (float)(updated[1] * v31)) + (float)(updated[9] * v32);
          v34 = (float)(updated[6] * v30) + (float)(updated[2] * v31);
          v35 = (float)(v30 * updated[4]) + (float)(v31 * *updated);
          v36 = updated[10] * v32;
          v37 = v32 * updated[8];
          HIDWORD(v40) = 0;
          *((float *)&v40 + 1) = v33;
          *((float *)&v40 + 2) = v34 + v36;
          *(float *)&v40 = v35 + v37;
        }
        else
        {
          v15 = *(uint32_t *)(v14 + 56);
          *(uint64_t *)&v40 = *(uint64_t *)(v14 + 48);
          *((uint64_t *)&v40 + 1) = v15 | 0x3F80000000000000LL;
          glitch::core::CMatrix4_float_id_d51f95::transformVect(updated, (float *)&v40);
          glitch::core::detail::CVector4Base_float_id_71a1c1::normalize((glitch::core::detail::CVector4Base<float> *)&v40);
        }
LABEL_30:
        v18 = *((uint8_t *)a5 + 9);
        if ( v18 == 7 )
          goto LABEL_31;
LABEL_22:
        if ( v18 == 8 )
          goto LABEL_23;
        return;
      case 0x20:
        // x86 0xde98a0: glUniform3fv(loc, 1, a4 + 0x38)
        glUniform3fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 0x38));
        return;
      case 0x21:
        // x86 0xde9888: glUniform1f(loc, *(float*)(a4 + 0x24))
        glUniform1f(*((uint32_t *)a5 + 1), *(const GLfloat *)((const char *)a4 + 0x24));
        return;
      case 0x2C:
        // x86 0xde9b40: glUniform1f(loc, *(float*)(a4 + 0x4C))
        glUniform1f(*((uint32_t *)a5 + 1), *(const GLfloat *)((const char *)a4 + 0x4C));
        return;
      case 0x22:
        v11 = *((uint8_t *)a5 + 9);
        if ( v11 == 7 )
          glUniform3fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 4));
        else if ( v11 == 8 )
          glUniform4fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 4));
        return;
      case 0x23:
        v10 = *((uint8_t *)a5 + 9);
        if ( v10 == 7 )
          glUniform3fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 0x14));
        else if ( v10 == 8 )
          glUniform4fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 0x14));
        return;
      case 0x24:
        v27 = *((uint8_t *)a5 + 9);
        if ( v27 == 7 )
          glUniform3fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 0x28));
        else if ( v27 == 8 )
          glUniform4fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)((const char *)a4 + 0x28));
        return;
      case 0x26:
        v25 = *((uint8_t *)a5 + 9);
        if ( v25 == 7 )
        {
          *(uint64_t *)&v40 = *(uint64_t *)((char *)a4 + 4);
          DWORD2(v40) = *((uint32_t *)a4 + 3);
          v28 = *((float *)a4 + 4);
          goto LABEL_53;
        }
        if ( v25 != 8 )
          return;
        *(uint64_t *)&v40 = *(uint64_t *)((char *)a4 + 4);
        DWORD2(v40) = *((uint32_t *)a4 + 3);
        v23 = *((float *)a4 + 4);
        goto LABEL_41;
      case 0x27:
        v24 = *((uint8_t *)a5 + 9);
        if ( v24 == 7 )
        {
          *(uint64_t *)&v40 = *(uint64_t *)((char *)a4 + 20);
          DWORD2(v40) = *((uint32_t *)a4 + 7);
          v28 = *((float *)a4 + 8);
          goto LABEL_53;
        }
        if ( v24 != 8 )
          return;
        *(uint64_t *)&v40 = *(uint64_t *)((char *)a4 + 20);
        DWORD2(v40) = *((uint32_t *)a4 + 7);
        v23 = *((float *)a4 + 8);
        goto LABEL_41;
      case 0x28:
        v22 = *((uint8_t *)a5 + 9);
        if ( v22 == 7 )
        {
          *(uint64_t *)&v40 = *((uint64_t *)a4 + 5);
          DWORD2(v40) = *((uint32_t *)a4 + 12);
          v28 = *((float *)a4 + 13);
LABEL_53:
          *((float *)&v40 + 3) = v28;
          v29 = *((float *)a4 + 9);
          *((float *)&v40 + 3) = v28 * v29;
          *(float *)&v40 = *(float *)&v40 * v29;
          *((float *)&v40 + 1) = *((float *)&v40 + 1) * v29;
          *((float *)&v40 + 2) = v29 * *((float *)&v40 + 2);
LABEL_31:
          glUniform3fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)&v40);
        }
        else if ( v22 == 8 )
        {
          *(uint64_t *)&v40 = *((uint64_t *)a4 + 5);
          DWORD2(v40) = *((uint32_t *)a4 + 12);
          v23 = *((float *)a4 + 13);
LABEL_41:
          *((float *)&v40 + 3) = v23;
          v26 = *((float *)a4 + 9);
          *((float *)&v40 + 3) = v23 * v26;
          *(float *)&v40 = *(float *)&v40 * v26;
          *((float *)&v40 + 1) = *((float *)&v40 + 1) * v26;
          *((float *)&v40 + 2) = v26 * *((float *)&v40 + 2);
LABEL_23:
          glUniform4fv(*((uint32_t *)a5 + 1), 1, (const GLfloat *)&v40);
        }
        break;
      case 0x2B:
        *((uint8_t *)a4 + 102) |= 8u;
        glUniform1f(*((uint32_t *)a5 + 1), *(const GLfloat *)((const char *)a4 + 0x50));
        return;
      case 0x2E:
        if ( (*((uint8_t *)a4 + 102) & 4) != 0 )
        {
          glitch::video::CLight::refreshAttenuationLookupTable(a4, a2);
          v5 = (glf::Thread::Self *)(a2);
        }
        v7 = nullptr;
        LODWORD(v40) = *((uint32_t *)a4 + 24);
        v6 = LODWORD(v40);
        if ( LODWORD(v40) == 0 )
          goto LABEL_8;
        goto LABEL_7;
      case 0x2F:
        if ( (*((uint8_t *)a4 + 102) & 8) != 0 )
        {
          glitch::video::CLight::refreshSpotLookupTable(a4, a2);
          v5 = (glf::Thread::Self *)(a2);
        }
        v7 = nullptr;
        LODWORD(v40) = *((uint32_t *)a4 + 23);
        v6 = LODWORD(v40);
        if ( LODWORD(v40) != 0 )
        {
LABEL_7:
          v39 = v5;
          sub_8B1B00((volatile int32_t *)(v6 + 4));
          v7 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)(uintptr_t)LODWORD(v40);
          v5 = v39;
        }
LABEL_8:
        v8 = *((uint8_t *)a5 + 10);
        v9 = *((uint32_t *)a5 + 1);
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
          v5,
          v8,
          v7,
          *(uint32_t *)(*((uint32_t *)v7 + 4) + 36) & 7);
        glUniform1i(v9, v8);
        sub_5ED480((int *)&v40);
        return;
      default:
        return;
    }
  }
}


// ============================================================================
// Address:   0xde9d90 (size: 67 bytes)
// Symbol:    _ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEE20commitLightParameterEPKNS0_11CGLSLShaderEPKNS0_6CLightERKNS0_19SShaderParameterDefE
// Demangled: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::commitLightParameter(glitch::video::CGLSLShader const*,glitch::video::CLight const*,glitch::video::SShaderParameterDef const&)
// ============================================================================
template <>
void glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::commitLightParameter(
        glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self,
        const glitch::video::CGLSLShader::Self *a2,
        const glitch::video::CLight::Self *a3,
        const glitch::video::SShaderParameterDef::Self *a4)
{
  glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>::commitLightParameter(
    (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012),
    self,
    a2,
    a3,
    a4);
}


// ============================================================================
// Address:   0xde9de0 (size: 405 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture19generateMipmapsImplEv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::generateMipmapsImpl(void)
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::generateMipmapsImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *self)
{
  glf::Thread::Self *v1;
  GLenum v2;
  glf::App::Self *Instance;
  glf::App::Self *v4;
  glf::App::Self *v5;
  glf::App::Self *v6;
  bool IsMain;
  int v8;

  v1 = *(glf::Thread::Self **)(*((uint32_t *)self + 4) + 24);
  v8 = *((uint32_t *)v1 + 23);
  IsMain = glf::Thread::sIsMain();
  v2 = dword_1CAB160[*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7];
  if ( IsMain )
  {
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
      v1,
      v8 - 1,
      self,
      *(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7);
    glf::Thread::sIsMain();
    if ( v8 - 1 != *((uint32_t *)v1 + 250) )
    {
      glActiveTexture(v8 + 33983);
      *((uint32_t *)v1 + 250) = v8 - 1;
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
    }
  }
  else
  {
    glBindTexture(v2, *((uint32_t *)self + 9));
  }
  if ( ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 14) & 7u) <= 1 )
  {
    glTexParameteri(v2, 0x2801u, 9984);
    v5 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v5);
    glGenerateMipmap(v2);
    v6 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v6);
    glTexParameteri(v2, 0x2801u, dword_1CAB1A0[(*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 14) & 7]);
  }
  else
  {
    glGenerateMipmap(v2);
  }
  v4 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v4);
  if ( !IsMain )
  {
    glBindTexture(v2, 0);
    *((uint8_t *)self + 40) = 1;
    glFlush();
  }
}


// ============================================================================
// Address:   0xde9f80 (size: 430 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget17compileAttachmentEiiRKNS0_21IMultipleRenderTarget11SAttachmentEj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::compileAttachment(int,int,glitch::video::IMultipleRenderTarget::SAttachment const&,unsigned int)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::compileAttachment(
        glf::Thread::Self **self,
        glf::App::Self *a2,
        int a3,
        const glitch::video::IMultipleRenderTarget::SAttachment::Self *a4)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  glf::App::Self *v9;
  glf::App::Self *Instance;
  int v12;
  glf::App::Self *v13;
  glf::App::Self *v14;
  glf::App::Self *v15;
  typedef glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint32_t _g4_t_v18[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v16)) > _g4_s0 ? (12u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v18)) > _g4_s2 ? (28u + sizeof(_g4_t_v18)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);

  if ( *(uint8_t *)a4 == 0 )
  {
    v4 = *((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)a4
         + 1);
    v5 = *((uint32_t *)v4 + 4);
    v6 = *(uint32_t *)(v5 + 36) & 7;
    if ( (*(uint16_t *)(v5 + 42) & 0xFFE2) != 0 )
    {
      v16 = *((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)a4
            + 1);
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
        *(self + 2),
        *((uint32_t *)*(self + 2) + 23) - 1,
        v16,
        v6);
      v4 = v16;
      if ( v6 != 3 )
        goto LABEL_4;
    }
    else if ( v6 != 3 )
    {
LABEL_4:
      v7 = dword_1CAB160[v6];
LABEL_5:
      glFramebufferTexture2D(a2, a3, v7, *((uint32_t *)v4 + 9), *((uint8_t *)a4 + 2));
      goto LABEL_9;
    }
    v7 = *((uint8_t *)a4 + 1) + 34069;
    goto LABEL_5;
  }
  v8 = *((uint32_t **)a4 + 1);
  if ( v8[6] == 0 )
  {
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    v12 = v8[2];
    v17 = v8[5];
    glGenRenderbuffers((char *)&dword_0 + 1, v18);
    v13 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v13);
    glBindRenderbuffer(0x8D41u, v18[0]); // GL_RENDERBUFFER
    v14 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v14);
    glRenderbufferStorage(0x8D41u, *(uint32_t *)(v17 + 24 * v12 + 1524), v8[3], v8[4]); // GL_RENDERBUFFER
    v15 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v15);
    v8[6] = v18[0];
  }
  glFramebufferRenderbuffer(a2, a3, 36161, v8[6]);
LABEL_9:
  v9 = (glf::App::Self *)glf::App::GetInstance();
  return glf::App::HasContext(v9);
}


// ============================================================================
// Address:   0xdea130 (size: 1317 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture8bindImplEjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::bindImpl(unsigned int,unsigned int)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::bindImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *self,
        unsigned int a2,
        unsigned int a3)
{
  glf::App::Self *Instance;
  int v4;
  int v5;
  int v6;
  bool IsMain;
  char v8;
  glf::App::Self *v9;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **v10;
  glf::App::Self *v11;
  int v12;
  int updated;
  int16_t v14;
  int v16;
  glf::App::Self *v17;
  GLuint v18;
  char v19;
  int v20;
  glf::App::Self *v21;
  glf::App::Self *v22;
  int v23;
  uint8_t v24;
  int v25;
  int v26;
  int16_t v27;
  glf::App::Self *v28;
  int v29;
  char v30;
  bool v31;
  int v32;
  char v33;
  char v34;
  char v35;
  char v36;
  char v37;
  char v38;
  char v39;
  char v40;
  char v41;
  char v42;
  int v43;
  float v44;
  bool v45;
  char v46;

  Instance = (glf::App::Self *)glf::App::GetInstance();
  if ( (uint8_t)glf::App::HasContext(Instance) == 0 )
  {
    updated = 0;
    glitch::video::CCommonGLDriverBase::CTextureBase::deferredBindImpl((glitch::video::CCommonGLDriverBase::CTextureBase::Self *)(self), a2, a3);
    return updated;
  }
  v4 = *((uint32_t *)self + 4);
  v5 = *(uint32_t *)(v4 + 24);
  v6 = v5 + 32 * (*(uint32_t *)(v4 + 36) & 7) + 1232;
  IsMain = glf::Thread::sIsMain();
  if ( *((uint32_t *)self + 9) == 0 )
  {
    *(uint8_t *)(*((uint32_t *)self + 4) + 44) &= ~0x10u;
    v31 = IsMain;
    glGenTextures(1, (GLuint *)self + 9);
    v17 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v17);
    v18 = *((uint32_t *)self + 9);
    if ( v18 == 0 )
    {
      v8 = 0;
      updated = 0;
      *(uint8_t *)(*((uint32_t *)self + 4) + 44) |= 0x10u;
      v12 = *((uint32_t *)self + 4);
      goto LABEL_11;
    }
    v19 = 1;
    if ( v31 )
    {
      v19 = 0;
      if ( *(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)(v6 + 4 * *(uint32_t *)(v5 + 1000)) != self )
      {
        v32 = *(uint32_t *)(v5 + 92);
        glf::Thread::sIsMain();
        v20 = v32 - 1;
        if ( v32 - 1 != *(uint32_t *)(v5 + 1000) )
        {
          glActiveTexture(v32 + 33983);
          *(uint32_t *)(v5 + 1000) = v32 - 1;
          v21 = (glf::App::Self *)glf::App::GetInstance();
          glf::App::HasContext(v21);
          v20 = v32 - 1;
        }
        *(uint32_t *)(v6 + 4 * v20) = (uint32_t)(uintptr_t)(self);
        v19 = 0;
        v18 = *((uint32_t *)self + 9);
      }
    }
    v33 = v19;
    glBindTexture(dword_1CAB160[*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7], v18);
    v22 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v22);
    v23 = *((uint32_t *)self + 4);
    v44 = *(float *)(v23 + 60);
    v8 = v33;
    v24 = *(uint8_t *)(v23 + 47);
    v25 = (*(uint32_t *)(v23 + 36) >> 14) & 7;
    v45 = v24 > 1u;
    if ( v24 > 1u )
    {
      if ( ((*(uint32_t *)(v23 + 36) >> 14) & 7u) <= 1 )
      {
        glitch::video::ITexture::setMinFilter(self, 2);
        v23 = *((uint32_t *)self + 4);
        v8 = v33;
        v24 = *(uint8_t *)(v23 + 47);
      }
      v26 = v24 - 1;
      if ( v44 != (float)v26 )
      {
        v34 = v8;
        glitch::video::ITexture::setMaxLOD(self, (float)v26);
        v23 = *((uint32_t *)self + 4);
        v8 = v34;
      }
    }
    *(uint8_t *)(v23 + 44) |= 8u;
    v27 = *(uint16_t *)(*((uint32_t *)self + 4) + 42);
    if ( (v27 & 0xFFE0) != 0 )
    {
      v41 = v8;
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(self);
      v8 = v41;
      v27 = *(uint16_t *)(*((uint32_t *)self + 4) + 42);
    }
    updated = 0;
    if ( (v27 & 2) != 0 )
    {
      v35 = v8;
      updated = glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateData(
                  self,
                  1);
      v8 = v35;
    }
    if ( !v45 )
    {
      v12 = *((uint32_t *)self + 4);
      goto LABEL_11;
    }
    v46 = 0;
    if ( v25 != 2 )
    {
      v36 = v8;
      glitch::video::ITexture::setMinFilter(self, v25);
      v46 = 1;
      v8 = v36;
    }
    v12 = *((uint32_t *)self + 4);
    if ( v44 == (float)(*(uint8_t *)(v12 + 47) - 1) )
    {
      if ( v46 == 0 )
        goto LABEL_11;
    }
    else
    {
      v42 = v8;
      glitch::video::ITexture::setMaxLOD(self, v44);
      v8 = v42;
    }
    v37 = v8;
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(self);
    v12 = *((uint32_t *)self + 4);
    v8 = v37;
    goto LABEL_11;
  }
  if ( IsMain )
  {
    v8 = 0;
    if ( *(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)(v6 + 4 * *(uint32_t *)(v5 + 1000)) != self )
    {
      v29 = *(uint32_t *)(v5 + 92);
      v43 = v29 - 1;
      glf::Thread::sIsMain();
      if ( v29 - 1 != *(uint32_t *)(v5 + 1000) )
      {
        glActiveTexture(v29 + 33983);
        *(uint32_t *)(v5 + 1000) = v43;
        v9 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v9);
      }
      v10 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)(v6 + 4 * v43);
      if ( *((uint8_t *)self + 40) != 0 || (v8 = 0, self != *v10) )
      {
        glBindTexture(dword_1CAB160[*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7], *((uint32_t *)self + 9));
        v11 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v11);
        *v10 = self;
        v8 = 0;
        *((uint8_t *)self + 40) = 0;
      }
    }
    v12 = *((uint32_t *)self + 4);
    updated = 0;
    v14 = *(uint16_t *)(v12 + 42);
    if ( (v14 & 0xFFE2) == 0 )
      goto LABEL_11;
    goto LABEL_44;
  }
  updated = 0;
  glBindTexture(dword_1CAB160[*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7], *((uint32_t *)self + 9));
  v28 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v28);
  v12 = *((uint32_t *)self + 4);
  v8 = 1;
  v14 = *(uint16_t *)(v12 + 42);
  if ( (v14 & 0xFFE2) != 0 )
  {
LABEL_44:
    if ( (v14 & 0xFFE0) != 0 )
    {
      v40 = v8;
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateParameters(self);
      v12 = *((uint32_t *)self + 4);
      v8 = v40;
      v14 = *(uint16_t *)(v12 + 42);
    }
    updated = 0;
    if ( (v14 & 2) != 0 )
    {
      v38 = v8;
      updated = glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture::updateData(
                  self,
                  0);
      v12 = *((uint32_t *)self + 4);
      v8 = v38;
    }
  }
LABEL_11:
  if ( (*(uint8_t *)(v12 + 44) & 0x10) != 0 )
  {
    if ( *((uint32_t *)self + 9) != 0 )
    {
      v39 = v8;
      (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, uint32_t, uint32_t))(*(uint32_t *)self + 76))(
        self,
        0,
        0);
      *(uint8_t *)(*((uint32_t *)self + 4) + 44) |= 0x10u;
      v8 = v39;
    }
  }
  else if ( (a2 & 1) != 0 || (*(uint8_t *)(v12 + 42) & 8) != 0 )
  {
    v30 = v8;
    v16 = (*(int (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *))(*(uint32_t *)self + 60))(self);
    v8 = v30;
    if ( v16 != 0 )
    {
      (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *, uint32_t, int, bool))(*(uint32_t *)self + 8))(
        self,
        0,
        1,
        (*(uint8_t *)(*((uint32_t *)self + 4) + 44) & 2) != 0);
      v8 = v30;
    }
  }
  if ( v8 != 0 )
  {
    glBindTexture(dword_1CAB160[*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7], 0);
    *((uint8_t *)self + 40) = 1;
    glFlush();
  }
  return updated;
}


// ============================================================================
// Address:   0xdea660 (size: 1025 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE19readFramebufferImplERKNS_4core4rectIiEENS0_14E_PIXEL_FORMATEjNS0_18E_FRAMEBUFFER_FLIPENS0_22E_FRAMEBUFFER_ROTATIONEPv
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::readFramebufferImpl(glitch::core::rect<int> const&,glitch::video::E_PIXEL_FORMAT,unsigned int,glitch::video::E_FRAMEBUFFER_FLIP,glitch::video::E_FRAMEBUFFER_ROTATION,void *)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::readFramebufferImpl(
        int a1,
        GLint *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        char *a7)
{
  int v7;
  int v8;
  GLsizei v10;
  int v11;
  int v12;
  GLint v13;
  int v14;
  int v15;
  char *v16;
  char v17;
  void *v18;
  int v19;
  size_t v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  unsigned int v24;
  __m128i *v25;
  int v26;
  typedef glitch::core::Self *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef void *_g4_t_v29;
  typedef GLenum _g4_t_v30;
  typedef GLenum _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef size_t _g4_t_v33;
  typedef size_t _g4_t_v34;
  typedef GLsizei _g4_t_v35;
  typedef int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef bool _g4_t_v38;
  typedef int _g4_t_v39;
  typedef GLint _g4_t_v40;
  typedef int _g4_t_v41;
  typedef GLsizei _g4_t_v42;
  typedef GLint _g4_t_v43;
  typedef GLint _g4_t_v44;
  typedef char *_g4_t_v45;
  typedef bool _g4_t_v46;
  typedef glitch::core::Self *_g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef uint8_t _g4_t_pixels[76];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v27)) > _g4_s0 ? (0u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v28)) > _g4_s1 ? (4u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v29)) > _g4_s2 ? (4u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v30)) > _g4_s3 ? (16u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v31)) > _g4_s4 ? (20u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v32)) > _g4_s5 ? (56u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v33)) > _g4_s6 ? (56u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v34)) > _g4_s7 ? (60u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v35)) > _g4_s8 ? (64u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v36)) > _g4_s9 ? (64u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v37)) > _g4_s10 ? (68u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v38)) > _g4_s11 ? (72u + sizeof(_g4_t_v38)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v39)) > _g4_s12 ? (76u + sizeof(_g4_t_v39)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v40)) > _g4_s13 ? (80u + sizeof(_g4_t_v40)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v41)) > _g4_s14 ? (80u + sizeof(_g4_t_v41)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v42)) > _g4_s15 ? (84u + sizeof(_g4_t_v42)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v43)) > _g4_s16 ? (88u + sizeof(_g4_t_v43)) : _g4_s16,
    _g4_s18 = (92u + sizeof(_g4_t_v44)) > _g4_s17 ? (92u + sizeof(_g4_t_v44)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v45)) > _g4_s18 ? (92u + sizeof(_g4_t_v45)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v46)) > _g4_s19 ? (96u + sizeof(_g4_t_v46)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v47)) > _g4_s20 ? (96u + sizeof(_g4_t_v47)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v48)) > _g4_s21 ? (96u + sizeof(_g4_t_v48)) : _g4_s21,
    _g4_s23 = (112u + sizeof(_g4_t_pixels)) > _g4_s22 ? (112u + sizeof(_g4_t_pixels)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 56u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 56u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 60u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 64u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 72u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 76u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 80u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 80u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 84u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 88u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 92u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 92u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 96u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 96u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 96u);
  _g4_t_pixels &pixels = *reinterpret_cast<_g4_t_pixels *>(_g4_sf + 112u);

  v7 = a1;
  if ( (glitch::video::pixel_format::detail::PFDTable[40 * a3] & 0x30) != 0 )
  {
    v8 = 0;
    glitch::os::Printer::logf(3, (int)(uintptr_t)("readFramebufferImpl: reading depth/stencil not supported"));
    return v8;
  }
  v44 = a2[3];
  v42 = v44 - a2[1];
  v40 = *a2;
  v10 = a2[2] - *a2;
  if ( v42 <= 1 )
  {
    v19 = *(uint32_t *)(a1 + 300);
    LOBYTE(v38) = 0;
    v46 = false;
    goto LABEL_25;
  }
  if ( a5 == 1 )
  {
    v19 = *(uint32_t *)(a1 + 300);
    LOBYTE(v38) = 1;
    v46 = true;
LABEL_25:
    if ( v19 != a1 + 304 )
      goto LABEL_8;
    goto LABEL_26;
  }
  if ( *(uint32_t *)(a1 + 300) != a1 + 304 )
  {
    LOBYTE(v38) = 0;
    v46 = false;
LABEL_8:
    v11 = *(uint32_t *)(a1 + 304);
LABEL_9:
    v12 = *(uint32_t *)(v11 + 52) + *(uint32_t *)(v11 + 16);
    goto LABEL_10;
  }
  v38 = a5 == 0;
  v46 = a5 == 0;
LABEL_26:
  v11 = *(uint32_t *)(a1 + 304);
  if ( (*(uint8_t *)(v11 + 56) & 1) == 0 )
    goto LABEL_9;
  v12 = *(uint32_t *)(v11 + 48) + *(uint32_t *)(v11 + 12);
LABEL_10:
  v13 = v12 - v44;
  if ( !v46 )
    v13 = a2[1];
  v43 = v13;
  v14 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[621];
  v39 = v14 * v10;
  if ( a4 == v14 * v10 && a3 == 15 && a6 == 1 )
  {
    v47 = nullptr;
    v45 = a7;
    v16 = nullptr;
    v15 = (int)(uintptr_t)(a7);
  }
  else if ( v14 * v10 * v42 > 64 )
  {
    v33 = v14 * v10 * v42;
    if ( (signed int)v33 > glitch::core::getProcessBufferHeapAvailableMemory(v27) )
    {
      v15 = (int)(uintptr_t)(operator new[](v33));
      v20 = v33;
      v45 = (char *)v15;
      v41 = v33 - 1;
      if ( v33 != 0 )
      {
        v21 = -v15 & 0xF;
        if ( v21 > v33 )
          v21 = v33;
        v48 = v21;
        if ( v21 == 0 )
          goto LABEL_49;
        v22 = 0;
        v35 = v10;
        do
        {
          *(uint8_t *)v15 = 0;
          v23 = v33 - 2 - v22++;
          ++v15;
        }
        while ( v48 > v22 );
        v20 = v33;
        v41 = v23;
        v7 = a1;
        v10 = v35;
        if ( v48 != v33 )
        {
LABEL_49:
          v34 = v20 - v48;
          v37 = (v20 - v48) >> 4;
          v36 = 16 * v37;
          if ( 16 * v37 == 0 )
            goto LABEL_42;
          v24 = 0;
          v25 = (__m128i *)&v45[v48];
          do
          {
            ++v24;
            *v25++ = g4_m128_from<__m128i>(0LL);
          }
          while ( v37 > v24 );
          v15 += v36;
          v41 -= v36;
          if ( v34 != v36 )
          {
LABEL_42:
            v26 = v41;
            do
            {
              --v26;
              *(uint8_t *)v15++ = 0;
            }
            while ( v26 != -1 );
          }
        }
        v16 = v45;
        v47 = nullptr;
        v15 = (int)(uintptr_t)(v45);
        v40 = *a2;
      }
      else
      {
        v47 = nullptr;
        v40 = *a2;
        v16 = (char *)v15;
      }
    }
    else
    {
      v15 = glitch::core::allocProcessBuffer(v33, v28);
      v47 = (glitch::core::Self *)v15;
      v45 = (char *)v15;
      v16 = nullptr;
      v40 = *a2;
    }
  }
  else
  {
    v15 = (int)(uintptr_t)(pixels);
    v47 = nullptr;
    v16 = nullptr;
    v45 = (char *)(pixels);
  }
  v31 = *(uint32_t *)(v7 + 1880);
  v30 = *(uint32_t *)(v7 + 1876);
  v32 = v16;
  v8 = 0;
  glReadPixels(v40, v43, v10, v42, v30, v31, (GLvoid *)v15);
  v17 = glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::testGLError();
  v18 = v32;
  if ( v17 == 0 )
  {
    v8 = glitch::video::pixel_format::convert(15, v45, v39, a3, a7, a4, v10, v42, v38, a6 - 1);
    v18 = v32;
  }
  if ( v18 != nullptr )
    operator delete[](v18);
  if ( v47 == nullptr )
    return v8;
  glitch::core::releaseProcessBuffer(v47, v29);
  return v8;
}


// ============================================================================
// Address:   0xdeaa70 (size: 781 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer16flushDirtyRangesEj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::flushDirtyRanges(unsigned int)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::flushDirtyRanges(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self,
        char a2)
{
  char *v2;
  int v3;
  glitch::core::Self *v4;
  int result;
  glf::App::Self *v6;
  glf::App::Self *v7;
  uint32_t *v8;
  int v9;
  glf::App::Self *v10;
  glf::App::Self *v11;
  glf::App::Self *v12;
  glf::App::Self *Instance;
  int v14;
  typedef void *_g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef void *_g4_t_v18;
  typedef int16_t _g4_t_v19;
  typedef bool _g4_t_IsMain;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef glitch::core::Self *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef uint32_t _g4_t_v29[3];
  typedef GLint _g4_t_params[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v16)) > _g4_s1 ? (24u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v17)) > _g4_s2 ? (24u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v18)) > _g4_s3 ? (24u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v19)) > _g4_s4 ? (28u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (31u + sizeof(_g4_t_IsMain)) > _g4_s5 ? (31u + sizeof(_g4_t_IsMain)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v21)) > _g4_s6 ? (32u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v22)) > _g4_s7 ? (36u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v23)) > _g4_s8 ? (36u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v24)) > _g4_s9 ? (40u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v25)) > _g4_s10 ? (40u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v26)) > _g4_s11 ? (44u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v27)) > _g4_s12 ? (44u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v28)) > _g4_s13 ? (48u + sizeof(_g4_t_v28)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v29)) > _g4_s14 ? (52u + sizeof(_g4_t_v29)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_params)) > _g4_s15 ? (64u + sizeof(_g4_t_params)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_IsMain &IsMain = *reinterpret_cast<_g4_t_IsMain *>(_g4_sf + 31u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 52u);
  _g4_t_params &params = *reinterpret_cast<_g4_t_params *>(_g4_sf + 64u);

  v2 = (char *)self + 36;
  glGetIntegerv((GLenum)*(&off_1CAB218 + (*((uint8_t *)self + 32) & 0xF)), params);
  v26 = *((uint32_t *)self + 2);
  v24 = *((uint8_t *)self + 32) >> 4;
  v16 = *(uint32_t *)(v26 + 248);
  glitch::video::IBuffer::CDirtyRangeSet::merge(
    (glitch::video::IBuffer::CDirtyRangeSet::Self *)((char *)self + 4 * *((uint8_t *)self + 60) + 36),
    v16);
  v29[0] = 0;
  if ( v24 == 1 )
  {
    v22 = glitch::video::IBuffer::CDirtyRangeSet::clear(v2, v29);
  }
  else
  {
    v22 = glitch::video::IBuffer::CDirtyRangeSet::merge((glitch::video::IBuffer::CDirtyRangeSet::Self *)v2, v24, (const glitch::video::IBuffer::CDirtyRangeSet::Self *)(uintptr_t)v16, (int)(uintptr_t)v29);
    if ( (a2 & 1) != 0 )
      glitch::video::IBuffer::CDirtyRangeSet::clear((glitch::video::IBuffer::CDirtyRangeSet::Self *)&v2[4
                                                                                                * *((uint8_t *)self
                                                                                                  + 61)]);
  }
  v25 = *((uint32_t *)self + 3);
  v3 = dword_1CAB200[*((uint8_t *)self + 32) & 0xF];
  if ( (a2 & 2) == 0 )
  {
    v4 = (glitch::core::Self *)v29[0];
    result = v29[0] + 8 * v22;
    v27 = (glitch::core::Self *)result;
    if ( result == v29[0] )
      goto LABEL_8;
    do
    {
      v15 = *(void **)v4;
      glBufferSubData(v3, (GLintptr)((uint32_t *)v4)[0], (GLsizeiptr)((uint32_t *)v4)[1], (const void *)(uintptr_t)(v25 + ((uint32_t *)v4)[0]));
      v4 = (glitch::core::Self *)((char *)v4 + 8);
    }
    while ( v27 != v4 );
    goto LABEL_7;
  }
  v17 = *((uint8_t *)self + 32) & 0xF;
  v21 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12);
  IsMain = glf::Thread::sIsMain();
  if ( IsMain )
  {
    v19 = *((uint16_t *)self + 31);
    glf::Thread::sIsMain();
    if ( (v19 & 1) != 0 || (v14 = *(uint32_t *)(v26 + 4 * (v17 + 244)), _mm_mfence(), v21 != v14) )
    {
      glBindBuffer(v3, v21);
      v19 &= ~1u;
      *(uint32_t *)(v26 + 4 * (v17 + 244)) = v21;
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
    }
    *((uint16_t *)self + 31) = v19;
  }
  else
  {
    v6 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v6);
    glBindBuffer(v3, v21);
  }
  v7 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v7);
  v8 = (uint32_t *)v29[0];
  v23 = v29[0] + 8 * v22;
  result = v23;
  if ( v23 != v29[0] )
  {
    v28 = v3;
    do
    {
      v9 = *v8;
      v18 = (void *)(*(int (**)(int, uint32_t, uint32_t, int))(v26 + 2888))(
                      v28,
                      *v8,
                      v8[1],
                      (a2 & 4) == 0 ? 34 : 38);
      v10 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v10);
      memcpy(v18, (const void *)(v25 + v9), v8[1]);
      v8 += 2;
      (*(void (**)(int))(v26 + 2880))(v28);
      v11 = (glf::App::Self *)glf::App::GetInstance();
      result = glf::App::HasContext(v11);
    }
    while ( (uint32_t *)v23 != v8 );
    v3 = v28;
  }
  if ( IsMain )
  {
LABEL_7:
    v4 = (glitch::core::Self *)v29[0];
    goto LABEL_8;
  }
  glBindBuffer(v3, 0);
  v12 = (glf::App::Self *)glf::App::GetInstance();
  result = glf::App::HasContext(v12);
  v4 = (glitch::core::Self *)v29[0];
LABEL_8:
  if ( v4 != nullptr )
    return ((glitch::core::releaseProcessBuffer(v4, v15)), (int)0);
  return result;
}


// ============================================================================
// Address:   0xdead80 (size: 985 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer6updateEj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(unsigned int)const
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self,
        char a2)
{
  int v2;
  char v3; // bp
  char v4; // di
  glf::App::Self *Instance;
  int v6;
  size_t n;
  int v8;
  int v9;
  glf::App::Self *v10;
  int result;
  glf::App::Self *v12;
  int v13;
  glf::App::Self *v14;
  glf::App::Self *v15;
  glf::App::Self *v16;
  void *dest;
  glf::App::Self *v18;
  glf::App::Self *v19;
  int v20;
  bool IsMain;
  int v22;
  glf::App::Self *v23;
  int v24;
  bool v25;
  int16_t v26;
  int v27;
  glf::App::Self *v28;
  int16_t v29;
  char v30;
  char v31;
  int v32;
  void *src;

  v2 = *((uint8_t *)self + 32);
  src = *((void **)self + 3);
  v32 = *((uint32_t *)self + 2);
  v22 = v2 & 0xF;
  v28 = (glf::App::Self *)dword_1CAB200[v22];
  if ( (uint8_t)(v2 >> 4) > 1u && (*((uint8_t *)self + 62) & 8) != 0 )
  {
    v3 = 5;
    v24 = glitch::video::CCommonGLDriverBase::CBufferBase::swapInternal((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self));
    v31 = 7;
    v4 = 1;
    v30 = 3;
  }
  else
  {
    v3 = 4;
    v31 = 6;
    v4 = 0;
    v30 = 2;
    v24 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12);
  }
  IsMain = glf::Thread::sIsMain();
  if ( IsMain )
  {
    v26 = *((uint16_t *)self + 31);
    glf::Thread::sIsMain();
    if ( (v26 & 1) != 0 || (v13 = *(uint32_t *)(v32 + 4 * (v22 + 244)), _mm_mfence(), v13 != v24) )
    {
      glBindBuffer(v28, v24);
      v26 &= ~1u;
      *(uint32_t *)(v32 + 4 * (v22 + 244)) = v24;
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
    }
    v6 = *((uint8_t *)self + 60);
    *((uint16_t *)self + 31) = v26;
    if ( *((uint32_t *)self + v6 + 9) == 0 )
      goto LABEL_8;
  }
  else
  {
    glBindBuffer(v28, v24);
    v6 = *((uint8_t *)self + 60);
    if ( *((uint32_t *)self + v6 + 9) == 0 )
    {
LABEL_8:
      n = *((uint32_t *)self + 5);
      if ( (a2 & 4) != 0 )
      {
        v8 = *((uint8_t *)self + 32) & 0xF;
        v27 = *((uint32_t *)self + v6 + 12);
        v23 = (glf::App::Self *)dword_1CAB200[v8];
        v25 = glf::Thread::sIsMain();
        if ( v25 )
        {
          v9 = v8 + 244;
          v29 = *((uint16_t *)self + 31);
          glf::Thread::sIsMain();
          if ( (v29 & 1) != 0 || (v20 = *(uint32_t *)(v32 + 4 * v9), _mm_mfence(), v27 != v20) )
          {
            glBindBuffer(v23, v27);
            v29 &= ~1u;
            *(uint32_t *)(v32 + 4 * v9) = v27;
            v10 = (glf::App::Self *)glf::App::GetInstance();
            glf::App::HasContext(v10);
          }
          *((uint16_t *)self + 31) = v29;
        }
        else
        {
          v15 = (glf::App::Self *)glf::App::GetInstance();
          glf::App::HasContext(v15);
          glBindBuffer(v23, v27);
        }
        v16 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v16);
        dest = (void *)(*(int (**)(glf::App::Self *, uint32_t, size_t, int))(v32 + 2888))(
                         v23,
                         0,
                         n,
                         (a2 & 1) == 0 ? 34 : 38);
        memcpy(dest, src, n);
        (*(void (**)(glf::App::Self *))(v32 + 2880))(v23);
        v18 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v18);
        if ( !v25 )
        {
          glBindBuffer(v23, 0);
          v19 = (glf::App::Self *)glf::App::GetInstance();
          glf::App::HasContext(v19);
        }
      }
      else
      {
        glBufferSubData((GLenum)(uintptr_t)v28, 0, (GLsizeiptr)n, src);
      }
      v14 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v14);
      result = (int)*((uint8_t *)self + 32) >> 4;
      if ( (uint8_t)result > 1u )
        result = (int)(uintptr_t)glitch::video::IBuffer::CDirtyRangeSet::add(
                   (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)((char *)self + 4 * *((uint8_t *)self + 60) + 36),
                   0,
                   n,
                   0);
      goto LABEL_19;
    }
  }
  if ( (a2 & 4) != 0 )
  {
    v3 = v31;
    v4 = v30;
  }
  if ( (a2 & 1) != 0 )
    v4 = v3;
  result = glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::flushDirtyRanges(
             self,
             v4);
LABEL_19:
  if ( !IsMain )
  {
    glBindBuffer(v28, 0);
    *((uint16_t *)self + 31) |= 1u;
    glFlush();
    v12 = (glf::App::Self *)glf::App::GetInstance();
    result = glf::App::HasContext(v12);
  }
  *((uint8_t *)self + 34) &= 0xBDu;
  return result;
}


// ============================================================================
// Address:   0xdeb160 (size: 127 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer16updateRangesImplERKNS0_7IBuffer14CDirtyRangeSetEjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::updateRangesImpl(glitch::video::IBuffer::CDirtyRangeSet const&,unsigned int,unsigned int)
// ============================================================================
template <>
int glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::updateRangesImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self,
        const glitch::video::IBuffer::CDirtyRangeSet::Self *a2,
        unsigned int a3,
        char a4)
{
  char v4; // di
  int v5;

  v4 = a4;
  v5 = *(uint32_t *)(*((uint32_t *)self + 2) + 256);
  if ( (v5 & 0x200) == 0 || (v5 & 0x100) == 0 )
    v4 = a4 & 0xFB;
  glitch::video::IBuffer::CDirtyRangeSet::merge(
    (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)((char *)self + 4 * *((uint8_t *)self + 61) + 36),
    a3,
    a2);
  return glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
           self,
           v4);
}


// ============================================================================
// Address:   0xdeb1e0 (size: 584 bytes)
// Symbol:    _ZNK6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer11subDataImplEjjPKvjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::subDataImpl(unsigned int,unsigned int,void const*,unsigned int,unsigned int)const
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::subDataImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self,
        unsigned int a2,
        size_t a3,
        void *a4,
        unsigned int a5,
        unsigned int a6)
{
  int v6;
  glf::App::Self *Instance;
  char HasContext;
  int v9;
  int v10;
  int v11;
  glf::App::Self *v12;
  glf::App::Self *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;

  v6 = *((uint32_t *)self + 2);
  if ( (a5 & 8) != 0 )
  {
    v14 = *((uint32_t *)self + 2);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    HasContext = glf::App::HasContext(Instance);
    v9 = v14;
    if ( HasContext != 0 )
    {
      if ( *((uint32_t *)self + 3) != 0 )
      {
        glitch::video::IBuffer::CDirtyRangeSet::add(
          (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)((char *)self + 4 * *((uint8_t *)self + 61) + 36),
          a2,
          a3,
          *(uint32_t *)(v14 + 248));
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
          self,
          0);
      }
      else
      {
        v18 = *((uint8_t *)self + 32) & 0xF;
        v10 = dword_1CAB200[v18];
        if ( (uint8_t)((int)*((uint8_t *)self + 32) >> 4) > 1u && (*((uint8_t *)self + 62) & 8) != 0 )
        {
          v11 = glitch::video::CCommonGLDriverBase::CBufferBase::swapInternal((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self));
          v9 = v14;
        }
        else
        {
          v11 = *((uint32_t *)self + *((uint8_t *)self + 60) + 12);
        }
        v16 = v9;
        v17 = v11;
        if ( glf::Thread::sIsMain() )
        {
          *((uint16_t *)self + 31) = glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setBuffer(
                                    v16,
                                    v18,
                                    v17,
                                    *((uint16_t *)self + 31));
          glBufferSubData(v10, (GLintptr)a2, (GLsizeiptr)a3, a4);
        }
        else
        {
          glBindBuffer(v10, v17);
          glBufferSubData(v10, (GLintptr)a2, (GLsizeiptr)a3, a4);
          v13 = (glf::App::Self *)glf::App::GetInstance();
          glf::App::HasContext(v13);
          glBindBuffer(v10, 0);
          *((uint16_t *)self + 31) |= 1u;
          glFlush();
        }
        v12 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v12);
      }
    }
    else
    {
      glitch::video::CCommonGLDriverBase::CBufferBase::subDataTask((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self), a2, a3, a4, a5, a6);
    }
  }
  else
  {
    if ( (a5 & 0x80) != 0 )
    {
      *((uint8_t *)self + 34) |= 0x40u;
    }
    else
    {
      v15 = *((uint32_t *)self + 2);
      (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *, uint32_t))(*(uint32_t *)self + 20))(
        self,
        0);
      v6 = v15;
    }
    glitch::video::IBuffer::CDirtyRangeSet::add(
      (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)((char *)self + 4 * *((uint8_t *)self + 61) + 36),
      a2,
      a3,
      *(uint32_t *)(v6 + 248));
  }
}


// ============================================================================
// Address:   0xdeb430 (size: 887 bytes)
// Symbol:    _ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandlerEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer8bindImplEjj
// Demangled: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::bindImpl(unsigned int,unsigned int)
// ============================================================================
template <>
void glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::bindImpl(
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *self,
        unsigned int a2,
        unsigned int a3)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *v3;
  glf::App::Self *Instance;
  char v5;
  int v6;
  glf::App::Self *v7;
  int v8;
  char *v9;
  glf::App::Self *v10;
  glf::App::Self *v11;
  GLenum Error;
  int v13;
  char *v14;
  char v15;
  int v16;
  char v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *v22;
  bool IsMain;
  int v24;
  int v25;

  v3 = self;
  Instance = (glf::App::Self *)glf::App::GetInstance();
  if ( (uint8_t)glf::App::HasContext(Instance) == 0 )
  {
    glitch::video::CCommonGLDriverBase::CBufferBase::deferredBindImpl((glitch::video::CCommonGLDriverBase::CBufferBase::Self *)(self), a2, a3);
    return;
  }
  v5 = *((uint8_t *)self + 34);
  v19 = *((uint32_t *)self + 3);
  if ( (v5 & 4) != 0 )
  {
    if ( (v5 & 0x42) != 0 )
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
        self,
        0);
LABEL_4:
    if ( (a2 & 1) != 0 && v19 != 0 )
      (*(void (**)(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *, uint32_t, int))(*(uint32_t *)v3 + 12))(
        v3,
        0,
        1);
    return;
  }
  v21 = *((uint8_t *)self + 32) & 0xF;
  v6 = dword_1CAB200[v21];
  if ( v6 == 0 )
    goto LABEL_4;
  v25 = *((uint32_t *)self + 2);
  v20 = (char *)self + 48;
  glGenBuffers(*((uint8_t *)self + 32) >> 4, (char *)self + 48);
  v7 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v7);
  IsMain = glf::Thread::sIsMain();
  v18 = *((uint32_t *)self + 5);
  v24 = (int)*(&off_1CAB338 + (*((uint8_t *)self + 33) & 0xE7));
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::testGLError();
  v22 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)((char *)self + 4 * (*((uint8_t *)self + 32) >> 4) + 48);
  if ( (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)((char *)self + 48) == v22 )
  {
    v9 = (char *)self + 48;
LABEL_41:
    v15 = 0;
    *((uint8_t *)v3 + 34) = *((uint8_t *)v3 + 34) & 0xF9 | 4;
  }
  else
  {
    v8 = *((uint32_t *)self + 12);
    if ( v8 != 0 )
    {
      v9 = (char *)self + 48;
      while ( 1 )
      {
        glBindBuffer(v6, v8);
        v10 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v10);
        glBufferData(v6, v18, v19, v24);
        v11 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v11);
        Error = glGetError();
        if ( Error != 0 )
          break;
        v9 += 4;
        if ( v22 == (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)v9 )
        {
          v3 = self;
          goto LABEL_41;
        }
        v8 = *(uint32_t *)v9;
        if ( *(uint32_t *)v9 == 0 )
        {
          v3 = self;
          v14 = (char *)self + 48;
          v13 = (v9 - v20) >> 2;
          goto LABEL_21;
        }
      }
      v3 = self;
      while ( 2 )
      {
        switch ( Error )
        {
          case 0x500u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_ENUM"), 3);
            goto LABEL_17;
          case 0x501u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_VALUE"), 3);
            goto LABEL_17;
          case 0x502u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_OPERATION"), 3);
            goto LABEL_17;
          case 0x503u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_OVERFLOW"), 3);
            goto LABEL_17;
          case 0x504u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_STACK_UNDERFLOW"), 3);
            goto LABEL_17;
          case 0x505u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_OUT_OF_MEMORY"), 3);
            Error = glGetError();
            if ( Error != 0 )
              continue;
            goto LABEL_20;
          case 0x506u:
            glitch::os::Printer::log((int)(uintptr_t)("GL_INVALID_FRAMEBUFFER_OPERATION"), 3);
            goto LABEL_17;
          default:
            glitch::os::Printer::logf(3, (int)(uintptr_t)("GL Unknown error 0x%x"), Error);
LABEL_17:
            Error = glGetError();
            if ( Error != 0 )
              continue;
LABEL_20:
            v13 = (v9 - v20) >> 2;
            v14 = (char *)self + 48;
            break;
        }
        break;
      }
    }
    else
    {
      v9 = (char *)self + 48;
      v13 = 0;
      v14 = (char *)self + 48;
    }
LABEL_21:
    *((uint8_t *)v3 + 34) |= 8u;
    glDeleteBuffers(v13, v14);
    v15 = 1;
  }
// ----------------------------------------------------------------------------
// Function: if_id  (binary VA: 0x0)
// Original: if
// ----------------------------------------------------------------------------
if (IsMain)
{
    v16 = 0;
    if ( v15 == 0 )
      v16 = *((uint32_t *)v9 - 1);
    *(uint32_t *)(v25 + 4 * v21 + 976) = v16;
  }

  else
  {
    v17 = v15;
    glBindBuffer(v6, 0);
    if ( v17 == 0 )
      *((uint16_t *)v3 + 31) |= 1u;
    glFlush();
    v15 = v17;
  }
  if ( v15 == 0 )
    goto LABEL_4;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::setupArrays  (binary VA: 0xdeb7b0)
// Original: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::setupArrays
// ----------------------------------------------------------------------------
int glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::setupArrays(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self, const glitch::video::CGLSLShader::Self *a2, const glitch::video::CVertexStreams::Self *a3, const uint8_t *a4)
{
  int v4;
  int result;
  uint16_t v6; // si
  int v7;
  int v8;
  int v9;
  int v10;
  glf::App::Self *v11;
  int v12;
  uint8_t v13;
  char *v14;
  int v15;
  char v16;
  glf::App::Self *v17;
  glf::App::Self *Instance;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  uint16_t v32;
  int v33;
  int v34;
  uint16_t v35;
  int v36;
  int16_t v37;
  int v38;
  int v39;
  bool v40;
  int v41;
  bool v42;

  v41 = 0;
  v42 = false;
  v34 = 0;
  v4 = *((uint32_t *)a2 + 4);
  result = v4 + 12 * *((uint8_t *)a2 + 44);
  v31 = result;
  if ( v4 != result )
  {
    v36 = 0;
    v38 = *((uint32_t *)a2 + 4);
    do
    {
      while ( 1 )
      {
        v35 = *(uint16_t *)(v38 + 8);
        v25 = *(uint8_t *)(v38 + 4);
        v12 = v25;
        v13 = a4[v25];
        if ( v13 != 0xFF )
          break;
LABEL_22:
        glVertexAttrib4f(
          v35,
          COERCE_FLOAT(dword_1CAB640[4 * v12]),
          COERCE_FLOAT(dword_1CAB640[4 * v12 + 1]),
          COERCE_FLOAT(dword_1CAB640[4 * v12 + 2]),
          COERCE_FLOAT(dword_1CAB640[4 * v12 + 3]));
        Instance = (glf::App::Self *)glf::App::GetInstance();
        result = glf::App::HasContext(Instance);
        v38 += 12;
        if ( v38 == v31 )
          goto LABEL_23;
      }
      v14 = (char *)a3 + 16 * v13 + 20;
      v15 = *(uint32_t *)v14;
      if ( v36 != *(uint32_t *)v14 )
      {
        v39 = 0;
        v40 = false;
        if ( v15 != 0 )
        {
          if ( (*(uint8_t *)(v15 + 33) & 0xE7) == 4 )
          {
            v33 = 0;
            v39 = *(uint32_t *)(v15 + 12);
            v40 = v39 != 0;
          }
          else
          {
            v16 = *(uint8_t *)(v15 + 34);
            if ( (v16 & 2) != 0 )
            {
              if ( (v16 & 4) != 0 )
                glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
                  (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)v15,
                  0);
              else
                glitch::video::IBuffer::bind((glitch::video::IBuffer::Self *)v15, 6u, 0);
            }
            v40 = true;
            v33 = *(uint32_t *)(v15 + 4 * *(uint8_t *)(v15 + 60) + 48);
          }
          v37 = *(uint16_t *)(v15 + 62);
          v28 = *(uint8_t *)(v15 + 32) & 0xF;
          glf::Thread::sIsMain();
          if ( (v37 & 1) != 0 || (v21 = *((uint32_t *)self + v28 + 244), _mm_mfence(), v33 != v21) )
          {
            glBindBuffer(dword_1CAB200[v28], v33);
            v37 &= ~1u;
            *((uint32_t *)self + v28 + 244) = v33;
            v17 = (glf::App::Self *)glf::App::GetInstance();
            glf::App::HasContext(v17);
          }
          *(uint16_t *)(v15 + 62) = v37 | 8;
        }
        v36 = v15;
        v41 = v39;
        v42 = v40;
      }
      if ( !v42 )
      {
        v12 = v25;
        goto LABEL_22;
      }
      v6 = *(uint16_t *)(v38 + 6);
      if ( *((uint16_t *)v14 + 6) <= v6 )
        v6 = *((uint16_t *)v14 + 6);
      v7 = *((uint32_t *)v14 + 1) + v41;
      v32 = v6;
      v8 = 0;
      v9 = *((uint16_t *)v14 + 5);
      v10 = *((uint16_t *)v14 + 7);
      if ( v9 != 6 )
      {
        LOBYTE(v8) = 1;
        v8 = ((v8 << ((v25) & 31)) & 0xCFFF0000) != 0;
      }
      glVertexAttribPointer(v35, v32, dword_1CAB820[v9], v8, v10, v7);
      v11 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v11);
      v38 += 12;
      result = 1 << ((v35) & 31);
      v34 |= 1 << ((v35) & 31);
    }
    while ( v38 != v31 );
  }
LABEL_23:
  if ( *((uint8_t *)self + 2872) != 0 )
  {
    result = v34;
    if ( v34 != 0 )
    {
      v19 = v34;
      v20 = 0;
      do
      {
        while ( (v19 & (1 << ((v20) & 31))) == 0 )
          ++v20;
        v29 = 1 << ((v20) & 31);
        v26 = v20;
        glEnableVertexAttribArray(v20);
        result = ~v29;
        v20 = v26 + 1;
        v19 &= ~v29;
      }
      while ( v19 != 0 );
    }
  }
  else
  {
    v22 = *((uint32_t *)self + 252) ^ v34;
    if ( v22 != 0 )
    {
      v23 = 0;
      do
      {
        result = 1 << ((v23) & 31);
        if ( (v22 & (1 << ((v23) & 31))) != 0 )
        {
          v30 = 1 << ((v23) & 31);
          v27 = v23;
          if ( (result & v34) != 0 )
          {
            glEnableVertexAttribArray(v23);
            v24 = v30;
            v23 = v27;
          }
          else
          {
            glDisableVertexAttribArray(v23);
            v23 = v27;
            v24 = v30;
          }
          result = ~v24;
          v22 &= result;
        }
        ++v23;
      }
      while ( v22 != 0 );
    }
  }
  *((uint32_t *)self + 252) = v34;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::SDrawSetup::Construct  (binary VA: 0xdebb70)
// Original: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::SDrawSetup::SDrawSetup
// ----------------------------------------------------------------------------
glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup * glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::SDrawSetup::Construct(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup *self, const glitch::video::CGLSLShader::Self **a2, const glitch::video::CVertexStreams::Self *a3, const glitch::video::CPrimitiveStream::Self *a4, uint8_t *a5)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  return (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::SDrawSetup *)glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::setupArrays((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)a2, a2[118], a3, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::redrawImpl  (binary VA: 0xdebbc0)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::redrawImpl
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::redrawImpl(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, GLsizei *a2)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *v2;
  const glitch::video::CPrimitiveStream::Self *v3;
  int v4;
  int v5;
  int v6;
  GLsizei v7;
  char v8;
  glf::App::Self *Instance;
  unsigned int v10;
  char *v11;
  int v12;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  GLenum v19;
  unsigned int v20;
  int v21;
  int v22;
  char *v23;
  GLsizei v24;
  int v25;
  unsigned int v26;
  int v27;
  uint16_t *v28;
  int v29;
  int v30;
  int16_t v31; // si
  int16_t v32;
  int PrimitiveCount;
  unsigned int v34;
  unsigned int v35;
  int v36;
  GLsizei count;
  void *counta;
  GLint countb;
  char *indices;
  char *indicesa;
  int v42;
  int v43;
  int v44;
  int16_t v45;
  int v46;
  GLsizei v47;
  uint16_t *v48;
  int v49;
  int v50;
  int v51;
  char *v52;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *v53;
  GLenum v54;
  int type;

  v2 = self;
  v3 = (const glitch::video::CPrimitiveStream::Self *)a2;
  v4 = *((uint32_t *)self + 122);
  *((uint32_t *)self + 210) |= 8u;
  v5 = **(uint32_t **)(*(uint32_t *)(*(uint32_t *)(v4 + 4) + 24) + 12 * *((uint8_t *)self + 483) + 4) >> 31;
  if ( *((uint32_t *)self + 65) == 1 )
    ++*(uint32_t *)((char *)self + ((v5 << 31 >> 31) & 4) + 220);
  else
    ++*(uint32_t *)((char *)self + ((uint8_t)v5 == 0 ? 0xFFFFFFFC : 0) + 232);
  v6 = *((uint32_t *)self + 54);
  *((uint32_t *)self + 54) = glitch::video::getPrimitiveCount(*((uint16_t *)a2 + 11), a2[2]) + v6;
  v7 = *a2;
  if ( *a2 != 0 )
  {
    if ( (*(uint8_t *)(v7 + 33) & 0xE7) == 4 )
    {
      v50 = 0;
      v54 = *(uint32_t *)(v7 + 12);
    }
    else
    {
      v8 = *(uint8_t *)(v7 + 34);
      if ( (v8 & 2) != 0 )
      {
        if ( (v8 & 4) != 0 )
          glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
            (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)v7,
            0);
        else
          glitch::video::IBuffer::bind((glitch::video::IBuffer::Self *)v7, 6u, 0);
      }
      v54 = 0;
      v50 = *(uint32_t *)(v7 + 4 * *(uint8_t *)(v7 + 60) + 48);
    }
    v45 = *(uint16_t *)(v7 + 62);
    v42 = *(uint8_t *)(v7 + 32) & 0xF;
    glf::Thread::sIsMain();
    if ( (v45 & 1) != 0 || (v16 = *((uint32_t *)self + v42 + 244), _mm_mfence(), v50 != v16) )
    {
      glBindBuffer(dword_1CAB200[v42], v50);
      v45 &= ~1u;
      *((uint32_t *)self + v42 + 244) = v50;
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
    }
    *(uint16_t *)(v7 + 62) = v45 | 8;
    v10 = (*((uint32_t *)self + 187) & 0x60000u) >> 17;
    if ( *a2 != 0 )
    {
      v11 = (char *)(a2[1] + v54);
      if ( v10 == 0 )
      {
        v12 = *((uint16_t *)a2 + 11);
        if ( v12 != 8 )
        {
          glDrawElements(
            dword_1CAB240[v12],
            a2[2],
            dword_1CAB230[*((uint16_t *)a2 + 10)],
            (const GLvoid *)(a2[1] + v54));
          goto LABEL_13;
        }
        v43 = *((uint16_t *)a2 + 10);
        v44 = 4 * dword_20C15D4[v43];
        v22 = v44 * glitch::video::getPrimitiveCount(8, a2[2]);
        if ( v11 == &v11[v22] )
          goto LABEL_13;
        v53 = self;
        v47 = dword_1CAB230[v43];
        v23 = &v11[v22];
        do
        {
          indicesa = v11;
          v11 += v44;
          glDrawElements(5u, 4, v47, indicesa);
        }
        while ( v23 != v11 );
LABEL_39:
        v2 = v53;
        goto LABEL_13;
      }
      v14 = *((uint16_t *)a2 + 10);
      type = dword_1CAB230[v14];
      if ( v10 == 2 )
      {
        glDrawElements(0, a2[2], dword_1CAB230[v14], v11);
      }
      else
      {
        v15 = *((uint16_t *)a2 + 11);
        switch ( *((uint16_t *)a2 + 11) )
        {
          case 0:
            glDrawElements(0, a2[2], type, v11);
            break;
          case 1:
          case 2:
          case 3:
            glDrawElements(dword_1CAB240[v15], a2[2], type, v11);
            break;
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
            v46 = (*((uint16_t *)a2 + 11) > 6u) + 3;
            v51 = dword_20C15D4[v14];
            v17 = g4_fnstatic_95836cfefd[v15 - 4]
                * v51;
            v18 = v17 * (a2[2] * v51 / v17);
            if ( v11 != &v11[v18] )
            {
              v52 = &v11[v18];
              v19 = dword_1CAB230[v14];
              v20 = v17;
              do
              {
                indices = v11;
                v11 += v20;
                glDrawElements(2u, v46, v19, indices);
              }
              while ( v52 != v11 );
              v2 = self;
            }
            break;
          default:
            goto LABEL_13;
        }
      }
      goto LABEL_13;
    }
  }
  else
  {
    v10 = (*((uint32_t *)self + 187) & 0x60000u) >> 17;
  }
  if ( v10 != 0 )
  {
    if ( v10 == 2 )
    {
LABEL_51:
      glDrawArrays(0, a2[3], a2[2]);
      goto LABEL_13;
    }
    v21 = *((uint16_t *)a2 + 11);
    switch ( *((uint16_t *)a2 + 11) )
    {
      case 0:
        goto LABEL_51;
      case 1:
      case 2:
      case 3:
        goto LABEL_35;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        v34 = a2[3];
        v49 = (*((uint16_t *)a2 + 11) > 6u) + 3;
        if ( v34 >= a2[4] )
          goto LABEL_13;
        v53 = self;
        v35 = a2[4];
        v36 = g4_fnstatic_9676729256[v21 - 4];
        do
        {
          countb = v34;
          v34 += v36;
          glDrawArrays(2u, countb, v49);
        }
        while ( v35 > v34 );
        break;
      default:
        goto LABEL_13;
    }
    goto LABEL_39;
  }
  v21 = *((uint16_t *)a2 + 11);
  if ( v21 == 8 || v21 == 7 )
  {
    v24 = a2[2];
    v48 = nullptr;
    v25 = v24 * 2 * dword_20C15D4[1];
    if ( v25 != 0 )
    {
      v48 = (uint16_t *)glitch::core::allocProcessBuffer(2 * v25, count);
      v21 = *((uint16_t *)a2 + 11);
    }
    if ( v21 == 8 )
    {
      v26 = v24 & 0xFFFFFFFC;
      v27 = 4;
    }
    else
    {
      v26 = v24 & 0xFFFFFFFE;
      v27 = 2;
      if ( v26 <= 3 )
        v26 = 0;
    }
    if ( v26 != 0 )
    {
      v28 = v48;
      v29 = 0;
      v30 = v27;
      do
      {
        v31 = v29 + 3;
        *v28 = v29;
        v28[1] = v29 + 1;
        v28[4] = v29 + 1;
        v32 = v29 + 2;
        v29 += v30;
        v28[5] = v32;
        v28[2] = v31;
        v28[3] = v31;
        v28 += 6;
      }
      while ( v26 > (uint16_t)v29 );
      v3 = (const glitch::video::CPrimitiveStream::Self *)a2;
      v2 = self;
      v21 = *((uint16_t *)a2 + 11);
    }
    PrimitiveCount = glitch::video::getPrimitiveCount(v21, *((uint32_t *)v3 + 2));
    glDrawElements(4u, 6 * PrimitiveCount, 0x1403u, v48);
    if ( v48 != nullptr )
      glitch::core::releaseProcessBuffer((glitch::core::Self *)v48, counta);
  }
  else
  {
LABEL_35:
    glDrawArrays(dword_1CAB240[v21], a2[3], a2[2]);
  }
LABEL_13:
  *((uint32_t *)v2 + 210) &= ~8u;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::applyTexCoordScaleOffset_vector4d_float_1bb30a  (binary VA: 0xdec160)
// Original: glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>::applyTexCoordScaleOffset<glitch::core::vector4d<float>>
// ----------------------------------------------------------------------------
int glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::applyTexCoordScaleOffset_vector4d_float_1bb30a(int a1, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8)
{
  // x86 0xdec160: restore dropped texcoord scale/offset math and glUniform4fv(loc, 1, ptr) args
  uint8_t v8 = *(uint8_t *)(a5 + *(uint8_t *)(a3 + 10));
  const GLfloat *in = (const GLfloat *)(uintptr_t)a6;
  if ( v8 != 0xFF )
  {
    unsigned int v9 = *(uint16_t *)(a4 + 16 * v8 + 28);
    if ( v9 <= *(uint8_t *)(a4 + 12) && (*(uint16_t *)(a4 + 14) & (4u << ((v9) & 31))) != 0 )
    {
      int mode = (int)*(uint8_t *)(a3 + 8) - 55;
      GLfloat out[4] = { in[0], in[1], in[2], in[3] };
      const float *base = (const float *)(uintptr_t)(*(uint32_t *)(a4 + 16) + 24 * v9);
      if ( mode == 1 )
      {
        *(uint32_t *)(a7 + 4 * v9) = (uint32_t)a6;
        *a8 |= (1u << ((v9) & 31));
        out[0] = base[0] * in[0];
        out[1] = base[1] * in[1];
        out[2] = base[2] * in[2];
        out[3] = base[3] * in[3];
      }
      else if ( mode == 2 )
      {
        const float *o = base + 3;
        if ( (*a8 & (1u << ((v9) & 31))) != 0 )
        {
          const float *sc = (const float *)(uintptr_t)*(uint32_t *)(a7 + 4 * v9);
          out[0] = o[0] * sc[0] + in[0];
          out[1] = o[1] * sc[1] + in[1];
          out[2] = o[2] * sc[2] + in[2];
          out[3] = o[3] * sc[3] + in[3];
        }
        else
        {
          out[0] = o[0] + in[0];
          out[1] = o[1] + in[1];
          out[2] = o[2] + in[2];
          out[3] = o[3] + in[3];
        }
      }
      else if ( mode == 0 )
      {
        const float *o = base + 3;
        out[0] = in[0] * base[0];
        out[1] = in[1] * base[1];
        out[2] = in[2] + o[0] * in[0];
        out[3] = in[3] + o[1] * in[1];
      }
      glUniform4fv(*(uint32_t *)(a3 + 4), 1, out);
      return 0;
    }
  }
  glUniform4fv(*(uint32_t *)(a3 + 4), 1, in);
  return 0;
}


