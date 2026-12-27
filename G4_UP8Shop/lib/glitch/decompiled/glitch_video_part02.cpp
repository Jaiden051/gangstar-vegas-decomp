#include "Core/Utils/DecompTypes.h"
#include "glitch_video_part02.h"




// recovered bodies (sources/Recovered)
extern "C" void g4r_e3e890(void);
extern "C" void g4r_e3ea70(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_e2e6a0(void);
extern "C" void g4r_e36300(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_e43780(void);
extern "C" void g4r_e45660(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_e38620(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_dec6d0(void);
extern "C" void g4r_e013a0(void);
extern "C" void g4r_e01530(void);
extern "C" void g4r_e02b10(void);
extern "C" void g4r_e031d0(void);
extern "C" void g4r_e1d970(void);
extern "C" void g4r_e1ebc0(void);
extern "C" void g4r_e2bca0(void);
extern "C" void g4r_e33020(void);
extern "C" void g4r_e38620(void);
extern "C" void g4r_e38f70(void);
extern "C" void g4r_e39220(void);
extern "C" void g4r_e393c0(void);
extern "C" void g4r_e39990(void);
extern "C" void g4r_e39b50(void);
extern "C" void g4r_e56c80(void);
extern "C" void g4r_e435c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_e20590(void);
extern "C" void g4r_e207f0(void);
extern "C" void g4r_e44720(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_dfb1d0(void);
extern "C" void g4r_e202e0(void);
extern "C" void g4r_e20380(void);
extern "C" void g4r_e22fc0(void);
extern "C" void g4r_e23340(void);
extern "C" void g4r_e25100(void);
extern "C" void g4r_e27220(void);
extern "C" void g4r_e272d0(void);
extern "C" void g4r_e273e0(void);
extern "C" void g4r_e27520(void);
extern "C" void g4r_e32100(void);
extern "C" void g4r_e344e0(void);
extern "C" void g4r_e3bc70(void);
extern "C" void g4r_e3c1f0(void);
extern "C" void g4r_e3f1c0(void);
extern "C" void g4r_e44120(void);
extern "C" void g4r_e44970(void);

// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::commitCurrentMaterialDirectParameters  (binary VA: 0xdec3d0)
// Original: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::commitCurrentMaterialDirectParameters
// ----------------------------------------------------------------------------
int glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::commitCurrentMaterialDirectParameters(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self, uint8_t a2)
{
  int v2;

  v2 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 122) + 4) + 24) + 12 * *((uint8_t *)self + 483) + 4)
     + 56 * a2;
  return sub_DBDF40(
           (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012),
           (glitch::video::CTextureManager::Self **)self,
           *(glitch::video::CGLSLShader::Self **)(v2 + 32),
           *((uint32_t *)self + 122),
           *(uint16_t **)(v2 + 40),
           (uint16_t *)(*(uint32_t *)(v2 + 40) + 4 * *(uint16_t *)(v2 + 48)),
           0,
           0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::commitCurrentMaterial  (binary VA: 0xdec450)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::commitCurrentMaterial
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::commitCurrentMaterial(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self)
{
  int v1;
  int v2;
  int v3;
  glf::App::Self *Instance;
  volatile int32_t *v5;
  glf::App::Self *v7;

  v1 = *((uint32_t *)self + 122);
  v2 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v1 + 4) + 24) + 12 * *((uint8_t *)self + 483) + 4);
  v3 = *(uint32_t *)(v2 + 32);
  if ( v3 != *((uint32_t *)self + 118) )
  {
    if ( v3 != 0 )
    {
      glUseProgram(*(uint32_t *)(v3 + 60));
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
      sub_8B1B00((volatile int32_t *)(v3 + 4));
      sub_8B1B00((volatile int32_t *)(v3 + 4));
    }
    else
    {
      glUseProgram(0);
      v7 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v7);
    }
    v5 = *((volatile int32_t **)self + 118);
    *((uint32_t *)self + 118) = v3;
    if ( v5 != nullptr )
      sub_5459C0(v5);
    if ( v3 != 0 )
      sub_5459C0((volatile int32_t *)v3);
    v1 = *((uint32_t *)self + 122);
    v2 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v1 + 4) + 24) + 12 * *((uint8_t *)self + 483) + 4);
    v3 = *(uint32_t *)(v2 + 32);
  }
  return sub_DBDF40(
           (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)((char *)self + 3012),
           (glitch::video::CTextureManager::Self **)self,
           (glitch::video::CGLSLShader::Self *)v3,
           v1,
           *(uint16_t **)(v2 + 40),
           (uint16_t *)(*(uint32_t *)(v2 + 40) + 4 * *(uint16_t *)(v2 + 48)),
           0,
           0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::restoreShadowState  (binary VA: 0xdec580)
// Original: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::restoreShadowState
// ----------------------------------------------------------------------------
int glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::restoreShadowState(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self)
{
  int result;
  glf::App::Self *Instance;
  int v3;
  int v4;
  int v5;
  int v6;
  glf::App::Self *v7;
  int v8;

  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::restoreRenderState((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::Self *)(uintptr_t)(self));
  result = *((uint32_t *)self + 118);
  if ( result == 0 )
    goto LABEL_13;
  glUseProgram(*(uint32_t *)(result + 60));
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  result = *((uint32_t *)self + 757);
  if ( result > 31 )
  {
    v8 = 32;
    LOWORD(v3) = 32;
LABEL_5:
    v4 = 0;
    do
    {
      while ( 1 )
      {
        v7 = (glf::App::Self *)(uint16_t)v4;
        if ( ((1 << v4) & *((uint32_t *)self + 252)) == 0 )
          break;
        ++v4;
        glEnableVertexAttribArray(v7);
        if ( (uint16_t)v4 >= (uint16_t)v3 )
          goto LABEL_9;
      }
      ++v4;
      glDisableVertexAttribArray(v7);
    }
    while ( (uint16_t)v4 < (uint16_t)v3 );
LABEL_9:
    result = *((uint32_t *)self + 757);
    goto LABEL_10;
  }
  v3 = *((uint32_t *)self + 757);
  v8 = 0;
  if ( (uint16_t)result != 0 )
  {
    v8 = (uint16_t)result;
    goto LABEL_5;
  }
LABEL_10:
  if ( v8 < result )
  {
    result = (uint16_t)v3;
    do
    {
      LOWORD(v3) = v3 + 1;
      glDisableVertexAttribArray(result);
      result = (uint16_t)v3;
    }
    while ( (uint16_t)v3 < *((int *)self + 757) );
  }
LABEL_13:
  v5 = *((uint32_t *)self + 122);
  if ( v5 != 0 )
  {
    v6 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v5 + 4) + 24) + 12 * *((uint8_t *)self + 483) + 4);
    return sub_DBDF40(
             (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012),
             (glitch::video::CTextureManager::Self **)self,
             *(glitch::video::CGLSLShader::Self **)(v6 + 32),
             v5,
             *(uint16_t **)(v6 + 40),
             (uint16_t *)(*(uint32_t *)(v6 + 40) + 4 * *(uint16_t *)(v6 + 48)),
             0,
             0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::commitCurrentMaterialParametersAux_video_CGlobalMaterialPar_20c8f8  (binary VA: 0xdec6d0)
// Original: glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>::commitCurrentMaterialParametersAux<glitch::video::CGlobalMaterialParameterManager>
// ----------------------------------------------------------------------------
int glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::commitCurrentMaterialParametersAux_video_CGlobalMaterialPar_20c8f8(glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *a1, glf::Thread::Self *a2, glitch::video::CGLSLShader::Self *a3, uint32_t *a4, uint16_t *a5, uint16_t *a6, int a7, int a8, uint16_t a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dec6d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::commitCurrentMaterialIndirectParameters  (binary VA: 0xded8c0)
// Original: glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>::commitCurrentMaterialIndirectParameters
// ----------------------------------------------------------------------------
int glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::commitCurrentMaterialIndirectParameters(glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *self, uint8_t a2, const glitch::video::CVertexStreams::Self *a3, uint8_t *a4)
{
  int v4;
  glitch::video::CGLSLShader::Self *v5;
  uint16_t *v6;
  uint16_t *v7;
  uint16_t v8;
  uint16_t *v10;
  uint16_t *v11;
  int v12;

  v4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 122) + 4) + 24) + 12 * *((uint8_t *)self + 483) + 4)
     + 56 * a2;
  v5 = *(glitch::video::CGLSLShader::Self **)(v4 + 32);
  v6 = (uint16_t *)(*(uint32_t *)(v4 + 40) + 4 * *(uint16_t *)(v4 + 48));
  v11 = &v6[2 * *(uint16_t *)(v4 + 50)];
  v12 = *(uint16_t *)(v4 + 52);
  v10 = (uint16_t *)(*(uint32_t *)(v4 + 40)
                           + 4 * ((uint16_t)(*((uint16_t *)v5 + 13) + *((uint16_t *)v5 + 17)) - v12));
  v7 = *(uint16_t **)(v4 + 44);
  v8 = sub_DBDF40(
         (glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012),
         (glitch::video::CTextureManager::Self **)self,
         v5,
         *((uint32_t *)self + 122),
         v6,
         v11,
         (int)(uintptr_t)(a3),
         (int)(uintptr_t)(a4));
  glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::commitCurrentMaterialParametersAux_video_CGlobalMaterialPar_20c8f8(
    (glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *)((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)((char *)self + 3012)),
    (glf::Thread::Self *)(self),
    v5,
    *((uint32_t **)self + 116),
    v11,
    v10,
    (int)(uintptr_t)(a3),
    (int)(uintptr_t)(a4),
    v8);
  glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::commitCurrentMaterialAutomaticParameters(
    (glitch::video::IVideoDriver::Self *)(uintptr_t)(self),
    (int)(uintptr_t)(v5),
    v7,
    &v7[v12],
    (int)(uintptr_t)(a3),
    a4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::CGLSyncFunctionPointerSet_true_id_df4874::init  (binary VA: 0xdeda10)
// Original: glitch::video::detail::CGLSyncFunctionPointerSet<true>::init
// ----------------------------------------------------------------------------
int glitch::video::detail::CGLSyncFunctionPointerSet_true_id_df4874::init(glitch::video::detail::CGLSyncFunctionPointerSet<true> *self, const glitch::video::CCommonGLDriverBase::Self *a2)
{
  int result;

  result = G4_VCALL<int>(a2, 64);
  if ( ((uint8_t)result == 0 || *((uint32_t *)a2 + 373) <= 0x13Fu)
    && ((result & 0xA) == 0 || *((uint32_t *)a2 + 373) <= 0x12Bu)
    && (*((uint8_t *)a2 + 2807) & 1) == 0 )
  {
    if ( (*((uint8_t *)a2 + 2868) & 4) != 0 )
    {
      *(uint32_t *)self = (uint32_t)(uintptr_t)(eglGetProcAddress("glFenceSyncAPPLE"));
      *((uint32_t *)self + 1) = 0;
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDeleteSyncAPPLE"));
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(eglGetProcAddress("glClientWaitSyncAPPLE"));
      result = (int)(uintptr_t)(eglGetProcAddress("glGetSyncivAPPLE"));
      *((uint32_t *)self + 4) = result;
    }
    else if ( (*((uint8_t *)a2 + 2862) & 0x20) != 0 )
    {
      *(uint32_t *)self = 0;
      *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(eglGetProcAddress("eglCreateSyncKHR"));
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(eglGetProcAddress("eglDestroySyncKHR"));
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(eglGetProcAddress("eglClientWaitSyncKHR"));
      result = (int)(uintptr_t)(eglGetProcAddress("eglGetSyncAttribKHR"));
      *((uint32_t *)self + 4) = result;
    }
    else
    {
      *((uint32_t *)self + 4) = 0;
      *((uint32_t *)self + 3) = 0;
      *((uint32_t *)self + 2) = 0;
      *((uint32_t *)self + 1) = 0;
      *(uint32_t *)self = 0;
    }
    if ( (*((uint8_t *)a2 + 2834) & 1) == 0 )
      goto LABEL_12;
LABEL_4:
    *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(eglGetProcAddress("glGenFencesNV"));
    *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDeleteFencesNV"));
    *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(eglGetProcAddress("glSetFenceNV"));
    *((uint32_t *)self + 8) = 0;
    *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(eglGetProcAddress("glTestFenceNV"));
    result = (int)(uintptr_t)(eglGetProcAddress("glFinishFenceNV"));
    *((uint32_t *)self + 10) = result;
    return result;
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(eglGetProcAddress("glFenceSync"));
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDeleteSync"));
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(eglGetProcAddress("glClientWaitSync"));
  result = (int)(uintptr_t)(eglGetProcAddress("glGetSynciv"));
  *((uint32_t *)self + 4) = result;
  if ( (*((uint8_t *)a2 + 2834) & 1) != 0 )
    goto LABEL_4;
LABEL_12:
  if ( (*((uint8_t *)a2 + 2838) & 0x20) != 0 )
  {
    *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(eglGetProcAddress("glGenFencesAPPLE"));
    *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDeleteFencesAPLLE"));
    *((uint32_t *)self + 7) = 0;
    *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(eglGetProcAddress("glSetFenceAPPLE"));
    *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(eglGetProcAddress("glTestFenceAPPLE"));
    result = (int)(uintptr_t)(eglGetProcAddress("glFinishFenceAPPLE"));
    *((uint32_t *)self + 10) = result;
  }
  else
  {
    *((uint32_t *)self + 10) = 0;
    *((uint32_t *)self + 9) = 0;
    *((uint32_t *)self + 8) = 0;
    *((uint32_t *)self + 7) = 0;
    *((uint32_t *)self + 6) = 0;
    *((uint32_t *)self + 5) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::CCommonGLFunctionPointerSet_516154_6404d8::init  (binary VA: 0xdedcc0)
// Original: glitch::video::detail::CCommonGLFunctionPointerSet<516154>::init
// ----------------------------------------------------------------------------
int glitch::video::detail::CCommonGLFunctionPointerSet_516154_6404d8::init(glitch::video::detail::CCommonGLFunctionPointerSet<516154> *self, const glitch::video::CCommonGLDriverBase::Self *a2)
{
  int ProcAddress;
  int v4;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(eglGetProcAddress("glMapBufferOES"));
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(eglGetProcAddress("glUnmapBufferOES"));
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(eglGetProcAddress("glGetBufferPointervOES"));
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(eglGetProcAddress("glMapBufferRangeEXT"));
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( (G4_VCALL<int>(a2, 64) & 0xA) != 0
    || *((uint32_t *)a2 + 373) <= 0x12Bu )
  {
    if ( (*((uint8_t *)a2 + 2843) & 1) != 0 )
    {
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(eglGetProcAddress("glRenderbufferStorageMultisampleEXT"));
    }
    else if ( (*((uint8_t *)a2 + 2866) & 2) != 0 )
    {
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(eglGetProcAddress("glRenderbufferStorageMultisampleEXT"));
      *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(eglGetProcAddress("glFramebufferTexture2DMultisampleEXT"));
    }
    else
    {
      v4 = *((uint32_t *)a2 + 715);
      if ( (v4 & 0x100000) != 0 )
      {
        *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(eglGetProcAddress("glRenderbufferStorageMultisampleIMG"));
        *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(eglGetProcAddress("glFramebufferTexture2DMultisampleIMG"));
      }
      else if ( (v4 & 0x20000000) != 0 )
      {
        *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(eglGetProcAddress("glRenderbufferStorageMultisampleANGLE"));
      }
      else if ( (v4 & 0x800000) != 0 )
      {
        *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(eglGetProcAddress("glRenderbufferStorageMultisampleAPPLE"));
        *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(eglGetProcAddress("glResolveMultisampleFramebufferAPPLE"));
      }
    }
  }
  else
  {
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(eglGetProcAddress("glRenderbufferStorageMultisample"));
  }
  if ( (G4_VCALL<int>(a2, 64) & 0xA) != 0
    || *((uint32_t *)a2 + 373) <= 0x12Bu )
  {
    if ( (*((uint8_t *)a2 + 2863) & 0x10) != 0 )
      *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(eglGetProcAddress("glBlitFramebufferANGLE"));
    else
      *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(eglGetProcAddress("glBlitFramebufferEXT"));
  }
  else
  {
    *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(eglGetProcAddress("glBlitFramebuffer"));
  }
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDiscardFramebufferEXT"));
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(eglGetProcAddress("glTexImage3DOES"));
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(eglGetProcAddress("glTexSubImage3DOES"));
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(eglGetProcAddress("glCompressedTexImage3DOES"));
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(eglGetProcAddress("glCompressedTexSubImage3DOES"));
  ProcAddress = (int)(uintptr_t)(eglGetProcAddress("glDrawBuffersNV"));
  *((uint32_t *)self + 13) = ProcAddress;
  if ( ProcAddress == 0 )
    *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDrawBuffersARB"));
  *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(eglGetProcAddress("glReadBufferNV"));
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(eglGetProcAddress("glTexStorage2DEXT"));
  *((uint32_t *)self + 17) = (uint32_t)(uintptr_t)(eglGetProcAddress("glTexStorage3DEXT"));
  *((uint32_t *)self + 18) = (uint32_t)(uintptr_t)(eglGetProcAddress("glGenQueriesEXT"));
  *((uint32_t *)self + 19) = (uint32_t)(uintptr_t)(eglGetProcAddress("glDeleteQueriesEXT"));
  *((uint32_t *)self + 20) = (uint32_t)(uintptr_t)(eglGetProcAddress("glBeginQueryEXT"));
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)(eglGetProcAddress("glEndQueryEXT"));
  *((uint32_t *)self + 22) = (uint32_t)(uintptr_t)(eglGetProcAddress("glGetQueryObjectuivEXT"));
  return glitch::video::detail::CGLSyncFunctionPointerSet_true_id_df4874::init(
           (glitch::video::detail::CGLSyncFunctionPointerSet<true> *)((glitch::video::detail::CCommonGLFunctionPointerSet<516154> *)((char *)self + 92)),
           a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_ef59bf  (binary VA: 0xdf8b30)
// Original: glitch::video::IVideoDriver::SApplyRenderState::result<glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>,glitch::video::detail::driver::SRenderState>
// ----------------------------------------------------------------------------
int glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_ef59bf(int a1, uint8_t *a2)
{
  float v2; // xmm0_4
  int v3;
  glf::App::Self *v4;
  glf::App::Self *v5;
  unsigned int v6;
  glf::App::Self *v7;
  unsigned int v8;
  int v9;
  glf::App::Self *v10;
  unsigned int v11;
  glf::App::Self *v12;
  int result;
  glf::App::Self *Instance;
  glf::App::Self *v15;
  glf::App::Self *v16;
  typedef GLint _g4_t_x;
  typedef GLint _g4_t_y;
  typedef GLsizei _g4_t_width;
  typedef GLsizei _g4_t_height[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_x)) > _g4_s0 ? (0u + sizeof(_g4_t_x)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_y)) > _g4_s1 ? (4u + sizeof(_g4_t_y)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_width)) > _g4_s2 ? (8u + sizeof(_g4_t_width)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_height)) > _g4_s3 ? (12u + sizeof(_g4_t_height)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_x &x = *reinterpret_cast<_g4_t_x *>(_g4_sf + 0u);
  _g4_t_y &y = *reinterpret_cast<_g4_t_y *>(_g4_sf + 4u);
  _g4_t_width &width = *reinterpret_cast<_g4_t_width *>(_g4_sf + 8u);
  _g4_t_height &height = *reinterpret_cast<_g4_t_height *>(_g4_sf + 12u);

  v2 = *((float *)a2 + 2);
  if ( v2 != *(float *)(a1 + 716) || *(float *)(a1 + 720) != *((float *)a2 + 3) )
  {
    glDepthRangef(v2, *((float *)a2 + 3));
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    v15 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v15);
  }
  if ( ((*(uint32_t *)a2 & 0x20000) != 0) != ((*(uint32_t *)(a1 + 708) & 0x20000) != 0) )
  {
    if ( (*(uint32_t *)a2 & 0x20000) != 0 )
    {
      glEnable(0xC11u);
      v3 = 0;
      if ( *(uint32_t *)(a1 + 300) != a1 + 304 )
        goto LABEL_7;
LABEL_29:
      v3 = *(uint32_t *)(*(uint32_t *)(a1 + 304) + 56);
      goto LABEL_7;
    }
    glDisable(0xC11u);
  }
  v3 = 0;
  if ( *(uint32_t *)(a1 + 300) == a1 + 304 )
    goto LABEL_29;
LABEL_7:
  if ( *(uint32_t *)(a1 + 1032) != v3
    || *((uint32_t *)a2 + 5) != *(uint32_t *)(a1 + 728)
    || *((uint32_t *)a2 + 6) != *(uint32_t *)(a1 + 732)
    || *((uint32_t *)a2 + 7) != *(uint32_t *)(a1 + 736)
    || *((uint32_t *)a2 + 8) != *(uint32_t *)(a1 + 740) )
  {
    glitch::video::CCommonGLDriverBase::fixUpScreenArea(a1, (int *)a2 + 5, &x, &y, &width, height, 1, 0);
    glScissor(x, y, width, height[0]);
    v4 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v4);
    *(uint32_t *)(a1 + 1032) = v3;
  }
  if ( *a2 != *(uint8_t *)(a1 + 708) )
  {
    glStencilMask(*a2);
    v5 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v5);
  }
  v6 = *((uint32_t *)a2 + 1);
  if ( *(uint32_t *)(a1 + 712) != v6 )
  {
    glClearColor(
      (float)(uint8_t)v6 * 0.003921569f,
      (float)BYTE1(v6) * 0.003921569f,
      (float)BYTE2(v6) * 0.003921569f,
      (float)HIBYTE(v6) * 0.003921569f);
    v7 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v7);
  }
  if ( *((float *)a2 + 4) != *(float *)(a1 + 724) )
  {
    glClearDepthf(*((float *)a2 + 4));
    v16 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v16);
  }
  v8 = *(uint32_t *)a2;
  v9 = *(uint32_t *)(a1 + 708);
  if ( ((*(uint32_t *)a2 & 0x10000) != 0) != ((v9 & 0x10000) != 0) )
  {
    if ( (*(uint32_t *)a2 & 0x10000) != 0 )
      glEnable(0xBD0u);
    else
      glDisable(0xBD0u);
    v10 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v10);
    v8 = *(uint32_t *)a2;
    v9 = *(uint32_t *)(a1 + 708);
  }
  v11 = v8 >> 8;
  if ( BYTE1(v9) != (uint8_t)v11 )
  {
    glClearStencil((uint8_t)v11);
    v12 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v12);
  }
  *(uint32_t *)(a1 + 708) = *(uint32_t *)a2;
  *(uint32_t *)(a1 + 712) = *((uint32_t *)a2 + 1);
  *(uint32_t *)(a1 + 716) = *((uint32_t *)a2 + 2);
  *(uint32_t *)(a1 + 720) = *((uint32_t *)a2 + 3);
  *(uint32_t *)(a1 + 724) = *((uint32_t *)a2 + 4);
  *(uint32_t *)(a1 + 728) = *((uint32_t *)a2 + 5);
  *(uint32_t *)(a1 + 732) = *((uint32_t *)a2 + 6);
  *(uint32_t *)(a1 + 736) = *((uint32_t *)a2 + 7);
  result = *((uint32_t *)a2 + 8);
  *(uint32_t *)(a1 + 740) = result;
  *(uint8_t *)(a1 + 780) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::applyRenderStateBlendImpl_true_video_renderpass_SR_3526f8  (binary VA: 0xdf8e80)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::applyRenderStateBlendImpl<true,glitch::video::detail::renderpass::SRenderState>
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::applyRenderStateBlendImpl_true_video_renderpass_SR_3526f8(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, const glitch::video::detail::renderpass::SRenderState::Self *a2)
{
  glf::App::Self *Instance;
  int16_t v3;
  int16_t v4;
  glf::App::Self *v5;
  unsigned int v6;
  glf::App::Self *v7;

  if ( (*((uint32_t *)self + 186) & 0x70000000) != (*(uint32_t *)a2 & 0x70000000) )
    glBlendEquation(dword_1CAB264[(*(uint32_t *)a2 & 0x70000000u) >> 28]);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  LOBYTE(v3) = *((uint32_t *)self + 186) & 0xF;
  HIBYTE(v3) = (*((uint32_t *)self + 186) & 0xF0u) >> 4;
  LOBYTE(v4) = *(uint8_t *)a2 & 0xF;
  HIBYTE(v4) = (*(uint32_t *)a2 & 0xF0u) >> 4;
  if ( v4 != v3 )
    glBlendFunc(dword_1CAB280[*(uint32_t *)a2 & 0xF], dword_1CAB280[(*(uint32_t *)a2 & 0xF0u) >> 4]);
  v5 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v5);
  v6 = *((uint32_t *)a2 + 2);
  if ( *((uint32_t *)self + 188) != v6 )
    glBlendColor(
      (float)(uint8_t)v6 * 0.003921569f,
      (float)BYTE1(v6) * 0.003921569f,
      (float)BYTE2(v6) * 0.003921569f,
      (float)HIBYTE(v6) * 0.003921569f);
  v7 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::applyRenderStateStencilImpl_true_video_renderpass_SR_666ff1  (binary VA: 0xdf8fd0)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::applyRenderStateStencilImpl<true,glitch::video::detail::renderpass::SRenderState>
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::applyRenderStateStencilImpl_true_video_renderpass_SR_666ff1(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, const glitch::video::detail::renderpass::SRenderState::Self *a2)
{
  uint16_t v2;
  int v3;
  uint16_t v4;
  glf::App::Self *Instance;
  uint16_t v6;
  int v7;
  int16_t v8;
  int v9;
  int v10;
  uint16_t v11;
  int v12;
  glf::App::Self *v13;
  int v14;
  int v15;
  unsigned int v16;

  v14 = *((uint32_t *)self + 187);
  LOBYTE(v2) = (uint8_t)(v14 & 0x38) >> 3;
  HIBYTE(v2) = BYTE1(*((uint32_t *)self + 186));
  v15 = *((uint32_t *)self + 186) & 0xFF0000 | v2;
  v3 = *((uint32_t *)a2 + 1);
  v16 = *(uint32_t *)a2 & 0xFF0000;
  LOBYTE(v4) = (uint8_t)(v3 & 0x38) >> 3;
  HIBYTE(v4) = BYTE1(*(uint32_t *)a2);
  if ( (v16 | v4) != v15 )
  {
    glStencilFunc(dword_1CAB1E0[(uint8_t)(v3 & 0x38) >> 3], BYTE1(*(uint32_t *)a2), HIWORD(v16));
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    v3 = *((uint32_t *)a2 + 1);
    v14 = *((uint32_t *)self + 187);
  }
  LOBYTE(v6) = (uint16_t)(v14 & 0x1C0) >> 6;
  HIBYTE(v6) = (uint16_t)(v14 & 0xE00) >> 9;
  v7 = (16 * (v14 & 0x7000)) | v6;
  v8 = v3;
  v9 = (uint16_t)(v3 & 0xE00) >> 9;
  v10 = (uint16_t)(v3 & 0x1C0) >> 6;
  LOBYTE(v11) = v10;
  HIBYTE(v11) = v9;
  v12 = (uint16_t)(v8 & 0x7000) >> 12;
  if ( ((v12 << 16) | v11) != v7 )
  {
    glStencilOp(dword_1CAB2E0[(uint8_t)v10], dword_1CAB2E0[(uint8_t)v9], dword_1CAB2E0[v12]);
    v13 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v13);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_c5abc7  (binary VA: 0xdf9170)
// Original: glitch::video::IVideoDriver::SApplyRenderState::result<glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>,glitch::video::detail::renderpass::SRenderState>
// ----------------------------------------------------------------------------
void glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_c5abc7(GLclampf *self, GLfloat *a2)
{
  int v2;
  int v3;
  unsigned int v4;
  GLenum mode;
  glf::App::Self *v6;
  int v7;
  glf::App::Self *v8;
  GLboolean v9;
  glf::App::Self *v10;
  bool v11;
  bool v12;
  glf::App::Self *v13;
  uint16_t v14;
  float v15; // xmm0_4
  float v16; // xmm0_4
  glf::App::Self *v17;
  uint16_t v18;
  uint16_t v19;
  int alpha;
  glf::App::Self *v21;
  bool v22;
  glf::App::Self *v23;
  float v24; // xmm0_4
  int v25;
  int v26;
  glf::App::Self *v27;
  glf::App::Self *v28;
  bool v29;
  glf::App::Self *v30;
  bool v31;
  unsigned int v32;
  glf::App::Self *v33;
  glf::App::Self *v34;
  glf::App::Self *v35;
  glf::App::Self *v36;
  glf::App::Self *v37;
  glf::App::Self *Instance;
  glf::App::Self *v39;
  glf::App::Self *v40;
  glf::App::Self *v41;
  glf::App::Self *v42;
  glf::App::Self *v43;
  glf::App::Self *v44;
  GLboolean blue[4];
  GLboolean v46;

  if ( *((int *)self + 1) < 0 )
  {
    if ( *((int *)self + 186) < 0 )
    {
      glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::applyRenderStateBlendImpl_true_video_renderpass_SR_3526f8(
        (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)self,
        (const glitch::video::detail::renderpass::SRenderState::Self *)a2);
    }
    else
    {
      glEnable(0xBE2u);
      glBlendEquation(dword_1CAB264[(*(uint32_t *)a2 & 0x70000000u) >> 28]);
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
      glBlendFunc(dword_1CAB280[*(uint32_t *)a2 & 0xF], dword_1CAB280[(*(uint32_t *)a2 & 0xF0u) >> 4]);
      v39 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v39);
      glBlendColor(
        (float)*((uint8_t *)a2 + 8) * 0.003921569f,
        (float)*((uint8_t *)a2 + 9) * 0.003921569f,
        (float)*((uint8_t *)a2 + 10) * 0.003921569f,
        (float)*((uint8_t *)a2 + 11) * 0.003921569f);
      v40 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v40);
    }
  }
  else if ( *((int *)self + 186) < 0 )
  {
    glDisable(0xBE2u);
  }
  v2 = *((uint32_t *)self + 2);
  v3 = *((uint32_t *)self + 187);
  if ( (v2 & 0x200000) != 0 )
  {
    if ( (v3 & 0x200000) != 0 )
    {
      v4 = *((uint32_t *)a2 + 1) & 0x18000;
      if ( (v3 & 0x18000) == v4 )
        goto LABEL_9;
      mode = dword_1CAB2BC[v4 >> 15];
    }
    else
    {
      glEnable(0xB44u);
      v42 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v42);
      mode = dword_1CAB2BC[(*((uint32_t *)a2 + 1) & 0x18000u) >> 15];
    }
    glCullFace(mode);
    v6 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v6);
    v2 = *((uint32_t *)self + 2);
    v3 = *((uint32_t *)self + 187);
  }
  else if ( (v3 & 0x200000) != 0 )
  {
    glDisable(0xB44u);
    v2 = *((uint32_t *)self + 2);
    v3 = *((uint32_t *)self + 187);
    if ( (v2 & 0x800000) != 0 )
      goto LABEL_10;
LABEL_55:
    if ( (v3 & 0x800000) != 0 )
    {
      glDisable(0xB71u);
      v2 = *((uint32_t *)self + 2);
      v3 = *((uint32_t *)self + 187);
    }
    goto LABEL_16;
  }
LABEL_9:
  if ( (v2 & 0x800000) == 0 )
    goto LABEL_55;
LABEL_10:
  if ( (v3 & 0x800000) == 0 )
  {
    glEnable(0xB71u);
    glDepthFunc(dword_1CAB1E0[*((uint32_t *)a2 + 1) & 7]);
    v43 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v43);
    glDepthMask(*((uint8_t *)a2 + 7) & 1);
    goto LABEL_15;
  }
  v7 = *((uint32_t *)a2 + 1);
  if ( (v7 & 7) != (v3 & 7) )
  {
    glDepthFunc(dword_1CAB1E0[v7 & 7]);
    v8 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v8);
    v7 = *((uint32_t *)a2 + 1);
    v3 = *((uint32_t *)self + 187);
  }
  v9 = (v7 & 0x1000000) != 0;
  if ( v9 != ((v3 & 0x1000000) != 0) )
  {
    glDepthMask(v9);
LABEL_15:
    v10 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v10);
    v2 = *((uint32_t *)self + 2);
    v3 = *((uint32_t *)self + 187);
    goto LABEL_16;
  }
  v2 = *((uint32_t *)self + 2);
LABEL_16:
  v11 = (v2 & 0x2000000) != 0;
  BYTE1(v11) = (v2 & 0x4000000) != 0;
  if ( (((unsigned int)v2 >> 11) & 0x10000 | v11 & 0xFF00FFFF) != 0 )
  {
    v12 = (v3 & 0x2000000) != 0;
    if ( ((*((uint32_t *)a2 + 1) & 0x2000000) != 0) != v12 )
    {
      if ( (*((uint32_t *)a2 + 1) & 0x2000000) != 0 )
        glEnable(0x8037u);
      else
        glDisable(0x8037u);
      v13 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v13);
      v3 = *((uint32_t *)self + 187);
      v12 = (v3 & 0x2000000) != 0;
    }
    LOBYTE(v14) = v12;
    HIBYTE(v14) = (v3 & 0x4000000) != 0;
    v15 = a2[5];
    if ( (((unsigned int)v3 >> 11) & 0x10000 | v14) != 0 && v15 == *(self + 191) && a2[6] == *(self + 192) )
    {
      v2 = *((uint32_t *)self + 2);
    }
    else
    {
      glPolygonOffset(v15, a2[6]);
      v2 = *((uint32_t *)self + 2);
      v3 = *((uint32_t *)self + 187);
    }
  }
  else
  {
    v31 = (v3 & 0x2000000) != 0;
    BYTE1(v31) = (v3 & 0x4000000) != 0;
    v32 = v31 & 0xFF00FFFF | ((unsigned int)v3 >> 11) & 0x10000;
    if ( v32 != 0 && (uint8_t)v32 != 0 )
    {
      glDisable(0x8037u);
      v2 = *((uint32_t *)self + 2);
      v3 = *((uint32_t *)self + 187);
    }
  }
  if ( (v2 & 0x20000000) != 0 )
  {
    if ( (v3 & 0x20000000) == 0 )
    {
      glEnable(0x80A0u);
      v41 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v41);
      glSampleCoverage(*(self + 8), (*(uint32_t *)(self + 2) & 0x40000000) != 0);
      goto LABEL_30;
    }
    v16 = *(self + 8);
    v46 = (v2 & 0x40000000) != 0;
    if ( v16 != *(self + 193) || v46 != ((v3 & 0x40000000) != 0) )
    {
      glSampleCoverage(v16, v46);
LABEL_30:
      v17 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v17);
      v2 = *((uint32_t *)self + 2);
      v3 = *((uint32_t *)self + 187);
    }
  }
  else if ( (v3 & 0x20000000) != 0 )
  {
    glDisable(0x80A0u);
    goto LABEL_30;
  }
  if ( v2 < 0 )
  {
    if ( v3 < 0 )
    {
      glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::applyRenderStateStencilImpl_true_video_renderpass_SR_666ff1(
        (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)self,
        (const glitch::video::detail::renderpass::SRenderState::Self *)a2);
    }
    else
    {
      glEnable(0xB90u);
      v35 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v35);
      glStencilFunc(
        dword_1CAB1E0[(*((uint32_t *)a2 + 1) & 0x38u) >> 3],
        BYTE1(*(uint32_t *)a2),
        (*(uint32_t *)a2 & 0xFF0000u) >> 16);
      v36 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v36);
      glStencilOp(
        dword_1CAB2E0[(*((uint32_t *)a2 + 1) & 0x1C0u) >> 6],
        dword_1CAB2E0[(*((uint32_t *)a2 + 1) & 0xE00u) >> 9],
        dword_1CAB2E0[(*((uint32_t *)a2 + 1) & 0x7000u) >> 12]);
      v37 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v37);
    }
  }
  else if ( v3 < 0 )
  {
    glDisable(0xB90u);
    v44 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v44);
  }
  LOBYTE(v18) = (*(uint32_t *)(self + 186) & 0x1000000) != 0;
  HIBYTE(v18) = (*(uint32_t *)(self + 186) & 0x2000000) != 0;
  *(uint32_t *)blue = (*(uint32_t *)a2 & 0x4000000) != 0;
  LOBYTE(v19) = (*(uint32_t *)a2 & 0x1000000) != 0;
  alpha = (*(uint32_t *)a2 & 0x8000000) != 0;
  HIBYTE(v19) = (*(uint32_t *)a2 & 0x2000000) != 0;
  if ( ((alpha << 24) | (*(uint32_t *)blue << 16) | v19) != ((*((uint32_t *)self + 186) >> 3) & 0x1000000
                                                         | (*((uint32_t *)self + 186) >> 10) & 0x10000
                                                         | v18) )
  {
    glColorMask((*(uint32_t *)a2 & 0x1000000) != 0, (*(uint32_t *)a2 & 0x2000000) != 0, blue[0], alpha);
    v21 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v21);
  }
  if ( (*(uint32_t *)(self + 187) & 0x400000) != (*((uint32_t *)a2 + 1) & 0x400000) )
  {
    v22 = (*((uint32_t *)a2 + 1) & 0x400000) != 0;
    if ( *((uint8_t *)self + 1488) != 0 )
      v22 = (*((uint32_t *)a2 + 1) & 0x400000) == 0;
    glFrontFace(dword_1CAB300[v22]);
    v23 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v23);
  }
  v24 = a2[3];
  if ( v24 != *(self + 189) )
  {
    glLineWidth(fmaxf(v24, 1.0));
    v34 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v34);
  }
  if ( a2[4] != *(self + 190) )
  {
    v33 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v33);
  }
  v25 = *((uint32_t *)a2 + 1);
  v26 = *((uint32_t *)self + 187);
  if ( (v26 & 0x60000) != (v25 & 0x60000) )
  {
    v27 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v27);
    v25 = *((uint32_t *)a2 + 1);
    v26 = *((uint32_t *)self + 187);
  }
  if ( (v26 & 0x180000) != (v25 & 0x180000) )
  {
    v28 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v28);
    v25 = *((uint32_t *)a2 + 1);
    v26 = *((uint32_t *)self + 187);
  }
  v29 = (v25 & 0x10000000) != 0;
  if ( v29 != ((v26 & 0x10000000) != 0) )
  {
    if ( v29 )
      glEnable(0x809Eu);
    else
      glDisable(0x809Eu);
    v30 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v30);
  }
  *((uint32_t *)self + 186) = *((uint32_t *)a2 + 0);
  *((uint32_t *)self + 187) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 188) = *((uint32_t *)a2 + 2);
  *(self + 189) = a2[3];
  *(self + 190) = a2[4];
  *(self + 191) = a2[5];
  *(self + 192) = a2[6];
  *(self + 193) = a2[7];
  *((uint8_t *)self + 778) = 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::drawImpl  (binary VA: 0xdf9a40)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::drawImpl
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::drawImpl(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, const glitch::video::CVertexStreams::Self **a2, const glitch::video::CPrimitiveStream::Self *a3)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int PrimitiveCount;
  bool v9;
  int v10;
  char v11;
  int v12;
  glf::App::Self *Instance;
  uint8_t v14;
  GLenum v15;
  int v16;
  const glitch::video::CVertexStreams::Self *v17;
  int v18;
  int v19;
  int v20;
  GLenum v21;
  int v22;
  glf::App::Self *v23;
  volatile int32_t *v24;
  glf::App::Self *v25;
  GLenum v26;
  glitch::video::CGLSLShader::Self *v27;
  uint16_t v28;
  unsigned int v29;
  char *v30;
  int v31;
  GLenum type;
  int v33;
  int v34;
  int v35;
  int v36;
  GLenum v37;
  int v38;
  const glitch::video::CPrimitiveStream::Self *v39;
  int v40;
  char *v41;
  char *v42;
  glf::App::Self *v43;
  glf::App::Self *v45;
  char *v46;
  char *v47;
  char *v48;
  int v49;
  int v50;
  int v51;
  int v52;
  unsigned int v53;
  int v54;
  uint16_t *v55;
  int v56;
  unsigned int v57;
  int16_t v58; // si
  int16_t v59;
  int v60;
  unsigned int v61;
  unsigned int v62;
  int v63;
  int v64;
  GLsizei count;
  void *counta;
  GLint countb;
  GLvoid *indices;
  char *indicesa;
  char *indicesb;
  uint16_t *v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  GLsizei v77;
  uint8_t *v78;
  int v79;
  GLsizei v80;
  GLsizei v81;
  uint16_t *v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  uint16_t v89;
  int v90;
  int v91;
  int16_t v92;
  int v93;
  uint16_t *v94;
  unsigned int v95;
  int v96;
  uint16_t *v97;
  uint16_t *v98;
  GLenum v99;
  GLenum v100;
  uint16_t *v101;
  int v102;
  glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *v103;
  uint8_t v104;
  int v105;

  v3 = self;
  v4 = *((uint32_t **)self + 75);
  *((uint32_t *)self + 210) |= 8u;
  v5 = *((uint32_t *)self + 100);
  if ( v5 != *v4 || v5 != 0 && *(uint8_t *)(v5 + 38) != 0 || (int)v4[1] >= 0 )
    glitch::video::IVideoDriver::preDrawImpl(self);
  v6 = **(uint32_t **)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 122) + 4) + 24)
                   + 12 * *((uint8_t *)self + 483)
                   + 4) >> 31;
  if ( *((uint32_t *)self + 65) == 1 )
  {
    ++*(uint32_t *)((char *)self + ((v6 << 31 >> 31) & 4) + 220);
  }
  else
  {
    ++*(uint32_t *)((char *)self + ((uint8_t)v6 == 0 ? 0xFFFFFFFC : 0) + 232);
    *((uint32_t *)self + 65) = 2;
  }
  v7 = *((uint32_t *)self + 54);
  PrimitiveCount = glitch::video::getPrimitiveCount(*((uint16_t *)a3 + 11), *((uint32_t *)a3 + 2));
  v9 = *((uint8_t *)self + 780) == 0;
  *((uint32_t *)self + 54) = PrimitiveCount + v7;
  if ( !v9 )
    glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_ef59bf(
      (int)(uintptr_t)(self),
      (uint8_t *)self + 36);
  if ( *((uint8_t *)self + 778) != 0 )
    glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_c5abc7(
      (GLclampf *)self,
      (GLfloat *)self + 1);
  v105 = 0;
  v10 = *(uint32_t *)a3;
  if ( *(uint32_t *)a3 != 0 )
  {
    if ( (*(uint8_t *)(v10 + 33) & 0xE7) == 4 )
    {
      v77 = 0;
      v105 = *(uint32_t *)(v10 + 12);
    }
    else
    {
      v11 = *(uint8_t *)(v10 + 34);
      if ( (v11 & 2) != 0 )
      {
        if ( (v11 & 4) != 0 )
          glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer::update(
            (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CBuffer *)v10,
            0);
        else
          glitch::video::IBuffer::bind((glitch::video::IBuffer::Self *)v10, 6u, 0);
      }
      v105 = 0;
      v77 = *(uint32_t *)(v10 + 4 * *(uint8_t *)(v10 + 60) + 48);
    }
    v12 = *(uint8_t *)(v10 + 32) & 0xF;
    v92 = *(uint16_t *)(v10 + 62);
    glf::Thread::sIsMain();
    if ( (v92 & 1) != 0 || (v64 = *((uint32_t *)self + v12 + 244), _mm_mfence(), v77 != v64) )
    {
      glBindBuffer(dword_1CAB200[v12], v77);
      v92 &= ~1u;
      *((uint32_t *)self + v12 + 244) = v77;
      Instance = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(Instance);
    }
    *(uint16_t *)(v10 + 62) = v92 | 8;
  }
  v14 = *((uint8_t *)self + 483);
  v104 = *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 122) + 4) + 24) + 12 * v14 + 8);
  if ( v104 != 0 )
  {
    v15 = 0;
    v93 = 0;
    v103 = (glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *)((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)((char *)self + 3012));
    while ( 1 )
    {
      v16 = *((uint32_t *)v3 + 121);
      v17 = *a2;
      v84 = (int)(uintptr_t)(*a2);
      if ( v16 != 0 )
      {
        v18 = 12 * v14;
        v78 = (uint8_t *)(*(uint32_t *)(v16
                                            + 4
                                            * (-1227133513
                                             * ((int32_t)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v16 + 4) + 24) + v18 + 4)
                                               - *(uint32_t *)(*(uint32_t *)(v16 + 4) + 28)) >> 3)
                                             + v93)
                                            + 8)
                                + 4);
      }
      else
      {
        v46 = (char *)v17 + 20;
        glitch::video::IVideoDriver::DefaultAttribMap = -1;
        *(uintptr_t *)(unk_20E0668) = (uintptr_t)(-1);
        *(uintptr_t *)(unk_20E066C) = (uintptr_t)(-1);
        *(uintptr_t *)(unk_20E0670) = (uintptr_t)(-1);
        *(uintptr_t *)(unk_20E0674) = (uintptr_t)(-1);
        *(uintptr_t *)(unk_20E0678) = (uintptr_t)(-1);
        *(uintptr_t *)(unk_20E067C) = (uintptr_t)(-1);
        *(uintptr_t *)(unk_20E0680) = (uintptr_t)(-1);
        if ( (const glitch::video::CVertexStreams::Self *)((char *)v17 + 20) != *((const glitch::video::CVertexStreams::Self **)v17
                                                                          + 4) )
        {
          v88 = v15;
          v47 = *((char **)v17 + 4);
          v48 = (char *)v17 + 20;
          v81 = (GLsizei)(uintptr_t)(v3);
          do
          {
            v49 = *((uint16_t *)v46 + 4);
            v50 = v46 - v48;
            v46 += 16;
            *((uint8_t *)&glitch::video::IVideoDriver::DefaultAttribMap + v49) = v50 >> 4;
          }
          while ( v47 != v46 );
          v15 = v88;
          v3 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)v81;
        }
        v84 = (int)(uintptr_t)(*a2);
        v18 = 12 * v14;
        v78 = (uint8_t *)&glitch::video::IVideoDriver::DefaultAttribMap;
      }
      if ( (uint8_t)v93 != 0 )
      {
        v19 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v3 + 122) + 4) + 24) + v18 + 4);
        *((uint32_t *)v3 + 1) = *(uint32_t *)(v19 + v15);
        *((uint32_t *)v3 + 2) = *(uint32_t *)(v19 + v15 + 4);
        *((uint32_t *)v3 + 3) = *(uint32_t *)(v19 + v15 + 8);
        *((uint32_t *)v3 + 4) = *(uint32_t *)(v19 + v15 + 12);
        *((uint32_t *)v3 + 5) = *(uint32_t *)(v19 + v15 + 16);
        *((uint32_t *)v3 + 6) = *(uint32_t *)(v19 + v15 + 20);
        *((uint32_t *)v3 + 7) = *(uint32_t *)(v19 + v15 + 24);
        *((uint32_t *)v3 + 8) = *(uint32_t *)(v19 + v15 + 28);
        *((uint8_t *)v3 + 778) = 1;
        glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_c5abc7(
          (GLclampf *)v3,
          (GLfloat *)v3 + 1);
        v20 = *((uint32_t *)v3 + 122);
        v21 = v15 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v20 + 4) + 24) + 12 * *((uint8_t *)v3 + 483) + 4);
        v22 = *(uint32_t *)(v21 + 32);
        if ( v22 != *((uint32_t *)v3 + 118) )
        {
          if ( v22 != 0 )
          {
            glUseProgram(*(uint32_t *)(v22 + 60));
            v23 = (glf::App::Self *)glf::App::GetInstance();
            glf::App::HasContext(v23);
            sub_8B1B00((volatile int32_t *)(v22 + 4));
            sub_8B1B00((volatile int32_t *)(v22 + 4));
          }
          else
          {
            glUseProgram(0);
            v45 = (glf::App::Self *)glf::App::GetInstance();
            glf::App::HasContext(v45);
          }
          v24 = *((volatile int32_t **)v3 + 118);
          *((uint32_t *)v3 + 118) = v22;
          if ( v24 != nullptr )
            sub_5459C0(v24);
          if ( v22 != 0 )
            sub_5459C0((volatile int32_t *)v22);
          v20 = *((uint32_t *)v3 + 122);
          v21 = v15 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v20 + 4) + 24) + 12 * *((uint8_t *)v3 + 483) + 4);
          v22 = *(uint32_t *)(v21 + 32);
        }
        sub_DBDF40(
          v103,
          (glitch::video::CTextureManager::Self **)v3,
          (glitch::video::CGLSLShader::Self *)v22,
          v20,
          *(uint16_t **)(v21 + 40),
          (uint16_t *)(*(uint32_t *)(v21 + 40) + 4 * *(uint16_t *)(v21 + 48)),
          0,
          0);
        v25 = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(v25);
        v18 = 12 * *((uint8_t *)v3 + 483);
      }
      v26 = v15 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v3 + 122) + 4) + 24) + v18 + 4);
      v27 = *(glitch::video::CGLSLShader::Self **)(v26 + 32);
      v98 = (uint16_t *)(*(uint32_t *)(v26 + 40) + 4 * *(uint16_t *)(v26 + 48));
      v101 = &v98[2 * *(uint16_t *)(v26 + 50)];
      v96 = *(uint16_t *)(v26 + 52);
      v94 = (uint16_t *)(*(uint32_t *)(v26 + 40)
                               + 4 * ((uint16_t)(*((uint16_t *)v27 + 13) + *((uint16_t *)v27 + 17)) - v96));
      v97 = (uint16_t *)(*(uint32_t *)(v26 + 44) + 2 * v96);
      v71 = *(uint16_t **)(v26 + 44);
      v28 = sub_DBDF40(
              v103,
              (glitch::video::CTextureManager::Self **)v3,
              v27,
              *((uint32_t *)v3 + 122),
              v98,
              v101,
              v84,
              (int)(uintptr_t)(v78));
      glitch::video::CProgrammableShaderHandlerBase_video_CGLSLShaderHandler_e01c81::commitCurrentMaterialParametersAux_video_CGlobalMaterialPar_20c8f8(
        v103,
        (glf::Thread::Self *)(v3),
        v27,
        *((uint32_t **)v3 + 116),
        v101,
        v94,
        v84,
        (int)(uintptr_t)(v78),
        v28);
      glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::commitCurrentMaterialAutomaticParameters(
        (glitch::video::IVideoDriver::Self *)(uintptr_t)(v3),
        (int)(uintptr_t)(v27),
        v71,
        v97,
        v84,
        v78);
      glitch::video::CProgrammableGLDriver_video_CProgrammableShade_ba9592::setupArrays(
        v3,
        *((const glitch::video::CGLSLShader::Self **)v3 + 118),
        *a2,
        v78);
      v29 = (*((uint32_t *)v3 + 187) & 0x60000u) >> 17;
      if ( *(uint32_t *)a3 != 0 )
      {
        v30 = (char *)(*((uint32_t *)a3 + 1) + v105);
        if ( v29 != 0 )
        {
          v31 = *((uint16_t *)a3 + 10);
          type = dword_1CAB230[v31];
          if ( v29 == 2 )
          {
            indices = (GLvoid *)(*((uint32_t *)a3 + 1) + v105);
LABEL_44:
            glDrawElements(0, *((uint32_t *)a3 + 2), type, indices);
          }
          else
          {
            v33 = *((uint16_t *)a3 + 11);
            switch ( *((uint16_t *)a3 + 11) )
            {
              case 0:
                indices = (GLvoid *)(*((uint32_t *)a3 + 1) + v105);
                type = dword_1CAB230[v31];
                goto LABEL_44;
              case 1:
              case 2:
              case 3:
                glDrawElements(dword_1CAB240[v33], *((uint32_t *)a3 + 2), dword_1CAB230[v31], v30);
                break;
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
                v79 = (*((uint16_t *)a3 + 11) > 6u) + 3;
                v85 = dword_20C15D4[v31];
                v95 = g4_fnstatic_95836cfefd[v33 - 4]
                    * v85;
                v86 = (int)(uintptr_t)(&v30[v95 * (*((uint32_t *)a3 + 2) * v85 / v95)]);
                if ( v30 != (char *)v86 )
                {
                  v102 = v15;
                  v37 = dword_1CAB230[v31];
                  do
                  {
                    indicesa = v30;
                    v30 += v95;
                    glDrawElements(2u, v79, v37, indicesa);
                  }
                  while ( (char *)v86 != v30 );
                  v15 = v102;
                }
                break;
              default:
                break;
            }
          }
        }
        else
        {
          v38 = *((uint16_t *)a3 + 11);
          if ( v38 == 8 )
          {
            v76 = *((uint16_t *)a3 + 10);
            v73 = 4 * dword_20C15D4[v76];
            v41 = &v30[v73 * glitch::video::getPrimitiveCount(8, *((uint32_t *)a3 + 2))];
            if ( v30 != v41 )
            {
              v87 = v15;
              v80 = dword_1CAB230[v76];
              v42 = v41;
              do
              {
                indicesb = v30;
                v30 += v73;
                glDrawElements(5u, 4, v80, indicesb);
              }
              while ( v42 != v30 );
              v15 = v87;
            }
          }
          else
          {
            glDrawElements(dword_1CAB240[v38], *((uint32_t *)a3 + 2), dword_1CAB230[*((uint16_t *)a3 + 10)], v30);
          }
        }
      }
      else if ( v29 != 0 )
      {
        v39 = a3;
        if ( v29 == 2 )
        {
LABEL_82:
          glDrawArrays(0, *((uint32_t *)v39 + 3), *((uint32_t *)v39 + 2));
        }
        else
        {
          v40 = *((uint16_t *)a3 + 11);
          switch ( *((uint16_t *)a3 + 11) )
          {
            case 0:
              v39 = a3;
              goto LABEL_82;
            case 1:
            case 2:
            case 3:
              goto LABEL_56;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
              v61 = *((uint32_t *)a3 + 3);
              v83 = (*((uint16_t *)a3 + 11) > 6u) + 3;
              if ( v61 < *((uint32_t *)a3 + 4) )
              {
                v91 = v15;
                v100 = (GLenum)(uintptr_t)(v3);
                v62 = *((uint32_t *)a3 + 4);
                v63 = g4_fnstatic_9676729256[v40 - 4];
                do
                {
                  countb = v61;
                  v61 += v63;
                  glDrawArrays(2u, countb, v83);
                }
                while ( v62 > v61 );
                v15 = v91;
                v3 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)v100;
              }
              break;
            default:
              break;
          }
        }
      }
      else
      {
        v40 = *((uint16_t *)a3 + 11);
        if ( v40 == 8 || v40 == 7 )
        {
          v82 = nullptr;
          v51 = *((uint32_t *)a3 + 2);
          v52 = v51 * 2 * dword_20C15D4[1];
          if ( v52 != 0 )
          {
            v82 = (uint16_t *)glitch::core::allocProcessBuffer(2 * v52, count);
            v40 = *((uint16_t *)a3 + 11);
          }
          if ( v40 == 8 )
          {
            v53 = v51 & 0xFFFFFFFC;
            v89 = 4;
          }
          else
          {
            v53 = v51 & 0xFFFFFFFE;
            v89 = 2;
            if ( (v51 & 0xFFFFFFFE) <= 3 )
              v53 = 0;
          }
          if ( v53 != 0 )
          {
            v99 = v15;
            v54 = v89;
            v55 = v82;
            v56 = 0;
            v57 = v53;
            v90 = (int)(uintptr_t)(v3);
            do
            {
              v58 = v56 + 3;
              *v55 = v56;
              v55[1] = v56 + 1;
              v55[4] = v56 + 1;
              v59 = v56 + 2;
              v56 += v54;
              v55[5] = v59;
              v55[2] = v58;
              v55[3] = v58;
              v55 += 6;
            }
            while ( v57 > (uint16_t)v56 );
            v15 = v99;
            v3 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *)v90;
            v40 = *((uint16_t *)a3 + 11);
          }
          v60 = glitch::video::getPrimitiveCount(v40, *((uint32_t *)a3 + 2));
          glDrawElements(4u, 6 * v60, 0x1403u, v82);
          if ( v82 != nullptr )
            glitch::core::releaseProcessBuffer((glitch::core::Self *)v82, counta);
        }
        else
        {
LABEL_56:
          glDrawArrays(dword_1CAB240[v40], *((uint32_t *)a3 + 3), *((uint32_t *)a3 + 2));
        }
      }
      if ( *((uint8_t *)v3 + 2872) != 0 )
      {
        v34 = *((uint32_t *)v3 + 252);
        if ( v34 != 0 )
        {
          v35 = 0;
          v36 = 1;
          do
          {
            while ( (v34 & (v36 << v35)) == 0 )
              ++v35;
            v74 = v36;
            v75 = v36 << v35;
            v72 = v35;
            glDisableVertexAttribArray(v35);
            v35 = v72 + 1;
            v34 &= ~v75;
            v36 = v74;
          }
          while ( v34 != 0 );
        }
      }
      ++v93;
      v15 += 56;
      if ( v104 <= (uint8_t)v93 )
        break;
      v14 = *((uint8_t *)v3 + 483);
    }
  }
  v43 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v43);
  *((uint32_t *)v3 + 210) &= ~8u;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::clearBuffersImpl  (binary VA: 0xdfa580)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::clearBuffersImpl
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::clearBuffersImpl(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet> *self, char a2)
{
  char v2;
  char *v3;
  int v4;
  GLbitfield mask;
  int v6;
  glf::App::Self *Instance;
  bool v8;
  glf::App::Self *v9;
  glf::App::Self *v10;
  uint32_t *v11;
  int v12;
  bool v13;
  uint8_t v14;
  char v15;
  char v16;
  uint8_t v17;
  int v18;
  uint8_t v19;
  uint8_t v20;
  char v21;
  char v22;
  char v23;
  uint8_t v24;

  v2 = a2;
  if ( *((uint8_t *)self + 778) != 0 )
  {
    glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_c5abc7(
      (GLclampf *)self,
      (GLfloat *)self + 1);
    v2 = a2;
    if ( *((uint8_t *)self + 780) == 0 )
      goto LABEL_3;
  }
  else if ( *((uint8_t *)self + 780) == 0 )
  {
    goto LABEL_3;
  }
  v15 = v2;
  glitch::video::IVideoDriver::SApplyRenderState::result_video_CCommonGLDriver_vi_ef59bf(
    (int)(uintptr_t)(self),
    (uint8_t *)self + 36);
  v2 = v15;
LABEL_3:
  if ( (v2 & 1) != 0 )
  {
    v3 = (char *)self + 304;
    if ( (*((uint8_t *)self + 257) & 4) == 0 || (v4 = 49408, mask = 49152, *((char **)self + 75) != v3) )
    {
      v4 = 16640;
      mask = 0x4000;
    }
  }
  else
  {
    v4 = 256;
    mask = 0;
    v3 = (char *)self + 304;
  }
  v22 = *((uint8_t *)self + 751) & 1;
  if ( (v2 & 2) != 0 )
  {
    if ( (*((uint8_t *)self + 751) & 1) == 0 )
    {
      v16 = v2;
      v18 = v4;
      glDepthMask(1u);
      v4 = v18;
      v2 = v16;
    }
    mask = v4;
  }
  v6 = *((uint32_t *)self + 177);
  v20 = v6;
  if ( (v2 & 4) != 0 )
  {
    if ( (uint8_t)v6 != 0xFF )
      glStencilMask(0xFFu);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    mask |= 0x400u;
    glf::App::HasContext(Instance);
    v6 = *((uint32_t *)self + 177);
  }
  v8 = (v6 & 0x20000) != 0;
  v21 = v8;
  v23 = v8;
  if ( (*((uint8_t *)self + 840) & 2) != 0 )
  {
    if ( v8 )
      glDisable(0xC11u);
    v24 = *((uint8_t *)self + 714);
    if ( *((uint8_t *)self + 712) != 0 || *((uint8_t *)self + 713) != 0 || v24 != 0 )
    {
      v14 = *((uint8_t *)self + 712);
      v17 = *((uint8_t *)self + 713);
      v19 = *((uint8_t *)self + 715);
      glClearColor(0.0, 0.0, 0.0, 0.0);
      glClear(0x4000u);
      glClearColor(
        (float)v14 * 0.003921569f,
        (float)v17 * 0.003921569f,
        (float)v24 * 0.003921569f,
        (float)v19 * 0.003921569f);
    }
    else
    {
      glClear(0x4000u);
    }
    *((uint32_t *)self + 210) &= ~2u;
    v9 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v9);
    v23 = 0;
  }
  if ( *((char **)self + 75) == v3 )
  {
    v11 = *(uint32_t **)v3;
    if ( *(uint32_t *)(*(uint32_t *)v3 + 48) != 0 || v11[13] != 0 )
    {
      if ( v23 == 0 )
      {
        glEnable(0xC11u);
        v23 = 1;
        v11 = **((uint32_t ***)self + 75);
      }
      v12 = v11[5];
      v13 = true;
      if ( *((uint32_t *)self + 14) == v12 && *((uint32_t *)self + 15) == v11[6] && *((uint32_t *)self + 16) == v11[7] )
        v13 = *((uint32_t *)self + 17) != v11[8];
      *((uint32_t *)self + 14) = v12;
      *((uint32_t *)self + 15) = v11[6];
      *((uint32_t *)self + 16) = v11[7];
      *((uint32_t *)self + 17) = v11[8];
      *((uint8_t *)self + 780) |= v13;
    }
  }
  glClear(mask);
  v10 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v10);
  if ( v23 != v21 )
  {
    if ( v21 != 0 )
      glEnable(0xC11u);
    else
      glDisable(0xC11u);
  }
  if ( v22 == 0 )
    glDepthMask(0);
  if ( v20 != 0xFF )
    glStencilMask(v20);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::checkDirty  (binary VA: 0xdfa920)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::checkDirty
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::checkDirty(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self)
{
  char v1;
  int v2;
  char *v3;
  int v4;
  int v5;
  bool v6;
  int v8;
  bool v9;
  int v10;
  bool v11;

  v1 = *((uint8_t *)self + 88);
  if ( v1 != 0 )
  {
    v2 = *((uint32_t *)self + 15);
    if ( v2 != 0 )
    {
      v3 = (char *)self + 56;
      v4 = (uint8_t)(v1 - 1) + 3;
      v5 = 3;
      do
      {
        if ( *v3 != 0 )
          v6 = *(uint32_t *)(v2 + 24) != 0;
        else
          v6 = (*(uint8_t *)(*(uint32_t *)(v2 + 16) + 44) & 8) != 0;
        if ( !v6 )
          break;
        if ( v5 == v4 )
          goto LABEL_11;
        v3 = (char *)self + 8 * v5++ + 40;
        v2 = *((uint32_t *)v3 + 1);
      }
      while ( v2 != 0 );
    }
    goto LABEL_10;
  }
LABEL_11:
  v8 = *((uint32_t *)self + 11);
  if ( v8 != 0
    && (*((uint8_t *)self + 40) == 0
      ? (v9 = (*(uint8_t *)(*(uint32_t *)(v8 + 16) + 44) & 8) != 0)
      : (v9 = *(uint32_t *)(v8 + 24) != 0),
        !v9)
    || (v10 = *((uint32_t *)self + 13)) != 0
    && (*((uint8_t *)self + 48) == 0
      ? (v11 = (*(uint8_t *)(*(uint32_t *)(v10 + 16) + 44) & 8) != 0)
      : (v11 = *(uint32_t *)(v10 + 24) != 0),
        !v11) )
  {
LABEL_10:
    *((uint8_t *)self + 38) = 1;
    return 1;
  }
  return *((uint8_t *)self + 38);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind  (binary VA: 0xdfa9f0)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::bind
// ----------------------------------------------------------------------------
unsigned int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self, glf::App::Self *a2, unsigned int a3, unsigned int a4, bool a5)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *v5;
  glf::App::Self *v6;
  unsigned int v7;
  uint8_t *v8;
  unsigned int v9;
  glf::App::Self *v10;
  uint8_t v11;
  int v12;
  int v13;
  glf::App::Self *v14;
  unsigned int v15;
  const char *v16;
  glf::App::Self *Instance;
  char *v19;
  int v20;
  uint8_t *v21;
  uint8_t v22;
  uint8_t v23;

  v5 = self;
  v6 = a2;
  v7 = a4;
  v8 = *((uint8_t **)self + 2);
  v21 = v8;
  if ( !a5 )
  {
    glBindFramebuffer(a2, a3);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    return a3;
  }
  v23 = 0;
  if ( v8 != nullptr && (v8[240] & 0x40) != 0 )
  {
    G4_VCALL<void>(v8, 156, 64, 0);
    v23 = 1;
  }
  v9 = a3;
  if ( a3 == 0 )
  {
    glGenFramebuffers(1, &a3);
    v9 = a3;
  }
  glBindFramebuffer(a2, v9);
  v10 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v10);
  v11 = *((uint8_t *)self + 88);
  v22 = v11;
  if ( v11 != 0 )
  {
    v20 = (uint8_t)(v11 - 1) + 3;
    v12 = 2;
    do
    {
      v19 = (char *)self + 8 * v12 + 40;
      v13 = v12 + 36062;
      ++v12;
      G4_VCALL<void>(self, 24, a2, v13, v19, v7);
    }
    while ( v12 != v20 );
    v5 = self;
    v6 = a2;
  }
  if ( (v21[2868] & 0x20) != 0 && (v21[2864] & 0x40) != 0 )
  {
    if ( v22 != 0 )
    {
      static const GLenum kDrawBuffersColor[4] = { 0x8CE0u, 0x8CE1u, 0x8CE2u, 0x8CE3u };
      (*((void (**)(uint32_t, const GLenum *))v21 + 732))(
        v22,
        kDrawBuffersColor);
    }
    else
    {
      static const GLenum kDrawBuffersNone[4] = { 0u, 0u, 0u, 0u };
      (*((void (**)(int, const GLenum *))v21 + 732))(
        4,
        kDrawBuffersNone);
      (*((void (**)(uint32_t))v21 + 733))(0);
    }
    v14 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v14);
  }
  if ( *((uint32_t *)v5 + 11) != 0 )
    G4_VCALL<void>(v5, 24, v6, 36096, (int)(uintptr_t)(v5) + 40, v7);
  if ( *((uint32_t *)v5 + 13) != 0 )
    G4_VCALL<void>(v5, 24, v6, 36128, (int)(uintptr_t)(v5) + 48, v7);
  v15 = glCheckFramebufferStatus(v6);
  if ( v15 == 36059 )
  {
    v16 = "Draw buffer is not set";
    goto LABEL_34;
  }
  if ( v15 <= 0x8CDB )
  {
    if ( v15 == 36055 )
    {
      v16 = "Some attachments are missing";
      goto LABEL_34;
    }
    if ( v15 <= 0x8CD7 )
    {
      if ( v15 != 36054 )
        goto LABEL_35;
      v16 = "Some attachments are incomplete";
      goto LABEL_34;
    }
    if ( v15 == 36057 )
    {
      v16 = "Dimensions are not the same";
      goto LABEL_34;
    }
    if ( v15 == 36058 )
    {
      v16 = "Some attachments formats are not legal";
      goto LABEL_34;
    }
  }
  else
  {
    if ( v15 == 36061 )
    {
      v16 = "Unsupported framebuffer configuration";
      goto LABEL_34;
    }
    v16 = "Read buffer is not set";
    if ( v15 < 0x8CDD )
    {
LABEL_34:
      glitch::os::Printer::logf(3, (int)(uintptr_t)("error binding render target: %s"), v16);
      goto LABEL_35;
    }
    if ( v15 == 36182 || v15 == 37172 )
    {
      v16 = "The number of samples is not the same for all attachments";
      goto LABEL_34;
    }
  }
LABEL_35:
  *((uint8_t *)v5 + 38) = 0;
  if ( ((v21[240] & 0x40) != 0) == v23 )
    return a3;
  G4_VCALL<void>(v21, 156, 64, v23);
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind  (binary VA: 0xdfad10)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::bind
// ----------------------------------------------------------------------------
unsigned int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self)
{
  uint8_t *v1;
  unsigned int result;
  char v3;
  int v4;
  unsigned int v5;
  glf::App::Self *Instance;
  uint8_t v7[24];

  v1 = *((uint8_t **)self + 2);
  result = G4_VCALL<int>(v1, 172, (char *)self + 20);
  if ( (v1[257] & 8) != 0 )
  {
    v3 = glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::checkDirty(self);
    result = glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind(
               self,
               (glf::App::Self *)0x8D40u,
               *((uint32_t *)self + 23),
               0,
               v3);
    *((uint32_t *)self + 23) = result;
  }
  v4 = *((uint32_t *)self + 2);
  if ( *(uint8_t *)(v4 + 1488) == 0 )
  {
    v5 = *(uint32_t *)(v4 + 748) & 0x400000;
    *(uint8_t *)(v4 + 1488) = 1;
    glFrontFace(dword_1CAB300[1 - (v5 >> 22)]);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    return G4_VCALL<int>(v4, 80, 0, v4 + 492, v7, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTargetMSAA::bind  (binary VA: 0xdfae00)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::bind
// ----------------------------------------------------------------------------
unsigned int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTargetMSAA::bind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *self)
{
  int *v1;
  char v2;
  bool v3;
  int v4;
  char v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  bool v10;
  char v11;
  unsigned int result;
  int v13;
  unsigned int v14;
  glf::App::Self *Instance;
  int v16;
  bool v17;
  int v18;
  bool v19;
  typedef glf::App::Self *_g4_t_v20;
  typedef char _g4_t_v21;
  typedef uint8_t _g4_t_v22[52];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v21)) > _g4_s1 ? (16u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v22)) > _g4_s2 ? (40u + sizeof(_g4_t_v22)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);

  v1 = *((int **)self + 2);
  v2 = (*((uint8_t *)v1 + 241) & 1) != 0;
  if ( *((uint8_t *)self + 124) != v2 )
  {
    *((uint8_t *)self + 124) = v2;
    *((uint8_t *)self + 38) = 1;
  }
  v3 = v2 == 0;
  v4 = *v1;
  v20 = (glf::App::Self *)((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *)((char *)self + 20));
  if ( v3 )
  {
    (*(void (**)(int *, glf::App::Self *))(v4 + 172))(v1, v20);
    v5 = *((uint8_t *)self + 88);
    if ( v5 != 0 )
    {
      v6 = *((uint32_t *)self + 15);
      if ( v6 != 0 )
      {
        v7 = (char *)self + 56;
        v8 = (uint8_t)(v5 - 1) + 3;
        v9 = 3;
        do
        {
          if ( *v7 != 0 )
            v10 = *(uint32_t *)(v6 + 24) != 0;
          else
            v10 = (*(uint8_t *)(*(uint32_t *)(v6 + 16) + 44) & 8) != 0;
          if ( !v10 )
            break;
          if ( v9 == v8 )
            goto LABEL_21;
          v7 = (char *)self + 8 * v9++ + 40;
          v6 = *((uint32_t *)v7 + 1);
        }
        while ( v6 != 0 );
      }
    }
    else
    {
LABEL_21:
      v16 = *((uint32_t *)self + 11);
      if ( v16 == 0
        || (*((uint8_t *)self + 40) == 0
          ? (v17 = (*(uint8_t *)(*(uint32_t *)(v16 + 16) + 44) & 8) != 0)
          : (v17 = *(uint32_t *)(v16 + 24) != 0),
            v17) )
      {
        v18 = *((uint32_t *)self + 13);
        if ( v18 == 0
          || (*((uint8_t *)self + 48) == 0
            ? (v19 = (*(uint8_t *)(*(uint32_t *)(v18 + 16) + 44) & 8) != 0)
            : (v19 = *(uint32_t *)(v18 + 24) != 0),
              v19) )
        {
          v11 = *((uint8_t *)self + 38);
          goto LABEL_14;
        }
      }
    }
    *((uint8_t *)self + 38) = 1;
    v11 = 1;
LABEL_14:
    result = glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind(
               self,
               (glf::App::Self *)0x8D40u,
               *((uint32_t *)self + 23),
               v1[375],
               v11);
LABEL_15:
    *((uint32_t *)self + 23) = result;
    goto LABEL_16;
  }
  result = (*(int (**)(int *, glf::App::Self *))(v4 + 172))(v1, v20);
  if ( (*((uint8_t *)v1 + 257) & 8) != 0 )
  {
    v21 = glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::checkDirty((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)(self));
    result = glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::bind(
               self,
               (glf::App::Self *)0x8D40u,
               *((uint32_t *)self + 23),
               0,
               v21);
    goto LABEL_15;
  }
LABEL_16:
  v13 = *((uint32_t *)self + 2);
  if ( *(uint8_t *)(v13 + 1488) == 0 )
  {
    v14 = *(uint32_t *)(v13 + 748) & 0x400000;
    *(uint8_t *)(v13 + 1488) = 1;
    glFrontFace(dword_1CAB300[1 - (v14 >> 22)]);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    return G4_VCALL<int>(v13, 80, 0, v13 + 492, v22, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::discardBuffers  (binary VA: 0xdfaff0)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::discardBuffers
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::discardBuffers(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *self)
{
  int v1;
  int result;
  int v3;
  glf::App::Self *Instance;
  uint32_t v5[9];

  v1 = 0;
  result = *((uint8_t *)self + 88);
  if ( (uint8_t)result != 0 )
  {
    v3 = (uint8_t)(result - 1) + 3;
    result = 2;
    do
    {
      if ( *((uint8_t *)self + 8 * result + 43) != 0 )
        v5[v1++] = result + 36062;
      ++result;
    }
    while ( result != v3 );
  }
  if ( *((uint8_t *)self + 43) != 0 )
    v5[v1++] = 36096;
  if ( *((uint8_t *)self + 51) != 0 )
  {
    v5[v1++] = 36128;
LABEL_10:
    (*(void (**)(uint32_t, int, uint32_t *))(*((uint32_t *)self + 2) + 2908))(0x8CA8u, v1, v5);
    Instance = (glf::App::Self *)glf::App::GetInstance();
    return glf::App::HasContext(Instance);
  }
  if ( v1 != 0 )
    goto LABEL_10;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::unbind  (binary VA: 0xdfb0b0)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::unbind
// ----------------------------------------------------------------------------
glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget * glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::unbind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **self)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *result;
  int v2;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v3;
  unsigned int v4;
  glf::App::Self *Instance;
  glf::App::Self *v6;
  int v7;

  result = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)self;
  v2 = (int)(uintptr_t)(*(self + 2));
  if ( (*(uint8_t *)(v2 + 257) & 8) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 2861) & 0x10) != 0 )
      return (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTarget::discardBuffers((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)self);
  }
  else
  {
    v3 = *(self + 15);
    if ( v3 != nullptr )
    {
      v4 = *(uint32_t *)(v2 + 92) - 1;
      v7 = *(uint32_t *)(v2 + 92);
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
        (glf::Thread::Self *)v2,
        v4,
        v3,
        *(uint32_t *)(*((uint32_t *)v3 + 4) + 36) & 7);
      glf::Thread::sIsMain();
      if ( v4 != *(uint32_t *)(v2 + 1000) )
      {
        glActiveTexture(v7 + 33983);
        *(uint32_t *)(v2 + 1000) = v4;
        Instance = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(Instance);
      }
      glCopyTexSubImage2D(0xDE1u, 0, 0, 0, 0, 0, *((uint32_t *)v3 + 5), *((uint32_t *)v3 + 6));
      v6 = (glf::App::Self *)glf::App::GetInstance();
      return (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget *)glf::App::HasContext(v6);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTargetMSAA::unbind  (binary VA: 0xdfb1d0)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::unbind
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTargetMSAA::unbind(glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_dfb1d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::createBoundRenderbuffer  (binary VA: 0xdfb500)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::createBoundRenderbuffer
// ----------------------------------------------------------------------------
int glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::createBoundRenderbuffer(int a1, int a2, uint32_t *a3, uint8_t a4)
{
  glf::App::Self *Instance;
  glf::App::Self *v5;
  int v6;
  glf::App::Self *v7;
  uint32_t v9[4];

  glGenRenderbuffers((char *)&dword_0 + 1, v9);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  glBindRenderbuffer(0x8D41u, v9[0]);
  v5 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v5);
  v6 = *(uint32_t *)(a1 + 24 * a2 + 1524);
  if ( a4 <= 1u )
    glRenderbufferStorage(36161, v6, *a3, a3[1]);
  else
    (*(void (**)(uint32_t, uint32_t, int, uint32_t, uint32_t))(a1 + 2892))(
      0x8D41u,
      a4,
      v6,
      *a3,
      a3[1]);
  v7 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v7);
  return v9[0];
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTargetMSAA::compileAttachment  (binary VA: 0xdfb600)
// Original: glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTargetMSAA::compileAttachment
// ----------------------------------------------------------------------------
void glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::CRenderTargetMSAA::compileAttachment(glf::Thread::Self **self, glf::App::Self *a2, int a3, int **a4, char a5)
{
  const glitch::video::IMultipleRenderTarget::SAttachment::Self *v5;
  int v6;
  uint8_t v7;
  int *v8;
  int v9;
  int v10;
  glf::Thread::Self *v11;
  glf::App::Self *v12;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v13;
  int v14;
  int v15;
  int v16;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v17;
  int v18;
  int v19;
  int v20;
  glf::App::Self *v21;
  int *v22;
  glf::App::Self *v23;
  glf::App::Self *v24;
  int v25;
  glf::App::Self *v26;
  glf::App::Self *Instance;
  typedef glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint8_t _g4_t_v30;
  typedef glf::Thread::Self *_g4_t_v31;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v28)) > _g4_s0 ? (12u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v29)) > _g4_s1 ? (12u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v30)) > _g4_s2 ? (16u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v31)) > _g4_s3 ? (60u + sizeof(_g4_t_v31)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 60u);

  v5 = (const glitch::video::IMultipleRenderTarget::SAttachment::Self *)a4;
  if ( *((uint8_t *)self + 124) != 0 )
  {
    if ( *(uint8_t *)a4 != 0 )
    {
      v22 = a4[1];
      if ( v22[6] == 0 )
      {
        Instance = (glf::App::Self *)glf::App::GetInstance();
        glf::App::HasContext(Instance);
        v22[6] = glitch::video::CCommonGLDriver_video_CProgrammableGLDri_1e114d::createBoundRenderbuffer(
                   v22[5],
                   v22[2],
                   (uint32_t *)(v22 + 3),
                   0);
      }
      glFramebufferRenderbuffer(a2, a3, 36161, v22[6]);
    }
    else
    {
      v13 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)a4[1];
      v14 = *((uint32_t *)v13 + 4);
      v15 = *(uint32_t *)(v14 + 36) & 7;
      if ( (*(uint16_t *)(v14 + 42) & 0xFFE2) != 0 )
        glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
          *(self + 2),
          *((uint32_t *)*(self + 2) + 23) - 1,
          v13,
          *(uint32_t *)(v14 + 36) & 7);
      if ( v15 == 3 )
        v16 = *((uint8_t *)a4 + 1) + 34069;
      else
        v16 = dword_1CAB160[v15];
      glFramebufferTexture2D(a2, a3, v16, *((uint32_t *)v13 + 9), *((uint8_t *)a4 + 2));
    }
    goto LABEL_16;
  }
  if ( (a5 & 2) != 0 )
  {
    if ( *((uint8_t *)a4 + 3) == 0 )
      glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::CRenderTarget::compileAttachment(
        self,
        a2,
        a3,
        (const glitch::video::IMultipleRenderTarget::SAttachment::Self *)a4);
    return;
  }
  v6 = (int)(uintptr_t)(*(self + 2));
  v7 = *(uint8_t *)(v6 + 90);
  if ( g4_fnstatic_da49ab8827[*((uint16_t *)self + 18)] <= v7 )
    v7 = g4_fnstatic_da49ab8827[*((uint16_t *)self + 18)];
  v30 = v7;
  if ( (a5 & 1) != 0 || *(uint8_t *)a4 == 1 )
  {
    v8 = a4[1];
    v9 = 54;
    if ( v8 != nullptr )
    {
      if ( *(uint8_t *)a4 != 0 )
        v9 = v8[2];
      else
        v9 = (*(uint32_t *)(v8[4] + 36) >> 6) & 0x3F;
    }
    if ( (*(uint32_t *)&glitch::video::pixel_format::detail::PFDTable[40 * v9] & 0x30) == 0x30 )
      v5 = (const glitch::video::IMultipleRenderTarget::SAttachment::Self *)(self + 10);
    v10 = (uint8_t)((((char *)v5 - (char *)(const glitch::video::IMultipleRenderTarget::SAttachment::Self *)(self + 10))) >> 3) + 24;
    v11 = *(self + v10 + 1);
    if ( v11 == nullptr )
    {
      v29 = v9;
      glGenRenderbuffers((char *)&dword_0 + 1, &v31);
      v23 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v23);
      glBindRenderbuffer(0x8D41u, v31);
      v24 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v24);
      v25 = *(uint32_t *)(v6 + 24 * v29 + 1524);
      if ( v30 <= 1u )
        glRenderbufferStorage(36161, v25, *(self + 3), *(self + 4));
      else
        (*(void (**)(uint32_t, uint32_t, int, uint32_t, uint32_t))(v6 + 2892))(
          0x8D41u,
          v30,
          v25,
          (uint32_t)(uintptr_t)(*(self + 3)),
          (uint32_t)(uintptr_t)(*(self + 4)));
      v26 = (glf::App::Self *)glf::App::GetInstance();
      glf::App::HasContext(v26);
      v11 = v31;
      *(self + v10 + 1) = v31;
    }
    glFramebufferRenderbuffer(a2, a3, 36161, v11);
LABEL_16:
    v12 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v12);
    return;
  }
  v17 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)a4[1];
  v18 = *((uint32_t *)v17 + 4);
  v19 = *(uint32_t *)(v18 + 36) & 7;
  if ( (*(uint16_t *)(v18 + 42) & 0xFFE2) != 0 )
  {
    v28 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)a4[1];
    glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
      (glf::Thread::Self *)v6,
      *(uint32_t *)(v6 + 92) - 1,
      v28,
      v19);
    v17 = v28;
  }
  if ( v19 == 3 )
    v20 = *((uint8_t *)a4 + 1) + 34069;
  else
    v20 = dword_1CAB160[v19];
  (*(void (**)(glf::App::Self *, int, int, uint32_t, uint32_t, uint32_t))(v6 + 2896))(
    a2,
    a3,
    v20,
    *((uint32_t *)v17 + 9),
    *((uint8_t *)a4 + 2),
    v30);
  v21 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v21);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IQuery::Destroy  (binary VA: 0xdfbaa0)
// Original: glitch::video::IQuery::~IQuery
// ----------------------------------------------------------------------------
void glitch::video::IQuery::Destroy(glitch::video::IQuery::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ISync::Destroy  (binary VA: 0xdfbac0)
// Original: glitch::video::ISync::~ISync
// ----------------------------------------------------------------------------
void glitch::video::ISync::Destroy(glitch::video::ISync::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::getMipmapCountToSkip  (binary VA: 0xdfbb50)
// Original: glitch::video::CDefaultTexturePolicy::getMipmapCountToSkip
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::getMipmapCountToSkip()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::useOnlyOneMipmap  (binary VA: 0xdfbb60)
// Original: glitch::video::CDefaultTexturePolicy::useOnlyOneMipmap
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::useOnlyOneMipmap()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::useOnlySmallSubstitute  (binary VA: 0xdfbb70)
// Original: glitch::video::CDefaultTexturePolicy::useOnlySmallSubstitute
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::useOnlySmallSubstitute()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::addToStreamingQueueOnLoad  (binary VA: 0xdfbb80)
// Original: glitch::video::CDefaultTexturePolicy::addToStreamingQueueOnLoad
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::addToStreamingQueueOnLoad()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::useTextureStreaming  (binary VA: 0xdfbb90)
// Original: glitch::video::CDefaultTexturePolicy::useTextureStreaming
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::useTextureStreaming()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::getMipmapCountForSubstitute  (binary VA: 0xdfbba0)
// Original: glitch::video::CDefaultTexturePolicy::getMipmapCountForSubstitute
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::getMipmapCountForSubstitute()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexturePolicySelector::Destroy  (binary VA: 0xdfbbb0)
// Original: glitch::video::ITexturePolicySelector::~ITexturePolicySelector
// ----------------------------------------------------------------------------
void glitch::video::ITexturePolicySelector::Destroy(glitch::video::ITexturePolicySelector::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CSimpleTexturePolicySelector::selectPolicy  (binary VA: 0xdfbbd0)
// Original: glitch::video::CSimpleTexturePolicySelector::selectPolicy
// ----------------------------------------------------------------------------
int glitch::video::CSimpleTexturePolicySelector::selectPolicy(glitch::video::CSimpleTexturePolicySelector::Self *self)
{
  return *((uint32_t *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getScaleOffset  (binary VA: 0xdfbbe0)
// Original: glitch::video::CVirtualTexture::getScaleOffset
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getScaleOffset(uint32_t *a1, float *a2, float *a3)
{
  int *v3;
  float v4; // xmm5_4
  float v5; // xmm1_4
  float v6; // xmm4_4
  float v7; // xmm0_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  int result;
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm0_4
  float v15; // xmm5_4
  float v16;
  float v17;

  v3 = (int *)a1[2];
  v4 = (float)(int)a1[5];
  v5 = (float)((float)HIWORD(v3[7]) * 65536.0) + (float)(uint16_t)v3[7];
  v6 = (float)v3[6];
  v7 = (float)((float)((float)HIWORD(a1[7]) * 65536.0) + (float)(uint16_t)a1[7]) / v5;
  v8 = (float)(int)a1[11] / v5;
  v9 = (float)v3[5];
  v10 = v4 / v6;
  v17 = (float)(int)a1[10] / v6;
  v16 = (float)(int)a1[9] / v9;
  result = G4_VCALL<int>(v3, 56, a2, a3);
  v12 = (float)(a3[2] * v7) + v8;
  v13 = *a3 * (float)(v4 / v9);
  a3[1] = (float)(a3[1] * (float)(v4 / v6)) + v17;
  a3[2] = v12;
  *a3 = v13 + v16;
  v14 = v7 * a2[2];
  v15 = (float)(v4 / v9) * *a2;
  a2[1] = v10 * a2[1];
  a2[2] = v14;
  *a2 = v15;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getFaceSizeInBytes  (binary VA: 0xdfbd60)
// Original: glitch::video::CVirtualTexture::getFaceSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::getFaceSizeInBytes(glitch::video::CVirtualTexture::Self *self)
{
  return G4_VCALL<int>(self, 20)
       / (5 * (unsigned int)((*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7) == 3) + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getPitch  (binary VA: 0xdfbda0)
// Original: glitch::video::CVirtualTexture::getPitch
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getPitch(glitch::video::CVirtualTexture::Self *self)
{
  glitch::video::CVirtualTexture::Self *v1;

  v1 = *((glitch::video::CVirtualTexture::Self **)self + 2);
  if ( v1 == nullptr )
    v1 = self;
  return G4_VCALL<int>(v1, 32);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getPitch  (binary VA: 0xdfbdc0)
// Original: glitch::video::CVirtualTexture::getPitch
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getPitch(glitch::video::CVirtualTexture::Self *self, uint8_t a2)
{
  glitch::video::CVirtualTexture::Self *v2;

  v2 = *((glitch::video::CVirtualTexture::Self **)self + 2);
  if ( v2 == nullptr )
    v2 = self;
  return G4_VCALL<int>(v2, 36, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getSlicePitch  (binary VA: 0xdfbdf0)
// Original: glitch::video::CVirtualTexture::getSlicePitch
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getSlicePitch(glitch::video::CVirtualTexture::Self *self)
{
  glitch::video::CVirtualTexture::Self *v1;

  v1 = *((glitch::video::CVirtualTexture::Self **)self + 2);
  if ( v1 == nullptr )
    v1 = self;
  return G4_VCALL<int>(v1, 40);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getSlicePitch  (binary VA: 0xdfbe10)
// Original: glitch::video::CVirtualTexture::getSlicePitch
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getSlicePitch(glitch::video::CVirtualTexture::Self *self, uint8_t a2)
{
  glitch::video::CVirtualTexture::Self *v2;

  v2 = *((glitch::video::CVirtualTexture::Self **)self + 2);
  if ( v2 == nullptr )
    v2 = self;
  return G4_VCALL<int>(v2, 44, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::bindImpl  (binary VA: 0xdfbe40)
// Original: glitch::video::CVirtualTexture::bindImpl
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::bindImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::unbindImpl  (binary VA: 0xdfbe50)
// Original: glitch::video::CVirtualTexture::unbindImpl
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::unbindImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::mapImpl  (binary VA: 0xdfbe60)
// Original: glitch::video::CVirtualTexture::mapImpl
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::mapImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getMappedPtr  (binary VA: 0xdfbe70)
// Original: glitch::video::CVirtualTexture::getMappedPtr
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getMappedPtr()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::generateMipmapsImpl  (binary VA: 0xdfbe80)
// Original: glitch::video::CVirtualTexture::generateMipmapsImpl
// ----------------------------------------------------------------------------
void glitch::video::CVirtualTexture::generateMipmapsImpl()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getDataInternal  (binary VA: 0xdfc0f0)
// Original: glitch::video::ITexture::getDataInternal
// ----------------------------------------------------------------------------
unsigned int glitch::video::ITexture::getDataInternal(uint32_t *a1, int a2, uint8_t a3)
{
  int v3;
  unsigned int v4;

  v3 = a1[4];
  if ( (*(uint8_t *)(v3 + 44) & 2) != 0 )
    v4 = a2 * (*(int (**)(uint32_t *, uint32_t))(*a1 + 28))(a1, 0); // getSizeInBytes(self, 0)
  else
    v4 = *(uint32_t *)(*(uint32_t *)(v3 + 20) + 4 * a3)
       + a2 * ((*(uint32_t *)(*(uint32_t *)(v3 + 20) + 4 * *(uint8_t *)(v3 + 47)) + 127) & 0xFFFFFF80);
  return v4 + G4_VCALL<int>(a1, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getRAMSize  (binary VA: 0xdfc170)
// Original: glitch::video::ITexture::getRAMSize
// ----------------------------------------------------------------------------
int glitch::video::ITexture::getRAMSize(glitch::video::ITexture::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = 0;
  v2 = G4_VCALL<int>(self, 60);
  v3 = *((uint32_t *)self + 4);
  if ( v2 != 0 && *(char *)(v3 + 44) < 0 )
  {
    v1 = G4_VCALL<int>(self, 20);
    v3 = *((uint32_t *)self + 4);
  }
  v4 = *(uint32_t *)(v3 + 28);
  if ( v4 != 0 && G4_VCALL<int>(v4, 60) != 0 )
    v1 += (*(int (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)self + 4) + 28) + 20))(*(uint32_t *)(*((uint32_t *)self + 4)
                                                                                                  + 28));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getSizeInBytes  (binary VA: 0xdfc1d0)
// Original: glitch::video::ITexture::getSizeInBytes
// ----------------------------------------------------------------------------
int glitch::video::ITexture::getSizeInBytes(glitch::video::ITexture::Self *self, uint8_t a2)
{
  return *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 4) + 20) + 4 * a2 + 4)
       - *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 4) + 20) + 4 * a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getSlicePitch  (binary VA: 0xdfc1f0)
// Original: glitch::video::ITexture::getSlicePitch
// ----------------------------------------------------------------------------
int glitch::video::ITexture::getSlicePitch(glitch::video::ITexture::Self *self)
{
  return *((uint32_t *)self + 6) * G4_VCALL<int>(self, 32);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getSlicePitch  (binary VA: 0xdfc210)
// Original: glitch::video::ITexture::getSlicePitch
// ----------------------------------------------------------------------------
int glitch::video::ITexture::getSlicePitch(glitch::video::ITexture::Self *self, uint8_t a2)
{
  int v2;
  int v3;

  v2 = G4_VCALL<int>(self, 36, a2);
  v3 = 1;
  if ( *((int *)self + 6) >> a2 > 0 )
    v3 = *((int *)self + 6) >> a2;
  return v2 * v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getScaleOffset  (binary VA: 0xdfc260)
// Original: glitch::video::ITexture::getScaleOffset
// ----------------------------------------------------------------------------
uint32_t * glitch::video::ITexture::getScaleOffset(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = 1065353216;
  a2[1] = 1065353216;
  a2[2] = 1065353216;
  *a3 = 0;
  a3[1] = 0;
  a3[2] = 0;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::isALoadableFileFormat  (binary VA: 0xdfc710)
// Original: glitch::video::CImageLoaderDDS::isALoadableFileFormat
// ----------------------------------------------------------------------------
bool glitch::video::CImageLoaderDDS::isALoadableFileFormat(int a1, int a2)
{
  bool result;
  uint32_t v3[4];

  result = false;
  if ( a2 != 0 )
  {
    G4_VCALL<void>(a2, 12, v3, 4);
    return v3[0] == 542327876;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::Destroy  (binary VA: 0xdfc7b0)
// Original: glitch::video::CImageLoaderJPG::~CImageLoaderJPG
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderJPG::Destroy(glitch::video::CImageLoaderJPG::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::Destroy  (binary VA: 0xdfc7d0)
// Original: glitch::video::CImageLoaderKTX::~CImageLoaderKTX
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderKTX::Destroy(glitch::video::CImageLoaderKTX::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::Destroy  (binary VA: 0xdfc7f0)
// Original: glitch::video::CImageLoaderPng::~CImageLoaderPng
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderPng::Destroy(glitch::video::CImageLoaderPng::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::Destroy  (binary VA: 0xdfc810)
// Original: glitch::video::CImageLoaderPVR::~CImageLoaderPVR
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderPVR::Destroy(glitch::video::CImageLoaderPVR::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterJPG::writeTexture  (binary VA: 0xdfc8c0)
// Original: glitch::video::CImageWriterJPG::writeTexture
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterJPG::writeTexture()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPNG::writeTexture  (binary VA: 0xdfc8d0)
// Original: glitch::video::CImageWriterPNG::writeTexture
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterPNG::writeTexture()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy  (binary VA: 0xdfc990)
// Original: glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::~IOutputBufferPolicy
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20807F0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::IDataReader::Destroy  (binary VA: 0xdfc9b0)
// Original: glitch::video::IImageLoader::IDataReader::~IDataReader
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::IDataReader::Destroy(glitch::video::IImageLoader::IDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080808);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::IDataReader::setMipmapRange  (binary VA: 0xdfc9d0)
// Original: glitch::video::IImageLoader::IDataReader::setMipmapRange
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::IDataReader::setMipmapRange(int a1, uint16_t *a2)
{
  *(uint16_t *)(a1 + 20) = *a2;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextFaceImpl  (binary VA: 0xdfc9f0)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextFaceImpl
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextFaceImpl(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self, glitch::video::ITexture::Self *a2, char *a3)
{
  int v3;
  unsigned int v4;
  int v6;
  signed int v7;
  char v8;
  int v9;
  signed int v10;
  int v11;
  int v12;
  char *v13;

  v3 = 0;
  v4 = *((uint8_t *)self + 38);
  if ( v4 < *((uint8_t *)self + 36) )
  {
    v10 = *((uint8_t *)self + 36);
    v11 = G4_VCALL<int>(a2, 68, v4, 0);
    v13 = &a3[v11 - G4_VCALL<int>(a2, 60)];
    v12 = *((uint32_t *)self + 1);
    v9 = G4_VCALL<int>(a2, 24);
    v6 = G4_VCALL<int>(v12, 12, v13, v9);
    v3 = 0;
    if ( v9 == v6 )
    {
      v7 = v4 + 1;
      if ( v10 <= v7
        || (v8 = G4_VCALL<int>(v12, 24, *((uint32_t *)self + 8), 1),
            v3 = 0,
            v8 != 0) )
      {
        v3 = 1;
        *((uint8_t *)self + 38) = v7;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy_eadfd130  (binary VA: 0xdfd130)
// Original: glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::~IOutputBufferPolicy
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy_eadfd130(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *self)
{
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::Destroy_eadfd170  (binary VA: 0xdfd170)
// Original: glitch::video::CImageLoaderPVR::~CImageLoaderPVR
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderPVR::Destroy_eadfd170(glitch::video::CImageLoaderPVR::Self *self)
{
  glitch::video::CImageLoaderPVR::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::Destroy_eadfd1b0  (binary VA: 0xdfd1b0)
// Original: glitch::video::CImageLoaderPng::~CImageLoaderPng
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderPng::Destroy_eadfd1b0(glitch::video::CImageLoaderPng::Self *self)
{
  glitch::video::CImageLoaderPng::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::Destroy_eadfd1f0  (binary VA: 0xdfd1f0)
// Original: glitch::video::CImageLoaderKTX::~CImageLoaderKTX
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderKTX::Destroy_eadfd1f0(glitch::video::CImageLoaderKTX::Self *self)
{
  glitch::video::CImageLoaderKTX::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::Destroy_eadfd230  (binary VA: 0xdfd230)
// Original: glitch::video::CImageLoaderJPG::~CImageLoaderJPG
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderJPG::Destroy_eadfd230(glitch::video::CImageLoaderJPG::Self *self)
{
  glitch::video::CImageLoaderJPG::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexturePolicySelector::Destroy_eadfd270  (binary VA: 0xdfd270)
// Original: glitch::video::ITexturePolicySelector::~ITexturePolicySelector
// ----------------------------------------------------------------------------
void glitch::video::ITexturePolicySelector::Destroy_eadfd270(glitch::video::ITexturePolicySelector::Self *self)
{
  glitch::video::ITexturePolicySelector::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::IDataReader::Destroy_eadfd310  (binary VA: 0xdfd310)
// Original: glitch::video::IImageLoader::IDataReader::~IDataReader
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::IDataReader::Destroy_eadfd310(glitch::video::IImageLoader::IDataReader::Self *self)
{
  glitch::video::IImageLoader::IDataReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ISync::Destroy_eadfd350  (binary VA: 0xdfd350)
// Original: glitch::video::ISync::~ISync
// ----------------------------------------------------------------------------
void glitch::video::ISync::Destroy_eadfd350(glitch::video::ISync::Self *self)
{
  glitch::video::ISync::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IQuery::Destroy_eadfd390  (binary VA: 0xdfd390)
// Original: glitch::video::IQuery::~IQuery
// ----------------------------------------------------------------------------
void glitch::video::IQuery::Destroy_eadfd390(glitch::video::IQuery::Self *self)
{
  glitch::video::IQuery::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Destroy  (binary VA: 0xdfd3d0)
// Original: glitch::video::CImage::~CImage
// ----------------------------------------------------------------------------
void glitch::video::CImage::Destroy(glitch::video::CImage::Self *self)
{
  bool v1;
  void **v2;
  void *v3;
  int v4;
  int v5;

  v1 = *((uint8_t *)self + 41) == 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080518);
  if ( !v1 )
  {
    if ( *((uint32_t *)self + 2) != 0 )
      opDeleteArray(*((void **)self + 2));
    v2 = *((void ***)self + 3);
    if ( v2 != nullptr )
    {
      if ( *((uint8_t *)self + 40) == 0 )
        goto LABEL_6;
      v3 = *v2;
      v4 = 0;
      v5 = 1;
      if ( *v2 == nullptr )
        goto LABEL_6;
      while ( 1 )
      {
        opDeleteArray(v3);
        *(uint32_t *)(*((uint32_t *)self + 3) + v4) = 0;
        v2 = *((void ***)self + 3);
        v3 = v2[v5];
        if ( v3 == nullptr )
          break;
        v4 = v5 * 4;
        ++v5;
      }
      if ( v2 != nullptr )
LABEL_6:
        opDeleteArray(v2);
    }
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Destroy_eadfd490  (binary VA: 0xdfd490)
// Original: glitch::video::CImage::~CImage
// ----------------------------------------------------------------------------
void glitch::video::CImage::Destroy_eadfd490(glitch::video::CImage::Self *self)
{
  glitch::video::CImage::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::Destroy  (binary VA: 0xdfd4d0)
// Original: glitch::video::IBuffer::~IBuffer
// ----------------------------------------------------------------------------
void glitch::video::IBuffer::Destroy(glitch::video::IBuffer::Self *self)
{
  bool v1;

  v1 = (*((uint8_t *)self + 34) & 1) == 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080248);
  if ( !v1 && *((uint32_t *)self + 3) != 0 )
    opDeleteArray(*((void **)self + 3));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::Destroy_eadfd530  (binary VA: 0xdfd530)
// Original: glitch::video::IBuffer::~IBuffer
// ----------------------------------------------------------------------------
void glitch::video::IBuffer::Destroy_eadfd530(glitch::video::IBuffer::Self *self)
{
  glitch::video::IBuffer::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::isALoadableFileFormat  (binary VA: 0xdfd570)
// Original: glitch::video::CImageLoaderPVR::isALoadableFileFormat
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPVR::isALoadableFileFormat(int a1, int a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (44u + sizeof(_g4_t_v6)) > _g4_s1 ? (44u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 44u);

  v2 = 0;
  if ( a2 != 0 )
  {
    v3 = G4_VCALL<int>(a2, 12, &v5, 52);
    if ( v3 == 52 && v5 == 52 )
    {
      LOBYTE(v3) = memcmp(&v6, "PVR!", 4u) == 0;
      return v3;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::isALoadableFileExtension  (binary VA: 0xdfd5f0)
// Original: glitch::video::CImageLoaderPVR::isALoadableFileExtension
// ----------------------------------------------------------------------------
bool glitch::video::CImageLoaderPVR::isALoadableFileExtension(glitch::video::CImageLoaderPVR::Self *self, char *haystack)
{
  return strstr(haystack, ".pvr") != nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::isALoadableFileExtension  (binary VA: 0xdfd630)
// Original: glitch::video::CImageLoaderKTX::isALoadableFileExtension
// ----------------------------------------------------------------------------
bool glitch::video::CImageLoaderKTX::isALoadableFileExtension(glitch::video::CImageLoaderKTX::Self *self, char *haystack)
{
  return strstr(haystack, ".ktx") != nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::isALoadableFileExtension  (binary VA: 0xdfd670)
// Original: glitch::video::CImageLoaderDDS::isALoadableFileExtension
// ----------------------------------------------------------------------------
bool glitch::video::CImageLoaderDDS::isALoadableFileExtension(glitch::video::CImageLoaderDDS::Self *self, char *haystack)
{
  return strstr(haystack, ".dds") != nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::user_write_data_fcn  (binary VA: 0xdfd820)
// Original: glitch::video::user_write_data_fcn
// ----------------------------------------------------------------------------
int glitch::video::user_write_data_fcn(int a1, int a2, int a3)
{
  int io_ptr;
  int result;

  io_ptr = png_get_io_ptr(a1);
  result = G4_VCALL<int>(io_ptr, 12, a2, a3);
  if ( result != a3 )
    png_error(a1, "Write Error");
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::user_read_data_fcn  (binary VA: 0xdfd890)
// Original: glitch::video::user_read_data_fcn
// ----------------------------------------------------------------------------
int glitch::video::user_read_data_fcn(int a1, int a2, int a3)
{
  int io_ptr;
  int result;

  io_ptr = png_get_io_ptr(a1);
  result = G4_VCALL<int>(io_ptr, 12, a2, a3);
  if ( result != a3 )
    png_error(a1, "Read Error");
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterJPG::isAWriteableFileExtension  (binary VA: 0xdfd900)
// Original: glitch::video::CImageWriterJPG::isAWriteableFileExtension
// ----------------------------------------------------------------------------
char * glitch::video::CImageWriterJPG::isAWriteableFileExtension(glitch::video::CImageWriterJPG::Self *self, const char *s)
{
  int v2;
  char *v3;

  v2 = 0;
  v3 = (char *)(strrchr(s, 46));
  if ( v3 != nullptr )
  {
    v2 = 1;
    if ( strcmp(v3, ".jpg") != 0 && strcmp(v3, ".jpeg") != 0 && strcmp(v3, ".JPG") != 0 )
    {
      LOBYTE(v3) = strcmp(v3, ".JPEG") == 0;
      return v3;
    }
  }
  return (char *)v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::isALoadableFileExtension  (binary VA: 0xdfd9b0)
// Original: glitch::video::CImageLoaderPng::isALoadableFileExtension
// ----------------------------------------------------------------------------
char * glitch::video::CImageLoaderPng::isALoadableFileExtension(glitch::video::CImageLoaderPng::Self *self, const char *s)
{
  int v2;
  char *v3;

  v2 = 0;
  v3 = (char *)(strrchr(s, 46));
  if ( v3 != nullptr )
  {
    v2 = 1;
    if ( strcmp(v3, ".PNG") != 0 )
    {
      LOBYTE(v3) = strcmp(v3, ".png") == 0;
      return v3;
    }
  }
  return (char *)v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::isALoadableFileFormat  (binary VA: 0xdfda40)
// Original: glitch::video::CImageLoaderPng::isALoadableFileFormat
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPng::isALoadableFileFormat(int a1, int a2)
{
  int v2;
  int v4;
  int v5[2];

  v2 = 0;
  if ( a2 != 0 && G4_VCALL<int>(a2, 12, v5, 8) == 8 )
  {
    v4 = png_sig_cmp((int)(uintptr_t)(v5), 0, 8u);
    LOBYTE(v4) = v4 == 0;
    return v4;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::isALoadableFileFormat  (binary VA: 0xdfdac0)
// Original: glitch::video::CImageLoaderKTX::isALoadableFileFormat
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::isALoadableFileFormat(int a1, int a2)
{
  int v2;
  int v4;
  uint8_t s1[12];

  v2 = 0;
  if ( a2 != 0 && G4_VCALL<int>(a2, 12, s1, 12) == 12 )
  {
    v4 = memcmp(s1, &glitch::video::detail::KTXFileIdentifier, 0xCu);
    LOBYTE(v4) = v4 == 0;
    return v4;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLinearLookupTableGenerator::generate  (binary VA: 0xdfdb40)
// Original: glitch::video::CLinearLookupTableGenerator::generate
// ----------------------------------------------------------------------------
void glitch::video::CLinearLookupTableGenerator::generate(glitch::video::CLinearLookupTableGenerator::Self *self, float *a2, unsigned int a3)
{
  unsigned int v3;
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm4_4
  unsigned int v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm4_4
  float *v11;
  int v12;
  unsigned int v13;
  __m128 v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;

  if ( *((uint32_t *)self + 4) != 1 )
  {
    if ( a3 == 0 )
      return;
    v3 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *((float *)self + 5);
        v5 = (float)((float)((float)HIWORD(v3) * 65536.0) + (float)(uint16_t)v3)
           * (float)(1.0 / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3));
        if ( v4 < v5 )
          break;
        a2[v3] = 0.0;
LABEL_5:
        if ( ++v3 == a3 )
          return;
      }
      v6 = *((float *)self + 6);
      if ( v5 < v6 )
      {
        a2[v3] = (float)(v5 - v4) / (float)(v6 - v4);
        goto LABEL_5;
      }
      a2[v3++] = 1.0;
      if ( v3 == a3 )
        return;
    }
  }
  v17 = a3 >> 1;
  if ( a3 >> 1 == 0 )
    goto LABEL_25;
  v7 = 0;
  do
  {
    while ( 1 )
    {
      v8 = *((float *)self + 5);
      v9 = (float)((float)((float)HIWORD(v7) * 65536.0) + (float)(uint16_t)v7)
         * (float)(1.0 / (float)((float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3) * 0.5));
      if ( v8 < v9 )
        break;
      a2[v7] = 0.0;
LABEL_14:
      if ( ++v7 == v17 )
        goto LABEL_18;
    }
    v10 = *((float *)self + 6);
    if ( v9 < v10 )
    {
      a2[v7] = (float)(v9 - v8) / (float)(v10 - v8);
      goto LABEL_14;
    }
    a2[v7++] = 1.0;
  }
  while ( v7 != v17 );
LABEL_18:
  v11 = &a2[v17];
  if ( 4 * (a3 >> 3) == 0 || a2 <= v11 + 4 && v11 <= a2 + 4 || v11 + 4 >= a2 + 1 && v11 <= a2 + 5 || v17 <= 6 )
  {
    v15 = 0;
    v16 = a3 >> 1;
    goto LABEL_24;
  }
  v12 = 0;
  v13 = 0;
  do
  {
    v14 = _mm_sub_ps(_mm_loadh_ps((const double *)&a2[v12 + 3]), _mm_loadh_ps((const double *)&a2[v12 + 2]));
    ++v13;
    _mm_storel_ps((double *)&v11[v12], v14);
    _mm_storeh_ps((double *)&v11[v12 + 2], v14);
    v12 += 4;
  }
  while ( a3 >> 3 > v13 );
  v15 = 4 * (a3 >> 3);
  if ( a3 >> 1 != v15 )
  {
    v16 = a3 >> 1;
    do
    {
LABEL_24:
      ++v15;
      v11[v15 - 1] = a2[v15] - a2[v15 - 1];
    }
    while ( v16 > v15 );
  }
LABEL_25:
  a2[a3 - 1] = 1.0 - a2[v17 - 1];
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CAttenautionLookupTableGenerator::generate  (binary VA: 0xdfddd0)
// Original: glitch::video::CAttenautionLookupTableGenerator::generate
// ----------------------------------------------------------------------------
void glitch::video::CAttenautionLookupTableGenerator::generate(glitch::video::CAttenautionLookupTableGenerator::Self *self, float *a2, unsigned int a3)
{
  unsigned int v3;
  unsigned int v4;
  __m128 v5;
  unsigned int v6;
  __m128 *v7;
  __m128 v8;
  __m128i v9;
  unsigned int v10;
  __m128i v11;
  __m128 v12;
  __m128i v13;
  unsigned int v14;
  float v15; // xmm1_4
  float v16; // xmm0_4
  unsigned int v17;
  float v18; // xmm4_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  unsigned int v21;
  unsigned int v22;
  int v23;
  unsigned int v24;

  if ( *((uint32_t *)self + 4) == 1 )
  {
    v14 = a3 >> 1;
    v24 = a3 >> 1;
    *a2 = 1.0 / *((float *)self + 5);
    if ( a3 >> 1 <= 1 )
    {
      v22 = v14 - 1;
    }
    else
    {
      v22 = v14 - 1;
      v15 = (float)(uint16_t)(v14 - 1);
      v16 = (float)((v14 - 1) >> 16) * 65536.0;
      v17 = 1;
      v18 = 1000.0 / (float)(v16 + v15);
      do
      {
        v19 = (float)((float)((float)HIWORD(v17) * 65536.0) + (float)(uint16_t)v17) * v18;
        v20 = (float)((float)((float)(*((float *)self + 7) * v19) + *((float *)self + 6)) * v19) + *((float *)self + 5);
        a2[v17] = 1.0 / v20;
        a2[v24 - 1 + v17] = (float)(1.0 / v20) - a2[v17 - 1];
        ++v17;
      }
      while ( v17 != v24 );
    }
    a2[a3 - 1] = (float)(-1.0
                       / (float)((float)((float)(1000.0 * *((float *)self + 6))
                                       + (float)(1000000.0 * *((float *)self + 7)))
                               + *((float *)self + 5)))
               - a2[v22];
  }
  else if ( a3 != 0 )
  {
    v3 = -((uint8_t)((uint8_t)(uintptr_t)(a2) & 0xF) >> 2) & 3;
    if ( v3 > a3 )
      v3 = a3;
    v4 = 0;
g4_m128_raw(v5) = 0x3F800000u;
g4_m128_lane<float>(v5, 0) = 1.0 / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3);
    if ( v3 == 0 )
      goto LABEL_8;
    do
    {
      a2[v4] = 1.0
             - (float)((float)((float)((float)HIWORD(v4) * 65536.0) + (float)(uint16_t)v4) *g4_m128_lane<float>(v5, 0));
      ++v4;
    }
    while ( v3 > v4 );
    if ( a3 != v3 )
    {
LABEL_8:
      v23 = a3 - v3;
      v21 = 4 * ((a3 - v3) >> 2);
      if ( v21 == 0 )
        goto LABEL_22;
      v6 = (a3 - v3) >> 2;
g4_m128_lane<int64_t>(v9, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v4), _mm_cvtsi32_si128(v4 + 1)), 0);
      v7 = (__m128 *)&a2[v3];
      v8 = _mm_shuffle_ps(v5, v5, 0);
g4_m128_lane<int64_t>(v9, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v4 + 2), _mm_cvtsi32_si128(v4 + 3)), 0);
      v10 = 0;
      while ( 1 )
      {
        v11 = v9;
        ++v10;
        v12 = _mm_cvtepi32_ps(v9);
        v13 = _mm_add_epi32(v11, G4_BITCAST<__m128i>(xmmword_1C7C400));
        *v7++ = _mm_sub_ps(
                  G4_BITCAST<__m128>(xmmword_1C7C2E0),
                  _mm_mul_ps(_mm_add_ps(_mm_and_ps(_mm_cmplt_ps(v12, g4_m128_from<__m128>(0LL)), G4_BITCAST<__m128>(xmmword_1C7C520)), v12), v8));
        if ( v10 >= v6 )
          break;
        v9 = v13;
      }
      v4 += v21;
g4_m128_lane<float>(v5, 0) = 1.0 / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3);
      if ( v23 != v21 )
      {
LABEL_22:
        do
        {
          a2[v4] = 1.0
                 - (float)((float)((float)((float)HIWORD(v4) * 65536.0) + (float)(uint16_t)v4) *g4_m128_lane<float>(v5, 0));
          ++v4;
        }
        while ( a3 > v4 );
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::isALoadableFileFormat  (binary VA: 0xdfe0d0)
// Original: glitch::video::CImageLoaderJPG::isALoadableFileFormat
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::isALoadableFileFormat(int a1, int *a2)
{
  int v3;
  int v4;
  int v5;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  if ( a2 == nullptr || G4_VCALL<int>(a2, 32) <= 5 )
    return 0;
  v3 = *a2;
  v6 = 0;
  (*(void (**)(int *, int, uint32_t))(v3 + 24))(a2, 6, 0);
  G4_VCALL<void>(a2, 12, &v6, 4);
  v4 = v6;
  LOBYTE(v5) = v6 == 1179207242;
  LOBYTE(v4) = v6 == 1246120262;
  return v4 | v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::isALoadableFileFormat  (binary VA: 0xdfe3d0)
// Original: glitch::video::CImageLoaderTGA::isALoadableFileFormat
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderTGA::isALoadableFileFormat(int a1, int a2)
{
  int v2;
  unsigned int v4;
  int16_t *v5;
  int16_t *v6;
  void (*v7)(int, int, uint32_t);
  int v8;
  int v9;
  typedef int16_t _g4_t_v10;
  typedef char _g4_t_v11;
  typedef char _g4_t_v12[30];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (6u + sizeof(_g4_t_v11)) > _g4_s1 ? (6u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 6u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

  v2 = 0;
  if ( a2 != 0 && (unsigned int)G4_VCALL<int>(a2, 32) > 0x19 )
  {
    v4 = 26;
    v5 = &v10;
    if ( ((unsigned int)(uintptr_t)(&v10) & 2) != 0 )
    {
      v10 = 0;
      v5 = (int16_t *)&v11;
      LOBYTE(v4) = 24;
    }
    memset(v5, 0, 4 * (v4 >> 2));
    v6 = &v5[2 * (v4 >> 2)];
    if ( (v4 & 2) != 0 )
      *v6 = 0;
    v7 = *(void (**)(int, int, uint32_t))(*(uint32_t *)a2 + 24);
    v8 = G4_VCALL<int>(a2, 32);
    v7(a2, v8 - 26, 0);
    v9 = G4_VCALL<int>(a2, 12, &v10, 26);
    LOBYTE(v9) = strcmp(v12, "TRUEVISION-XFILE.") == 0;
    return v9;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPVR::isAWriteableFileExtension  (binary VA: 0xdfe4b0)
// Original: glitch::video::CImageWriterPVR::isAWriteableFileExtension
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterPVR::isAWriteableFileExtension(glitch::video::CImageWriterPVR::Self *self, char *haystack)
{
  int v3;

  if ( strstr(haystack, ".pvr") != nullptr )
    return 1;
  LOBYTE(v3) = strstr(haystack, ".PVR") != nullptr;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPNG::isAWriteableFileExtension  (binary VA: 0xdfe520)
// Original: glitch::video::CImageWriterPNG::isAWriteableFileExtension
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterPNG::isAWriteableFileExtension(glitch::video::CImageWriterPNG::Self *self, char *haystack)
{
  int v3;

  if ( strstr(haystack, ".png") != nullptr )
    return 1;
  LOBYTE(v3) = strstr(haystack, ".PNG") != nullptr;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterKTX::isAWriteableFileExtension  (binary VA: 0xdfe590)
// Original: glitch::video::CImageWriterKTX::isAWriteableFileExtension
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterKTX::isAWriteableFileExtension(glitch::video::CImageWriterKTX::Self *self, char *haystack)
{
  int v3;

  if ( strstr(haystack, ".ktx") != nullptr )
    return 1;
  LOBYTE(v3) = strstr(haystack, ".KTX") != nullptr;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterDDS::isAWriteableFileExtension  (binary VA: 0xdfe600)
// Original: glitch::video::CImageWriterDDS::isAWriteableFileExtension
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterDDS::isAWriteableFileExtension(glitch::video::CImageWriterDDS::Self *self, char *haystack)
{
  int v3;

  if ( strstr(haystack, ".dds") != nullptr )
    return 1;
  LOBYTE(v3) = strstr(haystack, ".DDS") != nullptr;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::isALoadableFileExtension  (binary VA: 0xdfe670)
// Original: glitch::video::CImageLoaderTGA::isALoadableFileExtension
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderTGA::isALoadableFileExtension(glitch::video::CImageLoaderTGA::Self *self, char *haystack)
{
  int v3;

  if ( strstr(haystack, ".tga") != nullptr )
    return 1;
  LOBYTE(v3) = strstr(haystack, ".TGA") != nullptr;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::isALoadableFileExtension  (binary VA: 0xdfe6e0)
// Original: glitch::video::CImageLoaderJPG::isALoadableFileExtension
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::isALoadableFileExtension(glitch::video::CImageLoaderJPG::Self *self, char *haystack)
{
  int v3;

  if ( strstr(haystack, ".jpg") != nullptr )
    return 1;
  LOBYTE(v3) = strstr(haystack, ".JPG") != nullptr;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExp2LookupTableGenerator::generate  (binary VA: 0xdfe750)
// Original: glitch::video::CExp2LookupTableGenerator::generate
// ----------------------------------------------------------------------------
float * glitch::video::CExp2LookupTableGenerator::generate(glitch::video::CExp2LookupTableGenerator::Self *self, float *a2, unsigned int a3)
{
  glitch::video::CExp2LookupTableGenerator::Self *v3;
  float *v4;
  float *result;
  unsigned int i;
  float v7; // xmm1_4
  long double v8; // fst7
  unsigned int v9;
  float v10; // xmm1_4
  float *v11;
  int v12;
  unsigned int v13;
  __m128 v14;
  unsigned int v15;
  unsigned int v16;
  float v17;
  unsigned int v18;

  v3 = self;
  v4 = a2;
  if ( *((uint32_t *)self + 4) == 1 )
  {
    v18 = a3 >> 1;
    if ( a3 >> 1 != 0 )
    {
      v9 = 0;
      do
      {
        v10 = (float)((float)((float)HIWORD(v9) * 65536.0) + (float)(uint16_t)v9)
            * (float)(1.0 / (float)((float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3) * 0.5));
        a2[v9++] = expf(-(float)((float)(*((float *)self + 5) - v10) * (float)(*((float *)self + 5) - v10)));
      }
      while ( v9 != v18 );
      v4 = a2;
      v11 = &a2[v18];
      if ( 4 * (a3 >> 3) != 0 && (a2 > v11 + 4 || v11 > a2 + 4) && (v11 + 4 < a2 + 1 || v11 > a2 + 5) && v18 > 6 )
      {
        v12 = 0;
        v13 = 0;
        do
        {
          v14 = _mm_sub_ps(_mm_loadh_ps((const double *)&a2[v12 + 3]), _mm_loadh_ps((const double *)&a2[v12 + 2]));
          ++v13;
          _mm_storel_ps((double *)&v11[v12], v14);
          _mm_storeh_ps((double *)&v11[v12 + 2], v14);
          v12 += 4;
        }
        while ( a3 >> 3 > v13 );
        v15 = 4 * (a3 >> 3);
        v3 = self;
        if ( a3 >> 1 == v15 )
          goto LABEL_16;
        v16 = a3 >> 1;
      }
      else
      {
        v15 = 0;
        v16 = a3 >> 1;
      }
      do
      {
        ++v15;
        v11[v15 - 1] = a2[v15] - a2[v15 - 1];
      }
      while ( v16 > v15 );
    }
LABEL_16:
    v17 = expf(-(float)((float)(*((float *)v3 + 5) - 1.0) * (float)(*((float *)v3 + 5) - 1.0)));
    v4[a3 - 1] = v17 - v4[v18 - 1];
    return (float *)a3;
  }
  result = (float *)a3;
  if ( a3 != 0 )
  {
    for ( i = 0; i != a3; ++i )
    {
      v7 = (float)((float)((float)HIWORD(i) * 65536.0) + (float)(uint16_t)i)
         * (float)(1.0 / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3));
      v8 = expf(-(float)((float)(*((float *)self + 5) - v7) * (float)(*((float *)self + 5) - v7)));
      result = a2;
      a2[i] = v8;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExpLookupTableGenerator::generate  (binary VA: 0xdfea40)
// Original: glitch::video::CExpLookupTableGenerator::generate
// ----------------------------------------------------------------------------
float * glitch::video::CExpLookupTableGenerator::generate(glitch::video::CExpLookupTableGenerator::Self *self, float *a2, unsigned int a3)
{
  glitch::video::CExpLookupTableGenerator::Self *v3;
  float *v4;
  float *result;
  unsigned int i;
  long double v7; // fst7
  unsigned int v8;
  float *v9;
  int v10;
  unsigned int v11;
  __m128 v12;
  unsigned int v13;
  unsigned int v14;
  long double v15; // fst7
  float v16;
  unsigned int v17;

  v3 = self;
  v4 = a2;
  if ( *((uint32_t *)self + 4) == 1 )
  {
    v17 = a3 >> 1;
    if ( a3 >> 1 != 0 )
    {
      v8 = 0;
      do
      {
        a2[v8] = expf(
                   (float)((float)((float)((float)HIWORD(v8) * 65536.0) + (float)(uint16_t)v8)
                         * (float)(1.0
                                 / (float)((float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3)
                                         * 0.5)))
                 - *((float *)self + 5));
        ++v8;
      }
      while ( v8 != v17 );
      v4 = a2;
      v9 = &a2[v17];
      if ( 4 * (a3 >> 3) != 0 && (a2 > v9 + 4 || v9 > a2 + 4) && (v9 + 4 < a2 + 1 || v9 > a2 + 5) && v17 > 6 )
      {
        v10 = 0;
        v11 = 0;
        do
        {
          v12 = _mm_sub_ps(_mm_loadh_ps((const double *)&a2[v10 + 3]), _mm_loadh_ps((const double *)&a2[v10 + 2]));
          ++v11;
          _mm_storel_ps((double *)&v9[v10], v12);
          _mm_storeh_ps((double *)&v9[v10 + 2], v12);
          v10 += 4;
        }
        while ( a3 >> 3 > v11 );
        v13 = 4 * (a3 >> 3);
        v3 = self;
        if ( a3 >> 1 == v13 )
          goto LABEL_16;
        v14 = a3 >> 1;
      }
      else
      {
        v13 = 0;
        v14 = a3 >> 1;
      }
      do
      {
        ++v13;
        v9[v13 - 1] = a2[v13] - a2[v13 - 1];
      }
      while ( v14 > v13 );
    }
LABEL_16:
    v15 = expf(1.0 - *((float *)v3 + 5));
    v16 = v15;
    v4[a3 - 1] = v16 - v4[v17 - 1];
    return (float *)(a3 >> 1);
  }
  result = (float *)a3;
  if ( a3 != 0 )
  {
    for ( i = 0; i != a3; ++i )
    {
      v7 = expf(
             (float)((float)((float)((float)HIWORD(i) * 65536.0) + (float)(uint16_t)i)
                   * (float)(1.0 / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3)))
           - *((float *)self + 5));
      result = a2;
      a2[i] = v7;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPowLookupTableGenerator::generate  (binary VA: 0xdfece0)
// Original: glitch::video::CPowLookupTableGenerator::generate
// ----------------------------------------------------------------------------
float * glitch::video::CPowLookupTableGenerator::generate(glitch::video::CPowLookupTableGenerator::Self *self, float *a2, unsigned int a3)
{
  float *v3;
  float *result;
  unsigned int i;
  long double v6; // fst7
  unsigned int v7;
  float *v8;
  int v9;
  unsigned int v10;
  __m128 v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;

  v3 = a2;
  if ( *((uint32_t *)self + 4) == 1 )
  {
    v14 = a3 >> 1;
    if ( a3 >> 1 != 0 )
    {
      v7 = 0;
      do
      {
        a2[v7] = powf(
                   (float)((float)((float)HIWORD(v7) * 65536.0) + (float)(uint16_t)v7)
                 * (float)(1.0
                         / (float)((float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3) * 0.5)),
                   *((float *)self + 5));
        ++v7;
      }
      while ( v7 != v14 );
      v3 = a2;
      v8 = &a2[v14];
      if ( 4 * (a3 >> 3) != 0 && (a2 > v8 + 4 || v8 > a2 + 4) && (v8 + 4 < a2 + 1 || v8 > a2 + 5) && v14 > 6 )
      {
        v9 = 0;
        v10 = 0;
        do
        {
          v11 = _mm_sub_ps(_mm_loadh_ps((const double *)&a2[v9 + 3]), _mm_loadh_ps((const double *)&a2[v9 + 2]));
          ++v10;
          _mm_storel_ps((double *)&v8[v9], v11);
          _mm_storeh_ps((double *)&v8[v9 + 2], v11);
          v9 += 4;
        }
        while ( a3 >> 3 > v10 );
        v12 = 4 * (a3 >> 3);
        if ( a3 >> 1 == v12 )
          goto LABEL_16;
        v13 = a3 >> 1;
      }
      else
      {
        v12 = 0;
        v13 = a3 >> 1;
      }
      do
      {
        ++v12;
        v8[v12 - 1] = a2[v12] - a2[v12 - 1];
      }
      while ( v13 > v12 );
    }
LABEL_16:
    v3[a3 - 1] = 1.0 - v3[v14 - 1];
    return (float *)(a3 >> 1);
  }
  result = (float *)a3;
  if ( a3 != 0 )
  {
    for ( i = 0; i != a3; ++i )
    {
      v6 = powf(
             (float)((float)((float)HIWORD(i) * 65536.0) + (float)(uint16_t)i)
           * (float)(1.0 / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3)),
             *((float *)self + 5));
      result = a2;
      a2[i] = v6;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getFaceSizeInBytes  (binary VA: 0xdff030)
// Original: glitch::video::ITexture::getFaceSizeInBytes
// ----------------------------------------------------------------------------
int glitch::video::ITexture::getFaceSizeInBytes(glitch::video::ITexture::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 4);
  if ( (*(uint8_t *)(v1 + 44) & 2) != 0 )
    return G4_VCALL<int>(self, 28, 0);
  else
    return *(uint32_t *)(*(uint32_t *)(v1 + 20) + 4 * *(uint8_t *)(v1 + 47));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IRenderTarget::setViewport  (binary VA: 0xdff2b0)
// Original: glitch::video::IRenderTarget::setViewport
// ----------------------------------------------------------------------------
uint32_t ** glitch::video::IRenderTarget::setViewport(uint32_t *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t **result;

  v2 = *a2;
  a1[5] = *a2;
  v3 = a2[1];
  a1[6] = v3;
  v4 = a1[3];
  v5 = a2[2];
  a1[7] = v5;
  v6 = a2[3];
  if ( v4 <= v5 )
    v5 = v4;
  if ( (int32_t)a1[4] <= v6 )
    v6 = a1[4];
  a1[8] = v6;
  a1[7] = v5;
  if ( v2 <= 0 )
    v2 = 0;
  if ( v3 <= 0 )
    v3 = 0;
  if ( v3 <= v6 )
    v6 = v3;
  result = (uint32_t **)a1[2];
  a1[6] = v6;
  if ( v5 > v2 )
    v5 = v2;
  a1[5] = v5;
  if ( a1 == (uint32_t *)*result[75] )
  {
    if ( ((uint8_t)(uintptr_t)(result)[210] & 4) != 0 )
    {
      ((void (*)(uint32_t **, int))(*result)[50])(result, 1);
      result = (uint32_t **)a1[2];
    }
    return (uint32_t **)((int (*)(uint32_t **, uint32_t *))(*result)[43])(result, a1 + 5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::loadTextureHeader  (binary VA: 0xe00ea0)
// Original: glitch::video::CImageLoaderJPG::loadTextureHeader
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::loadTextureHeader(int a1, int a2, int a3)
{
  char v3;
  int v4;
  bool v5;
  int result;
  typedef void *_g4_t_v7;
  typedef uint8_t _g4_t_v8;
  typedef glitch::core::Self *_g4_t_v9[160];
  enum : size_t {
    _g4_s0 = 752u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v9)) > _g4_s2 ? (32u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);

  sub_DFF6E0((int)(uintptr_t)(v9), a2, 0x1000u);
  v3 = 0;
  if ( v9[150] != nullptr )
  {
    v4 = 0;
    v5 = v9[9] == (glitch::core::Self *)((char *)&dword_0 + 1);
    *(uint32_t *)a3 = 1;
    if ( !v5 )
      v4 = 11;
    *(uint32_t *)(a3 + 8) = 0;
    *(uint32_t *)(a3 + 4) = v4;
    *(glitch::core::Self **)(a3 + 16) = v9[7];
    *(glitch::core::Self **)(a3 + 20) = v9[8];
    *(uint8_t *)(a3 + 28) = 0;
    *(uint32_t *)(a3 + 24) = 1;
    v3 = 1;
  }
  v8 = v3;
  jpeg_destroy_decompress(v9);
  result = v8;
  if ( v9[159] != nullptr )
  {
    glitch::core::releaseProcessBuffer(v9[159], v7);
    return v8;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::clearDriverSpecificResources  (binary VA: 0xe012a0)
// Original: glitch::video::IShaderManager::clearDriverSpecificResources
// ----------------------------------------------------------------------------
glitch::video::IShaderManager::Self * glitch::video::IShaderManager::clearDriverSpecificResources(glitch::video::IShaderManager::Self *self)
{
  glitch::video::IShaderManager::Self *result;
  int v2;
  uint16_t *v3;
  int v4;
  uint16_t *v5;
  int v6;
  uint32_t *v7;
  unsigned int v8;
  int v9;
  uint16_t *v10;
  unsigned int v11;
  int v12;
  unsigned int i;
  uint16_t **v14;

  v14 = (uint16_t **)((char *)self + 16);
  result = self;
  v2 = *((uint32_t *)self + 5);
  if ( v2 != 0 )
  {
    v3 = *((uint16_t **)self + 4);
    v4 = 0;
    while ( 1 )
    {
      result = (glitch::video::IShaderManager::Self *)&v3[2 * v4];
      v5 = *(uint16_t **)result;
      if ( *(uint32_t *)result != 0 && result != (glitch::video::IShaderManager::Self *)v5 )
        break;
      if ( ++v4 == v2 )
        return result;
    }
    if ( v3 != v5 )
    {
      do
      {
        while ( 1 )
        {
          v6 = *((uint32_t *)self + 6);
          v7 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid);
          v8 = v5[11];
          if ( v8 < ((int32_t)(*((uint32_t *)self + 7) - v6)) >> 2 )
          {
            v9 = *(uint32_t *)(v6 + 4 * v8);
            v7 = (uint32_t *)(v9 + 12);
            if ( v9 == 0 )
              v7 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid);
          }
          G4_VCALL<void>(*v7, 24);
          result = (glitch::video::IShaderManager::Self *)((char *)self + 16);
          v5 = *(uint16_t **)v5;
          v10 = *v14;
          v11 = *((uint32_t *)self + 5);
          if ( v5 >= *v14 )
          {
            result = (glitch::video::IShaderManager::Self *)&v10[2 * v11 - 2];
            if ( v5 <= (uint16_t *)result )
              break;
          }
LABEL_8:
          if ( v3 == v5 )
            return result;
        }
        v12 = ((char *)v5 - (char *)v10) >> 2;
        result = (glitch::video::IShaderManager::Self *)&v10[2 * v12 + 2];
        for ( i = v12 + 1; v11 > i; result = (glitch::video::IShaderManager::Self *)((char *)result + 4) )
        {
          v5 = *(uint16_t **)result;
          if ( *(uint32_t *)result != 0 && result != (glitch::video::IShaderManager::Self *)v5 )
            goto LABEL_8;
          ++i;
        }
        v5 = *v14;
      }
      while ( v3 != v10 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::loadTextureHeader  (binary VA: 0xe013a0)
// Original: glitch::video::CImageLoaderTGA::loadTextureHeader
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderTGA_loadTextureHeader(int a1, int a2, uint32_t *a3) __asm__("_ZN6glitch5video15CImageLoaderTGA17loadTextureHeaderEiiPjh");
extern "C" int g4_CImageLoaderTGA_loadTextureHeader(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e013a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::loadTextureHeader  (binary VA: 0xe01530)
// Original: glitch::video::CImageLoaderPng::loadTextureHeader
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderPng_loadTextureHeader(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e01530)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::loadTextureHeader  (binary VA: 0xe02b10)
// Original: glitch::video::CImageLoaderKTX::loadTextureHeader
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderKTX_loadTextureHeader(int a1, int a2, int a3) __asm__("_ZN6glitch5video15CImageLoaderKTX17loadTextureHeaderEiiiiiicjijjiiiiiii");
extern "C" int g4_CImageLoaderKTX_loadTextureHeader(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e02b10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::createBatchBaker  (binary VA: 0xe03080)
// Original: glitch::video::IShaderManager::createBatchBaker
// ----------------------------------------------------------------------------
glitch::video::IShaderManager::Self * glitch::video::IShaderManager::createBatchBaker(glitch::video::IShaderManager::Self *self, const glitch::video::IShader::Self *a2, const glitch::video::IShader::Self *a3)
{
  volatile int32_t *v3;

  v3 = (volatile int32_t *)opNew(0x18u);
  glitch::video::CGenericBaker::CGenericBaker((glitch::video::CGenericBaker::Self *)v3, a3);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  if ( v3 != nullptr )
    __sync_add_and_fetch(v3 + 1, 1u);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::loadImage  (binary VA: 0xe031b0)
// Original: glitch::video::CImageLoaderKTX::loadImage
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CImageLoaderKTX::loadImage(uint32_t *a1)
{
  *a1 = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::customSubstitute  (binary VA: 0xe031c0)
// Original: glitch::video::CDefaultTexturePolicy::customSubstitute
// ----------------------------------------------------------------------------
glitch::video::CDefaultTexturePolicy::Self * glitch::video::CDefaultTexturePolicy::customSubstitute(glitch::video::CDefaultTexturePolicy::Self *self, const glitch::video::ITexture::Self *a2)
{
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageWriter::writeImage  (binary VA: 0xe031d0)
// Original: glitch::video::IImageWriter::writeImage
// ----------------------------------------------------------------------------
int glitch::video::IImageWriter::writeImage(int a1, int a2, int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e031d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderCode::Destroy  (binary VA: 0xe1d810)
// Original: glitch::video::IShaderCode::~IShaderCode
// ----------------------------------------------------------------------------
void glitch::video::IShaderCode::Destroy(glitch::video::IShaderCode::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20808D0);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderCode::Destroy_eae1d880  (binary VA: 0xe1d880)
// Original: glitch::video::IShaderCode::~IShaderCode
// ----------------------------------------------------------------------------
void glitch::video::IShaderCode::Destroy_eae1d880(glitch::video::IShaderCode::Self *self)
{
  glitch::video::IShaderCode::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::Destroy  (binary VA: 0xe1d8c0)
// Original: glitch::video::IShader::~IShader
// ----------------------------------------------------------------------------
void glitch::video::IShader::Destroy(glitch::video::IShader::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20808A8);
  v1 = *((uint32_t *)self + 3);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::Destroy_eae1d930  (binary VA: 0xe1d930)
// Original: glitch::video::IShader::~IShader
// ----------------------------------------------------------------------------
void glitch::video::IShader::Destroy_eae1d930(glitch::video::IShader::Self *self)
{
  glitch::video::IShader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::deserializeAttributes  (binary VA: 0xe1d970)
// Original: glitch::video::IShader::deserializeAttributes
// ----------------------------------------------------------------------------
int16_t glitch::video::IShader::deserializeAttributes(glitch::video::IShader::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int16_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e1d970)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::serializeAttributes  (binary VA: 0xe1df20)
// Original: glitch::video::IShader::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::IShader::serializeAttributes(glitch::video::IShader::Self *self, glitch::io::IAttributes::Self *a2)
{
  glitch::io::IAttributes::Self *v2;
  glitch::video::SShaderVertexAttributeDef::Self *v3;
  glitch::video::SShaderVertexAttributeDef::Self *v4;
  int v5;
  uint8_t *src;
  glitch::video::IShader::Self *v7;
  char v8;
  int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  size_t v13;
  int v14;
  glitch::video::IShader::Self *v15;
  int v16;
  int v17;
  int v18;
  int result;
  glitch::video::SShaderVertexAttributeDef::Self *dest;
  unsigned int n;
  char v22;
  char v23;
  void *v24;
  uint8_t *v25;
  glitch::io::IAttributes::Self *v26;
  int v27;
  int *v28;
  uint8_t *v29;
  int *v30;

  v2 = a2;
  G4_VCALL<void>(a2, 124, "Name", *((uint32_t *)self + 3), 1);
  G4_VCALL<void>(v2, 48, "Vertex Attributes");
  v3 = *((glitch::video::SShaderVertexAttributeDef::Self **)self + 4);
  v4 = (glitch::video::SShaderVertexAttributeDef::Self *)((char *)v3 + 12 * *((uint8_t *)self + 44));
  while ( v3 != v4 )
  {
    dest = v3;
    v3 = (glitch::video::SShaderVertexAttributeDef::Self *)((char *)v3 + 12);
    glitch::video::SShaderVertexAttributeDef::serializeAttributes(dest, a2);
  }
  G4_VCALL<void>(a2, 60);
  G4_VCALL<void>(a2, 76, "VertexAttributeMask", *((uint32_t *)self + 10), 1);
  v5 = sub_4EBDC0(0x14u);
  src = (uint8_t *)(v5 + 12);
  *(uint32_t *)(v5 + 4) = 7;
  *(uint32_t *)(v5 + 8) = 0;
  *(uint32_t *)(v5 + 12) = 1734440019;
  *(uint16_t *)(v5 + 16) = 8293;
  *(uint8_t *)(v5 + 18) = 48;
  if ( (int *)v5 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v5 + 8) = 0;
    *(uint32_t *)v5 = 7;
    *(uint8_t *)(v5 + 19) = 0;
  }
  v7 = self;
  v30 = (int *)v5;
  v27 = 1;
  v8 = 0;
  do
  {
    v9 = *((uint32_t *)src - 1);
    if ( v9 >= 0 && v30 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      if ( v9 != 0 )
      {
        n = *((uint32_t *)src - 3);
        v10 = *((uint32_t *)src - 2);
        if ( n > 0x3FFFFFFC )
          sub_1900180("basic_string::_S_create");
        v11 = *((uint32_t *)src - 3);
        v24 = (void *)v11;
        if ( n > v10 )
        {
          v11 = *((uint32_t *)src - 3);
          if ( 2 * v10 >= n )
            v11 = 2 * v10;
          v24 = (void *)v11;
        }
        if ( (unsigned int)(v11 + 29) <= 0x1000 || v10 >= (unsigned int)(uintptr_t)(v24) )
        {
          v13 = (size_t)v24 + 13;
        }
        else
        {
          v12 = (unsigned int)(uintptr_t)(v24) - (((uint16_t)v11 + 29) & 0xFFF) + 4096;
          if ( v12 > 0x3FFFFFFC )
            v12 = 1073741820;
          v24 = (void *)v12;
          v13 = v12 + 13;
        }
        v22 = v8;
        v14 = sub_4EBDC0(v13);
        *(uint32_t *)(v14 + 8) = 0;
        *(uint32_t *)(v14 + 4) = (uint32_t)(uintptr_t)(v24);
        v28 = (int *)v14;
        v25 = (uint8_t *)(v14 + 12);
        v8 = v22;
        if ( n != 0 )
        {
          if ( n == 1 )
          {
            *(uint8_t *)(v14 + 12) = *src;
          }
          else
          {
            memcpy((void *)(v14 + 12), src, n);
            v8 = v22;
          }
        }
        if ( __sync_fetch_and_add((volatile int32_t *)src - 1, 0xFFFFFFFF) <= 0 )
        {
          v23 = v8;
          gll_operator_delete_arr((int)(uintptr_t)(v30));
          v8 = v23;
        }
        src = v25;
        if ( v28 == (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          v30 = (int *)(&dword_20D3E6C);
        }
        else
        {
          v30 = v28;
          v28[2] = 0;
          *v28 = n;
          *((uint8_t *)v28 + n + 12) = 0;
        }
      }
      *((uint32_t *)src - 1) = -1;
    }
    src[6] = v8 + 48;
    G4_VCALL<void>(v2, 48, src);
    G4_VCALL<void>(v2, 76, "ParameterCount", *((uint16_t *)v7 + 13), 1);
    G4_VCALL<void>(v2, 48, "Parameters");
    if ( *((uint16_t *)v7 + 13) != 0 )
    {
      v29 = src;
      v26 = v2;
      v15 = v7;
      v16 = 0;
      v17 = *((uint16_t *)v7 + 13);
      do
      {
        v18 = 16 * (uint16_t)v16++;
        glitch::video::SShaderParameterDef::serializeAttributes(
          (glitch::video::SShaderParameterDef::Self *)(*((uint32_t *)v15 + 5) + v18),
          v26);
      }
      while ( v17 > v16 );
      v7 = v15;
      v2 = v26;
      src = v29;
    }
    G4_VCALL<void>(v2, 60);
    v7 = (glitch::video::IShader::Self *)((char *)v7 + 8);
    G4_VCALL<void>(v2, 60);
    v8 = v27++;
  }
  while ( v27 != 3 );
  result = G4_VCALL<int>(v2, 216, "HasDiscard", (*((uint8_t *)self + 48) & 2) != 0, 1);
  if ( v30 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    result = __sync_fetch_and_add((volatile int32_t *)src - 1, 0xFFFFFFFF);
    if ( result <= 0 )
      return gll_operator_delete_arr((int)(uintptr_t)(v30));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CSimpleTexturePolicySelector::Destroy  (binary VA: 0xe1eac0)
// Original: glitch::video::CSimpleTexturePolicySelector::~CSimpleTexturePolicySelector
// ----------------------------------------------------------------------------
void glitch::video::CSimpleTexturePolicySelector::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20803E8);
  if ( *(self + 2) != nullptr )
    sub_5459C0(*(self + 2));
  glitch::video::ITexturePolicySelector::Destroy((glitch::video::ITexturePolicySelector::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicySelector::Destroy  (binary VA: 0xe1eb10)
// Original: glitch::video::CDefaultTexturePolicySelector::~CDefaultTexturePolicySelector
// ----------------------------------------------------------------------------
void glitch::video::CDefaultTexturePolicySelector::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_2080400);
  glitch::video::CSimpleTexturePolicySelector::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicySelector::Destroy_eae1eb40  (binary VA: 0xe1eb40)
// Original: glitch::video::CDefaultTexturePolicySelector::~CDefaultTexturePolicySelector
// ----------------------------------------------------------------------------
void glitch::video::CDefaultTexturePolicySelector::Destroy_eae1eb40(volatile int32_t **self)
{
  glitch::video::CDefaultTexturePolicySelector::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CSimpleTexturePolicySelector::Destroy_eae1eb80  (binary VA: 0xe1eb80)
// Original: glitch::video::CSimpleTexturePolicySelector::~CSimpleTexturePolicySelector
// ----------------------------------------------------------------------------
void glitch::video::CSimpleTexturePolicySelector::Destroy_eae1eb80(volatile int32_t **self)
{
  glitch::video::CSimpleTexturePolicySelector::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::loadTextureHeader  (binary VA: 0xe1ebc0)
// Original: glitch::video::CImageLoaderPVR::loadTextureHeader
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderPVR_loadTextureHeader(int a1, int a2, int a3) __asm__("_ZN6glitch5video15CImageLoaderPVR17loadTextureHeaderEiiiiiiiijPNS0_12pixel_format4SelfEiiiiiiiiij");
extern "C" int g4_CImageLoaderPVR_loadTextureHeader(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e1ebc0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}



// ============================================================================
// Address:   0xe1f0a0 (size: 15 bytes)
// Symbol:    _ZN6glitch5video7IBuffer14CDirtyRangeSetC1Ev
// Demangled: glitch::video::IBuffer::CDirtyRangeSet::CDirtyRangeSet(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video7IBuffer14CDirtyRangeSetC2Ev'
glitch::video::IBuffer::CDirtyRangeSet::Self *glitch::video::IBuffer::CDirtyRangeSet::Construct(
        glitch::video::IBuffer::CDirtyRangeSet::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::add  (binary VA: 0xe1f0b0)
// Original: glitch::video::IBuffer::CDirtyRangeSet::add
// ----------------------------------------------------------------------------
unsigned int glitch::video::IBuffer::CDirtyRangeSet::add(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4;
  unsigned int v5;
  uint32_t *v6;
  unsigned int result;
  unsigned int v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  size_t v16;

  v4 = *(uint32_t *)self;
  if ( *(uint32_t *)self == 0 || (v5 = *(uint32_t *)(v4 + 4)) > a2 + a3 + a4 || (v8 = v5 + *(uint32_t *)(v4 + 8)) + a4 < a2 )
  {
    glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
    v6 = (uint32_t *)glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool;
    if ( glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool == 0 )
    {
      v15 = dword_20E0EBC[0];
      if ( dword_20E0EBC[0] <= 3u )
      {
        v15 = 4;
      }
      else if ( (dword_20E0EBC[0] & 3) != 0 )
      {
        v15 = dword_20E0EBC[0] + 4 - (dword_20E0EBC[0] & 3);
      }
      v16 = dword_20E0EBC[1] * v15 + 8;
      v9 = (uint32_t *)opNewArray(v16);
      if ( v9 == nullptr )
      {
        if ( dword_20E0EBC[1] <= 4u )
          goto LABEL_5;
        v14 = dword_20E0EBC[1] >> 1;
        dword_20E0EBC[1] >>= 1;
        v15 = dword_20E0EBC[0];
        if ( dword_20E0EBC[0] <= 3u )
        {
          v15 = 4;
        }
        else if ( (dword_20E0EBC[0] & 3) != 0 )
        {
          v15 = dword_20E0EBC[0] + 4 - (dword_20E0EBC[0] & 3);
        }
        v16 = v15 * v14 + 8;
        v9 = (uint32_t *)opNewArray(v16);
        if ( v9 == nullptr )
          goto LABEL_5;
      }
      if ( dword_20E0EBC[3] != 0 )
      {
        if ( dword_20E0EBC[3] > dword_20E0EBC[1] * v15 / dword_20E0EBC[0] )
        {
          v13 = 2 * dword_20E0EBC[1];
          if ( dword_20E0EBC[3] * dword_20E0EBC[0] / v15 <= 2 * dword_20E0EBC[1] )
            v13 = dword_20E0EBC[3] * dword_20E0EBC[0] / v15;
          dword_20E0EBC[1] = v13;
        }
      }
      else
      {
        dword_20E0EBC[1] *= 2;
      }
      v10 = (uint32_t *)((char *)v9 + v15 * ((v16 - 8 - v15) / v15));
      *v10 = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
      if ( v9 != v10 )
      {
        v11 = (uint32_t *)((char *)v10 - v15);
        if ( v9 == (uint32_t *)((char *)v10 - v15) )
        {
          v11 = (uint32_t *)((char *)v9 + v15 * ((v16 - 8 - v15) / v15));
        }
        else
        {
          while ( 1 )
          {
            *v11 = (uint32_t)(uintptr_t)(v10);
            if ( v9 == (uint32_t *)((char *)v11 - v15) )
              break;
            v10 = v11;
            v11 = (uint32_t *)((char *)v11 - v15);
          }
        }
        *v9 = (uint32_t)(uintptr_t)(v11);
      }
      glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v9;
      v12 = (uint32_t *)((char *)v9 + v16 - 4);
      *(v12 - 1) = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E0EB4));
      *v12 = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E0EB8));
      *(uintptr_t *)(unk_20E0EB4) = (uintptr_t)(v9);
      *(uintptr_t *)(unk_20E0EB8) = (uintptr_t)(v16);
      v6 = (uint32_t *)glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool;
    }
    glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = (void *)(uintptr_t)(*v6);
LABEL_5:
    glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
    *v6 = *(uint32_t *)self;
    v6[1] = a2;
    v6[2] = a3;
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
    return a2;
  }
  if ( a2 <= v5 )
    v5 = a2;
  *(uint32_t *)(v4 + 4) = v5;
  result = *(uint32_t *)self;
  if ( a2 + a3 >= v8 )
    v8 = a2 + a3;
  *(uint32_t *)(result + 8) = v8 - v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::clear  (binary VA: 0xe1f320)
// Original: glitch::video::IBuffer::CDirtyRangeSet::clear
// ----------------------------------------------------------------------------
glitch::video::IBuffer::CDirtyRangeSet::Self * glitch::video::IBuffer::CDirtyRangeSet::clear(glitch::video::IBuffer::CDirtyRangeSet::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;

  v1 = *(uint32_t **)self;
  if ( *(uint32_t *)self != 0 )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)*v1;
      glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
      *v1 = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
      glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v1;
      glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
      if ( v2 == nullptr )
        break;
      v1 = v2;
    }
  }
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::Destroy  (binary VA: 0xe1f390)
// Original: glitch::video::IBuffer::CDirtyRangeSet::~CDirtyRangeSet
// ----------------------------------------------------------------------------
void glitch::video::IBuffer::CDirtyRangeSet::Destroy(glitch::video::IBuffer::CDirtyRangeSet::Self *self)
{
  glitch::video::IBuffer::CDirtyRangeSet::clear(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::clear  (binary VA: 0xe1f3c0)
// Original: glitch::video::IBuffer::CDirtyRangeSet::clear
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::CDirtyRangeSet::clear(uint32_t **a1, glitch::core::Self **a2)
{
  glitch::core::Self *v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  void *v9;
  int v10;

  v2 = nullptr;
  v10 = 0;
  v3 = *a1;
  if ( *a1 != nullptr )
  {
    v4 = 0;
    do
    {
      v3 = (uint32_t *)*v3;
      ++v4;
    }
    while ( v3 != nullptr );
    v10 = v4;
    v2 = (glitch::core::Self *)(8 * v4);
  }
  if ( *a2 != nullptr )
    glitch::core::releaseProcessBuffer(*a2, v9);
  if ( v2 != nullptr )
  {
    v2 = (glitch::core::Self *)glitch::core::allocProcessBuffer((size_t)v2, (int)(uintptr_t)(v9));
    *a2 = v2;
  }
  else
  {
    *a2 = nullptr;
  }
  v5 = *a1;
  if ( *a1 != nullptr )
  {
    while ( 1 )
    {
      v6 = v5[2];
      v7 = (uint32_t *)*v5;
      *(uint32_t *)v2 = v5[1];
      *((uint32_t *)v2 + 1) = v6;
      v2 = (glitch::core::Self *)((char *)v2 + 8);
      glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
      *v5 = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
      glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v5;
      glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
      if ( v7 == nullptr )
        break;
      v5 = v7;
    }
  }
  *a1 = nullptr;
  return v10;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::merge  (binary VA: 0xe1f490)
// Original: glitch::video::IBuffer::CDirtyRangeSet::merge
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IBuffer::CDirtyRangeSet::merge(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2)
{
  uint32_t *result;
  unsigned int v3;
  uint32_t *v4;
  glitch::core::Self *v5;
  int v6;
  int v7;
  glitch::core::Self *v8;
  uint32_t *i;
  char *v10;
  int v11;
  char *v12;
  unsigned int v13;
  char *v14;
  char *v15;
  int v16;
  int v17;
  uint32_t **v18;
  uint32_t *v19;
  uint32_t *v20;
  int v21;
  void *v22;
  int v23;
  unsigned int v24;
  uint32_t *v25;
  int v26;
  char *v27;
  glitch::core::Self *v28;

  result = *(uint32_t **)self;
  if ( *(uint32_t *)self != 0 )
  {
    v3 = 0;
    do
    {
      result = (uint32_t *)*result;
      ++v3;
    }
    while ( result != nullptr );
    if ( v3 > 1 )
    {
      v28 = (glitch::core::Self *)glitch::core::allocProcessBuffer(8 * v3, v21);
      v4 = *(uint32_t **)self;
      if ( *(uint32_t *)self == 0 )
        goto LABEL_29;
      v5 = v28;
      do
      {
        v6 = v4[1];
        *((uint32_t *)v5 + 1) = v4[2];
        *(uint32_t *)v5 = v6;
        v4 = (uint32_t *)*v4;
        v5 = (glitch::core::Self *)((char *)v5 + 8);
      }
      while ( v4 != nullptr );
      v27 = (char *)v5;
      if ( v28 == v5 )
      {
LABEL_29:
        v25 = nullptr;
        v18 = nullptr;
      }
      else
      {
        v7 = ((char *)v5 - (char *)v28);
        LOBYTE(v4) = 31;
        _BitScanReverse((unsigned int *)&v5, (((char *)v5 - (char *)v28)) >> 3);
        sub_E033A0((unsigned int *)v28, v27, 2 * ((uint32_t)(uintptr_t)(v4) - ((unsigned int)(uintptr_t)(v5) ^ 0x1F)));
        if ( v7 > 135 )
        {
          v12 = (char *)v28 + 128;
          sub_E00860((char *)v28, (char *)v28 + 128);
          if ( (char *)v28 + 128 != v27 )
          {
            do
            {
              v13 = *(uint32_t *)v12;
              v24 = *((uint32_t *)v12 + 1);
              v14 = v12 - 8;
              v15 = v12;
              while ( 1 )
              {
                while ( *(uint32_t *)v14 > v13 )
                {
                  v16 = *(uint32_t *)v14;
                  *((uint32_t *)v15 + 1) = *((uint32_t *)v14 + 1);
                  *(uint32_t *)v15 = v16;
                  v15 = v14;
                  v14 -= 8;
                }
                if ( *(uint32_t *)v14 != v13 || *((uint32_t *)v14 + 1) >= v24 )
                  break;
                v17 = *(uint32_t *)v14;
                *((uint32_t *)v15 + 1) = *((uint32_t *)v14 + 1);
                *(uint32_t *)v15 = v17;
                v15 = v14;
                v14 -= 8;
              }
              v12 += 8;
              *(uint32_t *)v15 = v13;
              *((uint32_t *)v15 + 1) = v24;
            }
            while ( v12 != v27 );
          }
        }
        else
        {
          sub_E00860((char *)v28, v27);
        }
        v8 = v28;
        for ( i = *(uint32_t **)self; ; i = (uint32_t *)*i )
        {
          v26 = *(uint32_t *)v8;
          v23 = *((uint32_t *)v8 + 1);
          if ( (char *)v8 + 8 == v27 )
            break;
          v10 = (char *)v8 + 8;
          if ( *((uint32_t *)v8 + 1) + v26 + a2 >= *((uint32_t *)v8 + 2) )
          {
            do
            {
              v11 = *(uint32_t *)v10 + *((uint32_t *)v10 + 1);
              v10 += 8;
              v23 = v11 - v26;
              if ( v10 == v27 )
                goto LABEL_33;
            }
            while ( *(uint32_t *)v10 <= a2 + v11 );
          }
          i[1] = v26;
          i[2] = v23;
          v8 = (glitch::core::Self *)v10;
        }
LABEL_33:
        i[1] = v26;
        i[2] = v23;
        v25 = i;
        v18 = (uint32_t **)i;
      }
      v19 = *v18;
      if ( *v18 != nullptr )
      {
        while ( 1 )
        {
          v20 = (uint32_t *)*v19;
          glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
          *v19 = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
          glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v19;
          glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
          if ( v20 == nullptr )
            break;
          v19 = v20;
        }
      }
      result = v25;
      *v25 = 0;
      if ( v28 != nullptr )
        return (glitch::core::releaseProcessBuffer(v28, v22), (uint32_t *)0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::merge  (binary VA: 0xe1f6e0)
// Original: glitch::video::IBuffer::CDirtyRangeSet::merge
// ----------------------------------------------------------------------------
uint32_t * glitch::video::IBuffer::CDirtyRangeSet::merge(glitch::video::IBuffer::CDirtyRangeSet::Self *self, unsigned int a2, const glitch::video::IBuffer::CDirtyRangeSet::Self *a3)
{
  int v3;
  int v4;
  uint32_t *result;
  uint32_t *v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  unsigned int v13;
  int i;
  uint32_t *v15;
  unsigned int v16;
  unsigned int v17;
  uint32_t *v18;
  unsigned int v19;
  uint32_t *v20;
  uint32_t *v21;
  unsigned int v22;
  uint32_t *v23;
  uint32_t *v24;
  unsigned int v25;
  uint32_t *v26;
  unsigned int v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  unsigned int v34;
  unsigned int v35;
  int v36;
  int v37;
  unsigned int v38;
  unsigned int v39;
  uint32_t *v40;
  uint32_t *v41;
  unsigned int v42;
  size_t v43;
  unsigned int v44;
  size_t v45;
  uint32_t *v46;
  int v47;
  unsigned int v48;
  unsigned int v49;
  unsigned int v50;
  uint32_t *v51;
  int v52;

  if ( *(uint32_t *)self != 0 )
  {
    v51 = *(uint32_t **)self;
    v3 = 0;
    v47 = 1;
    v50 = 2;
    v4 = 1;
  }
  else
  {
    v3 = -1;
    v47 = 0;
    v50 = 1;
    v4 = 0;
  }
  result = *(uint32_t **)a3;
  if ( *(uint32_t *)a3 != 0 )
  {
    (&v51)[v4] = result;
  }
  else
  {
    if ( v4 == 0 )
      return result;
    v47 = v3;
    v50 = 1;
  }
  glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
  v40 = (uint32_t *)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
  if ( glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool != nullptr )
  {
    glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = *(void **)glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool;
  }
  else
  {
    v25 = dword_20E0EBC[0];
    if ( dword_20E0EBC[0] > 3u )
    {
      if ( (dword_20E0EBC[0] & 3) != 0 )
        v25 = dword_20E0EBC[0] + 4 - (dword_20E0EBC[0] & 3);
    }
    else
    {
      v25 = 4;
    }
    v45 = dword_20E0EBC[1] * v25 + 8;
    v26 = (uint32_t *)opNewArray(v45);
    if ( v26 != nullptr )
      goto LABEL_43;
    if ( dword_20E0EBC[1] > 4u )
    {
      v25 = dword_20E0EBC[0];
      v37 = dword_20E0EBC[1] >> 1;
      dword_20E0EBC[1] >>= 1;
      if ( dword_20E0EBC[0] <= 3u )
      {
        v25 = 4;
      }
      else if ( (dword_20E0EBC[0] & 3) != 0 )
      {
        v25 = dword_20E0EBC[0] + 4 - (dword_20E0EBC[0] & 3);
      }
      v45 = v25 * v37 + 8;
      v26 = (uint32_t *)opNewArray(v45);
      if ( v26 != nullptr )
      {
LABEL_43:
        if ( dword_20E0EBC[3] != 0 )
        {
          if ( dword_20E0EBC[3] > v25 * dword_20E0EBC[1] / dword_20E0EBC[0] )
          {
            v35 = dword_20E0EBC[3] * dword_20E0EBC[0] / v25;
            if ( v35 > 2 * dword_20E0EBC[1] )
              v35 = 2 * dword_20E0EBC[1];
            dword_20E0EBC[1] = v35;
          }
        }
        else
        {
          dword_20E0EBC[1] *= 2;
        }
        v27 = v25 * ((v45 - 8 - v25) / v25);
        v28 = (uint32_t *)((char *)v26 + v27);
        *(uint32_t *)((char *)v26 + v27) = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
        if ( v26 != (uint32_t *)((char *)v26 + v27) )
        {
          v29 = (uint32_t *)((char *)v28 - v25);
          if ( v26 == (uint32_t *)((char *)v28 - v25) )
          {
            v29 = v28;
          }
          else
          {
            while ( 1 )
            {
              *v29 = (uint32_t)(uintptr_t)(v28);
              if ( v26 == (uint32_t *)((char *)v29 - v25) )
                break;
              v28 = v29;
              v29 = (uint32_t *)((char *)v29 - v25);
            }
          }
          *v26 = (uint32_t)(uintptr_t)(v29);
        }
        v30 = (uint32_t *)((char *)v26 + v45 - 4);
        glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v26;
        *(v30 - 1) = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E0EB4));
        *v30 = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E0EB8));
        *(uintptr_t *)(unk_20E0EB4) = (uintptr_t)(v26);
        *(uintptr_t *)(unk_20E0EB8) = (uintptr_t)(v45);
        v40 = (uint32_t *)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
        glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = *(void **)glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool;
      }
    }
  }
  glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
  v6 = v51;
  *v40 = 0;
  v40[1] = 0;
  v40[2] = 0;
  v7 = v6[1];
  if ( v50 == 2 )
  {
    v8 = *(uint32_t *)(v52 + 8);
    v42 = *(uint32_t *)(v52 + 4);
    v9 = 1;
    if ( v7 <= v42 )
    {
      if ( v7 == v42 )
      {
        if ( v8 <= v6[2] )
        {
          v8 = v6[2];
          v9 = 0;
        }
      }
      else
      {
        v8 = v6[2];
        v42 = v6[1];
        v9 = 0;
      }
    }
    v6 = (&v51)[v9];
  }
  else
  {
    v8 = v6[2];
    v42 = v6[1];
    v9 = 0;
  }
  v10 = (uint32_t *)*v6;
  if ( v10 != nullptr )
  {
    (&v51)[v9] = v10;
    v44 = v42 + v8;
    goto LABEL_12;
  }
  v44 = v42 + v8;
  (&v51)[v9] = (&v51)[v47];
  (&v51)[v47] = nullptr;
  if ( v47 != 0 )
  {
    v50 = v47;
LABEL_12:
    v41 = v40;
    do
    {
      v11 = v51;
      v12 = 0;
      v13 = v51[1];
      v48 = v51[2];
      if ( v50 > 1 )
      {
        for ( i = 1; i != v50; ++i )
        {
          while ( 1 )
          {
            v15 = (&v51)[i];
            v16 = v15[1];
            v17 = v15[2];
            if ( v13 <= v16 )
              break;
            v12 = i++;
            v48 = v17;
            v13 = v16;
            if ( i == v50 )
              goto LABEL_19;
          }
          if ( v13 == v16 && v17 > v48 )
          {
            v48 = v17;
            v12 = i;
          }
        }
LABEL_19:
        v11 = (&v51)[v12];
      }
      v18 = (uint32_t *)*v11;
      if ( v18 != nullptr )
      {
        (&v51)[v12] = v18;
      }
      else
      {
        (&v51)[v12] = (&v51)[--v50];
        (&v51)[v50] = nullptr;
      }
      v19 = v13 + v48;
      if ( a2 + v44 < v13 + v48 )
      {
        v41[1] = v42;
        v41[2] = v44 - v42;
        v38 = v13 + v48;
        glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
        v22 = v13 + v48;
        v23 = (uint32_t *)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
        if ( glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool != nullptr )
        {
          glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = *(void **)glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool;
        }
        else
        {
          v49 = dword_20E0EBC[0];
          if ( dword_20E0EBC[0] <= 3u )
          {
            v49 = 4;
          }
          else if ( (dword_20E0EBC[0] & 3) != 0 )
          {
            v49 = dword_20E0EBC[0] + 4 - (dword_20E0EBC[0] & 3);
          }
          v43 = dword_20E0EBC[1] * v49 + 8;
          v46 = (uint32_t *)opNewArray(v43);
          v22 = v38;
          if ( v46 != nullptr )
            goto LABEL_56;
          if ( dword_20E0EBC[1] > 4u )
          {
            v36 = dword_20E0EBC[1] >> 1;
            dword_20E0EBC[1] >>= 1;
            v49 = dword_20E0EBC[0];
            if ( dword_20E0EBC[0] <= 3u )
            {
              v49 = 4;
            }
            else if ( (dword_20E0EBC[0] & 3) != 0 )
            {
              v49 = dword_20E0EBC[0] + 4 - (dword_20E0EBC[0] & 3);
            }
            v43 = v49 * v36 + 8;
            v46 = (uint32_t *)opNewArray(v43);
            v22 = v38;
            if ( v46 != nullptr )
            {
LABEL_56:
              if ( dword_20E0EBC[3] != 0 )
              {
                if ( dword_20E0EBC[3] > dword_20E0EBC[1] * v49 / dword_20E0EBC[0] )
                {
                  v34 = dword_20E0EBC[3] * dword_20E0EBC[0] / v49;
                  if ( v34 > 2 * dword_20E0EBC[1] )
                    v34 = 2 * dword_20E0EBC[1];
                  dword_20E0EBC[1] = v34;
                }
              }
              else
              {
                dword_20E0EBC[1] *= 2;
              }
              v31 = (uint32_t *)((char *)v46 + v49 * ((v43 - 8 - v49) / v49));
              *v31 = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
              if ( v46 != v31 )
              {
                v32 = (uint32_t *)((char *)v31 - v49);
                if ( v46 == (uint32_t *)((char *)v31 - v49) )
                {
                  v32 = (uint32_t *)((char *)v46 + v49 * ((v43 - 8 - v49) / v49));
                }
                else
                {
                  while ( 1 )
                  {
                    *v32 = (uint32_t)(uintptr_t)(v31);
                    if ( v46 == (uint32_t *)((char *)v32 - v49) )
                      break;
                    v31 = v32;
                    v32 = (uint32_t *)((char *)v32 - v49);
                  }
                }
                *v46 = (uint32_t)(uintptr_t)(v32);
              }
              glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v46;
              v33 = (uint32_t *)((char *)v46 + v43 - 4);
              *(v33 - 1) = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E0EB4));
              *v33 = (uint32_t)(uintptr_t)((*(uint32_t *)unk_20E0EB8));
              *(uintptr_t *)(unk_20E0EB4) = (uintptr_t)(v46);
              *(uintptr_t *)(unk_20E0EB8) = (uintptr_t)(v43);
              v23 = (uint32_t *)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
              glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = *(void **)glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool;
            }
          }
        }
        v39 = v22;
        glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
        v24 = v41;
        *v23 = 0;
        v23[1] = 0;
        v23[2] = 0;
        v42 = v13;
        v41 = v23;
        *v24 = (uint32_t)(uintptr_t)(v23);
        v44 = v39;
      }
      else
      {
        if ( v44 >= v19 )
          v19 = v44;
        v44 = v19;
      }
    }
    while ( v50 != 0 );
    goto LABEL_27;
  }
  v41 = v40;
LABEL_27:
  result = (uint32_t *)(v44 - v42);
  v41[1] = v42;
  v41[2] = v44 - v42;
  v20 = *(uint32_t **)self;
  if ( *(uint32_t *)self != 0 )
  {
    while ( 1 )
    {
      v21 = (uint32_t *)*v20;
      glf::SpinLock::Lock((volatile int32_t **)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
      *v20 = (uint32_t)(uintptr_t)(glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool);
      glitch::video::IBuffer::CDirtyRangeSet::CNode::Pool = v20;
      result = glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::video::IBuffer::CDirtyRangeSet::CNode::PoolLock);
      if ( v21 == nullptr )
        break;
      v20 = v21;
    }
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::CDirtyRangeSet::merge  (binary VA: 0xe1fdf0)
// Original: glitch::video::IBuffer::CDirtyRangeSet::merge
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::CDirtyRangeSet::merge(uint32_t **a1, int a2, int a3, glitch::core::Self **a4)
{
  uint32_t **v4;
  unsigned int v5;
  uint32_t *v6;
  int v7;
  size_t v9;
  uint32_t *v10;
  char *v11;
  int v12;
  int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  unsigned int v17;
  uint32_t *v18;
  int *v19;
  unsigned int v20;
  int i;
  int v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  void *v29;
  unsigned int v30;
  unsigned int v31;
  glitch::core::Self *v32;
  unsigned int v33;
  int v34;
  unsigned int v35;
  unsigned int v36;
  int v37;
  int v38;
  int v39;
  uint32_t **v40;
  unsigned int v41;
  unsigned int v42;
  uint32_t v43[7];

  v4 = a1;
  v37 = 0;
  v40 = &a1[a2];
  if ( a1 == v40 )
    return v37;
  v5 = 0;
  do
  {
    if ( *v4 != nullptr )
    {
      v6 = *v4;
      v7 = 0;
      do
      {
        v6 = (uint32_t *)*v6;
        ++v7;
      }
      while ( v6 != nullptr );
      if ( v7 != 0 )
      {
        v43[v5] = (uint32_t)(uintptr_t)(*v4);
        v37 += v7;
        ++v5;
      }
    }
    ++v4;
  }
  while ( v40 != v4 );
  if ( v37 == 0 )
    return v37;
  v9 = 8 * v37;
  if ( *a4 != nullptr )
    glitch::core::releaseProcessBuffer(*a4, v29);
  if ( v9 != 0 )
  {
    v32 = (glitch::core::Self *)glitch::core::allocProcessBuffer(v9, (int)(uintptr_t)(v29));
    *a4 = v32;
  }
  else
  {
    v32 = nullptr;
    *a4 = nullptr;
  }
  v10 = (uint32_t *)v43[0];
  if ( v5 == 1 )
  {
    v37 = 0;
    if ( v43[0] == 0 )
      return v37;
    v11 = (char *)v32;
    do
    {
      v12 = v10[1];
      *((uint32_t *)v11 + 1) = v10[2];
      *(uint32_t *)v11 = v12;
      v10 = (uint32_t *)*v10;
      v11 += 8;
    }
    while ( v10 != nullptr );
    return (v11 - (char *)v32) >> 3;
  }
  else
  {
    v31 = *(uint32_t *)(v43[0] + 4);
    v35 = *(uint32_t *)(v43[0] + 8);
    v38 = 0;
    if ( v5 > 1 )
    {
      v41 = v5;
      v13 = 1;
      v14 = *(uint32_t *)(v43[0] + 4);
      do
      {
        while ( 1 )
        {
          v15 = v43[v13];
          v16 = *(uint32_t *)(v15 + 4);
          v17 = *(uint32_t *)(v15 + 8);
          if ( v14 <= v16 )
            break;
          v38 = v13++;
          v35 = v17;
          v14 = v16;
          if ( v13 == v41 )
            goto LABEL_26;
        }
        if ( v14 == v16 && v17 > v35 )
        {
          v35 = v17;
          v38 = v13;
        }
        ++v13;
      }
      while ( v13 != v41 );
LABEL_26:
      v31 = v14;
      v5 = v41;
      v10 = (uint32_t *)v43[v38];
    }
    v18 = (uint32_t *)*v10;
    if ( v18 != nullptr )
    {
      v43[v38] = (uint32_t)(uintptr_t)(v18);
    }
    else
    {
      v43[v38] = v43[--v5];
      v43[v5] = 0;
    }
    v33 = v35 + v31;
    v30 = a3 + v35 + v31;
    v39 = 1;
    v42 = v5;
    do
    {
      v19 = (int *)v43[0];
      v34 = 0;
      v20 = *(uint32_t *)(v43[0] + 4);
      v36 = *(uint32_t *)(v43[0] + 8);
      if ( v42 > 1 )
      {
        for ( i = 1; i != v42; ++i )
        {
          while ( 1 )
          {
            v22 = v43[i];
            v23 = *(uint32_t *)(v22 + 4);
            v24 = *(uint32_t *)(v22 + 8);
            if ( v20 <= v23 )
              break;
            v34 = i++;
            v36 = v24;
            v20 = v23;
            if ( i == v42 )
              goto LABEL_36;
          }
          if ( v20 == v23 && v24 > v36 )
          {
            v36 = v24;
            v34 = i;
          }
        }
LABEL_36:
        v19 = (int *)v43[v34];
      }
      v25 = *v19;
      if ( v25 != 0 )
      {
        v43[v34] = v25;
      }
      else
      {
        v43[v34] = v43[--v42];
        v43[v42] = 0;
      }
      v26 = v20 + v36;
      if ( v30 < v20 )
      {
        v27 = v31;
        ++v39;
        v31 = v20;
        *(uint32_t *)v32 = v27;
        v28 = v33 - v27;
        v33 = v20 + v36;
        *((uint32_t *)v32 + 1) = v28;
        v32 = (glitch::core::Self *)((char *)v32 + 8);
      }
      else
      {
        if ( v26 < v33 )
          v26 = v33;
        v33 = v26;
        v30 = v26 + a3;
      }
    }
    while ( v42 != 0 );
    *(uint32_t *)v32 = v31;
    *((uint32_t *)v32 + 1) = v33 - v31;
    return v39;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::Construct  (binary VA: 0xe20100)
// Original: glitch::video::IBuffer::IBuffer
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::Construct(int a1, int a2, int a3)
{
  int v3;
  uint8_t v4;
  char v5;
  uint8_t v6;
  char v7;
  uint8_t v8;
  int v9;
  void (**v10)(glitch::video::IBuffer::Self *);

  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080248);
  *(uint32_t *)(a1 + 8) = a2;
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a3 + 12);
  *(uint32_t *)(a1 + 16) = 0;
  v3 = *(uint32_t *)(a3 + 8);
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 20) = v3;
  *(uint32_t *)(a1 + 28) = 0;
  v4 = *(uint8_t *)(a3 + 17);
  v5 = 48;
  if ( v4 <= 3u )
  {
    v5 = 16;
    if ( v4 != 0 )
      v5 = 16 * v4;
  }
  v6 = *(uint8_t *)a3 | v5;
  *(uint8_t *)(a1 + 32) = v6;
  *(uint8_t *)(a1 + 33) = *(uint32_t *)(a3 + 4);
  v7 = *(uint8_t *)(a3 + 16);
  *(uint8_t *)(a1 + 35) = 0;
  *(uint8_t *)(a1 + 34) = v7;
  v8 = *(uint8_t *)(a3 + 17);
  v9 = v6;
  v10 = (void (**)(glitch::video::IBuffer::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2080248));
  if ( v8 != (uint8_t)(v9 >> 4) )
  {
    glitch::os::Printer::logf(
      2,
      (int)(uintptr_t)("buffer count %d clamped between 1 and GLITCH_MAX_HOST_BUFFER_COUNT (= %d)"),
      v8,
      3);
    v10 = *(void (***)(glitch::video::IBuffer::Self *))a1;
  }
  return ((int (*)(int, uint32_t))v10[5])(a1, 0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::validateSafetyHints  (binary VA: 0xe20200)
// Original: glitch::video::IBuffer::validateSafetyHints
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::validateSafetyHints(int a1, char a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 8);
  if ( (a2 & 8) == 0 || (result = 8, *(char *)(v2 + 256) < 0) )
  {
    if ( (a2 & 0x10) == 0 || (result = 16, (*(uint8_t *)(v2 + 256) & 0x40) != 0) )
    {
      if ( (a2 & 0x20) != 0 )
        return (uint8_t)((int)*(uint8_t *)(a1 + 32) >> 4) >= 2u ? 0x20 : 0;
      else
        return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::copy  (binary VA: 0xe20260)
// Original: glitch::video::IBuffer::copy
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::copy(glitch::video::IBuffer::Self *self)
{
  int result;
  const void *src;
  void *dest;

  if ( (*((uint8_t *)self + 34) & 1) == 0 || (result = 0, *((uint32_t *)self + 3) == 0) )
  {
    result = 0;
    if ( *((uint32_t *)self + 5) != 0 )
    {
      src = *((const void **)self + 3);
      dest = (void *)opNewArray(*((uint32_t *)self + 5));
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(dest);
      memcpy(dest, src, *((uint32_t *)self + 5));
      *((uint8_t *)self + 34) |= 1u;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::clone  (binary VA: 0xe202e0)
// Original: glitch::video::IBuffer::clone
// ----------------------------------------------------------------------------
glitch::video::IBuffer::Self ** glitch::video::IBuffer::clone(glitch::video::IBuffer::Self **self, uint8_t *a2)
{
  return (glitch::video::IBuffer::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e202e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::setData  (binary VA: 0xe20380)
// Original: glitch::video::IBuffer::setData
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::setData(glitch::video::IBuffer::Self *self, void *a2, bool a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e20380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::bind  (binary VA: 0xe20590)
// Original: glitch::video::IBuffer::bind
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::bind(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e20590)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::unbind  (binary VA: 0xe20690)
// Original: glitch::video::IBuffer::unbind
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::unbind(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3)
{
  int v3;
  int result;

  if ( (*((uint8_t *)self + 34) & 4) != 0 )
  {
    G4_VCALL<void>(self, 28, a2, a3);
    v3 = *(uint32_t *)self;
    *((uint8_t *)self + 34) &= 0xF3u;
    return (*(int (**)(glitch::video::IBuffer::Self *, uint32_t))(v3 + 20))(self, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::reset  (binary VA: 0xe206e0)
// Original: glitch::video::IBuffer::reset
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::reset(glitch::video::IBuffer::Self *self, unsigned int a2, void *a3, bool a4)
{
  if ( *((uint32_t *)self + 5) == a2 )
  {
    G4_VCALL<void>(self, 12, a3, a4);
    return 0;
  }
  else
  {
    glitch::video::IBuffer::unbind(self, 6u, 0);
    *((uint32_t *)self + 5) = a2;
    G4_VCALL<void>(self, 12, a3, a4);
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::setBaseUsage  (binary VA: 0xe20780)
// Original: glitch::video::IBuffer::setBaseUsage
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::setBaseUsage(glitch::video::IBuffer::Self *a1, int a2)
{
  int result;

  result = *((uint8_t *)a1 + 33) & 0xE7;
  if ( (a2 & 0xFFFFFFE7) != result )
  {
    glitch::video::IBuffer::unbind(a1, 6u, 0);
    *((uint8_t *)a1 + 33) = a2 & 0xE7;
    return G4_VCALL<int>(a1, 20, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::setUsage  (binary VA: 0xe207f0)
// Original: glitch::video::IBuffer::setUsage
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::setUsage(size_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e207f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::subData  (binary VA: 0xe20980)
// Original: glitch::video::IBuffer::subData
// ----------------------------------------------------------------------------
char * glitch::video::IBuffer::subData(glitch::video::IBuffer::Self *self, unsigned int a2, size_t n, void *src, unsigned int a5, unsigned int a6)
{
  unsigned int v6;
  char *result;

  v6 = a5;
  result = *((char **)self + 3);
  if ( result != nullptr )
    result = (char *)memcpy(&result[a2], src, n);
  else
    v6 = a5 & 0xFFFFFF77 | 8;
  if ( (*((uint8_t *)self + 34) & 4) != 0 )
    return (char *)G4_VCALL<int>(self, 44, a2, n, src, v6, a6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::mapInternal  (binary VA: 0xe20a20)
// Original: glitch::video::IBuffer::mapInternal
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::mapInternal(glitch::video::IBuffer::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v5;
  int result;
  int v7;

  v5 = *((uint32_t *)self + 4);
  if ( v5 != 0 )
  {
    result = a3 - *((uint32_t *)self + 6) + v5;
    *((uint8_t *)self + 35) = *((uint8_t *)self + 35) & 0xE0 | ((*((uint8_t *)self + 35) & 0x1F) + 1);
  }
  else
  {
    v7 = *((uint32_t *)self + 3);
    if ( v7 != 0 )
    {
      result = a3 + v7;
      *((uint8_t *)self + 35) = (32 * a2) | 1;
      *((uint32_t *)self + 6) = a3;
      *((uint32_t *)self + 7) = a4;
      *((uint32_t *)self + 4) = result;
      if ( (a5 & 8) != 0 )
      {
        *((uint8_t *)self + 34) |= 0x20u;
      }
      else if ( (a5 & 0x80) != 0 )
      {
        *((uint8_t *)self + 34) |= 0x80u;
      }
    }
    else
    {
      result = 0;
      if ( (*((uint8_t *)self + 34) & 4) != 0 )
      {
        result = G4_VCALL<int>(self, 32, a2, a3, a4, a5);
        if ( result != 0 )
        {
          *((uint32_t *)self + 6) = a3;
          *((uint32_t *)self + 7) = a4;
          *((uint8_t *)self + 35) = (32 * a2) | 1;
          *((uint32_t *)self + 4) = result;
          *((uint8_t *)self + 34) |= 0x10u;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IBuffer::unmap  (binary VA: 0xe20b00)
// Original: glitch::video::IBuffer::unmap
// ----------------------------------------------------------------------------
int glitch::video::IBuffer::unmap(glitch::video::IBuffer::Self *self)
{
  uint8_t v1;
  int result;
  int v3;
  int v4;

  v1 = *((uint8_t *)self + 35) & 0x1F;
  if ( v1 <= 1u )
  {
    v3 = *(uint32_t *)self;
    if ( (*((uint8_t *)self + 34) & 0x10) != 0 )
    {
      result = (*(int (**)(glitch::video::IBuffer::Self *))(v3 + 36))(self);
      *((uint8_t *)self + 34) &= ~0x10u;
    }
    else
    {
      result = (*(int (**)(glitch::video::IBuffer::Self *))(v3 + 16))(self);
      if ( (uint8_t)result != 0 && (*((uint8_t *)self + 35) & 0xE0) != 0 )
      {
        v4 = 8;
        if ( (*((uint8_t *)self + 34) & 0x20) == 0 )
          v4 = *((char *)self + 34) < 0 ? 0x80 : 0;
        result = G4_VCALL<int>(self, 44, *((uint32_t *)self + 6), *((uint32_t *)self + 7), *((uint32_t *)self + 4), v4, 0);
        *((uint8_t *)self + 34) &= 0x5Fu;
      }
    }
    *((uint8_t *)self + 35) = 0;
    *((uint32_t *)self + 7) = 0;
    *((uint32_t *)self + 6) = 0;
    *((uint32_t *)self + 4) = 0;
  }
  else
  {
    result = *((uint8_t *)self + 35) & 0xE0;
    *((uint8_t *)self + 35) = result | (v1 - 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IQuery::Construct  (binary VA: 0xe20bc0)
// Original: glitch::video::IQuery::IQuery
// ----------------------------------------------------------------------------
int glitch::video::IQuery::Construct(int a1, uint8_t a2)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080288);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint16_t *)(a1 + 8) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae20bf0  (binary VA: 0xe20bf0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae20bf0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2031FE0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getAntiAliasingSetting  (binary VA: 0xe20c10)
// Original: glitch::video::getAntiAliasingSetting
// ----------------------------------------------------------------------------
int glitch::video::getAntiAliasingSetting(unsigned int a1)
{
  int result;

  result = 255;
  if ( a1 <= 5 )
    return dword_1CB7FB8[a1];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae20c40  (binary VA: 0xe20c40)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae20c40()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032000));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IRenderTarget::Construct  (binary VA: 0xe20c60)
// Original: glitch::video::IRenderTarget::IRenderTarget
// ----------------------------------------------------------------------------
int glitch::video::IRenderTarget::Construct(int a1, int a2, uint32_t *a3, int16_t a4)
{
  int v5;
  int v6;
  int v7;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20802A8);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = a2;
  v5 = a3[1];
  *(uint32_t *)(a1 + 12) = *a3;
  *(uint32_t *)(a1 + 16) = v5;
  v6 = a3[1];
  v7 = *a3;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = v7;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 32) = v6;
  *(uint16_t *)(a1 + 36) = a4;
  *(uint8_t *)(a1 + 38) = 1;
  return a1;
}



// ============================================================================
// Address:   0xe20ce0 (size: 27 bytes)
// Symbol:    _ZN6glitch5video21IMultipleRenderTarget11SAttachmentC2Ev
// Demangled: glitch::video::IMultipleRenderTarget::SAttachment::SAttachment(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video21IMultipleRenderTarget11SAttachmentC1Ev'
glitch::video::IMultipleRenderTarget::SAttachment::Self *glitch::video::IMultipleRenderTarget::SAttachment::Construct(
        glitch::video::IMultipleRenderTarget::SAttachment::Self *self)
{
  *(uint8_t *)self = -1;
  *((uint8_t *)self + 1) = 0;
  *((uint8_t *)self + 2) = 0;
  *((uint8_t *)self + 3) = 0;
  *((uint32_t *)self + 1) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::SAttachment::Construct  (binary VA: 0xe20d00)
// Original: glitch::video::IMultipleRenderTarget::SAttachment::SAttachment
// ----------------------------------------------------------------------------
glitch::video::IMultipleRenderTarget::SAttachment::Self * glitch::video::IMultipleRenderTarget::SAttachment::Construct(glitch::video::IMultipleRenderTarget::SAttachment::Self *self, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a2)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Self *result;

  result = (glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a2);
  *(uint8_t *)self = *(uint8_t *)a2;
  *((uint8_t *)self + 1) = *((uint8_t *)a2 + 1);
  *((uint8_t *)self + 2) = *((uint8_t *)a2 + 2);
  *((uint8_t *)self + 3) = *((uint8_t *)a2 + 3);
  if ( *(uint8_t *)a2 == 0 || *(uint8_t *)a2 == 1 )
  {
    result = *((glitch::video::IMultipleRenderTarget::SAttachment::Self **)a2 + 1);
    *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(result);
    if ( result != nullptr )
      __sync_add_and_fetch((volatile int32_t *)result + 1, 1u);
  }
  else
  {
    *((uint32_t *)self + 1) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::SAttachment::Construct  (binary VA: 0xe20d50)
// Original: glitch::video::IMultipleRenderTarget::SAttachment::SAttachment
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::SAttachment::Construct(int a1, int *a2, char a3, char a4)
{
  int result;
  int v5;
  bool v6;

  result = a1;
  *(uint8_t *)a1 = 0;
  *(uint8_t *)(a1 + 1) = a3;
  *(uint8_t *)(a1 + 3) = 0;
  *(uint8_t *)(a1 + 2) = a4;
  v5 = *a2;
  v6 = *a2 == 0;
  *(uint32_t *)(a1 + 4) = *a2;
  if ( !v6 )
    __sync_add_and_fetch((volatile int32_t *)(v5 + 4), 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::SAttachment::Construct  (binary VA: 0xe20d80)
// Original: glitch::video::IMultipleRenderTarget::SAttachment::SAttachment
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::SAttachment::Construct(int a1, int *a2, char a3)
{
  int result;
  int v4;
  bool v5;

  result = a1;
  *(uint8_t *)a1 = 1;
  *(uint8_t *)(a1 + 1) = 0;
  *(uint8_t *)(a1 + 2) = 0;
  *(uint8_t *)(a1 + 3) = a3;
  v4 = *a2;
  v5 = *a2 == 0;
  *(uint32_t *)(a1 + 4) = *a2;
  if ( !v5 )
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
  return result;
}



// ============================================================================
// Address:   0xe20db0 (size: 157 bytes)
// Symbol:    _ZN6glitch5video21IMultipleRenderTargetC2EPNS0_12IVideoDriverENS0_22E_ANTIALIASING_SETTINGE
// Demangled: glitch::video::IMultipleRenderTarget::IMultipleRenderTarget(glitch::video::IVideoDriver *,glitch::video::E_ANTIALIASING_SETTING)
// ============================================================================
// Alternative name is '_ZN6glitch5video21IMultipleRenderTargetC1EPNS0_12IVideoDriverENS0_22E_ANTIALIASING_SETTINGE'
glitch::video::IMultipleRenderTarget::SAttachment::Self *glitch::video::IMultipleRenderTarget::Construct(
        int a1,
        int a2,
        int16_t a3)
{
  struct glitch::video::IMultipleRenderTarget::SAttachment::Self *result;
  uint32_t v4[5];

  v4[0] = -1;
  v4[1] = -1;
  glitch::video::IRenderTarget::Construct(a1, a2, v4, a3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_207C348);
  glitch::video::IMultipleRenderTarget::SAttachment::Construct((glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a1 + 40));
  glitch::video::IMultipleRenderTarget::SAttachment::Construct((glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a1 + 48));
  glitch::video::IMultipleRenderTarget::SAttachment::Construct((glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a1 + 56));
  glitch::video::IMultipleRenderTarget::SAttachment::Construct((glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a1 + 64));
  glitch::video::IMultipleRenderTarget::SAttachment::Construct((glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a1 + 72));
  result = glitch::video::IMultipleRenderTarget::SAttachment::Construct((glitch::video::IMultipleRenderTarget::SAttachment::Self *)(a1 + 80));
  *(uint8_t *)(a1 + 88) = 0;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::getTargetCount  (binary VA: 0xe20e50)
// Original: glitch::video::IMultipleRenderTarget::getTargetCount
// ----------------------------------------------------------------------------
char glitch::video::IMultipleRenderTarget::getTargetCount(int a1, int a2)
{
  char result;
  int v3;
  int v4;

  if ( a2 == 2 )
    return *(uint8_t *)(a1 + 88);
  if ( a2 <= 2 )
  {
    if ( a2 >= 0 )
      return *(uint32_t *)(a1 + 8 * a2 + 44) != 0;
    return 0;
  }
  if ( a2 != 3 )
    return 0;
  v3 = *(uint32_t *)(a1 + 44);
  v4 = *(uint32_t *)(a1 + 52);
  if ( v4 != 0 || (result = 0, v3 != 0) )
  {
    result = 1;
    if ( v3 != v4 )
    {
      if ( v4 == 0 )
        return 1;
      result = 2;
      if ( v3 == 0 )
        return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::getTarget  (binary VA: 0xe20f00)
// Original: glitch::video::IMultipleRenderTarget::getTarget
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::getTarget(int a1, int a2, uint8_t a3)
{
  int result;
  int v4;
  int v5;

  if ( a2 == 2 )
  {
    result = 0;
    if ( *(uint8_t *)(a1 + 88) > a3 )
      return a1 + 8 * a3 + 56;
  }
  else
  {
    if ( a2 <= 2 )
    {
      if ( a2 >= 0 )
        return a1 + 8 * a2 + 40;
      return 0;
    }
    if ( a2 != 3 )
      return 0;
    v4 = *(uint32_t *)(a1 + 44);
    v5 = *(uint32_t *)(a1 + 52);
    result = a1 + 40;
    if ( v5 == 0 && v4 == 0 )
      return 0;
    if ( v4 != v5 && (v5 != 0 || v4 == 0) )
    {
      if ( v4 == 0 && v5 != 0 )
        return a1 + 48;
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::getTargetType  (binary VA: 0xe20fc0)
// Original: glitch::video::IMultipleRenderTarget::getTargetType
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::getTargetType(int a1, int a2, uint8_t a3)
{
  uint32_t *Target;
  int result;

  Target = (uint32_t *)glitch::video::IMultipleRenderTarget::getTarget(a1, a2, a3);
  result = 255;
  if ( Target != nullptr && Target[1] != 0 )
    return *(uint8_t *)Target;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::getTarget  (binary VA: 0xe21010)
// Original: glitch::video::IMultipleRenderTarget::getTarget
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::getTarget(int a1, int a2, uint8_t a3, volatile int32_t **a4, uint8_t *a5)
{
  int Target;
  uint8_t *v6;
  volatile int32_t *v7;
  volatile int32_t *v9;

  Target = glitch::video::IMultipleRenderTarget::getTarget(a1, a2, a3);
  v6 = (uint8_t *)Target;
  if ( Target != 0 )
  {
    v7 = *(volatile int32_t **)(Target + 4);
    if ( v7 != nullptr && *v6 == 1 )
    {
      __sync_add_and_fetch(v7 + 1, 1u);
      v9 = *a4;
      *a4 = v7;
      if ( v9 != nullptr )
        sub_5459C0(v9);
      *a5 = v6[3];
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ISync::Construct  (binary VA: 0xe210a0)
// Original: glitch::video::ISync::ISync
// ----------------------------------------------------------------------------
int glitch::video::ISync::Construct(int a1, char a2)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20802C8);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint8_t *)(a1 + 8) = a2;
  *(uint8_t *)(a1 + 9) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SVertexStream::getStreamData  (binary VA: 0xe210d0)
// Original: glitch::video::SVertexStream::getStreamData
// ----------------------------------------------------------------------------
glitch::video::SVertexStream::Self * glitch::video::SVertexStream::getStreamData(glitch::video::SVertexStream::Self *self, int *a2)
{
  glitch::video::SVertexStream::Self *result;
  int16_t v3;
  int16_t v4; // si
  int v5;
  int v6;
  int v7;
  bool v8;

  result = self;
  v3 = *((uint16_t *)a2 + 7);
  v4 = *((uint16_t *)a2 + 6);
  v5 = *((uint16_t *)a2 + 5);
  v6 = a2[1];
  v7 = *a2;
  v8 = *a2 == 0;
  *(uint32_t *)self = *a2;
  if ( !v8 )
    __sync_add_and_fetch((volatile int32_t *)(v7 + 4), 1u);
  *((uint32_t *)self + 1) = v6;
  *((uint32_t *)self + 2) = v5;
  *((uint16_t *)self + 6) = v4;
  *((uint16_t *)self + 7) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SVertexStream::copyStream  (binary VA: 0xe21130)
// Original: glitch::video::SVertexStream::copyStream
// ----------------------------------------------------------------------------
int glitch::video::SVertexStream::copyStream(glitch::video::IBuffer::Self **self, glitch::video::IBuffer::Self **a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  glitch::video::IBuffer::Self **v5;
  int v6;
  int v7;
  int v8;
  char *src;
  int result;
  size_t n;
  char *dest;
  char *v13;
  char *v14;
  char *v15;

  v5 = self;
  v6 = glitch::video::IBuffer::mapInternal(*a2, 0, 0, *((uint32_t *)*a2 + 5), 0);
  v14 = nullptr;
  if ( v6 != 0 )
    v14 = (char *)a2[1] + v6;
  v7 = glitch::video::IBuffer::mapInternal(*self, 1u, 0, *((uint32_t *)*self + 5), 0);
  v15 = nullptr;
  if ( v7 != 0 )
    v15 = (char *)*(self + 1) + v7;
  v8 = *((uint16_t *)a2 + 7);
  src = &v14[v8 * a3];
  result = (int)(uintptr_t)(&src[v8 * (a4 - a3)]);
  v13 = (char *)result;
  if ( src != (char *)result )
  {
    n = *((uint16_t *)self + 6)
      * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
        + *((uint16_t *)self + 5));
    dest = &v15[a5 * *((uint16_t *)self + 7)];
    do
    {
      memcpy(dest, src, n);
      src += *((uint16_t *)a2 + 7);
      result = *((uint16_t *)self + 7);
      dest += result;
    }
    while ( v13 != src );
    v5 = self;
  }
  if ( v15 != nullptr )
    result = glitch::video::IBuffer::unmap(*v5);
  if ( v14 != nullptr )
    return glitch::video::IBuffer::unmap(*a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SVertexStream::append  (binary VA: 0xe21280)
// Original: glitch::video::SVertexStream::append
// ----------------------------------------------------------------------------
int glitch::video::SVertexStream::append(glitch::video::IBuffer::Self **self, glitch::video::IBuffer::Self **a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  return glitch::video::SVertexStream::copyStream(self, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::computeSphereMapTexCoords  (binary VA: 0xe212d0)
// Original: glitch::video::computeSphereMapTexCoords
// ----------------------------------------------------------------------------
void glitch::video::computeSphereMapTexCoords(float *a1, float *a2, int a3, float *a4, int a5, float *a6, int a7, float *a8, int a9)
{
  float v12; // xmm6_4
  float v13; // xmm4_4
  float v14; // xmm3_4
  float v15; // xmm6_4
  float v16; // xmm5_4
  float v17; // xmm7_4
  float v18; // xmm5_4
  float v19; // xmm5_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm3_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm5_4
  float v26; // xmm4_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float v31; // xmm3_4
  float v32; // xmm5_4
  float v33; // xmm3_4
  float v34; // xmm6_4
  int i;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  if ( a3 != 0 )
  {
    for ( i = a3; i != 0; --i )
    {
      v25 = a4[1];
      v37 = a1[8];
      v26 = a1[4];
      v27 = a4[2];
      v38 = a1[1];
      v40 = a1[9];
      v28 = (float)((float)((float)(*a4 * *a1) + (float)(v25 * v26)) + a1[12]) + (float)(v37 * v27);
      v39 = a1[5];
      v29 = (float)((float)((float)(v38 * *a4) + (float)(v39 * v25)) + a1[13]) + (float)(v40 * v27);
      v41 = a1[2];
      v36 = a1[6];
      v42 = a1[10];
      v30 = (float)((float)((float)(*a4 * v41) + (float)(v25 * v36)) + a1[14]) + (float)(v27 * v42);
      v31 = (float)((float)(v29 * v29) + (float)(v28 * v28)) + (float)(v30 * v30);
      if ( v31 != 0.0 )
      {
        v32 = 1.0 / fsqrt(v31);
        v33 = (float)((float)((float)(v31 * v32) * v32) + -3.0) * (float)(v32 * -0.5);
        v28 = v28 * v33;
        v29 = v29 * v33;
        v30 = v30 * v33;
      }
      if ( a2 != nullptr )
      {
        v12 = a6[1];
        v13 = (float)((float)(a2[4] * v12) + (float)(*a2 * *a6)) + (float)(a6[2] * a2[8]);
        v14 = (float)((float)(a2[5] * v12) + (float)(a2[1] * *a6)) + (float)(a6[2] * a2[9]);
        v15 = (float)((float)(v12 * a2[6]) + (float)(*a6 * a2[2])) + (float)(a6[2] * a2[10]);
        v16 = (float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v15 * v15);
        if ( v16 != 0.0 )
        {
          v17 = 1.0 / fsqrt(v16);
          v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
          v13 = v13 * v18;
          v14 = v14 * v18;
          v15 = v15 * v18;
        }
      }
      else
      {
        v34 = a6[1];
        v13 = (float)((float)(v26 * v34) + (float)(*a1 * *a6)) + (float)(a6[2] * v37);
        v14 = (float)((float)(v39 * v34) + (float)(*a6 * v38)) + (float)(a6[2] * v40);
        v15 = (float)((float)(v34 * v36) + (float)(*a6 * v41)) + (float)(a6[2] * v42);
      }
      a4 = (float *)((char *)a4 + a5);
      a6 = (float *)((char *)a6 + a7);
      v19 = (float)((float)((float)(v14 * v29) + (float)(v13 * v28)) + (float)(v15 * v30))
          + (float)((float)((float)(v14 * v29) + (float)(v13 * v28)) + (float)(v15 * v30));
      v20 = v28 - (float)(v13 * v19);
      v21 = v29 - (float)(v14 * v19);
      v22 = (float)((float)(v21 * v21) + (float)(v20 * v20))
          + (float)((float)((float)(v30 + 1.0) - (float)(v15 * v19)) * (float)((float)(v30 + 1.0) - (float)(v15 * v19)));
      v23 = 1.0 / fsqrt(v22);
      v24 = (float)((float)((float)((float)(v23 * v22) * v23) + -3.0) * (float)(v23 * -0.5)) * 0.5;
      *a8 = (float)(v20 * v24) + 0.5;
      a8[1] = 0.5 - (float)(v21 * v24);
      a8 = (float *)((char *)a8 + a9);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::computeSimpleSphereMapTexCoords  (binary VA: 0xe21640)
// Original: glitch::video::computeSimpleSphereMapTexCoords
// ----------------------------------------------------------------------------
float * glitch::video::computeSimpleSphereMapTexCoords(float *a1, int a2, float *a3, int a4, float *a5, int a6, uint8_t a7)
{
  int v7;
  float *result;
  float v11; // xmm4_4
  float v12; // xmm5_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm4_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  float v19; // xmm0_4
  float v20; // xmm4_4

  v7 = a2;
  result = (float *)a7;
  if ( a2 != 0 )
  {
    result = a1;
    do
    {
      if ( a7 != 0 )
      {
        v11 = a3[1];
        v12 = a3[2];
        v13 = (float)((float)(a1[4] * v11) + (float)(*a1 * *a3)) + (float)(a1[8] * v12);
        v14 = (float)((float)(a1[5] * v11) + (float)(a1[1] * *a3)) + (float)(a1[9] * v12);
        v15 = (float)((float)(v11 * a1[6]) + (float)(*a3 * a1[2])) + (float)(v12 * a1[10]);
        v16 = (float)((float)(v14 * v14) + (float)(v13 * v13)) + (float)(v15 * v15);
        if ( v16 != 0.0 )
        {
          v17 = 1.0 / fsqrt(v16);
          v18 = (float)((float)((float)(v16 * v17) * v17) + -3.0) * (float)(v17 * -0.5);
          v13 = v13 * v18;
          v14 = v14 * v18;
        }
      }
      else
      {
        v19 = a3[1];
        v20 = a3[2];
        v13 = (float)((float)(a1[4] * v19) + (float)(*a1 * *a3)) + (float)(a1[8] * v20);
        v14 = (float)((float)(v19 * a1[5]) + (float)(*a3 * a1[1])) + (float)(v20 * a1[9]);
      }
      a3 = (float *)((char *)a3 + a4);
      *a5 = (float)(v13 + 1.0) * 0.5;
      a5[1] = (float)(1.0 - v14) * 0.5;
      a5 = (float *)((char *)a5 + a6);
      --v7;
    }
    while ( v7 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::pack  (binary VA: 0xe217e0)
// Original: glitch::video::CGlobalMaterialParameterManager::pack
// ----------------------------------------------------------------------------
void glitch::video::CGlobalMaterialParameterManager::pack(glitch::video::CGlobalMaterialParameterManager::Self *self)
{
  int v1;
  signed int n;
  char *dest;
  char *v4;

  if ( *((uint8_t *)self + 56) != 0 && *((uint8_t *)self + 57) == 0 )
  {
    v1 = *((uint32_t *)self + 11);
    n = *((uint32_t *)self + 12) - v1;
    dest = nullptr;
    if ( n > 0 )
    {
      dest = (char *)sub_4EBDC0(n);
      memcpy(dest, *((const void **)self + 11), n);
      v1 = *((uint32_t *)self + 11);
    }
    if ( v1 != 0 )
      gll_operator_delete_arr(v1);
    v4 = &dest[n];
    *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(dest);
    *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v4);
    *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(v4);
    *((uint8_t *)self + 57) = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::setAutoPacking  (binary VA: 0xe21880)
// Original: glitch::video::CGlobalMaterialParameterManager::setAutoPacking
// ----------------------------------------------------------------------------
void glitch::video::CGlobalMaterialParameterManager::setAutoPacking(glitch::video::CGlobalMaterialParameterManager::Self *self, bool a2)
{
  char v2; // si

  v2 = *((uint8_t *)self + 58);
  if ( v2 != a2 )
  {
    *((uint8_t *)self + 58) = a2;
    if ( a2 && v2 == 0 )
      glitch::video::CGlobalMaterialParameterManager::pack(self);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::grabInternal  (binary VA: 0xe218e0)
// Original: glitch::video::CGlobalMaterialParameterManager::grabInternal
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CGlobalMaterialParameterManager::grabInternal(volatile int32_t **self, uint16_t a2)
{
  volatile int32_t v2;
  uint32_t *result;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2];
  result = glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  ++*(uint32_t *)(v2 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::dropInternal  (binary VA: 0xe21940)
// Original: glitch::video::CGlobalMaterialParameterManager::dropInternal
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CGlobalMaterialParameterManager::dropInternal(volatile int32_t **self, uint16_t a2)
{
  volatile int32_t v2;
  uint32_t *result;

  glf::SpinLock::Lock(self + 9);
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2];
  result = glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  --*(uint32_t *)(v2 + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::setAbsoluteTransformation  (binary VA: 0xe219b0)
// Original: glitch::video::CLight::setAbsoluteTransformation
// ----------------------------------------------------------------------------
int glitch::video::CLight::setAbsoluteTransformation(glitch::video::CLight::Self *self, const glitch::core::CMatrix4<float> *a2)
{
  uint32_t *v2;

  if ( *((uint8_t *)self + 88) != 0 )
  {
    glitch::os::Printer::log((int)(uintptr_t)("Can not set absolute transform on light attached to a transformation source"), 3);
    return 0;
  }
  else
  {
    v2 = *((uint32_t **)self + 21);
    *v2 = *(uint32_t *)a2;
    v2[1] = *((uint32_t *)a2 + 1);
    v2[2] = *((uint32_t *)a2 + 2);
    v2[3] = *((uint32_t *)a2 + 3);
    v2[4] = *((uint32_t *)a2 + 4);
    v2[5] = *((uint32_t *)a2 + 5);
    v2[6] = *((uint32_t *)a2 + 6);
    v2[7] = *((uint32_t *)a2 + 7);
    v2[8] = *((uint32_t *)a2 + 8);
    v2[9] = *((uint32_t *)a2 + 9);
    v2[10] = *((uint32_t *)a2 + 10);
    v2[11] = *((uint32_t *)a2 + 11);
    v2[12] = *((uint32_t *)a2 + 12);
    v2[13] = *((uint32_t *)a2 + 13);
    v2[14] = *((uint32_t *)a2 + 14);
    v2[15] = *((uint32_t *)a2 + 15);
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::getTechnique  (binary VA: 0xe21a60)
// Original: glitch::video::CMaterial::getTechnique
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::getTechnique(glitch::video::CMaterial::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v7;
  int v8;
  uint8_t v9;
  uint8_t v10;

  v1 = *((uint32_t *)self + 1);
  v2 = *(uint32_t *)(v1 + 4);
  v3 = *(uint32_t *)(v2 + 476);
  v4 = *(uint32_t *)(v2 + 452);
  v9 = *((uint8_t *)self + 8);
  v10 = *((uint8_t *)self + 28);
  if ( v3 != -1 )
  {
    v7 = *(uint16_t *)(v1 + 12);
    glf::SpinLock::Lock((volatile int32_t **)(v4 + 36));
    v8 = *(uint32_t *)(*(uint32_t *)(v4 + 20) + 4 * v7);
    glf::SpinLock::Unlock((glf::SpinLock::Self *)(v4 + 36));
    v5 = *(uint32_t *)(v8 + 16);
    if ( v5 != 0 )
      return *(uint8_t *)(v5 + *(uint8_t *)(v1 + 16) * (v10 + *(uint32_t *)(v4 + 88) * v3) + v9);
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::getRenderStateBlockSize  (binary VA: 0xe21b30)
// Original: glitch::video::CMaterial::getRenderStateBlockSize
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::getRenderStateBlockSize()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::setRenderStateInternal  (binary VA: 0xe21b40)
// Original: glitch::video::CMaterial::setRenderStateInternal
// ----------------------------------------------------------------------------
void glitch::video::CMaterial::setRenderStateInternal()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::updateParametersHashCode  (binary VA: 0xe21b50)
// Original: glitch::video::CMaterial::updateParametersHashCode
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::updateParametersHashCode(glitch::video::CMaterial::Self *self, uint8_t a2, uint64_t a3)
{
  int v3;
  int v4;
  int v5;
  uint16_t v6;
  int v7;
  int v8;
  int v9;
  char *v10;
  unsigned int v11;
  int result;
  uint64_t v13; // rax
  int v14;
  uint8_t *v15;
  uint8_t *v16;
  int v17;
  int v18;
  int v19;
  char *v20;
  int v21;
  int j;
  int v23;
  int v24;
  uint8_t *v25;
  int v26;
  int v27;
  char *i;
  char *v29;
  uint16_t *v30;
  int v31;
  uint16_t *v32;
  char *v33;
  int v34;

  glitch::video::CMaterial::getTechnique(self);
  v31 = *((uint32_t *)self + 1);
  v3 = 0;
  v33 = (char *)self + 48;
  v4 = *(uint32_t *)(*(uint32_t *)(v31 + 24) + 12 * a2 + 4);
  v30 = *(uint16_t **)(v4 + 36);
  v32 = &v30[(uint16_t)(*(uint16_t *)(*(uint32_t *)(v4 + 32) + 26)
                              + *(uint16_t *)(*(uint32_t *)(v4 + 32) + 34)
                              - *(uint16_t *)(*(uint32_t *)(v4 + 32) + 32)
                              - *(uint16_t *)(*(uint32_t *)(v4 + 32) + 24))];
  if ( v32 != v30 )
  {
    v5 = 0;
    v34 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = *v30;
        if ( (*v30 & 0x8000u) == 0 )
          break;
LABEL_13:
        if ( v32 == ++v30 )
          goto LABEL_14;
      }
      v7 = 0;
      if ( v6 < *(uint16_t *)(v31 + 14) )
        v7 = *(uint32_t *)(v31 + 32) + 16 * v6;
      v8 = *(uint8_t *)(v7 + 8);
      v9 = *(uint16_t *)(v7 + 12);
      if ( (unsigned int)(v8 - 53) <= 1 || v8 == 2 )
      {
        v10 = &v33[*(uint32_t *)(v7 + 4)];
        for ( i = &v10[4 * v9];
              i != v10;
              v5 = 13 * (13 * (13 * (13 * v5 + (uint8_t)v11) + BYTE1(v11)) + BYTE2(v11)) + HIBYTE(v11) )
        {
          v11 = 0;
          if ( *(uint32_t *)v10 != 0 )
          {
            v11 = *(uint32_t *)(*(uint32_t *)v10 + 8);
            if ( v11 == 0 )
              v11 = *(uint32_t *)v10;
          }
          v10 += 4;
        }
        goto LABEL_13;
      }
      v13 = a3 >> (v8 & 0x1F);
      if ( (v8 & 0x20) != 0 )
        LOBYTE(v13) = a3 >> (v8 & 0x1F) >> 32;
      if ( (v13 & 1) != 0 )
        goto LABEL_13;
      v14 = *(uint8_t *)(v7 + 9);
      if ( v14 == 11 )
      {
        v20 = &v33[*(uint32_t *)(v7 + 4)];
        v29 = &v20[4 * v9];
        if ( v20 == v29 )
          goto LABEL_13;
        v21 = v34;
        do
        {
          while ( *(uint32_t *)v20 != 0 )
          {
            for ( j = 0; j != 64; ++j )
            {
              v23 = 13 * v21;
              v24 = *(uint8_t *)(*(uint32_t *)v20 + j);
              v21 = v23 + v24;
            }
            v20 += 4;
            if ( v29 == v20 )
              goto LABEL_31;
          }
          v25 = (uint8_t *)glitch::core::IdentityMatrix;
          do
          {
            v26 = 13 * v21;
            v27 = *v25++;
            v21 = v26 + v27;
          }
          while ( v25 != (uint8_t *)&glitch::core::Matrix4PoolLock );
          v20 += 4;
        }
        while ( v29 != v20 );
LABEL_31:
        ++v30;
        v34 = v21;
        if ( v32 == v30 )
        {
LABEL_14:
          v3 = (v5 << 16) | (uint16_t)v34;
          break;
        }
      }
      else
      {
        v15 = (uint8_t *)&v33[*(uint32_t *)(v7 + 4)];
        v16 = &v15[v9 * glitch::video::detail::SShaderParameterTypeInspection::ValueTypeSize[v14]];
        if ( v15 == v16 )
          goto LABEL_13;
        v17 = v34;
        do
        {
          v18 = 13 * v17;
          v19 = *v15++;
          v17 = v18 + v19;
        }
        while ( v15 != v16 );
        ++v30;
        v34 = v17;
        if ( v32 == v30 )
          goto LABEL_14;
      }
    }
  }
  result = *((uint32_t *)self + 8);
  *(uint32_t *)(result + 4 * a2) = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::updateRenderStateHashCode  (binary VA: 0xe21de0)
// Original: glitch::video::CMaterial::updateRenderStateHashCode
// ----------------------------------------------------------------------------
void glitch::video::CMaterial::updateRenderStateHashCode()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::updateHashCode  (binary VA: 0xe21df0)
// Original: glitch::video::CMaterial::updateHashCode
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::updateHashCode(glitch::video::CMaterial::Self *self, uint8_t a2, uint64_t a3)
{
  uint8_t Technique;
  int v4;
  unsigned int v5;
  int result;
  int v7;

  Technique = glitch::video::CMaterial::getTechnique(self);
  v4 = *(uint32_t *)(*((uint32_t *)self + 1) + 24);
  if ( *(uint8_t *)(v4 + 12 * Technique + 8) <= 1u )
  {
    v5 = a2;
    if ( ((1u << (a2 & 31)) & *((uint32_t *)self + (a2 >> 5) + 3)) != 0 )
    {
      glitch::video::CMaterial::updateParametersHashCode(self, a2, a3);
      v4 = *(uint32_t *)(*((uint32_t *)self + 1) + 24);
    }
    v7 = v4 + 12 * a2;
    if ( *(uint8_t *)(v7 + 8) > 1u || *(uint8_t *)(*(uint32_t *)(v7 + 4) + 54) != 0 )
      glitch::video::CMaterial::updateRenderStateHashCode();
  }
  else
  {
    v5 = a2;
    *(uint32_t *)(*((uint32_t *)self + 8) + 4 * a2) = -1;
  }
  if ( v5 > 0x23 )
    sub_1900210("bitset::reset");
  result = ~(1 << v5);
  *((uint32_t *)self + (v5 >> 5) + 5) &= result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::areParametersEqual  (binary VA: 0xe21f20)
// Original: glitch::video::CMaterial::areParametersEqual
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::areParametersEqual(glitch::video::CMaterial::Self *self, uint8_t a2, char a3, const glitch::video::CMaterial::Self *a4, uint8_t a5, uint64_t a6, bool a7)
{
  uint16_t *v7;
  uint16_t v8;
  uint16_t v9;
  int v10;
  int v11;
  int v12;
  uint64_t v13; // rax
  int v14;
  int v15;
  char *v16;
  int v17;
  char *v18;
  char *v19;
  int v20;
  int v21;
  char *v23;
  int v24;
  char *v25;
  int v26;
  int v27;
  int v28;
  uint16_t *v29;
  uint16_t *v30;
  int v31;
  int v32;
  uint16_t *v33;
  char *v34;
  int v35;
  char *v36;
  char *v37;
  int v38;
  int v39;

  if ( a3 == 0 )
    return 1;
  v35 = 0;
  v31 = *((uint32_t *)self + 1);
  v32 = *((uint32_t *)a4 + 1);
  v37 = (char *)a4 + 48;
  v38 = *(uint32_t *)(*(uint32_t *)(v31 + 24) + 12 * a2 + 4);
  v36 = (char *)self + 48;
  v39 = *(uint32_t *)(*(uint32_t *)(v32 + 24) + 12 * a5 + 4);
  while ( 1 )
  {
    v7 = *(uint16_t **)(v35 + v38 + 36);
    v29 = *(uint16_t **)(v39 + v35 + 36);
    v30 = &v7[(uint16_t)(*(uint16_t *)(*(uint32_t *)(v35 + v38 + 32) + 26)
                               + *(uint16_t *)(*(uint32_t *)(v35 + v38 + 32) + 34)
                               - *(uint16_t *)(*(uint32_t *)(v35 + v38 + 32) + 24)
                               - *(uint16_t *)(*(uint32_t *)(v35 + v38 + 32) + 32))];
    if ( v30 != v7 )
      break;
LABEL_35:
    v35 += 56;
    if ( v35 == 56 * ((uint8_t)(a3 - 1) + 1) )
      return 1;
  }
  while ( 1 )
  {
    v8 = *v7;
    if ( (*v7 & 0x8000u) != 0 )
      goto LABEL_6;
    v9 = *v29;
    if ( (*v29 & 0x8000u) != 0 )
      goto LABEL_6;
    v10 = 0;
    if ( v8 < *(uint16_t *)(v31 + 14) )
      v10 = *(uint32_t *)(v31 + 32) + 16 * v8;
    v11 = 0;
    if ( v9 < *(uint16_t *)(v32 + 14) )
      v11 = *(uint32_t *)(v32 + 32) + 16 * v9;
    if ( a7 && (*(uint8_t *)(v10 + 11) & 1) != 0 )
      goto LABEL_6;
    v12 = *(uint8_t *)(v10 + 8);
    if ( v12 == 26 )
      goto LABEL_6;
    v13 = a6 >> (v12 & 0x1F);
    if ( (v12 & 0x20) != 0 )
      LOBYTE(v13) = a6 >> (v12 & 0x1F) >> 32;
    if ( (v13 & 1) != 0 )
      goto LABEL_6;
    v14 = *(uint8_t *)(v10 + 9);
    if ( v14 != *(uint8_t *)(v11 + 9) )
      return 0;
    v15 = *(uint16_t *)(v10 + 12);
    if ( v14 == 11 )
      break;
    if ( *(uint8_t *)(v10 + 9) < 0xBu || *(uint8_t *)(v10 + 9) > 0x10u )
    {
      if ( memcmp(
             &v36[*(uint32_t *)(v10 + 4)],
             &v37[*(uint32_t *)(v11 + 4)],
             v15 * glitch::video::detail::SShaderParameterTypeInspection::ValueTypeSize[v14]) != 0 )
        return 0;
      ++v7;
      ++v29;
      if ( v30 == v7 )
        goto LABEL_35;
    }
    else
    {
      v16 = &v36[*(uint32_t *)(v10 + 4)];
      v17 = *(uint32_t *)(v11 + 4);
      if ( v16 != &v16[4 * v15] )
      {
        v33 = v7;
        v18 = &v37[v17];
        v19 = &v16[4 * v15];
        while ( 1 )
        {
          v20 = 0;
          if ( *(uint32_t *)v16 != 0 )
          {
            v20 = *(uint32_t *)(*(uint32_t *)v16 + 8);
            if ( v20 == 0 )
              v20 = *(uint32_t *)v16;
          }
          v21 = 0;
          if ( *(uint32_t *)v18 != 0 )
          {
            v21 = *(uint32_t *)(*(uint32_t *)v18 + 8);
            if ( v21 == 0 )
              v21 = *(uint32_t *)v18;
          }
          if ( v20 != v21 )
            return 0;
          v16 += 4;
          v18 += 4;
          if ( v19 == v16 )
          {
            v7 = v33;
            break;
          }
        }
      }
LABEL_6:
      ++v7;
      ++v29;
      if ( v30 == v7 )
        goto LABEL_35;
    }
  }
  v23 = &v36[*(uint32_t *)(v10 + 4)];
  v24 = *(uint32_t *)(v11 + 4);
  v34 = &v23[4 * v15];
  if ( v23 == v34 )
    goto LABEL_6;
  v25 = &v37[v24];
  while ( 1 )
  {
LABEL_39:
    v26 = *(uint32_t *)v23;
    if ( *(uint32_t *)v23 != 0 )
    {
      v27 = 0;
      if ( *(uint32_t *)v25 != 0 )
      {
        while ( *(float *)(v26 + 4 * v27) == *(float *)(*(uint32_t *)v25 + 4 * v27) )
        {
          if ( ++v27 == 16 )
            goto LABEL_43;
        }
      }
      else
      {
        while ( *(float *)(v26 + v27) == *(float *)((char *)glitch::core::IdentityMatrix + v27) )
        {
          v27 += 4;
          if ( v27 == 64 )
          {
            v23 += 4;
            v25 += 4;
            if ( v34 != v23 )
              goto LABEL_39;
            goto LABEL_6;
          }
        }
      }
      return 0;
    }
    if ( *(uint32_t *)v25 != 0 )
      break;
LABEL_43:
    v23 += 4;
    v25 += 4;
    if ( v34 == v23 )
      goto LABEL_6;
  }
  v28 = 0;
  while ( *(float *)(*(uint32_t *)v25 + v28 * 4) == *(float *)&glitch::core::IdentityMatrix[v28] )
  {
    if ( ++v28 == 16 )
    {
      v23 += 4;
      v25 += 4;
      if ( v34 != v23 )
        goto LABEL_39;
      goto LABEL_6;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::compare  (binary VA: 0xe22270)
// Original: glitch::video::CMaterial::compare
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::compare(glitch::video::CMaterial::Self *self, uint8_t a2, char a3, const glitch::video::CMaterial::Self *a4, uint8_t a5)
{
  uint16_t *v5;
  uint16_t v6;
  uint16_t v7;
  uint16_t *v8;
  uint16_t v9;
  uint16_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char *v15;
  char *v16;
  char *v17;
  unsigned int v18;
  unsigned int v19;
  int v21;
  int v22;
  uint32_t *v23;
  char *v24;
  int v25;
  char *v26;
  char *v27;
  char *v28;
  uint32_t *v29;
  uint32_t *v30;
  int v31;
  uint16_t *v32;
  uint16_t *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  char *v39;
  char *v40;
  uint32_t *s1;
  uint32_t *s2;
  uint16_t *v43;
  int v44;

  v34 = *((uint32_t *)self + 1);
  v35 = *((uint32_t *)a4 + 1);
  if ( a3 == 0 )
    return 0;
  v38 = *(uint32_t *)(*(uint32_t *)(v34 + 24) + 12 * a2 + 4);
  v5 = *(uint16_t **)(v38 + 32);
  v37 = *(uint32_t *)(*(uint32_t *)(v35 + 24) + 12 * a5 + 4);
  v6 = v5[23];
  v7 = *(uint16_t *)(*(uint32_t *)(v37 + 32) + 46);
  if ( v6 >= v7 )
  {
    v39 = (char *)self + 48;
    s2 = *(uint32_t **)(*(uint32_t *)(v35 + 24) + 12 * a5 + 4);
    s1 = *(uint32_t **)(*(uint32_t *)(v34 + 24) + 12 * a2 + 4);
    v44 = 56;
    v40 = (char *)a4 + 48;
    while ( v6 <= v7 )
    {
      v36 = 0;
      v8 = (uint16_t *)s1[9];
      v32 = (uint16_t *)s2[9];
      v33 = &v8[(uint16_t)(v5[13] + v5[17] - v5[16] - v5[12])];
      if ( v33 != v8 )
      {
        do
        {
          while ( 1 )
          {
            v9 = *v8;
            if ( (*v8 & 0x8000u) == 0 )
            {
              v10 = *v32;
              if ( (*v32 & 0x8000u) == 0 )
              {
                v11 = 0;
                if ( v9 < *(uint16_t *)(v34 + 14) )
                  v11 = *(uint32_t *)(v34 + 32) + 16 * v9;
                v12 = 0;
                if ( v10 < *(uint16_t *)(v35 + 14) )
                  v12 = *(uint32_t *)(v35 + 32) + 16 * v10;
                v13 = *(uint8_t *)(v11 + 8);
                v14 = *(uint16_t *)(v11 + 12);
                if ( (unsigned int)(v13 - 53) <= 1 || v13 == 2 )
                {
                  v15 = &v39[*(uint32_t *)(v11 + 4)];
                  v16 = &v15[4 * v14];
                  if ( v15 != v16 )
                  {
                    v43 = v8;
                    v17 = &v40[*(uint32_t *)(v12 + 4)];
                    while ( 1 )
                    {
                      v19 = 0;
                      if ( *(uint32_t *)v15 != 0 )
                      {
                        v19 = *(uint32_t *)(*(uint32_t *)v15 + 8);
                        if ( v19 == 0 )
                          v19 = *(uint32_t *)v15;
                      }
                      if ( *(uint32_t *)v17 != 0 )
                      {
                        v18 = *(uint32_t *)(*(uint32_t *)v17 + 8);
                        if ( v18 == 0 )
                          v18 = *(uint32_t *)v17;
                        if ( v19 < v18 )
                          return 1;
                        if ( v18 < v19 )
                          return 0;
                      }
                      else if ( v19 != 0 )
                      {
                        return 0;
                      }
                      v15 += 4;
                      v17 += 4;
                      if ( v16 == v15 )
                        goto LABEL_46;
                    }
                  }
                  goto LABEL_30;
                }
                if ( v36 == 0 )
                  break;
              }
            }
LABEL_30:
            ++v8;
            ++v32;
            if ( v33 == v8 )
              goto LABEL_31;
          }
          v21 = *(uint8_t *)(v11 + 9);
          if ( v21 != 11 )
          {
            v36 = memcmp(
                    &v39[*(uint32_t *)(v11 + 4)],
                    &v40[*(uint32_t *)(v12 + 4)],
                    v14 * glitch::video::detail::SShaderParameterTypeInspection::ValueTypeSize[v21]);
            goto LABEL_30;
          }
          v24 = &v39[*(uint32_t *)(v11 + 4)];
          v25 = *(uint32_t *)(v12 + 4);
          v26 = &v24[4 * v14];
          if ( v24 == v26 )
            goto LABEL_30;
          v43 = v8;
          v27 = &v40[v25];
          v28 = v26;
          do
          {
            v29 = *(uint32_t **)v24;
            v30 = *(uint32_t **)v27;
            if ( *(uint32_t *)v27 == 0 )
              v30 = (uint32_t *)(glitch::core::IdentityMatrix);
            if ( v29 == nullptr )
              v29 = (uint32_t *)(glitch::core::IdentityMatrix);
            v24 += 4;
            v31 = memcmp(v29, v30, 0x40u);
            v27 += 4;
          }
          while ( v28 != v24 );
          v36 = v31;
LABEL_46:
          ++v32;
          v8 = v43 + 1;
        }
        while ( v33 != v43 + 1 );
      }
LABEL_31:
      v22 = memcmp(s1, s2, 0x20u);
      if ( v22 < 0 )
        return 1;
      if ( v22 != 0 )
        return 0;
      if ( v36 < 0 )
        return 1;
      if ( v36 != 0 || v44 == 56 * ((uint8_t)(a3 - 1) + 1) )
        return 0;
      v23 = (uint32_t *)(v44 + v38);
      s2 = (uint32_t *)(v44 + v37);
      v44 += 56;
      s1 = v23;
      v5 = (uint16_t *)v23[8];
      v6 = v5[23];
      v7 = *(uint16_t *)(s2[8] + 46);
      if ( v6 < v7 )
        return 1;
    }
    return 0;
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::setRootSceneNode  (binary VA: 0xe225b0)
// Original: glitch::video::CMaterial::setRootSceneNode
// ----------------------------------------------------------------------------
glitch::video::CMaterial::Self * glitch::video::CMaterial::setRootSceneNode(glitch::video::CMaterial::Self *self, glitch::collada::CRootSceneNode::Self *a2)
{
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::removeFromRootSceneNode  (binary VA: 0xe225c0)
// Original: glitch::video::CMaterial::removeFromRootSceneNode
// ----------------------------------------------------------------------------
const glitch::video::CMaterial::Self ** glitch::video::CMaterial::removeFromRootSceneNode(glitch::video::CMaterial::Self *self)
{
  const glitch::video::CMaterial::Self **result;

  result = *((const glitch::video::CMaterial::Self ***)self + 11);
  if ( result != nullptr )
    return (const glitch::video::CMaterial::Self **)(uintptr_t)(glitch::collada::CRootSceneNode::removeMaterial((glitch::collada::CRootSceneNode::Self *)result, self));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::getTechniqueID  (binary VA: 0xe225f0)
// Original: glitch::video::CMaterialRenderer::getTechniqueID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::getTechniqueID(glitch::video::CMaterialRenderer::Self *self, const glitch::core::SSharedString::Self *a2)
{
  int result;
  int i;
  int v4;
  int v5;

  result = -1;
  if ( *(uint32_t *)a2 != 0 && *((uint8_t *)self + 16) != 0 )
  {
    result = 0;
    for ( i = 0; ; i += 12 )
    {
      v4 = *(uint32_t *)(*((uint32_t *)self + 6) + i);
      v5 = v4 + 4;
      if ( v4 == 0 )
        v5 = 0;
      if ( *(uint32_t *)a2 + 4 == v5 )
        break;
      if ( (uint8_t)++result == *((uint8_t *)self + 16) )
        return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::getParameterID  (binary VA: 0xe22660)
// Original: glitch::video::CMaterialRenderer::getParameterID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::getParameterID(int a1, int a2, int a3, char a4)
{
  int result;
  uint16_t v5;
  int i;

  result = -1;
  v5 = *(uint16_t *)(a1 + 14);
  if ( (uint16_t)a3 < v5 )
  {
    if ( (unsigned int)(a2 - 53) <= 1 || a2 == 2 )
    {
      result = a3;
      if ( a4 != 0 )
      {
        if ( v5 > (uint16_t)a3 )
          goto LABEL_26;
        for ( i = 0; i != a2; i = *(uint8_t *)(*(uint32_t *)(a1 + 32) + 16 * (uint16_t)result + 8) )
        {
          if ( (unsigned int)(i - 53) <= 1 || i == 2 )
            break;
          if ( v5 <= (uint16_t)++result )
            return -1;
LABEL_26:
          ;
        }
      }
      else
      {
        if ( v5 <= (uint16_t)a3 )
        {
          result = a3 + 1;
          if ( v5 <= (uint16_t)(a3 + 1) )
            return -1;
        }
        while ( a2 != *(uint8_t *)(*(uint32_t *)(a1 + 32) + 16 * (uint16_t)result + 8) )
        {
          if ( v5 <= (uint16_t)++result )
            return -1;
        }
      }
    }
    else
    {
      result = a3;
      if ( a4 != 0 )
      {
        if ( v5 > (uint16_t)a3 )
          goto LABEL_19;
        if ( a2 != 0 )
        {
          while ( v5 > (uint16_t)++result )
          {
LABEL_19:
            if ( a2 == *(uint8_t *)(*(uint32_t *)(a1 + 32) + 16 * (uint16_t)result + 8) )
              return result;
          }
          return -1;
        }
      }
      else
      {
        if ( v5 > (uint16_t)a3 )
          goto LABEL_8;
        if ( a2 != 0 )
        {
          while ( v5 > (uint16_t)++result )
          {
LABEL_8:
            if ( a2 == *(uint8_t *)(*(uint32_t *)(a1 + 32) + 16 * (uint16_t)result + 8) )
              return result;
          }
          return -1;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::getParameterID  (binary VA: 0xe227b0)
// Original: glitch::video::CMaterialRenderer::getParameterID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::getParameterID(int a1, uint8_t a2, uint8_t a3, int a4, int a5, int a6, char a7)
{
  int v7;
  uint16_t *v8;
  int v9;
  int i;
  uint16_t v11;
  int v12;
  int v13;
  int ParameterDef;
  typedef uint16_t *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint16_t *_g4_t_j;
  typedef glitch::video::CGlobalMaterialParameterManager::Self *_g4_t_v19;
  typedef uint32_t _g4_t_v20[2];
  typedef char _g4_t_v21;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v16)) > _g4_s0 ? (12u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v17)) > _g4_s1 ? (16u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_j)) > _g4_s2 ? (20u + sizeof(_g4_t_j)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v19)) > _g4_s3 ? (24u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v20)) > _g4_s4 ? (36u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v21)) > _g4_s5 ? (44u + sizeof(_g4_t_v21)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);

  v20[0] = (uint32_t)(uintptr_t)(&off_2032020);
  v20[1] = a6;
  v21 = a7;
  v17 = a4;
  v7 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 12 * a2 + 4) + 56 * a3;
  v8 = *(uint16_t **)(v7 + 36);
  v9 = *(uint32_t *)(v7 + 32);
  if ( a4 <= 0 )
  {
    v17 = 0;
  }
  else
  {
    for ( i = 0; i != a4; ++i )
    {
      v11 = *(uint16_t *)(v9 + 8 * i + 26) - *(uint16_t *)(v9 + 8 * i + 24);
      v8 += v11;
    }
  }
  v12 = -1;
  v19 = *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(a1 + 4) + 464);
  if ( a5 > v17 )
  {
    for ( j = (uint16_t *)(v9 + 8 * v17 + 26); ; j += 4 )
    {
      v13 = (uint16_t)(*j - *(j - 1));
      if ( v8 != &v8[v13] )
        break;
LABEL_14:
      if ( ++v17 == a5 )
        return -1;
    }
    v16 = &v8[v13];
    while ( 1 )
    {
      v12 = *v8;
      if ( (v12 & 0x8000u) == 0 )
      {
        ParameterDef = 0;
        if ( (uint16_t)v12 < *(uint16_t *)(a1 + 14) )
          ParameterDef = *(uint32_t *)(a1 + 32) + 16 * (uint16_t)v12;
      }
      else
      {
        ParameterDef = (int)(uintptr_t)(glitch::video::CGlobalMaterialParameterManager::getParameterDef(v19, v12 & 0x7FFF));
      }
      if ( (*(uint8_t (**)(uint32_t *, int))(v20[0] + 8))(v20, ParameterDef) != 0 )
        break;
      if ( v16 == ++v8 )
        goto LABEL_14;
    }
  }
  return v12;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::getParameterID  (binary VA: 0xe22910)
// Original: glitch::video::CMaterialRenderer::getParameterID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::getParameterID(int a1, uint8_t a2, uint8_t a3, int a4, int a5, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a6)
{
  volatile int32_t *v6;
  int v7;
  uint16_t *v8;
  int v9;
  int i;
  uint16_t v11;
  int v12;
  int ParameterDef;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v15;
  typedef bool _g4_t_v16;
  typedef glitch::video::CGlobalMaterialParameterManager::Self *_g4_t_v17;
  typedef uint16_t *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef volatile int32_t *_g4_t_v20;
  typedef uint16_t *_g4_t_v21;
  typedef int (**_g4_t_v22)(int);
  typedef volatile int32_t *_g4_t_v23;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v17)) > _g4_s2 ? (28u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v18)) > _g4_s3 ? (32u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v19)) > _g4_s4 ? (40u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v20)) > _g4_s5 ? (44u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v21)) > _g4_s6 ? (44u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v22)) > _g4_s7 ? (48u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v23)) > _g4_s8 ? (52u + sizeof(_g4_t_v23)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 52u);

  v6 = (volatile int32_t *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                    a6,
                                    (const char *)&dword_0 + 1,
                                    v16);
  v23 = v6;
  v22 = (int (**)(int))(uintptr_t)(&off_2032038);
  if ( v6 != nullptr )
  {
    __sync_add_and_fetch(v6, 1u);
    if ( __sync_fetch_and_add(v6, 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v6,
        v15);
    v20 = v23;
    if ( v23 != nullptr )
    {
      v19 = a4;
      v7 = *(uint32_t *)(*(uint32_t *)(a1 + 24) + 12 * a2 + 4) + 56 * a3;
      v8 = *(uint16_t **)(v7 + 36);
      v9 = *(uint32_t *)(v7 + 32);
      if ( a4 <= 0 )
      {
        v19 = 0;
      }
      else
      {
        for ( i = 0; i != a4; ++i )
        {
          v11 = *(uint16_t *)(v9 + 8 * i + 26) - *(uint16_t *)(v9 + 8 * i + 24);
          v8 += v11;
        }
      }
      v12 = -1;
      v17 = *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(a1 + 4) + 464);
      if ( a5 > v19 )
      {
        v18 = (uint16_t *)(v9 + 8 * v19 + 26);
        while ( 1 )
        {
          v21 = &v8[(uint16_t)(*v18 - *(v18 - 1))];
          if ( v8 != v21 )
            break;
LABEL_20:
          ++v19;
          v18 += 4;
          if ( v19 == a5 )
          {
            v12 = -1;
            v20 = v23;
            goto LABEL_22;
          }
        }
        while ( 1 )
        {
          v12 = *v8;
          if ( (v12 & 0x8000u) == 0 )
          {
            ParameterDef = 0;
            if ( (uint16_t)v12 < *(uint16_t *)(a1 + 14) )
              ParameterDef = *(uint32_t *)(a1 + 32) + 16 * (uint16_t)v12;
          }
          else
          {
            ParameterDef = (int)(uintptr_t)(glitch::video::CGlobalMaterialParameterManager::getParameterDef(v17, v12 & 0x7FFF));
          }
          v15 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)ParameterDef;
          if ( (uint8_t)v22[2]((int)(uintptr_t)(&v22)) != 0 )
            break;
          if ( v21 == ++v8 )
            goto LABEL_20;
        }
        v20 = v23;
      }
LABEL_22:
      v22 = (int (**)(int))(uintptr_t)(&off_2032038);
      if ( v20 == nullptr || __sync_fetch_and_add(v20, 0xFFFFFFFF) != 1 )
        return v12;
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v20,
        v15);
      return v12;
    }
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::getParameterID  (binary VA: 0xe22b20)
// Original: glitch::video::CMaterialRenderer::getParameterID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::getParameterID(glitch::video::CMaterialRenderer::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, uint16_t a3)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v3;
  int v4;
  char *v5;
  uint16_t v6; // di
  int v7;
  char *v8;
  char *v10;
  bool v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v12;

  v3 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                a2,
                                                                nullptr,
                                                                v11);
  v4 = -1;
  if ( v3 != nullptr )
  {
    v5 = (char *)v3 + 4;
    v6 = *((uint16_t *)self + 7);
    if ( a3 < v6 )
    {
      v4 = a3;
      v12 = v3;
      do
      {
        v7 = *(uint32_t *)(*((uint32_t *)self + 8) + 16 * (uint16_t)v4);
        v8 = (char *)(v7 + 4);
        if ( v7 == 0 )
          v8 = nullptr;
        if ( v5 == v8 )
        {
          v3 = v12;
          goto LABEL_9;
        }
        ++v4;
      }
      while ( v6 > (uint16_t)v4 );
      v3 = v12;
      v4 = -1;
    }
LABEL_9:
    if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        v3,
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v10);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::setRenderState  (binary VA: 0xe22bf0)
// Original: glitch::video::CMaterialRenderer::setRenderState
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::setRenderState(int a1, uint8_t a2, uint8_t a3, uint32_t *s2)
{
  uint32_t *s1;
  int result;

  s1 = (uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 24) + 12 * a2 + 4) + 56 * a3);
  result = memcmp(s1, s2, 0x20u);
  if ( result != 0 )
  {
    *s1 = *s2;
    s1[1] = s2[1];
    s1[2] = s2[2];
    s1[3] = s2[3];
    s1[4] = s2[4];
    s1[5] = s2[5];
    s1[6] = s2[6];
    result = s2[7];
    s1[7] = result;
    *((uint8_t *)s1 + 54) = 1;
    *((uint8_t *)s1 + 55) = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::getBindedLightCount  (binary VA: 0xe22c90)
// Original: glitch::video::CMaterialRenderer::getBindedLightCount
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::getBindedLightCount(glitch::video::CMaterialRenderer::Self *self, uint8_t a2, uint8_t a3)
{
  int v3;
  int v4;
  uint16_t v5; // di
  int v6;
  glitch::core::Self *v7;
  glitch::core::Self *v8;
  char v9;
  uint16_t v10;
  int v11;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint16_t _g4_t_v16;
  typedef glitch::core::Self *_g4_t_v17;
  typedef char _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef glitch::core::Self *_g4_t_v23;
  typedef glitch::core::Self *_g4_t_v24;
  typedef int *_g4_t_v25;
  typedef int _g4_t_v26;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v14)) > _g4_s1 ? (20u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v15)) > _g4_s2 ? (24u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (30u + sizeof(_g4_t_v16)) > _g4_s3 ? (30u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v17)) > _g4_s4 ? (32u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v18)) > _g4_s5 ? (32u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v19)) > _g4_s6 ? (36u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v20)) > _g4_s7 ? (40u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v21)) > _g4_s8 ? (48u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v22)) > _g4_s9 ? (52u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v23)) > _g4_s10 ? (56u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v24)) > _g4_s11 ? (60u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v25)) > _g4_s12 ? (64u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v26)) > _g4_s13 ? (68u + sizeof(_g4_t_v26)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 30u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 40u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 48u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 52u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 56u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 68u);

  v3 = 0;
  v14 = 56 * a3 + *(uint32_t *)(*((uint32_t *)self + 6) + 12 * a2 + 4);
  v19 = *(uint32_t *)(v14 + 36);
  if ( v19 != 0 )
  {
    v22 = 0;
    v23 = nullptr;
    v26 = 0;
    v24 = (glitch::core::Self *)&v22;
    v25 = &v22;
    v15 = 0;
    v17 = nullptr;
    while ( 1 )
    {
      v4 = v14;
      v16 = *(uint16_t *)(*(uint32_t *)(v14 + 32) + 8 * v15 + 26) - *(uint16_t *)(*(uint32_t *)(v14 + 32) + 8 * v15 + 24);
      if ( v16 == 0 )
        goto LABEL_24;
      v20 = 0;
      while ( 2 )
      {
        v5 = *(uint16_t *)(v19 + 2 * v20);
        if ( v5 >= *((uint16_t *)self + 7) )
          goto LABEL_5;
        v6 = *((uint32_t *)self + 8) + 16 * v5;
        if ( v6 == 0 || *(uint8_t *)(v6 + 8) != 27 )
          goto LABEL_5;
        v7 = v17;
        if ( v17 == nullptr )
        {
          v7 = (glitch::core::Self *)&v22;
          goto LABEL_16;
        }
        while ( 1 )
        {
          v10 = *((uint16_t *)v7 + 8);
          if ( v5 >= v10 )
            break;
          v8 = *((glitch::core::Self **)v7 + 2);
          v9 = 1;
          if ( v8 == nullptr )
            goto LABEL_15;
LABEL_12:
          v7 = v8;
        }
        v8 = *((glitch::core::Self **)v7 + 3);
        v9 = 0;
        if ( v8 != nullptr )
          goto LABEL_12;
LABEL_15:
        if ( v9 != 0 )
        {
LABEL_16:
          if ( v24 == v7 )
            goto LABEL_19;
          v10 = *(uint16_t *)(sub_19048F0(v7) + 16);
        }
        if ( v5 > v10 )
        {
LABEL_19:
          v18 = 1;
          if ( v7 != (glitch::core::Self *)&v22 )
            v18 = v5 < *((uint16_t *)v7 + 8);
          v11 = glitch::core::allocProcessBuffer(0x14u, v13);
          if ( v11 != -16 )
            *(uint16_t *)(v11 + 16) = *(uint16_t *)(v19 + 2 * v20);
          sub_1904970(v18, v11, v7, &v22);
          ++v26;
          v17 = v23;
        }
LABEL_5:
        v4 = (uint16_t)++v20;
        if ( v16 > (uint16_t)v20 )
          continue;
        break;
      }
LABEL_24:
      if ( ++v15 == 2 )
      {
        v3 = (uint16_t)v26;
        sub_E00530((int)(uintptr_t)(&v21), v17, v4);
        return v3;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::updateRenderStateHashCode  (binary VA: 0xe22e80)
// Original: glitch::video::CMaterialRenderer::updateRenderStateHashCode
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::updateRenderStateHashCode(glitch::video::CMaterialRenderer::Self *self, uint8_t a2)
{
  uint8_t *v2;
  uint16_t v3;
  uint8_t *v4;
  int16_t v5; // bp
  int *v6;
  int v7;
  int result;

  v2 = *(uint8_t **)(*((uint32_t *)self + 6) + 12 * a2 + 4);
  v3 = 0;
  v4 = v2 + 32;
  do
  {
    v5 = *v2++;
    v3 = v5 + 13 * v3;
  }
  while ( v2 != v4 );
  v6 = (int *)(*((uint32_t *)self + 10) + 4 * a2);
  v7 = *v6;
  LOWORD(v7) = 0;
  *v6 = v7 | v3;
  result = *(uint32_t *)(*((uint32_t *)self + 6) + 12 * a2 + 4);
  *(uint8_t *)(result + 55) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::materialrenderermanager::SProperties::onRemove  (binary VA: 0xe22ef0)
// Original: glitch::video::detail::materialrenderermanager::SProperties::onRemove
// ----------------------------------------------------------------------------
int glitch::video::detail::materialrenderermanager::SProperties::onRemove(glitch::video::detail::materialrenderermanager::SProperties::Self *self, uint16_t *a2)
{
  int result;

  result = *((uint16_t *)self + 6);
  if ( (uint16_t)result <= 0x10u )
  {
    result = (uint16_t)result;
    a2[(uint16_t)result + 20] = -1;
  }
  return result;
}



// ============================================================================
// Address:   0xe22f10 (size: 13 bytes)
// Symbol:    _ZN6glitch5video24CMaterialRendererManager16SCreationContextC2EPv
// Demangled: glitch::video::CMaterialRendererManager::SCreationContext::SCreationContext(void *)
// ============================================================================
// Alternative name is '_ZN6glitch5video24CMaterialRendererManager16SCreationContextC1EPv'
glitch::video::CMaterialRendererManager::SCreationContext::Self *glitch::video::CMaterialRendererManager::SCreationContext::Construct(
        glitch::video::CMaterialRendererManager::SCreationContext::Self *self,
        void *a2)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::getTechniqueID  (binary VA: 0xe22f20)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::getTechniqueID
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::SCreationContext::Self * glitch::video::CMaterialRendererManager::SCreationContext::getTechniqueID(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, const char *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3)
{
  uint32_t *v3;
  int v4;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v5;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  int v11;
  char *v13;
  bool v14;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v15;

  v3 = nullptr;
  v4 = *(uint32_t *)a2;
  v5 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                a3,
                                                                nullptr,
                                                                v14);
  v15 = v5;
  if ( v5 != nullptr )
  {
    v6 = v5;
    v7 = *(uint32_t **)(v4 + 12);
    v8 = (uint32_t *)(v4 + 12);
    v9 = (int)(uintptr_t)(v6) + 4;
    if ( v7 != v8 )
    {
      do
      {
        v10 = v7[2];
        v11 = v10 + 4;
        if ( v10 == 0 )
          v11 = 0;
        if ( v9 == v11 )
        {
          v3 = v7 + 2;
          goto LABEL_9;
        }
        v7 = (uint32_t *)*v7;
      }
      while ( v8 != v7 );
      v3 = nullptr;
    }
LABEL_9:
    if ( __sync_fetch_and_add((volatile int32_t *)v15, 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        v15,
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v13);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::beginTechnique  (binary VA: 0xe22fc0)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::beginTechnique
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::beginTechnique(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, char *s, bool a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e22fc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)s, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::addParameter  (binary VA: 0xe23340)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::addParameter
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CMaterialRendererManager::SCreationContext::addParameter(uint32_t *a1, uint32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, int a4, int a5, int16_t a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e23340)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::getParameterID  (binary VA: 0xe23560)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::getParameterID
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::SCreationContext::Self * glitch::video::CMaterialRendererManager::SCreationContext::getParameterID(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, const char *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3)
{
  volatile int32_t *v3;
  int v4;
  int v5;
  const char *v6;
  int v7;
  int v8;
  const char *s1;
  int v10;
  bool v11;
  int v12;
  char *s2;
  bool v15;
  int v16;
  int v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v18;

  v3 = (volatile int32_t *)glitch::core::detail::SSharedStringHeapEntry::SData::get(a3, nullptr, v15);
  v4 = *(uint32_t *)a2;
  if ( v3 == nullptr )
    goto LABEL_16;
  v5 = *(uint32_t *)(v4 + 96);
  v6 = (const char *)(v3 + 1);
  if ( v5 == 0 )
    goto LABEL_16;
  v18 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v3;
  v17 = v4 + 92;
  v7 = v4 + 92;
  do
  {
    while ( 1 )
    {
      v8 = *(uint32_t *)(v5 + 16);
      s1 = (const char *)(v8 + 4);
      if ( v8 == 0 )
        s1 = nullptr;
      if ( strcmp(s1, v6) < 0 )
        break;
      v7 = v5;
      v5 = *(uint32_t *)(v5 + 8);
      if ( v5 == 0 )
        goto LABEL_9;
    }
    v5 = *(uint32_t *)(v5 + 12);
  }
  while ( v5 != 0 );
LABEL_9:
  v10 = v7;
  v11 = v17 == v7;
  v3 = (volatile int32_t *)v18;
  if ( v11 )
    goto LABEL_16;
  v12 = *(uint32_t *)(v10 + 16);
  v16 = v10;
  if ( v12 != 0 )
    v5 = v12 + 4;
  if ( strcmp(v6, (const char *)v5) >= 0 )
  {
    *(uint32_t *)self = v16 + 20;
  }
  else
  {
LABEL_16:
    *(uint32_t *)self = 0;
    if ( v3 == nullptr )
      return self;
  }
  if ( __sync_fetch_and_add(v3, 0xFFFFFFFF) != 1 )
    return self;
  glitch::core::detail::SSharedStringHeapEntry::SData::release(
    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v3,
    (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)s2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::clearMaterialTechniqueMapRules  (binary VA: 0xe23670)
// Original: glitch::video::CMaterialRendererManager::clearMaterialTechniqueMapRules
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::Self * glitch::video::CMaterialRendererManager::clearMaterialTechniqueMapRules(glitch::video::CMaterialRendererManager::Self *self)
{
  glitch::video::CMaterialRendererManager::Self *result;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v2;
  int v3;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v4;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v5;
  int v6;
  char *v7;
  int v8;
  uint16_t *i;
  unsigned int v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  uint16_t v15;
  int v16;
  char *v17;
  char *v18;

  result = *((glitch::video::CMaterialRendererManager::Self **)self + 23);
  if ( result != nullptr )
  {
    v2 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 19);
    v3 = *((uint32_t *)self + 20) + *((uint32_t *)self + 22);
    v4 = &v2[v3];
    if ( v2 != &v2[v3] )
    {
      do
      {
        v5 = *v2;
        if ( *v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
          glitch::core::detail::SSharedStringHeapEntry::SData::release(v5, v14);
        ++v2;
      }
      while ( v4 != v2 );
      result = *((glitch::video::CMaterialRendererManager::Self **)self + 23);
    }
    v17 = (char *)result + v3 * 4;
    *((uint32_t *)self + 21) = 0;
    *((uint32_t *)self + 22) = 0;
    v6 = *((uint32_t *)self + 22);
    *((uint32_t *)self + 19) = *((uint32_t *)self + 21);
    *((uint32_t *)self + 20) = v6;
    if ( (glitch::video::CMaterialRendererManager::Self *)((char *)result + v3 * 4) != nullptr )
    {
      while ( 1 )
      {
        v7 = nullptr;
        v8 = *((uint32_t *)v17 + 2);
        if ( v8 != 0 )
          v7 = &v17[v8];
        v18 = v7;
        v16 = *((uint32_t *)v17 + 1);
        if ( v16 != 0 )
        {
          i = (uint16_t *)(v17 + 12);
          do
          {
            v15 = i[1];
            for ( i += *i + 2; v15 != 0; --v15 )
            {
              v10 = ((unsigned int)(uintptr_t)(&i[*i + 3]) + 1) & 0xFFFFFFFC;
              for ( i = (uint16_t *)(v10 + 8 * i[1]); i != (uint16_t *)v10; v10 += 8 )
              {
                v11 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(v10 + 4);
                if ( v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
                  glitch::core::detail::SSharedStringHeapEntry::SData::release(v11, v14);
                v12 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v10;
                if ( *(uint32_t *)v10 != 0 && __sync_fetch_and_add((volatile int32_t *)v12, 0xFFFFFFFF) == 1 )
                  glitch::core::detail::SSharedStringHeapEntry::SData::release(v12, v14);
              }
            }
            --v16;
          }
          while ( v16 != 0 );
        }
        v13 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v17;
        if ( *(uint32_t *)v17 != 0 && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
          glitch::core::detail::SSharedStringHeapEntry::SData::release(v13, v14);
        if ( v18 == nullptr )
          break;
        v17 = v18;
      }
      result = *((glitch::video::CMaterialRendererManager::Self **)self + 23);
    }
    gll_operator_delete_arr((int)(uintptr_t)(result));
    *((uint32_t *)self + 23) = 0;
    return self;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SDriverCacheAccess::get  (binary VA: 0xe23820)
// Original: glitch::video::CMaterialRendererManager::SDriverCacheAccess::get
// ----------------------------------------------------------------------------
int32_t glitch::video::CMaterialRendererManager::SDriverCacheAccess::get(volatile int32_t **self, const glitch::video::CMaterialRendererManager::Self *a2)
{
  volatile int32_t v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[(uint16_t)(uintptr_t)(a2)];
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2 + 12;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::unload  (binary VA: 0xe23880)
// Original: glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::unload
// ----------------------------------------------------------------------------
void glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::unload(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *self)
{
  uint32_t *v1;
  int v2;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  void *v6;
  uint32_t *v7;
  unsigned int v8;
  int v9;
  uint32_t *v10;
  unsigned int i;
  uint32_t *v12;

  if ( *((uint32_t *)self + 23) != 0 )
  {
    v1 = (uint32_t *)((char *)self + 12);
    glitch::video::CMaterialRendererManager::clearMaterialTechniqueMapRules((glitch::video::CMaterialRendererManager::Self *)(self));
    v2 = *((uint32_t *)self + 4);
    v3 = *((uint32_t **)self + 3);
    v12 = v3;
    if ( v2 != 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = (uint32_t *)(*((uint32_t *)self + 3) + 4 * v4);
        v3 = (uint32_t *)*v5;
        if ( *v5 != 0 && v5 != v3 )
          break;
        if ( ++v4 == v2 )
        {
          v3 = *((uint32_t **)self + 3);
          break;
        }
      }
    }
LABEL_8:
    while ( v12 != v3 )
    {
      while ( 1 )
      {
        v6 = (void *)v3[4];
        v3[4] = 0;
        if ( v6 != nullptr )
          opDeleteArray(v6);
        v7 = (uint32_t *)*v1;
        v3 = (uint32_t *)*v3;
        v8 = *((uint32_t *)self + 4);
        if ( (unsigned int)(uintptr_t)(v3) < *v1 || v3 > &v7[v8 - 1] )
          break;
        v9 = v3 - v7;
        v10 = &v7[v9 + 1];
        for ( i = v9 + 1; i < v8; ++v10 )
        {
          v3 = (uint32_t *)*v10;
          if ( *v10 != 0 && v10 != v3 )
            goto LABEL_8;
          ++i;
        }
        v3 = (uint32_t *)*v1;
        if ( v12 == v7 )
          return;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::createDefaultTechniqueMaps  (binary VA: 0xe23960)
// Original: glitch::video::CMaterialRendererManager::createDefaultTechniqueMaps
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::createDefaultTechniqueMaps(volatile int32_t **self, const glitch::video::CMaterialRenderer::Self *a2, const uint8_t *src)
{
  size_t v3;
  size_t v4;
  char *v5;
  void *v6;
  unsigned int v8;
  unsigned int v9;
  uint8_t *v10;
  size_t v11;
  unsigned int v12;
  __m128i *v13;
  unsigned int v14;
  __m128i v15;
  __m128i v16;
  uint8_t *v17;
  size_t v18;
  char *v19;
  void *v20;
  int v21;
  unsigned int v22;
  unsigned int v23;
  int v24;
  uint8_t *v25;
  size_t v26;
  int v27;
  volatile int32_t v28;
  int v29;
  size_t v30;
  size_t v31;

  v21 = *((uint16_t *)a2 + 6);
  glf::SpinLock::Lock(self + 9);
  v28 = (*(self + 5))[v21];
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  v3 = *((uint8_t *)a2 + 16);
  v20 = nullptr;
  v4 = v3 * (uint32_t)(uintptr_t)(*(self + 20)) * (uint32_t)(uintptr_t)(*(self + 22));
  v29 = opNewArray(v4);
  v27 = 0;
  if ( src == nullptr )
  {
    v26 = v3;
    if ( v3 != 0 )
    {
      v27 = glitch::core::allocProcessBuffer(v3, 0);
      v8 = -v27 & 0xF;
      if ( v3 <= v8 )
        v8 = v3;
      v23 = v8;
      v25 = (uint8_t *)v27;
      if ( v8 != 0 )
      {
        v31 = v4;
        v9 = 0;
        v10 = (uint8_t *)v27;
        v11 = v3;
        do
        {
          *v10 = v9;
          v12 = ++v9;
          --v11;
          ++v10;
        }
        while ( v9 < v23 );
        v26 = v11;
        v25 = v10;
        v4 = v31;
        if ( v3 == v23 )
        {
LABEL_24:
          src = (const uint8_t *)v27;
          goto LABEL_2;
        }
      }
      else
      {
        v12 = 0;
      }
      v22 = (v3 - v23) >> 4;
      v24 = 16 * v22;
      if ( 16 * v22 == 0 )
        goto LABEL_22;
      v13 = (__m128i *)(v23 + v27);
      v14 = 0;
g4_m128_lane<int64_t>(v15, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                           _mm_cvtsi32_si128(
                             (uint8_t)v12
                           | (((uint8_t)(v12 + 1)
                             | (((uint8_t)(v12 + 2) | ((uint8_t)(v12 + 3) << 8)) << 8)) << 8)),
                           _mm_cvtsi32_si128(
                             (uint8_t)(v12 + 4)
                           | (((uint8_t)(v12 + 5)
                             | (((uint8_t)(v12 + 6) | ((uint8_t)(v12 + 7) << 8)) << 8)) << 8))), 0);
g4_m128_lane<int64_t>(v15, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                           _mm_cvtsi32_si128(
                             (uint8_t)(v12 + 8)
                           | (((uint8_t)(v12 + 9)
                             | (((uint8_t)(v12 + 10) | ((uint8_t)(v12 + 11) << 8)) << 8)) << 8)),
                           _mm_cvtsi32_si128(
                             (uint8_t)(v12 + 12)
                           | (((uint8_t)(v12 + 13)
                             | (((uint8_t)(v12 + 14) | ((uint8_t)(v12 + 15) << 8)) << 8)) << 8))), 0);
      while ( 1 )
      {
        ++v14;
        *v13++ = v15;
        v16 = _mm_add_epi8(v15, G4_BITCAST<__m128i>(xmmword_1C7C530));
        if ( v14 >= v22 )
          break;
        v15 = v16;
      }
      LOBYTE(v12) = v24 + v12;
      v25 += v24;
      v26 -= v24;
      if ( v3 - v23 != v24 )
      {
LABEL_22:
        v17 = v25;
        v18 = v26;
        do
        {
          *v17 = v12++;
          --v18;
          ++v17;
        }
        while ( v18 != 0 );
      }
      goto LABEL_24;
    }
  }
LABEL_2:
  v30 = v29 + v4;
  if ( v29 != v29 + v4 )
  {
    v5 = (char *)v29;
    do
    {
      v19 = v5;
      v5 += v3;
      memcpy(v19, src, v3);
    }
    while ( (char *)v30 != v5 );
  }
  v6 = *(void **)(v28 + 16);
  *(uint32_t *)(v28 + 16) = v29;
  if ( v6 != nullptr )
    opDeleteArray(v6);
  if ( v27 != 0 )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v27, v20);
  return v29;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::setupTechniqueMaps  (binary VA: 0xe23cb0)
// Original: glitch::video::CMaterialRendererManager::setupTechniqueMaps
// ----------------------------------------------------------------------------
void glitch::video::CMaterialRendererManager::setupTechniqueMaps(glitch::video::CMaterialRendererManager::Self *self, const glitch::video::CMaterialRenderer::Self *a2)
{
  uint8_t v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  glitch::core::Self *v8;
  uint16_t *v9;
  int v10;
  uint16_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  const char *v16;
  uint16_t *v17;
  bool v18;
  int v19;
  uint16_t *v20;
  unsigned int v21;
  unsigned int i;
  unsigned int v23;
  __m128i v24;
  unsigned int v25;
  __m128i *v26;
  __m128i v27;
  unsigned int v28;
  uint16_t *v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  uint8_t *v33;
  unsigned int v34;
  unsigned int v35;
  __m128i *v36;
  __m128i v37;
  __m128i v38;
  uint8_t *v39;
  int v40;
  glitch::core::Self *v41;
  void *v42;
  bool v43;
  void *v44;
  int v45;
  const char *v46;
  char *v47;
  const char *v48;
  int v49;
  char *v50;
  int v51;
  glitch::core::Self *v52;
  glitch::core::Self *v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int DefaultTechniqueMaps;
  uint8_t isProcessBufferHeapExcessEnabled;
  uint8_t v60;
  glitch::core::Self *v61;
  uint32_t *v62;
  void *v63;
  char v64;
  size_t v65;
  __m128i *v66;
  unsigned int v67;
  uint16_t v68;
  int v69;
  size_t v70;
  int v71;
  uint32_t *v72;
  int v73;
  uint8_t TechniqueID;
  unsigned int v75;
  uint16_t *v76;
  int v77;
  uint8_t *v78;
  glitch::core::Self *v79;
  int v80;
  int v81;
  unsigned int v82;

  v2 = *((uint8_t *)a2 + 16);
  v60 = v2;
  if ( v2 == 1 )
    return;
  v65 = v2;
  LOWORD(v3) = *((uint16_t *)self + 44);
  v68 = *((uint16_t *)self + 40);
  v71 = (uint16_t)v3;
  v4 = v2 * (uint16_t)v3;
  if ( (uint16_t)v3 < v68 )
    LOWORD(v3) = *((uint16_t *)self + 40);
  v56 = v4;
  v48 = *((const char **)a2 + 2);
  v3 = (uint16_t)v3;
  isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(v41);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), v43);
  v53 = nullptr;
  if ( (uint16_t)v3 != 0 )
  {
    v53 = (glitch::core::Self *)glitch::core::allocProcessBuffer(2 * (uint16_t)v3, (int)(uintptr_t)(v44));
    v81 = (uint16_t)v3;
    v20 = (uint16_t *)(v53);
    v21 = -((uint8_t)((uint8_t)(uintptr_t)(v53) & 0xF) >> 1) & 7;
    if ( v21 > (uint16_t)v3 )
      v21 = (uint16_t)v3;
    if ( v21 != 0 )
    {
      for ( i = 0; i < v21; ++i )
      {
        *v20 = i;
        v23 = i + 1;
        --v3;
        ++v20;
      }
      if ( v81 == v21 )
        goto LABEL_5;
    }
    else
    {
      v23 = 0;
    }
    v82 = v81 - v21;
    v77 = 8 * (v82 >> 3);
    if ( v77 == 0 )
      goto LABEL_87;
g4_m128_lane<int64_t>(v24, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                         _mm_insert_epi16(_mm_cvtsi32_si128(v23), (uint16_t)(v23 + 1), 1),
                         _mm_insert_epi16(
                           _mm_cvtsi32_si128((uint16_t)(v23 + 2)),
                           (uint16_t)(v23 + 3),
                           1)), 0);
g4_m128_lane<int64_t>(v24, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                         _mm_insert_epi16(
                           _mm_cvtsi32_si128((uint16_t)(v23 + 4)),
                           (uint16_t)(v23 + 5),
                           1),
                         _mm_insert_epi16(
                           _mm_cvtsi32_si128((uint16_t)(v23 + 6)),
                           (uint16_t)(v23 + 7),
                           1)), 0);
    v66 = (__m128i *)((char *)v53 + 2 * v21);
    v25 = 0;
    v26 = v66;
    while ( 1 )
    {
      ++v25;
      *v26++ = v24;
      v27 = _mm_add_epi16(v24, G4_BITCAST<__m128i>(xmmword_1C7C540));
      if ( v25 >= v82 >> 3 )
        break;
      v24 = v27;
    }
    LOWORD(v23) = v77 + v23;
    v3 -= v77;
    v20 += 8 * (v82 >> 3);
    if ( v82 != v77 )
    {
LABEL_87:
      do
      {
        *v20 = v23;
        v28 = v23 + 1;
        v29 = v20 + 1;
        v30 = v3 - 1;
        if ( v30 == 0 )
          break;
        *v29 = v28;
        v23 = v28 + 1;
        v20 = v29 + 1;
        v3 = v30 - 1;
      }
      while ( v3 != 0 );
    }
  }
LABEL_5:
  v54 = 0;
  v63 = nullptr;
  v50 = (char *)v53 + 2 * v71;
  v47 = (char *)v53 + 2 * v68;
  if ( v65 != 0 )
  {
    v54 = glitch::core::allocProcessBuffer(v65, (int)(uintptr_t)(v44));
    v31 = -v54 & 0xF;
    if ( v31 > v60 )
      v31 = v60;
    v75 = v31;
    if ( v31 != 0 )
    {
      v70 = v65;
      v32 = 0;
      v33 = (uint8_t *)v54;
      do
      {
        *v33 = v32;
        v34 = v32 + 1;
        --v70;
        ++v32;
        ++v33;
      }
      while ( v75 > v32 );
      v78 = v33;
      if ( v60 == v75 )
      {
LABEL_82:
        v63 = (void *)glitch::core::allocProcessBuffer(v65, v45);
        goto LABEL_6;
      }
    }
    else
    {
      v78 = (uint8_t *)v54;
      v70 = v65;
      v34 = 0;
    }
    v67 = (v60 - v75) >> 4;
    v73 = 16 * v67;
    if ( 16 * v67 == 0 )
      goto LABEL_80;
    v35 = 0;
    v36 = (__m128i *)(v75 + v54);
g4_m128_lane<int64_t>(v37, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                         _mm_cvtsi32_si128(
                           (uint8_t)v34
                         | (((uint8_t)(v34 + 1)
                           | (((uint8_t)(v34 + 2) | ((uint8_t)(v34 + 3) << 8)) << 8)) << 8)),
                         _mm_cvtsi32_si128(
                           (uint8_t)(v34 + 4)
                         | (((uint8_t)(v34 + 5)
                           | (((uint8_t)(v34 + 6) | ((uint8_t)(v34 + 7) << 8)) << 8)) << 8))), 0);
g4_m128_lane<int64_t>(v37, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(
                         _mm_cvtsi32_si128(
                           (uint8_t)(v34 + 8)
                         | (((uint8_t)(v34 + 9)
                           | (((uint8_t)(v34 + 10) | ((uint8_t)(v34 + 11) << 8)) << 8)) << 8)),
                         _mm_cvtsi32_si128(
                           (uint8_t)(v34 + 12)
                         | (((uint8_t)(v34 + 13)
                           | (((uint8_t)(v34 + 14) | ((uint8_t)(v34 + 15) << 8)) << 8)) << 8))), 0);
    while ( 1 )
    {
      ++v35;
      *v36++ = v37;
      v38 = _mm_add_epi8(v37, G4_BITCAST<__m128i>(xmmword_1C7C530));
      if ( v35 >= v67 )
        break;
      v37 = v38;
    }
    LOBYTE(v34) = v73 + v34;
    v78 += v73;
    v70 -= v73;
    if ( v60 - v75 != v73 )
    {
LABEL_80:
      v39 = v78;
      v40 = v70;
      do
      {
        --v40;
        *v39++ = v34++;
      }
      while ( v40 > 0 );
    }
    goto LABEL_82;
  }
LABEL_6:
  v51 = *((uint32_t *)self + 23) + 4 * (*((uint32_t *)self + 20) + *((uint32_t *)self + 22));
  v5 = *((uint16_t *)a2 + 6);
  glf::SpinLock::Lock((volatile int32_t **)self + 9);
  v6 = *(uint32_t *)(*((uint32_t *)self + 5) + 4 * v5);
  glf::SpinLock::Unlock((glitch::video::CMaterialRendererManager::Self *)((char *)self + 36));
  DefaultTechniqueMaps = *(uint32_t *)(v6 + 16);
  if ( v51 == 0 )
    goto LABEL_46;
  v7 = v51;
  while ( 2 )
  {
    v8 = nullptr;
    if ( *(uint32_t *)v7 != 0 )
      v8 = (glitch::core::Self *)(*(uint32_t *)v7 + 4);
    if ( (uint8_t)glitch::core::matchesPattern(v8, v48, v46) == 0 )
      goto LABEL_45;
    v49 = *(uint32_t *)(v7 + 4);
    if ( v49 == 0 )
      goto LABEL_45;
    v9 = (uint16_t *)(v7 + 12);
    LOWORD(v10) = *(uint16_t *)(v7 + 12);
    if ( (uint16_t)v10 != 0 )
    {
LABEL_13:
      v52 = (glitch::core::Self *)(v9 + 2);
      v10 = (uint16_t)v10;
      v57 = (int)(uintptr_t)(&v9[(uint16_t)v10 + 2]);
    }
    else
    {
LABEL_41:
      v52 = v53;
      v57 = (int)(uintptr_t)(v47);
      v10 = 0;
    }
    v11 = &v9[v10 + 2];
    v55 = (uint16_t)v9[1];
    if ( v9[1] == 0 )
      goto LABEL_39;
    do
    {
      LOWORD(v12) = *v11;
      if ( *v11 != 0 )
      {
        v61 = (glitch::core::Self *)(v11 + 2);
        v12 = (uint16_t)v12;
        v69 = (int)(uintptr_t)(&v11[(uint16_t)v12 + 2]);
      }
      else
      {
        v61 = v53;
        v69 = (int)(uintptr_t)(v50);
        v12 = 0;
      }
      v72 = (uint32_t *)(((unsigned int)(uintptr_t)(&v11[v12 + 3]) + 1) & 0xFFFFFFFC);
      v62 = &v72[2 * (uint16_t)v11[1]];
      memcpy(v63, (const void *)v54, v60);
      if ( v62 == v72 )
        goto LABEL_38;
      v64 = 0;
      do
      {
        while ( 1 )
        {
          TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(
                          a2,
                          (const glitch::core::SSharedString::Self *)(v72 + 1));
          if ( TechniqueID != 0xFF )
            break;
LABEL_28:
          v72 += 2;
          if ( v62 == v72 )
            goto LABEL_29;
        }
        if ( *v72 != 0 )
        {
          v79 = (glitch::core::Self *)(*v72 + 4);
          if ( v60 != 0 )
          {
            v13 = 0;
            v14 = 0;
            do
            {
              v15 = *(uint32_t *)(*((uint32_t *)a2 + 6) + v13);
              v16 = (const char *)(v15 + 4);
              if ( v15 == 0 )
                v16 = nullptr;
              if ( (uint8_t)glitch::core::matchesPattern(v79, v16, v46) != 0 )
              {
                v64 = 1;
                *((uint8_t *)v63 + v14) = TechniqueID;
              }
              ++v14;
              v13 += 12;
            }
            while ( v13 != 4 * (3 * (uint8_t)(v60 - 1) + 3) );
          }
          goto LABEL_28;
        }
        memset(v63, TechniqueID, v60);
        v72 += 2;
        v64 = 1;
      }
      while ( v62 != v72 );
LABEL_29:
      if ( v64 != 0 )
      {
        if ( DefaultTechniqueMaps == 0 )
          DefaultTechniqueMaps = glitch::video::CMaterialRendererManager::createDefaultTechniqueMaps(
                                   (volatile int32_t **)self,
                                   a2,
                                   (const uint8_t *)v54);
        if ( (glitch::core::Self *)v57 != v52 )
        {
          v76 = (uint16_t *)v52;
          do
          {
            v80 = DefaultTechniqueMaps + v56 * *v76;
            if ( (glitch::core::Self *)v69 != v61 )
            {
              v17 = (uint16_t *)v61;
              do
              {
                v42 = (void *)(v80 + v65 * *v17++);
                memcpy(v42, v63, v60);
              }
              while ( v17 != (uint16_t *)v69 );
            }
            ++v76;
          }
          while ( v76 != (uint16_t *)v57 );
        }
      }
LABEL_38:
      v18 = v55-- == 1;
      v11 = (uint16_t *)(v62);
    }
    while ( !v18 );
LABEL_39:
    if ( --v49 != 0 )
    {
      v9 = v11;
      LOWORD(v10) = *v11;
      if ( *v11 != 0 )
        goto LABEL_13;
      goto LABEL_41;
    }
LABEL_45:
    v19 = *(uint32_t *)(v51 + 8);
    if ( v19 != 0 )
    {
      v51 += v19;
      v7 = v51;
      continue;
    }
    break;
  }
LABEL_46:
  if ( v63 != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v63, v44);
  if ( v54 != 0 )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v54, v44);
  if ( v53 != nullptr )
    glitch::core::releaseProcessBuffer(v53, v44);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, (bool)v44);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::setMaterialTechniqueMapValue  (binary VA: 0xe244b0)
// Original: glitch::video::CMaterialRendererManager::setMaterialTechniqueMapValue
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::setMaterialTechniqueMapValue(volatile int32_t **self, const glitch::video::CMaterialRenderer::Self *a2, unsigned int a3, unsigned int a4, uint8_t a5, char a6)
{
  int result;
  int DefaultTechniqueMaps;
  int v8;
  volatile int32_t v9;
  uint8_t v10;

  result = 1;
  v10 = *((uint8_t *)a2 + 16);
  if ( v10 != 1 )
  {
    v8 = *((uint16_t *)a2 + 6);
    glf::SpinLock::Lock(self + 9);
    v9 = (*(self + 5))[v8];
    glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
    DefaultTechniqueMaps = *(uint32_t *)(v9 + 16);
    if ( DefaultTechniqueMaps != 0
      || (DefaultTechniqueMaps = glitch::video::CMaterialRendererManager::createDefaultTechniqueMaps(self, a2, nullptr)) != 0 )
    {
      *(uint8_t *)(DefaultTechniqueMaps + a5 + v10 * (a4 + (uint32_t)(uintptr_t)(*(self + 22)) * a3)) = a6;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::getMapGroupID  (binary VA: 0xe245a0)
// Original: glitch::video::CMaterialRendererManager::getMapGroupID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::getMapGroupID(glitch::video::CMaterialRendererManager::Self *self, const glitch::core::SSharedString::Self *a2, int a3)
{
  int i;
  int v4;
  int v5;
  uint32_t *v6;
  const char *s1;
  int result;
  int v9;
  int v10;
  int v11;
  uint32_t *v12;
  char *s2;
  int v14;
  uint32_t *v15;

  v14 = *((uint32_t *)self + 2 * a3 + 19);
  v15 = (uint32_t *)(v14 + 4 * *((uint32_t *)self + 2 * a3 + 20));
  v12 = (uint32_t *)(v14 + 4 * a3);
  for ( i = ((int32_t)(4 * *((uint32_t *)self + 2 * a3 + 20) - 4 * a3)) >> 2; i > 0; i = i - v5 - 1 )
  {
    v4 = 0;
    if ( *(uint32_t *)a2 != 0 )
      v4 = *(uint32_t *)a2 + 4;
    s2 = (char *)v4;
    while ( 1 )
    {
      v5 = i >> 1;
      v6 = &v12[i >> 1];
      s1 = (const char *)(*v6 + 4);
      if ( *v6 == 0 )
        s1 = nullptr;
      if ( strcmp(s1, s2) < 0 )
        break;
      if ( v5 == 0 )
        goto LABEL_12;
      i >>= 1;
    }
    v12 = v6 + 1;
  }
LABEL_12:
  result = -1;
  if ( v15 != v12 )
  {
    v9 = 0;
    v10 = *v12 + 4;
    v11 = *(uint32_t *)a2;
    if ( *v12 == 0 )
      v10 = 0;
    if ( v11 != 0 )
      v9 = v11 + 4;
    if ( v10 == v9 )
      return ((int)(uintptr_t)(v12) - v14) >> 2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::getMaterialTechniqueMapID  (binary VA: 0xe246a0)
// Original: glitch::video::CMaterialRendererManager::getMaterialTechniqueMapID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::getMaterialTechniqueMapID(glitch::video::CMaterialRendererManager::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2)
{
  int result;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v3;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v4;
  typedef bool _g4_t_v5;
  typedef int _g4_t_v6;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v5)) > _g4_s1 ? (8u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v6)) > _g4_s2 ? (28u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v7)) > _g4_s3 ? (44u + sizeof(_g4_t_v7)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 44u);

  v7 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                a2,
                                                                nullptr,
                                                                v5);
  result = -1;
  if ( v7 != nullptr )
  {
    result = glitch::video::CMaterialRendererManager::getMapGroupID(self, (const glitch::core::SSharedString::Self *)&v7, 0);
    v3 = v7;
    if ( v7 != nullptr && __sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF) == 1 )
    {
      v6 = result;
      glitch::core::detail::SSharedStringHeapEntry::SData::release(v3, v4);
      return v6;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::getMaterialGroupID  (binary VA: 0xe24730)
// Original: glitch::video::CMaterialRendererManager::getMaterialGroupID
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::getMaterialGroupID(glitch::video::CMaterialRendererManager::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v2;
  int *v3;
  int result;
  int v5;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v6;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v7;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v8;
  typedef bool _g4_t_v9;
  typedef bool _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v13;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v11)) > _g4_s3 ? (28u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v13)) > _g4_s5 ? (44u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 44u);

  v2 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                a2,
                                                                nullptr,
                                                                v9);
  v3 = *((int **)self + 21);
  result = -1;
  if ( v3 != nullptr )
  {
    if ( v2 == nullptr )
      return result;
    v5 = *v3;
    v6 = nullptr;
    if ( v5 != 0 )
      v6 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)(v5 + 4);
    result = 0;
    if ( v6 != (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)((char *)v2 + 4) )
    {
      v13 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                     a2,
                                                                     (const char *)&dword_0 + 1,
                                                                     v10);
      result = glitch::video::CMaterialRendererManager::getMapGroupID(
                 self,
                 (const glitch::core::SSharedString::Self *)&v13,
                 1);
      v7 = v13;
      if ( v13 != nullptr && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
      {
        v11 = result;
        glitch::core::detail::SSharedStringHeapEntry::SData::release(v7, v8);
        result = v11;
      }
    }
  }
  else if ( v2 == nullptr )
  {
    return result;
  }
  if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
  {
    v12 = result;
    glitch::core::detail::SSharedStringHeapEntry::SData::release(v2, v8);
    return v12;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::set  (binary VA: 0xe24830)
// Original: glitch::video::CMaterialVertexAttributeMap::set
// ----------------------------------------------------------------------------
void glitch::video::CMaterialVertexAttributeMap::set(glitch::video::CMaterialVertexAttributeMap::Self *self, uint8_t a2, uint8_t a3, volatile int32_t **a4)
{
  void **v4;
  volatile int32_t *v5;
  void *v6;

  v4 = (void **)((char *)self
               - 613566756
               * ((int32_t)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 1) + 24) + 12 * a2 + 4)
                 + 56 * a3
                 - *(uint32_t *)(*((uint32_t *)self + 1) + 28)) >> 3)
               + 8);
  v5 = *a4;
  if ( *a4 != nullptr )
    __sync_add_and_fetch(v5, 1u);
  v6 = *v4;
  *v4 = (void *)v5;
  if ( v6 != nullptr && __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
    opDelete(v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::totalMapCount  (binary VA: 0xe248b0)
// Original: glitch::video::CMaterialVertexAttributeMap::totalMapCount
// ----------------------------------------------------------------------------
int glitch::video::CMaterialVertexAttributeMap::totalMapCount(glitch::video::CMaterialVertexAttributeMap::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 6) + 12 * (uint8_t)(*((uint8_t *)self + 16) - 1);
  return *(uint8_t *)(v1 + 8) - 1227133513 * (((int32_t)(*(uint32_t *)(v1 + 4) - *((uint32_t *)self + 7))) >> 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::allocateBase  (binary VA: 0xe248e0)
// Original: glitch::video::CMaterialVertexAttributeMap::allocateBase
// ----------------------------------------------------------------------------
int glitch::video::CMaterialVertexAttributeMap::allocateBase(glitch::video::CMaterialVertexAttributeMap::Self **a1)
{
  int v1;

  v1 = glitch::video::CMaterialVertexAttributeMap::totalMapCount(*a1);
  return sub_4EBDC0(4 * v1 + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::Construct  (binary VA: 0xe24920)
// Original: glitch::video::CMaterialVertexAttributeMap::CMaterialVertexAttributeMap
// ----------------------------------------------------------------------------
int glitch::video::CMaterialVertexAttributeMap::Construct(uint32_t *a1, glitch::video::CMaterialVertexAttributeMap::Self **a2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a3)
{
  glitch::video::CMaterialVertexAttributeMap::Self *v3;
  bool v4;
  glitch::video::CVertexAttributeMap::Self **v5;
  int result;
  int v7;
  glitch::video::CVertexAttributeMap::Self *v8;

  *a1 = 0;
  v3 = *a2;
  v4 = *a2 == nullptr;
  a1[1] = (uint32_t)(uintptr_t)(*a2);
  if ( !v4 )
    __sync_add_and_fetch((volatile int32_t *)v3, 1u);
  v5 = (glitch::video::CVertexAttributeMap::Self **)(a1 + 2);
  result = glitch::video::CMaterialVertexAttributeMap::totalMapCount(*a2);
  v7 = (int)(uintptr_t)(&a1[result + 2]);
  if ( a1 + 2 != (uint32_t *)v7 )
  {
    do
    {
      v8 = (glitch::video::CVertexAttributeMap::Self *)opNew(0x24u);
      glitch::video::CVertexAttributeMap::Construct(v8, a3);
      result = (int)(uintptr_t)(v8);
      if ( v5 != nullptr )
      {
        *v5 = v8;
        if ( v8 != nullptr )
          __sync_add_and_fetch((volatile int32_t *)v8, 1u);
      }
      ++v5;
    }
    while ( (glitch::video::CVertexAttributeMap::Self **)v7 != v5 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::allocate  (binary VA: 0xe249b0)
// Original: glitch::video::CMaterialVertexAttributeMap::allocate
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CMaterialVertexAttributeMap::allocate(volatile int32_t **a1, glitch::video::CMaterialVertexAttributeMap::Self **a2, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a3)
{
  volatile int32_t *Base;

  Base = (volatile int32_t *)glitch::video::CMaterialVertexAttributeMap::allocateBase(a2);
  if ( Base != nullptr )
  {
    glitch::video::CMaterialVertexAttributeMap::Construct(Base, a2, a3);
    *a1 = Base;
    __sync_add_and_fetch(Base, 1u);
  }
  else
  {
    *a1 = nullptr;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::Construct  (binary VA: 0xe24a30)
// Original: glitch::video::CMaterialVertexAttributeMap::CMaterialVertexAttributeMap
// ----------------------------------------------------------------------------
int glitch::video::CMaterialVertexAttributeMap::Construct(uint32_t *a1, glitch::video::CMaterialVertexAttributeMap::Self **a2, const glitch::video::CVertexAttributeMap::Self **a3, char a4)
{
  const glitch::video::CVertexAttributeMap::Self **v4;
  glitch::video::CMaterialVertexAttributeMap::Self *v5;
  bool v6;
  glitch::video::CVertexAttributeMap::Self **v7;
  int result;
  const glitch::video::CVertexAttributeMap::Self *v9;
  const glitch::video::CVertexAttributeMap::Self **v10;
  const glitch::video::CVertexAttributeMap::Self **v11;
  glitch::video::CVertexAttributeMap::Self *v12;
  glitch::video::CVertexAttributeMap::Self **v13;

  v4 = a3;
  *a1 = 0;
  v5 = *a2;
  v6 = *a2 == nullptr;
  a1[1] = (uint32_t)(uintptr_t)(*a2);
  if ( !v6 )
    __sync_add_and_fetch((volatile int32_t *)v5, 1u);
  if ( a4 != 0 )
  {
    v7 = (glitch::video::CVertexAttributeMap::Self **)(a1 + 2);
    result = (int)(uintptr_t)(&a1[glitch::video::CMaterialVertexAttributeMap::totalMapCount(*a2) + 2]);
    v13 = (glitch::video::CVertexAttributeMap::Self **)result;
    if ( a1 + 2 != (uint32_t *)result )
    {
      do
      {
        v9 = *v4;
        v12 = (glitch::video::CVertexAttributeMap::Self *)opNew(0x24u);
        glitch::video::CVertexAttributeMap::Construct(v12, v9);
        result = (int)(uintptr_t)(v12);
        if ( v7 != nullptr )
        {
          *v7 = v12;
          if ( v12 != nullptr )
            __sync_add_and_fetch((volatile int32_t *)v12, 1u);
        }
        ++v7;
        ++v4;
      }
      while ( v13 != v7 );
    }
  }
  else
  {
    result = glitch::video::CMaterialVertexAttributeMap::totalMapCount(*a2);
    v10 = &a3[result];
    if ( a3 != v10 )
    {
      v11 = (const glitch::video::CVertexAttributeMap::Self **)(a1 + 2);
      do
      {
        if ( v11 != nullptr )
        {
          result = (int)(uintptr_t)(*v4);
          v6 = *v4 == nullptr;
          *v11 = *v4;
          if ( !v6 )
            __sync_add_and_fetch((volatile int32_t *)result, 1u);
        }
        ++v4;
        ++v11;
      }
      while ( v10 != v4 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::clone  (binary VA: 0xe24b20)
// Original: glitch::video::CMaterialVertexAttributeMap::clone
// ----------------------------------------------------------------------------
glitch::video::CMaterialVertexAttributeMap::Self * glitch::video::CMaterialVertexAttributeMap::clone(glitch::video::CMaterialVertexAttributeMap::Self *self, int a2, char a3)
{
  volatile int32_t *Base;
  volatile int32_t *v5;

  Base = (volatile int32_t *)glitch::video::CMaterialVertexAttributeMap::allocateBase((glitch::video::CMaterialVertexAttributeMap::Self **)(a2 + 4));
  if ( Base != nullptr )
  {
    v5 = Base;
    glitch::video::CMaterialVertexAttributeMap::Construct(
      Base,
      (glitch::video::CMaterialVertexAttributeMap::Self **)(a2 + 4),
      (const glitch::video::CVertexAttributeMap::Self **)(a2 + 8),
      a3);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
    __sync_add_and_fetch(v5, 1u);
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::Construct  (binary VA: 0xe24bb0)
// Original: glitch::video::CMaterialVertexAttributeMap::CMaterialVertexAttributeMap
// ----------------------------------------------------------------------------
int glitch::video::CMaterialVertexAttributeMap::Construct(uint32_t *a1, glitch::video::CMaterialVertexAttributeMap::Self **a2)
{
  glitch::video::CMaterialVertexAttributeMap::Self *v2;
  bool v3;
  uint32_t *v4;
  int result;

  *a1 = 0;
  v2 = *a2;
  v3 = *a2 == nullptr;
  a1[1] = (uint32_t)(uintptr_t)(*a2);
  if ( !v3 )
    __sync_add_and_fetch((volatile int32_t *)v2, 1u);
  v4 = a1 + 2;
  result = (int)(uintptr_t)(&a1[glitch::video::CMaterialVertexAttributeMap::totalMapCount(*a2) + 2]);
  if ( a1 + 2 != (uint32_t *)result )
  {
    do
    {
      if ( v4 != nullptr )
        *v4 = 0;
      ++v4;
    }
    while ( (uint32_t *)result != v4 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::allocate  (binary VA: 0xe24c10)
// Original: glitch::video::CMaterialVertexAttributeMap::allocate
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CMaterialVertexAttributeMap::allocate(volatile int32_t **a1, glitch::video::CMaterialVertexAttributeMap::Self **a2)
{
  volatile int32_t *Base;
  volatile int32_t *v3;

  Base = (volatile int32_t *)glitch::video::CMaterialVertexAttributeMap::allocateBase(a2);
  v3 = Base;
  if ( Base != nullptr )
  {
    glitch::video::CMaterialVertexAttributeMap::Construct(Base, a2);
    *a1 = v3;
    __sync_add_and_fetch(v3, 1u);
  }
  else
  {
    *a1 = nullptr;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24c80  (binary VA: 0xe24c80)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24c80()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032068));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24ca0  (binary VA: 0xe24ca0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24ca0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032074));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24cc0  (binary VA: 0xe24cc0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24cc0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C2440));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24ce0  (binary VA: 0xe24ce0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24ce0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032088));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24d00  (binary VA: 0xe24d00)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24d00()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032098));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24d20  (binary VA: 0xe24d20)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24d20()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20320C0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24d40  (binary VA: 0xe24d40)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24d40()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C2460));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24d60  (binary VA: 0xe24d60)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24d60()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20320E0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24d80  (binary VA: 0xe24d80)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24d80()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C24A0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24da0  (binary VA: 0xe24da0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24da0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20320F4));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24dc0  (binary VA: 0xe24dc0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24dc0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C24E0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24de0  (binary VA: 0xe24de0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24de0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C250C));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24e00  (binary VA: 0xe24e00)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24e00()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032108));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24e20  (binary VA: 0xe24e20)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24e20()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032120));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24e40  (binary VA: 0xe24e40)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24e40()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C2518));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24e60  (binary VA: 0xe24e60)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24e60()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C2540));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24e80  (binary VA: 0xe24e80)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24e80()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C2564));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24ea0  (binary VA: 0xe24ea0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24ea0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C2580));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24ec0  (binary VA: 0xe24ec0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24ec0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C259C));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24ee0  (binary VA: 0xe24ee0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24ee0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C25AC));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24f00  (binary VA: 0xe24f00)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24f00()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C25BC));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24f20  (binary VA: 0xe24f20)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24f20()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20C25D8));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae24f40  (binary VA: 0xe24f40)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae24f40()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032144));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::serializeAttributes  (binary VA: 0xe24f60)
// Original: glitch::video::CLight::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CLight::serializeAttributes(int a1, int a2)
{
  int v3;
  char **StringsInternal;
  void (*v5)(int, const char *, uint32_t, uint32_t);

  v3 = *(uint16_t *)(a1 + 100);
  StringsInternal = glitch::video::getStringsInternal_eae24f40();
  G4_VCALL<void>(a2, 244, "Type", v3, StringsInternal, 0);
  G4_VCALL<void>(a2, 304, "AmbientColor", a1 + 4, 0);
  G4_VCALL<void>(a2, 304, "DiffuseColor", a1 + 20, 0);
  G4_VCALL<void>(a2, 304, "SpecularColor", a1 + 40, 0);
  G4_VCALL<void>(a2, 424, "Attenuation", a1 + 56, 0);
  G4_VCALL<void>(a2, 100, "Radius", *(uint32_t *)(a1 + 68), 0);
  G4_VCALL<void>(a2, 100, "InnerConeAngle", *(uint32_t *)(a1 + 72), 0);
  G4_VCALL<void>(a2, 100, "OuterConeAngle", *(uint32_t *)(a1 + 76), 0);
  v5 = *(void (**)(int, const char *, uint32_t, uint32_t))(*(uint32_t *)a2 + 100);
  *(uint8_t *)(a1 + 102) |= 8u;
  v5(a2, "Falloff", *(uint32_t *)(a1 + 80), 0);
  return G4_VCALL<int>(a2, 216, "CastShadows", *(uint8_t *)(a1 + 102) & 1, 0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::deserializeAttributes  (binary VA: 0xe25100)
// Original: glitch::video::CLight::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CLight::deserializeAttributes(int a1, const char *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e25100)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae252c0  (binary VA: 0xe252c0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae252c0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032160));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae252e0  (binary VA: 0xe252e0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae252e0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20321C0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae25300  (binary VA: 0xe25300)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae25300()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032204));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae25320  (binary VA: 0xe25320)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae25320()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032220));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae25340  (binary VA: 0xe25340)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae25340()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032230));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae25360  (binary VA: 0xe25360)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae25360()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032240));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae25380  (binary VA: 0xe25380)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae25380()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032268));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae253a0  (binary VA: 0xe253a0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae253a0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032280));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::Construct  (binary VA: 0xe253c0)
// Original: glitch::video::SRenderPass::SRenderPass
// ----------------------------------------------------------------------------
int glitch::video::SRenderPass::Construct(int a1, int *a2)
{
  int result;
  int v3;

  result = a1;
  *(uint8_t *)(a1 + 8) = 0;
  *(uint8_t *)(a1 + 9) = 0;
  *(uint8_t *)(a1 + 10) = 0;
  *(uint8_t *)(a1 + 11) = 0;
  *(uint32_t *)(a1 + 12) = 1065353216;
  *(uint32_t *)(a1 + 16) = 1065353216;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 1065353216;
  *(uint32_t *)(a1 + 28) = 1065353216;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x180003Bu));
  *(uint32_t *)a1 = 268369921;
  v3 = *a2;
  *(uint32_t *)(a1 + 32) = *a2;
  if ( v3 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint16_t *)(a1 + 48) = 0;
  *(uint16_t *)(a1 + 50) = 0;
  *(uint16_t *)(a1 + 52) = 0;
  *(uint8_t *)(a1 + 54) = 1;
  *(uint8_t *)(a1 + 55) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::Construct  (binary VA: 0xe25450)
// Original: glitch::video::SRenderPass::SRenderPass
// ----------------------------------------------------------------------------
int glitch::video::SRenderPass::Construct(int a1, int *a2, uint32_t *a3)
{
  int result;
  int v4;
  bool v5;

  result = a1;
  *(uint32_t *)a1 = *a3;
  *(uint32_t *)(a1 + 4) = a3[1];
  *(uint32_t *)(a1 + 8) = a3[2];
  *(uint32_t *)(a1 + 12) = a3[3];
  *(uint32_t *)(a1 + 16) = a3[4];
  *(uint32_t *)(a1 + 20) = a3[5];
  *(uint32_t *)(a1 + 24) = a3[6];
  *(uint32_t *)(a1 + 28) = a3[7];
  v4 = *a2;
  v5 = *a2 == 0;
  *(uint32_t *)(a1 + 32) = *a2;
  if ( !v5 )
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint16_t *)(a1 + 48) = 0;
  *(uint16_t *)(a1 + 50) = 0;
  *(uint16_t *)(a1 + 52) = 0;
  *(uint8_t *)(a1 + 54) = 1;
  *(uint8_t *)(a1 + 55) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::Construct_eae254d0  (binary VA: 0xe254d0)
// Original: glitch::video::SRenderPass::SRenderPass
// ----------------------------------------------------------------------------
int glitch::video::SRenderPass::Construct_eae254d0(int a1, int *a2, uint32_t *a3)
{
  int result;
  int v4;
  bool v5;

  result = a1;
  *(uint32_t *)a1 = *a3;
  *(uint32_t *)(a1 + 4) = a3[1];
  *(uint32_t *)(a1 + 8) = a3[2];
  *(uint32_t *)(a1 + 12) = a3[3];
  *(uint32_t *)(a1 + 16) = a3[4];
  *(uint32_t *)(a1 + 20) = a3[5];
  *(uint32_t *)(a1 + 24) = a3[6];
  *(uint32_t *)(a1 + 28) = a3[7];
  v4 = *a2;
  v5 = *a2 == 0;
  *(uint32_t *)(a1 + 32) = *a2;
  if ( !v5 )
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  *(uint16_t *)(a1 + 48) = 0;
  *(uint16_t *)(a1 + 50) = 0;
  *(uint16_t *)(a1 + 52) = 0;
  *(uint8_t *)(a1 + 54) = 1;
  *(uint8_t *)(a1 + 55) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::Construct  (binary VA: 0xe25550)
// Original: glitch::video::SRenderPass::SRenderPass
// ----------------------------------------------------------------------------
int glitch::video::SRenderPass::Construct(int a1, int *a2, uint32_t *a3, int a4, int a5, int a6, int a7, int16_t a8, int16_t a9, int16_t a10)
{
  int result;
  int v11;
  bool v12;

  result = a1;
  *(uint32_t *)a1 = *a3;
  *(uint32_t *)(a1 + 4) = a3[1];
  *(uint32_t *)(a1 + 8) = a3[2];
  *(uint32_t *)(a1 + 12) = a3[3];
  *(uint32_t *)(a1 + 16) = a3[4];
  *(uint32_t *)(a1 + 20) = a3[5];
  *(uint32_t *)(a1 + 24) = a3[6];
  *(uint32_t *)(a1 + 28) = a3[7];
  v11 = *a2;
  v12 = *a2 == 0;
  *(uint32_t *)(a1 + 32) = *a2;
  if ( !v12 )
    __sync_add_and_fetch((volatile int32_t *)(v11 + 4), 1u);
  *(uint16_t *)(a1 + 48) = a8;
  *(uint32_t *)(a1 + 36) = a5;
  *(uint32_t *)(a1 + 40) = a6;
  *(uint32_t *)(a1 + 44) = a7;
  *(uint16_t *)(a1 + 50) = a9;
  *(uint16_t *)(a1 + 52) = a10;
  *(uint8_t *)(a1 + 54) = 1;
  *(uint8_t *)(a1 + 55) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::Destroy  (binary VA: 0xe255f0)
// Original: glitch::video::SRenderPass::~SRenderPass
// ----------------------------------------------------------------------------
void glitch::video::SRenderPass::Destroy(volatile int32_t **self)
{
  if ( *(self + 8) != nullptr )
    sub_5459C0(*(self + 8));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::serializeAttributes  (binary VA: 0xe25620)
// Original: glitch::video::SRenderPass::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SRenderPass::serializeAttributes(glitch::video::detail::renderpass::SRenderState::Self *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3)
{
  if ( a3 != nullptr && (*a3 & 2) != 0 )
  {
    G4_VCALL<void>(a2, 48, "Shader");
    (*(void (**)(uint32_t *, glitch::io::IAttributes::Self *))(**((uint32_t **)a1 + 8) + 16))(*((uint32_t **)a1 + 8), a2);
    G4_VCALL<void>(a2, 60);
  }
  G4_VCALL<void>(a2, 48, "Render States");
  glitch::video::detail::renderpass::SRenderState::serializeAttributes(a1, a2);
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SRenderPass::deserializeAttributes  (binary VA: 0xe256b0)
// Original: glitch::video::SRenderPass::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::SRenderPass::deserializeAttributes(int a1, int a2)
{
  int v3;
  unsigned int v4;
  int (*v5)(int, const char *, char **);
  char **StringsInternal;
  int (*v7)(int, const char *, char **);
  char **v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int v13;
  char v14;
  char **v15;
  char **v16;
  char v17;
  unsigned int v18;
  char **v19;
  char v20;
  unsigned int v21;
  char **v22;
  int v23;
  char **v24;
  char v25;
  unsigned int v26;
  char v27;
  unsigned int v28;
  char v29;
  unsigned int v30;
  char v31;
  unsigned int v32;
  char v33;
  unsigned int v34;
  char v35;
  unsigned int v36;
  char v37;
  unsigned int v38;
  char **v39;
  uint8_t v40;
  unsigned int v41;
  unsigned int v42;
  char **v43;
  char **v44;
  int v45;
  unsigned int v46;
  char **v47;
  int v48;
  int v49;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef unsigned int _g4_t_v59;
  typedef unsigned int _g4_t_v60;
  typedef unsigned int _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef unsigned int _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef unsigned int _g4_t_v65;
  typedef unsigned int _g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef unsigned int _g4_t_v68;
  typedef unsigned int _g4_t_v69;
  typedef unsigned int _g4_t_v70;
  typedef unsigned int _g4_t_v71;
  typedef unsigned int _g4_t_v72;
  typedef unsigned int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef float _g4_t_v75;
  typedef int (*_g4_t_v76)(int);
  typedef int _g4_t_v77;
  typedef int (*_g4_t_v78)(int, const char *, char **);
  typedef int (*_g4_t_v79)(int, const char *, char **);
  typedef int (*_g4_t_v80)(int, const char *, char **);
  typedef int (*_g4_t_v81)(int, const char *, char **);
  typedef int (*_g4_t_v82)(int, const char *, char **);
  typedef int (*_g4_t_v83)(int, const char *, char **);
  typedef int (*_g4_t_v84)(int, const char *, char **);
  typedef int (*_g4_t_v85)(int, const char *, char **);
  typedef int (*_g4_t_v86)(int, const char *, char **);
  typedef char _g4_t_v87;
  typedef char _g4_t_v88;
  typedef char _g4_t_v89;
  typedef char _g4_t_v90;
  typedef char _g4_t_v91;
  typedef char _g4_t_v92;
  typedef char _g4_t_v93[32];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_v51)) > _g4_s0 ? (4u + sizeof(_g4_t_v51)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v52)) > _g4_s1 ? (20u + sizeof(_g4_t_v52)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v53)) > _g4_s2 ? (36u + sizeof(_g4_t_v53)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v54)) > _g4_s3 ? (52u + sizeof(_g4_t_v54)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v55)) > _g4_s4 ? (64u + sizeof(_g4_t_v55)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v56)) > _g4_s5 ? (64u + sizeof(_g4_t_v56)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v57)) > _g4_s6 ? (64u + sizeof(_g4_t_v57)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v58)) > _g4_s7 ? (64u + sizeof(_g4_t_v58)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v59)) > _g4_s8 ? (64u + sizeof(_g4_t_v59)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v60)) > _g4_s9 ? (64u + sizeof(_g4_t_v60)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v61)) > _g4_s10 ? (64u + sizeof(_g4_t_v61)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v62)) > _g4_s11 ? (64u + sizeof(_g4_t_v62)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v63)) > _g4_s12 ? (64u + sizeof(_g4_t_v63)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v64)) > _g4_s13 ? (64u + sizeof(_g4_t_v64)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v65)) > _g4_s14 ? (64u + sizeof(_g4_t_v65)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v66)) > _g4_s15 ? (64u + sizeof(_g4_t_v66)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v67)) > _g4_s16 ? (64u + sizeof(_g4_t_v67)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v68)) > _g4_s17 ? (64u + sizeof(_g4_t_v68)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v69)) > _g4_s18 ? (64u + sizeof(_g4_t_v69)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v70)) > _g4_s19 ? (64u + sizeof(_g4_t_v70)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v71)) > _g4_s20 ? (64u + sizeof(_g4_t_v71)) : _g4_s20,
    _g4_s22 = (64u + sizeof(_g4_t_v72)) > _g4_s21 ? (64u + sizeof(_g4_t_v72)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v73)) > _g4_s22 ? (64u + sizeof(_g4_t_v73)) : _g4_s22,
    _g4_s24 = (64u + sizeof(_g4_t_v74)) > _g4_s23 ? (64u + sizeof(_g4_t_v74)) : _g4_s23,
    _g4_s25 = (68u + sizeof(_g4_t_v75)) > _g4_s24 ? (68u + sizeof(_g4_t_v75)) : _g4_s24,
    _g4_s26 = (88u + sizeof(_g4_t_v76)) > _g4_s25 ? (88u + sizeof(_g4_t_v76)) : _g4_s25,
    _g4_s27 = (92u + sizeof(_g4_t_v77)) > _g4_s26 ? (92u + sizeof(_g4_t_v77)) : _g4_s26,
    _g4_s28 = (92u + sizeof(_g4_t_v78)) > _g4_s27 ? (92u + sizeof(_g4_t_v78)) : _g4_s27,
    _g4_s29 = (92u + sizeof(_g4_t_v79)) > _g4_s28 ? (92u + sizeof(_g4_t_v79)) : _g4_s28,
    _g4_s30 = (92u + sizeof(_g4_t_v80)) > _g4_s29 ? (92u + sizeof(_g4_t_v80)) : _g4_s29,
    _g4_s31 = (92u + sizeof(_g4_t_v81)) > _g4_s30 ? (92u + sizeof(_g4_t_v81)) : _g4_s30,
    _g4_s32 = (92u + sizeof(_g4_t_v82)) > _g4_s31 ? (92u + sizeof(_g4_t_v82)) : _g4_s31,
    _g4_s33 = (92u + sizeof(_g4_t_v83)) > _g4_s32 ? (92u + sizeof(_g4_t_v83)) : _g4_s32,
    _g4_s34 = (92u + sizeof(_g4_t_v84)) > _g4_s33 ? (92u + sizeof(_g4_t_v84)) : _g4_s33,
    _g4_s35 = (92u + sizeof(_g4_t_v85)) > _g4_s34 ? (92u + sizeof(_g4_t_v85)) : _g4_s34,
    _g4_s36 = (92u + sizeof(_g4_t_v86)) > _g4_s35 ? (92u + sizeof(_g4_t_v86)) : _g4_s35,
    _g4_s37 = (100u + sizeof(_g4_t_v87)) > _g4_s36 ? (100u + sizeof(_g4_t_v87)) : _g4_s36,
    _g4_s38 = (118u + sizeof(_g4_t_v88)) > _g4_s37 ? (118u + sizeof(_g4_t_v88)) : _g4_s37,
    _g4_s39 = (119u + sizeof(_g4_t_v89)) > _g4_s38 ? (119u + sizeof(_g4_t_v89)) : _g4_s38,
    _g4_s40 = (124u + sizeof(_g4_t_v90)) > _g4_s39 ? (124u + sizeof(_g4_t_v90)) : _g4_s39,
    _g4_s41 = (125u + sizeof(_g4_t_v91)) > _g4_s40 ? (125u + sizeof(_g4_t_v91)) : _g4_s40,
    _g4_s42 = (127u + sizeof(_g4_t_v92)) > _g4_s41 ? (127u + sizeof(_g4_t_v92)) : _g4_s41,
    _g4_s43 = (128u + sizeof(_g4_t_v93)) > _g4_s42 ? (128u + sizeof(_g4_t_v93)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 4u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 20u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 36u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 52u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 64u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 64u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 64u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 64u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 64u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 64u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 64u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 64u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 64u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 64u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 64u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 64u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 64u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 64u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 64u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 64u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 64u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 64u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 64u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 64u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 68u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 88u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 92u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 92u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 92u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 92u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 92u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 92u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 92u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 92u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 92u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 92u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 100u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 118u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 119u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 124u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 125u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 127u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 128u);

  G4_VCALL<void>(a2, 48, "Render States");
  v3 = -(G4_VCALL<uint8_t>(a2, 228, "BlendEnable") == 0);
  (*(void (**)(char *, int, const char *))(*(uint32_t *)a2 + 292))(v93, a2, "BlendColor");
  auto v76_fn = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  char **v76_strs = glitch::video::getStringsInternal_eae25300();
  v4 = ((v3 & 0x80000000) - 1879113727) | (v76_fn(a2, "BlendEquation", v76_strs) << 28);
  v5 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v55 = v4;
  StringsInternal = glitch::video::getStringsInternal_eae252e0();
  v77 = v5(a2, "BlendFactorSrc", StringsInternal);
  v7 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v8 = glitch::video::getStringsInternal_eae252e0();
  v9 = v7(a2, "BlendFactorDest", v8);
  v10 = v55;
  LOBYTE(v10) = 0;
  v56 = v77 | (16 * v9) | v10;
  LOBYTE(v7) = G4_VCALL<int>(a2, 228, "RedMask");
  LOBYTE(v77) = G4_VCALL<int>(a2, 228, "GreenMask");
  v89 = G4_VCALL<int>(a2, 228, "BlueMask");
  v88 = G4_VCALL<int>(a2, 228, "AlphaMask");
  v11 = (uint8_t)(uintptr_t)(v7) == 0 ? 0x2000000 : 50331648;
  v12 = (uint8_t)(uintptr_t)(v7) != 0 ? 0x1000000 : 0;
  if ( (uint8_t)v77 == 0 )
    v11 = v12;
  v13 = v56 & 0xF0FFFFFF | (v88 != 0 ? 0x8000000 : 0) | v11 | (v89 != 0 ? 0x4000000 : 0);
  v14 = G4_VCALL<int>(a2, 228, "CullFaceEnable");
  v78 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v57 = v14 == 0 ? 25165883 : 27263035;
  v15 = glitch::video::getStringsInternal_eae25320();
  v58 = v57 | (v78(a2, "CullFace", v15) << 15);
  v79 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v16 = glitch::video::getStringsInternal_eae25340();
  v59 = (v79(a2, "FrontFace", v16) << 22) | v58 & 0xFFBFFFFF;
  v17 = G4_VCALL<int>(a2, 228, "DepthTestEnable");
  v18 = v59 | 0x800000;
  if ( v17 == 0 )
    v18 = v59 & 0xFF7FFFFF;
  v60 = v18;
  v80 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v19 = glitch::video::getStringsInternal_eae25360();
  v61 = v60 & 0xFFFFFFF8 | v80(a2, "DepthFunc", v19);
  v20 = G4_VCALL<int>(a2, 228, "DepthMask");
  v21 = v61 | 0x1000000;
  if ( v20 == 0 )
    v21 = v61 & 0xFEFFFFFF;
  v62 = v21;
  v51 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "LineWidth");
  v52 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "PointSize");
  v81 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v22 = glitch::video::getStringsInternal_eae25380();
  v23 = v81(a2, "PolygonModeFront", v22);
  v82 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v63 = v62 & 0xFFF9FFFF | (v23 << 17);
  v24 = glitch::video::getStringsInternal_eae25380();
  v64 = (v82(a2, "PolygonModeBack", v24) << 19) | v63 & 0xFFE7FFFF;
  v25 = G4_VCALL<int>(a2, 228, "PolygonOffsetFillEnable");
  v26 = v64 | 0x2000000;
  if ( v25 == 0 )
    v26 = v64 & 0xFDFFFFFF;
  v65 = v26;
  v27 = G4_VCALL<int>(a2, 228, "PolygonOffsetLineEnable");
  v28 = v65 | 0x4000000;
  if ( v27 == 0 )
    v28 = v65 & 0xFBFFFFFF;
  v66 = v28;
  v29 = G4_VCALL<int>(a2, 228, "PolygonOffsetPointEnable");
  v30 = v66 | 0x8000000;
  if ( v29 == 0 )
    v30 = v66 & 0xF7FFFFFF;
  v67 = v30;
  v53 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "PolygonOffsetFactor");
  v54 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "PolygonOffsetUnits");
  v31 = G4_VCALL<int>(a2, 228, "SampleAlphaToCoverageEnable");
  v32 = v67 | 0x10000000;
  if ( v31 == 0 )
    v32 = v67 & 0xEFFFFFFF;
  v68 = v32;
  v33 = G4_VCALL<int>(a2, 228, "SampleCoverageEnable");
  v34 = v68 | 0x20000000;
  if ( v33 == 0 )
    v34 = v68 & 0xDFFFFFFF;
  v69 = v34;
  v35 = G4_VCALL<int>(a2, 228, "SampleCoverageInvert");
  v36 = v69 | 0x40000000;
  if ( v35 == 0 )
    v36 = v69 & 0xBFFFFFFF;
  v70 = v36;
  v75 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "SampleCoverageValue");
  v37 = G4_VCALL<int>(a2, 228, "StencilTestEnable");
  v38 = v70 | 0x80000000;
  if ( v37 == 0 )
    v38 = v70 & 0x7FFFFFFF;
  v71 = v38;
  v83 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v39 = glitch::video::getStringsInternal_eae25360();
  v72 = v71 & 0xFFFFFFC7 | (8 * v83(a2, "StencilFunc", v39));
  v40 = G4_VCALL<int>(a2, 88, "StencilFuncRef");
  v41 = v13;
  BYTE1(v41) = 0;
  v42 = (G4_VCALL<uint8_t>(a2, 88, "StencilFuncMask") << 16)
      | v41 & 0xFF00FFFF
      | (v40 << 8);
  v84 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v43 = glitch::video::getStringsInternal_eae253a0();
  v73 = (v84(a2, "StencilOpFail", v43) << 6) | v72 & 0xFFFFFE3F;
  v85 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v44 = glitch::video::getStringsInternal_eae253a0();
  v45 = v85(a2, "StencilOpZFail", v44);
  v46 = v73;
  BYTE1(v46) = BYTE1(v73) & 0xF1;
  v74 = (v45 << 9) | v46;
  v86 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v47 = glitch::video::getStringsInternal_eae253a0();
  v48 = v86(a2, "StencilOpZPass", v47);
  v49 = v74;
  *(uint32_t *)a1 = v42;
  BYTE1(v49) = BYTE1(v74) & 0x8F;
  *(uint8_t *)(a1 + 8) = v91;
  *(uint8_t *)(a1 + 9) = v87;
  *(uint32_t *)(a1 + 4) = (v48 << 12) | v49;
  *(uint8_t *)(a1 + 10) = v92;
  *(uint8_t *)(a1 + 11) = v90;
  *(float *)(a1 + 12) = v51;
  *(float *)(a1 + 16) = v52;
  *(float *)(a1 + 20) = v53;
  *(float *)(a1 + 24) = v54;
  *(uint8_t *)(a1 + 54) = 1;
  *(float *)(a1 + 28) = v75;
  *(uint8_t *)(a1 + 55) = 1;
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::STechnique::Construct  (binary VA: 0xe25de0)
// Original: glitch::video::STechnique::STechnique
// ----------------------------------------------------------------------------
glitch::video::STechnique::Self * glitch::video::STechnique::Construct(glitch::video::STechnique::Self *self, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, int a3, glitch::video::SRenderPass::Self *a4)
{
  bool v5;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(glitch::core::detail::SSharedStringHeapEntry::SData::get(a2, (const char *)&dword_0 + 1, v5));
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(a4);
  *((uint8_t *)self + 8) = a3;
  *((uint8_t *)self + 9) = 1;
  return (glitch::video::STechnique::Self *)a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::STechnique::Construct  (binary VA: 0xe25e40)
// Original: glitch::video::STechnique::STechnique
// ----------------------------------------------------------------------------
glitch::video::STechnique::Self * glitch::video::STechnique::Construct(glitch::video::STechnique::Self *self, volatile int32_t **a2, char a3, glitch::video::SRenderPass::Self *a4)
{
  glitch::video::STechnique::Self *result;
  volatile int32_t *v5;
  bool v6;

  result = self;
  v5 = *a2;
  v6 = *a2 == nullptr;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(*a2);
  if ( !v6 )
    __sync_add_and_fetch(v5, 1u);
  *((uint8_t *)self + 8) = a3;
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(a4);
  *((uint8_t *)self + 9) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::Construct  (binary VA: 0xe25e70)
// Original: glitch::video::CMaterialRenderer::CMaterialRenderer
// ----------------------------------------------------------------------------
char * glitch::video::CMaterialRenderer::Construct(int a1, int a2, int16_t a3, char *a4, uint32_t *a5, uint16_t a6, uint16_t a7, int *a8, int a9, int16_t a10, char *a11)
{
  uint32_t *v11;
  uint8_t v12;
  int v13;
  int v14;
  int v15;
  int v16;
  glitch::video::SRenderPass::Self *v17;
  char *v18;
  uint8_t v19;
  char v20;
  int16_t v21;
  int16_t v22; // bp
  uint16_t v23;
  uint16_t v24; // bp
  uint16_t *v25;
  uint16_t *v26;
  int16_t j;
  char *v28;
  int v29;
  int16_t *v30;
  int16_t v31;
  int16_t v32;
  unsigned int v33;
  uint16_t *v34;
  char *v35;
  uint16_t *v36;
  int16_t v37;
  int v38;
  int v39;
  int v40;
  char *v41;
  uint32_t *v42;
  int v43;
  int *v44;
  int16_t v45;
  int v46;
  int *v47;
  int *v48;
  int v49;
  volatile int32_t *v50;
  bool v51;
  int16_t v53; // bp
  int16_t v54; // di
  int16_t v55; // bp
  uint16_t *v56;
  int16_t k;
  void *src;
  char *v59;
  int i;
  int16_t v61;
  char *v62;
  uint16_t v63;
  uint32_t *v64;
  void *v65;
  int16_t v66;
  int16_t v67;
  glitch::core::Self *v68;
  uint16_t v69;
  glitch::core::Self *v70;
  uint16_t *v71;
  char *v72;
  int v73;
  uint16_t *v74;
  int v75;
  int16_t *v76;
  glitch::core::Self *v77;
  char *dest;
  int v79;
  int v80;
  int v81;
  int v82;
  size_t n;
  uint32_t *v84;
  int v85;
  glitch::video::SRenderPass::Self *v86;
  glitch::video::STechnique::Self *v87;

  *(uint32_t *)(a1 + 4) = a2;
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint16_t *)(a1 + 12) = a3;
  *(uint16_t *)(a1 + 14) = a7;
  v11 = (uint32_t *)*a5;
  if ( a5 == (uint32_t *)*a5 )
  {
    v62 = nullptr;
    v13 = 0;
    v12 = 0;
  }
  else
  {
    v12 = 0;
    do
    {
      v11 = (uint32_t *)*v11;
      ++v12;
    }
    while ( a5 != v11 );
    v13 = 12 * v12;
    v62 = (char *)(4 * v12);
  }
  *(uint8_t *)(a1 + 16) = v12;
  *(uint32_t *)(a1 + 20) = a9;
  v14 = a1 + 44 + v13;
  v87 = (glitch::video::STechnique::Self *)(a1 + 44);
  *(uint32_t *)(a1 + 24) = a1 + 44;
  *(uint32_t *)(a1 + 32) = v14;
  v15 = v14 + 16 * a7;
  *(uint32_t *)(a1 + 36) = v15;
  v16 = a9 + v15;
  *(uint32_t *)(a1 + 40) = v16;
  v17 = (glitch::video::SRenderPass::Self *)&v62[v16];
  v86 = v17;
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v17);
  if ( a10 != 0 )
    dest = (char *)v17 + 56 * a6;
  else
    dest = nullptr;
  v18 = (char *)v17 + 56 * a6;
  v84 = (uint32_t *)*a5;
  if ( (uint32_t *)*a5 != a5 )
  {
    while ( 1 )
    {
      v19 = 0;
      v20 = *((uint8_t *)v84 + 16);
      if ( v20 == 0 )
        goto LABEL_58;
      v79 = (int)(uintptr_t)(v86);
      v80 = 0;
      v85 = 56 * ((uint8_t)(v20 - 1) + 1);
      do
      {
        v75 = 0;
        v73 = v84[3] + v80;
        v21 = *(uint16_t *)(v73 + 52);
        v74 = *(uint16_t **)(v73 + 32);
        v22 = v74[13] + v74[17];
        v23 = v22 - v74[12] - v74[16];
        v24 = v22 - v21;
        if ( v24 != 0 )
          v75 = (int)(uintptr_t)(&dest[2 * v23]);
        v82 = v24;
        v81 = (int)(uintptr_t)(&v18[4 * v24 + 2 * v23]);
        if ( *(uint32_t *)(v73 + 36) != 0 )
        {
          n = 2 * v23;
          memcpy(dest, a11, n);
          v71 = v74;
          v25 = (uint16_t *)v75;
          v18 = (char *)v81;
          v76 = (int16_t *)dest;
          v66 = 0;
          for ( i = 0; i != 2; v66 = i )
          {
            v63 = v71[13];
            v69 = v71[12];
            if ( v69 != 0 )
            {
              v26 = (uint16_t *)(v18);
              for ( j = 0; j != v69; ++j )
              {
                if ( v26 != nullptr )
                  *v26 = (v66 << 14) | j;
                ++v26;
              }
              v18 += 2 * (uint16_t)(v69 - 1) + 2;
            }
            if ( v63 > v69 )
            {
              v28 = v18;
              v29 = v69;
              v67 = v66 << 14;
              v30 = v76;
              while ( 1 )
              {
                v31 = *v30;
                if ( *v30 != -1 )
                  break;
                if ( v28 != nullptr )
                {
                  ++v30;
                  v32 = v29++ | v67;
                  *(uint16_t *)v28 = v32;
                  v28 += 2;
                  if ( (uint16_t)v29 >= v63 )
                  {
LABEL_29:
                    v18 = v28;
                    v76 += (uint16_t)(v63 + ~v69) + 1;
                    goto LABEL_30;
                  }
                }
                else
                {
                  v28 = (char *)((uint8_t *)(&dword_0 + 2));
LABEL_25:
                  ++v29;
                  ++v30;
                  if ( (uint16_t)v29 >= v63 )
                    goto LABEL_29;
                }
              }
              v25[1] = v31;
              *v25 = v29 | v67;
              if ( v31 < 0 )
              {
                v59 = v28;
                glitch::video::CGlobalMaterialParameterManager::grabInternal(
                  *(volatile int32_t ***)(a2 + 464),
                  v31 & 0x7FFF);
                v28 = v59;
              }
              v25 += 2;
              goto LABEL_25;
            }
LABEL_30:
            ++i;
            v71 += 4;
          }
          v77 = nullptr;
          v70 = nullptr;
          if ( v82 != 0 )
          {
            v70 = (glitch::core::Self *)glitch::core::allocProcessBuffer(4 * v82, (int)(uintptr_t)(src));
            v77 = v70;
          }
          LOWORD(v33) = 0;
          v34 = (uint16_t *)(v75 + 4 * v82);
          v72 = (char *)v70 + 4 * v82;
          v61 = 0;
          if ( (uint16_t *)v75 != v34 )
          {
            v35 = (char *)v70 + 4 * v82;
            v68 = v70;
            v64 = (uint32_t *)v75;
            v36 = (uint16_t *)v75;
            while ( 1 )
            {
              v37 = v36[1];
              if ( v37 < 0 )
              {
                *((uint16_t *)v35 - 2) = *v36;
                *((uint16_t *)v35 - 1) = v37 & 0x7FFF;
                v35 -= 4;
                goto LABEL_37;
              }
              v38 = *(uint8_t *)(a8[(uint16_t)v37] + 8);
              if ( (unsigned int)(v38 - 53) <= 1 || v38 == 2 || (unsigned int)(v38 - 59) <= 0xF )
                break;
              if ( v38 == 3 || (unsigned int)(v38 - 55) <= 2 )
              {
LABEL_75:
                if ( *(uint8_t *)(*(uint32_t *)&v74[4 * ((int)*v36 >> 14) + 10] + 16 * (*v36 & 0x3FFF) + 10) == 0xFF )
                  goto LABEL_45;
                goto LABEL_36;
              }
              if ( v38 == 27 )
              {
LABEL_36:
                *(uint32_t *)v68 = *(uint32_t *)v36;
                v68 = (glitch::core::Self *)((char *)v68 + 4);
LABEL_37:
                v36 += 2;
                if ( v34 == v36 )
                  goto LABEL_46;
              }
              else
              {
LABEL_45:
                v39 = *(uint32_t *)v36;
                v36 += 2;
                *v64++ = v39;
                if ( v34 == v36 )
                {
LABEL_46:
                  v33 = (unsigned int)(((char *)v68 - (char *)v77)) >> 2;
                  v61 = ((unsigned int)(uintptr_t)(v64) - v75) >> 2;
                  v40 = -((v35 - v72) >> 2);
                  memcpy(v64, v70, 4 * (uint16_t)v33);
                  if ( v40 > 0 )
                  {
                    v41 = &v72[-4 * v40];
                    v42 = &v64[(uint16_t)v33];
                    do
                    {
                      v43 = *(uint32_t *)&v41[4 * v40-- - 4];
                      *v42++ = v43;
                    }
                    while ( v40 != 0 );
                  }
                  goto LABEL_49;
                }
              }
            }
            if ( (unsigned int)(v38 - 55) <= 2 )
              goto LABEL_75;
            goto LABEL_36;
          }
LABEL_49:
          a11 += n;
          if ( v70 != nullptr )
            glitch::core::releaseProcessBuffer(v70, src);
        }
        else
        {
          if ( v21 == 0 )
          {
            v18 += 4 * v24 + 2 * v23;
            v44 = (int *)(v73 + 32);
            v45 = 0;
            v46 = 0;
            v61 = 0;
            LOWORD(v33) = 0;
LABEL_79:
            dest = v18;
            v81 = 0;
            goto LABEL_54;
          }
          v18 += 4 * v24 + 2 * v23;
          v53 = 0;
          v65 = nullptr;
          do
          {
            v54 = v74[4 * (uint32_t)(uintptr_t)(v65) + 12];
            if ( v54 != 0 )
            {
              v55 = v53 << 14;
              v56 = (uint16_t *)(v18);
              for ( k = 0; k != v54; ++k )
              {
                if ( v56 != nullptr )
                  *v56 = v55 | k;
                ++v56;
              }
              v18 += 2 * (uint16_t)(k - 1) + 2;
            }
            v65 = (char *)v65 + 1;
            v53 = (int16_t)(uintptr_t)(v65);
          }
          while ( v65 != (char *)&dword_0 + 2 );
          LOWORD(v33) = 0;
          v61 = 0;
        }
        v44 = (int *)(v73 + 32);
        v45 = *(uint16_t *)(v73 + 52);
        if ( *(uint32_t *)(v73 + 36) != 0 )
          v46 = (int)(uintptr_t)(dest);
        else
          v46 = 0;
        dest = v18;
        if ( v45 == 0 )
          goto LABEL_79;
LABEL_54:
        if ( v79 != 0 )
          glitch::video::SRenderPass::Construct(v79, v44, (uint32_t *)v73, v73, v46, v75, v81, v61, v33, v45);
        v80 += 56;
        v79 += 56;
      }
      while ( v80 != v85 );
      v19 = *((uint8_t *)v84 + 16);
LABEL_58:
      if ( v87 != nullptr )
      {
        glitch::video::STechnique::Construct(v87, (volatile int32_t **)v84 + 2, v19, v86);
        v19 = *((uint8_t *)v84 + 16);
      }
      v87 = (glitch::video::STechnique::Self *)((char *)v87 + 12);
      v86 = (glitch::video::SRenderPass::Self *)((char *)v86 + 56 * v19);
      v84 = (uint32_t *)*v84;
      if ( a5 == v84 )
      {
        v14 = *(uint32_t *)(a1 + 32);
        break;
      }
    }
  }
  v47 = &a8[a7];
  if ( a8 != v47 )
  {
    v48 = a8;
    do
    {
      v49 = *v48;
      if ( v14 != 0 )
      {
        v50 = *(volatile int32_t **)v49;
        v51 = *(uint32_t *)v49 == 0;
        *(uint32_t *)v14 = *(uint32_t *)v49;
        if ( !v51 )
          __sync_add_and_fetch(v50, 1u);
        *(uint32_t *)(v14 + 4) = *(uint32_t *)(v49 + 4);
        *(uint8_t *)(v14 + 8) = *(uint8_t *)(v49 + 8);
        *(uint8_t *)(v14 + 9) = *(uint8_t *)(v49 + 9);
        *(uint8_t *)(v14 + 10) = *(uint8_t *)(v49 + 10);
        *(uint8_t *)(v14 + 11) = *(uint8_t *)(v49 + 11);
        *(uint16_t *)(v14 + 12) = *(uint16_t *)(v49 + 12);
        *(uint16_t *)(v14 + 14) = *(uint16_t *)(v49 + 14);
      }
      ++v48;
      v14 += 16;
    }
    while ( v47 != v48 );
  }
  if ( *(uint32_t *)(a1 + 20) != 0 )
    memset(*(void **)(a1 + 36), 0, *(uint32_t *)(a1 + 20));
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v18);
  if ( ((uint8_t)(uintptr_t)(v18) & 3) != 0 )
  {
    v18 += (uint8_t)(uintptr_t)(v18) & 3;
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v18);
  }
  return strcpy(v18, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::Construct  (binary VA: 0xe266c0)
// Original: glitch::video::CDefaultTexturePolicy::CDefaultTexturePolicy
// ----------------------------------------------------------------------------
glitch::video::CDefaultTexturePolicy::Self * glitch::video::CDefaultTexturePolicy::Construct(glitch::video::CDefaultTexturePolicy::Self *self, glitch::video::CTextureMemoryPoolManager::Self *a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080388);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexturePolicySelector::Construct  (binary VA: 0xe266f0)
// Original: glitch::video::ITexturePolicySelector::ITexturePolicySelector
// ----------------------------------------------------------------------------
glitch::video::ITexturePolicySelector::Self * glitch::video::ITexturePolicySelector::Construct(glitch::video::ITexturePolicySelector::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20803D0);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CSimpleTexturePolicySelector::Construct  (binary VA: 0xe26720)
// Original: glitch::video::CSimpleTexturePolicySelector::CSimpleTexturePolicySelector
// ----------------------------------------------------------------------------
int glitch::video::CSimpleTexturePolicySelector::Construct(glitch::video::ITexturePolicySelector::Self *a1, int *a2)
{
  int result;
  bool v3;

  glitch::video::ITexturePolicySelector::Construct(a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20803E8);
  result = *a2;
  v3 = *a2 == 0;
  *((uint32_t *)a1 + 2) = *a2;
  if ( !v3 )
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getImageLoader  (binary VA: 0xe26770)
// Original: glitch::video::CTextureManager::getImageLoader
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::getImageLoader(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, uint32_t *a3)
{
  uint32_t *v3;
  char v4; // bp
  int v5;
  bool v6;
  int *v8;
  uint32_t *v9;
  int v10;
  int (*v11)(int, int);
  int v12;
  char v13;
  uint32_t *v14;
  uint32_t *v15;
  int *v16;
  int v17;

  if ( *a3 != 0 )
  {
    v17 = G4_VCALL<int>(*a3, 36);
    v3 = *((uint32_t **)a2 + 12);
    v15 = *((uint32_t **)a2 + 13);
    if ( v3 != v15 )
    {
      do
      {
        v4 = G4_VCALL<int>(*v3, 16, *a3);
        G4_VCALL<void>(*a3, 24, v17, 0);
        if ( v4 != 0 )
        {
          v5 = *v3;
          v6 = *v3 == 0;
          *(uint32_t *)self = *v3;
          if ( !v6 )
            goto LABEL_7;
          return self;
        }
        ++v3;
      }
      while ( v15 != v3 );
      v8 = *((int **)a2 + 12);
      v16 = *((int **)a2 + 13);
      if ( v8 != v16 )
      {
        v9 = a3;
        while ( 1 )
        {
          v10 = *v8;
          v11 = *(int (**)(int, int))(*(uint32_t *)*v8 + 12);
          v14 = v9;
          v12 = G4_VCALL<int>(*v9, 40);
          v13 = v11(v10, v12);
          v9 = v14;
          if ( v13 != 0 )
            break;
          if ( v16 == ++v8 )
            goto LABEL_9;
        }
        v5 = *v8;
        v6 = *v8 == 0;
        *(uint32_t *)self = *v8;
        if ( v6 )
          return self;
LABEL_7:
        __sync_add_and_fetch((volatile int32_t *)(v5 + 4), 1u);
        return self;
      }
    }
  }
LABEL_9:
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::openTextureFile  (binary VA: 0xe26880)
// Original: glitch::video::CTextureManager::openTextureFile
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::openTextureFile(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, int a3)
{
  int v3;
  glitch::video::CTextureManager::Self *v4;
  int v5;
  volatile int32_t *v6;
  int v8;
  const char *v9;
  typedef int _g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  typedef uint32_t _g4_t_v12[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v12)) > _g4_s2 ? (32u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);

  v12[6] = (uint32_t)(uintptr_t)(&self);
  v3 = a3;
  v4 = self;
  { uint32_t fs = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*((uint32_t *)a2 + 10) + 444) + 32);
    (*(void (**)(uint32_t *, uint32_t, const char *))(*(uint32_t *)(uintptr_t)fs + 12))(v12, fs, **(const char ***)(uintptr_t)(*(uint32_t *)(uintptr_t)a3 + 16)); }
  v5 = v12[0];
  if ( v12[0] == 0 )
  {
    *(uint32_t *)v4 = 0;
    return v4;
  }
  if ( *(int *)(*(uint32_t *)(*(uint32_t *)v3 + 16) + 4) <= 0 )
  {
    *(uint32_t *)v4 = v12[0];
    __sync_add_and_fetch((volatile int32_t *)(v5 + 4), 1u);
LABEL_4:
    v6 = (volatile int32_t *)v12[0];
    goto LABEL_5;
  }
  G4_VCALL<void>(v12[0], 24, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v3 + 16) + 4), 0);
  v8 = *(uint32_t *)(*(uint32_t *)v3 + 16);
  v9 = *(const char **)(*(uint32_t *)v3 + 12);
  v10 = *(uint32_t *)(v8 + 8);
  v11 = (volatile int32_t *)opNew(0x24u);
  glitch::io::CLimitReadFile::Construct(
    (glitch::io::CLimitReadFile::Self *)v11,
    (const boost::intrusive_ptr<glitch::io::IReadFile> *)v12,
    v10,
    v9);
  *(uint32_t *)v4 = (uint32_t)(uintptr_t)(v11);
  if ( v11 == nullptr )
    goto LABEL_4;
  __sync_add_and_fetch(v11 + 1, 1u);
  v6 = (volatile int32_t *)v12[0];
LABEL_5:
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::reloadClientData  (binary VA: 0xe269a0)
// Original: glitch::video::CTextureManager::reloadClientData
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::reloadClientData(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2)
{
  const boost::intrusive_ptr<glitch::video::ITexture::Self> *v2;
  int v3;
  int v5;
  int v6;
  int v7;
  typedef const boost::intrusive_ptr<glitch::io::IReadFile> *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9[4];
  typedef volatile int32_t *_g4_t_v10;
  typedef uint32_t _g4_t_v11[7];
  typedef char _g4_t_v12;
  typedef char _g4_t_v13;
  typedef char _g4_t_v14;
  typedef glitch::video::CTextureManager::Self **_g4_t_v15;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v10)) > _g4_s2 ? (32u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v11)) > _g4_s3 ? (48u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (76u + sizeof(_g4_t_v12)) > _g4_s4 ? (76u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (77u + sizeof(_g4_t_v13)) > _g4_s5 ? (77u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (78u + sizeof(_g4_t_v14)) > _g4_s6 ? (78u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v15)) > _g4_s7 ? (88u + sizeof(_g4_t_v15)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 32u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 48u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 76u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 77u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 78u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 88u);

  v15 = &self;
  v2 = a2;
  v8 = (const boost::intrusive_ptr<glitch::io::IReadFile> *)(self);
  glitch::video::CTextureManager::openTextureFile((glitch::video::CTextureManager::Self *)v9, self, (int)(uintptr_t)(a2));
  v3 = 0;
  if ( v9[0] != nullptr )
  {
    glitch::video::CTextureManager::getImageLoader((glitch::video::CTextureManager::Self *)&v10, v8, v9);
    if ( v10 != nullptr )
    {
      G4_VCALL<void>(v10, 24);
      v11[0] = 1;
      v11[1] = 13;
      v11[2] = 0;
      v11[3] = 0;
      v11[4] = 1;
      v11[5] = 1;
      v11[6] = 1;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      if ( G4_VCALL<uint8_t>(v10, 32, v9[0], v11) != 0 )
      {
        v3 = 1;
        if ( G4_VCALL<uint8_t>(v10, 36, v9[0], v11, v2) == 0 )
        {
          v3 = 0;
          v7 = (*(int (**)(volatile int32_t *))(*v9[0] + 40))(v9[0]);
          glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: failed to load data"), v7);
        }
      }
      else
      {
        v5 = (*(int (**)(volatile int32_t *))(*v9[0] + 40))(v9[0]);
        glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: corrupt header"), v5);
      }
    }
    else
    {
      v6 = (*(int (**)(volatile int32_t *))(*v9[0] + 40))(v9[0]);
      glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: no available loader"), v6);
    }
    if ( v10 != nullptr )
      sub_5459C0(v10);
    if ( v9[0] != nullptr )
      sub_5459C0(v9[0]);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getTextureFileName  (binary VA: 0xe26b70)
// Original: glitch::video::CTextureManager::getTextureFileName
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::getTextureFileName(glitch::video::CTextureManager::Self *self, uint16_t a2)
{
  int v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;

  glf::Mutex::Lock((pthread_mutex_t **)self + 39);
  v2 = *((uint32_t *)self + 5);
  v3 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      v3 = (uint32_t *)(v4 + 16);
  }
  v5 = 0;
  if ( *v3 != 0 )
  {
    glf::SpinLock::Lock((volatile int32_t **)self + 9);
    v6 = *(uint32_t *)(*((uint32_t *)self + 5) + 4 * a2);
    glf::SpinLock::Unlock((glitch::video::CTextureManager::Self *)((char *)self + 36));
    v5 = *(uint32_t *)(v6 + 8);
    if ( *(uint32_t *)(v5 - 12) == 0 )
      v5 = 0;
  }
  glf::Mutex::Unlock((pthread_mutex_t **)self + 39);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getTextureRequestedFormat  (binary VA: 0xe26c20)
// Original: glitch::video::CTextureManager::getTextureRequestedFormat
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::getTextureRequestedFormat(int a1, uint16_t a2, uint32_t *a3, uint32_t *a4)
{
  int v4;
  uint32_t *v5;
  int v6;
  char v7;
  int v8;
  uint8_t v10;

  glf::Mutex::Lock((pthread_mutex_t **)(a1 + 156));
  v4 = *(uint32_t *)(a1 + 20);
  v5 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid);
  if ( a2 < (unsigned int)(((int32_t)(*(uint32_t *)(a1 + 24) - v4)) >> 2) )
  {
    v6 = *(uint32_t *)(v4 + 4 * a2);
    if ( v6 != 0 )
      v5 = (uint32_t *)(v6 + 16);
  }
  v7 = 0;
  if ( *v5 != 0 )
  {
    glf::SpinLock::Lock((volatile int32_t **)(a1 + 36));
    v8 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * a2);
    glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 36));
    *a3 = *(uint16_t *)(v8 + 12);
    *a4 = *(uint16_t *)(v8 + 14);
    v7 = 1;
  }
  v10 = v7;
  glf::Mutex::Unlock((pthread_mutex_t **)(a1 + 156));
  return v10;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getHashName  (binary VA: 0xe26ce0)
// Original: glitch::video::CTextureManager::getHashName
// ----------------------------------------------------------------------------
char ** glitch::video::CTextureManager::getHashName(char **self, const char *a2, const char *a3)
{
  char **v3;
  int v4;
  const char *v5;
  size_t v6;
  size_t v7;
  unsigned int v8;
  int *v9;
  size_t v10;
  size_t v11;
  unsigned int v12;
  int v13;
  size_t v14;
  const char *v16;
  const char *v17;
  size_t v18;
  size_t v19;
  unsigned int v20;
  int v21;
  char *v22;
  size_t v23;
  int *v24;
  int v25;
  int v26;
  int v27;
  typedef size_t _g4_t_v28;
  typedef size_t _g4_t_n;
  typedef size_t _g4_t_na;
  typedef size_t _g4_t_nb;
  typedef size_t _g4_t_nc;
  typedef size_t _g4_t_nd;
  typedef size_t _g4_t_ne;
  typedef size_t _g4_t_v35;
  typedef size_t _g4_t_v36;
  typedef size_t _g4_t_v37;
  typedef size_t _g4_t_v38;
  typedef int *_g4_t_v39;
  typedef void (*_g4_t_v40)(char **);
  typedef void *_g4_t_v41;
  typedef char *_g4_t_v42;
  typedef void *_g4_t_destc;
  typedef char *_g4_t_dest;
  typedef int *_g4_t_desta;
  typedef int *_g4_t_destb;
  typedef volatile int32_t *_g4_t_v47;
  typedef char *_g4_t_v48;
  typedef glitch::video::CTextureManager::Self **_g4_t_v49;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_n)) > _g4_s1 ? (12u + sizeof(_g4_t_n)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_na)) > _g4_s2 ? (12u + sizeof(_g4_t_na)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_nb)) > _g4_s3 ? (12u + sizeof(_g4_t_nb)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_nc)) > _g4_s4 ? (12u + sizeof(_g4_t_nc)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_nd)) > _g4_s5 ? (12u + sizeof(_g4_t_nd)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_ne)) > _g4_s6 ? (12u + sizeof(_g4_t_ne)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v35)) > _g4_s7 ? (16u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v36)) > _g4_s8 ? (16u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v37)) > _g4_s9 ? (16u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v38)) > _g4_s10 ? (16u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (16u + sizeof(_g4_t_v39)) > _g4_s11 ? (16u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (20u + sizeof(_g4_t_v40)) > _g4_s12 ? (20u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v41)) > _g4_s13 ? (24u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v42)) > _g4_s14 ? (24u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_destc)) > _g4_s15 ? (28u + sizeof(_g4_t_destc)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_dest)) > _g4_s16 ? (28u + sizeof(_g4_t_dest)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_desta)) > _g4_s17 ? (28u + sizeof(_g4_t_desta)) : _g4_s17,
    _g4_s19 = (28u + sizeof(_g4_t_destb)) > _g4_s18 ? (28u + sizeof(_g4_t_destb)) : _g4_s18,
    _g4_s20 = (32u + sizeof(_g4_t_v47)) > _g4_s19 ? (32u + sizeof(_g4_t_v47)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v48)) > _g4_s20 ? (44u + sizeof(_g4_t_v48)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_v49)) > _g4_s21 ? (56u + sizeof(_g4_t_v49)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 12u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 12u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 12u);
  _g4_t_nc &nc = *reinterpret_cast<_g4_t_nc *>(_g4_sf + 12u);
  _g4_t_nd &nd = *reinterpret_cast<_g4_t_nd *>(_g4_sf + 12u);
  _g4_t_ne &ne = *reinterpret_cast<_g4_t_ne *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 16u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 16u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 20u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 24u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 24u);
  _g4_t_destc &destc = *reinterpret_cast<_g4_t_destc *>(_g4_sf + 28u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 28u);
  _g4_t_desta &desta = *reinterpret_cast<_g4_t_desta *>(_g4_sf + 28u);
  _g4_t_destb &destb = *reinterpret_cast<_g4_t_destb *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 32u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 56u);

  v49 = (glitch::video::CTextureManager::Self **)&self;
  v3 = self;
  v4 = *((uint32_t *)a2 + 37);
  v5 = a3;
  if ( (v4 & 8) == 0 )
  {
    if ( (v4 & 4) == 0 )
    {
      if ( a3 != nullptr )
      {
        v6 = strlen(a3);
        if ( v5 == &v5[v6] )
        {
          dest = (char *)(uintptr_t)(byte_20D3E78);
LABEL_14:
          *v3 = dest;
          return v3;
        }
        v7 = v6;
        if ( v6 <= 0x3FFFFFFC )
        {
          if ( v6 + 29 > 0x1000 && v6 != 0 )
          {
            v8 = v6 + 4096 - (((uint16_t)v6 + 29) & 0xFFF);
            if ( v8 > 0x3FFFFFFC )
              v8 = 1073741820;
            destc = (void *)v8;
            n = v7;
            v9 = (int *)sub_4EBDC0(v8 + 13);
            v9[1] = (int)(uintptr_t)(destc);
            v9[2] = 0;
            v10 = n;
            dest = (char *)(v9 + 3);
          }
          else
          {
            nd = v6;
            v25 = sub_4EBDC0(v6 + 13);
            v10 = nd;
            v9 = (int *)v25;
            *(uint32_t *)(v25 + 4) = nd;
            *(uint32_t *)(v25 + 8) = 0;
            dest = (char *)(v25 + 12);
            if ( nd == 1 )
            {
              *(uint8_t *)(v25 + 12) = *v5;
LABEL_12:
              if ( v9 != (int *)(uintptr_t)(&dword_20D3E6C) )
              {
                v9[2] = 0;
                *v9 = v10;
                dest[v10] = 0;
              }
              goto LABEL_14;
            }
          }
          na = v10;
          v35 = (size_t)v9;
          memcpy(dest, v5, v10);
          v9 = (int *)v35;
          v10 = na;
          goto LABEL_12;
        }
LABEL_59:
        sub_1900180("basic_string::_S_create");
      }
LABEL_47:
      sub_18FFFD0("basic_string::_S_construct null not valid");
    }
    using GetAbsPathFn = void (*)(char **, uint32_t, char **);
    GetAbsPathFn getAbsPathFn = *(GetAbsPathFn *)(**((uint32_t **)a2 + 11) + 56);
    if ( a3 == nullptr )
      goto LABEL_47;
    v11 = strlen(a3);
    if ( v5 == &v5[v11] )
    {
      v42 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_26:
      v48 = v42;
      getAbsPathFn(v3, *((uint32_t *)a2 + 11), &v48);
      if ( v42 - 12 != (char *)&dword_20D3E6C
        && __sync_fetch_and_add((volatile int32_t *)v48 - 1, 0xFFFFFFFF) <= 0 )
      {
        gll_operator_delete_arr((int)(uintptr_t)(v42 - 12));
      }
      return v3;
    }
    v28 = v11;
    if ( v11 > 0x3FFFFFFC )
      goto LABEL_59;
    if ( v11 + 29 > 0x1000 && v11 != 0 )
    {
      v12 = v11 + 4096 - (((uint16_t)v11 + 29) & 0xFFF);
      if ( v12 > 0x3FFFFFFC )
        v12 = 1073741820;
      v41 = (void *)v12;
      v13 = sub_4EBDC0(v12 + 13);
      *(uint32_t *)(v13 + 8) = 0;
      *(uint32_t *)(v13 + 4) = (uint32_t)(uintptr_t)(v41);
      desta = (int *)v13;
      v42 = (char *)(v13 + 12);
      v14 = v28;
    }
    else
    {
      v26 = sub_4EBDC0(v11 + 13);
      v14 = v28;
      *(uint32_t *)(v26 + 8) = 0;
      *(uint32_t *)(v26 + 4) = v28;
      desta = (int *)v26;
      v42 = (char *)(v26 + 12);
      if ( v28 == 1 )
      {
        *(uint8_t *)(v26 + 12) = *v5;
LABEL_24:
        if ( desta != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          desta[2] = 0;
          *desta = v28;
          v42[v28] = 0;
        }
        goto LABEL_26;
      }
    }
    memcpy(v42, v5, v14);
    goto LABEL_24;
  }
  (*(void (**)(volatile int32_t **, uint32_t, const char *))(**((uint32_t **)a2 + 11) + 12))(&v47, *((uint32_t *)a2 + 11), v5);
  if ( v47 == nullptr )
  {
    sub_E01AB0(v3, v5);
    goto LABEL_43;
  }
  v16 = (const char *)G4_VCALL<int>(v47, 40);
  v17 = v16;
  if ( v16 == nullptr )
    goto LABEL_47;
  v18 = strlen(v16);
  if ( v17 != &v17[v18] )
  {
    v19 = v18;
    if ( v18 > 0x3FFFFFFC )
      goto LABEL_59;
    if ( v18 + 29 > 0x1000 && v18 != 0 )
    {
      v20 = v18 + 4096 - (((uint16_t)v18 + 29) & 0xFFF);
      v21 = 1073741820;
      v36 = v19;
      if ( v20 <= 0x3FFFFFFC )
        v21 = v20;
      nb = v21;
      destb = (int *)sub_4EBDC0(v21 + 13);
      destb[1] = nb;
      destb[2] = 0;
      v22 = (char *)(destb + 3);
      v23 = v36;
    }
    else
    {
      v38 = v18;
      v27 = sub_4EBDC0(v18 + 13);
      v23 = v38;
      v22 = (char *)(v27 + 12);
      destb = (int *)v27;
      *(uint32_t *)(v27 + 4) = v38;
      *(uint32_t *)(v27 + 8) = 0;
      if ( v38 == 1 )
      {
        *(uint8_t *)(v27 + 12) = *v17;
LABEL_38:
        if ( destb != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          destb[2] = 0;
          *destb = v23;
          v22[v23] = 0;
        }
        goto LABEL_40;
      }
    }
    nc = (size_t)v22;
    v37 = v23;
    memcpy(v22, v17, v23);
    v23 = v37;
    v22 = (char *)nc;
    goto LABEL_38;
  }
  v22 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_40:
  v24 = (int *)(v22 - 12);
  if ( *((int *)v22 - 1) >= 0 )
  {
    if ( v24 == (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *v3 = v22;
      goto LABEL_43;
    }
    __sync_add_and_fetch((volatile int32_t *)v22 - 1, 1u);
    *v3 = v22;
LABEL_57:
    if ( __sync_fetch_and_add((volatile int32_t *)v22 - 1, 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr((int)(uintptr_t)(v24));
    goto LABEL_43;
  }
  ne = (size_t)v22;
  v39 = (int *)(v22 - 12);
  *v3 = (char *)sub_E01840((int)(uintptr_t)(v22 - 12));
  v24 = v39;
  v22 = (char *)ne;
  if ( v39 != (int *)(uintptr_t)(&dword_20D3E6C) )
    goto LABEL_57;
LABEL_43:
  if ( v47 != nullptr )
    sub_5459C0(v47);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createImageFromFile  (binary VA: 0xe27220)
// Original: glitch::video::CTextureManager::createImageFromFile
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::createImageFromFile(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, uint32_t *a3)
{
  return (glitch::video::CTextureManager::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e27220)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createImageFromFile  (binary VA: 0xe272d0)
// Original: glitch::video::CTextureManager::createImageFromFile
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CTextureManager::createImageFromFile(volatile int32_t **self, const char *a2, int a3)
{
  return (volatile int32_t **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e272d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::writeTextureToFile  (binary VA: 0xe273e0)
// Original: glitch::video::CTextureManager::writeTextureToFile
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::writeTextureToFile(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, const char *a3, unsigned int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e273e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::writeImageToFile  (binary VA: 0xe27520)
// Original: glitch::video::CTextureManager::writeImageToFile
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::writeImageToFile(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e27520)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::markTextureAsUnloadable  (binary VA: 0xe27660)
// Original: glitch::video::CTextureManager::markTextureAsUnloadable
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::markTextureAsUnloadable(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2)
{
  char *v2;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  int v7;
  char *v8;
  typedef char *_g4_t_v10;
  typedef int _g4_t_v11[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  glf::Mutex::Lock((pthread_mutex_t **)self + 39);
  v2 = *((char **)self + 34);
  v3 = *(uint32_t *)a2;
  v10 = *((char **)self + 35);
  v11[0] = *(uint32_t *)a2;
  v4 = (v10 - v2) >> 4;
  v5 = (v10 - v2) >> 2;
  if ( v4 > 0 )
  {
    if ( v3 == *(uint32_t *)v2 )
      goto LABEL_21;
    if ( v3 == *((uint32_t *)v2 + 1) )
    {
      v2 += 4;
      goto LABEL_21;
    }
    if ( v3 == *((uint32_t *)v2 + 2) )
    {
      v2 += 8;
      goto LABEL_21;
    }
    if ( v3 == *((uint32_t *)v2 + 3) )
    {
      v8 = v2 + 12;
LABEL_20:
      v2 = v8;
LABEL_21:
      if ( v10 != v2 )
        return glf::Mutex::Unlock((pthread_mutex_t **)self + 39);
      goto LABEL_16;
    }
    while ( 1 )
    {
      --v4;
      v6 = (uint32_t *)(v2 + 16);
      v2 += 16;
      if ( v4 == 0 )
        break;
      if ( v3 == *v6 )
        goto LABEL_21;
      v8 = v2 + 4;
      if ( v3 != v6[1] )
      {
        v8 = v2 + 8;
        if ( v3 != v6[2] )
        {
          v8 = v2 + 12;
          if ( v3 != v6[3] )
            continue;
        }
      }
      goto LABEL_20;
    }
    v5 = (v10 - v2) >> 2;
  }
  if ( v5 != 2 )
  {
    if ( v5 != 3 )
    {
      if ( v5 != 1 )
        goto LABEL_16;
      goto LABEL_27;
    }
    if ( v3 == *(uint32_t *)v2 )
      goto LABEL_21;
    v2 += 4;
  }
  if ( v3 == *(uint32_t *)v2 )
    goto LABEL_21;
  v2 += 4;
LABEL_27:
  if ( v3 == *(uint32_t *)v2 )
    goto LABEL_21;
LABEL_16:
  if ( v10 == *((char **)self + 36) )
  {
    sub_DFF3E0((int *)self + 34, v11);
  }
  else
  {
    v7 = 0;
    if ( v10 != nullptr )
    {
      *(uint32_t *)v10 = v3;
      v7 = *((uint32_t *)self + 35);
    }
    *((uint32_t *)self + 35) = v7 + 4;
  }
  return glf::Mutex::Unlock((pthread_mutex_t **)self + 39);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getMinimumMipmapForFormat  (binary VA: 0xe277a0)
// Original: glitch::video::CTextureManager::getMinimumMipmapForFormat
// ----------------------------------------------------------------------------
unsigned int glitch::video::CTextureManager::getMinimumMipmapForFormat(uint32_t *a1, unsigned int a2)
{
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int i;
  unsigned int j;
  unsigned int v7;
  uint8_t *v8;
  char v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  unsigned int v14;
  int v15;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  int v24;

  v2 = a1[4];
  v3 = a1[6];
  v4 = a1[5];
  v18 = v3;
  v20 = v2;
  v19 = v4;
  for ( i = 0xFFFFFFFF; v3 != 0; v3 >>= 1 )
    ++i;
  for ( j = 0xFFFFFFFF; v4 != 0; v4 >>= 1 )
    ++j;
  v22 = 0;
  if ( v2 != 0 )
  {
    v7 = 0xFFFFFFFF;
    do
    {
      ++v7;
      v2 >>= 1;
    }
    while ( v2 != 0 );
    if ( v7 >= j )
    {
      if ( v7 < i )
        v7 = i;
      v22 = v7 + 1;
    }
    else
    {
      if ( j < i )
        j = i;
      v22 = j + 1;
    }
  }
  v8 = &glitch::video::pixel_format::detail::PFDTable[40 * a1[1]];
  v9 = 0;
  v21 = v8[37];
  v10 = 0;
  v17 = v8[36];
  v24 = v8[38];
  if ( a2 < v22 )
  {
    v10 = v22 - a2;
    v9 = v22 - a2;
  }
  v11 = v19 >> v9;
  if ( v19 >> v9 <= 0 )
    v11 = 1;
  v12 = v20 >> v9;
  if ( v20 >> v9 <= 0 )
    v12 = 1;
  v13 = v18 >> v9;
  if ( v13 <= 0 )
    v13 = 1;
  v23 = v13;
  v14 = v10;
  v15 = v23;
  if ( v17 <= v12 )
    goto LABEL_28;
  do
  {
    do
    {
      v12 = v20 >> --v14;
      if ( v20 >> v14 <= 0 )
        v12 = 1;
      v11 = v19 >> v14;
      if ( v19 >> v14 <= 0 )
        v11 = 1;
      v15 = v18 >> v14;
      if ( v18 >> v14 <= 0 )
        v15 = 1;
    }
    while ( v17 > v12 );
LABEL_28:
    ;
  }
  while ( v21 > v11 || v15 < v24 );
  a1[4] = v12;
  a1[5] = v11;
  a1[6] = v15;
  return v22 - v14;
}



// ============================================================================
// Address:   0xe27920 (size: 78 bytes)
// Symbol:    _ZN6glitch5video25CTextureMemoryPoolManagerC1EjPNS0_15CTextureManagerE
// Demangled: glitch::video::CTextureMemoryPoolManager::CTextureMemoryPoolManager(unsigned int,glitch::video::CTextureManager *)
// ============================================================================
// Alternative name is '_ZN6glitch5video25CTextureMemoryPoolManagerC2EjPNS0_15CTextureManagerE'
glitch::video::CTextureMemoryPoolManager::Self *glitch::video::CTextureMemoryPoolManager::Construct(
        glitch::video::CTextureMemoryPoolManager::Self *self,
        unsigned int a2,
        glitch::video::CTextureManager::Self *a3)
{
  *((uint32_t *)self + 3) = a2;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(a3);
  return (glitch::video::CTextureMemoryPoolManager::Self *)(uintptr_t)(glf::ReadWriteSpinLock::ReadWriteSpinLock((glitch::video::CTextureMemoryPoolManager::Self *)((char *)self + 24)));
}


// ============================================================================
// Address:   0xe27970 (size: 192 bytes)
// Symbol:    _ZN6glitch5video29CDefaultTexturePolicySelectorC2EjPNS0_15CTextureManagerE
// Demangled: glitch::video::CDefaultTexturePolicySelector::CDefaultTexturePolicySelector(unsigned int,glitch::video::CTextureManager *)
// ============================================================================
// Alternative name is '_ZN6glitch5video29CDefaultTexturePolicySelectorC1EjPNS0_15CTextureManagerE'
void (**glitch::video::CDefaultTexturePolicySelector::CDefaultTexturePolicySelector(
        glitch::video::CDefaultTexturePolicySelector::Self *self,
        unsigned int a2,
        glitch::video::CTextureManager::Self *a3))(glitch::video::CDefaultTexturePolicySelector::Self * self)
{
  glitch::video::CTextureMemoryPoolManager::Self *v3;
  volatile int32_t *v4;
  int v6[4];

  v3 = (glitch::video::CTextureMemoryPoolManager::Self *)opNew(0x60u);
  glitch::video::CTextureMemoryPoolManager::Construct(v3, a2, a3);
  v4 = (volatile int32_t *)opNew(0xCu);
  glitch::video::CDefaultTexturePolicy::Construct((glitch::video::CDefaultTexturePolicy::Self *)v4, v3);
  v6[0] = (int)(uintptr_t)(v4);
  if ( v4 != nullptr )
    __sync_add_and_fetch(v4 + 1, 1u);
  glitch::video::CSimpleTexturePolicySelector::Construct((glitch::video::ITexturePolicySelector::Self *)(self), v6);
  if ( v6[0] != 0 )
    sub_5459C0((volatile int32_t *)v6[0]);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080400);
  return (void (**)(glitch::video::CDefaultTexturePolicySelector::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2080400));
}


// ============================================================================
// Address:   0xe27a30 (size: 192 bytes)
// Symbol:    _ZN6glitch5video29CDefaultTexturePolicySelectorC2EPNS0_15CTextureManagerE
// Demangled: glitch::video::CDefaultTexturePolicySelector::CDefaultTexturePolicySelector(glitch::video::CTextureManager *)
// ============================================================================
// Alternative name is '_ZN6glitch5video29CDefaultTexturePolicySelectorC1EPNS0_15CTextureManagerE'
void (**glitch::video::CDefaultTexturePolicySelector::CDefaultTexturePolicySelector(
        glitch::video::CDefaultTexturePolicySelector::Self *self,
        glitch::video::CTextureManager::Self *a2))(glitch::video::CDefaultTexturePolicySelector::Self * self)
{
  glitch::video::CTextureMemoryPoolManager::Self *v2;
  volatile int32_t *v3;
  int v5[4];

  v2 = (glitch::video::CTextureMemoryPoolManager::Self *)opNew(0x60u);
  glitch::video::CTextureMemoryPoolManager::Construct(v2, 0x4000000u, a2);
  v3 = (volatile int32_t *)opNew(0xCu);
  glitch::video::CDefaultTexturePolicy::Construct((glitch::video::CDefaultTexturePolicy::Self *)v3, v2);
  v5[0] = (int)(uintptr_t)(v3);
  if ( v3 != nullptr )
    __sync_add_and_fetch(v3 + 1, 1u);
  glitch::video::CSimpleTexturePolicySelector::Construct((glitch::video::ITexturePolicySelector::Self *)(self), v5);
  if ( v5[0] != 0 )
    sub_5459C0((volatile int32_t *)v5[0]);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080400);
  return (void (**)(glitch::video::CDefaultTexturePolicySelector::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2080400));
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureMemoryPoolManager::touch  (binary VA: 0xe27af0)
// Original: glitch::video::CTextureMemoryPoolManager::touch
// ----------------------------------------------------------------------------
int glitch::video::CTextureMemoryPoolManager::touch(glitch::video::CTextureMemoryPoolManager::Self *self, glitch::video::ITexture::Self *a2)
{
  int result;

  result = *((uint32_t *)a2 + 4);
  *(uint32_t *)(result + 68) = glitch::os::Timer::TickCount[0];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::touch  (binary VA: 0xe27b10)
// Original: glitch::video::CDefaultTexturePolicy::touch
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::touch(glitch::video::CTextureMemoryPoolManager::Self **self, glitch::video::ITexture::Self *a2)
{
  return glitch::video::CTextureMemoryPoolManager::touch(*(self + 2), a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureMemoryPoolManager::getSpaceLeft  (binary VA: 0xe27b40)
// Original: glitch::video::CTextureMemoryPoolManager::getSpaceLeft
// ----------------------------------------------------------------------------
int glitch::video::CTextureMemoryPoolManager::getSpaceLeft(glitch::video::CTextureMemoryPoolManager::Self *self)
{
  int v1;

  glf::ReadWriteSpinLock::readLockImpl((glitch::video::CTextureMemoryPoolManager::Self *)((char *)self + 24), 0xFFFFFFFF);
  v1 = *((uint32_t *)self + 3) - *((uint32_t *)self + 4);
  glf::ReadWriteSpinLock::readUnlock((glitch::video::CTextureMemoryPoolManager::Self *)((char *)self + 24));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getByteOffset  (binary VA: 0xe27ba0)
// Original: glitch::video::CVirtualTexture::getByteOffset
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::getByteOffset(glitch::video::CVirtualTexture::Self *self, uint8_t a2)
{
  int v2;
  int v3;
  int v4;
  uint8_t *v5;
  int v7;
  int v8;

  v8 = *((int *)self + 9) >> a2;
  v2 = *((int *)self + 10) >> a2;
  v3 = *((int *)self + 11) >> a2;
  v7 = v3 * G4_VCALL<int>(self, 44, a2);
  v4 = v7 + v2 * G4_VCALL<int>(self, 36, a2);
  v5 = &glitch::video::pixel_format::detail::PFDTable[40 * ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F)];
  return v4 + v8 * (unsigned int)(uint8_t)v5[21] / (uint8_t)v5[36];
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getDataInternal  (binary VA: 0xe27c60)
// Original: glitch::video::CVirtualTexture::getDataInternal
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::getDataInternal(glitch::video::CVirtualTexture::Self *a1, int a2, uint8_t a3)
{
  glitch::video::CVirtualTexture::Self *v3;
  int v4;

  v3 = *((glitch::video::CVirtualTexture::Self **)a1 + 2);
  if ( v3 == nullptr )
    v3 = a1;
  v4 = G4_VCALL<int>(v3, 68, a2, a3);
  return v4 + glitch::video::CVirtualTexture::getByteOffset(a1, a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getDataInternal  (binary VA: 0xe27cd0)
// Original: glitch::video::CVirtualTexture::getDataInternal
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::getDataInternal(glitch::video::CVirtualTexture::Self *self, uint8_t a2)
{
  glitch::video::CVirtualTexture::Self *v2;
  int v3;

  v2 = *((glitch::video::CVirtualTexture::Self **)self + 2);
  if ( v2 == nullptr )
    v2 = self;
  v3 = G4_VCALL<int>(v2, 64, a2);
  return v3 + glitch::video::CVirtualTexture::getByteOffset(self, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getDataInternal  (binary VA: 0xe27d40)
// Original: glitch::video::CVirtualTexture::getDataInternal
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::getDataInternal(glitch::video::CVirtualTexture::Self *self)
{
  glitch::video::CVirtualTexture::Self *v1;
  int v2;

  v1 = *((glitch::video::CVirtualTexture::Self **)self + 2);
  if ( v1 == nullptr )
    v1 = self;
  v2 = G4_VCALL<int>(v1, 60);
  return v2 + glitch::video::CVirtualTexture::getByteOffset(self, 0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::map  (binary VA: 0xe27da0)
// Original: glitch::video::CVirtualTexture::map
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::map(glitch::video::CVirtualTexture::Self *a1, int a2, int a3, uint8_t a4)
{
  glitch::video::CVirtualTexture::Self *v4;
  int v5;

  v4 = *((glitch::video::CVirtualTexture::Self **)a1 + 2);
  if ( v4 == nullptr )
    v4 = a1;
  v5 = G4_VCALL<int>(v4, 52, a2, a3, a4);
  return v5 + glitch::video::CVirtualTexture::getByteOffset(a1, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae27e20  (binary VA: 0xe27e20)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae27e20()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20322E0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::getPackedType  (binary VA: 0xe27e40)
// Original: glitch::video::pixel_format::getPackedType
// ----------------------------------------------------------------------------
char glitch::video::pixel_format::getPackedType(int a1)
{
  uint8_t *v1;
  int v2;
  uint8_t v3;

  v1 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v2 = (uint8_t)v1[20];
  v3 = v1[23];
  if ( (*v1 & 0x40) == 0 && v3 != 1 )
  {
    if ( v1[20] != 0 )
    {
      if ( v2 == 1 )
      {
        LOBYTE(v2) = 2;
        if ( v3 != 2 )
          LOBYTE(v2) = -1;
      }
      else
      {
        LOBYTE(v2) = -1;
      }
    }
    else
    {
      LOBYTE(v2) = 2 - (v3 < 3u);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeRelativeSwizzleTable  (binary VA: 0xe2bb80)
// Original: glitch::video::pixel_format::computeRelativeSwizzleTable
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::computeRelativeSwizzleTable(int a1, int a2, int a3)
{
  int result;
  uint8_t *v4;
  uint8_t *v5;
  int v6;
  int v7;
  char v8;
  char v9; // di
  uint8_t *v10;
  int v11;

  result = a3;
  v4 = &glitch::video::pixel_format::detail::PFDTable[40 * a2];
  v5 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  *(uint8_t *)(a3 + (uint8_t)v4[32]) = v5[32];
  v11 = *(uint32_t *)v4;
  if ( (*(uint32_t *)v4 & 4) == 0 )
  {
    v6 = (uint8_t)v4[33];
    v7 = (uint8_t)v4[34];
    v8 = v5[33];
    v9 = v5[34];
    *(uint8_t *)(a3 + v6) = v8;
    *(uint8_t *)(a3 + v7) = v9;
  }
  v10 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  if ( (*v10 & 1) != 0 && (v11 & 1) != 0 )
    *(uint8_t *)(a3 + (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a2 + 35]) = v10[35];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::getFormat  (binary VA: 0xe2bc30)
// Original: glitch::video::pixel_format::getFormat
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::getFormat(glitch::video::pixel_format::Self *self, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4;
  uint8_t *v5;

  v4 = 0;
  v5 = &glitch::video::pixel_format::detail::PFDTable[4];
  do
  {
    if ( *(glitch::video::pixel_format::Self **)v5 == self
      && *((uint32_t *)v5 + 1) == a2
      && *((uint32_t *)v5 + 2) == a3
      && *((uint32_t *)v5 + 3) == a4 )
    {
      return v4;
    }
    ++v4;
    v5 += 40;
  }
  while ( v4 != 55 );
  return 54;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::loadTextureHeader  (binary VA: 0xe2bca0)
// Original: glitch::video::CImageLoaderDDS::loadTextureHeader
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderDDS_loadTextureHeader(int a1, int a2, int a3) __asm__("_ZN6glitch5video15CImageLoaderDDS17loadTextureHeaderEiiiiiiiiiiiiiiiiiiiiiiiiijjiijiiiiiiiiiiiiijiPNS0_12pixel_format4SelfES4_jjii");
extern "C" int g4_CImageLoaderDDS_loadTextureHeader(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e2bca0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computePitch  (binary VA: 0xe2c1c0)
// Original: glitch::video::pixel_format::computePitch
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::computePitch(int a1, int a2)
{
  uint8_t *v2;
  unsigned int v3;

  v2 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v3 = v2[36];
  if ( v3 <= 1 )
    return ((unsigned int)v2[22] * a2) >> 3;
  else
    return v2[21] * ((v3 + a2 - 1) / v3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getPitch  (binary VA: 0xe2c230)
// Original: glitch::video::ITexture::getPitch
// ----------------------------------------------------------------------------
unsigned int glitch::video::ITexture::getPitch(glitch::video::ITexture::Self *self)
{
  return glitch::video::pixel_format::computePitch(
           (*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F,
           *((uint32_t *)self + 5));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getPitch  (binary VA: 0xe2c270)
// Original: glitch::video::ITexture::getPitch
// ----------------------------------------------------------------------------
unsigned int glitch::video::ITexture::getPitch(glitch::video::ITexture::Self *self, uint8_t a2)
{
  int v2;

  if ( ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 3) & 7) == 1 )
    return (*(int (**)(glitch::video::ITexture::Self *))(*(uint32_t *)self + 32))(self);
  v2 = 1;
  if ( *((int *)self + 5) >> a2 > 0 )
    v2 = *((int *)self + 5) >> a2;
  return glitch::video::pixel_format::computePitch((*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F, v2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeSizeInBytes  (binary VA: 0xe2c6e0)
// Original: glitch::video::pixel_format::computeSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::computeSizeInBytes(int a1, int a2, int a3)
{
  unsigned int v3;
  unsigned int v4;
  unsigned int result;

  v3 = glitch::video::pixel_format::computePitch(a1, a2);
  v4 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 37];
  if ( v4 <= 1 )
    result = v3 * a3;
  else
    result = v3 * ((v4 + a3 - 1) / v4);
  if ( result < (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 39] )
    return (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 39];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeSizeInBytes  (binary VA: 0xe2c770)
// Original: glitch::video::pixel_format::computeSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::computeSizeInBytes(int a1, int a2, int a3, int a4)
{
  return a4 * glitch::video::pixel_format::computeSizeInBytes(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeMipmapSizeInBytes  (binary VA: 0xe2c7b0)
// Original: glitch::video::pixel_format::computeMipmapSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::computeMipmapSizeInBytes(int a1, unsigned int a2, unsigned int a3, char a4, char a5)
{
  int v5;
  int v6;

  v5 = a2;
  if ( a5 == 0 )
  {
    v5 = a2 >> a4;
    if ( a2 >> a4 == 0 )
      v5 = 1;
  }
  v6 = a3 >> a4;
  if ( a3 >> a4 == 0 )
    v6 = 1;
  return glitch::video::pixel_format::computeSizeInBytes(a1, v5, v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeMipmapSizeInBytes  (binary VA: 0xe2c810)
// Original: glitch::video::pixel_format::computeMipmapSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::computeMipmapSizeInBytes(int a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5, char a6)
{
  int v6;
  int v7;
  int v8;

  v6 = a2;
  if ( a6 == 0 )
  {
    v6 = a2 >> a5;
    if ( a2 >> a5 == 0 )
      v6 = 1;
  }
  v7 = a3 >> a5;
  if ( a3 >> a5 == 0 )
    v7 = 1;
  v8 = a4 >> a5;
  if ( a4 >> a5 == 0 )
    v8 = 1;
  return glitch::video::pixel_format::computeSizeInBytes(a1, v6, v7, v8);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextImageImpl  (binary VA: 0xe2cd40)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextImageImpl
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextImageImpl(int a1, uint32_t *a2, unsigned int *a3, uint8_t *a4)
{
  unsigned int v4;
  unsigned int v5;
  int v7;
  char v8;
  uint8_t v9;
  int v10;
  char v11;
  int v12;
  unsigned int v13;

  v4 = *(uint8_t *)(a1 + 38);
  v9 = 0;
  v5 = *(uint8_t *)(a1 + 36);
  if ( v4 < v5 )
  {
    v11 = *(uint8_t *)(a1 + 39);
    *a3 = v4;
    *a4 = v11 - *(uint8_t *)(a1 + 20);
    v10 = v5;
    v13 = glitch::video::pixel_format::computeMipmapSizeInBytes(
            *(uint32_t *)(*(uint32_t *)(a1 + 28) + 4),
            *(uint32_t *)(a1 + 8),
            *(uint32_t *)(a1 + 12),
            *(uint32_t *)(a1 + 16),
            v11,
            0);
    v12 = *(uint32_t *)(a1 + 4);
    v7 = G4_VCALL<int>(a2, 8, *a3, (uint8_t)*a4);
    a2[1] = v7;
    if ( G4_VCALL<int>(v12, 12, v7, v13) == v13 )
    {
      v8 = v11 + 1;
      if ( v11 + 1 != *(uint8_t *)(a1 + 21) )
      {
LABEL_5:
        *(uint8_t *)(a1 + 39) = v8;
        *(uint8_t *)(a1 + 38) = v4;
        return 1;
      }
      if ( v10 <= (int)++v4
        || G4_VCALL<uint8_t>(v12, 24, *(uint32_t *)(a1 + 32), 1) != 0 )
      {
        v8 = *(uint8_t *)(a1 + 20);
        goto LABEL_5;
      }
    }
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterKTX::writeTexture  (binary VA: 0xe2cea0)
// Original: glitch::video::CImageWriterKTX::writeTexture
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterKTX::writeTexture(int a1, int *a2, int *a3, uint32_t *a4, uint8_t a5)
{
  int *v5;
  int v6;
  int v7;
  int result;
  unsigned int v9;
  uint32_t *v10;
  int *v11;
  uint32_t *v12;
  int v13;
  int v14;
  typedef int *_g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef unsigned int _g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v21;
  typedef unsigned int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24;
  typedef uint8_t _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint32_t _g4_t_v28[19];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v18)) > _g4_s3 ? (16u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v19)) > _g4_s4 ? (20u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v21)) > _g4_s5 ? (32u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v22)) > _g4_s6 ? (36u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v23)) > _g4_s7 ? (40u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (46u + sizeof(_g4_t_v24)) > _g4_s8 ? (46u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (47u + sizeof(_g4_t_v25)) > _g4_s9 ? (47u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v26)) > _g4_s10 ? (48u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v27)) > _g4_s11 ? (60u + sizeof(_g4_t_v27)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v28)) > _g4_s12 ? (64u + sizeof(_g4_t_v28)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 40u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 46u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 47u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 48u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 64u);

  v5 = a2;
  v28[3] = 67305985;
  v6 = *a3;
  v19 = a3[1];
  v18 = a3[4];
  v17 = a3[5];
  v16 = a3[6];
  v28[0] = 1481919403;
  v28[1] = -1154404064;
  v28[2] = 169478669;
  v28[9] = v18;
  if ( v6 != 0 )
  {
    v28[10] = v17;
    if ( v6 == 2 )
    {
      v28[12] = 0;
      v28[11] = v16;
      v7 = 1;
    }
    else
    {
      v28[11] = 0;
      v28[12] = 0;
      v7 = 5 * (v6 == 3) + 1;
    }
  }
  else
  {
    memset(&v28[10], 0, 12);
    v7 = 1;
  }
  v28[13] = v7;
  v28[14] = a5;
  v28[15] = 0;
  switch ( v19 )
  {
    case 0:
      v28[4] = 6409;
      v28[5] = 1;
      v28[6] = 5121;
      v28[7] = 32832;
      v28[8] = 6409;
      goto LABEL_11;
    case 1:
      v28[4] = 6409;
      v28[5] = 2;
      v28[6] = 5123;
      v28[7] = 32834;
      v28[8] = 6409;
      goto LABEL_11;
    case 2:
      v28[4] = 6406;
      v28[5] = 5121;
      v28[6] = 1;
      v28[7] = 32828;
      v28[8] = 6406;
      goto LABEL_11;
    case 4:
      v28[4] = 6410;
      v28[5] = 1;
      v28[6] = 5121;
      v28[7] = 32837;
      v28[8] = 6410;
      goto LABEL_11;
    case 5:
      v28[4] = 6407;
      v28[5] = 2;
      v28[6] = 33635;
      v28[7] = 32848;
      v28[8] = 6407;
      goto LABEL_11;
    case 6:
      v28[4] = 32993;
      v28[5] = 2;
      v28[6] = 33637;
      v28[7] = 32854;
      v28[8] = 6408;
      goto LABEL_11;
    case 7:
      v28[4] = 6408;
      v28[5] = 2;
      v28[6] = 32819;
      v28[7] = 32854;
      v28[8] = 6408;
      goto LABEL_11;
    case 9:
      v28[4] = 32993;
      v28[5] = 2;
      v28[6] = 33638;
      v28[7] = 32855;
      v28[8] = 6408;
      goto LABEL_11;
    case 10:
      v28[4] = 6408;
      v28[5] = 2;
      v28[6] = 32820;
      v28[7] = 32855;
      v28[8] = 6408;
      goto LABEL_11;
    case 11:
      v28[4] = 6407;
      v28[5] = 1;
      v28[6] = 5121;
      v28[7] = 32849;
      v28[8] = 6407;
      goto LABEL_11;
    case 12:
      v28[4] = 32992;
      v28[5] = 1;
      v28[6] = 5121;
      v28[7] = 32849;
      v28[8] = 6407;
      goto LABEL_11;
    case 13:
      v28[4] = 32993;
      v28[5] = 4;
      v28[6] = 32821;
      v28[7] = 32856;
      v28[8] = 6408;
      goto LABEL_11;
    case 14:
      v28[4] = 32993;
      v28[5] = 1;
      v28[6] = 5121;
      v28[7] = 32856;
      v28[8] = 6408;
      goto LABEL_11;
    case 15:
      v28[4] = 6408;
      v28[5] = 1;
      v28[6] = 5121;
      v28[7] = 32856;
      v28[8] = 6408;
      goto LABEL_11;
    case 16:
      v28[4] = 6408;
      v28[5] = 4;
      v28[6] = 32821;
      v28[7] = 32856;
      v28[8] = 6408;
      goto LABEL_11;
    case 18:
      v28[4] = 6408;
      v28[5] = 4;
      v28[6] = 33640;
      v28[7] = 32857;
      v28[8] = 6408;
      goto LABEL_11;
    case 19:
      memset(&v28[4], 0, 12);
      v28[7] = 33776;
      v28[8] = 6407;
      goto LABEL_11;
    case 20:
      memset(&v28[4], 0, 12);
      v28[7] = 33777;
      v28[8] = 6408;
      goto LABEL_11;
    case 21:
      memset(&v28[4], 0, 12);
      v28[7] = 33778;
      v28[8] = 6408;
      goto LABEL_11;
    case 22:
      memset(&v28[4], 0, 12);
      v28[7] = 33779;
      v28[8] = 6408;
      goto LABEL_11;
    case 23:
      memset(&v28[4], 0, 12);
      v28[7] = 35841;
      v28[8] = 6407;
      goto LABEL_11;
    case 24:
      memset(&v28[4], 0, 12);
      v28[7] = 35843;
      v28[8] = 6408;
      goto LABEL_11;
    case 25:
      memset(&v28[4], 0, 12);
      v28[7] = 35840;
      v28[8] = 6407;
      goto LABEL_11;
    case 26:
      memset(&v28[4], 0, 12);
      v28[7] = 35842;
      v28[8] = 6408;
      goto LABEL_11;
    case 31:
      memset(&v28[4], 0, 12);
      v28[7] = 36196;
      v28[8] = 6407;
      goto LABEL_11;
    case 34:
      memset(&v28[4], 0, 12);
      v28[7] = 35986;
      v28[8] = 6407;
      goto LABEL_11;
    case 35:
      memset(&v28[4], 0, 12);
      v28[7] = 35987;
      v28[8] = 6408;
      goto LABEL_11;
    case 36:
      memset(&v28[4], 0, 12);
      v28[7] = 34798;
      v28[8] = 6408;
      goto LABEL_11;
    case 37:
      memset(&v28[4], 0, 12);
      v28[7] = 34809;
      v28[8] = 6403;
      goto LABEL_11;
    case 38:
      memset(&v28[4], 0, 12);
      v28[7] = 34810;
      v28[8] = 33319;
      goto LABEL_11;
    case 39:
      v28[4] = 6408;
      v28[5] = 4;
      v28[6] = 36249;
      v28[7] = 36226;
      v28[8] = 6408;
      goto LABEL_11;
    case 40:
      v28[4] = 6407;
      v28[5] = 2;
      v28[6] = 36193;
      v28[7] = 34843;
      v28[8] = 6407;
      goto LABEL_11;
    case 41:
      v28[4] = 6408;
      v28[5] = 2;
      v28[6] = 36193;
      v28[7] = 34842;
      v28[8] = 6408;
      goto LABEL_11;
    case 42:
      v28[4] = 6407;
      v28[5] = 4;
      v28[6] = 5126;
      v28[7] = 34837;
      v28[8] = 6407;
      goto LABEL_11;
    case 43:
      v28[4] = 6408;
      v28[5] = 4;
      v28[6] = 5126;
      v28[7] = 34836;
      v28[8] = 6408;
      goto LABEL_11;
    case 44:
      v28[4] = 6409;
      v28[5] = 4;
      v28[6] = 5126;
      v28[7] = 34840;
      v28[8] = 6409;
      goto LABEL_11;
    case 45:
      v28[4] = 6402;
      v28[5] = 2;
      v28[6] = 5123;
      v28[7] = 33189;
      v28[8] = 6402;
      goto LABEL_11;
    case 48:
      v28[4] = 6402;
      v28[5] = 4;
      v28[6] = 5125;
      v28[7] = 33191;
      v28[8] = 6402;
      goto LABEL_11;
    case 50:
      v28[4] = 34041;
      v28[5] = 4;
      v28[6] = 34042;
      v28[7] = 35056;
      v28[8] = 34041;
LABEL_11:
      G4_VCALL<void>(a2, 12, v28, 64);
      result = 1;
      v25 = 5 * (v6 == 3) + 1;
      if ( a5 != 0 )
      {
        v22 = 0;
        v23 = 4 * a5;
        do
        {
          v26 = glitch::video::pixel_format::computeMipmapSizeInBytes(v19, v18, v17, v16, v22, 0);
          G4_VCALL<void>(v5, 12, &v26, 4);
          v9 = v26;
          v10 = a4;
          v21 = ~((uint8_t)v26 + 3) & 3;
          if ( (~((uint8_t)v26 + 3) & 3) != 0 )
          {
            v24 = 0;
            while ( 1 )
            {
              G4_VCALL<void>(v5, 12, *v10, v9);
              v14 = *v5;
              v27 = 0;
              (*(void (**)(int *, int *, int))(v14 + 12))(v5, &v27, v21);
              ++v24;
              v10 = (uint32_t *)((char *)v10 + v23);
              if ( v25 <= v24 )
                break;
              v9 = v26;
            }
          }
          else
          {
            v11 = v5;
            v12 = a4;
            v13 = 0;
            while ( 1 )
            {
              ++v13;
              v15 = v11;
              G4_VCALL<void>(v11, 12, *v12, v9);
              v12 = (uint32_t *)((char *)v12 + v23);
              v11 = v15;
              if ( v25 <= (uint8_t)v13 )
                break;
              v9 = v26;
            }
            v5 = v15;
          }
          ++v22;
          ++a4;
        }
        while ( a5 > v22 );
        result = 1;
      }
      break;
    default:
      glitch::os::Printer::logf(3, (int)(uintptr_t)("Pixel format %0x04u not supported by KTX writer"), v19);
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeSizeInBytes  (binary VA: 0xe2d8d0)
// Original: glitch::video::pixel_format::computeSizeInBytes
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::computeSizeInBytes(int a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5, char a6)
{
  int v6;
  char v7; // si
  unsigned int i;

  v6 = 0;
  if ( a5 != 0 )
  {
    v7 = a5 - 1;
    for ( i = glitch::video::pixel_format::computeMipmapSizeInBytes(a1, a2, a3, a4, a5 - 1, a6);
          ;
          i = glitch::video::pixel_format::computeMipmapSizeInBytes(a1, a2, a3, a4, v7, a6) )
    {
      v6 += i;
      if ( v7 == 0 )
        break;
      --v7;
    }
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readAllImpl  (binary VA: 0xe2d960)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readAllImpl
// ----------------------------------------------------------------------------
bool glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readAllImpl(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self, void *a2)
{
  int v2;

  v2 = *((uint8_t *)self + 36)
     * glitch::video::pixel_format::computeSizeInBytes(
         *(uint32_t *)(*((uint32_t *)self + 7) + 4),
         *((uint32_t *)self + 2),
         *((uint32_t *)self + 3),
         *((uint32_t *)self + 4),
         *((uint8_t *)self + 37),
         0);
  return v2 == (*(int (**)(uint32_t, void *, int))(**((uint32_t **)self + 1) + 12))(*((uint32_t *)self + 1), a2, v2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::computeSizeInBytes  (binary VA: 0xe2d9f0)
// Original: glitch::video::pixel_format::computeSizeInBytes
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::computeSizeInBytes(int a1, unsigned int a2, unsigned int a3, char a4, char a5)
{
  return glitch::video::pixel_format::computeSizeInBytes(a1, a2, a3, 1u, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getSizeInBytes  (binary VA: 0xe2da40)
// Original: glitch::video::CVirtualTexture::getSizeInBytes
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::getSizeInBytes(glitch::video::CVirtualTexture::Self *self)
{
  int v1;
  int v2;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  char v8;
  unsigned int v9;
  unsigned int v10;
  char v11;
  char v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;

  v1 = *((uint32_t *)self + 4);
  if ( (*(uint8_t *)(v1 + 44) & 2) != 0 )
  {
    v2 = G4_VCALL<int>(self, 28, 0);
  }
  else
  {
    v4 = 0xFFFFFFFF;
    v13 = *((uint32_t *)self + 7);
    v14 = *((uint32_t *)self + 6);
    v15 = *((uint32_t *)self + 5);
    if ( v13 != 0 )
    {
      v5 = *((uint32_t *)self + 7);
      do
      {
        ++v4;
        v5 >>= 1;
      }
      while ( v5 != 0 );
    }
    v6 = 0xFFFFFFFF;
    if ( v14 != 0 )
    {
      v7 = *((uint32_t *)self + 6);
      do
      {
        ++v6;
        v7 >>= 1;
      }
      while ( v7 != 0 );
    }
    v8 = 0;
    if ( v15 != 0 )
    {
      v9 = *((uint32_t *)self + 5);
      v10 = 0xFFFFFFFF;
      do
      {
        ++v10;
        v9 >>= 1;
      }
      while ( v9 != 0 );
      if ( v10 >= v6 )
      {
        v12 = v4;
        if ( v10 >= v4 )
          v12 = v10;
        v8 = v12 + 1;
      }
      else
      {
        v11 = v4;
        if ( v6 >= v4 )
          v11 = v6;
        v8 = v11 + 1;
      }
    }
    v2 = glitch::video::pixel_format::computeSizeInBytes((*(uint32_t *)(v1 + 36) >> 6) & 0x3F, v15, v14, v13, v8, 0);
  }
  return v2 * (5 * ((*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7) == 3) + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureMemoryPoolManager::add  (binary VA: 0xe2e070)
// Original: glitch::video::CTextureMemoryPoolManager::add
// ----------------------------------------------------------------------------
int glitch::video::CTextureMemoryPoolManager::add(glitch::video::ITexture::Self ***self, glitch::video::ITexture::Self *a2)
{
  glitch::video::ITexture::Self **v2;
  glitch::video::ITexture::Self *v3;
  int v4;
  int v5;
  glitch::video::ITexture::Self **v6;
  int v7;
  unsigned int v8;
  glitch::video::ITexture::Self **v9;
  int v10;
  glitch::video::ITexture::Self **v11;
  glf::ReadWriteSpinLock::Self *v13;
  glitch::video::ITexture::Self **v14;

  v13 = (glf::ReadWriteSpinLock::Self *)(self + 6);
  glf::ReadWriteSpinLock::readLockImpl((glf::ReadWriteSpinLock::Self *)(self + 6), 0xFFFFFFFF);
  v2 = *self;
  v14 = *(self + 1);
  v3 = a2;
  v4 = ((char *)v14 - (char *)*self) >> 4;
  v5 = v14 - *self;
  if ( v4 <= 0 )
    goto LABEL_13;
  if ( *v2 == a2 )
    goto LABEL_23;
  if ( a2 == v2[1] )
  {
    ++v2;
    goto LABEL_23;
  }
  if ( a2 == v2[2] )
  {
    v2 += 2;
    goto LABEL_23;
  }
  if ( a2 != v2[3] )
  {
    while ( 1 )
    {
      --v4;
      v6 = v2 + 4;
      v2 += 4;
      if ( v4 == 0 )
        break;
      if ( a2 == *v6 )
        goto LABEL_23;
      v11 = v2 + 1;
      if ( a2 != v6[1] )
      {
        v11 = v2 + 2;
        if ( a2 != v6[2] )
        {
          v11 = v2 + 3;
          if ( a2 != v6[3] )
            continue;
        }
      }
      goto LABEL_22;
    }
    v5 = v14 - v2;
LABEL_13:
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
      {
        if ( v5 != 1 )
          goto LABEL_16;
        goto LABEL_30;
      }
      if ( *v2 == a2 )
        goto LABEL_23;
      ++v2;
    }
    if ( *v2 == a2 )
      goto LABEL_23;
    ++v2;
LABEL_30:
    if ( *v2 != a2 )
      goto LABEL_16;
    goto LABEL_23;
  }
  v11 = v2 + 3;
LABEL_22:
  v2 = v11;
LABEL_23:
  if ( v14 != v2 )
  {
    v7 = 0;
    goto LABEL_25;
  }
LABEL_16:
  v7 = 0;
  v8 = glitch::video::pixel_format::computeSizeInBytes(
         (*(uint32_t *)(*((uint32_t *)a2 + 4) + 36) >> 6) & 0x3F,
         *((uint32_t *)a2 + 5),
         *((uint32_t *)a2 + 6),
         *((uint32_t *)a2 + 7),
         *(uint8_t *)(*((uint32_t *)a2 + 4) + 47),
         0)
     * (5 * ((*(uint32_t *)(*((uint32_t *)v3 + 4) + 36) & 7) == 3) + 1);
  if ( glitch::video::CTextureMemoryPoolManager::getSpaceLeft((glitch::video::CTextureMemoryPoolManager::Self *)self) >= v8 )
  {
    *(uint32_t *)(*((uint32_t *)a2 + 4) + 68) = glitch::os::Timer::TickCount[0];
    glf::ReadWriteSpinLock::readUnlock(v13);
    glf::ReadWriteSpinLock::writeLockImpl(v13, 0xFFFFFFFF);
    v9 = *(self + 1);
    if ( v9 == *(self + 2) )
    {
      sub_DFF3E0((int *)self, &a2);
    }
    else
    {
      v10 = 0;
      if ( v9 != nullptr )
      {
        *v9 = a2;
        v10 = (int)(uintptr_t)(*(self + 1));
      }
      *(self + 1) = (glitch::video::ITexture::Self **)(v10 + 4);
    }
    *(self + 4) = (glitch::video::ITexture::Self **)((char *)*(self + 4) + v8);
    v7 = 1;
    glf::ReadWriteSpinLock::writeUnlock(v13);
    glf::ReadWriteSpinLock::readLockImpl(v13, 0xFFFFFFFF);
  }
LABEL_25:
  glf::ReadWriteSpinLock::readUnlock(v13);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::add  (binary VA: 0xe2e290)
// Original: glitch::video::CDefaultTexturePolicy::add
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::add(glitch::video::ITexture::Self ****self, glitch::video::ITexture::Self *a2)
{
  return glitch::video::CTextureMemoryPoolManager::add(*(self + 2), a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getVRAMSize  (binary VA: 0xe2e2c0)
// Original: glitch::video::ITexture::getVRAMSize
// ----------------------------------------------------------------------------
int glitch::video::ITexture::getVRAMSize(glitch::video::ITexture::Self *self)
{
  int v1;
  int v2;
  int v3;
  uint32_t *v4;
  int v6;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  glitch::video::CTextureManager::getTextureRequestedFormat(
    *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 4) + 24) + 456),
    *((uint16_t *)self + 16),
    (uint32_t *)(&v7),
    v8);
  v1 = *((uint32_t *)self + 4);
  v2 = 0;
  v3 = 5 * ((*(uint32_t *)(v1 + 36) & 7) == 3) + 1;
  if ( *(char *)(v1 + 44) < 0 )
  {
    v6 = glitch::video::pixel_format::computeSizeInBytes(
           v7,
           *((uint32_t *)self + 5),
           *((uint32_t *)self + 6),
           *((uint32_t *)self + 7),
           *(uint8_t *)(v1 + 47),
           0);
    v1 = *((uint32_t *)self + 4);
    v2 = v3 * v6;
  }
  v4 = *(uint32_t **)(v1 + 28);
  if ( v4 != nullptr )
    v2 += v3 * glitch::video::pixel_format::computeSizeInBytes(v7, v4[5], v4[6], v4[7], *(uint8_t *)(v4[4] + 47), 0);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::setMipmapRange  (binary VA: 0xe2e3d0)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::setMipmapRange
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::setMipmapRange(int a1, uint8_t *a2)
{
  uint32_t *v2;
  unsigned int v3;
  bool v4;
  int v5;
  int v6;
  int v7;
  int v8;
  uint8_t v9;
  int v11;
  char v12;
  uint8_t v13;
  unsigned int v14;
  unsigned int v15;
  uint8_t v16;
  uint8_t v17;
  unsigned int v18;

  v2 = *(uint32_t **)(a1 + 28);
  v15 = *(uint32_t *)(a1 + 8);
  v3 = *(uint32_t *)(a1 + 12);
  v16 = *(uint8_t *)(a1 + 37);
  v14 = *(uint32_t *)(a1 + 16);
  v4 = false;
  v5 = v2[1];
  if ( *a2 == 0 && v16 <= a2[1] )
  {
    v4 = true;
    if ( *v2 == 3 )
      v4 = (glitch::video::pixel_format::computeSizeInBytes(v5, v15, v3, v14, v16, 0) & 0x7F) == 0;
  }
  *(uint8_t *)(a1 + 25) = v4;
  v6 = 0;
  v17 = *a2;
  if ( *a2 == 0 )
    goto LABEL_7;
  v18 = v3;
  v7 = v5;
  v8 = 0;
  do
  {
    v12 = v6++;
    v8 += glitch::video::pixel_format::computeMipmapSizeInBytes(v7, v15, v18, v14, v12, 0);
  }
  while ( v17 > (uint8_t)v6 );
  v6 = v8;
  v5 = v7;
  v3 = v18;
  if ( (*(uint8_t (**)(uint32_t, int, int))(**(uint32_t **)(a1 + 4) + 24))(*(uint32_t *)(a1 + 4), v6, 1) == 0 )
  {
    v11 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 4) + 40))(*(uint32_t *)(a1 + 4));
    glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: seek error"), v11);
    return 0;
  }
  else
  {
LABEL_7:
    v9 = a2[1];
    if ( v16 > v9 )
    {
      do
      {
        v13 = v9;
        v6 += glitch::video::pixel_format::computeMipmapSizeInBytes(v5, v15, v3, v14, v9, 0);
        v9 = v13 + 1;
      }
      while ( v16 > (uint8_t)(v13 + 1) );
    }
    *(uint32_t *)(a1 + 32) = v6;
    *(uint8_t *)(a1 + 39) = *a2;
    return glitch::video::IImageLoader::IDataReader::setMipmapRange(a1, (uint16_t *)(a2));
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::getSizeInBytes  (binary VA: 0xe2e5b0)
// Original: glitch::video::CVirtualTexture::getSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVirtualTexture::getSizeInBytes(glitch::video::CVirtualTexture::Self *self, uint8_t a2)
{
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  uint8_t v7;
  unsigned int v8;
  unsigned int v9;
  char v10;
  unsigned int v12;
  unsigned int v13;

  v2 = 0xFFFFFFFF;
  v3 = *((uint32_t *)self + 7);
  v12 = *((uint32_t *)self + 6);
  v13 = *((uint32_t *)self + 5);
  if ( v3 != 0 )
  {
    v4 = *((uint32_t *)self + 7);
    do
    {
      ++v2;
      v4 >>= 1;
    }
    while ( v4 != 0 );
  }
  v5 = 0xFFFFFFFF;
  if ( v12 != 0 )
  {
    v6 = *((uint32_t *)self + 6);
    do
    {
      ++v5;
      v6 >>= 1;
    }
    while ( v6 != 0 );
  }
  v7 = 0;
  if ( v13 != 0 )
  {
    v8 = *((uint32_t *)self + 5);
    v9 = 0xFFFFFFFF;
    do
    {
      ++v9;
      v8 >>= 1;
    }
    while ( v8 != 0 );
    if ( v9 >= v5 )
    {
      v10 = v2;
      if ( v9 >= v2 )
        v10 = v9;
    }
    else
    {
      v10 = v2;
      if ( v5 >= v2 )
        v10 = v5;
    }
    v7 = v10 + 1;
    if ( a2 < v7 )
      v7 = a2;
  }
  return glitch::video::pixel_format::computeMipmapSizeInBytes(
           (*(uint32_t *)(*((uint32_t *)self + 4) + 36) >> 6) & 0x3F,
           v13,
           v12,
           v3,
           v7,
           0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::convert  (binary VA: 0xe2e6a0)
// Original: glitch::video::pixel_format::convert
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::convert(int a1, char *src, unsigned int a3, int a4, char *a5, unsigned int a6, int a7, int a8, char a9, int a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e2e6a0)((uint32_t)a1, (uint32_t)(uintptr_t)src, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterJPG::writeImage  (binary VA: 0xe31030)
// Original: glitch::video::CImageWriterJPG::writeImage
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterJPG::writeImage(int a1, int a2, int *a3, int a4)
{
  return sub_E30D90(a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPNG::writeImage  (binary VA: 0xe31a30)
// Original: glitch::video::CImageWriterPNG::writeImage
// ----------------------------------------------------------------------------
int glitch::video::CImageWriterPNG::writeImage(int a1, int a2, int *a3)
{
  int v3;
  int v4;
  struct __jmp_buf_tag *env;
  int v6;
  char *src;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int i;
  struct __jmp_buf_tag *v13;
  int v15;
  int *v16;
  int v17;
  int v18;
  int v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef char *_g4_t_v23;
  typedef uint32_t *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint32_t _g4_t_v26[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v20)) > _g4_s0 ? (12u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v21)) > _g4_s1 ? (16u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v22)) > _g4_s2 ? (20u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v23)) > _g4_s3 ? (24u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v24)) > _g4_s4 ? (28u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v25)) > _g4_s5 ? (40u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v26)) > _g4_s6 ? (44u + sizeof(_g4_t_v26)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);

  v3 = 0;
  if ( a2 == 0 || *a3 == 0 )
    return v3;
  v20 = *(uint32_t *)(*a3 + 32);
  v22 = *(uint32_t *)&glitch::video::pixel_format::detail::PFDTable[40 * v20];
  if ( (v22 & 0x3A) != 0 )
  {
    glitch::os::Printer::log((int)(uintptr_t)("PGNWriter: can only handle fixed bit width RGB/L+A formats"), 3);
    return v3;
  }
  v4 = (int)(uintptr_t)(png_create_write_struct("1.4.4", 0, sub_DFD720, 0));
  v25 = v4;
  if ( v4 == 0 )
  {
    v17 = G4_VCALL<int>(a2, 28);
    glitch::os::Printer::log((int)(uintptr_t)("PNGWriter: Internal PNG create write struct failure\n"), v17, 3);
    return v3;
  }
  v26[0] = (uint32_t)(uintptr_t)(png_create_info_struct(v4));
  if ( v26[0] == 0 )
  {
    v18 = G4_VCALL<int>(a2, 28);
    glitch::os::Printer::log((int)(uintptr_t)("PNGWriter: Internal PNG create info struct failure\n"), v18, 3);
    png_destroy_write_struct(&v25, 0);
    return v3;
  }
  env = (struct __jmp_buf_tag *)png_set_longjmp_fn(v25, static_cast<void (*)(struct __jmp_buf_tag *, int)>(&longjmp), 40);
  if ( setjmp(*g4r_jmpbuf(reinterpret_cast<const void *>(env))) != 0 )
    goto LABEL_25;
  png_set_write_fn(v25, a2, glitch::video::user_write_data_fcn, 0);
  v23 = nullptr;
  v6 = *a3;
  v21 = v20;
  src = *(char **)(*a3 + 8);
  v8 = *(uint32_t *)(*a3 + 24);
  if ( (v22 & 0x40) != 0 )
  {
    v9 = *(uint32_t *)(v6 + 16);
    if ( (v22 & 1) != 0 )
    {
      v10 = 15;
      v23 = (char *)opNewArray(4 * *(uint32_t *)(v6 + 20) * v9);
      v21 = 15;
    }
    else
    {
      v10 = 11;
      v23 = (char *)opNewArray(3 * *(uint32_t *)(v6 + 20) * v9);
      v21 = 11;
    }
    if ( v23 != nullptr )
    {
      v8 = glitch::video::pixel_format::computePitch(v21, *(uint32_t *)(*a3 + 16));
      glitch::video::pixel_format::convert(
        *(uint32_t *)(*a3 + 32),
        src,
        *(uint32_t *)(*a3 + 24),
        v21,
        v23,
        v8,
        *(uint32_t *)(*a3 + 16),
        *(uint32_t *)(*a3 + 20),
        0,
        0);
      src = v23;
      v22 = *(uint32_t *)&glitch::video::pixel_format::detail::PFDTable[40 * v10];
      v6 = *a3;
      goto LABEL_12;
    }
    v15 = G4_VCALL<int>(a2, 28, 0);
    glitch::os::Printer::log((int)(uintptr_t)("PNGWriter: Internal PNG create image failure\n"), v15, 3);
LABEL_25:
    v3 = 0;
    png_destroy_write_struct(&v25, v26);
    return v3;
  }
LABEL_12:
  v11 = (v22 & 4) == 0 ? 2 : 0;
  if ( (v22 & 1) != 0 )
    LOBYTE(v11) = v11 + 4;
  png_set_IHDR(v25, v26[0], *(uint32_t *)(v6 + 16), *(uint32_t *)(v6 + 20), 8 * (v21 == 1) + 8, v11, 0, 0, 0);
  v24 = (uint32_t *)opNewArray(4 * *(uint32_t *)(*a3 + 20));
  if ( v24 != nullptr )
  {
    for ( i = 0; (int32_t)*(uint32_t *)(*a3 + 20) > i; ++i )
    {
      v24[i] = (uint32_t)(uintptr_t)(src);
      src += v8;
    }
    v13 = (struct __jmp_buf_tag *)png_set_longjmp_fn(v25, static_cast<void (*)(struct __jmp_buf_tag *, int)>(&longjmp), 40);
    if ( setjmp(*g4r_jmpbuf(reinterpret_cast<const void *>(v13))) != 0 )
    {
      v3 = 0;
      png_destroy_write_struct(&v25, v26);
    }
    else
    {
      png_set_rows(v25, v26[0], v24);
      v16 = nullptr;
      if ( (unsigned int)(v21 - 13) <= 1 )
        v16 = (int *)(uintptr_t)(off_1CB80C4[v21 - 13]);
      v3 = 1;
      png_write_png(v25, v26[0], v16);
      png_destroy_write_struct(&v25, v26);
    }
    opDeleteArray(v24);
  }
  else
  {
    v3 = 0;
    v19 = G4_VCALL<int>(a2, 28, 0);
    glitch::os::Printer::log((int)(uintptr_t)("PNGWriter: Internal PNG create row pointers failure\n"), v19, 3);
    png_destroy_write_struct(&v25, v26);
  }
  if ( v23 != nullptr )
    opDeleteArray(v23);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::swapBytes  (binary VA: 0xe31f30)
// Original: glitch::video::pixel_format::swapBytes
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::swapBytes(int a1, unsigned int a2, int a3, char a4, unsigned int a5)
{
  uint8_t *v5;
  int result;
  int v7;
  int *v8;
  uint16_t *v9;
  uint16_t *v10;
  int v11;
  unsigned int v12;
  int *v13;
  unsigned int *v14;
  int v15;
  unsigned int v16;
  uint32_t *i;
  unsigned int v18;

  v5 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  result = 0;
  if ( (*v5 & 8) != 0 )
    return result;
  if ( a4 != 0 )
    return result;
  v7 = (uint8_t)v5[20];
  if ( v7 == 0 )
    return result;
  v8 = (int *)(a2 + (a3 & 0xFFFFFFFC));
  if ( v7 == 3 || v7 == 1 )
  {
    v9 = (uint16_t *)a2;
    v10 = (uint16_t *)a5;
    if ( (int *)a2 == v8 )
      goto LABEL_14;
    v18 = (((a3 & 0xFFFFFFFC) - 4) >> 2) + 1;
    if ( 4 * (v18 >> 2) != 0 && (a2 > a5 + 16 || a5 > a2 + 16) && v18 > 4 )
    {
      v11 = 0;
      v12 = 0;
      do
      {
        ++v12;
        *(__m128i *)(a5 + v11) = _mm_or_si128(
                                   _mm_slli_epi32(_mm_and_si128(*(__m128i *)(a2 + v11), G4_BITCAST<__m128i>(xmmword_1C7C550)), 8u),
                                   _mm_srli_epi32(_mm_and_si128(*(__m128i *)(a2 + v11), G4_BITCAST<__m128i>(xmmword_1C7C560)), 8u));
        v11 += 16;
      }
      while ( v18 >> 2 > v12 );
      v13 = (int *)(16 * (v18 >> 2) + a2);
      v14 = (unsigned int *)(a5 + 16 * (v18 >> 2));
      v8 = (int *)(a2 + (a3 & 0xFFFFFFFC));
      if ( v18 == 4 * (v18 >> 2) )
        goto LABEL_13;
    }
    else
    {
      v14 = (unsigned int *)a5;
      v13 = (int *)a2;
    }
    do
    {
      v15 = *v13++;
      *v14++ = ((v15 & 0xFF00FF00) >> 8) | ((v15 & 0xFF00FF) << 8);
    }
    while ( v8 != v13 );
LABEL_13:
    v9 = (uint16_t *)(4 * v18 + a2);
    v10 = (uint16_t *)(a5 + 4 * v18);
LABEL_14:
    result = 1;
    if ( (a3 & 3) != 0 )
      *v10 = (*v9 << 8) | ((int)(uint16_t)*v9 >> 8);
    return result;
  }
  v16 = a2;
  for ( i = (uint32_t *)a5; v8 != (int *)v16; ++i )
  {
    v16 += 4;
    *i = __builtin_bswap32(*(uint32_t *)(v16 - 4));
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::unpackPalettized  (binary VA: 0xe32100)
// Original: glitch::video::pixel_format::unpackPalettized
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::unpackPalettized(uint8_t *a1, int a2, uint8_t a3, int a4, int a5, uint8_t *a6, int a7, int a8, int a9, char a10)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e32100)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::twiddleUV  (binary VA: 0xe32490)
// Original: glitch::video::pixel_format::twiddleUV
// ----------------------------------------------------------------------------
int glitch::video::pixel_format::twiddleUV(glitch::video::pixel_format::Self *self, glitch::video::pixel_format::Self *a2, unsigned int a3, unsigned int a4)
{
  glitch::video::pixel_format::Self *v4;
  unsigned int v5;
  char v6; // bp
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  char v11; // si
  unsigned int v13;

  v4 = self;
  v5 = a3;
  if ( a2 < self )
    v4 = a2;
  else
    v5 = a4;
  v13 = v5;
  if ( (unsigned int)(uintptr_t)(v4) <= 1 )
  {
    v11 = 0;
    v6 = 0;
    v9 = 0;
  }
  else
  {
    v6 = 0;
    v7 = 1;
    v8 = 1;
    v9 = 0;
    do
    {
      v10 = v9 | v7;
      if ( (v8 & a4) == 0 )
        v10 = v9;
      v9 = v10 | (2 * v7);
      if ( (v8 & a3) == 0 )
        v9 = v10;
      v8 *= 2;
      v7 *= 4;
      ++v6;
    }
    while ( (unsigned int)(uintptr_t)(v4) > v8 );
    v11 = 2 * v6;
  }
  return v9 | (v13 >> v6 << v11);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::copyTwiddling  (binary VA: 0xe32510)
// Original: glitch::video::pixel_format::copyTwiddling
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::copyTwiddling(int a1, int a2, unsigned int a3, unsigned int a4, unsigned int *a5, int a6, unsigned int a7, unsigned int a8, unsigned int *a9)
{
  uint8_t *v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int result;
  unsigned int v17;
  signed int v18;
  uint32_t *v19;
  unsigned int v20;
  uint32_t *v21;
  unsigned int v22;
  signed int v23;
  glitch::video::pixel_format::Self *v24;
  unsigned int v25;
  glitch::video::pixel_format::Self *v26;
  unsigned int v27;
  unsigned int v28;
  unsigned int v29;

  v10 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v11 = (uint8_t)v10[36];
  v12 = (uint8_t)v10[37];
  v22 = a9[1];
  v13 = *a5;
  *a9 = (*a9 - *a9 % v11) / v11;
  a9[1] = (v22 - v22 % v12) / v12;
  v24 = (glitch::video::pixel_format::Self *)(a7 / v11);
  v25 = a8 / v12;
  v26 = (glitch::video::pixel_format::Self *)(a3 / v11);
  v27 = a4 / v12;
  *a5 = (v13 - v13 % v11) / v11;
  v14 = (v13 - v13 % v11) / v11;
  v28 = (a5[1] - a5[1] % v12) / v12;
  a5[1] = v28;
  v29 = ((v11 - a5[2] % v11) % v11 + a5[2]) / v11;
  a5[2] = v29;
  v15 = ((v12 - a5[3] % v12) % v12 + a5[3]) / v12;
  a5[3] = v15;
  result = v15 - v28;
  if ( (int)(v15 - v28) > 0 )
  {
    v23 = 0;
    result = v29;
    v17 = v15;
    do
    {
      v18 = 0;
      if ( (int)(result - v14) > 0 )
      {
        do
        {
          v19 = (uint32_t *)(a6
                         + 8
                         * glitch::video::pixel_format::twiddleUV(
                             v24,
                             (glitch::video::pixel_format::Self *)v25,
                             v18 + *a9,
                             a9[1] + v23));
          v20 = v18 + *a5;
          ++v18;
          v21 = (uint32_t *)(a2
                         + 8
                         * glitch::video::pixel_format::twiddleUV(
                             v26,
                             (glitch::video::pixel_format::Self *)v27,
                             v20,
                             a5[1] + v23));
          *v19 = *v21;
          v19[1] = v21[1];
          result = a5[2];
          v14 = *a5;
        }
        while ( v18 < (int)(result - *a5) );
        v17 = a5[3];
        v28 = a5[1];
      }
      ++v23;
    }
    while ( v23 < (int)(v17 - v28) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::copy  (binary VA: 0xe326e0)
// Original: glitch::video::pixel_format::copy
// ----------------------------------------------------------------------------
signed int glitch::video::pixel_format::copy(int a1, int a2, unsigned int a3, unsigned int *a4, int a5, int a6, unsigned int a7, unsigned int *a8, signed int *a9, unsigned int *a10, signed int *a11)
{
  signed int v11;
  signed int v12;
  signed int v13;
  signed int result;
  signed int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  typedef unsigned int _g4_t_v21;
  typedef signed int _g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef unsigned int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29[2];
  typedef unsigned int _g4_t_v30[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v21)) > _g4_s0 ? (8u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v22)) > _g4_s1 ? (40u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v23)) > _g4_s2 ? (40u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v24)) > _g4_s3 ? (44u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v25)) > _g4_s4 ? (48u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v26)) > _g4_s5 ? (52u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v27)) > _g4_s6 ? (56u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v28)) > _g4_s7 ? (60u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v29)) > _g4_s8 ? (72u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v30)) > _g4_s9 ? (80u + sizeof(_g4_t_v30)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 40u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 44u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 48u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 52u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 56u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 60u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 72u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 80u);

  if ( a11 != nullptr )
  {
    v11 = a11[1];
    v22 = *a11;
    v12 = a11[3];
    v13 = a11[2];
  }
  else
  {
    v22 = 0;
    v13 = *a8;
    v12 = a8[1];
    v11 = 0;
  }
  result = *a9;
  if ( *a9 <= v13 )
  {
    v15 = a9[1];
    if ( v15 <= v12 )
    {
      v28 = *a10;
      v27 = a10[1];
      v24 = a10[2];
      v25 = a10[3];
      if ( result >= v22 )
      {
        v26 = *a10;
      }
      else
      {
        v16 = v22 - result;
        result -= v22 - result;
        v26 = v28 + v16;
      }
      v23 = a10[1];
      if ( v15 < v11 )
      {
        v17 = v11 - v15;
        v15 -= v17;
        v23 = v27 + v17;
      }
      v18 = v24 - v26;
      if ( (int)(v24 - v26 + result) > v13 )
      {
        v24 = v13 - (result - v26);
        v18 = v13 - result;
      }
      v19 = v25 - v23;
      if ( (int)(v25 - v23 + v15) > v12 )
      {
        v25 = v12 - (v15 - v23);
        v19 = v12 - v15;
      }
      if ( v19 > 0 && v18 > 0 )
      {
        if ( (unsigned int)(a2 - 23) <= 7 )
        {
          if ( a2 == a6 )
          {
            v29[0] = result;
            v30[0] = v26;
            v29[1] = v15;
            v30[3] = v25;
            v20 = a8[1];
            v21 = *a8;
            v30[1] = v23;
            v30[2] = v24;
            return glitch::video::pixel_format::copyTwiddling(a2, a1, *a4, a4[1], v30, a5, v21, v20, v29);
          }
        }
        else
        {
          return glitch::video::pixel_format::convert(
                   a2,
                   (char *)(v28 * (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a2 + 21]
                          + a3 * v27
                          + a1),
                   a3,
                   a6,
                   (char *)(a5
                          + a7 * v15
                          + (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a6 + 21] * result),
                   a7,
                   v18,
                   v19,
                   0,
                   0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::copy  (binary VA: 0xe329a0)
// Original: glitch::video::pixel_format::copy
// ----------------------------------------------------------------------------
signed int glitch::video::pixel_format::copy(int a1, int a2, unsigned int a3, unsigned int *a4, int a5, int a6, unsigned int a7, unsigned int *a8, signed int *a9)
{
  unsigned int v9;
  unsigned int v11[7];

  v11[0] = 0;
  v11[1] = 0;
  v9 = *a4;
  v11[3] = a4[1];
  v11[2] = v9;
  return glitch::video::pixel_format::copy(a1, a2, a3, a4, a5, a6, a7, a8, a9, v11, nullptr);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae32a30  (binary VA: 0xe32a30)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae32a30()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20323C0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae32a50  (binary VA: 0xe32a50)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae32a50()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20323E4));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae32a70  (binary VA: 0xe32a70)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae32a70()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20323FC));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae32a90  (binary VA: 0xe32a90)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae32a90()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032418));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae32ab0  (binary VA: 0xe32ab0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae32ab0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2032434));
}



// ============================================================================
// Address:   0xe32ad0 (size: 150 bytes)
// Symbol:    _ZN6glitch5video8ITexture12SSharedStateC2EPNS0_12IVideoDriverE
// Demangled: glitch::video::ITexture::SSharedState::SSharedState(glitch::video::IVideoDriver *)
// ============================================================================
// Alternative name is '_ZN6glitch5video8ITexture12SSharedStateC1EPNS0_12IVideoDriverE'
glitch::video::ITexture::SSharedState::Self *glitch::video::ITexture::SSharedState::Construct(
        glitch::video::ITexture::SSharedState::Self *self,
        glitch::video::IVideoDriver::Self *a2)
{
  _mm_storel_ps((double *)self + 6, g4_m128_u32(0x3F800000u));
  _mm_storeh_ps((double *)self + 7, g4_m128_u32(0x3F800000u));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(byte_20D3E78);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = -1;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint16_t *)self + 20) = -16384;
  *((uint16_t *)self + 21) = 0;
  *((uint8_t *)self + 44) = 0;
  *((uint8_t *)self + 45) = 0;
  *((uint8_t *)self + 46) = 0;
  *((uint8_t *)self + 47) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::Construct  (binary VA: 0xe32b70)
// Original: glitch::video::ITexture::ITexture
// ----------------------------------------------------------------------------
int glitch::video::ITexture::Construct(uint32_t *a1, char *s, int *a3, int a4, int a5, int a6)
{
  int v6;
  bool v7;
  size_t v8;
  size_t n;
  int v10;
  int v11;
  int v12;
  char *v13;
  int v14;
  int v15;
  int v17;
  char *v18;
  int v19;

  a1[1] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_20804A8);
  v6 = *a3;
  v7 = *a3 == 0;
  a1[2] = *a3;
  if ( !v7 )
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  if ( s == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v8 = strlen(s);
  if ( s == &s[v8] )
  {
    v13 = (char *)(uintptr_t)(byte_20D3E78);
    goto LABEL_14;
  }
  n = v8;
  if ( v8 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v8 + 29 > 0x1000 && v8 != 0 )
  {
    v10 = ((uint16_t)v8 + 29) & 0xFFF;
    v11 = 1073741820;
    if ( v8 + 4096 - v10 <= 0x3FFFFFFC )
      v11 = v8 + 4096 - v10;
    v17 = v11;
    v12 = sub_4EBDC0(v11 + 13);
    *(uint32_t *)(v12 + 4) = v17;
    *(uint32_t *)(v12 + 8) = 0;
    v13 = (char *)(v12 + 12);
    goto LABEL_11;
  }
  v12 = sub_4EBDC0(v8 + 13);
  *(uint32_t *)(v12 + 4) = n;
  *(uint32_t *)(v12 + 8) = 0;
  v13 = (char *)(v12 + 12);
  if ( n != 1 )
  {
LABEL_11:
    v19 = v12;
    v18 = v13;
    memcpy(v13, s, n);
    v13 = v18;
    v12 = v19;
    goto LABEL_12;
  }
  *(uint8_t *)(v12 + 12) = *s;
LABEL_12:
  if ( (int *)v12 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v12 + 8) = 0;
    *(uint32_t *)v12 = n;
    v13[n] = 0;
  }
LABEL_14:
  a1[3] = (uint32_t)(uintptr_t)(v13);
  v14 = *(uint32_t *)(*a3 + 8);
  if ( v14 == 0 )
    v14 = *a3;
  v15 = *(uint32_t *)(v14 + 16);
  a1[6] = a5;
  a1[4] = v15;
  a1[5] = a4;
  a1[7] = a6;
  return a6;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::Construct  (binary VA: 0xe32d30)
// Original: glitch::video::CVirtualTexture::CVirtualTexture
// ----------------------------------------------------------------------------
int glitch::video::CVirtualTexture::Construct(uint32_t *a1, char *a2, int *a3, uint32_t *a4, int a5, int a6, int a7)
{
  int result;

  glitch::video::ITexture::Construct(a1, a2, a3, a5, a6, a7);
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  *a1 = ((uint32_t)(uintptr_t)&off_2080428);
  a1[9] = *a4;
  a1[10] = a4[1];
  result = a4[2];
  a1[11] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::copy  (binary VA: 0xe32dd0)
// Original: glitch::video::ITexture::copy
// ----------------------------------------------------------------------------
int glitch::video::ITexture::copy(glitch::video::ITexture::Self *self)
{
  int v1;
  int v2;
  const void *src;
  size_t v4;
  size_t n;
  int result;
  int v7;

  if ( (*(uint8_t *)(*((uint32_t *)self + 4) + 44) & 1) == 0
    || (v7 = G4_VCALL<int>(self, 60), result = 0, v7 == 0) )
  {
    v1 = G4_VCALL<int>(self, 60);
    v2 = *((uint32_t *)self + 4);
    src = (const void *)v1;
    v4 = G4_VCALL<int>(self, 20);
    *(uint32_t *)(v2 + 16) = opNewArray(v4);
    n = G4_VCALL<int>(self, 20, 0);
    memcpy(*(void **)(*((uint32_t *)self + 4) + 16), src, n);
    *(uint8_t *)(*((uint32_t *)self + 4) + 44) |= 1u;
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::isPowerOfTwo  (binary VA: 0xe32e80)
// Original: glitch::video::ITexture::isPowerOfTwo
// ----------------------------------------------------------------------------
bool glitch::video::ITexture::isPowerOfTwo(glitch::video::ITexture::Self *self)
{
  bool result;

  result = false;
  if ( (*((uint32_t *)self + 5) & (*((uint32_t *)self + 5) - 1)) == 0
    && (*((uint32_t *)self + 6) & (*((uint32_t *)self + 6) - 1)) == 0 )
  {
    return (*((uint32_t *)self + 7) & (*((uint32_t *)self + 7) - 1)) == 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::computeSizeInBytes  (binary VA: 0xe32eb0)
// Original: glitch::video::ITexture::computeSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::ITexture::computeSizeInBytes(glitch::video::ITexture::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v5;
  int v6;

  v1 = *((uint32_t *)self + 4);
  v2 = 5 * ((*(uint32_t *)(v1 + 36) & 7) == 3);
  if ( (*(uint8_t *)(v1 + 44) & 2) != 0 )
  {
    v6 = 5 * ((*(uint32_t *)(v1 + 36) & 7) == 3);
    v5 = G4_VCALL<int>(self, 28, 0);
    return v5
         + v6
         * ((G4_VCALL<int>(self, 28, 0) + 127) & 0xFFFFFF80);
  }
  else
  {
    v3 = *(uint32_t *)(*(uint32_t *)(v1 + 20) + 4 * *(uint8_t *)(v1 + 47));
    return ((v3 + 127) & 0xFFFFFF80) * v2 + v3;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::getSizeInBytes  (binary VA: 0xe32f50)
// Original: glitch::video::ITexture::getSizeInBytes
// ----------------------------------------------------------------------------
unsigned int glitch::video::ITexture::getSizeInBytes(glitch::video::ITexture::Self *self)
{
  return glitch::video::ITexture::computeSizeInBytes(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setDataDirty  (binary VA: 0xe32f80)
// Original: glitch::video::ITexture::setDataDirty
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setDataDirty(glitch::video::ITexture::Self *self, uint8_t a2, bool a3)
{
  int v3;
  unsigned int v4;
  int v5;
  int result;
  int v7;
  int v8;

  if ( G4_VCALL<int>(self, 60) != 0 || (result = a3) != 0 )
  {
    *(uint16_t *)(*((uint32_t *)self + 4) + 42) |= 2u;
    v3 = *((uint32_t *)self + 4);
    v4 = a2;
    v5 = 0;
    v8 = 5 * ((*(uint32_t *)(v3 + 36) & 7) == 3) + 1;
    LOBYTE(result) = *(uint8_t *)(v3 + 47);
    do
    {
      v7 = *(uint32_t *)(v3 + 20) + 4 * (uint8_t)result + 4;
      ++v5;
      *(uint32_t *)(v7 + 4 * (v4 >> 5)) |= 1u << (v4 & 31);
      v3 = *((uint32_t *)self + 4);
      result = *(uint8_t *)(v3 + 47);
      v4 += (uint8_t)result;
    }
    while ( v5 < v8 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setDataDirty  (binary VA: 0xe33020)
// Original: glitch::video::ITexture::setDataDirty
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setDataDirty(glitch::video::ITexture::Self *self, bool a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e33020)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setDataDirty  (binary VA: 0xe33190)
// Original: glitch::video::ITexture::setDataDirty
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setDataDirty(uint32_t *a1, int a2, uint8_t a3, uint8_t a4)
{
  int v4;
  int v5;
  unsigned int v6;
  int result;

  if ( G4_VCALL<int>(a1, 60) != 0 || (result = a4, a4 != 0) )
  {
    *(uint16_t *)(a1[4] + 42) |= 2u;
    v4 = a1[4];
    v5 = *(uint8_t *)(v4 + 47);
    v6 = a3 + v5 * a2;
    result = *(uint32_t *)(v4 + 20) + 4 * v5 + 4;
    *(uint32_t *)(result + 4 * (v6 >> 5)) |= 1u << (v6 & 31);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::unbind  (binary VA: 0xe33210)
// Original: glitch::video::ITexture::unbind
// ----------------------------------------------------------------------------
int glitch::video::ITexture::unbind(glitch::video::ITexture::Self *self, unsigned int a2, unsigned int a3)
{
  int result;

  result = *((uint32_t *)self + 4);
  if ( (*(uint8_t *)(result + 44) & 8) != 0 )
  {
    result = G4_VCALL<int>(self, 76, a2, a3);
    if ( (uint8_t)result != 0 && (a2 & 4) != 0 )
    {
      result = *((uint32_t *)self + 4);
      *(uint8_t *)(result + 44) &= ~0x80u;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::unloadTexturesMarkedAsUnloadable  (binary VA: 0xe332c0)
// Original: glitch::video::CTextureManager::unloadTexturesMarkedAsUnloadable
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::unloadTexturesMarkedAsUnloadable(pthread_mutex_t **self)
{
  glitch::video::ITexture::Self **i;
  glitch::video::ITexture::Self *v2;

  glf::Mutex::Lock(self + 39);
  for ( i = (glitch::video::ITexture::Self **)*(self + 34); i != (glitch::video::ITexture::Self **)*(self + 35); ++i )
  {
    v2 = *i;
    glitch::video::ITexture::unbind(v2, 6u, 0);
  }
  return glf::Mutex::Unlock(self + 39);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::clearDriverSpecificResources  (binary VA: 0xe33330)
// Original: glitch::video::CTextureManager::clearDriverSpecificResources
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CTextureManager::clearDriverSpecificResources(glitch::video::CTextureManager::Self *self)
{
  int v1;
  uint32_t *result;
  uint32_t *v3;
  int v4;
  pthread_mutex_t **v5;
  uint32_t *v6;
  unsigned int v7;
  int v8;
  unsigned int i;
  uint32_t *v10;
  uint32_t *v11;

  v1 = *((uint32_t *)self + 4);
  v10 = (uint32_t *)((char *)self + 12);
  result = *((uint32_t **)self + 3);
  v11 = result;
  v3 = result;
  if ( v1 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      result = (uint32_t *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = (uint32_t *)*result;
      if ( *result != 0 && result != v3 )
        break;
      if ( ++v4 == v1 )
      {
        v3 = *((uint32_t **)self + 3);
        break;
      }
    }
  }
  v5 = (pthread_mutex_t **)((char *)self + 156);
LABEL_7:
  while ( v11 != v3 )
  {
    while ( 1 )
    {
      glf::Mutex::Lock(v5);
      glitch::video::ITexture::unbind((glitch::video::ITexture::Self *)v3[4], 6u, 0);
      glf::Mutex::Unlock(v5);
      result = (uint32_t *)((char *)self + 12);
      v3 = (uint32_t *)*v3;
      v6 = (uint32_t *)*v10;
      v7 = *((uint32_t *)self + 4);
      if ( (unsigned int)(uintptr_t)(v3) < *v10 )
        break;
      result = &v6[v7 - 1];
      if ( v3 > result )
        break;
      v8 = v3 - v6;
      result = &v6[v8 + 1];
      for ( i = v8 + 1; v7 > i; ++result )
      {
        v3 = (uint32_t *)*result;
        if ( *result != 0 && result != v3 )
          goto LABEL_7;
        ++i;
      }
      v3 = (uint32_t *)*v10;
      if ( v11 == v6 )
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::unmap  (binary VA: 0xe33420)
// Original: glitch::video::ITexture::unmap
// ----------------------------------------------------------------------------
uint8_t * glitch::video::ITexture::unmap(glitch::video::ITexture::Self *self)
{
  uint8_t *result;
  uint8_t v2;

  result = *((uint8_t **)self + 4);
  v2 = result[45] & 0x1F;
  if ( v2 <= 1u )
  {
    if ( (result[44] & 0x20) != 0 )
    {
      G4_VCALL<void>(self, 84);
      G4_VCALL<void>(self, 88);
      result = *((uint8_t **)self + 4);
    }
    result[46] = 0;
    result[45] = 0;
    result = *((uint8_t **)self + 4);
    result[44] &= ~0x40u;
  }
  else
  {
    result[45] = result[45] & 0xE0 | (v2 - 1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::unmapImpl  (binary VA: 0xe334c0)
// Original: glitch::video::CVirtualTexture::unmapImpl
// ----------------------------------------------------------------------------
uint8_t * glitch::video::CVirtualTexture::unmapImpl(glitch::video::CVirtualTexture::Self *self)
{
  glitch::video::ITexture::Self *v1;

  v1 = *((glitch::video::ITexture::Self **)self + 2);
  if ( v1 == nullptr )
    v1 = (glitch::video::ITexture::Self *)(self);
  return glitch::video::ITexture::unmap(v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setMinFilter  (binary VA: 0xe33e40)
// Original: glitch::video::ITexture::setMinFilter
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setMinFilter(int a1, int a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 16);
  result = (*(uint32_t *)(v2 + 36) >> 14) & 7;
  if ( a2 != result && (*(uint8_t *)(v2 + 47) > 1u || a2 <= 1) )
  {
    *(uint32_t *)(v2 + 36) = *(uint32_t *)(v2 + 36) & 0xFFFE3FFF | ((a2 & 7) << 14);
    result = *(uint32_t *)(a1 + 16);
    *(uint16_t *)(result + 42) |= 0x20u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setData  (binary VA: 0xe33eb0)
// Original: glitch::video::ITexture::setData
// ----------------------------------------------------------------------------
const char * glitch::video::ITexture::setData(glitch::video::ITexture::Self *self, void *a2, bool a3, bool a4)
{
  int v4;
  char v5;
  int v6;
  int v7;
  uint8_t v8;
  char v9; // di
  const char *result;
  int v11;
  int v12;
  int v13;
  char v14;
  uint8_t *v15;
  char v16;

  v4 = *((uint32_t *)self + 4);
  if ( a2 == (void *)G4_VCALL<int>(self, 60) )
  {
    v5 = 0;
    if ( a2 != nullptr )
      goto LABEL_7;
  }
  else
  {
    if ( G4_VCALL<int>(self, 60) != 0
      && (*(uint8_t *)(*((uint32_t *)self + 4) + 44) & 1) != 0
      && *(uint32_t *)(v4 + 16) != 0 )
    {
      opDeleteArray(*(void **)(v4 + 16));
    }
    *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)(a2);
    v5 = 1;
    if ( a2 != nullptr )
    {
LABEL_7:
      v6 = *((uint32_t *)self + 4);
      if ( a3 )
      {
        *(uint8_t *)(v6 + 44) |= 1u;
        v7 = *((uint32_t *)self + 4);
        v8 = *(uint8_t *)(v7 + 47);
        if ( v8 <= 1u )
          goto LABEL_21;
      }
      else
      {
        *(uint8_t *)(v6 + 44) &= ~1u;
        v7 = *((uint32_t *)self + 4);
        v8 = *(uint8_t *)(v7 + 47);
        if ( v8 <= 1u )
          goto LABEL_21;
      }
      if ( a4 )
      {
        v9 = *(uint8_t *)(v7 + 44);
        if ( (v9 & 2) == 0 )
        {
          v16 = v5;
          memset((void *)(*(uint32_t *)(v7 + 20) + 4 * v8 + 4), 0, 4 * ((v8 + 31) >> 5));
          v7 = *((uint32_t *)self + 4);
          v5 = v16;
          v9 = *(uint8_t *)(v7 + 44);
        }
        *(uint8_t *)(v7 + 44) = v9 | 2;
        if ( v5 == 0 )
          goto LABEL_13;
LABEL_22:
        G4_VCALL<void>(self, 60);
        glitch::video::ITexture::setDataDirty(self, false);
        goto LABEL_13;
      }
LABEL_21:
      *(uint8_t *)(v7 + 44) &= ~2u;
      if ( v5 == 0 )
        goto LABEL_13;
      goto LABEL_22;
    }
  }
  *(uint8_t *)(*((uint32_t *)self + 4) + 44) |= 1u;
  v13 = *((uint32_t *)self + 4);
  v14 = *(uint8_t *)(v13 + 44);
  if ( (v14 & 8) != 0 )
  {
    *(uint16_t *)(v13 + 42) &= ~2u;
    v13 = *((uint32_t *)self + 4);
    v14 = *(uint8_t *)(v13 + 44);
  }
  if ( *(uint8_t *)(v13 + 47) > 1u && a4 )
    *(uint8_t *)(v13 + 44) = v14 | 2;
  else
    *(uint8_t *)(v13 + 44) = v14 & 0xFD;
LABEL_13:
  result = *((const char **)self + 4);
  if ( (result[42] & 2) != 0 && (result[44] & 2) != 0 )
  {
    v11 = *(uint32_t *)(*((uint32_t *)result + 6) + 252);
    if ( (v11 & 0x1000000) == 0 )
    {
      v15 = &glitch::video::pixel_format::detail::PFDTable[40 * ((*((uint32_t *)result + 9) >> 6) & 0x3F)];
      result = (const char *)&unk_1B15112;
      if ( (*v15 & 8) != 0 )
        result = "compressed pixel format ";
      goto LABEL_18;
    }
    if ( (v11 & 0x2000000) == 0 )
    {
      v12 = 5 * ((*((uint32_t *)result + 9) >> 6) & 0x3F);
      result = "compressed pixel format ";
      if ( (glitch::video::pixel_format::detail::PFDTable[8 * v12] & 8) != 0 )
      {
LABEL_18:
        glitch::os::Printer::logf(
          3,
          (int)(uintptr_t)("texture %s: disablin mipmaps for texture with level 0 only data because %smipmap generation is not supported"),
          *((uint32_t *)self + 3),
          result);
        *(uint8_t *)(v4 + 47) = 1;
        *(uint8_t *)(*((uint32_t *)self + 4) + 44) &= ~2u;
        return (const char *)glitch::video::ITexture::setMinFilter((int)(uintptr_t)(self), 0);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setMagFilter  (binary VA: 0xe34120)
// Original: glitch::video::ITexture::setMagFilter
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setMagFilter(int a1, int a2)
{
  int result;
  int v3;

  result = a2;
  v3 = *(uint32_t *)(a1 + 16);
  if ( a2 != ((*(uint32_t *)(v3 + 36) >> 17) & 7) )
  {
    *(uint32_t *)(v3 + 36) = *(uint32_t *)(v3 + 36) & 0xFFF1FFFF | ((a2 & 7) << 17);
    result = *(uint32_t *)(a1 + 16);
    *(uint16_t *)(result + 42) |= 0x40u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setWrap  (binary VA: 0xe34170)
// Original: glitch::video::ITexture::setWrap
// ----------------------------------------------------------------------------
uint32_t * glitch::video::ITexture::setWrap(glitch::video::ITexture::Self *a1, char a2, int a3)
{
  int v3;
  uint32_t *result;
  const char *v5;

  v3 = *((uint32_t *)a1 + 4);
  result = (uint32_t *)((*(uint32_t *)(v3 + 36) >> (3 * a2 + 20)) & 7);
  if ( (uint32_t *)a3 != result )
  {
    if ( a3 != 0 && a3 != 4 )
    {
LABEL_3:
      *(uint32_t *)(v3 + 36) = ((a3 & 7) << (3 * a2 + 20)) | *(uint32_t *)(v3 + 36) & ~(7 << (3 * a2 + 20));
      result = (uint32_t *)(128 << a2);
      *(uint16_t *)(*((uint32_t *)a1 + 4) + 42) |= 128 << a2;
      return result;
    }
    if ( glitch::video::ITexture::isPowerOfTwo(a1) )
    {
      v3 = *((uint32_t *)a1 + 4);
      if ( a3 != 4 || (*(uint8_t *)(*(uint32_t *)(v3 + 24) + 254) & 0x10) != 0 )
        goto LABEL_3;
    }
    else if ( (uint16_t)a3 == 255 )
    {
      return glitch::os::Printer::logf((glitch::os::Printer::Self *)"set wrap mode %s failed", "unknown");
    }
    v5 = glitch::video::getStringsInternal_eae32ab0()[a3];
    return glitch::os::Printer::logf((glitch::os::Printer::Self *)"set wrap mode %s failed", v5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setCompareRToTexture  (binary VA: 0xe34270)
// Original: glitch::video::ITexture::setCompareRToTexture
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setCompareRToTexture(glitch::video::ITexture::Self *self, bool a2)
{
  int result;
  int v3;
  int16_t v4;

  result = a2;
  v3 = *((uint32_t *)self + 4);
  v4 = *(uint16_t *)(v3 + 40);
  if ( a2 != ((v4 & 0x2000) != 0) )
  {
    if ( a2 )
      HIBYTE(v4) |= 0x20u;
    else
      HIBYTE(v4) &= ~0x20u;
    *(uint16_t *)(v3 + 40) = v4;
    result = *((uint32_t *)self + 4);
    *(uint16_t *)(result + 42) |= 0x4000u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setCompareMode  (binary VA: 0xe342d0)
// Original: glitch::video::ITexture::setCompareMode
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setCompareMode(int a1, int a2)
{
  int result;
  int v3;

  result = a2;
  v3 = *(uint32_t *)(a1 + 16);
  if ( a2 != *(uint32_t *)(v3 + 36) >> 29 )
  {
    *(uint32_t *)(v3 + 36) = *(uint32_t *)(v3 + 36) & 0x1FFFFFFF | (a2 << 29);
    result = *(uint32_t *)(a1 + 16);
    *(uint16_t *)(result + 42) |= 0x8000u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setAnisotropy  (binary VA: 0xe34320)
// Original: glitch::video::ITexture::setAnisotropy
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self * glitch::video::ITexture::setAnisotropy(glitch::video::ITexture::Self **self, float a2)
{
  glitch::video::ITexture::Self *result;
  float v3; // xmm0_4
  int v4;

  result = (glitch::video::ITexture::Self *)self;
  v3 = fmaxf(a2, 1.0);
  v4 = (int)(uintptr_t)(*(self + 4));
  if ( v3 != *(float *)(v4 + 48) )
  {
    *(float *)(v4 + 48) = v3;
    result = *(self + 4);
    *((uint16_t *)result + 21) |= 0x400u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setLODBias  (binary VA: 0xe34360)
// Original: glitch::video::ITexture::setLODBias
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self * glitch::video::ITexture::setLODBias(glitch::video::ITexture::Self **self, float a2)
{
  glitch::video::ITexture::Self *result;
  int v3;

  result = (glitch::video::ITexture::Self *)self;
  v3 = (int)(uintptr_t)(*(self + 4));
  if ( a2 != *(float *)(v3 + 52) )
  {
    *(float *)(v3 + 52) = a2;
    result = *(self + 4);
    *((uint16_t *)result + 21) |= 0x800u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setMinLOD  (binary VA: 0xe34390)
// Original: glitch::video::ITexture::setMinLOD
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self * glitch::video::ITexture::setMinLOD(glitch::video::ITexture::Self **self, float a2)
{
  glitch::video::ITexture::Self *result;
  int v3;

  result = (glitch::video::ITexture::Self *)self;
  v3 = (int)(uintptr_t)(*(self + 4));
  if ( a2 != *(float *)(v3 + 56) )
  {
    *(float *)(v3 + 56) = a2;
    result = *(self + 4);
    *((uint16_t *)result + 21) |= 0x1000u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setMaxLOD  (binary VA: 0xe343c0)
// Original: glitch::video::ITexture::setMaxLOD
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self * glitch::video::ITexture::setMaxLOD(glitch::video::ITexture::Self **self, float a2)
{
  glitch::video::ITexture::Self *result;
  int v3;

  result = (glitch::video::ITexture::Self *)self;
  v3 = (int)(uintptr_t)(*(self + 4));
  if ( a2 != *(float *)(v3 + 60) )
  {
    *(float *)(v3 + 60) = a2;
    result = *(self + 4);
    *((uint16_t *)result + 21) |= 0x2000u;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::copyParametersFrom  (binary VA: 0xe343f0)
// Original: glitch::video::ITexture::copyParametersFrom
// ----------------------------------------------------------------------------
uint32_t * glitch::video::ITexture::copyParametersFrom(glitch::video::ITexture::Self **a1, int a2)
{
  glitch::video::ITexture::setAnisotropy(a1, *(float *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 48));
  glitch::video::ITexture::setLODBias(a1, *(float *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 52));
  glitch::video::ITexture::setMinLOD(a1, *(float *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 56));
  glitch::video::ITexture::setMaxLOD(a1, *(float *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 60));
  glitch::video::ITexture::setMinFilter((int)(uintptr_t)(a1), (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 36) >> 14) & 7);
  glitch::video::ITexture::setMagFilter((int)(uintptr_t)(a1), (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 36) >> 17) & 7);
  glitch::video::ITexture::setWrap(
    (glitch::video::ITexture::Self *)a1,
    0,
    (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 36) >> 20) & 7);
  return glitch::video::ITexture::setWrap(
           (glitch::video::ITexture::Self *)a1,
           1,
           (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a2 + 16) + 36) >> 23) & 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::serializeAttributes  (binary VA: 0xe344e0)
// Original: glitch::video::ITexture::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::ITexture::serializeAttributes(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e344e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::deserializeAttributes  (binary VA: 0xe34a20)
// Original: glitch::video::ITexture::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::ITexture::deserializeAttributes(glitch::video::ITexture::Self *a1, int a2)
{
  int (*v3)(int, const char *, char **);
  char **StringsInternal;
  int v5;
  int (*v6)(int, const char *, char **);
  char **v7;
  int v8;
  int (*v9)(int, const char *, char **);
  char **v10;
  int v11;
  int (*v12)(int, const char *, char **);
  char **v13;
  int v14;
  int (*v15)(int, const char *, char **);
  char **v16;
  int v17;
  char v18;
  int (*v19)(int, const char *, char **);
  char **v20;
  int v21;
  float v23;
  float v24;
  float v25;
  float v26;

  G4_VCALL<void>(a2, 48, "Sampling State");
  v3 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  StringsInternal = glitch::video::getStringsInternal_eae32a90();
  v5 = v3(a2, "Min Filter", StringsInternal);
  glitch::video::ITexture::setMinFilter((int)(uintptr_t)(a1), v5);
  v6 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v7 = glitch::video::getStringsInternal_eae32a90();
  v8 = v6(a2, "Max Filter", v7);
  glitch::video::ITexture::setMagFilter((int)(uintptr_t)(a1), v8);
  v9 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v10 = glitch::video::getStringsInternal_eae32ab0();
  v11 = v9(a2, "Wrap S", v10);
  glitch::video::ITexture::setWrap(a1, 0, v11);
  v12 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v13 = glitch::video::getStringsInternal_eae32ab0();
  v14 = v12(a2, "Wrap T", v13);
  glitch::video::ITexture::setWrap(a1, 1, v14);
  v15 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v16 = glitch::video::getStringsInternal_eae32ab0();
  v17 = v15(a2, "Wrap R", v16);
  glitch::video::ITexture::setWrap(a1, 2, v17);
  v18 = G4_VCALL<int>(a2, 228, "Compare R To Texture");
  glitch::video::ITexture::setCompareRToTexture(a1, v18);
  v19 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  v20 = glitch::video::getStringsInternal_eae25360();
  v21 = v19(a2, "Compare Mode", v20);
  glitch::video::ITexture::setCompareMode((int)(uintptr_t)(a1), v21);
  v23 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "Anisotropy");
  glitch::video::ITexture::setAnisotropy((glitch::video::ITexture::Self **)a1, v23);
  v24 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "LOD Bias");
  glitch::video::ITexture::setLODBias((glitch::video::ITexture::Self **)a1, v24);
  v25 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "Min LOD");
  glitch::video::ITexture::setMinLOD((glitch::video::ITexture::Self **)a1, v25);
  v26 = ((long double (*)(int, const char *))*(uint32_t *)(*(uint32_t *)a2 + 112))(a2, "Max LOD");
  glitch::video::ITexture::setMaxLOD((glitch::video::ITexture::Self **)a1, v26);
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::fillTextureDesc  (binary VA: 0xe34c50)
// Original: glitch::video::ITexture::fillTextureDesc
// ----------------------------------------------------------------------------
int glitch::video::ITexture::fillTextureDesc(uint32_t *a1, int a2)
{
  int v3;

  *(uint32_t *)a2 = *(uint32_t *)(a1[4] + 36) & 7;
  *(uint32_t *)(a2 + 4) = (*(uint32_t *)(a1[4] + 36) >> 6) & 0x3F;
  *(uint32_t *)(a2 + 8) = (*(uint32_t *)(a1[4] + 36) >> 3) & 7;
  *(uint32_t *)(a2 + 12) = (*(uint32_t *)(a1[4] + 36) >> 12) & 3;
  v3 = a1[6];
  *(uint32_t *)(a2 + 16) = a1[5];
  *(uint32_t *)(a2 + 20) = v3;
  *(uint32_t *)(a2 + 24) = a1[7];
  *(uint8_t *)(a2 + 28) = *(uint8_t *)(a1[4] + 47) > 1u;
  *(uint8_t *)(a2 + 29) = (*(uint8_t *)(a1[4] + 44) & 4) != 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageWriter::writeTexture  (binary VA: 0xe34cc0)
// Original: glitch::video::IImageWriter::writeTexture
// ----------------------------------------------------------------------------
int glitch::video::IImageWriter::writeTexture(glitch::video::IImageWriter::Self *self, glitch::io::IWriteFile::Self *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3)
{
  int v3;
  uint32_t *v4;
  const boost::intrusive_ptr<glitch::video::ITexture::Self> *v5;
  int v6;
  int v7;
  bool v8;
  int v9;
  glitch::core::Self *v10;
  int v11;
  typedef void *_g4_t_v13;
  typedef const boost::intrusive_ptr<glitch::video::ITexture::Self> *_g4_t_v14;
  typedef uint8_t _g4_t_v15;
  typedef uint8_t _g4_t_v16;
  typedef uint8_t _g4_t_v17;
  typedef glitch::core::Self *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20[7];
  typedef char _g4_t_v21;
  typedef char _g4_t_v22;
  typedef char _g4_t_v23;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v14)) > _g4_s1 ? (32u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v15)) > _g4_s2 ? (36u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (37u + sizeof(_g4_t_v16)) > _g4_s3 ? (37u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (38u + sizeof(_g4_t_v17)) > _g4_s4 ? (38u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v18)) > _g4_s5 ? (40u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v19)) > _g4_s6 ? (44u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v20)) > _g4_s7 ? (48u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v21)) > _g4_s8 ? (76u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (77u + sizeof(_g4_t_v22)) > _g4_s9 ? (77u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (78u + sizeof(_g4_t_v23)) > _g4_s10 ? (78u + sizeof(_g4_t_v23)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 37u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 38u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 77u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 78u);

  v3 = 0;
  if ( (*(int (**)(uint32_t))(**(uint32_t **)a3 + 60))(*(uint32_t *)a3) != 0 )
  {
    v4 = *(uint32_t **)a3;
    v20[0] = 1;
    v20[1] = 13;
    v20[2] = 0;
    v20[3] = 0;
    v20[4] = 1;
    v20[5] = 1;
    v20[6] = 1;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    glitch::video::ITexture::fillTextureDesc(v4, (int)(uintptr_t)(v20));
    v5 = a3;
    v6 = *(uint32_t *)a3;
    if ( (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)a3 + 16) + 44) & 2) != 0 )
    {
      v21 = 0;
      v19 = 1;
      v7 = *(uint32_t *)(v6 + 16);
      v15 = 1;
    }
    else
    {
      v21 = 1;
      v7 = *(uint32_t *)(v6 + 16);
      v15 = *(uint8_t *)(v7 + 47);
      v19 = v15;
    }
    v18 = nullptr;
    v8 = (*(uint32_t *)(v7 + 36) & 7) == 3;
    v9 = v19 * (5 * v8 + 1);
    v17 = 5 * v8 + 1;
    if ( v9 != 0 )
    {
      v18 = (glitch::core::Self *)glitch::core::allocProcessBuffer(4 * v9, (int)(uintptr_t)(v13));
      v5 = a3;
    }
    v10 = v18;
    v16 = 0;
    do
    {
      if ( v15 != 0 )
      {
        v11 = 0;
        do
        {
          v14 = v5;
          *((uint32_t *)v10 + v11) = (*(int (**)(uint32_t, uint32_t, int))(**(uint32_t **)v5 + 68))(
                                     *(uint32_t *)v5,
                                     v16,
                                     v11);
          ++v11;
          v5 = v14;
        }
        while ( v15 > (uint8_t)v11 );
        v10 = (glitch::core::Self *)((char *)v10 + 4 * (uint8_t)(v15 - 1) + 4);
      }
      ++v16;
    }
    while ( v16 < v17 );
    v3 = G4_VCALL<int>(self, 24);
    if ( v18 != nullptr )
      glitch::core::releaseProcessBuffer(v18, a2);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::initData  (binary VA: 0xe34ea0)
// Original: glitch::video::CImage::initData
// ----------------------------------------------------------------------------
int glitch::video::CImage::initData(glitch::video::CImage::Self *self, bool a2)
{
  unsigned int v2;
  size_t v3;
  int result;
  bool v5;
  unsigned int v6;
  unsigned int v7;
  int i;
  size_t v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  size_t n;
  int v15;
  int v16;
  unsigned int v17;
  int c;

  v2 = glitch::video::pixel_format::computePitch(*((uint32_t *)self + 8), *((uint32_t *)self + 4));
  v3 = *((uint32_t *)self + 7);
  *((uint32_t *)self + 6) = v2;
  if ( v3 == 0 )
  {
    v3 = v2 * *((uint32_t *)self + 5);
    *((uint32_t *)self + 7) = v3;
  }
  if ( *((uint32_t *)self + 2) == 0 )
    *((uint32_t *)self + 2) = opNewArray(v3);
  result = a2;
  if ( a2 )
  {
    v5 = *((uint8_t *)self + 40) == 0;
    *((uint32_t *)self + 9) = 0;
    if ( !v5 )
    {
      result = *((uint32_t *)self + 3);
      if ( result == 0 )
      {
        v6 = *((uint32_t *)self + 5);
        v7 = *((uint32_t *)self + 4);
        if ( v6 != 1 || (v9 = 4, v7 != 1) )
        {
          for ( i = 1; ; ++i )
          {
            if ( v7 >= 2 )
              v7 >>= 1;
            if ( v6 >= 2 )
              v6 >>= 1;
            if ( v6 == 1 && v7 == 1 )
              break;
          }
          *((uint32_t *)self + 9) = i;
          v9 = 4 * (i + 1);
        }
        result = opNewArray(v9);
        v10 = *((uint32_t *)self + 4);
        *((uint32_t *)self + 3) = result;
        v17 = v10;
        v11 = *((uint32_t *)self + 5);
        if ( v10 != 1 || (v15 = 0, v11 != 1) )
        {
          c = 0;
          v12 = 0;
          do
          {
            v13 = v17 >> 1;
            if ( v17 < 2 )
              v13 = v17;
            v17 = v13;
            if ( v11 >= 2 )
              v11 >>= 1;
            v16 = v12;
            n = v11
              * v13
              * (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * *((uint32_t *)self + 8) + 21];
            *(uint32_t *)(result + 4 * v12) = opNewArray(n);
            memset(*(void **)(*((uint32_t *)self + 3) + 4 * v16), c, n);
            c += 15;
            v12 = v16 + 1;
            result = *((uint32_t *)self + 3);
          }
          while ( v11 != 1 || v17 != 1 );
          v15 = 4 * v12;
        }
        *(uint32_t *)(result + v15) = 0;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe350a0)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
unsigned int glitch::video::CImage::Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, int a5, char a6, char a7)
{
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int result;
  const void *v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  int i;
  unsigned int v16;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080518);
  *((uint32_t *)a1 + 1) = 0;
  *((uint32_t *)a1 + 2) = 0;
  *((uint32_t *)a1 + 3) = 0;
  v7 = a3[1];
  *((uint32_t *)a1 + 4) = *a3;
  *((uint32_t *)a1 + 5) = v7;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = a2;
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 40) = 0;
  *((uint8_t *)a1 + 41) = a7;
  if ( a6 == 0 )
  {
    if ( a5 == 0 )
    {
      glitch::video::CImage::initData(a1, true);
      return (unsigned int)(uintptr_t)(memcpy(*((void **)a1 + 2), src, *((uint32_t *)a1 + 6) * *((uint32_t *)a1 + 5)));
    }
    *((uint8_t *)a1 + 40) = 1;
    v8 = 0;
    glitch::video::CImage::initData(a1, true);
    memcpy(*((void **)a1 + 2), src, *((uint32_t *)a1 + 6) * *((uint32_t *)a1 + 5));
    v9 = *((uint32_t *)a1 + 5);
    v16 = *((uint32_t *)a1 + 4);
    *((uint32_t *)a1 + 9) = 0;
    while ( 1 )
    {
      result = 4 * v8;
      v11 = *(const void **)(a5 + 4 * v8);
      if ( v11 != nullptr || v16 != 1 )
      {
        v12 = v16 >> 1;
        if ( v16 < 2 )
          v12 = v16;
        v16 = v12;
      }
      else if ( v9 == 1 )
      {
        v13 = *((uint32_t *)a1 + 9);
        *((uint32_t *)a1 + 9) = v8;
        if ( v13 > v8 )
        {
          while ( 1 )
          {
            opDelete(*(void **)(*((uint32_t *)a1 + 3) + 4 * v8));
            *(uint32_t *)(*((uint32_t *)a1 + 3) + 4 * v8) = 0;
          }
        }
        return result;
      }
      if ( v9 >= 2 )
        v9 >>= 1;
      ++v8;
      memcpy(
        *(void **)(*((uint32_t *)a1 + 3) + result),
        v11,
        (v9 * v16 * (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a2 + 22]) >> 3);
    }
  }
  *((uint32_t *)a1 + 2) = 195948557;
  *((uint32_t *)a1 + 3) = 195948557;
  result = glitch::video::CImage::initData(a1, true);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(src);
  *((uint32_t *)a1 + 3) = a5;
  *((uint32_t *)a1 + 9) = 0;
  if ( a5 != 0 )
  {
    v14 = *((uint32_t *)a1 + 4);
    result = *((uint32_t *)a1 + 5);
    for ( i = 0; ; *((uint32_t *)a1 + 9) = i )
    {
      if ( *(uint32_t *)(a5 + 4 * i) != 0 || v14 != 1 )
      {
        if ( v14 >= 2 )
          v14 >>= 1;
      }
      else if ( result == 1 )
      {
        *((uint8_t *)a1 + 40) = 1;
        return result;
      }
      if ( result >= 2 )
        result >>= 1;
      ++i;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe35300)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
void * glitch::video::CImage::Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, char a5, char a6)
{
  int v6;
  void *result;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080518);
  *((uint32_t *)a1 + 1) = 0;
  *((uint32_t *)a1 + 2) = 0;
  *((uint32_t *)a1 + 3) = 0;
  v6 = a3[1];
  *((uint32_t *)a1 + 4) = *a3;
  *((uint32_t *)a1 + 5) = v6;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = a2;
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 40) = 0;
  *((uint8_t *)a1 + 41) = a6;
  if ( a5 != 0 )
  {
    *((uint32_t *)a1 + 2) = 195948557;
    result = (void *)glitch::video::CImage::initData(a1, true);
    *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(src);
  }
  else
  {
    glitch::video::CImage::initData(a1, true);
    return memcpy(*((void **)a1 + 2), src, *((uint32_t *)a1 + 6) * *((uint32_t *)a1 + 5));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createImageFromData  (binary VA: 0xe353e0)
// Original: glitch::video::CTextureManager::createImageFromData
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CTextureManager::createImageFromData(volatile int32_t **a1, int a2, int a3, uint32_t *a4, void *a5, char a6, char a7)
{
  volatile int32_t *v8;

  v8 = (volatile int32_t *)opNew(0x2Cu);
  glitch::video::CImage::Construct((glitch::video::CImage::Self *)v8, a3, a4, a5, a6, a7);
  *a1 = v8;
  if ( v8 != nullptr )
    __sync_add_and_fetch(v8 + 1, 1u);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe35780)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
int glitch::video::CImage::Construct(int a1, int a2, uint32_t *a3, char a4)
{
  int v4;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080518);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  v4 = a3[1];
  *(uint32_t *)(a1 + 16) = *a3;
  *(uint32_t *)(a1 + 20) = v4;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = a2;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 40) = a4;
  *(uint8_t *)(a1 + 41) = 1;
  return glitch::video::CImage::initData((glitch::video::CImage::Self *)a1, true);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe35820)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
int glitch::video::CImage::Construct(int a1, int a2, uint32_t *a3)
{
  int v3;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080518);
  *(uint32_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  v3 = a3[1];
  *(uint32_t *)(a1 + 16) = *a3;
  *(uint32_t *)(a1 + 20) = v3;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = a2;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint8_t *)(a1 + 40) = 0;
  *(uint8_t *)(a1 + 41) = 1;
  return glitch::video::CImage::initData((glitch::video::CImage::Self *)a1, true);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createImage  (binary VA: 0xe358c0)
// Original: glitch::video::CTextureManager::createImage
// ----------------------------------------------------------------------------
int * glitch::video::CTextureManager::createImage(int *a1, int a2, int a3, uint32_t *a4)
{
  int v4;

  v4 = opNew(0x2Cu);
  glitch::video::CImage::Construct(v4, a3, a4);
  *a1 = v4;
  if ( v4 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe36300)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
int glitch::video::CImage::Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, size_t n, int a6, char a7, char a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e36300)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)src, (uint32_t)n, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe36480)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
void glitch::video::CImage::Construct(glitch::video::CImage::Self *a1, int a2, int *a3)
{
  int v3;
  int v4;
  void *v5;
  void **v6;
  void *v7;
  int v8;
  int v9;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080518);
  *((uint32_t *)a1 + 1) = 0;
  *((uint32_t *)a1 + 2) = 0;
  *((uint32_t *)a1 + 3) = 0;
  *((uint32_t *)a1 + 4) = 0;
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = a2;
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 40) = 0;
  *((uint8_t *)a1 + 41) = 1;
  v3 = *a3;
  if ( *a3 != 0 )
  {
    v4 = *(uint32_t *)(v3 + 20);
    *((uint32_t *)a1 + 4) = *(uint32_t *)(v3 + 16);
    *((uint32_t *)a1 + 5) = v4;
    *((uint8_t *)a1 + 40) = *(uint8_t *)(*a3 + 40);
    glitch::video::CImage::initData(a1, true);
    if ( (uint8_t)glitch::video::pixel_format::convert(
                            *(uint32_t *)(*a3 + 32),
                            *(char **)(*a3 + 8),
                            *(uint32_t *)(*a3 + 24),
                            *((uint32_t *)a1 + 8),
                            *((char **)a1 + 2),
                            *((uint32_t *)a1 + 6),
                            *((uint32_t *)a1 + 4),
                            *((uint32_t *)a1 + 5),
                            0,
                            0) == 0 )
    {
      v5 = *((void **)a1 + 2);
      *((uint32_t *)a1 + 8) = 54;
      if ( v5 != nullptr )
        opDeleteArray(v5);
      v6 = *((void ***)a1 + 3);
      *((uint32_t *)a1 + 2) = 0;
      if ( v6 != nullptr )
      {
        if ( *((uint8_t *)a1 + 40) == 0 )
          goto LABEL_12;
        v7 = *v6;
        v8 = 0;
        v9 = 1;
        if ( *v6 == nullptr )
          goto LABEL_12;
        while ( 1 )
        {
          opDeleteArray(v7);
          *(uint32_t *)(*((uint32_t *)a1 + 3) + v8) = 0;
          v6 = *((void ***)a1 + 3);
          v7 = v6[v9];
          if ( v7 == nullptr )
            break;
          v8 = v9 * 4;
          ++v9;
        }
        if ( v6 != nullptr )
LABEL_12:
          opDeleteArray(v6);
      }
      *((uint8_t *)a1 + 41) = 0;
      *((uint32_t *)a1 + 5) = 0;
      *((uint32_t *)a1 + 4) = 0;
      *((uint32_t *)a1 + 7) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createImage  (binary VA: 0xe36c00)
// Original: glitch::video::CTextureManager::createImage
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CTextureManager::createImage(volatile int32_t **a1, int a2, int a3, int *a4)
{
  volatile int32_t *v4;

  v4 = (volatile int32_t *)opNew(0x2Cu);
  glitch::video::CImage::Construct((glitch::video::CImage::Self *)v4, a3, a4);
  *a1 = v4;
  if ( v4 != nullptr )
    __sync_add_and_fetch(v4 + 1, 1u);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::Construct  (binary VA: 0xe36c70)
// Original: glitch::video::CImage::CImage
// ----------------------------------------------------------------------------
int glitch::video::CImage::Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, int *a4)
{
  int result;
  int v5;

  result = a2;
  *((uint32_t *)a1 + 1) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080518);
  *((uint32_t *)a1 + 2) = 0;
  *((uint32_t *)a1 + 3) = 0;
  *((uint32_t *)a1 + 4) = 0;
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = 54;
  *((uint32_t *)a1 + 9) = 0;
  *((uint8_t *)a1 + 40) = 0;
  *((uint8_t *)a1 + 41) = 1;
  if ( *(uint32_t *)a2 != 0 )
  {
    *((uint32_t *)a1 + 8) = *(uint32_t *)(*(uint32_t *)a2 + 32);
    v5 = a4[1];
    *((uint32_t *)a1 + 4) = *a4;
    *((uint32_t *)a1 + 5) = v5;
    *((uint8_t *)a1 + 40) = *(uint8_t *)(*(uint32_t *)a2 + 40);
    glitch::video::CImage::initData(a1, true);
    return glitch::video::pixel_format::convert(
             *((uint32_t *)a1 + 8),
             (char *)(*a3
                    * (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * *((uint32_t *)a1 + 8) + 21]
                    + *(uint32_t *)(*(uint32_t *)a2 + 8)
                    + a3[1] * *(uint32_t *)(*(uint32_t *)a2 + 24)),
             *(uint32_t *)(*(uint32_t *)a2 + 24),
             *((uint32_t *)a1 + 8),
             *((char **)a1 + 2),
             *((uint32_t *)a1 + 6),
             *a4,
             a4[1],
             0,
             0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createImage  (binary VA: 0xe36db0)
// Original: glitch::video::CTextureManager::createImage
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CTextureManager::createImage(volatile int32_t **a1, int a2, int a3, uint32_t *a4, int *a5)
{
  volatile int32_t *v5;

  v5 = (volatile int32_t *)opNew(0x2Cu);
  glitch::video::CImage::Construct((glitch::video::CImage::Self *)v5, a3, a4, a5);
  *a1 = v5;
  if ( v5 != nullptr )
    __sync_add_and_fetch(v5 + 1, 1u);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::getDimension  (binary VA: 0xe36e30)
// Original: glitch::video::CImage::getDimension
// ----------------------------------------------------------------------------
glitch::video::CImage::Self * glitch::video::CImage::getDimension(glitch::video::CImage::Self *self, unsigned int a2, char a3)
{
  glitch::video::CImage::Self *result;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;

  result = self;
  v4 = *(uint32_t *)(a2 + 16);
  v5 = *(uint32_t *)(a2 + 20);
  *(uint32_t *)self = v4;
  *((uint32_t *)self + 1) = v5;
  if ( v4 > 0 )
  {
    v6 = (unsigned int)v4 >> a3;
    v7 = 1;
    if ( v6 != 0 )
      v7 = v6;
    *(uint32_t *)self = v7;
  }
  v8 = *((uint32_t *)self + 1);
  if ( v8 > 0 )
  {
    v9 = (unsigned int)v8 >> a3;
    v10 = 1;
    if ( v9 != 0 )
      v10 = v9;
    *((uint32_t *)self + 1) = v10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::setPixel  (binary VA: 0xe36e80)
// Original: glitch::video::CImage::setPixel
// ----------------------------------------------------------------------------
int glitch::video::CImage::setPixel(uint32_t *a1, unsigned int a2, unsigned int a3, uint8_t *a4)
{
  int result;
  int *v5;
  char v6;
  uint8_t *v7;
  int v8;
  int v9;

  result = (int)(uintptr_t)(a1);
  if ( a1[4] > a2 && a1[5] > a3 )
  {
    switch ( a1[8] )
    {
      case 2:
        *(uint8_t *)(a1[2] + a2 + a1[6] * a3) = a4[3];
        break;
      case 5:
        result = (a4[2] >> 3) | (8 * (a4[1] & 0xFC)) | ((*a4 & 0xF8) << 8);
        *(uint16_t *)(a1[2] + a1[6] * a3 + 2 * a2) = result;
        break;
      case 9:
        result = a4[2] >> 3;
        *(uint16_t *)(a1[2] + a1[6] * a3 + 2 * a2) = (4 * (a4[1] & 0xF8))
                                                | (a4[2] >> 3)
                                                | ((a4[3] & 0x80) << 8)
                                                | ((*a4 & 0xF8) << 7);
        break;
      case 0xB:
        v7 = (uint8_t *)(a1[2] + 3 * a2 + a1[6] * a3);
        *v7 = *a4;
        v7[1] = a4[1];
        result = (uint8_t)a4[2];
        v7[2] = result;
        break;
      case 0xD:
        LOBYTE(v9) = a4[3];
        *(uint16_t *)((char *)&v9 + 1) = *(uint16_t *)a4;
        HIBYTE(v9) = a4[2];
        result = v9;
        *(uint32_t *)(a1[2] + a1[6] * a3 + 4 * a2) = v9;
        break;
      case 0xE:
        v5 = (int *)(a1[2] + a1[6] * a3 + 4 * a2);
        LOBYTE(v8) = a4[2];
        BYTE1(v8) = a4[1];
        v6 = *a4;
        goto LABEL_6;
      case 0xF:
        v5 = (int *)(a1[2] + a1[6] * a3 + 4 * a2);
        LOWORD(v8) = *(uint16_t *)a4;
        v6 = a4[2];
LABEL_6:
        BYTE2(v8) = v6;
        HIBYTE(v8) = a4[3];
        *v5 = v8;
        result = v8;
        break;
      default:
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::getPixel  (binary VA: 0xe37040)
// Original: glitch::video::CImage::getPixel
// ----------------------------------------------------------------------------
glitch::video::CImage::Self * glitch::video::CImage::getPixel(glitch::video::CImage::Self *self, uint32_t *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4;
  glitch::video::CImage::Self *result;
  int v6;
  int v7;
  uint8_t *v8;
  char v9; // si
  char v10;
  int16_t v11;
  uint16_t v12;
  uint16_t v13; // di
  uint16_t v14;
  char v15;

  v4 = a2[4];
  result = self;
  if ( v4 > a3 && a2[5] > a4 )
  {
    switch ( a2[8] )
    {
      case 2:
        v15 = *(uint8_t *)(a2[2] + a3 + a4 * v4);
        *(uint8_t *)self = 0;
        *((uint8_t *)self + 1) = 0;
        *((uint8_t *)self + 2) = 0;
        *((uint8_t *)self + 3) = v15;
        return result;
      case 5:
        v13 = *(uint16_t *)(a2[2] + 2 * (a4 * v4 + a3));
        LOBYTE(v14) = -1;
        HIBYTE(v14) = (v13 >> 13) | ((uint16_t)(v13 & 0xF800) >> 8);
        v7 = (((8 * v13) | ((v13 & 0x1F) >> 2)) << 24)
           | ((uint8_t)(((uint16_t)(v13 & 0x7E0) >> 8) | ((v13 & 0x7E0) >> 2)) << 16)
           | v14;
        goto LABEL_9;
      case 9:
        v11 = *(uint16_t *)(a2[2] + 2 * (a4 * v4 + a3));
        LOBYTE(v12) = v11 >> 15;
        HIBYTE(v12) = ((v11 & 0x7C00) >> 12) | ((v11 & 0x7C00) >> 7);
        v7 = (((8 * (uint16_t)v11) | ((v11 & 0x1F) >> 2)) << 24)
           | ((((v11 & 0x3E0) >> 2) | ((v11 & 0x3E0) >> 8)) << 16)
           | v12;
        goto LABEL_9;
      case 0xB:
        v8 = (uint8_t *)(a2[2] + 3 * (a4 * v4 + a3));
        v9 = v8[1];
        v10 = v8[2];
        LOBYTE(v8) = *v8;
        *((uint8_t *)self + 2) = v10;
        *(uint8_t *)self = (uint8_t)(uintptr_t)(v8);
        *((uint8_t *)self + 1) = v9;
        *((uint8_t *)self + 3) = -1;
        return result;
      case 0xD:
        v7 = *(uint32_t *)(a2[2] + 4 * (a4 * v4 + a3));
LABEL_9:
        *(uint8_t *)self = BYTE1(v7);
        *((uint8_t *)self + 1) = BYTE2(v7);
        *((uint8_t *)self + 2) = HIBYTE(v7);
        *((uint8_t *)self + 3) = v7;
        break;
      case 0xE:
        v6 = *(uint32_t *)(a2[2] + 4 * (a4 * v4 + a3));
        *((uint8_t *)self + 2) = v6;
        *(uint8_t *)self = BYTE2(v6);
        *((uint8_t *)self + 1) = BYTE1(v6);
        *((uint8_t *)self + 3) = HIBYTE(v6);
        break;
      case 0xF:
        *(uint32_t *)self = *(uint32_t *)(a2[2] + 4 * (a4 * v4 + a3));
        break;
      default:
        goto LABEL_3;
    }
  }
  else
  {
LABEL_3:
    *(uint8_t *)self = 0;
    *((uint8_t *)self + 1) = 0;
    *((uint8_t *)self + 2) = 0;
    *((uint8_t *)self + 3) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyToWithAlpha  (binary VA: 0xe37260)
// Original: glitch::video::CImage::copyToWithAlpha
// ----------------------------------------------------------------------------
int glitch::video::CImage::copyToWithAlpha(uint32_t *a1, int a2, int *a3, int *a4, char *a5, int *a6)
{
  int result;
  int v7;
  char v8;
  char v9; // di
  int v10;
  bool v11; // si
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  uint8_t *v21;
  char v22;
  int v23;
  uint32_t *v24;
  typedef int (*_g4_t_v25)(int *);
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef char _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef char _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef char _g4_t_v37;
  typedef bool _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef uint8_t _g4_t_v42[4];
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef unsigned int _g4_t_v52;
  typedef int16_t _g4_t_v53;
  typedef int16_t _g4_t_v54;
  typedef int _g4_t_v55;
  typedef int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (12u + sizeof(_g4_t_v25)) > _g4_s0 ? (12u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v26)) > _g4_s1 ? (16u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v27)) > _g4_s2 ? (20u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v28)) > _g4_s3 ? (24u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v29)) > _g4_s4 ? (28u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v30)) > _g4_s5 ? (28u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v31)) > _g4_s6 ? (32u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v32)) > _g4_s7 ? (32u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v33)) > _g4_s8 ? (36u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v34)) > _g4_s9 ? (36u + sizeof(_g4_t_v34)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v35)) > _g4_s10 ? (40u + sizeof(_g4_t_v35)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v36)) > _g4_s11 ? (40u + sizeof(_g4_t_v36)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v37)) > _g4_s12 ? (44u + sizeof(_g4_t_v37)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v38)) > _g4_s13 ? (44u + sizeof(_g4_t_v38)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v39)) > _g4_s14 ? (44u + sizeof(_g4_t_v39)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v40)) > _g4_s15 ? (56u + sizeof(_g4_t_v40)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v41)) > _g4_s16 ? (56u + sizeof(_g4_t_v41)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v42)) > _g4_s17 ? (60u + sizeof(_g4_t_v42)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v43)) > _g4_s18 ? (64u + sizeof(_g4_t_v43)) : _g4_s18,
    _g4_s20 = (68u + sizeof(_g4_t_v44)) > _g4_s19 ? (68u + sizeof(_g4_t_v44)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v45)) > _g4_s20 ? (72u + sizeof(_g4_t_v45)) : _g4_s20,
    _g4_s22 = (76u + sizeof(_g4_t_v46)) > _g4_s21 ? (76u + sizeof(_g4_t_v46)) : _g4_s21,
    _g4_s23 = (80u + sizeof(_g4_t_v47)) > _g4_s22 ? (80u + sizeof(_g4_t_v47)) : _g4_s22,
    _g4_s24 = (84u + sizeof(_g4_t_v48)) > _g4_s23 ? (84u + sizeof(_g4_t_v48)) : _g4_s23,
    _g4_s25 = (88u + sizeof(_g4_t_v49)) > _g4_s24 ? (88u + sizeof(_g4_t_v49)) : _g4_s24,
    _g4_s26 = (92u + sizeof(_g4_t_v50)) > _g4_s25 ? (92u + sizeof(_g4_t_v50)) : _g4_s25,
    _g4_s27 = (96u + sizeof(_g4_t_v51)) > _g4_s26 ? (96u + sizeof(_g4_t_v51)) : _g4_s26,
    _g4_s28 = (100u + sizeof(_g4_t_v52)) > _g4_s27 ? (100u + sizeof(_g4_t_v52)) : _g4_s27,
    _g4_s29 = (104u + sizeof(_g4_t_v53)) > _g4_s28 ? (104u + sizeof(_g4_t_v53)) : _g4_s28,
    _g4_s30 = (106u + sizeof(_g4_t_v54)) > _g4_s29 ? (106u + sizeof(_g4_t_v54)) : _g4_s29,
    _g4_s31 = (108u + sizeof(_g4_t_v55)) > _g4_s30 ? (108u + sizeof(_g4_t_v55)) : _g4_s30,
    _g4_s32 = (112u + sizeof(_g4_t_v56)) > _g4_s31 ? (112u + sizeof(_g4_t_v56)) : _g4_s31,
    _g4_s33 = (116u + sizeof(_g4_t_v57)) > _g4_s32 ? (116u + sizeof(_g4_t_v57)) : _g4_s32,
    _g4_s34 = (120u + sizeof(_g4_t_v58)) > _g4_s33 ? (120u + sizeof(_g4_t_v58)) : _g4_s33,
    _g4_s35 = (124u + sizeof(_g4_t_v59)) > _g4_s34 ? (124u + sizeof(_g4_t_v59)) : _g4_s34,
    _g4_s36 = (128u + sizeof(_g4_t_v60)) > _g4_s35 ? (128u + sizeof(_g4_t_v60)) : _g4_s35,
    _g4_s37 = (132u + sizeof(_g4_t_v61)) > _g4_s36 ? (132u + sizeof(_g4_t_v61)) : _g4_s36,
    _g4_s38 = (136u + sizeof(_g4_t_v62)) > _g4_s37 ? (136u + sizeof(_g4_t_v62)) : _g4_s37
  };
  alignas(16) uint8_t _g4_sf[_g4_s38];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 40u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 40u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 44u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 64u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 68u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 72u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 76u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 80u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 84u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 88u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 92u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 96u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 100u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 104u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 106u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 108u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 112u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 116u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 120u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 124u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 128u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 132u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 136u);

  result = (int)(uintptr_t)(a6);
  v28 = *(uint32_t **)a2;
  v7 = *(uint32_t *)(*(uint32_t *)a2 + 32);
  if ( v7 == 13 )
  {
    v9 = a5[3];
    LOBYTE(v41) = v9;
    *(uint16_t *)((char *)&v41 + 1) = *(uint16_t *)a5;
    v37 = *(uint16_t *)a5;
    v33 = HIBYTE(*(uint16_t *)a5);
    HIBYTE(v41) = a5[2];
    v29 = HIBYTE(v41);
    v26 = v41;
  }
  else
  {
    if ( v7 == 14 )
    {
      v29 = a5[2];
      LOBYTE(v40) = v29;
      v33 = a5[1];
      BYTE1(v40) = v33;
      v8 = *a5;
      v37 = *a5;
    }
    else
    {
      v37 = *a5;
      LOBYTE(v40) = *a5;
      v33 = a5[1];
      BYTE1(v40) = v33;
      v8 = a5[2];
      v29 = v8;
    }
    BYTE2(v40) = v8;
    v9 = a5[3];
    HIBYTE(v40) = v9;
    v26 = v40;
  }
  v31 = 4;
  if ( v9 == -1 && v37 == -1 && v33 == -1 )
    v31 = (v29 != -1) + 3;
  v38 = false;
  v10 = 54;
  if ( a1 != nullptr )
  {
    v10 = a1[8];
    v38 = v10 == 9;
  }
  v11 = v38 && v7 == 9;
  if ( v31 == 4 )
  {
    v25 = (int (*)(int *))sub_DFC540;
    if ( !v11 )
    {
      if ( v7 != 13 || (v25 = (int (*)(int *))(uintptr_t)(sub_E006E0), v10 != 13) )
      {
        if ( v7 != 14 || (v25 = (int (*)(int *))(uintptr_t)(sub_DFCC10), v10 != 14) )
        {
          if ( v7 != 15 || v10 != 15 )
            return result;
          v25 = (int (*)(int *))(uintptr_t)(sub_DFCC10);
        }
      }
    }
  }
  else
  {
    v25 = (int (*)(int *))sub_DFC290;
    if ( !v11 )
    {
      if ( v7 != 13 || (v25 = (int (*)(int *))sub_DFCF30, v10 != 13) )
      {
        if ( v7 != 14 || (v25 = (int (*)(int *))(uintptr_t)(sub_DFCB00), v10 != 14) )
        {
          if ( v7 != 15 )
            return result;
          v25 = (int (*)(int *))(uintptr_t)(sub_DFCB00);
          if ( v10 != 15 )
            return result;
        }
      }
    }
  }
  if ( a4 != nullptr )
  {
    v30 = *a4;
    v27 = a4[1];
    v39 = a4[2] - *a4;
    v12 = a4[3] - v27;
  }
  else
  {
    if ( a1 != nullptr )
    {
      v27 = 0;
      v30 = 0;
      v12 = a1[5];
      v39 = a1[4];
      if ( a6 != nullptr )
        goto LABEL_13;
LABEL_52:
      v35 = 0;
      v32 = v28[5];
      v34 = v28[4];
      v13 = 0;
      goto LABEL_14;
    }
    v12 = 0;
    v39 = 0;
    v27 = 0;
    v30 = 0;
  }
  if ( a6 == nullptr )
    goto LABEL_52;
LABEL_13:
  v13 = *a6;
  v35 = a6[1];
  v34 = a6[2];
  v32 = a6[3];
LABEL_14:
  v14 = 0;
  result = 0;
  if ( a3 != nullptr )
  {
    v14 = *a3;
    result = a3[1];
  }
  v15 = v35;
  if ( v14 >= v13 )
    v13 = v14;
  if ( result >= v35 )
    v15 = result;
  v43 = v13;
  v36 = v15;
  v44 = v15;
  v16 = v14 + v39;
  if ( v14 + v39 > v34 )
    v16 = v34;
  v17 = result + v12;
  if ( v17 > v32 )
    v17 = v32;
  v45 = v16;
  v46 = v17;
  if ( v13 < v16 && v36 < v17 )
  {
    v57 = v16 - v13;
    v47 = v30 + v13 - v14;
    v49 = v16 + v30 - v14;
    v18 = v27 + v36 - result;
    v58 = v17 - v36;
    v19 = v27 - result + v17;
    v20 = v28[8];
    v48 = v18;
    v50 = v19;
    glitch::video::pixel_format::computeRelativeSwizzleTable(v20, 13, (int)(uintptr_t)(v42));
    v51 = v26;
    v21 = (uint8_t *)((char *)&v51 + v42[0]);
    v52 = (uint8_t)*v21;
    LOWORD(v21) = (*((uint8_t *)&v51 + v42[3]) >> 3) | ((*v21 & 0x80) << 8) | ((*((uint8_t *)&v51 + v42[1]) & 0xF8) << 7);
    v22 = *((uint8_t *)&v51 + v42[2]);
    v54 = v52 >> 3;
    v53 = (4 * (v22 & 0xF8)) | (uint16_t)(uintptr_t)(v21);
    if ( a1 != nullptr )
    {
      v23 = a1[8];
      v59 = a1[6];
      v61 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * v23 + 21];
      v55 = a1[2] + v47 * v61 + v48 * v59;
      v24 = v28;
    }
    else
    {
      v24 = v28;
      v59 = v57 * (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * v28[8] + 21];
    }
    v60 = v24[6];
    v62 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * v24[8] + 21];
    v56 = v24[2] + v44 * v60 + v43 * v62;
    return v25(&v43);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyToWithBlockTwiddling  (binary VA: 0xe37750)
// Original: glitch::video::CImage::copyToWithBlockTwiddling
// ----------------------------------------------------------------------------
unsigned int glitch::video::CImage::copyToWithBlockTwiddling(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5)
{
  uint32_t *v5;
  uint8_t *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int result;
  unsigned int v10;
  unsigned int v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  glitch::video::pixel_format::Self *v19;
  unsigned int v20;
  glitch::video::pixel_format::Self *v21;
  unsigned int v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  unsigned int v26;
  unsigned int v27;

  v5 = (uint32_t *)*a2;
  if ( a5 != 0 )
  {
    v17 = *(uint32_t *)(v5[3] + 4 * (a5 - 1));
    v18 = *(uint32_t *)(a1[3] + 4 * (a5 - 1));
  }
  else
  {
    v17 = v5[2];
    v18 = a1[2];
  }
  v6 = &glitch::video::pixel_format::detail::PFDTable[40 * a1[8]];
  v15 = (uint8_t)v6[36];
  v7 = (uint8_t)v6[37];
  v23 = (*a3 - *a3 % v15) / v15;
  v16 = (a3[1] - a3[1] % v7) / v7;
  v19 = (glitch::video::pixel_format::Self *)(v5[4] / v15);
  v20 = v5[5] / v7;
  v21 = (glitch::video::pixel_format::Self *)(a1[4] / v15);
  v22 = a1[5] / v7;
  v8 = (a4[1] - a4[1] % v7) / v7;
  result = ((v7 - a4[3] % v7) % v7 + a4[3]) / v7;
  if ( (int)(result - v8) > 0 )
  {
    v10 = (a3[1] - a3[1] % v7) / v7;
    v27 = v8 - v16;
    v26 = (*a4 - *a4 % v15) / v15;
    v25 = v16 + result - v8;
    result = ((v15 - a4[2] % v15) % v15 + a4[2]) / v15 - v26;
    v24 = result;
    do
    {
      if ( v24 > 0 )
      {
        v11 = v23;
        do
        {
          v12 = (uint32_t *)(v17
                         + 8 * glitch::video::pixel_format::twiddleUV(v19, (glitch::video::pixel_format::Self *)v20, v11, v10));
          v13 = glitch::video::pixel_format::twiddleUV(
                  v21,
                  (glitch::video::pixel_format::Self *)v22,
                  v11 + v26 - v23,
                  v10 + v27);
          ++v11;
          v14 = (uint32_t *)(v18 + 8 * v13);
          *v12 = *v14;
          result = v14[1];
          v12[1] = result;
        }
        while ( v11 != v23 + v24 );
      }
      ++v10;
    }
    while ( v10 != v25 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyTo  (binary VA: 0xe37980)
// Original: glitch::video::CImage::copyTo
// ----------------------------------------------------------------------------
signed int glitch::video::CImage::copyTo(uint32_t *a1, unsigned int *a2, int *a3, int *a4, signed int *a5, unsigned int a6)
{
  signed int *v6;
  int v7;
  int *v8;
  signed int result;
  int v10;
  int v11;
  unsigned int v12;
  signed int v13;
  int v14;
  int v15;
  typedef int _g4_t_v16;
  typedef int *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint32_t *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef unsigned int _g4_t_v24;
  typedef signed int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef void *_g4_t_src;
  typedef char *_g4_t_srca;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35[2];
  typedef signed int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef __m128i _g4_t_v38;
  typedef uint32_t *_g4_t_v39;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v19)) > _g4_s3 ? (20u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v20)) > _g4_s4 ? (24u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v21)) > _g4_s5 ? (24u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v22)) > _g4_s6 ? (28u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v23)) > _g4_s7 ? (32u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v24)) > _g4_s8 ? (32u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v25)) > _g4_s9 ? (36u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v26)) > _g4_s10 ? (36u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_src)) > _g4_s11 ? (40u + sizeof(_g4_t_src)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_srca)) > _g4_s12 ? (40u + sizeof(_g4_t_srca)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v29)) > _g4_s13 ? (44u + sizeof(_g4_t_v29)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v30)) > _g4_s14 ? (44u + sizeof(_g4_t_v30)) : _g4_s14,
    _g4_s16 = (48u + sizeof(_g4_t_v31)) > _g4_s15 ? (48u + sizeof(_g4_t_v31)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v32)) > _g4_s16 ? (48u + sizeof(_g4_t_v32)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v33)) > _g4_s17 ? (52u + sizeof(_g4_t_v33)) : _g4_s17,
    _g4_s19 = (52u + sizeof(_g4_t_v34)) > _g4_s18 ? (52u + sizeof(_g4_t_v34)) : _g4_s18,
    _g4_s20 = (56u + sizeof(_g4_t_v35)) > _g4_s19 ? (56u + sizeof(_g4_t_v35)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v36)) > _g4_s20 ? (64u + sizeof(_g4_t_v36)) : _g4_s20,
    _g4_s22 = (68u + sizeof(_g4_t_v37)) > _g4_s21 ? (68u + sizeof(_g4_t_v37)) : _g4_s21,
    _g4_s23 = (80u + sizeof(_g4_t_v38)) > _g4_s22 ? (80u + sizeof(_g4_t_v38)) : _g4_s22,
    _g4_s24 = (104u + sizeof(_g4_t_v39)) > _g4_s23 ? (104u + sizeof(_g4_t_v39)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 20u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 40u);
  _g4_t_srca &srca = *reinterpret_cast<_g4_t_srca *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 52u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 104u);

  v39 = (uint32_t *)(&a1);
  v6 = (signed int *)a2;
  v33 = a4;
  v22 = a1;
  v7 = a6;
  v8 = a3;
  result = (signed int)(uintptr_t)(a5);
  if ( *(uint32_t *)(*a2 + 36) >= a6 )
  {
    if ( a5 != nullptr )
    {
      v25 = *a5;
      v29 = a5[1];
      v31 = a5[2];
      src = (void *)a5[3];
    }
    else
    {
      v17 = a3;
      glitch::video::CImage::getDimension((glitch::video::CImage::Self *)v35, *a2, a6);
      v31 = v35[0];
      src = (void *)v35[1];
      v29 = 0;
      v25 = 0;
      v8 = v17;
    }
    result = *v8;
    if ( *v8 <= v31 )
    {
      v16 = v8[1];
      if ( v16 <= (int)(uintptr_t)(src) )
      {
        v36 = *v8;
        v18 = *v33;
        v19 = v33[1];
        v23 = v33[2];
        v20 = v33[3];
        v38 = *(__m128i *)v33;
        v37 = v16;
        if ( result < v25 )
        {
          v15 = v25 - result;
          result -= v25 - result;
          v36 = result;
          v26 = v18 + v15;
g4_m128_lane<int32_t>(v38, 0) = v18 + v15;
        }
        else
        {
          v26 = v18;
        }
        v10 = v19;
        if ( v16 < v29 )
        {
          v11 = v29 - v16;
          v16 -= v29 - v16;
          v37 = v16;
          v10 = v11 + v19;
g4_m128_lane<int32_t>(v38, 1) = v11 + v19;
        }
        v30 = v23 - v26;
        if ( result + v23 - v26 > v31 )
        {
g4_m128_lane<int32_t>(v38, 2) = v31 - (result - v26);
          v30 = v31 - result;
        }
        v32 = v20 - v10;
        if ( v16 + v20 - v10 > (int)(uintptr_t)(src) )
        {
g4_m128_lane<int32_t>(v38, 3) = (int32_t)(uintptr_t)(src) - (v16 - v10);
          v32 = (int)(uintptr_t)(src) - v16;
        }
        if ( v32 > 0 && v30 > 0 )
        {
          v34 = v22[8];
          if ( (unsigned int)(v34 - 23) <= 7 )
          {
            result = *v6;
            if ( v34 == *(uint32_t *)(*v6 + 32) )
              return glitch::video::CImage::copyToWithBlockTwiddling(v22, (uint32_t *)(v6), (uint32_t *)(&v36), (uint32_t *)(&v38), v7);
          }
          else
          {
            v24 = v22[6];
            srca = (char *)(v22[2]
                          + v24 * v19
                          + v18 * (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * v34 + 21]);
            if ( v7 != 0 )
            {
              v21 = *(uint32_t *)(*(uint32_t *)(*v6 + 12) + 4 * v7 - 4);
              glitch::video::CImage::getDimension((glitch::video::CImage::Self *)v35, *v6, v7);
              v12 = glitch::video::pixel_format::computePitch(*(uint32_t *)(*v6 + 32), v35[0]);
              v16 = v37;
              result = v36;
              v34 = v22[8];
              v24 = v22[6];
              v13 = *v6;
              v14 = v21;
            }
            else
            {
              v13 = *v6;
              v14 = *(uint32_t *)(*v6 + 8);
              v12 = *(uint32_t *)(v13 + 24);
            }
            return glitch::video::pixel_format::convert(
                     v34,
                     srca,
                     v24,
                     *(uint32_t *)(v13 + 32),
                     (char *)(v12 * v16
                            + v14
                            + (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * *(uint32_t *)(v13 + 32)
                                                                                           + 21]
                            * result),
                     v12,
                     v30,
                     v32,
                     0,
                     0);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyTo  (binary VA: 0xe37cb0)
// Original: glitch::video::CImage::copyTo
// ----------------------------------------------------------------------------
signed int glitch::video::CImage::copyTo(uint32_t *a1, unsigned int *a2, int *a3, unsigned int a4)
{
  int v4;
  int v6[7];

  v6[0] = 0;
  v6[1] = 0;
  v4 = a1[4];
  v6[3] = a1[5];
  v6[2] = v4;
  return glitch::video::CImage::copyTo(a1, a2, a3, v6, nullptr, a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::fill  (binary VA: 0xe37d20)
// Original: glitch::video::CImage::fill
// ----------------------------------------------------------------------------
int glitch::video::CImage::fill(uint32_t *a1, uint8_t *a2)
{
  int result;
  unsigned int v3;
  unsigned int v4;
  __m128i v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  __m128i v11;
  unsigned int v12;
  __m128i *v13;
  int v14;
  int v15;
  __m128i *v16;
  int v17;
  int v18;
  unsigned int v19;
  unsigned int v20;
  unsigned int v21;
  unsigned int v22;

  result = (int)(uintptr_t)(a2);
  switch ( a1[8] )
  {
    case 5:
      result = a2[2] >> 3;
      v14 = (uint16_t)(result | (8 * (a2[1] & 0xFC)) | ((*a2 & 0xF8) << 8));
      v3 = v14 | (v14 << 16);
      goto LABEL_3;
    case 9:
      result = 4 * (a2[1] & 0xF8);
      v15 = (uint16_t)(result | (a2[2] >> 3) | ((a2[3] & 0x80) << 8) | ((*a2 & 0xF8) << 7));
      v3 = v15 | (v15 << 16);
      goto LABEL_3;
    case 0xD:
      LOBYTE(v21) = a2[3];
      BYTE1(v21) = *a2;
      result = (uint8_t)a2[2];
      HIWORD(v21) = *(uint16_t *)(a2 + 1);
      v3 = v21;
      goto LABEL_3;
    case 0xE:
      LOBYTE(v22) = a2[2];
      BYTE1(v22) = a2[1];
      BYTE2(v22) = *a2;
      result = (uint8_t)a2[3];
      HIBYTE(v22) = a2[3];
      v3 = v22;
      goto LABEL_3;
    case 0xF:
      result = (uint8_t)a2[3];
      v3 = *(uint32_t *)a2;
LABEL_3:
      v4 = a1[7];
      v18 = a1[2];
      if ( v4 >> 5 != 0 )
      {
        result = a1[2];
        v5 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
        v6 = 0;
        do
        {
          ++v6;
          *(__m128i *)result = v5;
          *(__m128i *)(result + 16) = v5;
          result += 32;
        }
        while ( v6 != v4 >> 5 );
        v18 += 32 * v6;
      }
      v7 = (v4 >> 2) & 7;
      v19 = v7;
      if ( v7 == 0 )
        return result;
      v8 = -((uint8_t)(v18 & 0xF) >> 2) & 3;
      if ( v8 > v7 )
        v8 = v7;
      if ( v8 != 0 )
      {
        v9 = v7;
        result = v18;
        v10 = 0;
        do
        {
          ++v10;
          --v9;
          *(uint32_t *)result = v3;
          result += 4;
        }
        while ( v10 < v8 );
        if ( v19 == v8 )
          return result;
      }
      else
      {
        v9 = v7;
        result = v18;
      }
      v20 = v19 - v8;
      v17 = 4 * (v20 >> 2);
      if ( v17 == 0 )
        goto LABEL_27;
      v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
      v16 = (__m128i *)(v18 + 4 * v8);
      v12 = 0;
      v13 = v16;
      do
      {
        ++v12;
        *v13++ = v11;
      }
      while ( v12 < v20 >> 2 );
      v9 -= v17;
      result += 16 * (v20 >> 2);
      if ( v20 != v17 )
      {
LABEL_27:
        do
        {
          --v9;
          *(uint32_t *)result = v3;
          result += 4;
        }
        while ( v9 != 0 );
      }
      return result;
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::Construct  (binary VA: 0xe37f70)
// Original: glitch::video::CImageLoaderDDS::CImageLoaderDDS
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderDDS::Self * glitch::video::CImageLoaderDDS::Construct(glitch::video::CImageLoaderDDS::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080548);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageLoaderDDS  (binary VA: 0xe37fa0)
// Original: glitch::video::createImageLoaderDDS
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderDDS::Self * glitch::video::createImageLoaderDDS()
{
  glitch::video::CImageLoaderDDS::Self *v0;

  v0 = (glitch::video::CImageLoaderDDS::Self *)opNew(8u);
  glitch::video::CImageLoaderDDS::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::Construct  (binary VA: 0xe37ff0)
// Original: glitch::video::CImageLoaderJPG::CImageLoaderJPG
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderJPG::Self * glitch::video::CImageLoaderJPG::Construct(glitch::video::CImageLoaderJPG::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080588);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageLoaderJPG  (binary VA: 0xe38020)
// Original: glitch::video::createImageLoaderJPG
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderJPG::Self * glitch::video::createImageLoaderJPG()
{
  glitch::video::CImageLoaderJPG::Self *v0;

  v0 = (glitch::video::CImageLoaderJPG::Self *)opNew(8u);
  glitch::video::CImageLoaderJPG::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::Construct  (binary VA: 0xe38070)
// Original: glitch::video::CImageLoaderKTX::CImageLoaderKTX
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderKTX::Self * glitch::video::CImageLoaderKTX::Construct(glitch::video::CImageLoaderKTX::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20805C8);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageLoaderKTX  (binary VA: 0xe380a0)
// Original: glitch::video::createImageLoaderKTX
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderKTX::Self * glitch::video::createImageLoaderKTX()
{
  glitch::video::CImageLoaderKTX::Self *v0;

  v0 = (glitch::video::CImageLoaderKTX::Self *)opNew(8u);
  glitch::video::CImageLoaderKTX::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::Construct  (binary VA: 0xe380f0)
// Original: glitch::video::CImageLoaderPng::CImageLoaderPng
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderPng::Self * glitch::video::CImageLoaderPng::Construct(glitch::video::CImageLoaderPng::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080608);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageLoaderPNG  (binary VA: 0xe38120)
// Original: glitch::video::createImageLoaderPNG
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderPng::Self * glitch::video::createImageLoaderPNG()
{
  glitch::video::CImageLoaderPng::Self *v0;

  v0 = (glitch::video::CImageLoaderPng::Self *)opNew(8u);
  glitch::video::CImageLoaderPng::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::Construct  (binary VA: 0xe38170)
// Original: glitch::video::CImageLoaderPVR::CImageLoaderPVR
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderPVR::Self * glitch::video::CImageLoaderPVR::Construct(glitch::video::CImageLoaderPVR::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080648);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageLoaderPVR  (binary VA: 0xe381a0)
// Original: glitch::video::createImageLoaderPVR
// ----------------------------------------------------------------------------
glitch::video::CImageLoaderPVR::Self * glitch::video::createImageLoaderPVR()
{
  glitch::video::CImageLoaderPVR::Self *v0;

  v0 = (glitch::video::CImageLoaderPVR::Self *)opNew(8u);
  glitch::video::CImageLoaderPVR::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageLoaderTGA  (binary VA: 0xe381f0)
// Original: glitch::video::createImageLoaderTGA
// ----------------------------------------------------------------------------
uint32_t * glitch::video::createImageLoaderTGA()
{
  uint32_t *result;

  result = (uint32_t *)opNew(8u);
  result[1] = 0;
  *result = ((uint32_t)(uintptr_t)&off_2080688);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterDDS::Construct  (binary VA: 0xe38230)
// Original: glitch::video::CImageWriterDDS::CImageWriterDDS
// ----------------------------------------------------------------------------
glitch::video::CImageWriterDDS::Self * glitch::video::CImageWriterDDS::Construct(glitch::video::CImageWriterDDS::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20806C8);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageWriterDDS  (binary VA: 0xe38260)
// Original: glitch::video::createImageWriterDDS
// ----------------------------------------------------------------------------
glitch::video::CImageWriterDDS::Self * glitch::video::createImageWriterDDS()
{
  glitch::video::CImageWriterDDS::Self *v0;

  v0 = (glitch::video::CImageWriterDDS::Self *)opNew(8u);
  glitch::video::CImageWriterDDS::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterJPG::Construct  (binary VA: 0xe382b0)
// Original: glitch::video::CImageWriterJPG::CImageWriterJPG
// ----------------------------------------------------------------------------
glitch::video::CImageWriterJPG::Self * glitch::video::CImageWriterJPG::Construct(glitch::video::CImageWriterJPG::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080708);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageWriterJPG  (binary VA: 0xe382e0)
// Original: glitch::video::createImageWriterJPG
// ----------------------------------------------------------------------------
glitch::video::CImageWriterJPG::Self * glitch::video::createImageWriterJPG()
{
  glitch::video::CImageWriterJPG::Self *v0;

  v0 = (glitch::video::CImageWriterJPG::Self *)opNew(8u);
  glitch::video::CImageWriterJPG::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterKTX::Construct  (binary VA: 0xe38330)
// Original: glitch::video::CImageWriterKTX::CImageWriterKTX
// ----------------------------------------------------------------------------
glitch::video::CImageWriterKTX::Self * glitch::video::CImageWriterKTX::Construct(glitch::video::CImageWriterKTX::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080748);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageWriterKTX  (binary VA: 0xe38360)
// Original: glitch::video::createImageWriterKTX
// ----------------------------------------------------------------------------
glitch::video::CImageWriterKTX::Self * glitch::video::createImageWriterKTX()
{
  glitch::video::CImageWriterKTX::Self *v0;

  v0 = (glitch::video::CImageWriterKTX::Self *)opNew(8u);
  glitch::video::CImageWriterKTX::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPNG::Construct  (binary VA: 0xe383b0)
// Original: glitch::video::CImageWriterPNG::CImageWriterPNG
// ----------------------------------------------------------------------------
glitch::video::CImageWriterPNG::Self * glitch::video::CImageWriterPNG::Construct(glitch::video::CImageWriterPNG::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080788);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageWriterPNG  (binary VA: 0xe383e0)
// Original: glitch::video::createImageWriterPNG
// ----------------------------------------------------------------------------
glitch::video::CImageWriterPNG::Self * glitch::video::createImageWriterPNG()
{
  glitch::video::CImageWriterPNG::Self *v0;

  v0 = (glitch::video::CImageWriterPNG::Self *)opNew(8u);
  glitch::video::CImageWriterPNG::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPVR::Construct  (binary VA: 0xe38430)
// Original: glitch::video::CImageWriterPVR::CImageWriterPVR
// ----------------------------------------------------------------------------
glitch::video::CImageWriterPVR::Self * glitch::video::CImageWriterPVR::Construct(glitch::video::CImageWriterPVR::Self *self)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20807C8);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::createImageWriterPVR  (binary VA: 0xe38460)
// Original: glitch::video::createImageWriterPVR
// ----------------------------------------------------------------------------
glitch::video::CImageWriterPVR::Self * glitch::video::createImageWriterPVR()
{
  glitch::video::CImageWriterPVR::Self *v0;

  v0 = (glitch::video::CImageWriterPVR::Self *)opNew(8u);
  glitch::video::CImageWriterPVR::Construct(v0);
  return v0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::IDataReader::Construct  (binary VA: 0xe384b0)
// Original: glitch::video::IImageLoader::IDataReader::IDataReader
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::IDataReader::Construct(int a1, int a2, uint32_t *a3, int a4, char a5, char a6, uint8_t a7)
{
  int v8;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080808);
  *(uint32_t *)(a1 + 4) = a2;
  v8 = a3[1];
  *(uint32_t *)(a1 + 8) = *a3;
  *(uint32_t *)(a1 + 12) = v8;
  *(uint32_t *)(a1 + 16) = a4;
  *(uint8_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 21) = -1;
  *(uint8_t *)(a1 + 22) = a5;
  *(uint8_t *)(a1 + 23) = a6;
  *(uint16_t *)(a1 + 24) = a7;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Construct  (binary VA: 0xe38520)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::CPackedContiguousMipmapChainDataReader
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Construct(int a1, int a2, int a3, char a4, char a5)
{
  int result;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int i;
  unsigned int j;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;

  glitch::video::IImageLoader::IDataReader::Construct(a1, a2, (uint32_t *)(a3 + 16), *(uint32_t *)(a3 + 24), a4, a5, 1u);
  *(uint32_t *)(a1 + 28) = a3;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080828);
  *(uint8_t *)(a1 + 36) = 5 * (*(uint32_t *)a3 == 3) + 1;
  result = 1;
  if ( *(uint8_t *)(a3 + 28) == 0 )
    goto LABEL_2;
  v6 = *(uint32_t *)(a3 + 24);
  v7 = *(uint32_t *)(a3 + 20);
  v8 = *(uint32_t *)(a3 + 16);
  for ( i = 0xFFFFFFFF; v6 != 0; v6 >>= 1 )
    ++i;
  for ( j = 0xFFFFFFFF; v7 != 0; v7 >>= 1 )
    ++j;
  if ( v8 != 0 )
  {
    v11 = 0xFFFFFFFF;
    do
    {
      ++v11;
      v8 >>= 1;
    }
    while ( v8 != 0 );
    v12 = j;
    if ( j > v11 )
    {
      if ( j < i )
        v12 = i;
      result = v12 + 1;
      goto LABEL_2;
    }
    v13 = v11;
    v14 = v11;
  }
  else
  {
    v13 = -1;
    v14 = 0xFFFFFFFF;
  }
  if ( v14 < i )
    v13 = i;
  result = v13 + 1;
LABEL_2:
  *(uint8_t *)(a1 + 37) = result;
  *(uint8_t *)(a1 + 38) = 0;
  *(uint8_t *)(a1 + 39) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::loadData  (binary VA: 0xe38620)
// Original: glitch::video::IImageLoader::loadData
// ----------------------------------------------------------------------------
static int g4_IImageLoader_loadData(void *reader_p, const uint32_t *desc, void *tex_ptr_p)
{
  uint8_t *reader = (uint8_t *)reader_p;
  uint8_t *tex = *(uint8_t **)tex_ptr_p;
  uint8_t *texInfo = *(uint8_t **)(tex + 16);
  int srcW = *(int *)(reader + 8);
  int srcH = *(int *)(reader + 12);
  uint32_t srcD = *(uint32_t *)(reader + 16);
  int texW = *(int *)(tex + 20);
  int texH = *(int *)(tex + 24);
  uint32_t texD = *(uint32_t *)(tex + 28);
  uint8_t flipY = *(uint8_t *)(reader + 22);

  if ( texW > srcW || texH > srcH || texD > srcD )
  {
    int file = *(int *)(reader + 4);
    const char *fn = (const char *)(uintptr_t)G4_VCALL<int>(file, 40);
    glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: requested texture size too large"), (int)(uintptr_t)fn);
    return 0;
  }

  uint32_t logD = 0xFFFFFFFFu;
  for ( uint32_t tmp = srcD; tmp != 0; tmp >>= 1 )
    ++logD;
  uint32_t logH = 0xFFFFFFFFu;
  for ( uint32_t tmp = (uint32_t)srcH; tmp != 0; tmp >>= 1 )
    ++logH;
  uint8_t totalMips = 0;
  if ( srcW != 0 )
  {
    uint32_t logW = 0xFFFFFFFFu;
    for ( uint32_t tmp = (uint32_t)srcW; tmp != 0; tmp >>= 1 )
      ++logW;
    uint32_t maxLog = logH > logW ? logH : logW;
    if ( maxLog < logD )
      maxLog = logD;
    totalMips = (uint8_t)(maxLog + 1u);
  }

  uint8_t startMip = 0;
  int curW = srcW;
  int curH = srcH;
  uint32_t curD = srcD;
  while ( curW != texW || curH != texH || curD != texD )
  {
    if ( curW <= 1 && curH <= 1 && (int32_t)curD <= 1 )
    {
      int file = *(int *)(reader + 4);
      const char *fn = (const char *)(uintptr_t)G4_VCALL<int>(file, 40);
      glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: requested texture size too large"), (int)(uintptr_t)fn);
      return 0;
    }
    curW >>= 1;
    if ( curW <= 0 ) curW = 1;
    curH >>= 1;
    if ( curH <= 0 ) curH = 1;
    curD >>= 1;
    if ( curD == 0 ) curD = 1;
    ++startMip;
    if ( texW > curW || texH > curH || texD > curD )
    {
      int file = *(int *)(reader + 4);
      const char *fn = (const char *)(uintptr_t)G4_VCALL<int>(file, 40);
      glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: requested texture size too large"), (int)(uintptr_t)fn);
      return 0;
    }
  }

  int mipCount = 1;
  if ( (*(uint8_t *)(texInfo + 0x2C) & 2) == 0 && *(uint8_t *)(texInfo + 0x2F) != 1 )
    mipCount = (int)totalMips - (int)startMip;
  uint8_t range[2];
  range[0] = startMip;
  range[1] = (uint8_t)((int)startMip + mipCount);
  if ( range[0] == range[1] )
  {
    int file = *(int *)(reader + 4);
    const char *fn = (const char *)(uintptr_t)G4_VCALL<int>(file, 40);
    glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: requested texture size too large"), (int)(uintptr_t)fn);
    return 0;
  }
  if ( G4_VCALL<uint8_t>(reader, 8, range) == 0 )
  {
    return 0;
  }

  uint8_t *drv = *(uint8_t **)(texInfo + 0x18);
  uint8_t *ctx = *(uint8_t **)(drv + 0x1C8);
  bool hadCtxBit = false;
  if ( ctx != nullptr )
  {
    uint32_t f = *(uint32_t *)(ctx + 0x94);
    if ( (f & 0x200u) != 0 )
    {
      hadCtxBit = true;
      *(uint32_t *)(ctx + 0x94) = f & ~0x200u;
    }
  }

  auto restoreCtx = [&]() {
    if ( ctx != nullptr )
    {
      uint32_t f = *(uint32_t *)(ctx + 0x94);
      bool curBit = (f & 0x200u) != 0;
      if ( curBit != hadCtxBit )
      {
        if ( hadCtxBit )
          *(uint32_t *)(ctx + 0x94) = f | 0x200u;
        else
          *(uint32_t *)(ctx + 0x94) = f & ~0x200u;
      }
    }
  };

  bool canMapWhole = true;
  if ( (*(uint8_t *)(drv + 0xFF) & 4) == 0 && G4_VCALL<int>(tex, 0x3C) == 0 )
    canMapWhole = false;

  uint8_t needSwap = *(uint8_t *)(reader + 23) ^ 1u;
  uint32_t srcFmt = desc[1];
  uint32_t dstFmt = (*(uint32_t *)(texInfo + 0x24) >> 6) & 0x3Fu;
  bool fastPath = (*(uint8_t *)(reader + 24) != 0 && needSwap == 0 && canMapWhole && srcFmt == dstFmt && flipY == 0);

  auto isDeferredNoCtx = [&]() -> bool {
    return (*(uint8_t *)(texInfo + 0x2C) & 8) != 0
        && G4_VCALL<int>(tex, 0x3C) == 0
        && !glf::App::HasContext((glf::App::Self *)(uintptr_t)glf::App::GetInstance());
  };
  auto mapWhole = [&]() -> int {
    return isDeferredNoCtx()
      ? sub_E02710((int)(uintptr_t)tex, 0, 0)
      : G4_VCALL<int>(tex, 0x34, 1, 0, 0);
  };
  auto unmapTex = [&]() {
    if ( isDeferredNoCtx() )
      sub_E025B0((int)(uintptr_t)tex);
    else
      glitch::video::ITexture::unmap((glitch::video::ITexture::Self *)tex);
  };

  if ( fastPath )
  {
    int ok = 0;
    int buf = mapWhole();
    if ( *(uint8_t *)(reader + 25) != 0 )
    {
      ok = G4_VCALL<uint8_t>(reader, 0x0C, buf) != 0;
      if ( !ok )
      {
        int file = *(int *)(reader + 4);
        glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: read error"), G4_VCALL<int>(file, 40));
      }
    }
    else
    {
      int faces = ((*(uint32_t *)(texInfo + 0x24) & 7u) == 3u) ? 6 : 1;
      ok = 1;
      while ( G4_VCALL<uint8_t>(reader, 0x10, tex, buf) != 0 )
      {
        if ( faces == 0 )
        {
          int file = *(int *)(reader + 4);
          glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: corrupt reader"), G4_VCALL<int>(file, 40));
          ok = 0;
          break;
        }
        --faces;
      }
      if ( ok && faces != 0 )
      {
        int file = *(int *)(reader + 4);
        glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: read error"), G4_VCALL<int>(file, 40));
        ok = 0;
      }
    }
    unmapTex();
    restoreCtx();
    return ok;
  }

  uint32_t policy[6] = { 0, 0, 0, 0, 0, 0 };
  uint32_t *vt_20324E8 = &off_20324E8;
  uint32_t *vt_20324A8 = (uint32_t *)((char *)&off_20324E8 - 0x40);
  uint32_t *vt_2032468 = (uint32_t *)((char *)&off_20324E8 - 0x80);

  uint32_t srcBytes = glitch::video::pixel_format::computeSizeInBytes(srcFmt, texW, texH, (int)texD);
  uint32_t lvl0Bytes = G4_VCALL<uint32_t>(tex, 0x1C, 0);
  if ( srcBytes != lvl0Bytes )
  {
    policy[0] = (uint32_t)(uintptr_t)vt_20324E8;
    policy[1] = (uint32_t)sub_4EBDC0(srcBytes);
    policy[2] = (uint32_t)(uintptr_t)(vt_20324E8 + 6);
    policy[3] = (uint32_t)(uintptr_t)tex;
  }
  else if ( canMapWhole )
  {
    policy[0] = (uint32_t)(uintptr_t)vt_2032468;
    policy[1] = 0;
    policy[2] = (uint32_t)(uintptr_t)(vt_2032468 + 6);
    policy[3] = (uint32_t)(uintptr_t)tex;
    if ( *(uint8_t *)(texInfo + 0x2D) != 0 )
      unmapTex();
    policy[4] = (uint32_t)mapWhole();
  }
  else
  {
    policy[0] = (uint32_t)(uintptr_t)vt_20324A8;
    policy[1] = 0;
    policy[2] = (uint32_t)(uintptr_t)(vt_20324A8 + 6);
    policy[3] = (uint32_t)(uintptr_t)tex;
  }

  int faces = ((*(uint32_t *)(texInfo + 0x24) & 7u) == 3u) ? 6 : 1;
  int remaining = ((int)range[1] - (int)range[0]) * faces;
  int ok = 1;
  uint32_t face = 0;
  uint8_t mip = 0;
  while ( G4_VCALL<uint8_t>(reader, 0x14, policy, &face, &mip) != 0 )
  {
    if ( remaining == 0 )
    {
      int file = *(int *)(reader + 4);
      glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: corrupt reader"), G4_VCALL<int>(file, 40));
      ok = 0;
      break;
    }
    int mw = texW >> mip;
    if ( mw <= 0 ) mw = 1;
    int mh = texH >> mip;
    if ( mh <= 0 ) mh = 1;
    uint32_t md = texD >> mip;
    if ( md == 0 ) md = 1;
    uint32_t totalRows = md * (uint32_t)mh;
    void *dstBuf = (void *)(uintptr_t)G4_VCALL<int>(&policy[2], 8, face, (uint32_t)mip);
    void *srcBuf = (void *)(uintptr_t)policy[1];
    if ( needSwap != 0 )
    {
      uint32_t sz = glitch::video::pixel_format::computeSizeInBytes(srcFmt, mw, (int)totalRows);
      glitch::video::pixel_format::swapBytes(srcFmt, (unsigned int)(uintptr_t)srcBuf, (int)sz, (char)*(uint8_t *)(reader + 23), (unsigned int)(uintptr_t)srcBuf);
    }
    uint32_t dstPitch = G4_VCALL<uint32_t>(tex, 0x24, (uint32_t)mip);
    if ( (uint8_t)glitch::video::pixel_format::convert(
           (int)srcFmt,
           (char *)srcBuf,
           0,
           (int)dstFmt,
           (char *)dstBuf,
           dstPitch,
           mw,
           (int)totalRows,
           (char)flipY,
           0) == 0 )
    {
      ok = 0;
      break;
    }
    --remaining;
  }
  if ( ok && remaining != 0 )
  {
    int file = *(int *)(reader + 4);
    glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: read error"), G4_VCALL<int>(file, 40));
    ok = 0;
  }
  G4_VCALL<void>(policy, 4);
  restoreCtx();
  return ok;
}

int glitch::video::IImageLoader::loadData(void *reader, uint32_t *texDesc, void *texture)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e38620)((uint32_t)(uintptr_t)reader, (uint32_t)(uintptr_t)texDesc, (uint32_t)(uintptr_t)texture);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::loadTextureData  (binary VA: 0xe397f0)
// Original: glitch::video::CImageLoaderKTX::loadTextureData
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::loadTextureData(int a1, int a2, uint32_t *a3, int a4)
{
  (void)a1;
  int Data;
  int v6;
  int v7;
  uint32_t v8[2];
  uint32_t v9[10];
  uint32_t s1[16];

  Data = 0;
  G4_VCALL<void>(a2, 24, 0, 0);
  if ( G4_VCALL<int>(a2, 12, s1, 64) == 64
    && memcmp(s1, &glitch::video::detail::KTXFileIdentifier, 0xCu) == 0
    && (uint8_t)sub_E02870(a2, s1) != 0
    && G4_VCALL<uint8_t>(a2, 24, (int)s1[15], 1) != 0 )
  {
    v6 = a3[6];
    v7 = a3[5];
    v8[0] = a3[4];
    v8[1] = v7;
    memset(v9, 0, sizeof(v9));
    glitch::video::IImageLoader::IDataReader::Construct((int)(uintptr_t)(v9), a2, v8, v6, 0, ((char)(s1[3] & 0xFFu)) == 1, 0);
    v9[7] = (uint32_t)(uintptr_t)(s1);
    v9[8] = 0;
    ((uint8_t *)v9)[36] = 0;
    ((uint8_t *)v9)[37] = 0;
    v9[0] = ((uint32_t)(uintptr_t)&off_2080B28);
    Data = g4_IImageLoader_loadData(v9, a3, (void *)(uintptr_t)a4);
    v9[0] = ((uint32_t)(uintptr_t)&off_2080B28);
    glitch::video::IImageLoader::IDataReader::Destroy((glitch::video::IImageLoader::IDataReader::Self *)v9);
  }
  return Data;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::loadTextureData  (binary VA: 0xe38f70)
// Original: glitch::video::CImageLoaderTGA::loadTextureData
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderTGA_loadTextureData(int a1, int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e38f70)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::loadTextureData  (binary VA: 0xe39220)
// Original: glitch::video::CImageLoaderPVR::loadTextureData
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderPVR_loadTextureData(int a1, int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e39220)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::loadTextureData  (binary VA: 0xe393c0)
// Original: glitch::video::CImageLoaderPng::loadTextureData
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderPng_loadTextureData(int a1, int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e393c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::loadTextureData  (binary VA: 0xe39990)
// Original: glitch::video::CImageLoaderJPG::loadTextureData
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderJPG_loadTextureData(int a1, int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e39990)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::loadTextureData  (binary VA: 0xe39b50)
// Original: glitch::video::CImageLoaderDDS::loadTextureData
// ----------------------------------------------------------------------------
extern "C" int g4_CImageLoaderDDS_loadTextureData(int a1, int a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e39b50)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::guessShaderParameterType  (binary VA: 0xe39990)
// Original: glitch::video::guessShaderParameterType
// ----------------------------------------------------------------------------
int glitch::video::guessShaderParameterType(glitch::video::Self *self, const char *a2)
{
  glitch::video::Self *v2;
  uint8_t *v3;
  glitch::video::Self *v4;
  int v5;
  int16_t v6; // si
  char v7; // di
  char *v8;
  int v9;
  char **i;
  int v11;
  const char **v12;
  int v13;
  int v14;
  int v15;
  const char **v16;
  glitch::core::Self *s;
  bool c;
  int ca;
  void *cb;
  size_t v22;
  glitch::core::Self *v23;
  char **v24;
  glitch::core::Self *v25;
  char **v26;
  char *s2;
  uint8_t isProcessBufferHeapExcessEnabled;

  v2 = self;
  v22 = strlen((const char *)self);
  isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(s);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), c);
  v25 = nullptr;
  if ( v22 != -1 )
    v25 = (glitch::core::Self *)glitch::core::allocProcessBuffer(v22 + 1, ca);
  if ( memcmp(self, "glitch_", 7u) == 0 )
    v2 = (glitch::video::Self *)((char *)self + 7);
  v3 = (uint8_t *)v2 + v22;
  v23 = v25;
  if ( v2 != (glitch::video::Self *)v3 )
  {
    v4 = v2;
    v5 = 0;
    do
    {
      while ( 1 )
      {
        v7 = *(uint8_t *)v4;
        if ( *(uint8_t *)v4 != 91 )
          break;
        ++v5;
        v4 = (glitch::video::Self *)((char *)v4 + 1);
        if ( v4 == (glitch::video::Self *)v3 )
          goto LABEL_14;
      }
      if ( v7 == 93 )
      {
        --v5;
      }
      else if ( v5 == 0 )
      {
        LOBYTE(v6) = *(uint8_t *)v4;
        if ( v7 == -1 )
          goto LABEL_28;
        if ( (*(uint8_t *)(ctype_ + *(uint8_t *)v4 + 1) & 4) == 0 )
        {
          if ( (unsigned int)v7 <= 0xFF )
            v6 = *(uint16_t *)(tolower_tab_ + 2 * v7 + 2);
LABEL_28:
          *(uint8_t *)v23 = v6;
          v23 = (glitch::core::Self *)((char *)v23 + 1);
        }
      }
      v4 = (glitch::video::Self *)((char *)v4 + 1);
    }
    while ( v4 != (glitch::video::Self *)v3 );
  }
LABEL_14:
  *(uint8_t *)v23 = 0;
  if ( (uint8_t)(uintptr_t)(a2) != 0 )
  {
    v13 = 558;
    v24 = (char **)(&off_2032540);
    goto LABEL_30;
  }
  v8 = (char *)(strrchr((const char *)v25, 95));
  if ( v8 == nullptr )
  {
    v24 = (char **)(&off_2032540);
    v13 = 558;
    goto LABEL_30;
  }
  if ( v25 == (glitch::core::Self *)v8 )
  {
    v13 = 558;
    v24 = (char **)(&off_2032540);
    goto LABEL_30;
  }
  s2 = v8 + 1;
  v26 = (char **)(&off_20336C0);
  v9 = 20;
  for ( i = (char **)(&off_20336C0); ; i = v26 )
  {
    v11 = v9 >> 1;
    v12 = (const char **)&i[2 * (v9 >> 1)];
    if ( strcmp(*v12, s2) < 0 )
      break;
    if ( v11 <= 0 )
      goto LABEL_22;
LABEL_19:
    v9 = v11;
  }
  v26 = (char **)(v12 + 2);
  v11 = v9 - v11 - 1;
  if ( v11 > 0 )
    goto LABEL_19;
LABEL_22:
  v13 = 558;
  v24 = (char **)(&off_2032540);
  if ( v26 < (char **)(intptr_t)(((uint32_t)(uintptr_t)&off_2033760)) && strcmp(*v26, s2) == 0 )
  {
    v14 = (int)(uintptr_t)(v26[1]);
    goto LABEL_37;
  }
LABEL_30:
  while ( 2 )
  {
    v15 = v13 >> 1;
    v16 = (const char **)&v24[2 * (v13 >> 1)];
    if ( strcmp(*v16, (const char *)v25) >= 0 )
    {
      if ( v15 <= 0 )
        break;
      goto LABEL_32;
    }
    v24 = (char **)(v16 + 2);
    v15 = v13 - v15 - 1;
    if ( v15 > 0 )
    {
LABEL_32:
      v13 = v15;
      continue;
    }
    break;
  }
  v14 = 255;
  if ( v24 < (char **)&unk_20336B0 && strcmp(*v24, (const char *)v25) == 0 )
    v14 = (int)(uintptr_t)(v24[1]);
LABEL_37:
  if ( v25 != nullptr )
    glitch::core::releaseProcessBuffer(v25, cb);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, (bool)cb);
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter  (binary VA: 0xe39f10)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter(int *a1, uint16_t a2, int a3, int a4, uint8_t a5, int16_t a6, int a7)
{
  int v7;
  int ParameterDef;
  int v10;
  int v11;

  v7 = *a1;
  ParameterDef = (int)(uintptr_t)(glitch::video::CGlobalMaterialParameterManager::getParameterDef(
                   *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)*a1 + 464),
                   a2));
  if ( ParameterDef != 0 )
  {
    if ( a4 != 0 )
    {
      if ( *(uint8_t *)(a4 + 8) <= a5 )
      {
        v10 = 0;
        if ( *(uint32_t *)a4 != 0 )
          v10 = *(uint32_t *)a4 + 4;
        glitch::os::Printer::logf(
          3,
          (int)(uintptr_t)("creating renderer %s: invalid pass (%u) for technique \"%s\" on bind global parameter"),
          *(uint32_t *)(v7 + 4),
          a5,
          v10);
        return 0;
      }
      else if ( *(uint32_t *)(*(uint32_t *)(a4 + 4) + 56 * a5 + 32) != 0 )
      {
        return glitch::video::CMaterialRendererManager::SCreationState::bindParameter(
                 v7,
                 ParameterDef,
                 a2,
                 a3,
                 a4,
                 *(uint32_t *)(a4 + 4) + 56 * a5,
                 a6,
                 a7);
      }
      else
      {
        v11 = 0;
        if ( *(uint32_t *)a4 != 0 )
          v11 = *(uint32_t *)a4 + 4;
        glitch::os::Printer::logf(
          3,
          (int)(uintptr_t)("creating renderer %s: no shader in render pass \"%s\"/%u"),
          *(uint32_t *)(v7 + 4),
          v11,
          a5);
        return 0;
      }
    }
    else
    {
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("creating renderer %s: invalid technique on bind global parameter"),
        *(uint32_t *)(v7 + 4));
      return 0;
    }
  }
  else
  {
    glitch::os::Printer::logf(3, (int)(uintptr_t)("creating renderer %s: invalid global parameter: %u"), *(uint32_t *)(v7 + 4), a2);
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter  (binary VA: 0xe3a0a0)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter(int *a1, uint16_t a2, int a3, uint8_t a4, uint16_t a5, int a6)
{
  int v6;
  int ParameterDef;
  int v8;
  int v10;

  v6 = *a1;
  ParameterDef = (int)(uintptr_t)(glitch::video::CGlobalMaterialParameterManager::getParameterDef(
                   *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)*a1 + 464),
                   a2));
  if ( ParameterDef == 0 )
  {
    glitch::os::Printer::logf(3, (int)(uintptr_t)("creating renderer %s: invalid global parameter: %u"), *(uint32_t *)(v6 + 4), a2);
    return 0;
  }
  v8 = *(uint8_t *)(ParameterDef + 8);
  if ( v8 == 27 )
  {
    if ( a3 == 0 )
    {
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("creating renderer %s: invalid technique on bind global parameter"),
        *(uint32_t *)(v6 + 4));
      return 0;
    }
    if ( *(uint8_t *)(a3 + 8) <= a4
      || (v10 = *(uint32_t *)(*(uint32_t *)(a3 + 4) + 56 * a4 + 32)) == 0
      || a5 >= *(uint16_t *)(v10 + 8 * (a6 + 2) + 10) )
    {
      glitch::os::Printer::logf(3, (int)(uintptr_t)("creating renderer %s: invalid global bind parameters"), *(uint32_t *)(v6 + 4));
      return 0;
    }
    v8 = *(uint8_t *)(*(uint32_t *)(v10 + 8 * (a6 + 2) + 4) + 16 * a5 + 8);
  }
  return glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter(a1, a2, v8, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::bindParameter  (binary VA: 0xe3a230)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::bindParameter
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::bindParameter(int *a1, int a2, int a3, int a4, uint8_t a5, int16_t a6, int a7)
{
  int result;
  int v8;
  int v9;

  result = 0;
  if ( a2 != 0 && a4 != 0 )
  {
    v8 = *a1;
    if ( *(uint8_t *)(a4 + 8) > a5 )
    {
      return glitch::video::CMaterialRendererManager::SCreationState::bindParameter(
               v8,
               a2,
               0xFFFF,
               a3,
               a4,
               *(uint32_t *)(a4 + 4) + 56 * a5,
               a6,
               a7);
    }
    else
    {
      v9 = 0;
      if ( *(uint32_t *)a4 != 0 )
        v9 = *(uint32_t *)a4 + 4;
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("creating renderer %s: invalid pass (%u) in technique \"%s\""),
        *(uint32_t *)(v8 + 4),
        a5,
        v9);
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::endTechnique  (binary VA: 0xe3a310)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::endTechnique
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::SCreationContext::Self * glitch::video::CMaterialRendererManager::SCreationContext::endTechnique(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, int *a2, uint16_t a3, uint16_t a4)
{
  char v4; // si
  glitch::video::CMaterialRendererManager::SCreationState::Self *v5;
  char v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint16_t MatchingGlobalParameterID;
  uint16_t **ParameterDef;
  int16_t v14;
  uint16_t *v15;
  int v16;
  char *v18;
  const char *v19;
  const char *v20;
  const char *v21;
  int v22;
  const char *v23;
  const char *v24;
  uint16_t *v25;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v26;
  bool v27;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v28;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v29;
  typedef uint16_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef volatile int32_t **_g4_t_v32;
  typedef uint16_t **_g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint16_t _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef glitch::video::CMaterialRendererManager::SCreationContext::Self *_g4_t_v38;
  typedef int *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_Technique;
  typedef const char *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef uint16_t **_g4_t_v46;
  typedef uint16_t _g4_t_v47;
  typedef uint16_t _g4_t_v48;
  typedef unsigned int _g4_t_v49;
  typedef uint16_t *_g4_t_v50;
  typedef char _g4_t_v51;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v54[10];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (12u + sizeof(_g4_t_v28)) > _g4_s0 ? (12u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v29)) > _g4_s1 ? (12u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v30)) > _g4_s2 ? (48u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v31)) > _g4_s3 ? (52u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v32)) > _g4_s4 ? (52u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v33)) > _g4_s5 ? (52u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v34)) > _g4_s6 ? (56u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (62u + sizeof(_g4_t_v35)) > _g4_s7 ? (62u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v36)) > _g4_s8 ? (64u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v37)) > _g4_s9 ? (68u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v38)) > _g4_s10 ? (72u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (76u + sizeof(_g4_t_v39)) > _g4_s11 ? (76u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v40)) > _g4_s12 ? (92u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (96u + sizeof(_g4_t_Technique)) > _g4_s13 ? (96u + sizeof(_g4_t_Technique)) : _g4_s13,
    _g4_s15 = (100u + sizeof(_g4_t_v42)) > _g4_s14 ? (100u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (104u + sizeof(_g4_t_v43)) > _g4_s15 ? (104u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (108u + sizeof(_g4_t_v44)) > _g4_s16 ? (108u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (112u + sizeof(_g4_t_v45)) > _g4_s17 ? (112u + sizeof(_g4_t_v45)) : _g4_s17,
    _g4_s19 = (116u + sizeof(_g4_t_v46)) > _g4_s18 ? (116u + sizeof(_g4_t_v46)) : _g4_s18,
    _g4_s20 = (120u + sizeof(_g4_t_v47)) > _g4_s19 ? (120u + sizeof(_g4_t_v47)) : _g4_s19,
    _g4_s21 = (122u + sizeof(_g4_t_v48)) > _g4_s20 ? (122u + sizeof(_g4_t_v48)) : _g4_s20,
    _g4_s22 = (124u + sizeof(_g4_t_v49)) > _g4_s21 ? (124u + sizeof(_g4_t_v49)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v50)) > _g4_s22 ? (124u + sizeof(_g4_t_v50)) : _g4_s22,
    _g4_s24 = (128u + sizeof(_g4_t_v51)) > _g4_s23 ? (128u + sizeof(_g4_t_v51)) : _g4_s23,
    _g4_s25 = (128u + sizeof(_g4_t_v52)) > _g4_s24 ? (128u + sizeof(_g4_t_v52)) : _g4_s24,
    _g4_s26 = (132u + sizeof(_g4_t_v53)) > _g4_s25 ? (132u + sizeof(_g4_t_v53)) : _g4_s25,
    _g4_s27 = (136u + sizeof(_g4_t_v54)) > _g4_s26 ? (136u + sizeof(_g4_t_v54)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 52u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 52u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 62u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 72u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 76u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 92u);
  _g4_t_Technique &Technique = *reinterpret_cast<_g4_t_Technique *>(_g4_sf + 96u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 100u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 104u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 108u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 112u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 116u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 120u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 122u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 124u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 124u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 128u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 128u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 132u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 136u);

  v54[6] = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)&self;
  v39 = a2;
  v4 = a3;
  v47 = a4;
  v38 = self;
  v5 = (glitch::video::CMaterialRendererManager::SCreationState::Self *)*a2;
  v46 = (uint16_t **)*a2;
  if ( *(uint32_t *)(*a2 + 8) == 0 )
  {
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("creating renderer %s: %s"),
      *((uint32_t *)v5 + 1),
      "ending a renderpass when none is begun");
    goto LABEL_30;
  }
  Technique = glitch::video::CMaterialRendererManager::SCreationState::makeTechnique(v5);
  if ( Technique == 0 )
  {
LABEL_30:
    *(uint32_t *)v38 = 0;
    return v38;
  }
  if ( v4 != 0 )
  {
    v6 = *(uint8_t *)(Technique + 8);
    if ( v6 != 0 )
    {
      v40 = 0;
      v35 = 0;
      v34 = 56 * ((uint8_t)(v6 - 1) + 1);
      while ( 1 )
      {
        v44 = *(uint32_t *)(Technique + 4) + v40;
        v7 = *(uint32_t *)(v44 + 32);
        if ( v7 != 0 )
          break;
LABEL_22:
        v40 += 56;
        if ( v40 == v34 )
          goto LABEL_23;
      }
      v43 = 0;
      v45 = 0;
      while ( 1 )
      {
        v48 = *(uint16_t *)(v7 + 26);
        if ( v48 != 0 )
          break;
LABEL_21:
        ++v45;
        v7 += 8;
        v43 = v45;
        if ( v45 == 2 )
          goto LABEL_22;
      }
      v8 = 0;
      while ( 1 )
      {
        v9 = *(uint8_t *)(*(uint32_t *)(v7 + 20) + 16 * v8 + 8);
        if ( (unsigned int)(v9 - 75) > 0x42 && (unsigned int)(v9 - 59) > 0xF )
        {
          v10 = *(uint32_t *)(v44 + 32);
          v11 = *(uint32_t *)(v10 + 8 * v45 + 20) + 16 * v8;
          v49 = *(uint8_t *)(v11 + 8);
          if ( v49 > 0x1B && *(uint8_t *)(v11 + 8) <= 0x2Fu || (v51 = 0, v49 == 27) )
          {
            v51 = 1;
            if ( v47 > v35 )
            {
              v32 = (volatile int32_t **)(*(uint32_t *)(v10 + 8 * v45 + 20) + 16 * v8);
              v18 = nullptr;
              if ( *(uint32_t *)v11 != 0 )
                v18 = (char *)(*(uint32_t *)v11 + 4);
              glitch::video::getLightParameterName((glitch::video::Self *)v54, v18);
              v52 = v54[0];
              if ( v54[0] != nullptr )
                goto LABEL_36;
              v52 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)*v32;
              if ( *v32 == nullptr )
              {
                v54[0] = nullptr;
                goto LABEL_49;
              }
              __sync_add_and_fetch(*v32, 1u);
              v26 = v54[0];
              v27 = v54[0] == nullptr;
              v54[0] = v52;
              if ( !v27 )
              {
                if ( __sync_fetch_and_add((volatile int32_t *)v26, 0xFFFFFFFF) == 1 )
                  glitch::core::detail::SSharedStringHeapEntry::SData::release(v26, v28);
                v52 = v54[0];
              }
              if ( v52 != nullptr )
              {
LABEL_36:
                if ( v46[24] == nullptr )
                  goto LABEL_49;
                v19 = nullptr;
                if ( v52 != nullptr )
                  v19 = (char *)v52 + 4;
                v37 = v7;
                v36 = v8;
                v42 = (const char *)(v46 + 23);
                v20 = (const char *)v46[24];
                v21 = v19;
                do
                {
                  while ( 1 )
                  {
                    v22 = *((uint32_t *)v20 + 4);
                    v23 = (const char *)(v22 + 4);
                    if ( v22 == 0 )
                      v23 = nullptr;
                    if ( strcmp(v23, v21) < 0 )
                      break;
                    v42 = v20;
                    v20 = *((const char **)v20 + 2);
                    if ( v20 == nullptr )
                      goto LABEL_45;
                  }
                  v20 = *((const char **)v20 + 3);
                }
                while ( v20 != nullptr );
LABEL_45:
                v24 = v20;
                v8 = v36;
                v7 = v37;
                if ( v42 == (const char *)(v46 + 23) )
                  goto LABEL_49;
                v25 = *((uint16_t **)v42 + 4);
                if ( v25 != nullptr )
                  v24 = (const char *)(v25 + 2);
                if ( strcmp((const char *)v52 + 4, v24) < 0 )
                  goto LABEL_49;
                ParameterDef = (uint16_t **)(v42 + 20);
LABEL_50:
                v14 = -1;
                if ( __sync_fetch_and_add((volatile int32_t *)v52, 0xFFFFFFFF) == 1 )
                {
                  v33 = ParameterDef;
                  glitch::core::detail::SSharedStringHeapEntry::SData::release(v52, v29);
                  ParameterDef = v33;
                  v14 = -1;
                }
              }
              else
              {
LABEL_49:
                ++v35;
                sub_E1D0B0(&v53, v46, (volatile int32_t **)v54, (int)(uintptr_t)(&dword_18) + 3, 19, 0xFFFF, 0);
                ParameterDef = (uint16_t **)v53;
                v52 = v54[0];
                v14 = -1;
                if ( v54[0] != nullptr )
                  goto LABEL_50;
              }
LABEL_18:
              if ( ParameterDef != nullptr )
                glitch::video::CMaterialRendererManager::SCreationState::bindParameter(
                  v46,
                  ParameterDef,
                  v14,
                  v49,
                  Technique,
                  v44,
                  v8,
                  v43);
              goto LABEL_20;
            }
          }
          v31 = *(uint32_t *)(v10 + 8 * v45 + 20) + 16 * v8;
          MatchingGlobalParameterID = glitch::video::IVideoDriver::getMatchingGlobalParameterID(*v46, v10, v8, v43, v47);
          if ( MatchingGlobalParameterID != 0xFFFF )
          {
            v30 = MatchingGlobalParameterID;
            ParameterDef = (uint16_t **)glitch::video::CGlobalMaterialParameterManager::getParameterDef(
                                       *((glitch::video::CGlobalMaterialParameterManager::Self **)*v46 + 116),
                                       MatchingGlobalParameterID);
            v14 = v30;
            if ( v51 != 0 )
              v49 = *(uint8_t *)(v31 + 8);
            else
              v49 = *((uint8_t *)ParameterDef + 8);
            goto LABEL_18;
          }
          if ( (unsigned int)*(uint8_t *)(v31 + 8) - 27 > 0x1F )
          {
            sub_E1D0B0(&v53, v46, (volatile int32_t **)v31, 255, 255, 0xFFFF, 0);
            ParameterDef = (uint16_t **)v53;
            v49 = *(uint8_t *)(v53 + 8);
            v14 = -1;
            goto LABEL_18;
          }
          ++*(uint16_t *)(v44 + 52);
        }
LABEL_20:
        if ( v48 <= (uint16_t)++v8 )
          goto LABEL_21;
      }
    }
  }
LABEL_23:
  v15 = v46[19];
  v50 = v46[21];
  if ( v15 != v50 )
  {
    do
    {
      v16 = *((uint32_t *)v15 + 2);
      if ( v16 != 0 )
        glitch::video::CMaterialRendererManager::SCreationContext::bindParameter(
          v39,
          v16,
          *(uint8_t *)(v16 + 8),
          Technique,
          *((uint8_t *)v15 + 12),
          v15[7],
          0);
      v15 = *(uint16_t **)v15;
    }
    while ( v50 != v15 );
    v46[21] = v46[19];
  }
  *(uint32_t *)v38 = Technique;
  return v38;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getShaderParameterValueType  (binary VA: 0xe3a830)
// Original: glitch::video::getShaderParameterValueType
// ----------------------------------------------------------------------------
char glitch::video::getShaderParameterValueType(int a1, unsigned int a2)
{
  char result;

  result = a1;
  if ( a1 == 1 )
  {
    if ( a2 == 2 )
      return 2;
    if ( a2 > 2 )
    {
      result = 3;
      if ( a2 == 3 )
        return result;
      result = 4;
      if ( a2 == 4 )
        return result;
    }
    else if ( a2 == 1 )
    {
      return result;
    }
    return -1;
  }
  if ( a1 == 5 )
  {
    if ( a2 == 2 )
      return 6;
    if ( a2 > 2 )
    {
      result = 7;
      if ( a2 == 3 )
        return result;
      result = 8;
      if ( a2 == 4 )
        return result;
    }
    else if ( a2 == 1 )
    {
      return result;
    }
    return -1;
  }
  if ( a1 != 0 )
  {
    if ( a2 != 1 )
      return -1;
  }
  else
  {
    result = -1;
    if ( a2 == 4 )
      return 17;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae3a8e0  (binary VA: 0xe3a8e0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae3a8e0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2033760));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae3a900  (binary VA: 0xe3a900)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae3a900()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2033780));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::isValidShaderType  (binary VA: 0xe3a920)
// Original: glitch::video::isValidShaderType
// ----------------------------------------------------------------------------
int glitch::video::isValidShaderType(int a1)
{
  int result;

  result = 0;
  if ( (unsigned int)(a1 - 6) <= 0xD )
    return *((uint8_t *)off_1CB80C4 + a1 + 2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::makeShaderCodeName  (binary VA: 0xe3a950)
// Original: glitch::video::ICodeShaderManager::makeShaderCodeName
// ----------------------------------------------------------------------------
char * glitch::video::ICodeShaderManager::makeShaderCodeName(glitch::video::ICodeShaderManager::Self *self, char *a2, unsigned int a3, char *a4, unsigned int a5, char *a6, unsigned int a7, unsigned int *a8)
{
  unsigned int v8;
  char *v9;
  char *dest;
  bool src;
  char *srca;
  bool srcb;
  uint8_t isProcessBufferHeapExcessEnabled;

  isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled((glitch::core::Self *)dest);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), src);
  v8 = a5 + a3 + a7;
  if ( *((uint32_t *)self + 26) != 0 )
    v8 += *((uint32_t *)self + 28);
  v9 = (char *)glitch::core::allocProcessBuffer(v8 + 1, (int)(uintptr_t)(srca));
  strcpy(v9, a2);
  strcpy(&v9[a3], a4);
  strcpy(&v9[a5 + a3], a6);
  if ( *((uint32_t *)self + 26) != 0 )
    strcpy(&v9[a5 + a3 + a7], *((const char **)self + 26));
  if ( a8 != nullptr )
    *a8 = v8;
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, srcb);
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::makeShaderCodeName  (binary VA: 0xe3aa40)
// Original: glitch::video::ICodeShaderManager::makeShaderCodeName
// ----------------------------------------------------------------------------
char * glitch::video::ICodeShaderManager::makeShaderCodeName(glitch::video::ICodeShaderManager::Self *self, char *a2, char *s, char *a4, unsigned int *a5)
{
  char *v5;
  char *v6;
  size_t v7;
  size_t v9;
  size_t v10;

  v5 = s;
  v6 = a4;
  if ( s != nullptr )
  {
    v9 = strlen(s);
  }
  else
  {
    v9 = 0;
    v5 = (char *)&unk_1B15112;
  }
  if ( a4 != nullptr )
  {
    v10 = strlen(a4);
  }
  else
  {
    v10 = 0;
    v6 = (char *)&unk_1B15112;
  }
  v7 = strlen(a2);
  return glitch::video::ICodeShaderManager::makeShaderCodeName(self, a2, v7, v5, v9, v6, v10, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::makeShaderFileMapkey  (binary VA: 0xe3ab10)
// Original: glitch::video::ICodeShaderManager::makeShaderFileMapkey
// ----------------------------------------------------------------------------
char * glitch::video::ICodeShaderManager::makeShaderFileMapkey(int a1, int a2, int a3, unsigned int a4, void *a5, int a6, void *a7, int a8, size_t *a9)
{
  void *v9;
  int v10;
  int v11;
  char *s;
  void *v13;
  void *v14;
  const char *v15;
  char *v16;
  char *i;
  size_t maxlen;
  size_t v20;
  void *v21;

  v9 = a7;
  v10 = *(uint32_t *)(a1 + 112);
  if ( v10 == -1 )
    v10 = 0;
  v11 = a3 + a6 + a8 + v10;
  v20 = v11 + 8;
  s = (char *)glitch::core::allocProcessBuffer(v11 + 9, maxlen);
  v13 = *(void **)(a1 + 104);
  v14 = &unk_1B15112;
  if ( v13 == nullptr )
    v13 = &unk_1B15112;
  if ( a7 == nullptr )
    v9 = &unk_1B15112;
  if ( a5 != nullptr )
    v14 = a5;
  v21 = v14;
  v15 = "vert";
  if ( a4 > 8 )
    v15 = "frag";
  snprintf(s, v20, "%s.%s;%s;%s%s", a2, v15, v21, v9, v13);
  v16 = &s[a3 + 7 + a6];
  for ( i = &s[v20]; v16 != i; ++v16 )
  {
    while ( *v16 != 10 )
    {
      if ( ++v16 == i )
        goto LABEL_16;
    }
    *v16 = 94;
  }
LABEL_16:
  if ( a9 != nullptr )
    *a9 = v20;
  return s;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::makeShaderFileMapkey  (binary VA: 0xe3ac20)
// Original: glitch::video::ICodeShaderManager::makeShaderFileMapkey
// ----------------------------------------------------------------------------
char * glitch::video::ICodeShaderManager::makeShaderFileMapkey(int a1, char *a2, unsigned int a3, char *s, char *a5, size_t *a6)
{
  char *v6;
  char *v7;
  size_t v8;
  size_t v10;
  size_t v11;

  v6 = s;
  v7 = a5;
  if ( s != nullptr )
  {
    v10 = strlen(s);
  }
  else
  {
    v10 = 0;
    v6 = (char *)&unk_1B15112;
  }
  if ( a5 != nullptr )
  {
    v11 = strlen(a5);
  }
  else
  {
    v11 = 0;
    v7 = (char *)&unk_1B15112;
  }
  v8 = strlen(a2);
  return glitch::video::ICodeShaderManager::makeShaderFileMapkey(a1, (int)(uintptr_t)(a2), v8, a3, v6, v10, v7, v11, a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::initAdditionalConfig  (binary VA: 0xe3acf0)
// Original: glitch::video::ICodeShaderManager::initAdditionalConfig
// ----------------------------------------------------------------------------
void glitch::video::ICodeShaderManager::initAdditionalConfig(glitch::video::ICodeShaderManager::Self *self, const char *a2)
{
  glitch::video::ICodeShaderManager::Self *v2;
  const char *v3;
  int v4;
  int v5;
  void *v6;
  uint8_t *v7;
  uint8_t *i;
  volatile int32_t *v9[7];

  v9[6] = (volatile int32_t *)&self;
  v2 = self;
  v3 = a2;
  if ( *((uint32_t *)self + 28) == -1 )
  {
    {
      uint32_t fs = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*((uint32_t *)self + 11) + 444) + 32);
      (*(void (**)(volatile int32_t **, uint32_t, const char *))(*(uint32_t *)(uintptr_t)fs + 12))(v9, fs, a2);
    }
    if ( v9[0] != nullptr )
    {
      v4 = (*(int (**)(volatile int32_t *))(*v9[0] + 32))(v9[0]);
      *((uint32_t *)v2 + 28) = v4;
      v5 = opNewArray(v4 + 1);
      v6 = *((void **)v2 + 26);
      *((uint32_t *)v2 + 26) = v5;
      if ( v6 != nullptr )
      {
        opDeleteArray(v6);
        v5 = *((uint32_t *)v2 + 26);
      }
      (*(void (**)(volatile int32_t *, int, uint32_t))(*v9[0] + 12))(v9[0], v5, *((uint32_t *)v2 + 28));
      *(uint8_t *)(*((uint32_t *)v2 + 26) + *((uint32_t *)v2 + 28)) = 0;
      v7 = *((uint8_t **)v2 + 26);
      for ( i = &v7[*((uint32_t *)v2 + 28)]; v7 != i; ++v7 )
      {
        if ( *v7 == 94 )
          *v7 = 10;
      }
    }
    else
    {
      if ( byte_20C243C == 0 )
        return;
      glitch::os::Printer::logf(2, (int)(uintptr_t)("%s not found; if you do not need one, create an empty one"), v3);
      byte_20C243C = 0;
    }
    if ( v9[0] != nullptr )
      sub_5459C0(v9[0]);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::getShaderInfo  (binary VA: 0xe3ae30)
// Original: glitch::video::ICodeShaderManager::getShaderInfo
// ----------------------------------------------------------------------------
const char ** glitch::video::ICodeShaderManager::getShaderInfo(glitch::video::ICodeShaderManager::Self *self, char *s2)
{
  int v2;
  int v3;
  const char **v4;
  int v5;
  const char **v6;

  v2 = 0;
  v3 = *((uint32_t *)self + 31);
  if ( v3 != 0 )
  {
    v4 = (const char **)((char *)self + 120);
    do
    {
      while ( strcmp(*(const char **)(v3 + 16), s2) >= 0 )
      {
        v4 = (const char **)v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    v2 = 0;
    if ( (const char **)((char *)self + 120) != v4 )
    {
      v5 = strcmp(s2, v4[4]);
      v6 = v4 + 4;
      v2 = 0;
      if ( v5 >= 0 )
        return v6;
    }
  }
  return (const char **)v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::getShaderInfo  (binary VA: 0xe3aec0)
// Original: glitch::video::ICodeShaderManager::getShaderInfo
// ----------------------------------------------------------------------------
const char ** glitch::video::ICodeShaderManager::getShaderInfo(glitch::video::ICodeShaderManager::Self *a1, char *a2, unsigned int a3, char *a4, char *a5)
{
  char *ShaderFileMapkey;
  const char **result;
  char *v7;
  const char **v8;

  ShaderFileMapkey = glitch::video::ICodeShaderManager::makeShaderFileMapkey((int)(uintptr_t)(a1), a2, a3, a4, a5, nullptr);
  result = glitch::video::ICodeShaderManager::getShaderInfo(a1, ShaderFileMapkey);
  if ( ShaderFileMapkey != nullptr )
  {
    v8 = result;
    glitch::core::releaseProcessBuffer((glitch::core::Self *)ShaderFileMapkey, v7);
    return v8;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::getShaderInfo  (binary VA: 0xe3af50)
// Original: glitch::video::ICodeShaderManager::getShaderInfo
// ----------------------------------------------------------------------------
const char ** glitch::video::ICodeShaderManager::getShaderInfo(glitch::video::ICodeShaderManager::Self *a1, int a2, int a3, unsigned int a4, void *a5, int a6, void *a7, int a8)
{
  char *ShaderFileMapkey;
  const char **result;
  char *v10;
  const char **v11;

  ShaderFileMapkey = glitch::video::ICodeShaderManager::makeShaderFileMapkey(
                       (int)(uintptr_t)(a1),
                       a2,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       nullptr);
  result = glitch::video::ICodeShaderManager::getShaderInfo(a1, ShaderFileMapkey);
  if ( ShaderFileMapkey != nullptr )
  {
    v11 = result;
    glitch::core::releaseProcessBuffer((glitch::core::Self *)ShaderFileMapkey, v10);
    return v11;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::initShaderInfo  (binary VA: 0xe3aff0)
// Original: glitch::video::ICodeShaderManager::initShaderInfo
// ----------------------------------------------------------------------------
const char * glitch::video::ICodeShaderManager::initShaderInfo(glitch::video::ICodeShaderManager::Self *self, const char *a2)
{
  const char *result;
  int v3;
  int v4;
  void *v5;
  volatile int32_t *v6;
  int v7;
  int v8;
  char *v9;
  char *v10;
  uint8_t *v11;
  const char *v12;
  int v13;
  char v14;
  char v15; // di
  char *v16;
  bool v17;
  char *v18;
  uint8_t *v19;
  char *v20;
  char *v21;
  char *v22;
  char *v23;
  char *v24;
  const char *i;
  char *v26;
  char v27;
  const char *v28;
  const char *v29;
  int v30;
  int v31;
  uint8_t *v32;
  uint8_t *v33;
  unsigned int v34;
  int v35;
  typedef int _g4_t_v36;
  typedef char _g4_t_v37;
  typedef char *_g4_t_v38;
  typedef glitch::video::ICodeShaderManager::Self *_g4_t_v39;
  typedef char *_g4_t_v40;
  typedef char *_g4_t_s1;
  typedef char *_g4_t_s1a;
  typedef char *_g4_t_v43;
  typedef int _g4_t_s2;
  typedef char *_g4_t_s2a;
  typedef char *_g4_t_s2b;
  typedef char *_g4_t_s2c;
  typedef volatile int32_t *_g4_t_v48;
  typedef uint32_t _g4_t_s[22];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v36)) > _g4_s0 ? (0u + sizeof(_g4_t_v36)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v37)) > _g4_s1 ? (4u + sizeof(_g4_t_v37)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v38)) > _g4_s2 ? (8u + sizeof(_g4_t_v38)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v39)) > _g4_s3 ? (12u + sizeof(_g4_t_v39)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v40)) > _g4_s4 ? (16u + sizeof(_g4_t_v40)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_s1)) > _g4_s5 ? (20u + sizeof(_g4_t_s1)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_s1a)) > _g4_s6 ? (20u + sizeof(_g4_t_s1a)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v43)) > _g4_s7 ? (24u + sizeof(_g4_t_v43)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_s2)) > _g4_s8 ? (28u + sizeof(_g4_t_s2)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_s2a)) > _g4_s9 ? (28u + sizeof(_g4_t_s2a)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_s2b)) > _g4_s10 ? (28u + sizeof(_g4_t_s2b)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_s2c)) > _g4_s11 ? (28u + sizeof(_g4_t_s2c)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v48)) > _g4_s12 ? (32u + sizeof(_g4_t_v48)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_s)) > _g4_s13 ? (48u + sizeof(_g4_t_s)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 0u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 4u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 8u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 12u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 20u);
  _g4_t_s1a &s1a = *reinterpret_cast<_g4_t_s1a *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 28u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 28u);
  _g4_t_s2b &s2b = *reinterpret_cast<_g4_t_s2b *>(_g4_sf + 28u);
  _g4_t_s2c &s2c = *reinterpret_cast<_g4_t_s2c *>(_g4_sf + 28u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 32u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 48u);

  s[18] = (uint32_t)(uintptr_t)(&self);
  v39 = self;
  result = a2;
  if ( *((uint8_t *)self + 140) != 0 )
    return result;
  snprintf((char *)s, 0x3Fu, "%s/file.map", a2);
  { uint32_t fs = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*((uint32_t *)v39 + 11) + 444) + 32);
    (*(void (**)(volatile int32_t **, uint32_t, const char *))(*(uint32_t *)(uintptr_t)fs + 12))(&v48, fs, (const char *)s); }
  result = (const char *)v48;
  if ( v48 == nullptr )
  {
    if ( byte_20C243D != 0 )
    {
      glitch::os::Printer::logf(
        2,
        (int)(uintptr_t)("%s not found; if you do not use a shader pak, provide an %s (which can be empty in some cases)"),
        s,
        s);
      byte_20C243D = 0;
      goto LABEL_71;
    }
    return result;
  }
  v3 = G4_VCALL<int>(v48, 32);
  v4 = opNewArray(v3 + 1);
  v5 = *((void **)v39 + 27);
  *((uint32_t *)v39 + 27) = v4;
  if ( v5 != nullptr )
  {
    opDeleteArray(v5);
    v4 = *((uint32_t *)v39 + 27);
  }
  v40 = (char *)(v4 + v3);
  G4_VCALL<void>(v48, 12, v4, v3);
  v6 = v48;
  v48 = nullptr;
  if ( v6 != nullptr )
    sub_5459C0(v6);
  *(uint8_t *)(*((uint32_t *)v39 + 27) + v3) = 0;
  *((uint8_t *)v39 + 140) = 1;
  v43 = *((char **)v39 + 27);
  v38 = (char *)v39 + 120;
  if ( v40 <= v43 )
    goto LABEL_71;
  while ( 2 )
  {
    v7 = v40 - v43;
    v8 = (v40 - v43) >> 2;
    if ( v8 <= 0 )
    {
      v9 = v43;
LABEL_21:
      if ( v7 != 2 )
      {
        if ( v7 != 3 )
        {
          if ( v7 != 1 )
          {
            v10 = v40;
            goto LABEL_31;
          }
LABEL_29:
          v10 = v40;
          if ( *v9 == 59 )
            v10 = v9;
          goto LABEL_31;
        }
        v10 = v9;
        if ( *v9 == 59 )
          goto LABEL_31;
        ++v9;
      }
      v10 = v9;
      if ( *v9 == 59 )
        goto LABEL_31;
      ++v9;
      goto LABEL_29;
    }
    if ( *v43 == 59 )
    {
      v10 = v43;
    }
    else if ( v43[1] == 59 )
    {
      v10 = v43 + 1;
    }
    else
    {
      v9 = v43;
      if ( v43[2] == 59 )
      {
LABEL_81:
        v10 = v9 + 2;
      }
      else if ( v43[3] == 59 )
      {
        v9 = v43;
LABEL_82:
        v10 = v9 + 3;
      }
      else
      {
        while ( 1 )
        {
          --v8;
          v11 = (uint8_t *)(v9 + 4);
          v9 += 4;
          if ( v8 == 0 )
          {
            v7 = v40 - (char *)(v11);
            goto LABEL_21;
          }
          if ( *v11 == 59 )
            break;
          v10 = v9 + 1;
          if ( v11[1] == 59 )
            goto LABEL_31;
          if ( v11[2] == 59 )
            goto LABEL_81;
          if ( v11[3] == 59 )
            goto LABEL_82;
        }
        v10 = v9;
      }
    }
LABEL_31:
    v10[1] = v10[1] != 48;
    v12 = v10 + 5;
    v10[3] = v10[3] != 48;
    v13 = v40 - (v10 + 5);
    *v10 = 0;
    s2 = v13 >> 2;
    if ( v13 >> 2 <= 0 )
    {
      v18 = v10 + 5;
LABEL_44:
      if ( v13 != 2 )
      {
        if ( v13 != 3 )
        {
          if ( v13 != 1 )
          {
LABEL_47:
            s2a = v40;
            v14 = *(v40 - 1);
            goto LABEL_48;
          }
          goto LABEL_66;
        }
        if ( *v18 == 10 )
          goto LABEL_67;
        ++v18;
      }
      if ( *v18 != 10 )
      {
        ++v18;
LABEL_66:
        if ( *v18 != 10 )
          goto LABEL_47;
      }
LABEL_67:
      s2a = v18;
      if ( *(v18 - 1) != 13 )
        goto LABEL_49;
LABEL_68:
      v20 = s2a;
      *(s2a - 1) = 0;
      v21 = s2a;
      goto LABEL_50;
    }
    v14 = v10[5];
    if ( v14 == 10 )
    {
      v14 = v10[4];
      s2a = v10 + 5;
    }
    else
    {
      v15 = v10[6];
      if ( v15 == 10 )
      {
        s2a = v10 + 6;
      }
      else
      {
        v14 = v10[7];
        if ( v14 == 10 )
        {
          v32 = (uint8_t *)(v10 + 5);
LABEL_87:
          v14 = v15;
          s2a = (char *)(v32 + 2);
        }
        else
        {
          if ( v10[8] == 10 )
          {
            v33 = (uint8_t *)(v10 + 5);
          }
          else
          {
            v16 = v10 + 5;
            s1 = v10 + 5;
            v36 = s2;
            while ( 1 )
            {
              v17 = v36-- == 1;
              v18 = v16 + 4;
              v19 = (uint8_t *)(v16 + 4);
              if ( v17 )
              {
                v12 = s1;
                v13 = v40 - v18;
                goto LABEL_44;
              }
              v14 = v16[4];
              if ( v14 == 10 )
              {
                v12 = s1;
                s2a = v16 + 4;
                v14 = v16[3];
                goto LABEL_48;
              }
              s2a = v16 + 5;
              v15 = v16[5];
              if ( v18[1] == 10 )
              {
                v12 = s1;
                goto LABEL_48;
              }
              v14 = v18[2];
              if ( v14 == 10 )
              {
                v32 = v19;
                v12 = s1;
                goto LABEL_87;
              }
              if ( v18[3] == 10 )
                break;
              v16 = v18;
            }
            v33 = v19;
            v12 = s1;
          }
          s2a = (char *)(v33 + 3);
        }
      }
    }
LABEL_48:
    if ( v14 == 13 )
      goto LABEL_68;
LABEL_49:
    v20 = s2a;
    v21 = s2a;
    *s2a = 0;
LABEL_50:
    v22 = v20 + 2;
    v23 = v21 + 1;
    if ( s2a[1] == 13 )
      v23 = v22;
    s1a = v23;
    v24 = *((char **)v39 + 31);
    if ( v24 == nullptr )
    {
      v24 = (char *)v39 + 120;
      goto LABEL_74;
    }
    s2b = (char *)v12;
    for ( i = v12; ; i = s2b )
    {
      v28 = *((const char **)v24 + 4);
      if ( strcmp(i, v28) >= 0 )
        break;
      v26 = *((char **)v24 + 2);
      v27 = 1;
      if ( v26 == nullptr )
        goto LABEL_58;
LABEL_55:
      v24 = v26;
    }
    v26 = *((char **)v24 + 3);
    v27 = 0;
    if ( v26 != nullptr )
      goto LABEL_55;
LABEL_58:
    v29 = v28;
    v12 = s2b;
    if ( v27 == 0 )
    {
      if ( strcmp(v29, s2b) >= 0 )
        goto LABEL_60;
LABEL_76:
      LOBYTE(s2c) = 1;
      if ( v38 != v24 )
        s2c = (char *)((unsigned int)strcmp(v12, *((const char **)v24 + 4)) >> 31);
      v31 = sub_4EBDC0(0x18u);
      if ( v31 != -16 )
      {
        *(uint32_t *)(v31 + 16) = (uint32_t)(uintptr_t)(v12);
        *(uint32_t *)(v31 + 20) = (uint32_t)(uintptr_t)(v43);
      }
      sub_1904970((char)(uintptr_t)(s2c), v31, v24, v38);
      ++*((uint32_t *)v39 + 34);
      goto LABEL_60;
    }
LABEL_74:
    if ( *((char **)v39 + 32) == v24 )
    {
      LOBYTE(v34) = 1;
      if ( v38 != v24 )
        v34 = (unsigned int)strcmp(v12, *((const char **)v24 + 4)) >> 31;
      v37 = v34;
      v35 = sub_4EBDC0(0x18u);
      if ( v35 != -16 )
      {
        *(uint32_t *)(v35 + 16) = (uint32_t)(uintptr_t)(v12);
        *(uint32_t *)(v35 + 20) = (uint32_t)(uintptr_t)(v43);
      }
      sub_1904970(v37, v35, v24, v38);
      ++*((uint32_t *)v39 + 34);
    }
    else
    {
      v30 = sub_19048F0(v24);
      if ( strcmp(*(const char **)(v30 + 16), v12) < 0 )
        goto LABEL_76;
    }
LABEL_60:
    if ( s1a < v40 )
    {
      v43 = s1a;
      continue;
    }
    break;
  }
LABEL_71:
  result = (const char *)v48;
  if ( v48 != nullptr )
    return (const char *)sub_5459C0(v48);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::Construct  (binary VA: 0xe3b5a0)
// Original: glitch::video::IShader::IShader
// ----------------------------------------------------------------------------
glitch::video::IShader::Self * glitch::video::IShader::Construct(glitch::video::IShader::Self *self, uint16_t a2, char *s, glitch::video::IVideoDriver::Self *a4)
{
  size_t v4;
  size_t n;
  int v6;
  int v7;
  int v8;
  char *v9;
  int v11;
  char *v12;
  int v13;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20808A8);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a4);
  if ( s == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v4 = strlen(s);
  if ( s == &s[v4] )
  {
    v9 = (char *)(uintptr_t)(byte_20D3E78);
    goto LABEL_12;
  }
  n = v4;
  if ( v4 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v4 + 29 > 0x1000 && v4 != 0 )
  {
    v6 = ((uint16_t)v4 + 29) & 0xFFF;
    v7 = 1073741820;
    if ( v4 + 4096 - v6 <= 0x3FFFFFFC )
      v7 = v4 + 4096 - v6;
    v11 = v7;
    v8 = sub_4EBDC0(v7 + 13);
    *(uint32_t *)(v8 + 4) = v11;
    *(uint32_t *)(v8 + 8) = 0;
    v9 = (char *)(v8 + 12);
    goto LABEL_9;
  }
  v8 = sub_4EBDC0(v4 + 13);
  *(uint32_t *)(v8 + 4) = n;
  *(uint32_t *)(v8 + 8) = 0;
  v9 = (char *)(v8 + 12);
  if ( n != 1 )
  {
LABEL_9:
    v13 = v8;
    v12 = v9;
    memcpy(v9, s, n);
    v9 = v12;
    v8 = v13;
    goto LABEL_10;
  }
  *(uint8_t *)(v8 + 12) = *s;
LABEL_10:
  if ( (int *)v8 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v8 + 8) = 0;
    *(uint32_t *)v8 = n;
    v9[n] = 0;
  }
LABEL_12:
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v9);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint16_t *)self + 12) = 0;
  *((uint16_t *)self + 13) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  *((uint16_t *)self + 17) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint8_t *)self + 44) = 0;
  *((uint8_t *)self + 45) = -1;
  *(uint32_t *)((char *)self + 46) = a2;
  return (glitch::video::IShader::Self *)a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::getParameterID  (binary VA: 0xe3b780)
// Original: glitch::video::IShader::getParameterID
// ----------------------------------------------------------------------------
int glitch::video::IShader::getParameterID(int a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a2, int a3, uint16_t a4)
{
  int v4;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v5;
  uint16_t v6; // di
  int v7;
  char *v8;
  char *v10;
  bool v11;
  char *v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;

  v4 = -1;
  v5 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                a2,
                                                                nullptr,
                                                                v11);
  if ( v5 != nullptr )
  {
    v12 = (char *)v5 + 4;
    v6 = *(uint16_t *)(a1 + 8 * (a3 + 2) + 10);
    if ( a4 < v6 )
    {
      v4 = a4;
      v13 = v5;
      do
      {
        v7 = *(uint32_t *)(*(uint32_t *)(a1 + 8 * (a3 + 2) + 4) + 16 * (uint16_t)v4);
        v8 = (char *)(v7 + 4);
        if ( v7 == 0 )
          v8 = nullptr;
        if ( v12 == v8 )
        {
          v5 = v13;
          goto LABEL_9;
        }
        ++v4;
      }
      while ( (uint16_t)v4 < v6 );
      v5 = v13;
      v4 = -1;
    }
LABEL_9:
    if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        v5,
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v10);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::getParameterID  (binary VA: 0xe3b850)
// Original: glitch::video::IShader::getParameterID
// ----------------------------------------------------------------------------
int glitch::video::IShader::getParameterID(int a1, int a2, int a3, int a4)
{
  uint16_t v4;
  int result;
  int v6;

  v4 = *(uint16_t *)(a1 + 8 * (a3 + 2) + 10);
  result = -1;
  if ( (uint16_t)a4 < v4 )
  {
    v6 = *(uint32_t *)(a1 + 8 * (a3 + 2) + 4);
    result = a4;
    if ( a2 != *(uint8_t *)(v6 + 16 * (uint16_t)a4 + 8) )
    {
      while ( (uint16_t)++result < v4 )
      {
        if ( a2 == *(uint8_t *)(v6 + 16 * (uint16_t)result + 8) )
          return result;
      }
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::init  (binary VA: 0xe3b8b0)
// Original: glitch::video::IShader::init
// ----------------------------------------------------------------------------
int glitch::video::IShader::init(glitch::video::IShader::Self *self)
{
  int v1;
  int v2;
  int result;

  if ( (*((uint32_t *)self + 10) & 0x18000000) == 0
    || (uint16_t)glitch::video::IShader::getParameterID((int)(uintptr_t)(self), 13, 0, 0) == 0xFFFF )
  {
    v1 = *((uint16_t *)self + 24);
    v2 = 0;
  }
  else
  {
    v1 = *((uint16_t *)self + 24);
    v2 = 4;
  }
  result = v2 | v1 | ((((uint8_t)v2 | (uint8_t)v1) & 4) == 0 ? 8 : 0);
  *((uint16_t *)self + 24) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass  (binary VA: 0xe3b940)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self **a1, uint16_t a2, uint32_t *a3, int a4)
{
  glitch::video::CMaterialRendererManager::SCreationState::Self *v4;
  volatile int32_t **v5;
  int v6;
  int v7;
  int v8;
  volatile int32_t *v9;
  uint16_t v10;
  size_t v11;
  void *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  int v16;
  typedef glitch::core::Self *_g4_t_v18;
  typedef glitch::video::CMaterialRendererManager::SCreationState::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef bool _g4_t_v21;
  typedef bool _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef uint8_t _g4_t_isProcessBufferHeapExcessEnabled;
  typedef int16_t _g4_t_v29;
  typedef int16_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef volatile int32_t *_g4_t_v32;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v18)) > _g4_s0 ? (0u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v19)) > _g4_s1 ? (0u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v20)) > _g4_s2 ? (4u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v21)) > _g4_s3 ? (4u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v22)) > _g4_s4 ? (4u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v23)) > _g4_s5 ? (8u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v24)) > _g4_s6 ? (8u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v25)) > _g4_s7 ? (60u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v26)) > _g4_s8 ? (60u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v27)) > _g4_s9 ? (60u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (71u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) > _g4_s10 ? (71u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v29)) > _g4_s11 ? (72u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (74u + sizeof(_g4_t_v30)) > _g4_s12 ? (74u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v31)) > _g4_s13 ? (76u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v32)) > _g4_s14 ? (80u + sizeof(_g4_t_v32)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 0u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_isProcessBufferHeapExcessEnabled &isProcessBufferHeapExcessEnabled = *reinterpret_cast<_g4_t_isProcessBufferHeapExcessEnabled *>(_g4_sf + 71u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 72u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 74u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 76u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 80u);

  v4 = *a1;
  if ( *((uint32_t *)*a1 + 2) != 0 )
  {
    v5 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    v6 = *(uint32_t *)(*(uint32_t *)v4 + 448);
    v7 = *(uint32_t *)(v6 + 24);
    if ( a2 < (unsigned int)(((int32_t)(*(uint32_t *)(v6 + 28) - v7)) >> 2) )
    {
      v8 = *(uint32_t *)(v7 + 4 * a2);
      if ( v8 != 0 )
        v5 = (volatile int32_t **)(v8 + 12);
    }
    v9 = *v5;
    if ( v9 != nullptr )
    {
      __sync_add_and_fetch(v9 + 1, 1u);
      v32 = v9;
      __sync_add_and_fetch(v9 + 1, 1u);
    }
    else
    {
      v32 = nullptr;
    }
    if ( *((uint32_t *)v4 + 2) != 0 )
    {
      if ( v32 != nullptr )
      {
        v30 = *((uint16_t *)v32 + 12);
        v10 = *((uint16_t *)v32 + 13) + *((uint16_t *)v32 + 17) - *((uint16_t *)v32 + 16) - v30;
        v29 = *((uint16_t *)v32 + 16);
        if ( v10 != 0 )
        {
          v31 = v10;
          v27 = 8 * v10;
          v12 = (void *)glitch::core::allocProcessBuffer(v27, v20);
          v11 = v27;
        }
        else
        {
          v11 = 0;
          v31 = 0;
          v12 = nullptr;
        }
        v25 = (int)(uintptr_t)(v12);
        memset(v12, 0, v11);
        *((uint32_t *)v4 + 30) += v31;
        isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(v18);
        glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), v21);
        v13 = *((uint32_t **)v4 + 5);
        v14 = v25;
        if ( v13 != nullptr )
        {
          *((uint32_t *)v4 + 5) = *v13;
        }
        else
        {
          v13 = sub_DFF570((uint32_t *)v4 + 5);
          v14 = v25;
        }
        if ( v13 != (uint32_t *)-8 )
        {
          v26 = v13;
          glitch::video::SRenderPass::Construct((int)(uintptr_t)(v13 + 2), (int *)&v32, a3, a4, v14, 0, 0, 0, 0, v30 + v29);
          v13 = v26;
        }
        v15 = *((uint32_t **)v4 + 14);
        v13[1] = (uint32_t)(uintptr_t)(v15);
        *v13 = (uint32_t)(uintptr_t)((char *)v4 + 52);
        *((uint32_t *)v4 + 14) = (uint32_t)(uintptr_t)(v13);
        *v15 = (uint32_t)(uintptr_t)(v13);
        ++*((uint32_t *)v4 + 12);
        v16 = 1;
        glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, v22);
      }
      else
      {
        glitch::os::Printer::logf(
          3,
          (int)(uintptr_t)("creating renderer %s: Could not find shader, using pink wireframe..."),
          *((uint32_t *)v4 + 1));
        v19 = v4;
        v16 = 0;
        glitch::video::CMaterialRendererManager::SCreationState::createPinkWireFrameRenderPass(v19);
      }
    }
    else
    {
      v24 = *((uint32_t *)v4 + 1);
      v16 = 0;
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("creating renderer %s: %s"),
        v24,
        "adding a renderpass outside of technique definition");
    }
    if ( v32 != nullptr )
      sub_5459C0(v32);
    if ( v9 != nullptr )
    {
      sub_5459C0(v9);
      return v16;
    }
  }
  else
  {
    v23 = *((uint32_t *)v4 + 1);
    v16 = 0;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("creating renderer %s: %s"),
      v23,
      "adding a renderpass outside of technique definition");
  }
  return v16;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::createPinkWireFrameTechnique  (binary VA: 0xe3bbf0)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::createPinkWireFrameTechnique
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::SCreationContext::Self * glitch::video::CMaterialRendererManager::SCreationContext::createPinkWireFrameTechnique(glitch::video::CMaterialRendererManager::SCreationContext::Self *self, glitch::video::CMaterialRendererManager::SCreationContext::Self *a2, char *s)
{
  glitch::video::CMaterialRendererManager::SCreationContext::beginTechnique(a2, s, true);
  glitch::video::CMaterialRendererManager::SCreationState::createPinkWireFrameRenderPass(*(glitch::video::CMaterialRendererManager::SCreationState::Self **)a2);
  glitch::video::CMaterialRendererManager::SCreationContext::endTechnique(self, (int *)a2, 0, 0);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationState::createPinkWireFrameRenderPass  (binary VA: 0xe56c80)
// Hand port: Hex-Rays fails on the x86 body (stack realign). Builds the "Pink Bad Shader"
// (GLSL when the driver reports shader support, else the null shader) and adds one render
// pass with the x86 default render state. The x86 tail that binds an "invalid pink stuff"
// colour parameter is skipped: the fragment shader already hardcodes the colour.
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationState::createPinkWireFrameRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self *self)
{
  static const char kVS[] =
      "attribute highp   vec4 Vertex;\n"
      "uniform   mediump mat4 WorldViewProjectionMatrix;\n"
      "void main(void)\n"
      "{\n"
      "    gl_Position = WorldViewProjectionMatrix * Vertex;\n"
      "}\n";
  static const char kFS[] =
      "void main(void)\n"
      "{\n"
      "    gl_FragColor = vec4(0.8, 0.3, 0.5, 1.0);\n"
      "}\n";
  static char kEmpty[] = "";
  uint32_t *st = (uint32_t *)self;
  uint32_t driver = st[0];
  volatile int32_t *shader = nullptr;
  int caps = (*(int (**)(uint32_t))(*(uint32_t *)(uintptr_t)driver + 64))(driver);
  if ( (caps & 7) == 0 )
  {
    uint32_t mgr = *(uint32_t *)(uintptr_t)(driver + 448);
    if ( (caps & 0x18) != 0 )
    {
      alignas(16) uint8_t vsFile[64];
      alignas(16) uint8_t fsFile[64];
      glitch::io::CMemoryReadFile::Construct((glitch::io::CMemoryReadFile::Self *)vsFile, kVS, (int)sizeof(kVS) - 1, "PinkBadShaderVS.glsl", false, true);
      glitch::io::CMemoryReadFile::Construct((glitch::io::CMemoryReadFile::Self *)fsFile, kFS, (int)sizeof(kFS) - 1, "PinkBadShaderFS.glsl", false, true);
      glitch::video::CGLSLShaderManager::createShader(&shader, (uint32_t *)(uintptr_t)mgr, (char *)"Pink Bad Shader",
          (char *)"PinkBadShaderVS.glsl", kEmpty, (char *)"PinkBadShaderFS.glsl", kEmpty,
          (int)(uintptr_t)vsFile, (int)(uintptr_t)fsFile);
      glitch::io::CMemoryReadFile::Destroy((glitch::io::CMemoryReadFile::Self *)fsFile);
      glitch::io::CMemoryReadFile::Destroy((glitch::io::CMemoryReadFile::Self *)vsFile);
    }
    else if ( caps == 0 )
    {
      glitch::video::CNullShaderManager::createShader((glitch::video::CNullShaderManager::Self *)&shader,
          (glitch::video::IShaderManager::Self *)(uintptr_t)mgr, (char *)"Pink Bad Shader");
    }
  }
  // x86 renderpass::SRenderState defaults (ebp-0x80 .. ebp-0x64)
  alignas(4) uint32_t rpState[8] = { 0x0FFF0001u, 0x018A003Bu, 0u, 0x3F800000u, 0x3F800000u, 0u, 0x3F800000u, 0x3F800000u };
  uint8_t matState[4] = { 0, 0, 0, 0 };
  glitch::video::CMaterialRendererManager::SCreationState::Self *ctx = self;
  int r = glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(&ctx, (int *)&shader, rpState, (int)(uintptr_t)matState);
  if ( shader != nullptr )
    sub_5459C0(shader);
  return r;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass  (binary VA: 0xe3bc70)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self **a1, int *a2, uint32_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e3bc70)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::getVertexAttributeDefIndex  (binary VA: 0xe3be50)
// Original: glitch::video::IShader::getVertexAttributeDefIndex
// ----------------------------------------------------------------------------
int glitch::video::IShader::getVertexAttributeDefIndex(int a1, int a2)
{
  int v2;
  int v3;
  int result;
  int v5;

  v2 = *(uint32_t *)(a1 + 16);
  v3 = v2 + 12 * *(uint8_t *)(a1 + 44);
  result = -1;
  if ( v2 != v3 )
  {
    result = 0;
    if ( a2 != *(uint8_t *)(v2 + 4) )
    {
      v5 = *(uint32_t *)(a1 + 16);
      do
      {
        v5 += 12;
        if ( v5 == v3 )
          return -1;
      }
      while ( a2 != *(uint8_t *)(v5 + 4) );
      return -1431655765 * ((v5 - v2) >> 2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::getBatchBaker  (binary VA: 0xe3beb0)
// Original: glitch::video::IShader::getBatchBaker
// ----------------------------------------------------------------------------
glitch::video::IShader::Self * glitch::video::IShader::getBatchBaker(glitch::video::IShader::Self *self, int a2)
{
  glitch::video::IShader::Self *v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  volatile int32_t *v8;
  volatile int32_t *v9;
  typedef int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef volatile int32_t *_g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v13)) > _g4_s3 ? (16u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);

  v13[6] = (volatile int32_t *)&self;
  v2 = self;
  v11 = *(uint16_t *)(a2 + 46);
  v3 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid);
  v4 = *(uint32_t *)(*(uint32_t *)(a2 + 8) + 448);
  v5 = *(uint32_t *)(v4 + 24);
  if ( v11 < ((int32_t)(*(uint32_t *)(v4 + 28) - v5)) >> 2 )
  {
    v10 = *(uint32_t *)(v5 + 4 * v11);
    if ( v10 != 0 )
      v3 = (uint32_t *)(v10 + 12);
  }
  if ( *v3 == 0 )
  {
    *(uint32_t *)self = 0;
    return v2;
  }
  glf::SpinLock::Lock((volatile int32_t **)(v4 + 40));
  v12 = *(uint32_t *)(*(uint32_t *)(v4 + 24) + 4 * v11);
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(v4 + 40));
  v6 = *(uint32_t *)(v12 + 8);
  if ( v6 != 0 )
  {
    *(uint32_t *)v2 = v6;
LABEL_7:
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
    return v2;
  }
  (*(void (**)(volatile int32_t **, int, int))(*(uint32_t *)v4 + 20))(v13, (int)v4, a2);
  v8 = v13[0];
  if ( v13[0] != nullptr )
    __sync_add_and_fetch(v13[0] + 1, 1u);
  v9 = *(volatile int32_t **)(v12 + 8);
  *(uint32_t *)(v12 + 8) = (uint32_t)(uintptr_t)(v8);
  if ( v9 != nullptr )
    sub_5459C0(v9);
  if ( v13[0] != nullptr )
    sub_5459C0(v13[0]);
  v6 = *(uint32_t *)(v12 + 8);
  *(uint32_t *)v2 = v6;
  if ( v6 != 0 )
    goto LABEL_7;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShader::removeBatchBaker  (binary VA: 0xe3bfe0)
// Original: glitch::video::IShader::removeBatchBaker
// ----------------------------------------------------------------------------
unsigned int glitch::video::IShader::removeBatchBaker(glitch::video::IShader::Self *self)
{
  unsigned int v1;
  volatile int32_t **v2;
  uint32_t *v3;
  volatile int32_t *v4;
  unsigned int result;
  glf::SpinLock::Self *v6;
  volatile int32_t v7;

  v1 = *((uint16_t *)self + 23);
  v2 = *(volatile int32_t ***)(*((uint32_t *)self + 2) + 448);
  v3 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid);
  v4 = v2[6];
  result = v2[7] - v4;
  if ( v1 < result )
  {
    result = v4[v1];
    if ( result != 0 )
      v3 = (uint32_t *)(result + 12);
  }
  if ( *v3 != 0 )
  {
    v6 = (glf::SpinLock::Self *)(v2 + 10);
    glf::SpinLock::Lock(v2 + 10);
    v7 = v2[6][v1];
    glf::SpinLock::Unlock(v6);
    result = *(uint32_t *)(v7 + 8);
    *(uint32_t *)(v7 + 8) = 0;
    if ( result != 0 )
      return sub_5459C0((volatile int32_t *)result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderCode::Construct  (binary VA: 0xe3c080)
// Original: glitch::video::IShaderCode::IShaderCode
// ----------------------------------------------------------------------------
glitch::video::IShaderCode::Self * glitch::video::IShaderCode::Construct(glitch::video::IShaderCode::Self *self, char *s)
{
  size_t v2;
  size_t n;
  int v4;
  int v5;
  int v6;
  char *v7;
  glitch::video::IShaderCode::Self *result;
  int v9;
  char *v10;
  int v11;

  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20808D0);
  if ( s == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v2 = strlen(s);
  if ( s == &s[v2] )
  {
    result = (glitch::video::IShaderCode::Self *)&dword_20D3E6C;
    v7 = (char *)(uintptr_t)(byte_20D3E78);
    goto LABEL_12;
  }
  n = v2;
  if ( v2 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v2 + 29 > 0x1000 && v2 != 0 )
  {
    v4 = ((uint16_t)v2 + 29) & 0xFFF;
    v5 = 1073741820;
    if ( v2 + 4096 - v4 <= 0x3FFFFFFC )
      v5 = v2 + 4096 - v4;
    v9 = v5;
    v6 = sub_4EBDC0(v5 + 13);
    *(uint32_t *)(v6 + 4) = v9;
    *(uint32_t *)(v6 + 8) = 0;
    v7 = (char *)(v6 + 12);
    goto LABEL_9;
  }
  v6 = sub_4EBDC0(v2 + 13);
  *(uint32_t *)(v6 + 4) = n;
  *(uint32_t *)(v6 + 8) = 0;
  v7 = (char *)(v6 + 12);
  if ( n != 1 )
  {
LABEL_9:
    v11 = v6;
    v10 = v7;
    result = (glitch::video::IShaderCode::Self *)memcpy(v7, s, n);
    v7 = v10;
    v6 = v11;
    goto LABEL_10;
  }
  result = (glitch::video::IShaderCode::Self *)(uint8_t)*s;
  *(uint8_t *)(v6 + 12) = (uint8_t)(uintptr_t)(result);
LABEL_10:
  if ( (int *)v6 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v6 + 8) = 0;
    *(uint32_t *)v6 = n;
    v7[n] = 0;
  }
LABEL_12:
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::serializeShader  (binary VA: 0xe3c1f0)
// Original: glitch::video::IShaderManager::serializeShader
// ----------------------------------------------------------------------------
int glitch::video::IShaderManager::serializeShader(glitch::video::IShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShader::Self> *a2, const char *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e3c1f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::addShaderSearchPath  (binary VA: 0xe3c3f0)
// Original: glitch::video::IShaderManager::addShaderSearchPath
// ----------------------------------------------------------------------------
char * glitch::video::IShaderManager::addShaderSearchPath(glitch::video::IShaderManager::Self *self, char *s, bool a3)
{
  size_t v3;
  size_t v4;
  unsigned int v5;
  int v6;
  int v7;
  const void **v8;
  int v9;
  const void **v10;
  size_t v11;
  size_t v12;
  size_t v13;
  size_t v14;
  size_t v15;
  char *result;
  size_t v17;
  size_t v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  size_t v26;
  size_t v27;
  size_t v28;
  size_t v29;
  size_t v30;
  int **v31;
  int v32;
  char *v33;
  int *v34;
  char *v35;
  int **v36;
  int **v37;
  size_t v38;
  size_t v39;
  size_t v40;
  size_t v41;
  size_t v42;
  size_t v43;
  size_t v44;
  size_t v45;
  glitch::video::IShaderManager::Self *v46;
  char *v47;
  int *v48;
  typedef int _g4_t_v49;
  typedef size_t _g4_t_v50;
  typedef size_t _g4_t_v51;
  typedef size_t _g4_t_v52;
  typedef size_t _g4_t_v53;
  typedef int _g4_t_v54;
  typedef size_t _g4_t_v55;
  typedef size_t _g4_t_v56;
  typedef size_t _g4_t_v57;
  typedef size_t _g4_t_v58;
  typedef size_t _g4_t_v59;
  typedef size_t _g4_t_v60;
  typedef size_t _g4_t_v61;
  typedef size_t _g4_t_v62;
  typedef size_t _g4_t_v63;
  typedef size_t _g4_t_v64;
  typedef const void **_g4_t_v65;
  typedef int _g4_t_v66;
  typedef const void **_g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef const void **_g4_t_v70;
  typedef int _g4_t_v71;
  typedef char *_g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74;
  typedef char *_g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef char *_g4_t_v78;
  typedef int _g4_t_v79;
  typedef char *_g4_t_v80[4];
  typedef char *_g4_t_v81[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v49)) > _g4_s0 ? (8u + sizeof(_g4_t_v49)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v50)) > _g4_s1 ? (8u + sizeof(_g4_t_v50)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v51)) > _g4_s2 ? (8u + sizeof(_g4_t_v51)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v52)) > _g4_s3 ? (8u + sizeof(_g4_t_v52)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v53)) > _g4_s4 ? (8u + sizeof(_g4_t_v53)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v54)) > _g4_s5 ? (8u + sizeof(_g4_t_v54)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v55)) > _g4_s6 ? (8u + sizeof(_g4_t_v55)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v56)) > _g4_s7 ? (8u + sizeof(_g4_t_v56)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v57)) > _g4_s8 ? (8u + sizeof(_g4_t_v57)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v58)) > _g4_s9 ? (8u + sizeof(_g4_t_v58)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v59)) > _g4_s10 ? (8u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (8u + sizeof(_g4_t_v60)) > _g4_s11 ? (8u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (8u + sizeof(_g4_t_v61)) > _g4_s12 ? (8u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (8u + sizeof(_g4_t_v62)) > _g4_s13 ? (8u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (8u + sizeof(_g4_t_v63)) > _g4_s14 ? (8u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (8u + sizeof(_g4_t_v64)) > _g4_s15 ? (8u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (12u + sizeof(_g4_t_v65)) > _g4_s16 ? (12u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (12u + sizeof(_g4_t_v66)) > _g4_s17 ? (12u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (16u + sizeof(_g4_t_v67)) > _g4_s18 ? (16u + sizeof(_g4_t_v67)) : _g4_s18,
    _g4_s20 = (16u + sizeof(_g4_t_v68)) > _g4_s19 ? (16u + sizeof(_g4_t_v68)) : _g4_s19,
    _g4_s21 = (24u + sizeof(_g4_t_v69)) > _g4_s20 ? (24u + sizeof(_g4_t_v69)) : _g4_s20,
    _g4_s22 = (28u + sizeof(_g4_t_v70)) > _g4_s21 ? (28u + sizeof(_g4_t_v70)) : _g4_s21,
    _g4_s23 = (28u + sizeof(_g4_t_v71)) > _g4_s22 ? (28u + sizeof(_g4_t_v71)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v72)) > _g4_s23 ? (32u + sizeof(_g4_t_v72)) : _g4_s23,
    _g4_s25 = (32u + sizeof(_g4_t_v73)) > _g4_s24 ? (32u + sizeof(_g4_t_v73)) : _g4_s24,
    _g4_s26 = (36u + sizeof(_g4_t_v74)) > _g4_s25 ? (36u + sizeof(_g4_t_v74)) : _g4_s25,
    _g4_s27 = (36u + sizeof(_g4_t_v75)) > _g4_s26 ? (36u + sizeof(_g4_t_v75)) : _g4_s26,
    _g4_s28 = (40u + sizeof(_g4_t_v76)) > _g4_s27 ? (40u + sizeof(_g4_t_v76)) : _g4_s27,
    _g4_s29 = (40u + sizeof(_g4_t_v77)) > _g4_s28 ? (40u + sizeof(_g4_t_v77)) : _g4_s28,
    _g4_s30 = (44u + sizeof(_g4_t_v78)) > _g4_s29 ? (44u + sizeof(_g4_t_v78)) : _g4_s29,
    _g4_s31 = (44u + sizeof(_g4_t_v79)) > _g4_s30 ? (44u + sizeof(_g4_t_v79)) : _g4_s30,
    _g4_s32 = (48u + sizeof(_g4_t_v80)) > _g4_s31 ? (48u + sizeof(_g4_t_v80)) : _g4_s31,
    _g4_s33 = (64u + sizeof(_g4_t_v81)) > _g4_s32 ? (64u + sizeof(_g4_t_v81)) : _g4_s32
  };
  alignas(16) uint8_t _g4_sf[_g4_s33];
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 8u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 8u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 8u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 8u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 8u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 8u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 8u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 8u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 8u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 8u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 8u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 8u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 8u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 12u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 12u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 16u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 16u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 24u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 28u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 28u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 32u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 32u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 36u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 36u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 40u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 40u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 44u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 44u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 48u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 64u);

  if ( !a3 )
  {
    v68 = *((uint32_t *)self + 12);
    if ( s == nullptr )
LABEL_83:
      sub_18FFFD0("basic_string::_S_construct null not valid");
    v17 = strlen(s);
    if ( s == &s[v17] )
    {
      v66 = v68;
      v75 = (char *)(uintptr_t)(byte_20D3E78);
      goto LABEL_48;
    }
    v18 = v17;
    if ( v17 > 0x3FFFFFFC )
      goto LABEL_149;
    if ( v17 + 29 > 0x1000 && v17 != 0 )
    {
      v19 = v17 + 4096 - (((uint16_t)v17 + 29) & 0xFFF);
      v20 = 1073741820;
      if ( v19 <= 0x3FFFFFFC )
        v20 = v19;
      v54 = v20;
      v21 = sub_4EBDC0(v20 + 13);
      *(uint32_t *)(v21 + 4) = v54;
      *(uint32_t *)(v21 + 8) = 0;
      v75 = (char *)(v21 + 12);
    }
    else
    {
      v21 = sub_4EBDC0(v17 + 13);
      *(uint32_t *)(v21 + 4) = v18;
      *(uint32_t *)(v21 + 8) = 0;
      v75 = (char *)(v21 + 12);
      if ( v18 == 1 )
      {
        *(uint8_t *)(v21 + 12) = *s;
        goto LABEL_45;
      }
    }
    memcpy(v75, s, v18);
LABEL_45:
    if ( (int *)v21 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *(uint32_t *)(v21 + 8) = 0;
      *(uint32_t *)v21 = v18;
      v75[v18] = 0;
    }
    v66 = *((uint32_t *)self + 12);
LABEL_48:
    v22 = *((uint32_t *)self + 13) - v66;
    v77 = *((uint32_t *)self + 13);
    v23 = v22 >> 4;
    v24 = v22 >> 2;
    v71 = v23;
    if ( v23 > 0 )
    {
      v25 = *((uint32_t *)self + 13);
      v69 = v25 - 4;
      v26 = *((uint32_t *)v75 - 3);
      while ( 1 )
      {
        v79 = v25 - v77;
        v30 = *(uint32_t *)(*(uint32_t *)(v25 - v77 + v69) - 12);
        v58 = v30;
        if ( v26 <= v30 )
          v30 = v26;
        if ( memcmp(*(const void **)(v25 - v77 + v69), v75, v30) == 0 && v58 == v26 )
          break;
        v73 = v25;
        v25 -= 4;
        v27 = *(uint32_t *)(*(uint32_t *)(v77 + v79 - 8) - 12);
        v55 = v27;
        if ( v26 <= v27 )
          v27 = v26;
        if ( memcmp(*(const void **)(v77 + v79 - 8), v75, v27) == 0 && v55 == v26 )
          break;
        v25 = v73 - 8;
        v28 = *(uint32_t *)(*(uint32_t *)(v77 + v79 - 12) - 12);
        v56 = v28;
        if ( v26 <= v28 )
          v28 = v26;
        if ( memcmp(*(const void **)(v77 + v79 - 12), v75, v28) == 0 && v56 == v26 )
          break;
        v25 = v73 - 12;
        v29 = *(uint32_t *)(*(uint32_t *)(v77 + v79 - 16) - 12);
        v57 = v29;
        if ( v26 <= v29 )
          v29 = v26;
        if ( memcmp(*(const void **)(v77 + v79 - 16), v75, v29) == 0 && v57 == v26 )
          break;
        v25 = v73 - 16;
        if ( --v71 == 0 )
        {
          v24 = (v25 - v66) >> 2;
          goto LABEL_86;
        }
      }
LABEL_67:
      result = v75 - 12;
      if ( v75 - 12 != (char *)&dword_20D3E6C
        && __sync_fetch_and_add((volatile int32_t *)v75 - 1, 0xFFFFFFFF) <= 0 )
      {
        result = (char *)gll_operator_delete_arr((int)(uintptr_t)(result));
      }
      if ( v68 == v25 )
      {
        sub_E01AB0(v81, s);
        v31 = *((int ***)self + 13);
        if ( v31 == *((int ***)self + 14) )
        {
          sub_E1E320((volatile int32_t ***)self + 12, v31, (int *)v81);
        }
        else
        {
          v32 = 0;
          if ( v31 != nullptr )
          {
            v33 = v81[0];
            v34 = (int *)(v81[0] - 12);
            if ( *((int *)v81[0] - 1) < 0 )
            {
              v33 = (char *)sub_E01840((int)(uintptr_t)(v34));
            }
            else if ( v34 != (int *)(uintptr_t)(&dword_20D3E6C) )
            {
              __sync_add_and_fetch((volatile int32_t *)v81[0] - 1, 1u);
            }
            *v31 = (int *)v33;
            v32 = *((uint32_t *)self + 13);
          }
          *((uint32_t *)self + 13) = v32 + 4;
        }
        result = v81[0];
        v35 = v81[0] - 12;
        if ( (int *)v81[0] - 3 != (int *)(uintptr_t)(&dword_20D3E6C) )
          goto LABEL_77;
      }
      return result;
    }
    v25 = *((uint32_t *)self + 13);
LABEL_86:
    if ( v24 == 2 )
    {
      v40 = *((uint32_t *)v75 - 3);
    }
    else
    {
      if ( v24 != 3 )
      {
        if ( v24 == 1 )
        {
          v40 = *((uint32_t *)v75 - 3);
LABEL_110:
          v41 = *(uint32_t *)(*(uint32_t *)(v25 - 4) - 12);
          v60 = v41;
          if ( v40 <= v41 )
            v41 = v40;
          if ( memcmp(*(const void **)(v25 - 4), v75, v41) == 0 )
          {
            if ( v60 != v40 )
              v25 = v66;
            goto LABEL_67;
          }
        }
        v25 = v66;
        goto LABEL_67;
      }
      v40 = *((uint32_t *)v75 - 3);
      v42 = *(uint32_t *)(*(uint32_t *)(v25 - 4) - 12);
      v61 = v42;
      if ( v40 <= v42 )
        v42 = *((uint32_t *)v75 - 3);
      if ( memcmp(*(const void **)(v25 - 4), v75, v42) == 0 && v61 == v40 )
        goto LABEL_67;
      v25 -= 4;
    }
    v43 = *(uint32_t *)(*(uint32_t *)(v25 - 4) - 12);
    v62 = v43;
    if ( v40 <= v43 )
      v43 = v40;
    if ( memcmp(*(const void **)(v25 - 4), v75, v43) == 0 && v62 == v40 )
      goto LABEL_67;
    v25 -= 4;
    goto LABEL_110;
  }
  v67 = *((const void ***)self + 13);
  if ( s == nullptr )
    goto LABEL_83;
  v3 = strlen(s);
  if ( s == &s[v3] )
  {
    v65 = v67;
    v78 = (char *)(uintptr_t)(byte_20D3E78);
    v8 = v67;
    goto LABEL_14;
  }
  v4 = v3;
  if ( v3 > 0x3FFFFFFC )
LABEL_149:
    sub_1900180("basic_string::_S_create");
  if ( v3 + 29 > 0x1000 && v3 != 0 )
  {
    v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
    v6 = 1073741820;
    if ( v5 <= 0x3FFFFFFC )
      v6 = v5;
    v49 = v6;
    v7 = sub_4EBDC0(v6 + 13);
    *(uint32_t *)(v7 + 4) = v49;
    *(uint32_t *)(v7 + 8) = 0;
    v78 = (char *)(v7 + 12);
  }
  else
  {
    v7 = sub_4EBDC0(v3 + 13);
    *(uint32_t *)(v7 + 4) = v4;
    *(uint32_t *)(v7 + 8) = 0;
    v78 = (char *)(v7 + 12);
    if ( v4 == 1 )
    {
      *(uint8_t *)(v7 + 12) = *s;
      goto LABEL_11;
    }
  }
  memcpy(v78, s, v4);
LABEL_11:
  if ( (int *)v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = v4;
    v78[v4] = 0;
  }
  v65 = *((const void ***)self + 13);
  v8 = v65;
LABEL_14:
  v76 = *((uint32_t *)self + 12);
  v9 = ((int)(uintptr_t)(v8) - v76) >> 2;
  v74 = ((int)(uintptr_t)(v8) - v76) >> 4;
  if ( v74 <= 0 )
  {
    v10 = *((const void ***)self + 12);
LABEL_91:
    if ( v9 == 2 )
    {
      v38 = *((uint32_t *)v78 - 3);
    }
    else
    {
      if ( v9 != 3 )
      {
        if ( v9 == 1 )
        {
          v38 = *((uint32_t *)v78 - 3);
LABEL_103:
          v39 = *((uint32_t *)*v10 - 3);
          v59 = v39;
          if ( v38 <= v39 )
            v39 = v38;
          if ( memcmp(*v10, v78, v39) == 0 )
          {
            if ( v38 != v59 )
              v10 = v65;
            goto LABEL_33;
          }
        }
        v10 = v65;
        goto LABEL_33;
      }
      v38 = *((uint32_t *)v78 - 3);
      v45 = *((uint32_t *)*v10 - 3);
      v64 = v45;
      if ( v38 <= v45 )
        v45 = *((uint32_t *)v78 - 3);
      if ( memcmp(*v10, v78, v45) == 0 && v64 == v38 )
        goto LABEL_33;
      ++v10;
    }
    v44 = *((uint32_t *)*v10 - 3);
    v63 = v44;
    if ( v38 <= v44 )
      v44 = v38;
    if ( memcmp(*v10, v78, v44) == 0 && v38 == v63 )
      goto LABEL_33;
    ++v10;
    goto LABEL_103;
  }
  v10 = *((const void ***)self + 12);
  v11 = *((uint32_t *)v78 - 3);
  while ( 1 )
  {
    v15 = *((uint32_t *)*v10 - 3);
    v53 = v15;
    if ( v11 <= v15 )
      v15 = v11;
    if ( memcmp(*v10, v78, v15) == 0 && v53 == v11 )
      break;
    v70 = v10;
    v72 = (char *)v10 - v76;
    v12 = *((uint32_t *)v10[1] - 3);
    v50 = v12;
    if ( v11 <= v12 )
      v12 = v11;
    if ( memcmp(v10[1], v78, v12) == 0 && v50 == v11 )
    {
      ++v10;
      break;
    }
    v10 += 2;
    v13 = *(uint32_t *)(*(uint32_t *)&v72[v76 + 8] - 12);
    v51 = v13;
    if ( v11 <= v13 )
      v13 = v11;
    if ( memcmp(*(const void **)&v72[v76 + 8], v78, v13) == 0 && v51 == v11 )
      break;
    v10 = v70 + 3;
    v14 = *(uint32_t *)(*(uint32_t *)&v72[v76 + 12] - 12);
    v52 = v14;
    if ( v11 <= v14 )
      v14 = v11;
    if ( memcmp(*(const void **)&v72[v76 + 12], v78, v14) == 0 && v52 == v11 )
      break;
    v10 = v70 + 4;
    if ( --v74 == 0 )
    {
      v9 = v65 - v10;
      goto LABEL_91;
    }
  }
LABEL_33:
  result = v78 - 12;
  if ( v78 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v78 - 1, 0xFFFFFFFF) <= 0 )
    result = (char *)gll_operator_delete_arr((int)(uintptr_t)(result));
  if ( v67 == v10 )
  {
    sub_E01AB0(v80, s);
    v36 = *((int ***)self + 13);
    v37 = *((int ***)self + 12);
    if ( v36 != *((int ***)self + 14) && v37 == v36 )
    {
      v46 = self;
      if ( v37 != nullptr )
      {
        v47 = v80[0];
        v48 = (int *)(v80[0] - 12);
        if ( *((int *)v80[0] - 1) < 0 )
        {
          v47 = (char *)sub_E01840((int)(uintptr_t)(v48));
        }
        else if ( v48 != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          __sync_add_and_fetch((volatile int32_t *)v80[0] - 1, 1u);
        }
        v46 = self;
        *v37 = (int *)v47;
        v37 = *((int ***)self + 13);
      }
      *((uint32_t *)v46 + 13) = (uint32_t)(uintptr_t)(v37 + 1);
    }
    else
    {
      sub_E1E320((volatile int32_t ***)self + 12, v37, (int *)v80);
    }
    result = v80[0];
    v35 = v80[0] - 12;
    if ( (int *)v80[0] - 3 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
LABEL_77:
      if ( __sync_fetch_and_add((volatile int32_t *)result - 1, 0xFFFFFFFF) <= 0 )
        return (char *)gll_operator_delete_arr((int)(uintptr_t)(v35));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass  (binary VA: 0xe3cd40)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(glitch::video::CMaterialRendererManager::SCreationState::Self **a1, char *a2, uint32_t *a3, int a4)
{
  glitch::video::CMaterialRendererManager::SCreationState::Self *v4;
  uint16_t Id;

  v4 = *a1;
  if ( *((uint32_t *)*a1 + 2) != 0 )
  {
    Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
           (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)(*(uint32_t *)(*(uint32_t *)v4 + 448) + 4),
           a2);
    return glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(a1, Id, a3, a4);
  }
  else
  {
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("creating renderer %s: %s"),
      *((uint32_t *)v4 + 1),
      "adding a renderpass outside of technique definition");
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyToScaling  (binary VA: 0xe3cdd0)
// Original: glitch::video::CImage::copyToScaling
// ----------------------------------------------------------------------------
void glitch::video::CImage::copyToScaling(int a1, char *a2, unsigned int a3, unsigned int a4, int a5, int a6, int a7)
{
  int v7;
  unsigned int v8;
  uint8_t *v9;
  uint8_t *v10;
  uint8_t *v11;
  uint8_t *v12;
  int v13;
  float v14; // xmm5_4
  int v15;
  __m128 v16;
  float v17; // xmm0_4
  g4_int128_t v18;
  uint8_t *v19;
  float v20; // xmm0_4
  float v21; // xmm0_4
  int v22;
  g4_int128_t v23;
  float v24; // xmm0_4
  g4_int128_t v25;
  __m128 v26;
  __m128 v27;
  float v28; // xmm3_4
  __m128 v29;
  __m128 v30;
  typedef int _g4_t_v31;
  typedef char *_g4_t_v32;
  typedef float _g4_t_i;
  typedef int _g4_t_v34;
  typedef char *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef char *_g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef float _g4_t_v39;
  typedef float _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef char *_g4_t_v42;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef float _g4_t_v45;
  typedef float _g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef int _g4_t_v53;
  typedef float _g4_t_v54;
  typedef char *_g4_t_v55;
  typedef char *_g4_t_v56;
  typedef uint8_t _g4_t_v57[4];
  typedef g4_int128_t _g4_t_v58;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v32)) > _g4_s1 ? (12u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_i)) > _g4_s2 ? (16u + sizeof(_g4_t_i)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v34)) > _g4_s3 ? (20u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v35)) > _g4_s4 ? (24u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v36)) > _g4_s5 ? (28u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v37)) > _g4_s6 ? (32u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v38)) > _g4_s7 ? (36u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v39)) > _g4_s8 ? (44u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v40)) > _g4_s9 ? (48u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v41)) > _g4_s10 ? (52u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v42)) > _g4_s11 ? (60u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v43)) > _g4_s12 ? (64u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v44)) > _g4_s13 ? (68u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v45)) > _g4_s14 ? (72u + sizeof(_g4_t_v45)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v46)) > _g4_s15 ? (76u + sizeof(_g4_t_v46)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v47)) > _g4_s16 ? (80u + sizeof(_g4_t_v47)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v48)) > _g4_s17 ? (88u + sizeof(_g4_t_v48)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v49)) > _g4_s18 ? (92u + sizeof(_g4_t_v49)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v50)) > _g4_s19 ? (96u + sizeof(_g4_t_v50)) : _g4_s19,
    _g4_s21 = (100u + sizeof(_g4_t_v51)) > _g4_s20 ? (100u + sizeof(_g4_t_v51)) : _g4_s20,
    _g4_s22 = (104u + sizeof(_g4_t_v52)) > _g4_s21 ? (104u + sizeof(_g4_t_v52)) : _g4_s21,
    _g4_s23 = (108u + sizeof(_g4_t_v53)) > _g4_s22 ? (108u + sizeof(_g4_t_v53)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v54)) > _g4_s23 ? (108u + sizeof(_g4_t_v54)) : _g4_s23,
    _g4_s25 = (112u + sizeof(_g4_t_v55)) > _g4_s24 ? (112u + sizeof(_g4_t_v55)) : _g4_s24,
    _g4_s26 = (128u + sizeof(_g4_t_v56)) > _g4_s25 ? (128u + sizeof(_g4_t_v56)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v57)) > _g4_s26 ? (140u + sizeof(_g4_t_v57)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v58)) > _g4_s27 ? (144u + sizeof(_g4_t_v58)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 52u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 64u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 68u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 72u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 76u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 80u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 88u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 92u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 96u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 100u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 104u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 108u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 108u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 112u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 128u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 140u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 144u);

  if ( a3 == 0 || a2 == nullptr || a4 == 0 )
    return;
  if ( a6 == 0 )
    a6 = glitch::video::pixel_format::computePitch(a5, a3);
  v53 = *(uint32_t *)(a1 + 16);
  if ( v53 == a3 && a7 == 0 && *(uint32_t *)(a1 + 20) == a4 )
  {
    glitch::video::pixel_format::convert(
      *(uint32_t *)(a1 + 32),
      *(char **)(a1 + 8),
      *(uint32_t *)(a1 + 24),
      a5,
      a2,
      a6,
      a3,
      a4,
      0,
      0);
    return;
  }
  v35 = *(char **)(a1 + 8);
  v7 = *(uint32_t *)(a1 + 32);
  v55 = nullptr;
  v8 = *(uint32_t *)(a1 + 24);
  v9 = &glitch::video::pixel_format::detail::PFDTable[40 * v7];
  if ( (*v9 & 0x40) != 0 || v9[22] != 32 )
  {
    v8 = glitch::video::pixel_format::computePitch(15, v53);
    v10 = (uint8_t *)opNewArray(v8 * *(uint32_t *)(a1 + 20));
    boost::scoped_array_unsigned_char_3e4965::reset((boost::scoped_array<unsigned char> *)&v55, v10);
    v35 = v55;
    glitch::video::pixel_format::convert(
      *(uint32_t *)(a1 + 32),
      *(char **)(a1 + 8),
      *(uint32_t *)(a1 + 24),
      15,
      v55,
      v8,
      *(uint32_t *)(a1 + 16),
      *(uint32_t *)(a1 + 20),
      0,
      0);
    v7 = 15;
  }
  v56 = nullptr;
  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a5];
  if ( (*v11 & 0x40) == 0 && v11[22] == 32 )
  {
    v37 = a2;
    v13 = a5;
    v36 = a6;
    v34 = a5;
  }
  else
  {
    v31 = v7;
    v36 = glitch::video::pixel_format::computePitch(15, a3);
    v12 = (uint8_t *)opNewArray(a4 * v36);
    boost::scoped_array_unsigned_char_3e4965::reset((boost::scoped_array<unsigned char> *)&v56, v12);
    v34 = 15;
    v37 = v56;
    v7 = v31;
    v13 = 15;
  }
  glitch::video::pixel_format::computeRelativeSwizzleTable(v7, v13, (int)(uintptr_t)(v57));
  v44 = 0.0;
  v38 = 0;
  v43 = 0.0;
  v32 = v37;
  v39 = (float)*(int *)(a1 + 16) / (float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3);
  v40 = (float)a7;
  for ( i = (float)*(int *)(a1 + 20) / (float)((float)((float)HIWORD(a4) * 65536.0) + (float)(uint16_t)a4);
        ;
        v43 = (float)((float)(uint16_t)v38 + (float)((float)HIWORD(v38) * 65536.0)) * i )
  {
    ++v38;
    v46 = 0.0;
    v41 = 0;
    v48 = 0.0;
    v42 = v32;
    v45 = (float)((float)(uint16_t)v38 + (float)((float)HIWORD(v38) * 65536.0)) * i;
    while ( 1 )
    {
      ++v41;
      v58 = 0;
      v14 = 0.0;
      v50 = (float)((float)(uint16_t)v41 + (float)((float)HIWORD(v41) * 65536.0)) * v39;
      if ( v45 <= v44 )
        goto LABEL_39;
      v52 = *((float *)&v58 + 1);
      v54 = *(float *)&v58;
      v15 = (int)(uintptr_t)(&v35[4 * (int)v46 + v8 * (int)v44]);
g4_m128_raw(v16) = DWORD2(v58);
      v51 = *((float *)&v58 + 3);
      v47 = v44;
      v14 = 0.0;
      do
      {
        if ( v43 <= v44 )
        {
          if ( (float)(v47 + 1.0) <= v45 )
          {
            v47 = v47 + 1.0;
            v49 = 1.0;
          }
          else
          {
            v28 = v45 - v47;
            v47 = v47 + 1.0;
            v49 = v28;
          }
        }
        else
        {
          v17 = (float)(1.0 - v43) + v47;
          v47 = v47 + 1.0;
          v49 = v17;
        }
        v18 = LODWORD(v46);
        v19 = (uint8_t *)v15;
        if ( v50 > v46 )
        {
          while ( v48 <= *(float *)&v18 )
          {
            v23 = v18;
            *(float *)&v23 = *(float *)&v18 + 1.0;
            if ( (float)(*(float *)&v18 + 1.0) <= v50 )
            {
              v18 = v23;
              v21 = v49;
LABEL_22:
              v22 = *v19;
              if ( v21 != 1.0 )
                goto LABEL_28;
              goto LABEL_23;
            }
            v24 = v50 - *(float *)&v18;
            v22 = *v19;
            v18 = v23;
            v21 = v24 * v49;
            if ( v21 != 1.0 )
            {
LABEL_28:
              v14 = v14 + v21;
              v54 = (float)((float)((float)((float)0 * 65536.0) + (float)v22) * v21) + v54;
              v52 = (float)((float)((float)((float)0 * 65536.0) + (float)v19[1]) * v21) + v52;
g4_m128_lane<float>(v16, 0) =g4_m128_lane<float>(v16, 0) + (float)((float)((float)((float)0 * 65536.0) + (float)v19[2]) * v21);
              v51 = (float)((float)((float)((float)0 * 65536.0) + (float)v19[3]) * v21) + v51;
              goto LABEL_24;
            }
LABEL_23:
            v14 = v14 + 1.0;
            v54 = (float)((float)((float)0 * 65536.0) + (float)v22) + v54;
            v52 = (float)((float)((float)0 * 65536.0) + (float)v19[1]) + v52;
g4_m128_lane<float>(v16, 0) = (float)((float)((float)0 * 65536.0) + (float)v19[2]) +g4_m128_lane<float>(v16, 0);
            v51 = (float)((float)((float)0 * 65536.0) + (float)v19[3]) + v51;
LABEL_24:
            v19 += 4;
            if ( v50 <= *(float *)&v18 )
              goto LABEL_37;
          }
          v20 = (float)(1.0 - v48) + *(float *)&v18;
          *(float *)&v18 = *(float *)&v18 + 1.0;
          v21 = v20 * v49;
          goto LABEL_22;
        }
LABEL_37:
        v15 += v8;
      }
      while ( v45 > v47 );
      *(uint64_t *)&v25 =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v54)), g4_m128_from<__m128>(LODWORD(v52))), 0);
      *((uint64_t *)&v25 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v16, g4_m128_from<__m128>(LODWORD(v51))), 0);
      v58 = v25;
LABEL_39:
      *v42 = (int)(float)((float)(v40 + *((float *)&v58 + v57[0])) * (float)(1.0 / v14));
      v42[1] = (int)(float)((float)(v40 + *((float *)&v58 + v57[1])) * (float)(1.0 / v14));
      v42[2] = (int)(float)((float)(v40 + *((float *)&v58 + v57[2])) * (float)(1.0 / v14));
      v42[3] = (int)(float)((float)(v40 + *((float *)&v58 + v57[3])) * (float)(1.0 / v14));
      if ( v41 == a3 )
        break;
g4_m128_raw(v26) = 0x38D1B717u;
g4_m128_lane<float>(v26, 0) = v50 + 0.0001f;
      v42 += 4;
      v27 = _mm_and_ps(v26, g4_m128_u32(0x7FFFFFFFu));
      if (g4_m128_lane<float>(v27, 0) < 8388608.0 )
      {
g4_m128_lane<float>(v27, 0) = (float)(int)g4_m128_lane<float>(v26, 0);
g4_m128_lane<float>(v26, 0) =g4_m128_lane<float>(v27, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v27, v26), 0) & 0x3F800000);
      }
      v46 =g4_m128_lane<float>(v26, 0);
      v48 = (float)((float)(uint16_t)v41 + (float)((float)HIWORD(v41) * 65536.0)) * v39;
    }
    if ( v38 == a4 )
      break;
g4_m128_raw(v29) = LODWORD(v45);
g4_m128_lane<float>(v29, 0) = v45 + 0.0001f;
    v32 += v36;
    v30 = _mm_and_ps(v29, g4_m128_u32(0x7FFFFFFFu));
    if (g4_m128_lane<float>(v30, 0) < 8388608.0 )
    {
g4_m128_lane<float>(v30, 0) = (float)(int)g4_m128_lane<float>(v29, 0);
g4_m128_lane<float>(v29, 0) =g4_m128_lane<float>(v30, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v30, v29), 0) & 0x3F800000);
    }
    v44 =g4_m128_lane<float>(v29, 0);
  }
  if ( v37 != a2 )
    glitch::video::pixel_format::convert(v34, v37, v36, a5, a2, a6, v41, v38, 0, 0);
  if ( v56 != nullptr )
    opDeleteArray(v56);
  if ( v55 != nullptr )
    opDeleteArray(v55);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyToScaling  (binary VA: 0xe3d710)
// Original: glitch::video::CImage::copyToScaling
// ----------------------------------------------------------------------------
void glitch::video::CImage::copyToScaling(uint32_t *a1, unsigned int *a2, int a3)
{
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  int v6[2];

  v3 = *a2;
  if ( *a2 != 0 )
  {
    v4 = *(uint32_t *)(v3 + 16);
    v5 = *(uint32_t *)(v3 + 20);
    if ( v4 == a1[4] && v5 == a1[5] )
    {
      v6[0] = 0;
      v6[1] = 0;
      glitch::video::CImage::copyTo(a1, a2, v6, 0);
    }
    else
    {
      glitch::video::CImage::copyToScaling((int)(uintptr_t)(a1), *(char **)(v3 + 8), v4, v5, *(uint32_t *)(v3 + 32), a3, 0);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImage::copyToScalingBoxFilter  (binary VA: 0xe3d7c0)
// Original: glitch::video::CImage::copyToScalingBoxFilter
// ----------------------------------------------------------------------------
void glitch::video::CImage::copyToScalingBoxFilter(uint32_t *a1, unsigned int *a2, int a3)
{
  glitch::video::CImage::copyToScaling(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::convertScaling  (binary VA: 0xe3d800)
// Original: glitch::video::pixel_format::convertScaling
// ----------------------------------------------------------------------------
void glitch::video::pixel_format::convertScaling(char *src, unsigned int a2, unsigned int a3, int a4, unsigned int a5, char *a6, unsigned int a7, unsigned int a8, int a9, int a10, int a11)
{
  int v11;
  unsigned int v12;
  uint8_t *v13;
  uint8_t *v14;
  uint8_t *v15;
  uint8_t *v16;
  int v17;
  float v18; // xmm5_4
  int v19;
  __m128 v20;
  float v21; // xmm0_4
  g4_int128_t v22;
  uint8_t *v23;
  float v24; // xmm0_4
  float v25; // xmm0_4
  int v26;
  g4_int128_t v27;
  float v28; // xmm0_4
  g4_int128_t v29;
  __m128 v30;
  __m128 v31;
  float v32; // xmm3_4
  __m128 v33;
  __m128 v34;
  typedef char *_g4_t_v35;
  typedef char *_g4_t_v36;
  typedef char *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef char *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef float _g4_t_i;
  typedef float _g4_t_v43;
  typedef float _g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef char *_g4_t_v46;
  typedef float _g4_t_v47;
  typedef float _g4_t_v48;
  typedef float _g4_t_v49;
  typedef float _g4_t_v50;
  typedef float _g4_t_v51;
  typedef float _g4_t_v52;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef char *_g4_t_v59;
  typedef char *_g4_t_v60;
  typedef uint8_t _g4_t_v61[4];
  typedef g4_int128_t _g4_t_v62;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v35)) > _g4_s0 ? (8u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v36)) > _g4_s1 ? (12u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v37)) > _g4_s2 ? (16u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v38)) > _g4_s3 ? (20u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v39)) > _g4_s4 ? (24u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v40)) > _g4_s5 ? (28u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v41)) > _g4_s6 ? (32u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_i)) > _g4_s7 ? (36u + sizeof(_g4_t_i)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v43)) > _g4_s8 ? (44u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v44)) > _g4_s9 ? (48u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v45)) > _g4_s10 ? (52u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v46)) > _g4_s11 ? (60u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v47)) > _g4_s12 ? (64u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v48)) > _g4_s13 ? (68u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v49)) > _g4_s14 ? (72u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v50)) > _g4_s15 ? (76u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v51)) > _g4_s16 ? (80u + sizeof(_g4_t_v51)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v52)) > _g4_s17 ? (88u + sizeof(_g4_t_v52)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v53)) > _g4_s18 ? (92u + sizeof(_g4_t_v53)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v54)) > _g4_s19 ? (96u + sizeof(_g4_t_v54)) : _g4_s19,
    _g4_s21 = (100u + sizeof(_g4_t_v55)) > _g4_s20 ? (100u + sizeof(_g4_t_v55)) : _g4_s20,
    _g4_s22 = (100u + sizeof(_g4_t_v56)) > _g4_s21 ? (100u + sizeof(_g4_t_v56)) : _g4_s21,
    _g4_s23 = (104u + sizeof(_g4_t_v57)) > _g4_s22 ? (104u + sizeof(_g4_t_v57)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v58)) > _g4_s23 ? (108u + sizeof(_g4_t_v58)) : _g4_s23,
    _g4_s25 = (112u + sizeof(_g4_t_v59)) > _g4_s24 ? (112u + sizeof(_g4_t_v59)) : _g4_s24,
    _g4_s26 = (128u + sizeof(_g4_t_v60)) > _g4_s25 ? (128u + sizeof(_g4_t_v60)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v61)) > _g4_s26 ? (140u + sizeof(_g4_t_v61)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v62)) > _g4_s27 ? (144u + sizeof(_g4_t_v62)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 52u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 64u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 68u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 72u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 76u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 80u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 88u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 92u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 96u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 100u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 100u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 104u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 108u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 112u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 128u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 140u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 144u);

  v11 = a4;
  v12 = a5;
  if ( a7 == 0 || a6 == nullptr || a8 == 0 )
    return;
  if ( a10 == 0 )
    a10 = glitch::video::pixel_format::computePitch(a9, a7);
  if ( a3 == a8 && a2 == a7 && a11 == 0 )
  {
    glitch::video::pixel_format::convert(a4, src, a5, a9, a6, a10, a7, a8, 0, 0);
    return;
  }
  v59 = nullptr;
  v13 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  if ( (*v13 & 0x40) != 0 || (v36 = src, v13[22] != 32) )
  {
    v55 = glitch::video::pixel_format::computePitch(15, a2);
    v14 = (uint8_t *)opNewArray(a3 * v55);
    boost::scoped_array_unsigned_char_3e4965::reset((boost::scoped_array<unsigned char> *)&v59, v14);
    v35 = v59;
    glitch::video::pixel_format::convert(a4, src, a5, 15, v59, v55, a2, a3, 0, 0);
    v12 = v55;
    v36 = v35;
    v11 = 15;
  }
  v60 = nullptr;
  v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a9];
  if ( (*v15 & 0x40) == 0 && v15[22] == 32 )
  {
    v39 = a6;
    v17 = a9;
    v40 = a10;
    v38 = a9;
  }
  else
  {
    v40 = glitch::video::pixel_format::computePitch(15, a7);
    v16 = (uint8_t *)opNewArray(a8 * v40);
    boost::scoped_array_unsigned_char_3e4965::reset((boost::scoped_array<unsigned char> *)&v60, v16);
    v38 = 15;
    v39 = v60;
    v17 = 15;
  }
  glitch::video::pixel_format::computeRelativeSwizzleTable(v11, v17, (int)(uintptr_t)(v61));
  v48 = 0.0;
  v41 = 0;
  v47 = 0.0;
  v37 = v39;
  v43 = (float)((float)(uint16_t)a2 + (float)((float)HIWORD(a2) * 65536.0))
      / (float)((float)((float)HIWORD(a7) * 65536.0) + (float)(uint16_t)a7);
  v44 = (float)a11;
  for ( i = (float)((float)(uint16_t)a3 + (float)((float)HIWORD(a3) * 65536.0))
          / (float)((float)((float)HIWORD(a8) * 65536.0) + (float)(uint16_t)a8);
        ;
        v47 = (float)((float)(uint16_t)v41 + (float)((float)HIWORD(v41) * 65536.0)) * i )
  {
    ++v41;
    v50 = 0.0;
    v45 = 0;
    v52 = 0.0;
    v46 = v37;
    v49 = (float)((float)(uint16_t)v41 + (float)((float)HIWORD(v41) * 65536.0)) * i;
    while ( 1 )
    {
      ++v45;
      v62 = 0;
      v18 = 0.0;
      v54 = (float)((float)(uint16_t)v45 + (float)((float)HIWORD(v45) * 65536.0)) * v43;
      if ( v49 <= v48 )
        goto LABEL_41;
      v57 = *((float *)&v62 + 1);
      v58 = *(float *)&v62;
      v19 = (int)(uintptr_t)(&v36[4 * (int)v50 + v12 * (int)v48]);
g4_m128_raw(v20) = DWORD2(v62);
      v56 = *((float *)&v62 + 3);
      v51 = v48;
      v18 = 0.0;
      do
      {
        if ( v47 <= v48 )
        {
          if ( (float)(v51 + 1.0) <= v49 )
          {
            v51 = v51 + 1.0;
            v53 = 1.0;
          }
          else
          {
            v32 = v49 - v51;
            v51 = v51 + 1.0;
            v53 = v32;
          }
        }
        else
        {
          v21 = (float)(1.0 - v47) + v51;
          v51 = v51 + 1.0;
          v53 = v21;
        }
        v22 = LODWORD(v50);
        v23 = (uint8_t *)v19;
        if ( v54 > v50 )
        {
          while ( v52 <= *(float *)&v22 )
          {
            v27 = v22;
            *(float *)&v27 = *(float *)&v22 + 1.0;
            if ( (float)(*(float *)&v22 + 1.0) <= v54 )
            {
              v22 = v27;
              v25 = v53;
LABEL_24:
              v26 = *v23;
              if ( v25 != 1.0 )
                goto LABEL_30;
              goto LABEL_25;
            }
            v28 = v54 - *(float *)&v22;
            v26 = *v23;
            v22 = v27;
            v25 = v28 * v53;
            if ( v25 != 1.0 )
            {
LABEL_30:
              v18 = v18 + v25;
              v58 = (float)((float)((float)((float)0 * 65536.0) + (float)v26) * v25) + v58;
              v57 = (float)((float)((float)((float)0 * 65536.0) + (float)v23[1]) * v25) + v57;
g4_m128_lane<float>(v20, 0) =g4_m128_lane<float>(v20, 0) + (float)((float)((float)((float)0 * 65536.0) + (float)v23[2]) * v25);
              v56 = (float)((float)((float)((float)0 * 65536.0) + (float)v23[3]) * v25) + v56;
              goto LABEL_26;
            }
LABEL_25:
            v18 = v18 + 1.0;
            v58 = (float)((float)((float)0 * 65536.0) + (float)v26) + v58;
            v57 = (float)((float)((float)0 * 65536.0) + (float)v23[1]) + v57;
g4_m128_lane<float>(v20, 0) = (float)((float)((float)0 * 65536.0) + (float)v23[2]) +g4_m128_lane<float>(v20, 0);
            v56 = (float)((float)((float)0 * 65536.0) + (float)v23[3]) + v56;
LABEL_26:
            v23 += 4;
            if ( v54 <= *(float *)&v22 )
              goto LABEL_39;
          }
          v24 = (float)(1.0 - v52) + *(float *)&v22;
          *(float *)&v22 = *(float *)&v22 + 1.0;
          v25 = v24 * v53;
          goto LABEL_24;
        }
LABEL_39:
        v19 += v12;
      }
      while ( v49 > v51 );
      *(uint64_t *)&v29 =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(g4_m128_from<__m128>(LODWORD(v58)), g4_m128_from<__m128>(LODWORD(v57))), 0);
      *((uint64_t *)&v29 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v20, g4_m128_from<__m128>(LODWORD(v56))), 0);
      v62 = v29;
LABEL_41:
      *v46 = (int)(float)((float)(v44 + *((float *)&v62 + v61[0])) * (float)(1.0 / v18));
      v46[1] = (int)(float)((float)(v44 + *((float *)&v62 + v61[1])) * (float)(1.0 / v18));
      v46[2] = (int)(float)((float)(v44 + *((float *)&v62 + v61[2])) * (float)(1.0 / v18));
      v46[3] = (int)(float)((float)(v44 + *((float *)&v62 + v61[3])) * (float)(1.0 / v18));
      if ( v45 == a7 )
        break;
g4_m128_raw(v30) = 0x38D1B717u;
      v46 += 4;
g4_m128_lane<float>(v30, 0) = v54 + 0.0001f;
      v31 = _mm_and_ps(v30, g4_m128_u32(0x7FFFFFFFu));
      if (g4_m128_lane<float>(v31, 0) < 8388608.0 )
      {
g4_m128_lane<float>(v31, 0) = (float)(int)g4_m128_lane<float>(v30, 0);
g4_m128_lane<float>(v30, 0) =g4_m128_lane<float>(v31, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v31, v30), 0) & 0x3F800000);
      }
      v50 =g4_m128_lane<float>(v30, 0);
      v52 = (float)((float)(uint16_t)v45 + (float)((float)HIWORD(v45) * 65536.0)) * v43;
    }
    if ( v41 == a8 )
      break;
g4_m128_raw(v33) = LODWORD(v49);
g4_m128_lane<float>(v33, 0) = v49 + 0.0001f;
    v37 += v40;
    v34 = _mm_and_ps(v33, g4_m128_u32(0x7FFFFFFFu));
    if (g4_m128_lane<float>(v34, 0) < 8388608.0 )
    {
g4_m128_lane<float>(v34, 0) = (float)(int)g4_m128_lane<float>(v33, 0);
g4_m128_lane<float>(v33, 0) =g4_m128_lane<float>(v34, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v34, v33), 0) & 0x3F800000);
    }
    v48 =g4_m128_lane<float>(v33, 0);
  }
  if ( v39 != a6 )
    glitch::video::pixel_format::convert(v38, v39, v40, a9, a6, a10, v45, v41, 0, 0);
  if ( v60 != nullptr )
    opDeleteArray(v60);
  if ( v59 != nullptr )
    opDeleteArray(v59);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::copyScaling  (binary VA: 0xe3e190)
// Original: glitch::video::pixel_format::copyScaling
// ----------------------------------------------------------------------------
void glitch::video::pixel_format::copyScaling(int a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, int *a8, int *a9, signed int *a10, uint32_t *a11, int *a12)
{
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  signed int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  signed int v22;
  signed int v23;

  if ( a12 != nullptr )
  {
    v21 = *a12;
    v19 = a12[1];
    v12 = a12[2];
    v13 = a12[3];
  }
  else
  {
    v12 = *a8;
    v19 = 0;
    v13 = a8[1];
    v21 = 0;
  }
  v14 = *a9;
  if ( *a9 <= v12 )
  {
    v15 = a9[1];
    if ( v15 <= v13
      && (glitch::video::pixel_format::detail::PFDTable[40 * a2] & 8) == 0
      && (glitch::video::pixel_format::detail::PFDTable[40 * a6] & 8) == 0 )
    {
      v23 = *a10;
      v20 = a10[1];
      if ( v14 >= v21 )
      {
        v22 = *a10;
      }
      else
      {
        v16 = v21 - v14;
        v14 -= v21 - v14;
        v22 = v23 + v16;
      }
      v17 = a10[1];
      if ( v15 < v19 )
      {
        v18 = v19 - v15;
        v15 -= v19 - v15;
        v17 = v18 + v20;
      }
      if ( v14 + v23 > v12 )
        v22 += v14 + v23 - v12;
      if ( v15 + v20 > v13 )
        v17 += v15 + v20 - v13;
      if ( v17 > 0 && v22 > 0 )
        glitch::video::pixel_format::convertScaling(
          (char *)((uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a2 + 21] * *a11 + a3 * a11[1] + a1),
          a11[2] - *a11,
          a11[3] - a11[1],
          a2,
          a3,
          (char *)(a5 + a7 * v15 + (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a6 + 21] * v14),
          v22,
          v17,
          a6,
          a7,
          0);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::getShaderCode  (binary VA: 0xe3e390)
// Original: glitch::video::ICodeShaderManager::getShaderCode
// ----------------------------------------------------------------------------
glitch::video::ICodeShaderManager::Self * glitch::video::ICodeShaderManager::getShaderCode(glitch::video::ICodeShaderManager::Self *self, const char *a2, char *a3)
{
  uint16_t Id;
  int v4;
  int *v5;
  int v6;
  bool v7;
  int v9;

  Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getId(
         (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)(a2 + 64),
         a3);
  if ( Id == 0xFFFF )
  {
    *(uint32_t *)self = 0;
  }
  else
  {
    v4 = *((uint32_t *)a2 + 21);
    v5 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    if ( Id < (unsigned int)(((int32_t)(*((uint32_t *)a2 + 22) - v4)) >> 2) )
    {
      v9 = *(uint32_t *)(v4 + 4 * Id);
      if ( v9 != 0 )
        v5 = (int *)(v9 + 8);
    }
    v6 = *v5;
    v7 = *v5 == 0;
    *(uint32_t *)self = *v5;
    if ( !v7 )
      __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::Destroy  (binary VA: 0xe3e430)
// Original: glitch::video::CGlobalMaterialParameterManager::~CGlobalMaterialParameterManager
// ----------------------------------------------------------------------------
void glitch::video::CGlobalMaterialParameterManager::Destroy(glitch::video::CGlobalMaterialParameterManager::Self *self)
{
  if ( *((uint32_t *)self + 11) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 11));
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::Construct  (binary VA: 0xe3e470)
// Original: glitch::video::CGlobalMaterialParameterManager::CGlobalMaterialParameterManager
// ----------------------------------------------------------------------------
glitch::video::CGlobalMaterialParameterManager::Self * glitch::video::CGlobalMaterialParameterManager::Construct(glitch::video::CGlobalMaterialParameterManager::Self *self, glitch::video::IVideoDriver::Self *a2)
{
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Construct(
    self,
    0x20u);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint8_t *)self + 56) = 1;
  *((uint8_t *)self + 57) = 1;
  *((uint8_t *)self + 58) = 1;
  return (glitch::video::CGlobalMaterialParameterManager::Self *)(a2);
}



// ============================================================================
// Address:   0xe3e4d0 (size: 63 bytes)
// Symbol:    _ZN6glitch5video19CLookupTableManagerC1EPNS0_12IVideoDriverE
// Demangled: glitch::video::CLookupTableManager::CLookupTableManager(glitch::video::IVideoDriver *)
// ============================================================================
// Alternative name is '_ZN6glitch5video19CLookupTableManagerC2EPNS0_12IVideoDriverE'
glitch::video::CLookupTableManager::Self *glitch::video::CLookupTableManager::Construct(
        glitch::video::CLookupTableManager::Self *self,
        glitch::video::IVideoDriver::Self *a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Construct(
    self,
    0x20u);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(a2);
  return (struct glitch::video::CLookupTableManager::Self *)(a2);
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::Construct  (binary VA: 0xe3e510)
// Original: glitch::video::CMaterialRendererManager::CMaterialRendererManager
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::Self * glitch::video::CMaterialRendererManager::Construct(glitch::video::CMaterialRendererManager::Self *self)
{
  glitch::video::CMaterialRendererManager::Self *result;

  result = (glitch::video::CMaterialRendererManager::Self *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Construct(
                                                        self,
                                                        0x20u);
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 10) = -1;
  *((uint32_t *)self + 11) = -1;
  *((uint32_t *)self + 12) = -1;
  *((uint32_t *)self + 13) = -1;
  *((uint32_t *)self + 14) = -1;
  *((uint32_t *)self + 15) = -1;
  *((uint32_t *)self + 16) = -1;
  *((uint32_t *)self + 17) = -1;
  *((uint16_t *)self + 36) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::CShaderCodeManager::Destroy  (binary VA: 0xe3e5b0)
// Original: glitch::video::ICodeShaderManager::CShaderCodeManager::~CShaderCodeManager
// ----------------------------------------------------------------------------
void glitch::video::ICodeShaderManager::CShaderCodeManager::Destroy(glitch::video::ICodeShaderManager::CShaderCodeManager::Self *self)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::CShaderCodeManager::Construct  (binary VA: 0xe3e5e0)
// Original: glitch::video::ICodeShaderManager::CShaderCodeManager::CShaderCodeManager
// ----------------------------------------------------------------------------
glitch::video::ICodeShaderManager::CShaderCodeManager::Self * glitch::video::ICodeShaderManager::CShaderCodeManager::Construct(glitch::video::ICodeShaderManager::CShaderCodeManager::Self *self)
{
  return (glitch::video::ICodeShaderManager::CShaderCodeManager::Self *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Construct(
                                                                    self,
                                                                    0x20u);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::Destroy  (binary VA: 0xe3e610)
// Original: glitch::video::IShaderManager::~IShaderManager
// ----------------------------------------------------------------------------
void glitch::video::IShaderManager::Destroy(glitch::video::IShaderManager::Self *self)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  int *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080908);
  v1 = *((uint32_t *)self + 15);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  v2 = *((uint32_t **)self + 13);
  v3 = *((uint32_t **)self + 12);
  if ( v2 != v3 )
  {
    do
    {
      v4 = (int *)(*v3 - 12);
      if ( v4 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(*v3 - 4), 0xFFFFFFFF) <= 0 )
        gll_operator_delete_arr((int)(uintptr_t)(v4));
      ++v3;
    }
    while ( v2 != v3 );
    v3 = *((uint32_t **)self + 12);
  }
  if ( v3 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v3));
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Destroy((glitch::video::IShaderManager::Self *)((char *)self + 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::Destroy_eae3e6c0  (binary VA: 0xe3e6c0)
// Original: glitch::video::IShaderManager::~IShaderManager
// ----------------------------------------------------------------------------
void glitch::video::IShaderManager::Destroy_eae3e6c0(glitch::video::IShaderManager::Self *self)
{
  glitch::video::IShaderManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::Construct  (binary VA: 0xe3e700)
// Original: glitch::video::IShaderManager::IShaderManager
// ----------------------------------------------------------------------------
glitch::video::IShaderManager::Self * glitch::video::IShaderManager::Construct(glitch::video::IShaderManager::Self *self)
{
  glitch::video::IShaderManager::Self *result;

  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Construct(
    (glitch::video::IShaderManager::Self *)((char *)self + 4),
    0x20u);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080908);
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  result = (glitch::video::IShaderManager::Self *)sub_4EBDC0(0xEu);
  *((uint32_t *)result + 1) = 1;
  *((uint32_t *)result + 2) = 0;
  *((uint8_t *)result + 12) = 46;
  if ( result != (glitch::video::IShaderManager::Self *)&dword_20D3E6C )
  {
    *(uint32_t *)result = 1;
    *((uint8_t *)result + 13) = 0;
  }
  *((uint32_t *)self + 15) = (uint32_t)(uintptr_t)((char *)result + 12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::Construct  (binary VA: 0xe3e7a0)
// Original: glitch::video::ICodeShaderManager::ICodeShaderManager
// ----------------------------------------------------------------------------
glitch::video::ICodeShaderManager::Self * glitch::video::ICodeShaderManager::Construct(glitch::video::ICodeShaderManager::Self *self)
{
  glitch::video::IShaderManager::Construct(self);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080888);
  glitch::video::ICodeShaderManager::CShaderCodeManager::Construct((glitch::video::ICodeShaderManager::CShaderCodeManager::Self *)((glitch::video::ICodeShaderManager::Self *)((char *)self + 64)));
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = -1;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 34) = 0;
  *((uint8_t *)self + 140) = 0;
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)((char *)self + 120);
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)((char *)self + 120);
  return (glitch::video::ICodeShaderManager::Self *)((char *)self + 120);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::Construct  (binary VA: 0xe3e890)
// Original: glitch::video::CLight::CLight
// ----------------------------------------------------------------------------
int glitch::video::CLight::Construct(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e3e890)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::allocate  (binary VA: 0xe3ea00)
// Original: glitch::video::CLight::allocate
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CLight::allocate(volatile int32_t **a1, uint32_t *a2)
{
  volatile int32_t *v2;

  v2 = (volatile int32_t *)opNew(0x80u);
  glitch::video::CLight::Construct((int)(uintptr_t)(v2), a2);
  *a1 = v2;
  if ( v2 != nullptr )
    __sync_add_and_fetch(v2, 1u);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::Construct  (binary VA: 0xe3ea70)
// Original: glitch::video::CLight::CLight
// ----------------------------------------------------------------------------
unsigned int glitch::video::CLight::Construct(int a1, int a2, uint32_t *a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e3ea70)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::clone  (binary VA: 0xe3ebf0)
// Original: glitch::video::CLight::clone
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CLight::clone(volatile int32_t **a1, int a2, uint32_t *a3)
{
  volatile int32_t *v3;

  v3 = (volatile int32_t *)opNew(0x80u);
  glitch::video::CLight::Construct((int)(uintptr_t)(v3), a2, a3);
  *a1 = v3;
  if ( v3 != nullptr )
    __sync_add_and_fetch(v3, 1u);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::addParameter  (binary VA: 0xe3ec60)
// Original: glitch::video::CGlobalMaterialParameterManager::addParameter
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::addParameter(int a1, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *a2, char *a3, int a4, int a5, int a6, char a7)
{
  int16_t Id;
  int v9;
  int v10;
  size_t v11;
  bool v12;
  const char *v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  bool v15;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_src;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef size_t _g4_t_n;
  typedef char *_g4_t_dest;
  typedef int _g4_t_v21;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v22[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_src)) > _g4_s0 ? (4u + sizeof(_g4_t_src)) : _g4_s0,
    _g4_s2 = (56u + sizeof(_g4_t_v17)) > _g4_s1 ? (56u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v18)) > _g4_s2 ? (60u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (68u + sizeof(_g4_t_n)) > _g4_s3 ? (68u + sizeof(_g4_t_n)) : _g4_s3,
    _g4_s5 = (72u + sizeof(_g4_t_dest)) > _g4_s4 ? (72u + sizeof(_g4_t_dest)) : _g4_s4,
    _g4_s6 = (76u + sizeof(_g4_t_v21)) > _g4_s5 ? (76u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (80u + sizeof(_g4_t_v22)) > _g4_s6 ? (80u + sizeof(_g4_t_v22)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 68u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 72u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);

  *(uint16_t *)a1 = -1;
  *(uint8_t *)(a1 + 2) = 0;
  if ( a3 != nullptr && *a3 != 0 )
  {
    Id = glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
           a2,
           a3);
    *(uint16_t *)a1 = Id;
    if ( Id == -1 )
    {
      if ( a4 == 255 )
      {
        glitch::os::Printer::log((int)(uintptr_t)(a3), (int)(uintptr_t)("unknown parameter type"), 3);
      }
      else if ( a5 == 255 )
      {
        glitch::os::Printer::log((int)(uintptr_t)(a3), (int)(uintptr_t)("unknown parameter value type"), 3);
      }
      else if ( a6 != 0 )
      {
        dest = *((char **)a2 + 11);
        v9 = *((uint32_t *)a2 + 13) - (uint32_t)(uintptr_t)(dest);
        n = *((uint32_t *)a2 + 12) - (uint32_t)(uintptr_t)(dest);
        v10 = n + glitch::video::detail::SShaderParameterTypeInspection::ValueTypeSize[a5];
        if ( v9 < v10 )
        {
          if ( v9 != 0 || (v9 = 1, v10 > 1) )
          {
            do
              v9 *= 2;
            while ( v10 > v9 );
            v21 = v9;
            v11 = v9;
          }
          else
          {
            v21 = 1;
            v11 = 1;
          }
          v18 = v9;
          v17 = n + glitch::video::detail::SShaderParameterTypeInspection::ValueTypeSize[a5];
          dest = (char *)sub_4EBDC0(v11);
          memcpy(dest, *((const void **)a2 + 11), n);
          memset(&dest[n], 0, v21 - n);
          gll_operator_delete_arr(*((uint32_t *)a2 + 11));
          *((uint32_t *)a2 + 11) = (uint32_t)(uintptr_t)(dest);
          *((uint32_t *)a2 + 13) = (uint32_t)(uintptr_t)(&dest[v21]);
          v10 = v17;
          v9 = v18;
        }
        *((uint32_t *)a2 + 12) = (uint32_t)(uintptr_t)(&dest[v10]);
        v12 = false;
        if ( *((uint8_t *)a2 + 56) != 0 )
          v12 = v9 == v10;
        *((uint8_t *)a2 + 57) = v12;
        glitch::video::SShaderParameterDef::Construct(
          (int)(uintptr_t)(v22),
          (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)a3,
          a4,
          a5,
          a6,
          n,
          a7,
          0xFFFF,
          0);
        v13 = nullptr;
        if ( v22[0] != nullptr )
          v13 = (char *)v22[0] + 4;
        *(uint16_t *)a1 = glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::insert(
                         a2,
                         v13,
                         (const glitch::video::SShaderParameterDef::Self *)v22,
                         false);
        v14 = v22[0];
        v15 = v22[0] == nullptr;
        *(uint8_t *)(a1 + 2) = 1;
        if ( !v15 && __sync_fetch_and_add((volatile int32_t *)v14, 0xFFFFFFFF) == 1 )
          glitch::core::detail::SSharedStringHeapEntry::SData::release(v14, src);
      }
      else
      {
        glitch::os::Printer::log((int)(uintptr_t)(a3), (int)(uintptr_t)("null array size"), 3);
      }
    }
  }
  else
  {
    glitch::os::Printer::log((int)(uintptr_t)("addParameter"), (int)(uintptr_t)("invalid parameter name"), 3);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationContext::Destroy  (binary VA: 0xe3ef50)
// Original: glitch::video::CMaterialRendererManager::SCreationContext::~SCreationContext
// ----------------------------------------------------------------------------
void glitch::video::CMaterialRendererManager::SCreationContext::Destroy(glitch::video::CMaterialRendererManager::SCreationContext::Self *self)
{
  int v1;
  glitch::core::Self *v2;
  char v3;
  int v4;
  char v5;
  int v6;
  volatile int32_t **v7;
  uint32_t *v8;
  uint32_t *v9;
  glitch::core::Self *v10;
  glitch::core::Self *v11;
  glitch::core::Self *v12;
  glitch::core::Self *v13;
  int v14;
  glitch::core::Self *v15;
  int v16;
  glitch::core::Self *v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v18;
  glitch::core::Self *v19;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v20;
  volatile int32_t **v21;
  int *v22;
  void *v23;
  void *v24;
  int v25;
  int v26;
  glitch::core::Self *v27;
  int *v28;
  glitch::core::Self *v29;

  v1 = *(uint32_t *)self;
  if ( *(uint32_t *)self != 0 )
  {
    v29 = (glitch::core::Self *)(v1 + 12);
    if ( *(uint8_t *)(v1 + 73) == 0 )
    {
      v2 = *(glitch::core::Self **)(v1 + 12);
      if ( v2 == (glitch::core::Self *)(v1 + 12) )
        goto LABEL_17;
      do
      {
        v3 = *((uint8_t *)v2 + 16);
        if ( v3 != 0 )
        {
          v4 = 0;
          v25 = 56 * ((uint8_t)(v3 - 1) + 1);
          do
          {
            if ( *(uint32_t *)(*((uint32_t *)v2 + 3) + v4 + 36) != 0 )
              glitch::core::releaseProcessBuffer(*(glitch::core::Self **)(*((uint32_t *)v2 + 3) + v4 + 36), v23);
            v4 += 56;
          }
          while ( v4 != v25 );
        }
        v2 = *(glitch::core::Self **)v2;
      }
      while ( v29 != v2 );
    }
    v2 = *(glitch::core::Self **)(v1 + 12);
    if ( v2 == v29 )
      goto LABEL_17;
    do
    {
      v5 = *((uint8_t *)v2 + 16);
      if ( v5 != 0 )
      {
        v6 = 0;
        v26 = 56 * ((uint8_t)(v5 - 1) + 1);
        do
        {
          v7 = (volatile int32_t **)(v6 + *((uint32_t *)v2 + 3));
          v6 += 56;
          glitch::video::SRenderPass::Destroy(v7);
        }
        while ( v6 != v26 );
      }
      v2 = *(glitch::core::Self **)v2;
    }
    while ( v29 != v2 );
    v2 = *(glitch::core::Self **)(v1 + 12);
    while ( v29 != v2 )
    {
      v2 = *(glitch::core::Self **)v2;
LABEL_17:
      ;
    }
    g4_std::Rb_tree_SSharedString_pair_SShar_cb434e::M_erase(
      v1 + 88,
      *(glitch::core::Self **)(v1 + 96));
    v8 = *(uint32_t **)(v1 + 76);
    if ( v8 != (uint32_t *)(v1 + 76) )
    {
      while ( 1 )
      {
        v9 = (uint32_t *)*v8;
        opDelete(v8);
        if ( v9 == (uint32_t *)(v1 + 76) )
          break;
        v8 = v9;
      }
    }
    v10 = *(glitch::core::Self **)(v1 + 64);
    v27 = (glitch::core::Self *)(v1 + 64);
    if ( v10 != (glitch::core::Self *)(v1 + 64) )
    {
      v11 = *((glitch::core::Self **)v10 + 2);
      v12 = *(glitch::core::Self **)v10;
      if ( v11 != nullptr )
LABEL_24:
        glitch::core::releaseProcessBuffer(v11, v24);
      while ( 1 )
      {
        *((uint32_t *)v10 + 2) = 0;
        glitch::core::releaseProcessBuffer(v10, v24);
        if ( v27 == v12 )
          break;
        v10 = v12;
        v11 = *((glitch::core::Self **)v12 + 2);
        v12 = *(glitch::core::Self **)v12;
        if ( v11 != nullptr )
          goto LABEL_24;
      }
    }
    v21 = *(volatile int32_t ***)(v1 + 52);
    *(uint32_t *)(v1 + 64) = (uint32_t)(uintptr_t)(v27);
    *(uint32_t *)(v1 + 68) = (uint32_t)(uintptr_t)(v27);
    *(uint32_t *)(v1 + 60) = 0;
    v28 = (int *)(v1 + 52);
    if ( v21 != (volatile int32_t **)(v1 + 52) )
    {
      while ( 1 )
      {
        v22 = (int *)*v21;
        glitch::video::SRenderPass::Destroy(v21 + 2);
        *v21 = *(volatile int32_t **)(v1 + 20);
        *(uint32_t *)(v1 + 20) = (uint32_t)(uintptr_t)(v21);
        if ( v28 == v22 )
          break;
        v21 = (volatile int32_t **)v22;
      }
    }
    *(uint32_t *)(v1 + 48) = 0;
    *(uint32_t *)(v1 + 52) = (uint32_t)(uintptr_t)(v28);
    *(uint32_t *)(v1 + 56) = (uint32_t)(uintptr_t)(v28);
    v13 = *(glitch::core::Self **)(v1 + 24);
    v14 = *(uint32_t *)(v1 + 28);
    if ( v13 != nullptr )
    {
      while ( 1 )
      {
        v15 = *(glitch::core::Self **)((char *)v13 + v14 - 8);
        v14 = *(uint32_t *)((char *)v13 + v14 - 4);
        glitch::core::releaseProcessBuffer(v13, v24);
        if ( v15 == nullptr )
          break;
        v13 = v15;
      }
      v16 = *(uint32_t *)(v1 + 40);
      *(uint32_t *)(v1 + 24) = 0;
      *(uint32_t *)(v1 + 20) = 0;
      *(uint32_t *)(v1 + 36) = v16;
    }
    v17 = *(glitch::core::Self **)(v1 + 12);
    if ( v17 != v29 )
    {
      while ( 1 )
      {
        v18 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v17 + 2);
        v19 = *(glitch::core::Self **)v17;
        if ( v18 != nullptr && __sync_fetch_and_add((volatile int32_t *)v18, 0xFFFFFFFF) == 1 )
          glitch::core::detail::SSharedStringHeapEntry::SData::release(
            v18,
            (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v24);
        glitch::core::releaseProcessBuffer(v17, v24);
        if ( v19 == v29 )
          break;
        v17 = v19;
      }
    }
    v20 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(v1 + 8);
    if ( v20 != nullptr && __sync_fetch_and_add((volatile int32_t *)v20, 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        v20,
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v24);
    if ( *(uint32_t *)(v1 + 4) != 0 )
      glitch::core::releaseProcessBuffer(*(glitch::core::Self **)(v1 + 4), v24);
    *(uint32_t *)(v1 + 4) = 0;
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v1, v24);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::beginMaterialRenderer  (binary VA: 0xe3f1c0)
// Original: glitch::video::CMaterialRendererManager::beginMaterialRenderer
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::beginMaterialRenderer(glitch::video::CMaterialRendererManager::Self *self, glitch::video::CMaterialRendererManager::SCreationContext::Self *a2, glitch::video::IVideoDriver::Self *a3, char *s, bool a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e3f1c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)s, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addExternalImageLoader  (binary VA: 0xe3f520)
// Original: glitch::video::CTextureManager::addExternalImageLoader
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::addExternalImageLoader(int a1, int *a2)
{
  int result;
  int v3;
  uint32_t *v4;
  int v5;

  result = a1;
  v3 = *a2;
  if ( *a2 != 0 )
  {
    v4 = *(uint32_t **)(a1 + 52);
    if ( v4 == *(uint32_t **)(a1 + 56) )
    {
      return (int)(uintptr_t)(g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
               a1 + 48,
               v4,
               a2));
    }
    else
    {
      v5 = 0;
      if ( v4 != nullptr )
      {
        *v4 = v3;
        __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
        v5 = *(uint32_t *)(a1 + 52);
      }
      *(uint32_t *)(a1 + 52) = v5 + 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addExternalImageWriter  (binary VA: 0xe3f590)
// Original: glitch::video::CTextureManager::addExternalImageWriter
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::addExternalImageWriter(int a1, int *a2)
{
  int result;
  int v3;
  uint32_t *v4;
  int v5;

  result = a1;
  v3 = *a2;
  if ( *a2 != 0 )
  {
    v4 = *(uint32_t **)(a1 + 64);
    if ( v4 == *(uint32_t **)(a1 + 68) )
    {
      return (int)(uintptr_t)(g4_std::vector_intrusive_ptr_video_IIma_b08b9a::M_insert_aux(
               a1 + 60,
               v4,
               a2));
    }
    else
    {
      v5 = 0;
      if ( v4 != nullptr )
      {
        *v4 = v3;
        __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
        v5 = *(uint32_t *)(a1 + 64);
      }
      *(uint32_t *)(a1 + 64) = v5 + 4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::Construct  (binary VA: 0xe3f600)
// Original: glitch::video::CTextureManager::CTextureManager
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::Construct(glitch::video::CTextureManager::Self *self, glitch::video::IVideoDriver::Self *a2)
{
  uint32_t *v2;
  uint32_t **v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t **v7;
  unsigned int v8;
  int v9;
  volatile int32_t *v10;
  volatile int32_t *v11;
  char *v12;
  unsigned int v13;
  char *v14;
  volatile int32_t *ImageLoaderPVR;
  uint32_t *v16;
  int v17;
  volatile int32_t *v18;
  bool v19;
  volatile int32_t *ImageLoaderDDS;
  uint32_t *v21;
  int v22;
  volatile int32_t *v23;
  volatile int32_t *ImageLoaderKTX;
  uint32_t *v25;
  int v26;
  volatile int32_t *v27;
  volatile int32_t *ImageLoaderJPG;
  uint32_t *v29;
  int v30;
  volatile int32_t *v31;
  volatile int32_t *ImageLoaderTGA;
  uint32_t *v33;
  int v34;
  volatile int32_t *v35;
  volatile int32_t *ImageLoaderPNG;
  uint32_t *v37;
  int v38;
  volatile int32_t *v39;
  volatile int32_t *ImageWriterJPG;
  uint32_t *v41;
  int v42;
  volatile int32_t *v43;
  volatile int32_t *ImageWriterPNG;
  uint32_t *v45;
  int v46;
  volatile int32_t *v47;
  volatile int32_t *ImageWriterDDS;
  uint32_t *v49;
  int v50;
  volatile int32_t *v51;
  volatile int32_t *ImageWriterPVR;
  glitch::video::CTextureManager::Self **v53;
  int v54;
  glitch::video::CTextureManager::Self *v55;
  glitch::video::CTextureManager::Self *result;
  typedef volatile int32_t *_g4_t_v57;
  typedef volatile int32_t *_g4_t_v58;
  typedef volatile int32_t *_g4_t_v59;
  typedef volatile int32_t *_g4_t_v60;
  typedef volatile int32_t *_g4_t_v61;
  typedef volatile int32_t *_g4_t_v62;
  typedef volatile int32_t *_g4_t_v63;
  typedef volatile int32_t *_g4_t_v64;
  typedef volatile int32_t *_g4_t_v65;
  typedef glitch::video::CTextureManager::Self *_g4_t_v66;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (0u + sizeof(_g4_t_v57)) > _g4_s0 ? (0u + sizeof(_g4_t_v57)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v58)) > _g4_s1 ? (16u + sizeof(_g4_t_v58)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v59)) > _g4_s2 ? (32u + sizeof(_g4_t_v59)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v60)) > _g4_s3 ? (48u + sizeof(_g4_t_v60)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v61)) > _g4_s4 ? (64u + sizeof(_g4_t_v61)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v62)) > _g4_s5 ? (80u + sizeof(_g4_t_v62)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v63)) > _g4_s6 ? (96u + sizeof(_g4_t_v63)) : _g4_s6,
    _g4_s8 = (112u + sizeof(_g4_t_v64)) > _g4_s7 ? (112u + sizeof(_g4_t_v64)) : _g4_s7,
    _g4_s9 = (128u + sizeof(_g4_t_v65)) > _g4_s8 ? (128u + sizeof(_g4_t_v65)) : _g4_s8,
    _g4_s10 = (144u + sizeof(_g4_t_v66)) > _g4_s9 ? (144u + sizeof(_g4_t_v66)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 0u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 16u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 32u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 48u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 64u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 80u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 96u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 112u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 128u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 144u);

  v2 = (uint32_t *)opNewArray(0x84u);
  v3 = (uint32_t **)(v2 + 1);
  *v2 = 32;
  v4 = v2 + 1;
  v5 = v2 + 33;
  do
  {
    *v4 = (uint32_t)(uintptr_t)(v4);
    ++v4;
  }
  while ( v4 != v5 );
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 4) = 32;
  do
  {
    v6 = *v3;
    if ( *v3 != (uint32_t *)(uintptr_t)(v3) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( v3 == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *v3 = (uint32_t *)(v3);
    ++v3;
  }
  while ( v3 != (uint32_t **)(uintptr_t)(v5) );
  v8 = *((uint32_t *)self + 4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 2) = v8 >> 1;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  glf::SpinLock::Construct((glitch::video::CTextureManager::Self *)((char *)self + 36));
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(a2);
  v9 = *(uint32_t *)(*((uint32_t *)a2 + 111) + 32);
  *((uint32_t *)self + 11) = v9;
  if ( v9 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 0;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 33) = 0;
  *((uint32_t *)self + 34) = 0;
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 36) = 0;
  *((uint32_t *)self + 37) = 66;
  *((uint32_t *)self + 38) = 0;
  glf::Mutex::Construct((pthread_mutex_t **)self + 39, 1);
  v10 = (volatile int32_t *)opNew(0xCu);
  glitch::video::CDefaultTexturePolicySelector::CDefaultTexturePolicySelector(
    (glitch::video::CDefaultTexturePolicySelector::Self *)v10,
    0x4000000u,
    self);
  if ( v10 != nullptr )
    __sync_add_and_fetch(v10 + 1, 1u);
  v11 = *((volatile int32_t **)self + 38);
  *((uint32_t *)self + 38) = (uint32_t)(uintptr_t)(v10);
  if ( v11 != nullptr )
    sub_5459C0(v11);
  v12 = (char *)self + 72;
  v13 = 64;
  if ( (((unsigned int)(uintptr_t)(self) + 72) & 1) != 0 )
  {
    v12 = (char *)self + 73;
    *((uint8_t *)self + 72) = 0;
    LOBYTE(v13) = 63;
    if ( (((unsigned int)(uintptr_t)(self) + 73) & 2) == 0 )
      goto LABEL_17;
  }
  else if ( ((uint8_t)(uintptr_t)(v12) & 2) == 0 )
  {
    goto LABEL_17;
  }
  *(uint16_t *)v12 = 0;
  v13 -= 2;
  v12 += 2;
LABEL_17:
  memset(v12, 0, 4 * (v13 >> 2));
  v14 = &v12[4 * (v13 >> 2)];
  if ( (v13 & 2) != 0 )
  {
    *(uint16_t *)v14 = 0;
    v14 += 2;
  }
  if ( (v13 & 1) != 0 )
    *v14 = 0;
  ImageLoaderPVR = (volatile int32_t *)glitch::video::createImageLoaderPVR();
  v57 = ImageLoaderPVR;
  if ( ImageLoaderPVR != nullptr )
    __sync_add_and_fetch(ImageLoaderPVR + 1, 1u);
  v16 = *((uint32_t **)self + 13);
  if ( v16 == *((uint32_t **)self + 14) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
      (char *)self + 48,
      *((uint32_t *)self + 13),
      &v57);
  }
  else
  {
    v17 = 0;
    if ( v16 != nullptr )
    {
      v18 = v57;
      v19 = v57 == nullptr;
      *v16 = (uint32_t)(uintptr_t)(v57);
      if ( !v19 )
        __sync_add_and_fetch(v18 + 1, 1u);
      v17 = *((uint32_t *)self + 13);
    }
    *((uint32_t *)self + 13) = v17 + 4;
  }
  if ( v57 != nullptr )
    sub_5459C0(v57);
  ImageLoaderDDS = (volatile int32_t *)glitch::video::createImageLoaderDDS();
  v58 = ImageLoaderDDS;
  if ( ImageLoaderDDS != nullptr )
    __sync_add_and_fetch(ImageLoaderDDS + 1, 1u);
  v21 = *((uint32_t **)self + 13);
  if ( v21 == *((uint32_t **)self + 14) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
      (char *)self + 48,
      *((uint32_t *)self + 13),
      &v58);
  }
  else
  {
    v22 = 0;
    if ( v21 != nullptr )
    {
      v23 = v58;
      v19 = v58 == nullptr;
      *v21 = (uint32_t)(uintptr_t)(v58);
      if ( !v19 )
        __sync_add_and_fetch(v23 + 1, 1u);
      v22 = *((uint32_t *)self + 13);
    }
    *((uint32_t *)self + 13) = v22 + 4;
  }
  if ( v58 != nullptr )
    sub_5459C0(v58);
  ImageLoaderKTX = (volatile int32_t *)glitch::video::createImageLoaderKTX();
  v59 = ImageLoaderKTX;
  if ( ImageLoaderKTX != nullptr )
    __sync_add_and_fetch(ImageLoaderKTX + 1, 1u);
  v25 = *((uint32_t **)self + 13);
  if ( v25 == *((uint32_t **)self + 14) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
      (char *)self + 48,
      *((uint32_t *)self + 13),
      &v59);
  }
  else
  {
    v26 = 0;
    if ( v25 != nullptr )
    {
      v27 = v59;
      v19 = v59 == nullptr;
      *v25 = (uint32_t)(uintptr_t)(v59);
      if ( !v19 )
        __sync_add_and_fetch(v27 + 1, 1u);
      v26 = *((uint32_t *)self + 13);
    }
    *((uint32_t *)self + 13) = v26 + 4;
  }
  if ( v59 != nullptr )
    sub_5459C0(v59);
  ImageLoaderJPG = (volatile int32_t *)glitch::video::createImageLoaderJPG();
  v60 = ImageLoaderJPG;
  if ( ImageLoaderJPG != nullptr )
    __sync_add_and_fetch(ImageLoaderJPG + 1, 1u);
  v29 = *((uint32_t **)self + 13);
  if ( v29 == *((uint32_t **)self + 14) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
      (char *)self + 48,
      *((uint32_t *)self + 13),
      &v60);
  }
  else
  {
    v30 = 0;
    if ( v29 != nullptr )
    {
      v31 = v60;
      v19 = v60 == nullptr;
      *v29 = (uint32_t)(uintptr_t)(v60);
      if ( !v19 )
        __sync_add_and_fetch(v31 + 1, 1u);
      v30 = *((uint32_t *)self + 13);
    }
    *((uint32_t *)self + 13) = v30 + 4;
  }
  if ( v60 != nullptr )
    sub_5459C0(v60);
  ImageLoaderTGA = (volatile int32_t *)(glitch::video::createImageLoaderTGA());
  v61 = ImageLoaderTGA;
  if ( ImageLoaderTGA != nullptr )
    __sync_add_and_fetch(ImageLoaderTGA + 1, 1u);
  v33 = *((uint32_t **)self + 13);
  if ( v33 == *((uint32_t **)self + 14) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
      (char *)self + 48,
      *((uint32_t *)self + 13),
      &v61);
  }
  else
  {
    v34 = 0;
    if ( v33 != nullptr )
    {
      v35 = v61;
      v19 = v61 == nullptr;
      *v33 = (uint32_t)(uintptr_t)(v61);
      if ( !v19 )
        __sync_add_and_fetch(v35 + 1, 1u);
      v34 = *((uint32_t *)self + 13);
    }
    *((uint32_t *)self + 13) = v34 + 4;
  }
  if ( v61 != nullptr )
    sub_5459C0(v61);
  ImageLoaderPNG = (volatile int32_t *)glitch::video::createImageLoaderPNG();
  v62 = ImageLoaderPNG;
  if ( ImageLoaderPNG != nullptr )
    __sync_add_and_fetch(ImageLoaderPNG + 1, 1u);
  v37 = *((uint32_t **)self + 13);
  if ( v37 == *((uint32_t **)self + 14) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_af5399::M_insert_aux(
      (char *)self + 48,
      *((uint32_t *)self + 13),
      &v62);
  }
  else
  {
    v38 = 0;
    if ( v37 != nullptr )
    {
      v39 = v62;
      v19 = v62 == nullptr;
      *v37 = (uint32_t)(uintptr_t)(v62);
      if ( !v19 )
        __sync_add_and_fetch(v39 + 1, 1u);
      v38 = *((uint32_t *)self + 13);
    }
    *((uint32_t *)self + 13) = v38 + 4;
  }
  if ( v62 != nullptr )
    sub_5459C0(v62);
  ImageWriterJPG = (volatile int32_t *)glitch::video::createImageWriterJPG();
  v63 = ImageWriterJPG;
  if ( ImageWriterJPG != nullptr )
    __sync_add_and_fetch(ImageWriterJPG + 1, 1u);
  v41 = *((uint32_t **)self + 16);
  if ( v41 == *((uint32_t **)self + 17) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_b08b9a::M_insert_aux(
      (char *)self + 60,
      *((uint32_t *)self + 16),
      &v63);
  }
  else
  {
    v42 = 0;
    if ( v41 != nullptr )
    {
      v43 = v63;
      v19 = v63 == nullptr;
      *v41 = (uint32_t)(uintptr_t)(v63);
      if ( !v19 )
        __sync_add_and_fetch(v43 + 1, 1u);
      v42 = *((uint32_t *)self + 16);
    }
    *((uint32_t *)self + 16) = v42 + 4;
  }
  if ( v63 != nullptr )
    sub_5459C0(v63);
  ImageWriterPNG = (volatile int32_t *)glitch::video::createImageWriterPNG();
  v64 = ImageWriterPNG;
  if ( ImageWriterPNG != nullptr )
    __sync_add_and_fetch(ImageWriterPNG + 1, 1u);
  v45 = *((uint32_t **)self + 16);
  if ( v45 == *((uint32_t **)self + 17) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_b08b9a::M_insert_aux(
      (char *)self + 60,
      *((uint32_t *)self + 16),
      &v64);
  }
  else
  {
    v46 = 0;
    if ( v45 != nullptr )
    {
      v47 = v64;
      v19 = v64 == nullptr;
      *v45 = (uint32_t)(uintptr_t)(v64);
      if ( !v19 )
        __sync_add_and_fetch(v47 + 1, 1u);
      v46 = *((uint32_t *)self + 16);
    }
    *((uint32_t *)self + 16) = v46 + 4;
  }
  if ( v64 != nullptr )
    sub_5459C0(v64);
  ImageWriterDDS = (volatile int32_t *)glitch::video::createImageWriterDDS();
  v65 = ImageWriterDDS;
  if ( ImageWriterDDS != nullptr )
    __sync_add_and_fetch(ImageWriterDDS + 1, 1u);
  v49 = *((uint32_t **)self + 16);
  if ( v49 == *((uint32_t **)self + 17) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_b08b9a::M_insert_aux(
      (char *)self + 60,
      *((uint32_t *)self + 16),
      &v65);
  }
  else
  {
    v50 = 0;
    if ( v49 != nullptr )
    {
      v51 = v65;
      v19 = v65 == nullptr;
      *v49 = (uint32_t)(uintptr_t)(v65);
      if ( !v19 )
        __sync_add_and_fetch(v51 + 1, 1u);
      v50 = *((uint32_t *)self + 16);
    }
    *((uint32_t *)self + 16) = v50 + 4;
  }
  if ( v65 != nullptr )
    sub_5459C0(v65);
  ImageWriterPVR = (volatile int32_t *)glitch::video::createImageWriterPVR();
  v66 = (glitch::video::CTextureManager::Self *)ImageWriterPVR;
  if ( ImageWriterPVR != nullptr )
    __sync_add_and_fetch(ImageWriterPVR + 1, 1u);
  v53 = *((glitch::video::CTextureManager::Self ***)self + 16);
  if ( v53 == *((glitch::video::CTextureManager::Self ***)self + 17) )
  {
    g4_std::vector_intrusive_ptr_video_IIma_b08b9a::M_insert_aux(
      (char *)self + 60,
      *((uint32_t *)self + 16),
      &v66);
  }
  else
  {
    v54 = 0;
    if ( v53 != nullptr )
    {
      v55 = v66;
      v19 = v66 == nullptr;
      *v53 = v66;
      if ( !v19 )
        __sync_add_and_fetch((volatile int32_t *)v55 + 1, 1u);
      v54 = *((uint32_t *)self + 16);
    }
    *((uint32_t *)self + 16) = v54 + 4;
  }
  result = v66;
  if ( v66 != nullptr )
    return (glitch::video::CTextureManager::Self *)sub_5459C0((volatile int32_t *)v66);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::addShaderCode  (binary VA: 0xe3fca0)
// Original: glitch::video::ICodeShaderManager::addShaderCode
// ----------------------------------------------------------------------------
int glitch::video::ICodeShaderManager::addShaderCode(glitch::video::ICodeShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getId(
    (glitch::video::ICodeShaderManager::Self *)((char *)self + 64),
    *(const char **)(*(uint32_t *)a2 + 8));
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::insert(
           (glitch::video::ICodeShaderManager::Self *)((char *)self + 64),
           *(const char **)(*(uint32_t *)a2 + 8),
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::Destroy  (binary VA: 0xe3fd10)
// Original: glitch::video::ICodeShaderManager::~ICodeShaderManager
// ----------------------------------------------------------------------------
void glitch::video::ICodeShaderManager::Destroy(glitch::video::ICodeShaderManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080888);
  g4_std::Rb_tree_video_ICodeShaderManager_406dbb::M_erase(
    (char *)self + 116,
    *((uint32_t *)self + 31));
  if ( *((uint32_t *)self + 27) != 0 )
    opDeleteArray(*((void **)self + 27));
  if ( *((uint32_t *)self + 26) != 0 )
    opDeleteArray(*((void **)self + 26));
  glitch::video::ICodeShaderManager::CShaderCodeManager::Destroy((glitch::video::ICodeShaderManager::CShaderCodeManager::Self *)((glitch::video::ICodeShaderManager::Self *)((char *)self + 64)));
  glitch::video::IShaderManager::Destroy((glitch::video::IShaderManager::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::Destroy_eae3fd80  (binary VA: 0xe3fd80)
// Original: glitch::video::ICodeShaderManager::~ICodeShaderManager
// ----------------------------------------------------------------------------
void glitch::video::ICodeShaderManager::Destroy_eae3fd80(glitch::video::ICodeShaderManager::Self *self)
{
  glitch::video::ICodeShaderManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::addShader  (binary VA: 0xe3fdc0)
// Original: glitch::video::IShaderManager::addShader
// ----------------------------------------------------------------------------
int glitch::video::IShaderManager::addShader(glitch::video::IShaderManager::Self *self, char *s, const boost::intrusive_ptr<glitch::video::IShader::Self> *a3)
{
  char *v3;
  size_t v5;

  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
    (glitch::video::IShaderManager::Self *)((char *)self + 4),
    s);
  v5 = strlen(s);
  v3 = (char *)opNewArray(v5 + 1);
  strcpy(v3, s);
  v3[v5] = 0;
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::insert(
    (glitch::video::IShaderManager::Self *)((char *)self + 4),
    v3,
    a3,
    true);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::addShader  (binary VA: 0xe3fe70)
// Original: glitch::video::IShaderManager::addShader
// ----------------------------------------------------------------------------
int glitch::video::IShaderManager::addShader(glitch::video::IShaderManager::Self *self, const boost::intrusive_ptr<glitch::video::IShader::Self> *a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
    (glitch::video::IShaderManager::Self *)((char *)self + 4),
    *(const char **)(*(uint32_t *)a2 + 12));
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::insert(
    (glitch::video::IShaderManager::Self *)((char *)self + 4),
    *(const char **)(*(uint32_t *)a2 + 12),
    a2,
    false);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::getUniqueName  (binary VA: 0xe3fee0)
// Original: glitch::video::CMaterialRendererManager::getUniqueName
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::Self * glitch::video::CMaterialRendererManager::getUniqueName(glitch::video::CMaterialRendererManager::Self *self, glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *a2, char *s)
{
  char *v3;
  int64_t v4; // rax
  int v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  size_t v10;
  int v11;
  int16_t Id;
  const char *v13;
  int v14;
  typedef int16_t _g4_t_v16;
  typedef char _g4_t_v17;
  typedef int _g4_t_v18;
  typedef const char *_g4_t_v19;
  typedef uint32_t _g4_t_v20[2];
  typedef void (**_g4_t_v21)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *);
  typedef uint32_t _g4_t_v22[7];
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef char *_g4_t_v25;
  typedef uint32_t _g4_t_v26[29];
  typedef int16_t _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t _g4_t_v32[2];
  typedef void (**_g4_t_v33)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *);
  typedef uint32_t _g4_t_v34[7];
  typedef uint32_t _g4_t_v35[2];
  typedef char *_g4_t_v36;
  typedef uint32_t _g4_t_v37[29];
  typedef int16_t _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  enum : size_t {
    _g4_s0 = 496u,
    _g4_s1 = (0u + sizeof(_g4_t_v16)) > _g4_s0 ? (0u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (23u + sizeof(_g4_t_v17)) > _g4_s1 ? (23u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v18)) > _g4_s2 ? (24u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v19)) > _g4_s3 ? (28u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v20)) > _g4_s4 ? (32u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v21)) > _g4_s5 ? (40u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v22)) > _g4_s6 ? (44u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v23)) > _g4_s7 ? (72u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v24)) > _g4_s8 ? (76u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v25)) > _g4_s9 ? (80u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v26)) > _g4_s10 ? (84u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (200u + sizeof(_g4_t_v27)) > _g4_s11 ? (200u + sizeof(_g4_t_v27)) : _g4_s11,
    _g4_s13 = (204u + sizeof(_g4_t_v28)) > _g4_s12 ? (204u + sizeof(_g4_t_v28)) : _g4_s12,
    _g4_s14 = (208u + sizeof(_g4_t_v29)) > _g4_s13 ? (208u + sizeof(_g4_t_v29)) : _g4_s13,
    _g4_s15 = (212u + sizeof(_g4_t_v30)) > _g4_s14 ? (212u + sizeof(_g4_t_v30)) : _g4_s14,
    _g4_s16 = (216u + sizeof(_g4_t_v31)) > _g4_s15 ? (216u + sizeof(_g4_t_v31)) : _g4_s15,
    _g4_s17 = (224u + sizeof(_g4_t_v32)) > _g4_s16 ? (224u + sizeof(_g4_t_v32)) : _g4_s16,
    _g4_s18 = (232u + sizeof(_g4_t_v33)) > _g4_s17 ? (232u + sizeof(_g4_t_v33)) : _g4_s17,
    _g4_s19 = (236u + sizeof(_g4_t_v34)) > _g4_s18 ? (236u + sizeof(_g4_t_v34)) : _g4_s18,
    _g4_s20 = (264u + sizeof(_g4_t_v35)) > _g4_s19 ? (264u + sizeof(_g4_t_v35)) : _g4_s19,
    _g4_s21 = (272u + sizeof(_g4_t_v36)) > _g4_s20 ? (272u + sizeof(_g4_t_v36)) : _g4_s20,
    _g4_s22 = (276u + sizeof(_g4_t_v37)) > _g4_s21 ? (276u + sizeof(_g4_t_v37)) : _g4_s21,
    _g4_s23 = (392u + sizeof(_g4_t_v38)) > _g4_s22 ? (392u + sizeof(_g4_t_v38)) : _g4_s22,
    _g4_s24 = (396u + sizeof(_g4_t_v39)) > _g4_s23 ? (396u + sizeof(_g4_t_v39)) : _g4_s23,
    _g4_s25 = (400u + sizeof(_g4_t_v40)) > _g4_s24 ? (400u + sizeof(_g4_t_v40)) : _g4_s24,
    _g4_s26 = (404u + sizeof(_g4_t_v41)) > _g4_s25 ? (404u + sizeof(_g4_t_v41)) : _g4_s25,
    _g4_s27 = (408u + sizeof(_g4_t_v42)) > _g4_s26 ? (408u + sizeof(_g4_t_v42)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 0u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 23u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 24u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 28u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 40u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 44u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 72u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 76u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 80u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 84u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 200u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 204u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 208u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 212u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 216u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 224u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 232u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 236u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 264u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 272u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 276u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 392u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 396u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 400u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 404u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 408u);

  sub_1900810(v26);
  v26[28] = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v20[1] = 0;
  v26[0] = (uint32_t)(uintptr_t)(&off_204C060);
  sub_19119D0(v26, 0);
  v26[0] = (uint32_t)(uintptr_t)(&off_204C0A0);
  sub_19119D0(v26, 0);
  memset(&v22[1], 0, 24);
  v20[0] = ((uint32_t)(uintptr_t)&off_204BF8C);
  v26[0] = ((uint32_t)(uintptr_t)&off_204BFB4);
  v21 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))(uintptr_t)(((uint32_t)(uintptr_t)&off_204BFA0));
  sub_1903A70(&v23);
  v24 = 24;
  v22[0] = ((uint32_t)(uintptr_t)&off_204BFC8);
  v25 = (char *)(uintptr_t)(byte_20D3E78);
  sub_19119D0(v26, v22);
  do
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v25,
      byte_20D3E78,
      dword_20D3E6C);
    v3 = v25;
    if ( (v24 & 3) != 0 )
    {
      LODWORD(v4) = *((uint32_t *)v25 - 3);
      v5 = v4;
    }
    else
    {
      v5 = *((uint32_t *)v25 - 3);
      LODWORD(v4) = 0;
    }
    v6 = *((uint32_t *)v25 - 2);
    v7 = &v25[v5];
    if ( (v24 & 8) != 0 )
    {
      v22[1] = (uint32_t)(uintptr_t)(v25);
      v22[2] = (uint32_t)(uintptr_t)(v25);
      v22[3] = (uint32_t)(uintptr_t)(v7);
    }
    if ( (v24 & 0x10) != 0 )
    {
      HIDWORD(v4) = 0;
      v22[4] = (uint32_t)(uintptr_t)(v25);
      v22[6] = (uint32_t)(uintptr_t)(&v25[v6]);
      if ( (unsigned int)v4 > 0x7FFFFFFF )
      {
        do
        {
          v3 += 0x7FFFFFFF;
          v4 -= 0x7FFFFFFF;
        }
        while ( (HIDWORD(v4) | ((uint32_t)v4 + 0x80000000)) == 0 );
      }
      v22[5] = (uint32_t)(uintptr_t)(&v3[v4]);
      if ( (v24 & 8) == 0 )
      {
        v22[1] = (uint32_t)(uintptr_t)(v7);
        v22[2] = (uint32_t)(uintptr_t)(v7);
        v22[3] = (uint32_t)(uintptr_t)(v7);
      }
    }
    sub_1900810(v37);
    v37[28] = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v32[1] = 0;
    v32[0] = (uint32_t)(uintptr_t)(&off_204C04C);
    v37[0] = (uint32_t)(uintptr_t)(&off_204C060);
    sub_19119D0(v37, 0);
    v8 = 10;
    v33 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))&off_204C08C;
    v37[0] = (uint32_t)(uintptr_t)(&off_204C0A0);
    sub_19119D0(v37, 0);
    memset(&v34[1], 0, 24);
    v32[0] = ((uint32_t)(uintptr_t)&off_204BF8C);
    v37[0] = ((uint32_t)(uintptr_t)&off_204BFB4);
    v33 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))(uintptr_t)(((uint32_t)(uintptr_t)&off_204BFA0));
    v34[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v35);
    v35[1] = 24;
    v34[0] = ((uint32_t)(uintptr_t)&off_204BFC8);
    v36 = (char *)(uintptr_t)(byte_20D3E78);
    sub_19119D0(v37, v34);
    do
    {
      v17 = byte_1B969BC[lrand48() % 0x3Eu];
      g4_std_compat::ostream_write(&v33, &v17, 1);
      --v8;
    }
    while ( v8 != 0 );
    sub_E1DC00(&v18, v32);
    v32[0] = ((uint32_t)(uintptr_t)&off_204BF8C);
    v37[0] = ((uint32_t)(uintptr_t)&off_204BFB4);
    v33 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))(uintptr_t)(((uint32_t)(uintptr_t)&off_204BFA0));
    v34[0] = ((uint32_t)(uintptr_t)&off_204BFC8);
    v9 = (int)(uintptr_t)(v36 - 12);
    if ( v36 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v36 - 1, 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr(v9);
    v34[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v35);
    v32[1] = 0;
    v33 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))&off_204C08C;
    v32[0] = (uint32_t)(uintptr_t)(&off_204C04C);
    v37[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    sub_1900B90(v37);
    if ( s != nullptr )
    {
      v10 = strlen(s);
      g4_std_compat::ostream_write(&v21, s, v10);
    }
    else
    {
      sub_1911530((char *)&v22[-1] + (uint32_t)(uintptr_t)(*(v21 - 3)), *(uint32_t *)((char *)&v22[4] + (uint32_t)(uintptr_t)(*(v21 - 3))) | 1);
    }
    g4_std_compat::ostream_write(&v21, (char *)&off_1B5AAE7 + 2, 1);
    g4_std_compat::ostream_write(&v21, v18, *(uint32_t *)(v18 - 12));
    v11 = v18 - 12;
    if ( (int *)(v18 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v11);
    }
    sub_E1DC00((int *)&v19, v20);
    Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getId(
           a2,
           v19);
    v13 = v19 - 12;
    if ( v19 - 12 != (const char *)&dword_20D3E6C
      && __sync_fetch_and_add((volatile int32_t *)v19 - 1, 0xFFFFFFFF) <= 0 )
    {
      v16 = Id;
      gll_operator_delete_arr((int)(uintptr_t)(v13));
      Id = v16;
    }
  }
  while ( Id != -1 );
  sub_E1DC00((int *)self, v20);
  v20[0] = ((uint32_t)(uintptr_t)&off_204BF8C);
  v26[0] = ((uint32_t)(uintptr_t)&off_204BFB4);
  v21 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))(uintptr_t)(((uint32_t)(uintptr_t)&off_204BFA0));
  v22[0] = ((uint32_t)(uintptr_t)&off_204BFC8);
  v14 = (int)(uintptr_t)(v25 - 12);
  if ( v25 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v25 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v14);
  v22[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&v23);
  v20[1] = 0;
  v21 = (void (**)(std::basic_stringstream<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *))&off_204C08C;
  v20[0] = (uint32_t)(uintptr_t)(&off_204C04C);
  v26[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v26);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::init  (binary VA: 0xe405d0)
// Original: glitch::video::IShaderManager::init
// ----------------------------------------------------------------------------
char * glitch::video::IShaderManager::init(glitch::video::IShaderManager::Self *self, glitch::video::IVideoDriver::Self *a2, bool a3)
{
  const char *s;
  size_t v4;
  char *result;

  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(a2);
  s = (const char *)(*(int (**)(uint32_t))(**(uint32_t **)(*((uint32_t *)a2 + 111) + 32) + 48))(*(uint32_t *)(*((uint32_t *)a2 + 111) + 32));
  v4 = strlen(s);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::video::IShaderManager::Self *)((char *)self + 60),
    s,
    v4);
  result = (char *)a3;
  if ( a3 )
    return glitch::video::IShaderManager::addShaderSearchPath(self, *((char **)self + 15), false);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setFile  (binary VA: 0xe40660)
// Original: glitch::video::ITexture::setFile
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setFile(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **self, char *s, int a3, int a4)
{
  size_t v4;
  int result;

  v4 = strlen(s);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    *(self + 4),
    s,
    v4);
  *((uint32_t *)*(self + 4) + 1) = a3;
  result = (int)(uintptr_t)(*(self + 4));
  *(uint32_t *)(result + 8) = a4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CAttenautionLookupTableGenerator::updateHashName  (binary VA: 0xe406d0)
// Original: glitch::video::CAttenautionLookupTableGenerator::updateHashName
// ----------------------------------------------------------------------------
size_t glitch::video::CAttenautionLookupTableGenerator::updateHashName(glitch::video::CAttenautionLookupTableGenerator::Self *self)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  size_t v4;
  unsigned int v5;
  int v6;
  int *v7;
  size_t v8;
  int v9;
  __m128 v10;
  __m128 v11;
  char *v12;
  unsigned int v13;
  unsigned int v14;
  char *v15;
  int v16;
  __m128 v17;
  __m128 v18;
  unsigned int v19;
  unsigned int v20;
  char *v21;
  int v22;
  __m128 v23;
  __m128 v24;
  unsigned int v25;
  unsigned int v26;
  char *v27;
  int v28;
  size_t result;
  size_t v30;
  unsigned int v31;
  char *v32;
  typedef char *_g4_t_v33;
  typedef char *_g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef size_t _g4_t_v38;
  typedef int *_g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef size_t _g4_t_v43;
  typedef uint8_t *_g4_t_v44;
  typedef uint32_t *_g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef char *_g4_t_v48;
  typedef unsigned int _g4_t_v49;
  typedef unsigned int _g4_t_v50;
  typedef unsigned int _g4_t_v51;
  typedef unsigned int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef char *_g4_t_v56;
  typedef unsigned int _g4_t_v57;
  typedef unsigned int _g4_t_v58;
  typedef char *_g4_t_v59;
  typedef void *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef char *_g4_t_v63;
  typedef char *_g4_t_v64;
  typedef char _g4_t_s[21];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v33)) > _g4_s0 ? (8u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v34)) > _g4_s1 ? (8u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v35)) > _g4_s2 ? (12u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v36)) > _g4_s3 ? (12u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v37)) > _g4_s4 ? (12u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v38)) > _g4_s5 ? (12u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v39)) > _g4_s6 ? (12u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v40)) > _g4_s7 ? (12u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v41)) > _g4_s8 ? (12u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v42)) > _g4_s9 ? (12u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v43)) > _g4_s10 ? (12u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (16u + sizeof(_g4_t_v44)) > _g4_s11 ? (16u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (20u + sizeof(_g4_t_v45)) > _g4_s12 ? (20u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v46)) > _g4_s13 ? (24u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v47)) > _g4_s14 ? (24u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (24u + sizeof(_g4_t_v48)) > _g4_s15 ? (24u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v49)) > _g4_s16 ? (28u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v50)) > _g4_s17 ? (28u + sizeof(_g4_t_v50)) : _g4_s17,
    _g4_s19 = (28u + sizeof(_g4_t_v51)) > _g4_s18 ? (28u + sizeof(_g4_t_v51)) : _g4_s18,
    _g4_s20 = (28u + sizeof(_g4_t_v52)) > _g4_s19 ? (28u + sizeof(_g4_t_v52)) : _g4_s19,
    _g4_s21 = (32u + sizeof(_g4_t_v53)) > _g4_s20 ? (32u + sizeof(_g4_t_v53)) : _g4_s20,
    _g4_s22 = (32u + sizeof(_g4_t_v54)) > _g4_s21 ? (32u + sizeof(_g4_t_v54)) : _g4_s21,
    _g4_s23 = (32u + sizeof(_g4_t_v55)) > _g4_s22 ? (32u + sizeof(_g4_t_v55)) : _g4_s22,
    _g4_s24 = (32u + sizeof(_g4_t_v56)) > _g4_s23 ? (32u + sizeof(_g4_t_v56)) : _g4_s23,
    _g4_s25 = (32u + sizeof(_g4_t_v57)) > _g4_s24 ? (32u + sizeof(_g4_t_v57)) : _g4_s24,
    _g4_s26 = (32u + sizeof(_g4_t_v58)) > _g4_s25 ? (32u + sizeof(_g4_t_v58)) : _g4_s25,
    _g4_s27 = (32u + sizeof(_g4_t_v59)) > _g4_s26 ? (32u + sizeof(_g4_t_v59)) : _g4_s26,
    _g4_s28 = (36u + sizeof(_g4_t_v60)) > _g4_s27 ? (36u + sizeof(_g4_t_v60)) : _g4_s27,
    _g4_s29 = (36u + sizeof(_g4_t_v61)) > _g4_s28 ? (36u + sizeof(_g4_t_v61)) : _g4_s28,
    _g4_s30 = (36u + sizeof(_g4_t_v62)) > _g4_s29 ? (36u + sizeof(_g4_t_v62)) : _g4_s29,
    _g4_s31 = (36u + sizeof(_g4_t_v63)) > _g4_s30 ? (36u + sizeof(_g4_t_v63)) : _g4_s30,
    _g4_s32 = (36u + sizeof(_g4_t_v64)) > _g4_s31 ? (36u + sizeof(_g4_t_v64)) : _g4_s31,
    _g4_s33 = (47u + sizeof(_g4_t_s)) > _g4_s32 ? (47u + sizeof(_g4_t_s)) : _g4_s32
  };
  alignas(16) uint8_t _g4_sf[_g4_s33];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 12u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 12u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 12u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 12u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 12u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 12u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 16u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 20u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 24u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 24u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 24u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 28u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 28u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 28u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 32u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 32u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 32u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 32u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 32u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 32u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 36u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 36u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 36u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 36u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 36u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 47u);

  v1 = *((uint32_t *)self + 2);
  v2 = *(uint32_t *)(v1 - 8);
  if ( v2 != 30 || *(int *)(v1 - 4) > 0 )
  {
    v3 = 30;
    if ( *(uint32_t *)(v1 - 12) >= 0x1Eu )
      v3 = *(uint32_t *)(v1 - 12);
    if ( v3 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v4 = v3 + 13;
    if ( v2 < v3 )
    {
      if ( v3 < 2 * v2 )
        v3 = 2 * v2;
      if ( v3 + 29 > 0x1000 && v2 < v3 )
      {
        v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
        v3 = 1073741820;
        if ( v5 <= 0x3FFFFFFC )
          v3 = v5;
      }
      v4 = v3 + 13;
    }
    v44 = *((uint8_t **)self + 2);
    v6 = sub_4EBDC0(v4);
    *(uint32_t *)(v6 + 4) = v3;
    *(uint32_t *)(v6 + 8) = 0;
    v7 = (int *)v6;
    v53 = 0;
    v8 = *((uint32_t *)v44 - 3);
    v60 = v7 + 3;
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
      {
        *((uint8_t *)v7 + 12) = *v44;
      }
      else
      {
        v39 = v7;
        memcpy(v60, v44, v8);
        v7 = v39;
      }
      v53 = *((uint32_t *)v44 - 3);
    }
    if ( v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v7[2] = 0;
      *v7 = v53;
      *((uint8_t *)v7 + v53 + 12) = 0;
    }
    v9 = *((uint32_t *)self + 2);
    if ( (int *)(v9 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v9 - 12);
    }
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v60);
  }
  v45 = (uint32_t *)((char *)self + 8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::video::CAttenautionLookupTableGenerator::Self *)((char *)self + 8),
    "Att",
    3u);
g4_m128_raw(v10) = *((unsigned int *)self + 5);
  v11 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v10);
  v12 = s;
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v10, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v11))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v11)), 0x1Fu))));
  v13 = strlen(s);
  if ( v13 != 0 )
  {
    v14 = *((uint32_t *)self + 2);
    v54 = *(uint32_t *)(v14 - 12);
    if ( v13 > 1073741820 - v54 )
      goto LABEL_106;
    v49 = v13 + v54;
    v46 = *(uint32_t *)(v14 - 8);
    if ( v13 + v54 <= v46 && *(int *)(v14 - 4) <= 0 )
      goto LABEL_90;
    if ( v14 <= (unsigned int)(uintptr_t)(s) )
    {
      v33 = (char *)(v14 + v54);
      if ( v14 + v54 >= (unsigned int)(uintptr_t)(s) )
      {
        v59 = &s[-v14];
        if ( v49 != v46 || *(int *)(v14 - 4) > 0 )
        {
          v40 = v13;
          sub_E01950(v45, v49);
          v14 = *((uint32_t *)self + 2);
          v13 = v40;
          v33 = (char *)(v14 + *(uint32_t *)(v14 - 12));
        }
        v15 = &v59[v14];
        if ( v13 == 1 )
          goto LABEL_77;
        goto LABEL_26;
      }
    }
    if ( v49 == v46 && *(int *)(v14 - 4) <= 0 )
    {
LABEL_90:
      v33 = (char *)(v54 + v14);
      v15 = s;
    }
    else
    {
      v35 = v13;
      sub_E01950(v45, v49);
      v13 = v35;
      v33 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
      v15 = s;
    }
    if ( v13 == 1 )
    {
LABEL_77:
      *v33 = *v15;
LABEL_27:
      v16 = *((uint32_t *)self + 2);
      if ( (int *)(v16 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v16 - 4) = 0;
        *(uint32_t *)(v16 - 12) = v49;
        *(uint8_t *)(v16 + v49) = 0;
      }
      goto LABEL_29;
    }
LABEL_26:
    memcpy(v33, v15, v13);
    goto LABEL_27;
  }
LABEL_29:
g4_m128_raw(v17) = *((unsigned int *)self + 6);
  v18 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v17);
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v17, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v18))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v18)), 0x1Fu))));
  v19 = strlen(s);
  if ( v19 != 0 )
  {
    v20 = *((uint32_t *)self + 2);
    v55 = *(uint32_t *)(v20 - 12);
    if ( v19 > 1073741820 - v55 )
      goto LABEL_106;
    v50 = v19 + v55;
    v47 = *(uint32_t *)(v20 - 8);
    if ( v19 + v55 > v47 || *(int *)(v20 - 4) > 0 )
    {
      if ( v20 <= (unsigned int)(uintptr_t)(s) )
      {
        v34 = (char *)(v20 + v55);
        if ( v20 + v55 >= (unsigned int)(uintptr_t)(s) )
        {
          v56 = &s[-v20];
          if ( v50 != v47 || *(int *)(v20 - 4) > 0 )
          {
            v36 = v19;
            sub_E01950(v45, v50);
            v20 = *((uint32_t *)self + 2);
            v19 = v36;
            v34 = (char *)(v20 + *(uint32_t *)(v20 - 12));
          }
          v21 = &v56[v20];
LABEL_37:
          if ( v19 != 1 )
          {
LABEL_38:
            memcpy(v34, v21, v19);
            goto LABEL_39;
          }
LABEL_80:
          *v34 = *v21;
LABEL_39:
          v22 = *((uint32_t *)self + 2);
          if ( (int *)(v22 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v22 - 4) = 0;
            *(uint32_t *)(v22 - 12) = v50;
            *(uint8_t *)(v22 + v50) = 0;
          }
          goto LABEL_41;
        }
      }
      if ( v50 != v47 || *(int *)(v20 - 4) > 0 )
      {
        v41 = v19;
        sub_E01950(v45, v50);
        v19 = v41;
        v34 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
        v21 = s;
        if ( v41 != 1 )
          goto LABEL_38;
        goto LABEL_80;
      }
    }
    v34 = (char *)(v55 + v20);
    v21 = s;
    goto LABEL_37;
  }
LABEL_41:
g4_m128_raw(v23) = *((unsigned int *)self + 7);
  v24 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v23);
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v23, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v24))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v24)), 0x1Fu))));
  v25 = strlen(s);
  if ( v25 == 0 )
    goto LABEL_52;
  v26 = *((uint32_t *)self + 2);
  v61 = *(uint32_t *)(v26 - 12);
  if ( v25 > 1073741820 - v61 )
    goto LABEL_106;
  v57 = v25 + v61;
  v51 = *(uint32_t *)(v26 - 8);
  if ( v25 + v61 <= v51 && *(int *)(v26 - 4) <= 0 )
    goto LABEL_92;
  if ( v26 <= (unsigned int)(uintptr_t)(s) )
  {
    v48 = (char *)(v26 + v61);
    if ( v26 + v61 >= (unsigned int)(uintptr_t)(s) )
    {
      v64 = &s[-v26];
      if ( v57 != v51 || *(int *)(v26 - 4) > 0 )
      {
        v42 = v25;
        sub_E01950(v45, v57);
        v26 = *((uint32_t *)self + 2);
        v25 = v42;
        v48 = (char *)(v26 + *(uint32_t *)(v26 - 12));
      }
      v27 = &v64[v26];
      if ( v25 == 1 )
        goto LABEL_85;
LABEL_49:
      memcpy(v48, v27, v25);
      goto LABEL_50;
    }
  }
  if ( v57 == v51 && *(int *)(v26 - 4) <= 0 )
  {
LABEL_92:
    v48 = (char *)(v61 + v26);
    v27 = s;
  }
  else
  {
    v37 = v25;
    sub_E01950(v45, v57);
    v25 = v37;
    v48 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
    v27 = s;
  }
  if ( v25 != 1 )
    goto LABEL_49;
LABEL_85:
  *v48 = *v27;
LABEL_50:
  v28 = *((uint32_t *)self + 2);
  if ( (int *)(v28 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v28 - 4) = 0;
    *(uint32_t *)(v28 - 12) = v57;
    *(uint8_t *)(v28 + v57) = 0;
  }
LABEL_52:
  sprintf(s, "%02x", *((uint32_t *)self + 4));
  result = strlen(s);
  v30 = result;
  if ( result == 0 )
    return result;
  v31 = *((uint32_t *)self + 2);
  v62 = *(uint32_t *)(v31 - 12);
  if ( v30 > 1073741820 - v62 )
LABEL_106:
    sub_1900180("basic_string::append");
  v58 = v30 + v62;
  v52 = *(uint32_t *)(v31 - 8);
  if ( v30 + v62 <= v52 && *(int *)(v31 - 4) <= 0 )
  {
LABEL_94:
    v32 = (char *)(v31 + v62);
    goto LABEL_61;
  }
  if ( v31 > (unsigned int)(uintptr_t)(s) || (v32 = (char *)(v31 + v62), v31 + v62 < (unsigned int)(uintptr_t)(s)) )
  {
    if ( v58 != v52 || *(int *)(v31 - 4) > 0 )
    {
      v43 = v30;
      sub_E01950(v45, v58);
      v30 = v43;
      v32 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
      if ( v43 != 1 )
        goto LABEL_62;
      goto LABEL_88;
    }
    goto LABEL_94;
  }
  v63 = &s[-v31];
  if ( v58 != v52 || *(int *)(v31 - 4) > 0 )
  {
    v38 = v30;
    sub_E01950(v45, v58);
    v31 = *((uint32_t *)self + 2);
    v30 = v38;
    v32 = (char *)(v31 + *(uint32_t *)(v31 - 12));
  }
  v12 = &v63[v31];
LABEL_61:
  if ( v30 != 1 )
  {
LABEL_62:
    memcpy(v32, v12, v30);
    goto LABEL_63;
  }
LABEL_88:
  *v32 = *v12;
LABEL_63:
  result = *((uint32_t *)self + 2);
  if ( (int *)(result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v58;
    *(uint8_t *)(result + v58) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPowLookupTableGenerator::updateHashName  (binary VA: 0xe40f00)
// Original: glitch::video::CPowLookupTableGenerator::updateHashName
// ----------------------------------------------------------------------------
size_t glitch::video::CPowLookupTableGenerator::updateHashName(glitch::video::CPowLookupTableGenerator::Self *self)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  size_t v4;
  unsigned int v5;
  int v6;
  int *v7;
  size_t v8;
  int v9;
  char *v10;
  __m128 v11;
  __m128 v12;
  unsigned int v13;
  unsigned int v14;
  char *v15;
  int v16;
  size_t result;
  size_t v18;
  unsigned int v19;
  char *v20;
  typedef char *_g4_t_v21;
  typedef uint8_t *_g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef int *_g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef char *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef char *_g4_t_v38;
  typedef char _g4_t_s[21];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v23)) > _g4_s2 ? (20u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v24)) > _g4_s3 ? (20u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v25)) > _g4_s4 ? (20u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v26)) > _g4_s5 ? (20u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v27)) > _g4_s6 ? (20u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v28)) > _g4_s7 ? (24u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v29)) > _g4_s8 ? (24u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v30)) > _g4_s9 ? (28u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v31)) > _g4_s10 ? (28u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v32)) > _g4_s11 ? (32u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v33)) > _g4_s12 ? (32u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v34)) > _g4_s13 ? (36u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v35)) > _g4_s14 ? (36u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v36)) > _g4_s15 ? (36u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v37)) > _g4_s16 ? (36u + sizeof(_g4_t_v37)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v38)) > _g4_s17 ? (36u + sizeof(_g4_t_v38)) : _g4_s17,
    _g4_s19 = (47u + sizeof(_g4_t_s)) > _g4_s18 ? (47u + sizeof(_g4_t_s)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 47u);

  v1 = *((uint32_t *)self + 2);
  v2 = *(uint32_t *)(v1 - 8);
  if ( v2 != 14 || *(int *)(v1 - 4) > 0 )
  {
    v3 = 14;
    if ( *(uint32_t *)(v1 - 12) >= 0xEu )
      v3 = *(uint32_t *)(v1 - 12);
    if ( v3 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v4 = v3 + 13;
    if ( v2 < v3 )
    {
      if ( v3 < 2 * v2 )
        v3 = 2 * v2;
      if ( v3 + 29 > 0x1000 && v2 < v3 )
      {
        v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
        v3 = 1073741820;
        if ( v5 <= 0x3FFFFFFC )
          v3 = v5;
      }
      v4 = v3 + 13;
    }
    v22 = *((uint8_t **)self + 2);
    v6 = sub_4EBDC0(v4);
    *(uint32_t *)(v6 + 4) = v3;
    *(uint32_t *)(v6 + 8) = 0;
    v7 = (int *)v6;
    v34 = 0;
    v8 = *((uint32_t *)v22 - 3);
    v32 = v7 + 3;
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
      {
        *((uint8_t *)v7 + 12) = *v22;
      }
      else
      {
        v25 = v7;
        memcpy(v32, v22, v8);
        v7 = v25;
      }
      v34 = *((uint32_t *)v22 - 3);
    }
    if ( v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v7[2] = 0;
      *v7 = v34;
      *((uint8_t *)v7 + v34 + 12) = 0;
    }
    v9 = *((uint32_t *)self + 2);
    if ( (int *)(v9 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v9 - 12);
    }
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v32);
  }
  v33 = (uint32_t *)((char *)self + 8);
  v10 = s;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::video::CPowLookupTableGenerator::Self *)((char *)self + 8),
    (const char *)&off_1B609D9,
    3u);
g4_m128_raw(v11) = *((unsigned int *)self + 5);
  v12 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v11);
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v11, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v12))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v12)), 0x1Fu))));
  v13 = strlen(s);
  if ( v13 != 0 )
  {
    v14 = *((uint32_t *)self + 2);
    v35 = *(uint32_t *)(v14 - 12);
    if ( v13 > 1073741820 - v35 )
      goto LABEL_66;
    v30 = v13 + v35;
    v28 = *(uint32_t *)(v14 - 8);
    if ( v13 + v35 > v28 || *(int *)(v14 - 4) > 0 )
    {
      if ( v14 <= (unsigned int)(uintptr_t)(s) )
      {
        v21 = (char *)(v14 + v35);
        if ( v14 + v35 >= (unsigned int)(uintptr_t)(s) )
        {
          v36 = &s[-v14];
          if ( v30 != v28 || *(int *)(v14 - 4) > 0 )
          {
            v23 = v13;
            sub_E01950(v33, v30);
            v14 = *((uint32_t *)self + 2);
            v13 = v23;
            v21 = (char *)(v14 + *(uint32_t *)(v14 - 12));
          }
          v15 = &v36[v14];
LABEL_27:
          if ( v13 != 1 )
          {
LABEL_28:
            memcpy(v21, v15, v13);
            goto LABEL_29;
          }
LABEL_53:
          *v21 = *v15;
LABEL_29:
          v16 = *((uint32_t *)self + 2);
          if ( (int *)(v16 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v16 - 4) = 0;
            *(uint32_t *)(v16 - 12) = v30;
            *(uint8_t *)(v16 + v30) = 0;
          }
          goto LABEL_31;
        }
      }
      if ( v30 != v28 || *(int *)(v14 - 4) > 0 )
      {
        v26 = v13;
        sub_E01950(v33, v30);
        v13 = v26;
        v21 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
        v15 = s;
        if ( v26 != 1 )
          goto LABEL_28;
        goto LABEL_53;
      }
    }
    v21 = (char *)(v35 + v14);
    v15 = s;
    goto LABEL_27;
  }
LABEL_31:
  sprintf(s, "%02x", *((uint32_t *)self + 4));
  result = strlen(s);
  v18 = result;
  if ( result == 0 )
    return result;
  v19 = *((uint32_t *)self + 2);
  v37 = *(uint32_t *)(v19 - 12);
  if ( v18 > 1073741820 - v37 )
LABEL_66:
    sub_1900180("basic_string::append");
  v31 = v18 + v37;
  v29 = *(uint32_t *)(v19 - 8);
  if ( v18 + v37 <= v29 && *(int *)(v19 - 4) <= 0 )
  {
LABEL_45:
    v20 = (char *)(v19 + v37);
    goto LABEL_39;
  }
  if ( v19 > (unsigned int)(uintptr_t)(s) || (v20 = (char *)(v19 + v37), v19 + v37 < (unsigned int)(uintptr_t)(s)) )
  {
    if ( v31 != v29 || *(int *)(v19 - 4) > 0 )
    {
      v27 = v18;
      sub_E01950(v33, v31);
      v18 = v27;
      v20 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
      if ( v27 != 1 )
        goto LABEL_40;
      goto LABEL_56;
    }
    goto LABEL_45;
  }
  v38 = &s[-v19];
  if ( v31 != v29 || *(int *)(v19 - 4) > 0 )
  {
    v24 = v18;
    sub_E01950(v33, v31);
    v19 = *((uint32_t *)self + 2);
    v18 = v24;
    v20 = (char *)(v19 + *(uint32_t *)(v19 - 12));
  }
  v10 = &v38[v19];
LABEL_39:
  if ( v18 != 1 )
  {
LABEL_40:
    memcpy(v20, v10, v18);
    goto LABEL_41;
  }
LABEL_56:
  *v20 = *v10;
LABEL_41:
  result = *((uint32_t *)self + 2);
  if ( (int *)(result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v31;
    *(uint8_t *)(result + v31) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExp2LookupTableGenerator::updateHashName  (binary VA: 0xe413f0)
// Original: glitch::video::CExp2LookupTableGenerator::updateHashName
// ----------------------------------------------------------------------------
size_t glitch::video::CExp2LookupTableGenerator::updateHashName(glitch::video::CExp2LookupTableGenerator::Self *self)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  size_t v4;
  unsigned int v5;
  int v6;
  int *v7;
  size_t v8;
  int v9;
  char *v10;
  __m128 v11;
  __m128 v12;
  unsigned int v13;
  unsigned int v14;
  char *v15;
  int v16;
  size_t result;
  size_t v18;
  unsigned int v19;
  char *v20;
  typedef char *_g4_t_v21;
  typedef uint8_t *_g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef int *_g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef char *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef char *_g4_t_v38;
  typedef char _g4_t_s[21];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v23)) > _g4_s2 ? (20u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v24)) > _g4_s3 ? (20u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v25)) > _g4_s4 ? (20u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v26)) > _g4_s5 ? (20u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v27)) > _g4_s6 ? (20u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v28)) > _g4_s7 ? (24u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v29)) > _g4_s8 ? (24u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v30)) > _g4_s9 ? (28u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v31)) > _g4_s10 ? (28u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v32)) > _g4_s11 ? (32u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v33)) > _g4_s12 ? (32u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v34)) > _g4_s13 ? (36u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v35)) > _g4_s14 ? (36u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v36)) > _g4_s15 ? (36u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v37)) > _g4_s16 ? (36u + sizeof(_g4_t_v37)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v38)) > _g4_s17 ? (36u + sizeof(_g4_t_v38)) : _g4_s17,
    _g4_s19 = (47u + sizeof(_g4_t_s)) > _g4_s18 ? (47u + sizeof(_g4_t_s)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 47u);

  v1 = *((uint32_t *)self + 2);
  v2 = *(uint32_t *)(v1 - 8);
  if ( v2 != 15 || *(int *)(v1 - 4) > 0 )
  {
    v3 = 15;
    if ( *(uint32_t *)(v1 - 12) >= 0xFu )
      v3 = *(uint32_t *)(v1 - 12);
    if ( v3 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v4 = v3 + 13;
    if ( v2 < v3 )
    {
      if ( v3 < 2 * v2 )
        v3 = 2 * v2;
      if ( v3 + 29 > 0x1000 && v2 < v3 )
      {
        v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
        v3 = 1073741820;
        if ( v5 <= 0x3FFFFFFC )
          v3 = v5;
      }
      v4 = v3 + 13;
    }
    v22 = *((uint8_t **)self + 2);
    v6 = sub_4EBDC0(v4);
    *(uint32_t *)(v6 + 4) = v3;
    *(uint32_t *)(v6 + 8) = 0;
    v7 = (int *)v6;
    v34 = 0;
    v8 = *((uint32_t *)v22 - 3);
    v32 = v7 + 3;
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
      {
        *((uint8_t *)v7 + 12) = *v22;
      }
      else
      {
        v25 = v7;
        memcpy(v32, v22, v8);
        v7 = v25;
      }
      v34 = *((uint32_t *)v22 - 3);
    }
    if ( v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v7[2] = 0;
      *v7 = v34;
      *((uint8_t *)v7 + v34 + 12) = 0;
    }
    v9 = *((uint32_t *)self + 2);
    if ( (int *)(v9 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v9 - 12);
    }
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v32);
  }
  v33 = (uint32_t *)((char *)self + 8);
  v10 = s;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::video::CExp2LookupTableGenerator::Self *)((char *)self + 8),
    "Exp2",
    4u);
g4_m128_raw(v11) = *((unsigned int *)self + 5);
  v12 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v11);
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v11, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v12))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v12)), 0x1Fu))));
  v13 = strlen(s);
  if ( v13 != 0 )
  {
    v14 = *((uint32_t *)self + 2);
    v35 = *(uint32_t *)(v14 - 12);
    if ( v13 > 1073741820 - v35 )
      goto LABEL_66;
    v30 = v13 + v35;
    v28 = *(uint32_t *)(v14 - 8);
    if ( v13 + v35 > v28 || *(int *)(v14 - 4) > 0 )
    {
      if ( v14 <= (unsigned int)(uintptr_t)(s) )
      {
        v21 = (char *)(v14 + v35);
        if ( v14 + v35 >= (unsigned int)(uintptr_t)(s) )
        {
          v36 = &s[-v14];
          if ( v30 != v28 || *(int *)(v14 - 4) > 0 )
          {
            v23 = v13;
            sub_E01950(v33, v30);
            v14 = *((uint32_t *)self + 2);
            v13 = v23;
            v21 = (char *)(v14 + *(uint32_t *)(v14 - 12));
          }
          v15 = &v36[v14];
LABEL_27:
          if ( v13 != 1 )
          {
LABEL_28:
            memcpy(v21, v15, v13);
            goto LABEL_29;
          }
LABEL_53:
          *v21 = *v15;
LABEL_29:
          v16 = *((uint32_t *)self + 2);
          if ( (int *)(v16 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v16 - 4) = 0;
            *(uint32_t *)(v16 - 12) = v30;
            *(uint8_t *)(v16 + v30) = 0;
          }
          goto LABEL_31;
        }
      }
      if ( v30 != v28 || *(int *)(v14 - 4) > 0 )
      {
        v26 = v13;
        sub_E01950(v33, v30);
        v13 = v26;
        v21 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
        v15 = s;
        if ( v26 != 1 )
          goto LABEL_28;
        goto LABEL_53;
      }
    }
    v21 = (char *)(v35 + v14);
    v15 = s;
    goto LABEL_27;
  }
LABEL_31:
  sprintf(s, "%02x", *((uint32_t *)self + 4));
  result = strlen(s);
  v18 = result;
  if ( result == 0 )
    return result;
  v19 = *((uint32_t *)self + 2);
  v37 = *(uint32_t *)(v19 - 12);
  if ( v18 > 1073741820 - v37 )
LABEL_66:
    sub_1900180("basic_string::append");
  v31 = v18 + v37;
  v29 = *(uint32_t *)(v19 - 8);
  if ( v18 + v37 <= v29 && *(int *)(v19 - 4) <= 0 )
  {
LABEL_45:
    v20 = (char *)(v19 + v37);
    goto LABEL_39;
  }
  if ( v19 > (unsigned int)(uintptr_t)(s) || (v20 = (char *)(v19 + v37), v19 + v37 < (unsigned int)(uintptr_t)(s)) )
  {
    if ( v31 != v29 || *(int *)(v19 - 4) > 0 )
    {
      v27 = v18;
      sub_E01950(v33, v31);
      v18 = v27;
      v20 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
      if ( v27 != 1 )
        goto LABEL_40;
      goto LABEL_56;
    }
    goto LABEL_45;
  }
  v38 = &s[-v19];
  if ( v31 != v29 || *(int *)(v19 - 4) > 0 )
  {
    v24 = v18;
    sub_E01950(v33, v31);
    v19 = *((uint32_t *)self + 2);
    v18 = v24;
    v20 = (char *)(v19 + *(uint32_t *)(v19 - 12));
  }
  v10 = &v38[v19];
LABEL_39:
  if ( v18 != 1 )
  {
LABEL_40:
    memcpy(v20, v10, v18);
    goto LABEL_41;
  }
LABEL_56:
  *v20 = *v10;
LABEL_41:
  result = *((uint32_t *)self + 2);
  if ( (int *)(result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v31;
    *(uint8_t *)(result + v31) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExpLookupTableGenerator::updateHashName  (binary VA: 0xe418e0)
// Original: glitch::video::CExpLookupTableGenerator::updateHashName
// ----------------------------------------------------------------------------
size_t glitch::video::CExpLookupTableGenerator::updateHashName(glitch::video::CExpLookupTableGenerator::Self *self)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  size_t v4;
  unsigned int v5;
  int v6;
  int *v7;
  size_t v8;
  int v9;
  char *v10;
  __m128 v11;
  __m128 v12;
  unsigned int v13;
  unsigned int v14;
  char *v15;
  int v16;
  size_t result;
  size_t v18;
  unsigned int v19;
  char *v20;
  typedef char *_g4_t_v21;
  typedef uint8_t *_g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef int *_g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef unsigned int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef void *_g4_t_v32;
  typedef uint32_t *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef char *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef char *_g4_t_v38;
  typedef char _g4_t_s[21];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v23)) > _g4_s2 ? (20u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v24)) > _g4_s3 ? (20u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v25)) > _g4_s4 ? (20u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v26)) > _g4_s5 ? (20u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v27)) > _g4_s6 ? (20u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v28)) > _g4_s7 ? (24u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v29)) > _g4_s8 ? (24u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v30)) > _g4_s9 ? (28u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v31)) > _g4_s10 ? (28u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v32)) > _g4_s11 ? (32u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v33)) > _g4_s12 ? (32u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v34)) > _g4_s13 ? (36u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v35)) > _g4_s14 ? (36u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v36)) > _g4_s15 ? (36u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v37)) > _g4_s16 ? (36u + sizeof(_g4_t_v37)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v38)) > _g4_s17 ? (36u + sizeof(_g4_t_v38)) : _g4_s17,
    _g4_s19 = (47u + sizeof(_g4_t_s)) > _g4_s18 ? (47u + sizeof(_g4_t_s)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 36u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 47u);

  v1 = *((uint32_t *)self + 2);
  v2 = *(uint32_t *)(v1 - 8);
  if ( v2 != 14 || *(int *)(v1 - 4) > 0 )
  {
    v3 = 14;
    if ( *(uint32_t *)(v1 - 12) >= 0xEu )
      v3 = *(uint32_t *)(v1 - 12);
    if ( v3 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v4 = v3 + 13;
    if ( v2 < v3 )
    {
      if ( v3 < 2 * v2 )
        v3 = 2 * v2;
      if ( v3 + 29 > 0x1000 && v2 < v3 )
      {
        v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
        v3 = 1073741820;
        if ( v5 <= 0x3FFFFFFC )
          v3 = v5;
      }
      v4 = v3 + 13;
    }
    v22 = *((uint8_t **)self + 2);
    v6 = sub_4EBDC0(v4);
    *(uint32_t *)(v6 + 4) = v3;
    *(uint32_t *)(v6 + 8) = 0;
    v7 = (int *)v6;
    v34 = 0;
    v8 = *((uint32_t *)v22 - 3);
    v32 = v7 + 3;
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
      {
        *((uint8_t *)v7 + 12) = *v22;
      }
      else
      {
        v25 = v7;
        memcpy(v32, v22, v8);
        v7 = v25;
      }
      v34 = *((uint32_t *)v22 - 3);
    }
    if ( v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v7[2] = 0;
      *v7 = v34;
      *((uint8_t *)v7 + v34 + 12) = 0;
    }
    v9 = *((uint32_t *)self + 2);
    if ( (int *)(v9 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v9 - 12);
    }
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v32);
  }
  v33 = (uint32_t *)((char *)self + 8);
  v10 = s;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::video::CExpLookupTableGenerator::Self *)((char *)self + 8),
    "Exp",
    3u);
g4_m128_raw(v11) = *((unsigned int *)self + 5);
  v12 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v11);
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v11, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v12))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v12)), 0x1Fu))));
  v13 = strlen(s);
  if ( v13 != 0 )
  {
    v14 = *((uint32_t *)self + 2);
    v35 = *(uint32_t *)(v14 - 12);
    if ( v13 > 1073741820 - v35 )
      goto LABEL_66;
    v30 = v13 + v35;
    v28 = *(uint32_t *)(v14 - 8);
    if ( v13 + v35 > v28 || *(int *)(v14 - 4) > 0 )
    {
      if ( v14 <= (unsigned int)(uintptr_t)(s) )
      {
        v21 = (char *)(v14 + v35);
        if ( v14 + v35 >= (unsigned int)(uintptr_t)(s) )
        {
          v36 = &s[-v14];
          if ( v30 != v28 || *(int *)(v14 - 4) > 0 )
          {
            v23 = v13;
            sub_E01950(v33, v30);
            v14 = *((uint32_t *)self + 2);
            v13 = v23;
            v21 = (char *)(v14 + *(uint32_t *)(v14 - 12));
          }
          v15 = &v36[v14];
LABEL_27:
          if ( v13 != 1 )
          {
LABEL_28:
            memcpy(v21, v15, v13);
            goto LABEL_29;
          }
LABEL_53:
          *v21 = *v15;
LABEL_29:
          v16 = *((uint32_t *)self + 2);
          if ( (int *)(v16 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v16 - 4) = 0;
            *(uint32_t *)(v16 - 12) = v30;
            *(uint8_t *)(v16 + v30) = 0;
          }
          goto LABEL_31;
        }
      }
      if ( v30 != v28 || *(int *)(v14 - 4) > 0 )
      {
        v26 = v13;
        sub_E01950(v33, v30);
        v13 = v26;
        v21 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
        v15 = s;
        if ( v26 != 1 )
          goto LABEL_28;
        goto LABEL_53;
      }
    }
    v21 = (char *)(v35 + v14);
    v15 = s;
    goto LABEL_27;
  }
LABEL_31:
  sprintf(s, "%02x", *((uint32_t *)self + 4));
  result = strlen(s);
  v18 = result;
  if ( result == 0 )
    return result;
  v19 = *((uint32_t *)self + 2);
  v37 = *(uint32_t *)(v19 - 12);
  if ( v18 > 1073741820 - v37 )
LABEL_66:
    sub_1900180("basic_string::append");
  v31 = v18 + v37;
  v29 = *(uint32_t *)(v19 - 8);
  if ( v18 + v37 <= v29 && *(int *)(v19 - 4) <= 0 )
  {
LABEL_45:
    v20 = (char *)(v19 + v37);
    goto LABEL_39;
  }
  if ( v19 > (unsigned int)(uintptr_t)(s) || (v20 = (char *)(v19 + v37), v19 + v37 < (unsigned int)(uintptr_t)(s)) )
  {
    if ( v31 != v29 || *(int *)(v19 - 4) > 0 )
    {
      v27 = v18;
      sub_E01950(v33, v31);
      v18 = v27;
      v20 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
      if ( v27 != 1 )
        goto LABEL_40;
      goto LABEL_56;
    }
    goto LABEL_45;
  }
  v38 = &s[-v19];
  if ( v31 != v29 || *(int *)(v19 - 4) > 0 )
  {
    v24 = v18;
    sub_E01950(v33, v31);
    v19 = *((uint32_t *)self + 2);
    v18 = v24;
    v20 = (char *)(v19 + *(uint32_t *)(v19 - 12));
  }
  v10 = &v38[v19];
LABEL_39:
  if ( v18 != 1 )
  {
LABEL_40:
    memcpy(v20, v10, v18);
    goto LABEL_41;
  }
LABEL_56:
  *v20 = *v10;
LABEL_41:
  result = *((uint32_t *)self + 2);
  if ( (int *)(result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v31;
    *(uint8_t *)(result + v31) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLinearLookupTableGenerator::updateHashName  (binary VA: 0xe41dd0)
// Original: glitch::video::CLinearLookupTableGenerator::updateHashName
// ----------------------------------------------------------------------------
size_t glitch::video::CLinearLookupTableGenerator::updateHashName(glitch::video::CLinearLookupTableGenerator::Self *self)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  size_t v4;
  unsigned int v5;
  int v6;
  int *v7;
  size_t v8;
  int v9;
  __m128 v10;
  __m128 v11;
  char *v12;
  unsigned int v13;
  unsigned int v14;
  char *v15;
  int v16;
  __m128 v17;
  __m128 v18;
  unsigned int v19;
  unsigned int v20;
  char *v21;
  int v22;
  size_t result;
  size_t v24;
  unsigned int v25;
  char *v26;
  typedef char *_g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef size_t _g4_t_v30;
  typedef int *_g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef size_t _g4_t_v34;
  typedef uint8_t *_g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef char *_g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef char *_g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef void *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef char *_g4_t_v49;
  typedef int _g4_t_v50;
  typedef char *_g4_t_v51;
  typedef char _g4_t_s[21];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v27)) > _g4_s0 ? (8u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v28)) > _g4_s1 ? (12u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v29)) > _g4_s2 ? (12u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v30)) > _g4_s3 ? (12u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v31)) > _g4_s4 ? (12u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v32)) > _g4_s5 ? (12u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v33)) > _g4_s6 ? (12u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v34)) > _g4_s7 ? (12u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v35)) > _g4_s8 ? (16u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v36)) > _g4_s9 ? (20u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v37)) > _g4_s10 ? (20u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v38)) > _g4_s11 ? (24u + sizeof(_g4_t_v38)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v39)) > _g4_s12 ? (28u + sizeof(_g4_t_v39)) : _g4_s12,
    _g4_s14 = (28u + sizeof(_g4_t_v40)) > _g4_s13 ? (28u + sizeof(_g4_t_v40)) : _g4_s13,
    _g4_s15 = (28u + sizeof(_g4_t_v41)) > _g4_s14 ? (28u + sizeof(_g4_t_v41)) : _g4_s14,
    _g4_s16 = (32u + sizeof(_g4_t_v42)) > _g4_s15 ? (32u + sizeof(_g4_t_v42)) : _g4_s15,
    _g4_s17 = (32u + sizeof(_g4_t_v43)) > _g4_s16 ? (32u + sizeof(_g4_t_v43)) : _g4_s16,
    _g4_s18 = (32u + sizeof(_g4_t_v44)) > _g4_s17 ? (32u + sizeof(_g4_t_v44)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v45)) > _g4_s18 ? (32u + sizeof(_g4_t_v45)) : _g4_s18,
    _g4_s20 = (32u + sizeof(_g4_t_v46)) > _g4_s19 ? (32u + sizeof(_g4_t_v46)) : _g4_s19,
    _g4_s21 = (36u + sizeof(_g4_t_v47)) > _g4_s20 ? (36u + sizeof(_g4_t_v47)) : _g4_s20,
    _g4_s22 = (36u + sizeof(_g4_t_v48)) > _g4_s21 ? (36u + sizeof(_g4_t_v48)) : _g4_s21,
    _g4_s23 = (36u + sizeof(_g4_t_v49)) > _g4_s22 ? (36u + sizeof(_g4_t_v49)) : _g4_s22,
    _g4_s24 = (36u + sizeof(_g4_t_v50)) > _g4_s23 ? (36u + sizeof(_g4_t_v50)) : _g4_s23,
    _g4_s25 = (36u + sizeof(_g4_t_v51)) > _g4_s24 ? (36u + sizeof(_g4_t_v51)) : _g4_s24,
    _g4_s26 = (47u + sizeof(_g4_t_s)) > _g4_s25 ? (47u + sizeof(_g4_t_s)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 20u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 28u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 32u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 32u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 32u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 32u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 36u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 36u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 36u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 36u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 47u);

  v1 = *((uint32_t *)self + 2);
  v2 = *(uint32_t *)(v1 - 8);
  if ( v2 != 22 || *(int *)(v1 - 4) > 0 )
  {
    v3 = 22;
    if ( *(uint32_t *)(v1 - 12) >= 0x16u )
      v3 = *(uint32_t *)(v1 - 12);
    if ( v3 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v4 = v3 + 13;
    if ( v2 < v3 )
    {
      if ( v3 < 2 * v2 )
        v3 = 2 * v2;
      if ( v3 + 29 > 0x1000 && v2 < v3 )
      {
        v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
        v3 = 1073741820;
        if ( v5 <= 0x3FFFFFFC )
          v3 = v5;
      }
      v4 = v3 + 13;
    }
    v35 = *((uint8_t **)self + 2);
    v6 = sub_4EBDC0(v4);
    *(uint32_t *)(v6 + 4) = v3;
    *(uint32_t *)(v6 + 8) = 0;
    v7 = (int *)v6;
    v42 = 0;
    v8 = *((uint32_t *)v35 - 3);
    v47 = v7 + 3;
    if ( v8 != 0 )
    {
      if ( v8 == 1 )
      {
        *((uint8_t *)v7 + 12) = *v35;
      }
      else
      {
        v31 = v7;
        memcpy(v47, v35, v8);
        v7 = v31;
      }
      v42 = *((uint32_t *)v35 - 3);
    }
    if ( v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v7[2] = 0;
      *v7 = v42;
      *((uint8_t *)v7 + v42 + 12) = 0;
    }
    v9 = *((uint32_t *)self + 2);
    if ( (int *)(v9 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v9 - 12);
    }
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v47);
  }
  v38 = (uint32_t *)((char *)self + 8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::video::CLinearLookupTableGenerator::Self *)((char *)self + 8),
    (const char *)&off_1B609E6,
    3u);
g4_m128_raw(v10) = *((unsigned int *)self + 5);
  v11 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v10);
  v12 = s;
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v10, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v11))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v11)), 0x1Fu))));
  v13 = strlen(s);
  if ( v13 != 0 )
  {
    v14 = *((uint32_t *)self + 2);
    v43 = *(uint32_t *)(v14 - 12);
    if ( v13 > 1073741820 - v43 )
      goto LABEL_86;
    v39 = v13 + v43;
    v36 = *(uint32_t *)(v14 - 8);
    if ( v13 + v43 > v36 || *(int *)(v14 - 4) > 0 )
    {
      if ( v14 <= (unsigned int)(uintptr_t)(s) )
      {
        v27 = (char *)(v14 + v43);
        if ( v14 + v43 >= (unsigned int)(uintptr_t)(s) )
        {
          v44 = &s[-v14];
          if ( v39 != v36 || *(int *)(v14 - 4) > 0 )
          {
            v28 = v13;
            sub_E01950(v38, v39);
            v14 = *((uint32_t *)self + 2);
            v13 = v28;
            v27 = (char *)(v14 + *(uint32_t *)(v14 - 12));
          }
          v15 = &v44[v14];
LABEL_27:
          if ( v13 != 1 )
          {
LABEL_28:
            memcpy(v27, v15, v13);
            goto LABEL_29;
          }
LABEL_64:
          *v27 = *v15;
LABEL_29:
          v16 = *((uint32_t *)self + 2);
          if ( (int *)(v16 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v16 - 4) = 0;
            *(uint32_t *)(v16 - 12) = v39;
            *(uint8_t *)(v16 + v39) = 0;
          }
          goto LABEL_31;
        }
      }
      if ( v39 != v36 || *(int *)(v14 - 4) > 0 )
      {
        v32 = v13;
        sub_E01950(v38, v39);
        v13 = v32;
        v27 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
        v15 = s;
        if ( v32 != 1 )
          goto LABEL_28;
        goto LABEL_64;
      }
    }
    v27 = (char *)(v43 + v14);
    v15 = s;
    goto LABEL_27;
  }
LABEL_31:
g4_m128_raw(v17) = *((unsigned int *)self + 6);
  v18 = _mm_cmple_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v17);
  sprintf(
    s,
    "%08lx",
    _mm_cvtsi128_si32(
      _mm_xor_si128(
        _mm_cvttps_epi32(_mm_sub_ps(v17, _mm_and_ps(G4_BITCAST<__m128>(xmmword_1C7C220), v18))),
        _mm_slli_epi32(g4_m128_raw(G4_BITCAST<__m128i>(v18)), 0x1Fu))));
  v19 = strlen(s);
  if ( v19 == 0 )
    goto LABEL_43;
  v20 = *((uint32_t *)self + 2);
  v48 = *(uint32_t *)(v20 - 12);
  if ( v19 > 1073741820 - v48 )
    goto LABEL_86;
  v45 = v19 + v48;
  v40 = *(uint32_t *)(v20 - 8);
  if ( v19 + v48 <= v40 && *(int *)(v20 - 4) <= 0 )
  {
LABEL_56:
    v37 = (char *)(v48 + v20);
    v21 = s;
    goto LABEL_39;
  }
  if ( v20 > (unsigned int)(uintptr_t)(s) || (v37 = (char *)(v20 + v48), v20 + v48 < (unsigned int)(uintptr_t)(s)) )
  {
    if ( v45 != v40 || *(int *)(v20 - 4) > 0 )
    {
      v33 = v19;
      sub_E01950(v38, v45);
      v19 = v33;
      v37 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
      v21 = s;
      if ( v33 != 1 )
        goto LABEL_40;
      goto LABEL_67;
    }
    goto LABEL_56;
  }
  v49 = &s[-v20];
  if ( v45 != v40 || *(int *)(v20 - 4) > 0 )
  {
    v29 = v19;
    sub_E01950(v38, v45);
    v20 = *((uint32_t *)self + 2);
    v19 = v29;
    v37 = (char *)(v20 + *(uint32_t *)(v20 - 12));
  }
  v21 = &v49[v20];
LABEL_39:
  if ( v19 != 1 )
  {
LABEL_40:
    memcpy(v37, v21, v19);
    goto LABEL_41;
  }
LABEL_67:
  *v37 = *v21;
LABEL_41:
  v22 = *((uint32_t *)self + 2);
  if ( (int *)(v22 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v22 - 4) = 0;
    *(uint32_t *)(v22 - 12) = v45;
    *(uint8_t *)(v22 + v45) = 0;
  }
LABEL_43:
  sprintf(s, "%02x", *((uint32_t *)self + 4));
  result = strlen(s);
  v24 = result;
  if ( result == 0 )
    return result;
  v25 = *((uint32_t *)self + 2);
  v50 = *(uint32_t *)(v25 - 12);
  if ( v24 > 1073741820 - v50 )
LABEL_86:
    sub_1900180("basic_string::append");
  v46 = v24 + v50;
  v41 = *(uint32_t *)(v25 - 8);
  if ( v24 + v50 <= v41 && *(int *)(v25 - 4) <= 0 )
    goto LABEL_76;
  if ( v25 <= (unsigned int)(uintptr_t)(s) )
  {
    v26 = (char *)(v25 + v50);
    if ( v25 + v50 >= (unsigned int)(uintptr_t)(s) )
    {
      v51 = &s[-v25];
      if ( v46 != v41 || *(int *)(v25 - 4) > 0 )
      {
        v34 = v24;
        sub_E01950(v38, v46);
        v25 = *((uint32_t *)self + 2);
        v24 = v34;
        v26 = (char *)(v25 + *(uint32_t *)(v25 - 12));
      }
      v12 = &v51[v25];
      if ( v24 == 1 )
        goto LABEL_72;
LABEL_51:
      memcpy(v26, v12, v24);
      goto LABEL_52;
    }
  }
  if ( v46 == v41 && *(int *)(v25 - 4) <= 0 )
  {
LABEL_76:
    v26 = (char *)(v25 + v50);
  }
  else
  {
    v30 = v24;
    sub_E01950(v38, v46);
    v24 = v30;
    v26 = (char *)(*(uint32_t *)(*((uint32_t *)self + 2) - 12) + *((uint32_t *)self + 2));
  }
  if ( v24 != 1 )
    goto LABEL_51;
LABEL_72:
  *v26 = *v12;
LABEL_52:
  result = *((uint32_t *)self + 2);
  if ( (int *)(result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v46;
    *(uint8_t *)(result + v46) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::renameTexture  (binary VA: 0xe42460)
// Original: glitch::video::CTextureManager::renameTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::renameTexture(uint32_t *a1, int *a2, char *s)
{
  int v3;
  size_t v4;
  int v5;
  unsigned int v6;
  char *v7;
  char *v8;
  int v9;
  int v10;
  int *v11;
  int *v12;
  int *v13;
  int v14;
  unsigned int v15;
  char *v16;
  int v17;
  int *v18;
  int *v19;
  int v20;
  int result;
  int *v22;
  int v23;
  int *i;
  int v25;
  int v26;
  uint32_t *v27;
  uint8_t v28;
  int v29;
  char *s1;
  char *s1a;
  uint16_t v32;
  int v33;
  int *v34;
  int v35;
  int v36;
  int v37;
  int *v38;
  int v39;
  int v40;
  char *v41;

  v3 = *a2;
  v35 = *(uint32_t *)(*a2 + 12);
  v34 = (int *)(v35 - 12);
  s1 = (char *)(*a2 + 12);
  v32 = *(uint16_t *)(*a2 + 32);
  if ( *(int *)(v35 - 4) < 0 )
  {
    v35 = sub_E01840((int)(uintptr_t)(v34));
    v34 = (int *)(v35 - 12);
  }
  else if ( v34 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    __sync_add_and_fetch((volatile int32_t *)(v35 - 4), 1u);
  }
  v4 = strlen(s);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)s1,
    s,
    v4);
  v5 = a1[5];
  s1a = *(char **)(*a2 + 12);
  if ( v32 >= (unsigned int)(((int32_t)(a1[6] - v5)) >> 2) )
    goto LABEL_27;
  v33 = *(uint32_t *)(v5 + 4 * v32);
  if ( v33 == 0 )
    goto LABEL_27;
  v6 = 0;
  v7 = &s1a[strlen(s1a)];
  v8 = s1a;
  if ( s1a == v7 )
  {
    v10 = 0;
    v39 = a1[4] - 1;
  }
  else
  {
    do
    {
      v9 = *v8++;
      v6 ^= (v6 << 6) + (v6 >> 2) - 1640531527 + v9;
    }
    while ( v8 != v7 );
    v39 = a1[4] - 1;
    v10 = v6 & v39;
  }
  v38 = (int *)a1[3];
  v36 = a1[1];
  if ( v36 != 0 )
  {
    v11 = &v38[v10];
    v12 = (int *)*v11;
    if ( v11 != (int *)*v11 )
    {
      v40 = v3;
      v41 = v7;
      v13 = v11;
      do
      {
        if ( v6 == v12[1] && strcmp(s1a, (const char *)v12[5]) == 0 )
          break;
        v12 = (int *)*v12;
      }
      while ( v13 != v12 );
      v3 = v40;
      v7 = v41;
    }
  }
  v14 = 0;
  v15 = 0;
  if ( s1a != v7 )
  {
    v16 = s1a;
    do
    {
      v17 = *v16++;
      v15 ^= (v15 << 6) + (v15 >> 2) - 1640531527 + v17;
    }
    while ( v16 != v7 );
    v14 = v15 & v39;
  }
  if ( v36 == 0 )
    goto LABEL_35;
  v18 = (int *)v38[v14];
  if ( &v38[v14] == v18 )
    goto LABEL_35;
  v37 = v3;
  v19 = &v38[v14];
  while ( v18[1] != v15 || strcmp(s1a, (const char *)v18[5]) != 0 )
  {
    v18 = (int *)*v18;
    if ( v19 == v18 )
      goto LABEL_35;
  }
  v3 = v37;
  if ( v38 == v18 )
  {
LABEL_35:
    for ( i = &v38[*(uint32_t *)(v33 + 4) & v39]; v33 != *i; i = (int *)*i )
      ;
    *i = *(uint32_t *)v33;
    *(uint32_t *)v33 = 0;
    --a1[1];
    if ( *(uint8_t *)(v33 + 24) != 0 && *(uint32_t *)(v33 + 20) != 0 )
      opDeleteArray(*(void **)(v33 + 20));
    *(uint32_t *)(v33 + 20) = (uint32_t)(uintptr_t)(s1a);
    *(uint8_t *)(v33 + 24) = 0;
    v25 = a1[3];
    v26 = a1[4] - 1;
    ++a1[1];
    *(uint32_t *)(v33 + 4) = v15;
    v27 = (uint32_t *)(v25 + 4 * (v15 & v26));
    *(uint32_t *)v33 = *v27;
    *v27 = v33;
    result = 1;
  }
  else
  {
LABEL_27:
    v20 = *(uint32_t *)(v3 + 12);
    result = 0;
    v22 = (int *)(v20 - 12);
    if ( v34 != (int *)(v20 - 12) )
    {
      if ( *(int *)(v35 - 4) < 0 )
      {
        v23 = sub_E01840((int)(uintptr_t)(v34));
        v20 = *(uint32_t *)(v3 + 12);
        v22 = (int *)(v20 - 12);
      }
      else if ( v34 == (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        v23 = v35;
      }
      else
      {
        __sync_add_and_fetch((volatile int32_t *)(v35 - 4), 1u);
        v20 = *(uint32_t *)(v3 + 12);
        v23 = v35;
        v22 = (int *)(v20 - 12);
      }
      if ( v22 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
      {
        v29 = v23;
        gll_operator_delete_arr((int)(uintptr_t)(v22));
        v23 = v29;
      }
      *(uint32_t *)(v3 + 12) = v23;
      result = 0;
    }
  }
  if ( v34 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    v28 = result;
    gll_operator_delete_arr((int)(uintptr_t)(v34));
    return v28;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::setTextureFileName  (binary VA: 0xe42810)
// Original: glitch::video::CTextureManager::setTextureFileName
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::setTextureFileName(glitch::video::CTextureManager::Self *self, uint16_t a2, char *s)
{
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  size_t v7;

  glf::Mutex::Lock((pthread_mutex_t **)self + 39);
  v3 = *((uint32_t *)self + 5);
  v4 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(uint32_t *)(v3 + 4 * a2);
    if ( v5 != 0 )
      v4 = (uint32_t *)(v5 + 16);
  }
  if ( *v4 != 0 )
  {
    glf::SpinLock::Lock((volatile int32_t **)self + 9);
    v6 = *(uint32_t *)(*((uint32_t *)self + 5) + 4 * a2);
    glf::SpinLock::Unlock((glitch::video::CTextureManager::Self *)((char *)self + 36));
    v7 = strlen(s);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
      s,
      v7);
  }
  return glf::Mutex::Unlock((pthread_mutex_t **)self + 39);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::removeUnusedShaderCodes  (binary VA: 0xe42c20)
// Original: glitch::video::ICodeShaderManager::removeUnusedShaderCodes
// ----------------------------------------------------------------------------
int glitch::video::ICodeShaderManager::removeUnusedShaderCodes(glitch::video::ICodeShaderManager::Self *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll(
           (glitch::video::ICodeShaderManager::Self *)((char *)self + 64),
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::removeUnusedShaders  (binary VA: 0xe42c50)
// Original: glitch::video::IShaderManager::removeUnusedShaders
// ----------------------------------------------------------------------------
int glitch::video::IShaderManager::removeUnusedShaders(glitch::video::IShaderManager::Self *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll(
           (glitch::video::IShaderManager::Self *)((char *)self + 4),
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ICodeShaderManager::removeUnusedShaders  (binary VA: 0xe42c80)
// Original: glitch::video::ICodeShaderManager::removeUnusedShaders
// ----------------------------------------------------------------------------
int glitch::video::ICodeShaderManager::removeUnusedShaders(glitch::video::ICodeShaderManager::Self *self)
{
  int v1;

  v1 = glitch::video::IShaderManager::removeUnusedShaders(self);
  glitch::video::ICodeShaderManager::removeUnusedShaderCodes(self);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::removeTexture  (binary VA: 0xe42cd0)
// Original: glitch::video::CTextureManager::removeTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::removeTexture(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self *a2)
{
  int v2;
  unsigned int v3;
  int v4;
  uint32_t *v5;
  int v6;
  glitch::video::ITexture::Self **v7;
  int v8;
  int v9;
  glitch::video::ITexture::Self **v10;
  glitch::video::ITexture::Self **v11;
  int v12;
  int v13;
  glitch::video::ITexture::Self **v15;
  uint16_t v16;
  int v17;
  int v18;
  uint32_t *v19;
  char v20;
  void *v21;
  int v22;
  char v23;
  glitch::video::CTextureManager::Self *v24;
  char v25;
  uint8_t *v26;
  uint8_t *v27;
  uint8_t *v28;
  typedef char _g4_t_v29;
  typedef char _g4_t_v30;
  typedef char _g4_t_v31;
  typedef char _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint16_t _g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef glitch::video::ITexture::Self **_g4_t_v36;
  typedef int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef int _g4_t_v39[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v30)) > _g4_s1 ? (12u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v31)) > _g4_s2 ? (12u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v32)) > _g4_s3 ? (12u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v33)) > _g4_s4 ? (16u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v34)) > _g4_s5 ? (20u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v35)) > _g4_s6 ? (20u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v36)) > _g4_s7 ? (28u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v37)) > _g4_s8 ? (28u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v38)) > _g4_s9 ? (28u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v39)) > _g4_s10 ? (32u + sizeof(_g4_t_v39)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);

  v2 = 0;
  if ( a2 == nullptr )
    return v2;
  v3 = *((uint16_t *)a2 + 16);
  v4 = *((uint32_t *)self + 5);
  v5 = (uint32_t *)(&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid);
  if ( v3 < ((int32_t)(*((uint32_t *)self + 6) - v4)) >> 2 )
  {
    v6 = *(uint32_t *)(v4 + 4 * v3);
    if ( v6 != 0 )
      v5 = (uint32_t *)(v6 + 16);
  }
  v2 = 0;
  if ( *v5 == 0 )
    return v2;
  glf::Mutex::Lock((pthread_mutex_t **)self + 39);
  v36 = *((glitch::video::ITexture::Self ***)self + 35);
  v7 = *((glitch::video::ITexture::Self ***)self + 34);
  v8 = ((char *)v36 - (char *)v7) >> 4;
  v9 = v36 - v7;
  if ( v8 > 0 )
  {
    if ( *v7 == a2 )
      goto LABEL_22;
    if ( v7[1] == a2 )
    {
      ++v7;
      goto LABEL_22;
    }
    if ( v7[2] == a2 )
    {
      v7 += 2;
      goto LABEL_22;
    }
    if ( v7[3] == a2 )
    {
      v15 = v7 + 3;
LABEL_30:
      v7 = v15;
      goto LABEL_22;
    }
    while ( 1 )
    {
      --v8;
      v10 = v7 + 4;
      v7 += 4;
      if ( v8 == 0 )
        break;
      if ( *v10 == a2 )
        goto LABEL_22;
      v15 = v7 + 1;
      if ( v10[1] != a2 )
      {
        v15 = v7 + 2;
        if ( v10[2] != a2 )
        {
          v15 = v7 + 3;
          if ( v10[3] != a2 )
            continue;
        }
      }
      goto LABEL_30;
    }
    v9 = v36 - v7;
  }
  switch ( v9 )
  {
    case 1:
      goto LABEL_21;
    case 2:
      goto LABEL_38;
    case 3:
      if ( *v7 == a2 )
      {
LABEL_22:
        if ( v36 != v7 )
        {
          v11 = v7 + 1;
          if ( v36 != v7 + 1 && v36 - v11 != 0 )
          {
            memmove(v7, v7 + 1, 4 * (v36 - v11));
            v36 = *((glitch::video::ITexture::Self ***)self + 35);
          }
          *((uint32_t *)self + 35) = (uint32_t)(uintptr_t)(v36 - 1);
        }
        goto LABEL_27;
      }
      ++v7;
LABEL_38:
      if ( *v7 == a2 )
        goto LABEL_22;
      ++v7;
LABEL_21:
      if ( *v7 == a2 )
        goto LABEL_22;
LABEL_27:
      v2 = 0;
      v12 = *(uint32_t *)(*((uint32_t *)a2 + 4) + 36);
      v13 = *((uint32_t *)a2 + 1);
      _mm_mfence();
      if ( v13 == 2 )
      {
        v16 = *((uint16_t *)a2 + 16);
        *((uint16_t *)a2 + 16) = -1;
        v34 = v16;
        v37 = v16;
        v33 = *((uint32_t *)self + 5);
        if ( v16 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v33)) >> 2) )
        {
          v17 = *(uint32_t *)(v33 + 4 * v16);
          if ( v17 != 0 && (v18 = *(uint32_t *)(*(uint32_t *)(v17 + 16) + 4), _mm_mfence(), v18 == 2) )
          {
            v29 = v12;
            glf::SpinLock::Lock((volatile int32_t **)self + 9);
            v19 = (uint32_t *)(*((uint32_t *)self + 3) + 4 * (*(uint32_t *)(v17 + 4) & (*((uint32_t *)self + 4) - 1)));
            v20 = v29;
            while ( v17 != *v19 )
              v19 = (uint32_t *)*v19;
            *v19 = *(uint32_t *)v17;
            *(uint32_t *)v17 = 0;
            --*((uint32_t *)self + 1);
            *(uint32_t *)(*((uint32_t *)self + 5) + 4 * v37) = 0;
            if ( *(uint8_t *)(v17 + 24) != 0 )
            {
              v21 = *(void **)(v17 + 20);
              if ( v21 != nullptr )
              {
                opDeleteArray(v21);
                v20 = v29;
              }
            }
            v30 = v20;
            sub_5ED480((int *)(v17 + 16));
            v22 = *(uint32_t *)(v17 + 8);
            v23 = v30;
            if ( (int *)(v22 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)              && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
            {
              gll_operator_delete_arr(v22 - 12);
              v23 = v30;
            }
            v31 = v23;
            gll_operator_delete_arr(v17);
            v24 = self;
            v25 = v31;
            if ( v34 < *((uint16_t *)self + 16) )
            {
              *((uint16_t *)self + 16) = v34;
              v24 = self;
            }
            v26 = *((uint8_t **)v24 + 6);
            v27 = *((uint8_t **)v24 + 5);
            if ( v26 != v27 )
            {
              if ( *((uint32_t *)v26 - 1) != 0 )
              {
                v39[0] = 0;
              }
              else
              {
                v28 = v26;
                while ( 1 )
                {
                  v28 -= 4;
                  if ( v27 == v28 )
                    break;
                  if ( *((uint32_t *)v28 - 1) != 0 )
                  {
                    v39[0] = 0;
                    v38 = (v26 - v28) >> 2;
                    v35 = (v26 - v27) >> 2;
                    if ( v35 < v38 )
                    {
                      g4_std::vector_SIDedCollection_intrusiv_9bf660::M_fill_insert(
                        (int)(uintptr_t)(self) + 20,
                        v26,
                        -v38,
                        (int)(uintptr_t)(v39));
                      v25 = v31;
                    }
                    else if ( v35 > v35 - v38 )
                    {
                      *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v27[4 * (v35 - v38)]);
                    }
                    break;
                  }
                }
              }
            }
            v32 = v25;
            v2 = 1;
            glf::SpinLock::Unlock((glitch::video::CTextureManager::Self *)((char *)self + 36));
            LOBYTE(v12) = v32;
          }
          else
          {
            v2 = 0;
          }
        }
        glitch::video::CTextureManager::clearPlaceHolder(self, v12 & 7, a2);
      }
      glf::Mutex::Unlock((pthread_mutex_t **)self + 39);
      return v2;
    default:
      goto LABEL_27;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::removeFromTextureManager  (binary VA: 0xe430d0)
// Original: glitch::video::ITexture::removeFromTextureManager
// ----------------------------------------------------------------------------
int glitch::video::ITexture::removeFromTextureManager(glitch::video::ITexture::Self *self)
{
  uint32_t *v1;
  typedef int _g4_t_v3;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v3)) > _g4_s0 ? (0u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v4)) > _g4_s1 ? (16u + sizeof(_g4_t_v4)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v5)) > _g4_s2 ? (32u + sizeof(_g4_t_v5)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 0u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 32u);

  v3 = *((uint32_t *)self + 2);
  if ( v3 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  v1 = *((uint32_t **)self + 4);
  v4 = v1[8];
  if ( v4 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
    v1 = *((uint32_t **)self + 4);
  }
  v5 = v1[7];
  if ( v5 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v5 + 4), 1u);
    v1 = *((uint32_t **)self + 4);
  }
  glitch::video::CTextureManager::removeTexture(*(glitch::video::CTextureManager::Self **)(v1[6] + 456), self);
  sub_5ED480(&v5);
  sub_5ED480(&v4);
  return sub_5ED480(&v3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLookupTableManager::Destroy  (binary VA: 0xe43160)
// Original: glitch::video::CLookupTableManager::~CLookupTableManager
// ----------------------------------------------------------------------------
void glitch::video::CLookupTableManager::Destroy(glitch::video::CLookupTableManager::Self *self)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll(
    self,
    false);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::map  (binary VA: 0xe431a0)
// Original: glitch::video::ITexture::map
// ----------------------------------------------------------------------------
int glitch::video::ITexture::map(volatile int32_t *a1, uint8_t a2, int a3, uint8_t a4)
{
  int v4;
  int result;
  int v6;
  volatile int32_t v7;
  int v8;
  int v9;
  int v10;
  size_t v11;
  int v12;
  int v13;
  typedef bool _g4_t_v14;
  typedef int _g4_t_v15;
  typedef void (*_g4_t_v16)(volatile int32_t *, int, int, bool);
  typedef char _g4_t_v17;
  typedef char _g4_t_v18;
  typedef int _g4_t_v19[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v15)) > _g4_s1 ? (16u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v17)) > _g4_s3 ? (24u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v18)) > _g4_s4 ? (31u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 31u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

  v4 = *((uint32_t *)a1 + 4);
  if ( *(uint8_t *)(v4 + 45) != 0 )
  {
    result = 0;
    if ( a3 == (*(uint8_t *)(v4 + 46) & 7) && a4 == (int)*(uint8_t *)(v4 + 46) >> 3 )
    {
      *(uint8_t *)(v4 + 45) = *(uint8_t *)(v4 + 45) & 0xE0 | ((*(uint8_t *)(v4 + 45) & 0x1F) + 1);
      v7 = *a1;
      if ( (*(uint8_t *)(*((uint32_t *)a1 + 4) + 44) & 0x20) != 0 )
        return (*(int (**)(volatile int32_t *))(v7 + 88))(a1);
      else
        return (*(int (**)(volatile int32_t *, int, uint32_t))(v7 + 68))(a1, a3, a4);
    }
    return result;
  }
  if ( G4_VCALL<int>(a1, 60) != 0 )
  {
    v6 = a4;
    if ( (*(uint8_t *)(*((uint32_t *)a1 + 4) + 44) & 8) != 0 )
      goto LABEL_6;
  }
  else
  {
    v6 = a4;
    if ( (*(uint8_t *)(*((uint32_t *)a1 + 4) + 44) & 8) != 0 )
      return G4_VCALL<int>(a1, 80, a2, a3, a4);
  }
  if ( G4_VCALL<int>(a1, 60) == 0 )
  {
    v8 = *((uint32_t *)a1 + 4);
    v9 = *(uint32_t *)(*(uint32_t *)(v8 + 24) + 456);
    v10 = *(uint32_t *)(v9 + 148);
    if ( (v10 & 0x200) != 0 )
    {
      v17 = v10 & 1;
      if ( (v10 & 1) != 1 )
        *(uint32_t *)(v9 + 148) = v10 | 1;
      v19[0] = (int)(uintptr_t)(a1);
      __sync_add_and_fetch(a1 + 1, 1u);
      v15 = v9;
      v18 = glitch::video::CTextureManager::reloadClientData(
              *(glitch::video::CTextureManager::Self **)(*(uint32_t *)(*((uint32_t *)a1 + 4) + 24) + 456),
              (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)v19);
      sub_5ED480(v19);
      v13 = *(uint32_t *)(v15 + 148);
      if ( v17 != (*(uint8_t *)(v15 + 148) & 1) )
      {
        if ( v17 != 0 )
          *(uint32_t *)(v15 + 148) = v13 | 1;
        else
          *(uint32_t *)(v15 + 148) = v13 & 0xFFFFFFFE;
      }
      if ( v18 != 0 )
        goto LABEL_6;
      v8 = *((uint32_t *)a1 + 4);
    }
    v14 = (*(uint8_t *)(v8 + 44) & 2) != 0;
    v16 = *(void (**)(volatile int32_t *, int, int, bool))(*a1 + 8);
    v11 = G4_VCALL<int>(a1, 20);
    v12 = opNewArray(v11);
    v16(a1, v12, 1, v14);
  }
LABEL_6:
  G4_VCALL<void>(a1, 60);
  *(uint8_t *)(*((uint32_t *)a1 + 4) + 45) = (32 * a2) | 1;
  *(uint8_t *)(*((uint32_t *)a1 + 4) + 46) = a3 | (8 * a4);
  if ( a4 == 0 && a3 == 0 )
    *(uint8_t *)(*((uint32_t *)a1 + 4) + 44) |= 0x40u;
  glitch::video::ITexture::setDataDirty(a1, a3, v6, 0);
  return G4_VCALL<int>(a1, 68, a3, v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::SSharedState::Destroy  (binary VA: 0xe43430)
// Original: glitch::video::ITexture::SSharedState::~SSharedState
// ----------------------------------------------------------------------------
void glitch::video::ITexture::SSharedState::Destroy(glitch::video::ITexture::SSharedState::Self *self)
{
  int *v1;

  sub_5ED480((int *)self + 8);
  sub_5ED480((int *)self + 7);
  if ( *((uint32_t *)self + 5) != 0 )
    opDeleteArray(*((void **)self + 5));
  if ( *((uint32_t *)self + 3) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 3));
  v1 = (int *)(*(uint32_t *)self - 12);
  if ( v1 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)self - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v1));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::Destroy  (binary VA: 0xe434b0)
// Original: glitch::video::ITexture::~ITexture
// ----------------------------------------------------------------------------
void glitch::video::ITexture::Destroy(glitch::video::ITexture::Self *self)
{
  int v1;
  glitch::video::ITexture::SSharedState::Self *v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20804A8);
  if ( *((uint32_t *)self + 2) == 0 )
  {
    glitch::video::ITexture::setData(self, nullptr, true, false);
    v2 = *((glitch::video::ITexture::SSharedState::Self **)self + 4);
    v3 = *((uint32_t *)v2 + 3);
    if ( v3 != 0 )
    {
      G4_VCALL<void>(v3, 48, self);
      v2 = *((glitch::video::ITexture::SSharedState::Self **)self + 4);
    }
    if ( v2 != nullptr )
    {
      glitch::video::ITexture::SSharedState::Destroy(v2);
      opDelete(v2);
    }
  }
  v1 = *((uint32_t *)self + 3);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  sub_5ED480((int *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::Destroy_eae43580  (binary VA: 0xe43580)
// Original: glitch::video::ITexture::~ITexture
// ----------------------------------------------------------------------------
void glitch::video::ITexture::Destroy_eae43580(glitch::video::ITexture::Self *self)
{
  glitch::video::ITexture::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addTexture  (binary VA: 0xe435c0)
// Original: glitch::video::CTextureManager::addTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::addTexture(char *a1, int *a2, int16_t a3, int16_t a4, char *s, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e435c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)s, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::unloadTexture  (binary VA: 0xe43780)
// Original: glitch::video::CTextureManager::unloadTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::unloadTexture(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self **a2, bool a3, glitch::video::ITexture::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e43780)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureMemoryPoolManager::clearSpace  (binary VA: 0xe43950)
// Original: glitch::video::CTextureMemoryPoolManager::clearSpace
// ----------------------------------------------------------------------------
bool glitch::video::CTextureMemoryPoolManager::clearSpace(glitch::video::CTextureManager::Self **self, unsigned int a2)
{
  glitch::video::CTextureManager::Self *dest;
  int v3;
  glitch::video::CTextureManager::Self *v4;
  unsigned int i;
  glitch::video::CTextureManager::Self *v6;
  int v7;
  int v8;
  signed int v14;
  typedef glitch::video::ITexture::Self *_g4_t_v10;
  typedef glitch::video::CTextureManager::Self *_g4_t_v11;
  typedef glf::ReadWriteSpinLock::Self *_g4_t_v12;
  typedef glitch::video::ITexture::Self *_g4_t_v13[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v11)) > _g4_s1 ? (40u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v12)) > _g4_s2 ? (44u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v13)) > _g4_s3 ? (60u + sizeof(_g4_t_v13)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 60u);

  v14 = a2 - glitch::video::CTextureMemoryPoolManager::getSpaceLeft((glitch::video::CTextureMemoryPoolManager::Self *)self);
  if ( v14 <= 0 )
    return v14 <= 0;
  v12 = (glf::ReadWriteSpinLock::Self *)(self + 6);
  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)(self + 6), 0xFFFFFFFF);
  dest = *self;
  v11 = *(self + 1);
  if ( v11 == *self )
  {
LABEL_15:
    glf::ReadWriteSpinLock::writeUnlock(v12);
    return v14 <= 0;
  }
  while ( 1 )
  {
    v3 = *(uint32_t *)dest;
    v4 = (glitch::video::CTextureManager::Self *)((char *)dest + 4);
    for ( i = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)dest + 16) + 68);
          v11 != v4;
          v4 = (glitch::video::CTextureManager::Self *)((char *)v4 + 4) )
    {
      if ( *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v4 + 16) + 68) < i )
      {
        dest = v4;
        v3 = *(uint32_t *)v4;
        i = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v4 + 16) + 68);
      }
    }
    if ( glitch::os::Timer::TickCount[0] - i <= 2 )
      break;
    v6 = (glitch::video::CTextureManager::Self *)((char *)dest + 4);
    if ( (glitch::video::CTextureManager::Self *)((char *)dest + 4) != v11 && (((char *)v11 - (char *)v6)) >> 2 != 0 )
    {
      memmove(dest, (char *)dest + 4, 4 * ((((char *)v11 - (char *)v6)) >> 2));
      v11 = *(self + 1);
    }
    *(self + 1) = (glitch::video::CTextureManager::Self *)((char *)v11 - 4);
    v7 = *(uint32_t *)(v3 + 16);
    if ( (*(uint8_t *)(v7 + 44) & 8) != 0 )
    {
      v13[0] = (glitch::video::ITexture::Self *)v3;
      __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
      glitch::video::CTextureManager::unloadTexture(*(self + 5), v13, true, v10);
      sub_5ED480((int *)v13);
      v7 = *(uint32_t *)(v3 + 16);
    }
    v8 = glitch::video::pixel_format::computeSizeInBytes(
           (*(uint32_t *)(v7 + 36) >> 6) & 0x3F,
           *(uint32_t *)(v3 + 20),
           *(uint32_t *)(v3 + 24),
           *(uint32_t *)(v3 + 28),
           *(uint8_t *)(v7 + 47),
           0)
       * (5 * ((*(uint32_t *)(*(uint32_t *)(v3 + 16) + 36) & 7) == 3) + 1);
    v14 -= v8;
    *(self + 4) = (glitch::video::CTextureManager::Self *)((char *)*(self + 4) - v8);
    if ( v14 > 0 )
    {
      dest = *self;
      v11 = *(self + 1);
      if ( v11 != *self )
        continue;
    }
    goto LABEL_15;
  }
  glf::ReadWriteSpinLock::writeUnlock(v12);
  return false;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::clearSpace  (binary VA: 0xe43b40)
// Original: glitch::video::CDefaultTexturePolicy::clearSpace
// ----------------------------------------------------------------------------
bool glitch::video::CDefaultTexturePolicy::clearSpace(glitch::video::CTextureManager::Self ***self, unsigned int a2)
{
  return glitch::video::CTextureMemoryPoolManager::clearSpace(*(self + 2), a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureMemoryPoolManager::remove  (binary VA: 0xe43b70)
// Original: glitch::video::CTextureMemoryPoolManager::remove
// ----------------------------------------------------------------------------
int glitch::video::CTextureMemoryPoolManager::remove(glitch::video::CTextureMemoryPoolManager::Self *self, glitch::video::ITexture::Self *a2)
{
  glitch::video::ITexture::Self **dest;
  int v3;
  int v4;
  glitch::video::ITexture::Self **v5;
  glitch::video::ITexture::Self **v6;
  int v7;
  glitch::video::ITexture::Self **v8;
  glitch::video::ITexture::Self **v9;
  typedef glitch::video::ITexture::Self *_g4_t_v11;
  typedef glf::ReadWriteSpinLock::Self *_g4_t_v12;
  typedef glitch::video::ITexture::Self **_g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint8_t _g4_t_v15;
  typedef glitch::video::ITexture::Self *_g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (36u + sizeof(_g4_t_v12)) > _g4_s1 ? (36u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v13)) > _g4_s2 ? (40u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v14)) > _g4_s3 ? (40u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (47u + sizeof(_g4_t_v15)) > _g4_s4 ? (47u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v16)) > _g4_s5 ? (60u + sizeof(_g4_t_v16)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 47u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 60u);

  v12 = (glf::ReadWriteSpinLock::Self *)((glitch::video::CTextureMemoryPoolManager::Self *)((char *)self + 24));
  glf::ReadWriteSpinLock::readLockImpl((glitch::video::CTextureMemoryPoolManager::Self *)((char *)self + 24), 0xFFFFFFFF);
  dest = *(glitch::video::ITexture::Self ***)self;
  v13 = *((glitch::video::ITexture::Self ***)self + 1);
  v3 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)self)) >> 4;
  v4 = ((int32_t)((int)(uintptr_t)(v13) - *(uint32_t *)self)) >> 2;
  if ( v3 > 0 )
  {
    if ( *dest == a2 )
      goto LABEL_18;
    if ( dest[1] == a2 )
    {
      ++dest;
      goto LABEL_18;
    }
    if ( dest[2] == a2 )
    {
      dest += 2;
      goto LABEL_18;
    }
    if ( dest[3] == a2 )
    {
      v6 = dest + 3;
LABEL_17:
      dest = v6;
      goto LABEL_18;
    }
    while ( 1 )
    {
      --v3;
      v5 = dest + 4;
      dest += 4;
      if ( v3 == 0 )
        break;
      if ( *v5 == a2 )
        goto LABEL_18;
      v6 = dest + 1;
      if ( v5[1] != a2 )
      {
        v6 = dest + 2;
        if ( v5[2] != a2 )
        {
          v6 = dest + 3;
          if ( v5[3] != a2 )
            continue;
        }
      }
      goto LABEL_17;
    }
    v4 = v13 - dest;
  }
  switch ( v4 )
  {
    case 1:
LABEL_30:
      v15 = 0;
      if ( *dest != a2 )
        goto LABEL_25;
LABEL_18:
      if ( v13 == dest )
        goto LABEL_16;
      if ( (*(uint8_t *)(*((uint32_t *)a2 + 4) + 44) & 8) != 0 )
      {
        v16[0] = a2;
        __sync_add_and_fetch((volatile int32_t *)a2 + 1, 1u);
        glitch::video::CTextureManager::unloadTexture(*((glitch::video::CTextureManager::Self **)self + 5), v16, false, v11);
        sub_5ED480((int *)v16);
      }
      glf::ReadWriteSpinLock::readUnlock(v12);
      glf::ReadWriteSpinLock::writeLockImpl(v12, 0xFFFFFFFF);
      v14 = *((uint32_t *)self + 4);
      v7 = glitch::video::pixel_format::computeSizeInBytes(
             (*(uint32_t *)(*((uint32_t *)a2 + 4) + 36) >> 6) & 0x3F,
             *((uint32_t *)a2 + 5),
             *((uint32_t *)a2 + 6),
             *((uint32_t *)a2 + 7),
             *(uint8_t *)(*((uint32_t *)a2 + 4) + 47),
             0);
      v8 = dest + 1;
      *((uint32_t *)self + 4) = v14 - v7 * (5 * ((*(uint32_t *)(*((uint32_t *)a2 + 4) + 36) & 7) == 3) + 1);
      v9 = *((glitch::video::ITexture::Self ***)self + 1);
      if ( v9 != dest + 1 && v9 - v8 != 0 )
      {
        memmove(dest, dest + 1, 4 * (v9 - v8));
        v9 = *((glitch::video::ITexture::Self ***)self + 1);
      }
      *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v9 - 1);
      glf::ReadWriteSpinLock::writeUnlock(v12);
      glf::ReadWriteSpinLock::readLockImpl(v12, 0xFFFFFFFF);
      v15 = 1;
LABEL_25:
      glf::ReadWriteSpinLock::readUnlock(v12);
      return v15;
    case 2:
      goto LABEL_28;
    case 3:
      if ( *dest == a2 )
        goto LABEL_18;
      ++dest;
LABEL_28:
      if ( *dest == a2 )
        goto LABEL_18;
      ++dest;
      goto LABEL_30;
    default:
LABEL_16:
      v15 = 0;
      goto LABEL_25;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::remove  (binary VA: 0xe43dd0)
// Original: glitch::video::CDefaultTexturePolicy::remove
// ----------------------------------------------------------------------------
int glitch::video::CDefaultTexturePolicy::remove(glitch::video::CTextureMemoryPoolManager::Self **self, glitch::video::ITexture::Self *a2)
{
  return glitch::video::CTextureMemoryPoolManager::remove(*(self + 2), a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLookupTableManager::getLookupTable  (binary VA: 0xe43e50)
// Original: glitch::video::CLookupTableManager::getLookupTable
// ----------------------------------------------------------------------------
int * glitch::video::CLookupTableManager::getLookupTable(int *a1, uint32_t *a2, const char ***a3)
{
  int *v3;
  uint32_t *v4;
  const char **v5;
  uint16_t Id;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  bool v12;
  char **v14;
  char **v15;
  uint16_t v16;
  int v17;
  volatile int32_t *v18;
  volatile int32_t *v19;
  int v20;
  typedef const char **_g4_t_v21;
  typedef uint16_t _g4_t_v22;
  typedef volatile int32_t *_g4_t_v23;
  typedef char **_g4_t_v24;
  typedef char **_g4_t_v25;
  typedef glf::SpinLock::Self *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef char ***_g4_t_v28;
  typedef int _g4_t_v29[4];
  typedef int _g4_t_v30[7];
  typedef char _g4_t_v31;
  typedef char _g4_t_v32;
  typedef char _g4_t_v33;
  typedef int **_g4_t_v34;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v21)) > _g4_s0 ? (0u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v22)) > _g4_s1 ? (0u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v23)) > _g4_s2 ? (0u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v24)) > _g4_s3 ? (0u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v25)) > _g4_s4 ? (0u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v26)) > _g4_s5 ? (4u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v27)) > _g4_s6 ? (8u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v28)) > _g4_s7 ? (12u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v29)) > _g4_s8 ? (16u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v30)) > _g4_s9 ? (32u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v31)) > _g4_s10 ? (60u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (61u + sizeof(_g4_t_v32)) > _g4_s11 ? (61u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (62u + sizeof(_g4_t_v33)) > _g4_s12 ? (62u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v34)) > _g4_s13 ? (72u + sizeof(_g4_t_v34)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 60u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 61u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 62u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 72u);

  v34 = &a1;
  v3 = a1;
  v4 = a2;
  v5 = *a3;
  v28 = (char ***)a3;
  if ( *((uint8_t *)*a3 + 12) != 0 )
  {
    v21 = *a3;
    (*((void (**)(const char **))*v5 + 4))(v5);
    v5 = v21;
    *((uint8_t *)v21 + 12) = 0;
  }
  Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId(
         (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)v4,
         v5[2]);
  if ( Id == 0xFFFF )
  {
    v27 = opNewArray(0x800u);
    (*((void (**)(char **, int, int))**v28 + 3))(*v28, v27, 512);
    v30[3] = 0;
    v30[4] = 512;
    v30[5] = 1;
    v30[6] = 1;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v14 = *v28;
    v30[0] = 0;
    v30[1] = 44;
    v30[2] = 0;
    if ( *((uint8_t *)v14 + 12) != 0 )
    {
      v24 = v14;
      (*((void (**)(char **))*v14 + 4))(v14);
      v14 = v24;
      *((uint8_t *)v24 + 12) = 0;
    }
    glitch::video::IVideoDriver::createTexture(v29, v4[10], (int)(uintptr_t)(v14[2]), v30);
    G4_VCALL<void>(v29[0], 8, v27, 1, 1);
    v15 = *v28;
    if ( *((uint8_t *)*v28 + 12) != 0 )
    {
      v25 = *v28;
      (*((void (**)(char **))*v15 + 4))(*v28);
      v15 = v25;
      *((uint8_t *)v25 + 12) = 0;
    }
    v16 = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::insert(
            (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)v4,
            v15[2],
            (int)(uintptr_t)(v29),
            0);
    if ( v16 != 0xFFFF )
    {
      v22 = v16;
      v26 = (glf::SpinLock::Self *)(v4 + 9);
      glf::SpinLock::Lock((volatile int32_t **)v4 + 9);
      v17 = *(uint32_t *)(v4[5] + 4 * v22);
      glf::SpinLock::Unlock(v26);
      v18 = (volatile int32_t *)*v28;
      if ( *v28 != nullptr )
      {
        __sync_add_and_fetch(v18 + 1, 1u);
        __sync_add_and_fetch(v18 + 1, 1u);
      }
      v19 = *(volatile int32_t **)(v17 + 8);
      *(uint32_t *)(v17 + 8) = (uint32_t)(uintptr_t)(v18);
      if ( v19 != nullptr )
      {
        v23 = v18;
        sub_5459C0(v19);
        v18 = v23;
      }
      if ( v18 != nullptr )
        sub_5459C0(v18);
    }
    v20 = v29[0];
    v12 = v29[0] == 0;
    *v3 = v29[0];
    if ( !v12 )
      __sync_add_and_fetch((volatile int32_t *)(v20 + 4), 1u);
    sub_5ED480(v29);
  }
  else
  {
    v7 = v4[5];
    v8 = v4[6] - v7;
    v9 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    if ( Id < (unsigned int)(v8 >> 2) )
    {
      v10 = *(uint32_t *)(v7 + 4 * Id);
      if ( v10 != 0 )
        v9 = (int *)(v10 + 12);
    }
    v11 = *v9;
    v12 = *v9 == 0;
    *v3 = *v9;
    if ( !v12 )
      __sync_add_and_fetch((volatile int32_t *)(v11 + 4), 1u);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::SAttachment::Destroy  (binary VA: 0xe440b0)
// Original: glitch::video::IMultipleRenderTarget::SAttachment::~SAttachment
// ----------------------------------------------------------------------------
void glitch::video::IMultipleRenderTarget::SAttachment::Destroy(volatile int32_t **self)
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  if ( *(self + 1) != nullptr )
  {
    if ( *(uint8_t *)self != 0 )
    {
      sub_5459C0(*(self + 1));
    }
    else
    {
      v1 = (int)(uintptr_t)(*(self + 1));
      sub_5ED480(&v1);
    }
    *(self + 1) = nullptr;
    *(uint8_t *)self = -1;
    *((uint8_t *)self + 1) = 0;
    *((uint8_t *)self + 2) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::setTarget  (binary VA: 0xe44120)
// Original: glitch::video::IMultipleRenderTarget::setTarget
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::IMultipleRenderTarget::setTarget(int *a1, int a2, int a3, uint32_t *a4, int a5, uint8_t a6)
{
  return (volatile int32_t **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e44120)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::SAttachment::opAssign  (binary VA: 0xe446d0)
// Original: glitch::video::IMultipleRenderTarget::SAttachment::operator=
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::IMultipleRenderTarget::SAttachment::opAssign(volatile int32_t **self, const glitch::video::IMultipleRenderTarget::SAttachment::Self *a2)
{
  glitch::video::IMultipleRenderTarget::SAttachment::Destroy(self);
  if ( self != nullptr )
    glitch::video::IMultipleRenderTarget::SAttachment::Construct(
      (glitch::video::IMultipleRenderTarget::SAttachment::Self *)self,
      a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::setTargetInternal  (binary VA: 0xe44720)
// Original: glitch::video::IMultipleRenderTarget::setTargetInternal
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::setTargetInternal(int a1, int a2, int *a3, int a4, uint8_t a5, uint8_t a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e44720)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::setTargetInternal  (binary VA: 0xe44970)
// Original: glitch::video::IMultipleRenderTarget::setTargetInternal
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::setTargetInternal(int a1, int a2, int *a3, uint8_t a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e44970)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::removeTarget  (binary VA: 0xe44bc0)
// Original: glitch::video::IMultipleRenderTarget::removeTarget
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::removeTarget(int a1, int a2, uint8_t a3)
{
  char v3;
  int result;
  uint8_t v5;
  int v6;
  volatile int32_t **v7;
  int v8;
  volatile int32_t **v9;
  volatile int32_t **v10;

  if ( a2 == 2 )
  {
    v5 = *(uint8_t *)(a1 + 88);
    result = 0;
    if ( v5 <= a3 )
      return result;
    v6 = a1 + 8 * (uint8_t)(v5 - 1) + 56;
    v7 = (volatile int32_t **)(a1 + 8 * a3 + 56);
    v10 = (volatile int32_t **)v6;
    if ( v7 != (volatile int32_t **)v6 )
    {
      v8 = (v6 - (a1 + 8 * a3 + 64)) >> 3;
      if ( v8 > 0 )
      {
        do
        {
          v9 = v7 + 2;
          glitch::video::IMultipleRenderTarget::SAttachment::opAssign(
            v7,
            (const glitch::video::IMultipleRenderTarget::SAttachment::Self *)(v7 + 2));
          --v8;
          v7 = v9;
        }
        while ( v8 != 0 );
      }
    }
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy(v10);
    v3 = *(uint8_t *)(a1 + 88) - 1;
    *(uint8_t *)(a1 + 88) = v3;
  }
  else
  {
    if ( a2 <= 2 )
    {
      if ( a2 >= 0 )
      {
        glitch::video::IMultipleRenderTarget::SAttachment::Destroy((volatile int32_t **)(a1 + 8 * a2 + 40));
        v3 = *(uint8_t *)(a1 + 88);
        goto LABEL_5;
      }
      return 0;
    }
    if ( a2 != 3 )
      return 0;
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy((volatile int32_t **)(a1 + 40));
    glitch::video::IMultipleRenderTarget::SAttachment::Destroy((volatile int32_t **)(a1 + 48));
    v3 = *(uint8_t *)(a1 + 88);
  }
LABEL_5:
  if ( v3 == 0 && *(uint32_t *)(a1 + 44) == 0 && *(uint32_t *)(a1 + 52) == 0 )
  {
    *(uint32_t *)(a1 + 12) = -1;
    *(uint32_t *)(a1 + 16) = -1;
  }
  *(uint8_t *)(a1 + 38) = 1;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::removeTexture  (binary VA: 0xe44d50)
// Original: glitch::video::CTextureManager::removeTexture
// ----------------------------------------------------------------------------
unsigned int glitch::video::CTextureManager::removeTexture(glitch::video::CTextureManager::Self *self, boost::intrusive_ptr<glitch::video::ITexture::Self> *a2)
{
  unsigned int v2;
  unsigned int v3;
  int v4;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v2 = 0;
  if ( *(uint32_t *)a2 != 0 )
  {
    _mm_mfence();
    v3 = *(uint32_t *)(*(uint32_t *)a2 + 4);
    LOBYTE(v3) = v3 <= 2;
    _mm_mfence();
    v2 = v3;
    v4 = *(uint32_t *)a2;
    *(uint32_t *)a2 = 0;
    v6 = v4;
    sub_5ED480(&v6);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::makeColorKeyTexture  (binary VA: 0xe44e10)
// Original: glitch::video::CTextureManager::makeColorKeyTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::makeColorKeyTexture(int a1, glitch::video::ITexture::Self **a2, unsigned int a3)
{
  glitch::video::ITexture::Self *v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  __m128i v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  __m128i v17;
  int v18;
  int v19;
  int v20;
  __m128i v21;
  unsigned int v22;
  unsigned int v23;
  int16_t v24;
  unsigned int v25;
  __m128i v26;
  int v27;
  __m128i v28;
  unsigned int v29;
  __m128i v30;
  int16_t v31;
  typedef glitch::video::ITexture::Self *_g4_t_v32;
  typedef glitch::video::ITexture::Self *_g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef glitch::video::ITexture::Self *_g4_t_v47;
  typedef int _g4_t_v48;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v32)) > _g4_s0 ? (0u + sizeof(_g4_t_v32)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v33)) > _g4_s1 ? (28u + sizeof(_g4_t_v33)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v34)) > _g4_s2 ? (32u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v35)) > _g4_s3 ? (32u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v36)) > _g4_s4 ? (48u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v37)) > _g4_s5 ? (48u + sizeof(_g4_t_v37)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v38)) > _g4_s6 ? (64u + sizeof(_g4_t_v38)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v39)) > _g4_s7 ? (64u + sizeof(_g4_t_v39)) : _g4_s7,
    _g4_s9 = (84u + sizeof(_g4_t_v40)) > _g4_s8 ? (84u + sizeof(_g4_t_v40)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v41)) > _g4_s9 ? (84u + sizeof(_g4_t_v41)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v42)) > _g4_s10 ? (88u + sizeof(_g4_t_v42)) : _g4_s10,
    _g4_s12 = (88u + sizeof(_g4_t_v43)) > _g4_s11 ? (88u + sizeof(_g4_t_v43)) : _g4_s11,
    _g4_s13 = (92u + sizeof(_g4_t_v44)) > _g4_s12 ? (92u + sizeof(_g4_t_v44)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v45)) > _g4_s13 ? (92u + sizeof(_g4_t_v45)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v46)) > _g4_s14 ? (108u + sizeof(_g4_t_v46)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v47)) > _g4_s15 ? (112u + sizeof(_g4_t_v47)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v48)) > _g4_s16 ? (116u + sizeof(_g4_t_v48)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 0u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 48u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 64u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 64u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 84u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 84u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 88u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 88u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 92u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 92u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 108u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 112u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 116u);

  v3 = *a2;
  result = HIBYTE(a3);
  if ( *a2 != nullptr )
  {
    v5 = (*(uint32_t *)(*((uint32_t *)v3 + 4) + 36) >> 6) & 0x3F;
    if ( v5 != 9 && v5 != 13 )
      return glitch::os::Printer::log((int)(uintptr_t)("Error: Unsupported texture color format for making color key channel."), 3);
    v47 = *a2;
    __sync_add_and_fetch((volatile int32_t *)v3 + 1, 1u);
    if ( *a2 != nullptr )
    {
      v6 = G4_VCALL<int>(*a2, 52, 1, 0, 0);
      v48 = v6;
      if ( v6 != 0 )
      {
        v33 = *a2;
        v7 = *(uint32_t *)*a2;
        v32 = *a2;
        if ( ((*(uint32_t *)(*((uint32_t *)*a2 + 4) + 36) >> 6) & 0x3F) == 9 )
        {
          v45 = (unsigned int)(*(int (**)(glitch::video::ITexture::Self *))(v7 + 32))(v32) >> 1;
          v19 = *((uint32_t *)v33 + 6);
          LOWORD(v34) = (4 * (BYTE1(a3) & 0xF8))
                      | (BYTE2(a3) >> 3)
                      | ((a3 & 0xF8) << 7)
                      | ((HIBYTE(a3) & 0x80) << 8)
                      | 0x8000;
          if ( v19 > 0 )
          {
            v43 = 0;
            v20 = v6;
            v21 = _mm_cvtsi32_si128(v34);
            do
            {
              if ( v45 != 0 )
              {
                v22 = -((uint8_t)(v20 & 0xF) >> 1) & 7;
                if ( v22 > v45 )
                  v22 = v45;
                v23 = 0;
                if ( v22 == 0 )
                  goto LABEL_41;
                do
                {
                  v24 = *(uint16_t *)(v20 + 2 * v23) | 0x8000;
                  if ( (uint16_t)v34 == v24 )
                    v24 = 0;
                  *(uint16_t *)(v20 + 2 * v23++) = v24;
                }
                while ( v22 > v23 );
                if ( v45 != v22 )
                {
LABEL_41:
                  v37 = v45 - v22;
                  v39 = (v45 - v22) >> 3;
                  v41 = 8 * v39;
                  if ( 8 * v39 == 0 )
                    goto LABEL_56;
                  v25 = v20 + 2 * v22;
                  v26 = _mm_cvtsi32_si128(_mm_cvtsi128_si32(v21));
                  v27 = 0;
                  v28 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v26, v26), 0);
                  v29 = 0;
                  do
                  {
                    v30 = _mm_or_si128(*(__m128i *)(v25 + v27), G4_BITCAST<__m128i>(xmmword_1C7C500));
                    ++v29;
                    *(__m128i *)(v25 + v27) = _mm_andnot_si128(_mm_cmpeq_epi16(v28, v30), v30);
                    v27 += 16;
                  }
                  while ( v29 < v39 );
                  v23 += v41;
                  if ( v37 != v41 )
                  {
LABEL_56:
                    do
                    {
                      v31 = *(uint16_t *)(v20 + 2 * v23) | 0x8000;
                      if ( (uint16_t)v34 == v31 )
                        v31 = 0;
                      *(uint16_t *)(v20 + 2 * v23++) = v31;
                    }
                    while ( v45 > v23 );
                  }
                }
                v19 = *((uint32_t *)v33 + 6);
              }
              ++v43;
              v20 += 2 * v45;
            }
            while ( v43 < v19 );
          }
        }
        else
        {
          v44 = (unsigned int)(*(int (**)(glitch::video::ITexture::Self *))(v7 + 32))(v32) >> 2;
          LOBYTE(v46) = HIBYTE(a3);
          *(uint16_t *)((char *)&v46 + 1) = a3;
          HIBYTE(v46) = BYTE2(a3);
          v8 = *((uint32_t *)v33 + 6);
          v35 = v46 | 0xFF;
          if ( v8 > 0 )
          {
            v9 = v6;
            v42 = 0;
            v10 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v46 | 0xFFu), 0);
            do
            {
              if ( v44 != 0 )
              {
                v11 = -((uint8_t)(v9 & 0xF) >> 2) & 3;
                if ( v11 > v44 )
                  v11 = v44;
                v12 = 0;
                if ( v11 == 0 )
                  goto LABEL_19;
                do
                {
                  v13 = *(uint32_t *)(v9 + 4 * v12);
                  LOBYTE(v13) = -1;
                  if ( v35 == v13 )
                    v13 = 0;
                  *(uint32_t *)(v9 + 4 * v12++) = v13;
                }
                while ( v11 > v12 );
                if ( v44 != v11 )
                {
LABEL_19:
                  v36 = v44 - v11;
                  v38 = (v44 - v11) >> 2;
                  v40 = 4 * v38;
                  if ( 4 * v38 == 0 )
                    goto LABEL_57;
                  v14 = v9 + 4 * v11;
                  v15 = 0;
                  v16 = 0;
                  do
                  {
                    v17 = _mm_or_si128(*(__m128i *)(v14 + v15), G4_BITCAST<__m128i>(xmmword_1C7C570));
                    ++v16;
                    *(__m128i *)(v14 + v15) = _mm_andnot_si128(_mm_cmpeq_epi32(v10, v17), v17);
                    v15 += 16;
                  }
                  while ( v16 < v38 );
                  v12 += v40;
                  if ( v36 != v40 )
                  {
LABEL_57:
                    do
                    {
                      v18 = *(uint32_t *)(v9 + 4 * v12);
                      LOBYTE(v18) = -1;
                      if ( v35 == v18 )
                        v18 = 0;
                      *(uint32_t *)(v9 + 4 * v12++) = v18;
                    }
                    while ( v44 > v12 );
                  }
                }
                v8 = *((uint32_t *)v33 + 6);
              }
              ++v42;
              v9 += 4 * v44;
            }
            while ( v42 < v8 );
          }
        }
        if ( v48 == 0 )
          return sub_5ED480((int *)&v47);
LABEL_29:
        glitch::video::ITexture::unmap(v47);
        return sub_5ED480((int *)&v47);
      }
    }
    else
    {
      v48 = 0;
    }
    glitch::os::Printer::log((int)(uintptr_t)("Could not lock texture for making color key channel."), 3);
    if ( v48 == 0 )
      return sub_5ED480((int *)&v47);
    goto LABEL_29;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::init  (binary VA: 0xe45240)
// Original: glitch::video::ITexture::init
// ----------------------------------------------------------------------------
int glitch::video::ITexture::init(glitch::video::ITexture::Self *a1, int a2)
{
  int v2;
  volatile int32_t *v3;
  int v4;
  int v5;
  unsigned int v6;
  bool v7;
  char v8;
  int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  glitch::video::ITexture::Self *v13;
  int v14;
  int v15;
  void *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  unsigned int v22;
  unsigned int v23;
  unsigned int i;
  unsigned int j;
  unsigned int v26;
  unsigned int v27;
  typedef int _g4_t_v28;
  typedef char _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef char _g4_t_v33;
  typedef char _g4_t_v34;
  typedef uint8_t _g4_t_v35;
  typedef char _g4_t_v36;
  typedef uint32_t *_g4_t_v37;
  typedef int _g4_t_v38;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v29)) > _g4_s1 ? (12u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v30)) > _g4_s2 ? (16u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v31)) > _g4_s3 ? (16u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v32)) > _g4_s4 ? (20u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v33)) > _g4_s5 ? (20u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (27u + sizeof(_g4_t_v34)) > _g4_s6 ? (27u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (27u + sizeof(_g4_t_v35)) > _g4_s7 ? (27u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v36)) > _g4_s8 ? (28u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v37)) > _g4_s9 ? (28u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v38)) > _g4_s10 ? (76u + sizeof(_g4_t_v38)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 20u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 27u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 27u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 76u);

  v2 = *((uint32_t *)a1 + 4);
  v3 = *(volatile int32_t **)(v2 + 12);
  *(uint32_t *)(v2 + 12) = 0;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  v4 = *(uint32_t *)(a2 + 16);
  *((uint32_t *)a1 + 6) = *(uint32_t *)(a2 + 20);
  *((uint32_t *)a1 + 5) = v4;
  v5 = 1;
  if ( *(uint32_t *)a2 == 2 )
    v5 = *(uint32_t *)(a2 + 24);
  v34 = 0;
  *((uint32_t *)a1 + 7) = v5;
  if ( *(uint8_t *)(a2 + 28) != 0 )
  {
    v34 = 1;
    if ( !glitch::video::ITexture::isPowerOfTwo(a1) )
      v34 = (*(uint8_t *)(*(uint32_t *)(*((uint32_t *)a1 + 4) + 24) + 253) & 0x20) != 0;
    if ( v34 != *(uint8_t *)(a2 + 28) )
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("initializing texture %s: disabling mipmaps because driver does not support NPOT mipmaps"),
        *((uint32_t *)a1 + 3));
  }
  *(uint16_t *)(v2 + 40) = -16384;
  *(uint32_t *)(v2 + 16) = 0;
  v6 = *(uint32_t *)(a2 + 12) & 0xFFFFFFE7;
  *(uint32_t *)(v2 + 36) = 0;
  v36 = v6;
  *((uint16_t *)a1 + 16) = -1;
  *(uint16_t *)(v2 + 42) = -30;
  v7 = *(uint8_t *)(a2 + 29) == 0;
  *(uint8_t *)(v2 + 45) = 0;
  *(uint8_t *)(v2 + 46) = 0;
  *(uint8_t *)(v2 + 44) = v7 ? 0 : 4;
  v8 = 1;
  if ( v34 != 0 )
  {
    v22 = *(uint32_t *)(a2 + 24);
    v23 = *(uint32_t *)(a2 + 20);
    for ( i = 0xFFFFFFFF; v22 != 0; v22 >>= 1 )
      ++i;
    for ( j = 0xFFFFFFFF; v23 != 0; v23 >>= 1 )
      ++j;
    if ( *(uint32_t *)(a2 + 16) != 0 )
    {
      v31 = v2;
      v26 = 0xFFFFFFFF;
      v27 = *(uint32_t *)(a2 + 16);
      do
      {
        ++v26;
        v27 >>= 1;
      }
      while ( v27 != 0 );
      v2 = v31;
      v33 = j;
      if ( j <= v26 )
      {
        v33 = v26;
        j = v26;
      }
    }
    else
    {
      v33 = -1;
      j = 0xFFFFFFFF;
    }
    if ( i <= j )
      LOBYTE(i) = v33;
    v8 = i + 1;
  }
  *(uint8_t *)(v2 + 47) = v8;
  *(uint32_t *)(v2 + 48) = 1065353216;
  v9 = *(uint32_t *)(v2 + 28);
  *(uint32_t *)(v2 + 52) = 0;
  *(uint32_t *)(v2 + 56) = 0;
  *(uint32_t *)(v2 + 28) = 0;
  v38 = v9;
  sub_5ED480(&v38);
  v10 = *(uint32_t *)(v2 + 36) & 0xFFFFFFF8;
  *(uint32_t *)(v2 + 64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v2 + 24) + 444) + 128);
  v11 = *(uint32_t *)a2 & 7 | v10;
  *(uint32_t *)(v2 + 36) = v11;
  v12 = ((v36 & 3) << 12) | (8 * (*(uint32_t *)(a2 + 8) & 7)) | v11 & 0xFFFFCFC7;
  *(uint32_t *)(v2 + 36) = v12;
  *(uint32_t *)(v2 + 36) = ((*(uint32_t *)(a2 + 4) & 0x3F) << 6)
                       | v12 & 0xE000303F
                       | (v34 == 0 ? 0x4000 : 49152) & 0xE001FFFF
                       | 0x9220000;
  glitch::video::ITexture::setCompareMode((int)(uintptr_t)(a1), 0);
  v13 = a1;
  v14 = *((uint32_t *)a1 + 4);
  if ( (*(uint32_t *)(v14 + 36) & 7) != 3 )
  {
    glitch::video::ITexture::setWrap(a1, 0, 0);
    glitch::video::ITexture::setWrap(a1, 1, 0);
    glitch::video::ITexture::setWrap(a1, 2, 0);
    v13 = a1;
    v14 = *((uint32_t *)a1 + 4);
  }
  *(float *)(v2 + 60) = (float)(*(uint8_t *)(v14 + 47) - 1);
  v15 = *((uint32_t *)v13 + 4);
  v35 = *(uint8_t *)(v15 + 47);
  v37 = (uint32_t *)opNewArray(4 * (v35
                                    + ((v35 * (5 * (unsigned int)((*(uint32_t *)(v15 + 36) & 7) == 3) + 1) + 31) >> 5)
                                    + 1));
  v16 = *(void **)(v2 + 20);
  *(uint32_t *)(v2 + 20) = (uint32_t)(uintptr_t)(v37);
  if ( v16 != nullptr )
  {
    opDeleteArray(v16);
    v37 = *(uint32_t **)(v2 + 20);
  }
  v30 = *(uint32_t *)(a2 + 4);
  v17 = 0;
  v32 = *(uint32_t *)(a2 + 24);
  if ( v35 != 0 )
  {
    v29 = *(uint32_t *)(a2 + 8) == 1;
    v18 = 0;
    v19 = 0;
    v20 = a2;
    do
    {
      v37[v19] = v18;
      v28 = v20;
      v18 += glitch::video::pixel_format::computeMipmapSizeInBytes(
               v30,
               *(uint32_t *)(v20 + 16),
               *(uint32_t *)(v20 + 20),
               v32,
               v19++,
               v29);
      v20 = v28;
    }
    while ( v35 > (uint8_t)v19 );
    v17 = v18;
    v37 += (uint8_t)(v35 - 1) + 1;
  }
  *v37 = v17;
  return glitch::video::ITexture::setDataDirty(a1, true);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::recreate  (binary VA: 0xe45660)
// Original: glitch::video::ITexture::recreate
// ----------------------------------------------------------------------------
int glitch::video::ITexture::recreate(glitch::video::ITexture::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e45660)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::Construct  (binary VA: 0xe45780)
// Original: glitch::video::ITexture::ITexture
// ----------------------------------------------------------------------------
int glitch::video::ITexture::Construct(glitch::video::ITexture::Self *a1, char *s, glitch::video::IVideoDriver::Self *a3, int a4)
{
  size_t v4;
  size_t n;
  int v6;
  int v7;
  int v8;
  char *v9;
  glitch::video::ITexture::SSharedState::Self *v10;
  int v12;
  char *v13;
  int v14;

  *((uint32_t *)a1 + 1) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20804A8);
  *((uint32_t *)a1 + 2) = 0;
  if ( s == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v4 = strlen(s);
  if ( s == &s[v4] )
  {
    v9 = (char *)(uintptr_t)(byte_20D3E78);
    goto LABEL_12;
  }
  n = v4;
  if ( v4 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v4 + 29 > 0x1000 && v4 != 0 )
  {
    v6 = ((uint16_t)v4 + 29) & 0xFFF;
    v7 = 1073741820;
    if ( v4 + 4096 - v6 <= 0x3FFFFFFC )
      v7 = v4 + 4096 - v6;
    v12 = v7;
    v8 = sub_4EBDC0(v7 + 13);
    *(uint32_t *)(v8 + 4) = v12;
    *(uint32_t *)(v8 + 8) = 0;
    v9 = (char *)(v8 + 12);
    goto LABEL_9;
  }
  v8 = sub_4EBDC0(v4 + 13);
  *(uint32_t *)(v8 + 4) = n;
  *(uint32_t *)(v8 + 8) = 0;
  v9 = (char *)(v8 + 12);
  if ( n != 1 )
  {
LABEL_9:
    v14 = v8;
    v13 = v9;
    memcpy(v9, s, n);
    v9 = v13;
    v8 = v14;
    goto LABEL_10;
  }
  *(uint8_t *)(v8 + 12) = *s;
LABEL_10:
  if ( (int *)v8 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v8 + 8) = 0;
    *(uint32_t *)v8 = n;
    v9[n] = 0;
  }
LABEL_12:
  *((uint32_t *)a1 + 3) = (uint32_t)(uintptr_t)(v9);
  v10 = (glitch::video::ITexture::SSharedState::Self *)opNew(0x48u);
  glitch::video::ITexture::SSharedState::Construct(v10, a3);
  *((uint32_t *)a1 + 4) = (uint32_t)(uintptr_t)(v10);
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 6) = 0;
  return glitch::video::ITexture::init(a1, a4);
}


