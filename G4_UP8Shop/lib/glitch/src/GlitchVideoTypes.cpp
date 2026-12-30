#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "Game/Rendering/GlitchSceneInterfaces.h"
#include "GlitchVideoTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "Core/Data/GlobalSymbols.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void glDeleteFramebuffers(int n, const uint32_t *framebuffers);
void glDeleteRenderbuffers(int n, const uint32_t *renderbuffers);
void glDeleteProgram(uint32_t program);
void glDeleteShader(uint32_t shader);
void *eglGetCurrentDisplay(void);
int32_t g4_call_4ddc00(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_4ddc00");
int32_t g4_call_d8c9d0(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_d8c9d0");
void g4_call_d8cb90(int32_t g4p_a1, uint32_t * g4p_a2, uint8_t * g4p_a3) __asm__("g4r_d8cb90");
int32_t g4_call_d8e5c0(uint32_t * g4p_arg0_1, int32_t g4p_a2, uint8_t g4p_a3) __asm__("g4r_d8e5c0");
int32_t * g4_call_d8fbf0(int32_t * g4p_a1, void * g4p_a2, void * g4p_a3, void * g4p_a4, int32_t g4p_a5, int32_t g4p_a6) __asm__("g4r_d8fbf0");
int32_t * g4_call_d8fdc0(int32_t * g4p_a1, int32_t * g4p_a2, int32_t * g4p_a3, int32_t g4p_a4, int32_t * g4p_a5) __asm__("g4r_d8fdc0");
int32_t g4_call_d8ff40(int32_t * * g4p_a1, int32_t g4p_a2, void * g4p_a3, void * g4p_a4, int32_t g4p_a5, int32_t g4p_a6) __asm__("g4r_d8ff40");
int32_t * g4_call_d90190(int32_t * g4p_a1, int32_t * g4p_a2, int32_t * g4p_a3, float g4p_a4) __asm__("g4r_d90190");
int32_t * g4_call_d90730(int32_t * g4p_a1, uint32_t * g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_d90730");
uint32_t * g4_call_d93cc0(int32_t * * * g4p_a1, uint32_t * g4p_a2, uint32_t * g4p_a3, uint32_t g4p_a4, uint32_t * g4p_a5) __asm__("g4r_d93cc0");
char g4_call_d99e00(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3, int32_t g4p_a4, uint32_t * g4p_a5, uint32_t * g4p_a6, uint32_t * g4p_a7) __asm__("g4r_d99e00");
void g4_call_d9e070(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_d9e070");
uint8_t g4_call_db15d0(uint32_t * g4p_this) __asm__("g4r_db15d0");
int32_t g4_call_db16d0(int32_t * g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_db16d0");
int32_t g4_call_db42f0(uint32_t * g4p_this, int32_t g4p_a2) __asm__("g4r_db42f0");
int32_t g4_call_dda3b0(int32_t g4p_a1, int32_t * g4p_a2) __asm__("g4r_dda3b0");
int32_t g4_call_dda5e0(uint32_t * g4p_this, uint64_t g4p_a2) __asm__("g4r_dda5e0");
int32_t * g4_call_dde570(int32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3, int32_t g4p_a4) __asm__("g4r_dde570");
int32_t g4_call_de0970(uint32_t * g4p_this, uint32_t g4p_a2, uint32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5) __asm__("g4r_de0970");
int32_t * g4_call_de0dd0(int32_t * g4p_a1, int32_t g4p_a2, int32_t * g4p_a3, int32_t g4p_a4, int32_t g4p_a5) __asm__("g4r_de0dd0");
int32_t g4_call_de1480(int32_t g4p_a1, int32_t * g4p_a2, int32_t * g4p_a3, int32_t g4p_a4, int32_t * g4p_a5) __asm__("g4r_de1480");
int32_t g4_call_de3520(uint32_t * g4p_a1, int32_t g4p_a2, uint32_t * g4p_a3, uint32_t * g4p_a4, int32_t g4p_a5) __asm__("g4r_de3520");
void g4_call_dfb1d0(uint32_t * g4p_this) __asm__("g4r_dfb1d0");
int32_t g4_call_e031d0(int32_t g4p_a1, int32_t g4p_a2, int32_t * g4p_a3, int32_t g4p_a4) __asm__("g4r_e031d0");
int16_t g4_call_e1d970(uint32_t * g4p_this, uint32_t * g4p_a2) __asm__("g4r_e1d970");
int32_t g4_call_e20380(uint32_t * g4p_this, void * g4p_a2, int32_t g4p_a3) __asm__("g4r_e20380");
int32_t g4_call_e34cc0(uint32_t * g4p_this, uint32_t * g4p_a2, uint32_t * g4p_a3, int32_t g4p_a4) __asm__("g4r_e34cc0");
void g4_s7_4dda70(void) __asm__("_Z10sub_4DDA70v");
uint32_t g4_s7_4ddbf0(void) __asm__("_Z10sub_4DDBF0v");
void * g4_s7_4ddec0(void *) __asm__("_Z10sub_4DDEC0Pj");
void *g4_s7_cbuffer_unbind(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer10unbindImplEPSB_");
void g4_s7_cbuffer_unmap(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer9unmapImplEPSB_");
void g4_s7_ctexture_unbind(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture10unbindImplEPSB_");
void g4_s7_ctexturebase_unmap(void *) __asm__("_ZN6glitch5video19CCommonGLDriverBase12CTextureBase9unmapImplEv");
void g4_s7_cvertexstreams_destroy(void *) __asm__("_ZN6glitch5video14CVertexStreams7DestroyEPNS1_4SelfE");
int g4_s7_dcec10(void *) __asm__("_ZN6glitch5video19CCommonGLDriverBase11CBufferBase16CSubDataImplTask3RunEPNS3_4SelfE");
int g4_s7_dcece0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer17CDeleteBufferTask3RunEPSC_");
int g4_s7_dd9ff0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget22CDeleteFramebufferTask3RunEPSC_");
int g4_s7_dda110(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24CDeleteRenderbuffersTask3RunEPSB_");
void g4_s7_d89f90(void) __asm__("_ZN6glitch5video14IDriverBinding8onDeleteEv");
void g4_s7_d89fc0(uint32_t, void *, uint32_t) __asm__("_ZN6glitch5video12IVideoDriver9draw3DBoxEiPii");
uint32_t g4_s7_d8a1c0(void) __asm__("_ZN6glitch5video12IVideoDriver16checkDriverResetEv");
void g4_s7_d8a1d0(uint32_t, void *) __asm__("_ZN6glitch5video12IVideoDriver17setMaxTextureSizeEiPj");
uint32_t g4_s7_d8a200(void) __asm__("_ZN6glitch5video12IVideoDriver24getMaximalPrimitiveCountEv");
void g4_s7_d8a210(void) __asm__("_ZN6glitch5video11CNullDriver7CBuffer8bindImplEv");
void g4_s7_d8a220(void) __asm__("_ZN6glitch5video11CNullDriver7CBuffer10unbindImplEv");
void * g4_s7_d8a230(void) __asm__("_ZN6glitch5video11CNullDriver7CBuffer7mapImplEv");
void g4_s7_d8a240(void) __asm__("_ZN6glitch5video11CNullDriver7CBuffer9unmapImplEv");
void g4_s7_d8a250(void) __asm__("_ZN6glitch5video11CNullDriver7CBuffer11subDataImplEv");
void g4_s7_d8a260(void) __asm__("_ZN6glitch5video11CNullDriver7CBuffer16updateRangesImplEv");
void g4_s7_d8a270(void *) __asm__("_ZN6glitch5video11CNullDriver8CTexture8bindImplEPNS2_4SelfE");
void g4_s7_d8a280(void) __asm__("_ZN6glitch5video11CNullDriver8CTexture10unbindImplEv");
void * g4_s7_d8a290(void) __asm__("_ZN6glitch5video11CNullDriver8CTexture7mapImplEv");
void g4_s7_d8a2a0(void) __asm__("_ZN6glitch5video11CNullDriver8CTexture9unmapImplEv");
void * g4_s7_d8a2b0(void) __asm__("_ZN6glitch5video11CNullDriver8CTexture12getMappedPtrEv");
void g4_s7_d8a2c0(void) __asm__("_ZN6glitch5video11CNullDriver8CTexture19generateMipmapsImplEv");
void g4_s7_d8a2d0(void) __asm__("_ZN6glitch5video11CNullDriver12CFramebuffer4bindEv");
void g4_s7_d8a2e0(void) __asm__("_ZN6glitch5video11CNullDriver12CFramebuffer6unbindEv");
uint32_t g4_s7_d8a2f0(void) __asm__("_ZN6glitch5video11CNullDriver19readFramebufferImplEv");
uint32_t g4_s7_d8a300(void) __asm__("_ZN6glitch5video11CNullDriver20writeFramebufferImplEv");
uint32_t g4_s7_d8a310(void) __asm__("_ZN6glitch5video11CNullDriver22captureFramebufferImplEv");
void g4_s7_d8a320(void) __asm__("_ZN6glitch5video11CNullDriver16clearBuffersImplEv");
void g4_s7_d8a330(void) __asm__("_ZN6glitch5video11CNullDriver15swapBuffersImplEv");
void g4_s7_d8a340(void) __asm__("_ZN6glitch5video11CNullDriver12beginScene2DEv");
void g4_s7_d8a350(void) __asm__("_ZN6glitch5video11CNullDriver10endScene2DEv");
void g4_s7_d8a360(void) __asm__("_ZN6glitch5video11CNullDriver16setTransformImplEv");
void g4_s7_d8a370(void) __asm__("_ZN6glitch5video11CNullDriver21commitCurrentMaterialEv");
void g4_s7_d8a380(void) __asm__("_ZN6glitch5video11CNullDriver15setViewportImplEv");
uint32_t g4_s7_d8a390(void) __asm__("_ZN6glitch5video11CNullDriver20getMaxUserClipPlanesEv");
void g4_s7_d8a3a0(void) __asm__("_ZN6glitch5video11CNullDriver10draw2DLineEv");
void g4_s7_d8a3b0(void) __asm__("_ZN6glitch5video11CNullDriver15draw2DRectangleEv");
uint32_t g4_s7_d8a3c0(void) __asm__("_ZN6glitch5video11CNullDriver14getColorFormatEv");
uint32_t g4_s7_d8a3d0(void) __asm__("_ZN6glitch5video11CNullDriver13getDriverTypeEv");
void g4_s7_d8a3e0(void) __asm__("_ZN6glitch5video11CNullDriver18restoreShadowStateEv");
void g4_s7_d8a3f0(void) __asm__("_ZN6glitch5video11CNullDriver8drawImplEv");
void g4_s7_d8a400(void) __asm__("_ZN6glitch5video11CNullDriver10redrawImplEv");
void g4_s7_d8a410(void) __asm__("_ZN6glitch5video11CNullDriver30commitCurrentMaterial_ead8a410Ev");
void g4_s7_d8a420(void) __asm__("_ZN6glitch5video11CNullDriver15onClearMaterialEv");
void g4_s7_d8a430(void) __asm__("_ZN6glitch5video11CNullDriver14beginQueryImplEv");
void g4_s7_d8a440(void) __asm__("_ZN6glitch5video11CNullDriver12endQueryImplEv");
void g4_s7_d8a450(void) __asm__("_ZN6glitch5video11CNullDriver12pushSyncImplEv");
void g4_s7_d8a460(void) __asm__("_ZN6glitch5video11CNullShader30releaseDriverSpecificResourcesEv");
void g4_s7_d8a470(void) __asm__("_ZN6glitch5video11CNullShader10bindShaderEv");
void * g4_s7_d8a480(void) __asm__("_ZN6glitch5video19CCommonGLDriverBase12CTextureBase12getMappedPtrEv");
void g4_s7_d8a490(void) __asm__("_ZN6glitch5video19CCommonGLDriverBase12CTextureBase9unmapImplEv");
void g4_s7_d8a4a0(void) __asm__("_ZN6glitch5video19CCommonGLDriverBase16CFramebufferBase6unbindEv");
uint32_t g4_s7_d8a4b0(void *) __asm__("_ZN6glitch5video19CCommonGLDriverBase14getColorFormatEPNS1_4SelfE");
uint32_t g4_s7_d8a4c0(void *, void *) __asm__("_ZN6glitch5video16COpenGLES2Driver17initDriverWithGlfEPjS2_");
uint32_t g4_s7_d8a500(void) __asm__("_ZN6glitch5video16COpenGLES2Driver13getDriverTypeEv");
uint64_t g4_s7_d8a510(void) __asm__("_ZN6glitch5video13CGenericBaker16getParameterMaskEv");
void g4_s7_d8a9c0(void *, void *) __asm__("_ZN6glitch5video12IVideoDriver8onResizeEPjPi");
uint32_t g4_s7_d8ae40(uint32_t, void *, uint32_t) __asm__("_ZN6glitch5video11CNullDriver19recreateTextureImplEiPPNS0_8ITexture4SelfEi");
void g4_s7_d8b280(uint32_t, void *) __asm__("_ZN6glitch5video13CGenericBaker21configureAppendBufferEiPPNS_5scene17CAppendMeshBuffer4SelfE");
void g4_s7_d8b5f0(void *, void *) __asm__("_ZN6glitch5video11CNullShader19serializeAttributesEPNS1_4SelfEPNS_2io11IAttributes4SelfE");
void g4_s7_d8b890(void *) __asm__("_ZN6glitch5video18CNullShaderManager19removeUnusedShadersEPNS1_4SelfE");
uint32_t g4_s7_d8b8c0(void *) __asm__("_ZN6glitch5video12IVideoDriver8endSceneEPNS1_4SelfE");
void g4_s7_d8b950(uint32_t, uint32_t, void *, uint32_t) __asm__("_ZN6glitch5video13CGenericBaker4bakeEiiPii");
void g4_s7_d8ba60(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video12IVideoDriver9setOptionEPNS1_4SelfEjb");
void g4_s7_d8bb30(void *, uint32_t) __asm__("_ZN6glitch5video12CBatchDriver9flushImplEPNS1_4SelfEc");
void g4_s7_d8bc50(void *, void *) __asm__("_ZN6glitch5video11CGLSLShader19serializeAttributesEPNS1_4SelfEPNS_2io11IAttributes4SelfE");
void * g4_s7_d8e570(void *) __asm__("_ZN6glitch5video11CNullDriver15createQueryImplEPj");
void * g4_s7_d8e580(void *) __asm__("_ZN6glitch5video11CNullDriver14createSyncImplEPj");
void * g4_s7_d8e590(void *) __asm__("_ZN6glitch5video11CNullDriver22createRenderTargetImplEPj");
void * g4_s7_d8e5a0(void *) __asm__("_ZN6glitch5video11CNullDriver18createRenderBufferEPj");
void * g4_s7_d8e5b0(void *) __asm__("_ZN6glitch5video11CNullDriver30createMultipleRenderTargetImplEPj");
void * g4_s7_d8e6a0(void *, void *, void *) __asm__("_ZN6glitch5video13CGenericBaker29getMaterialVertexAttributeMapEPNS1_4SelfEPKN5boost13intrusive_ptrINS0_14CVertexStreams4SelfEEEPPVi");
void g4_s7_d8ec00(void *, void *) __asm__("_ZN6glitch5video12IVideoDriver16pushRenderTargetEPNS1_4SelfEPKN5boost13intrusive_ptrINS0_13IRenderTarget4SelfEEE");
void * g4_s7_d8f7c0(void *, uint32_t) __asm__("_ZN6glitch5video13CGenericBaker21allocateVertexStreamsEPNS1_4SelfEi");
void g4_s7_d90320(void *) __asm__("_ZN6glitch5video14CDriverBinding7DestroyEPNS1_4SelfE");
uint32_t g4_s7_d909b0(void *, void *, uint32_t, void *, uint32_t) __asm__("_ZN6glitch5video13CGenericBaker12isCompatibleEPhPPNS0_9CMaterial4SelfEhS6_h");
void g4_s7_d90cd0(void *) __asm__("_ZN6glitch5video13CGenericBaker7DestroyEPPNS0_4SelfE");
void * g4_s7_d93820(void *) __asm__("_ZN6glitch5video12IVideoDriver13createBindingEPNS1_4SelfE");
void * g4_s7_d96d40(void *, void *) __asm__("_ZN6glitch5video12IVideoDriver15popRenderTargetEPNS1_4SelfES3_");
void g4_s7_d99c90(void *, uint32_t) __asm__("_ZN6glitch5video12IVideoDriver15swapBuffersImplEPNS1_4SelfEi");
void * g4_s7_d99d90(void *, uint32_t, void *, void *, void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video12IVideoDriver27allocateStaticProcessBufferEPNS1_4SelfEiPNS0_6detail4SelfEPPNS0_14CVertexStreams4SelfEPPNS0_14CDriverBinding4SelfEPViic");
void * g4_s7_d9a860(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video11CNullDriver12createBufferEPiii");
void * g4_s7_d9a8e0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video11CNullDriver7CBuffer9cloneImplEPiii");
void * g4_s7_d9a9c0(void *, void *, void *, uint32_t) __asm__("_ZN6glitch5video11CNullDriver17createTextureImplEPPViPNS0_12IVideoDriver4SelfEPci");
uint32_t g4_s7_d9ab30(void *) __asm__("_ZN6glitch5video11CNullShader13getShaderSizeEPNS1_4SelfE");
uint32_t g4_s7_d9ab70(void *) __asm__("_ZN6glitch5video11CNullShader12getHashValueEPNS1_4SelfE");
void g4_s7_d9abb0(void *, void *) __asm__("_ZN6glitch5video11CNullShader21deserializeAttributesEPNS1_4SelfEPNS_2io11IAttributes4SelfE");
void g4_s7_d9df50(void *) __asm__("_ZN6glitch5video11CGLSLShader30releaseDriverSpecificResourcesEPNS1_4SelfE");
void * g4_s7_daf300(void *, uint32_t, void *, uint32_t) __asm__("_ZN6glitch5video13CGenericBaker16getBatchMaterialEPPViiPih");
void g4_s7_db41d0(uint32_t, uint32_t) __asm__("_ZN6glitch5video12IVideoDriver12IFramebuffer18setOrientationImplEii");
void g4_s7_dba430(void *, uint32_t) __asm__("_ZN6glitch5video11CNullDriver9flushImplEPNS1_4SelfEc");
void g4_s7_dbaa90(void *, void *, void *, void *) __asm__("_ZN6glitch5video12IVideoDriver4drawEPNS1_4SelfEPN5boost13intrusive_ptrIKNS0_14CVertexStreams4SelfEEEPKNS0_16CPrimitiveStream4SelfEPPNS0_14CDriverBinding4SelfE");
void g4_s7_dc9710(void *, void *) __asm__("_ZN6glitch5video12CBatchDriver8drawInfoEPNS1_4SelfEPKNS_5scene9SDrawInfo4SelfE");
void g4_s7_dc9760(uint32_t, void *, uint32_t, uint32_t, void *) __asm__("_ZN6glitch5video12CBatchDriver4drawEiPPViiiPi");
void g4_s7_dcae00(void *, void *) __asm__("_ZN6glitch5video11CGLSLShader21deserializeAttributesEPNS1_4SelfEPNS_2io11IAttributes4SelfE");
uint32_t g4_s7_dcb820(void *) __asm__("_ZN6glitch5video7IBuffer6hasVBOEPNS1_4SelfE");
void g4_s7_dcb830(void *, uint32_t) __asm__("_ZN6glitch5video7IBuffer8setDirtyEPNS1_4SelfEc");
void * g4_s7_dcb870(void *) __asm__("_ZN6glitch5video8ITexture22getRealTextureInternalEPNS1_4SelfE");
void * g4_s7_dcb880(void *) __asm__("_ZN6glitch5video8ITexture22getRealTextureInternalEPKNS1_4SelfE");
void * g4_s7_dcb890(void *) __asm__("_ZN6glitch5video8ITexture15getDataInternalEPNS1_4SelfE");
void * g4_s7_dcb8a0(void *, uint32_t) __asm__("_ZN6glitch5video8ITexture15getDataInternalEPNS1_4SelfEh");
void g4_s7_dcb8f0(void) __asm__("_ZN6glitch5video14CDriverBinding8onDeleteEv");
void g4_s7_dcb920(void *, void *) __asm__("_ZN6glitch5video12CBatchDriver23setStartOfBatchCallbackEPNS1_4SelfEPNS_5scene21IStartOfBatchCallback4SelfE");
void g4_s7_dcb940(void *, void *) __asm__("_ZN6glitch5video12CBatchDriver21setEndOfBatchCallbackEPNS1_4SelfEPNS_5scene19IEndOfBatchCallback4SelfE");
void g4_s7_dcb960(void *, void *) __asm__("_ZN6glitch5video12CBatchDriver25setSegmentCompileCallbackEPNS1_4SelfEPNS_5scene23ISegmentCompileCallback4SelfE");
void g4_s7_dcb980(uint32_t, uint32_t) __asm__("_ZN6glitch5video12CBatchDriver29setSplitSegmentChoiceCallbackEii");
void g4_s7_dcb9c0(void) __asm__("_ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEE15onClearMaterialEv");
uint32_t g4_s7_dcb9d0(void *) __asm__("_ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEE20getMaxUserClipPlanesEPS6_");
uint32_t g4_s7_dcb9e0(void) __asm__("_ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEE13getDriverTypeEv");
uint32_t g4_s7_dcd930(void) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE24getMaximalPrimitiveCountEv");
uint32_t g4_s7_dcd940(void) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE22captureFramebufferImplEv");
uint32_t g4_s7_dcee00(void) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE20writeFramebufferImplEv");
void g4_s7_dcf4d0(void *) __asm__("_ZN6glitch5video21IMultipleRenderTarget7DestroyEPNS1_4SelfE");
uint32_t g4_s7_dcf540(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8endSceneEPSA_");
void g4_s7_dcf5a0(void *, uint32_t) __asm__("_ZN6glitch5video8ITexture19setClientLevel0OnlyEPNS1_4SelfEb");
uint32_t g4_s7_dcfec0(uint32_t) __asm__("_ZN6glitch5video21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEE20writeFramebufferImplEi");
uint32_t g4_s7_dd0a60(uint32_t, void *, void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE19recreateTextureImplEiPPNS0_8ITexture4SelfEPi");
void g4_s7_dd9f50(uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE14beginQueryImplEii");
void g4_s7_dd9fa0(uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12endQueryImplEii");
uint32_t g4_s7_dda030(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQuery21isResultAvailableImplEPSB_");
uint32_t g4_s7_dda0a0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE6CQuery13getResultImplEPSB_");
void g4_s7_dda150(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer10unbindImplEPSB_");
void g4_s7_dda8a0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderBuffer7DestroyEPSB_");
void g4_s7_ddaae0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderBuffer6unbindEPSB_");
void g4_s7_ddb070(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer9unmapImplEPSB_");
void g4_s7_ddead0(void *) __asm__("_ZN6glitch5video9C2DDriver7DestroyEPPNS0_4SelfE");
void g4_s7_de0510(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE10endScene2DEPSA_");
void g4_s7_de0610(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12CFramebuffer4bindEPSB_");
void * g4_s7_de0710(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12createBufferEPiii");
void * g4_s7_de0790(void *, void *, void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer9cloneImplEPiPNS0_7IBuffer4SelfEPj");
void * g4_s7_de0c10(void *, void *, void *, void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17createTextureImplEPPViPNS0_12IVideoDriver4SelfEPcPi");
void * g4_s7_de0d10(void *, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17createFramebufferEPiiii");
void * g4_s7_de0f40(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE30createMultipleRenderTargetImplEPiii");
void * g4_s7_de1030(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE15createQueryImplEPiii");
void * g4_s7_de10e0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE14createSyncImplEPiii");
void g4_s7_de1160(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE12beginScene2DEPSA_");
void g4_s7_de2270(void *, void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE15setViewportImplEPNS0_19CCommonGLDriverBase4SelfEPi");
uint32_t g4_s7_de2a10(void *, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE10beginSceneEPSA_i");
void g4_s7_de38a0(void *, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE9flushImplEPSA_c");
void g4_s7_de8ec0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture10unbindImplEPSB_");
void g4_s7_de9de0(void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture19generateMipmapsImplEPSB_");
void g4_s7_de9f80(void *, void *, uint32_t, void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTarget17compileAttachmentEPPN3glf6Thread4SelfEPNSC_3App4SelfEiPKNS0_21IMultipleRenderTarget11SAttachment4SelfE");
void g4_s7_dea130(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTexture8bindImplEPSB_jj");
uint32_t g4_s7_dea660(uint32_t, void *, uint32_t, uint32_t, uint32_t, uint32_t, void *) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE19readFramebufferImplEiPiiiiiPc");
void g4_s7_deb160(void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer16updateRangesImplEPSB_PKNS0_7IBuffer14CDirtyRangeSet4SelfEjc");
void g4_s7_deb1e0(void *, uint32_t, uint32_t, void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer11subDataImplEPSB_jjPvjj");
void g4_s7_deb430(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE7CBuffer8bindImplEPSB_jj");
void g4_s7_debbc0(void *, void *) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d10redrawImplEPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEEEPi");
void g4_s7_dec450(void *) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d21commitCurrentMaterialEPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEEE");
void g4_s7_dec580(void *) __asm__("_ZN6glitch5video53CProgrammableGLDriver_video_CProgrammableShade_ba959218restoreShadowStateEPNS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEE");
void g4_s7_df9a40(void *, void *, void *) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d8drawImplEPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEEEPPKNS0_14CVertexStreams4SelfEPKNS0_16CPrimitiveStream4SelfE");
void g4_s7_dfa580(void *, uint32_t) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d16clearBuffersImplEPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEEEc");
void g4_s7_dfad10(void *) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d13CRenderTarget4bindEPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE13CRenderTargetE");
void g4_s7_dfae00(void *) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d17CRenderTargetMSAA4bindEPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE17CRenderTargetMSAAE");
void g4_s7_dfb0b0(void *) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d13CRenderTarget6unbindEPPNS0_15CCommonGLDriverINS0_21CProgrammableGLDriverINS0_30CProgrammableShaderHandlerBaseINS0_18CGLSLShaderHandler4SelfEEEEENS0_6detail33CProgrammableGLFunctionPointerSetEE8CTextureE");
void g4_s7_dfb600(void *, void *, uint32_t, void *, uint32_t) __asm__("_ZN6glitch5video47CCommonGLDriver_video_CProgrammableGLDri_1e114d17CRenderTargetMSAA17compileAttachmentEPPN3glf6Thread4SelfEPNS3_3App4SelfEiPPic");
void * g4_s7_dfbbd0(void *) __asm__("_ZN6glitch5video28CSimpleTexturePolicySelector12selectPolicyEPNS1_4SelfE");
void g4_s7_dfbbe0(void *, void *, void *) __asm__("_ZN6glitch5video15CVirtualTexture14getScaleOffsetEPjPfS3_");
uint32_t g4_s7_dfbd60(void *) __asm__("_ZN6glitch5video15CVirtualTexture18getFaceSizeInBytesEPNS1_4SelfE");
uint32_t g4_s7_dfbda0(void *) __asm__("_ZN6glitch5video15CVirtualTexture8getPitchEPNS1_4SelfE");
uint32_t g4_s7_dfbdc0(void *, uint32_t) __asm__("_ZN6glitch5video15CVirtualTexture8getPitchEPNS1_4SelfEh");
uint32_t g4_s7_dfbdf0(void *) __asm__("_ZN6glitch5video15CVirtualTexture13getSlicePitchEPNS1_4SelfE");
uint32_t g4_s7_dfbe10(void *, uint32_t) __asm__("_ZN6glitch5video15CVirtualTexture13getSlicePitchEPNS1_4SelfEh");
void g4_s7_dfbe40(void) __asm__("_ZN6glitch5video15CVirtualTexture8bindImplEv");
void g4_s7_dfbe50(void) __asm__("_ZN6glitch5video15CVirtualTexture10unbindImplEv");
void * g4_s7_dfbe60(void) __asm__("_ZN6glitch5video15CVirtualTexture7mapImplEv");
void * g4_s7_dfbe70(void) __asm__("_ZN6glitch5video15CVirtualTexture12getMappedPtrEv");
void g4_s7_dfbe80(void) __asm__("_ZN6glitch5video15CVirtualTexture19generateMipmapsImplEv");
void * g4_s7_dfc0f0(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video8ITexture15getDataInternalEPjih");
uint32_t g4_s7_dfc170(void *) __asm__("_ZN6glitch5video8ITexture10getRAMSizeEPNS1_4SelfE");
uint32_t g4_s7_dfc1d0(void *, uint32_t) __asm__("_ZN6glitch5video8ITexture14getSizeInBytesEPNS1_4SelfEh");
uint32_t g4_s7_dfc1f0(void *) __asm__("_ZN6glitch5video8ITexture13getSlicePitchEPNS1_4SelfE");
uint32_t g4_s7_dfc210(void *, uint32_t) __asm__("_ZN6glitch5video8ITexture13getSlicePitchEPNS1_4SelfEh");
void g4_s7_dfc260(uint32_t, void *, void *) __asm__("_ZN6glitch5video8ITexture14getScaleOffsetEiPjS2_");
void g4_s7_dfd4d0(void *) __asm__("_ZN6glitch5video7IBuffer7DestroyEPNS1_4SelfE");
void g4_s7_dfdb40(void *, void *, uint32_t) __asm__("_ZN6glitch5video27CLinearLookupTableGenerator8generateEPNS1_4SelfEPfj");
void g4_s7_dfddd0(void *, void *, uint32_t) __asm__("_ZN6glitch5video32CAttenautionLookupTableGenerator8generateEPNS1_4SelfEPfj");
void g4_s7_dfe750(void *, void *, uint32_t) __asm__("_ZN6glitch5video25CExp2LookupTableGenerator8generateEPNS1_4SelfEPfj");
void g4_s7_dfea40(void *, void *, uint32_t) __asm__("_ZN6glitch5video24CExpLookupTableGenerator8generateEPNS1_4SelfEPfj");
void g4_s7_dfece0(void *, void *, uint32_t) __asm__("_ZN6glitch5video24CPowLookupTableGenerator8generateEPNS1_4SelfEPfj");
uint32_t g4_s7_dff030(void *) __asm__("_ZN6glitch5video8ITexture18getFaceSizeInBytesEPNS1_4SelfE");
void g4_s7_dff2b0(void *, void *) __asm__("_ZN6glitch5video13IRenderTarget11setViewportEPjPi");
void g4_s7_e012a0(void *) __asm__("_ZN6glitch5video14IShaderManager28clearDriverSpecificResourcesEPNS1_4SelfE");
void * g4_s7_e03080(void *, void *, void *) __asm__("_ZN6glitch5video14IShaderManager16createBatchBakerEPNS1_4SelfEPKNS0_7IShader4SelfES7_");
void g4_s7_e1d810(void *) __asm__("_ZN6glitch5video11IShaderCode7DestroyEPNS1_4SelfE");
void g4_s7_e1d8c0(void *) __asm__("_ZN6glitch5video7IShader7DestroyEPNS1_4SelfE");
void g4_s7_e1df20(void *, void *) __asm__("_ZN6glitch5video7IShader19serializeAttributesEPNS1_4SelfEPNS_2io11IAttributes4SelfE");
void g4_s7_e1eac0(void *) __asm__("_ZN6glitch5video28CSimpleTexturePolicySelector7DestroyEPPVi");
void * g4_s7_e27c60(void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CVirtualTexture15getDataInternalEPNS1_4SelfEih");
void * g4_s7_e27cd0(void *, uint32_t) __asm__("_ZN6glitch5video15CVirtualTexture15getDataInternalEPNS1_4SelfEh");
void * g4_s7_e27d40(void *) __asm__("_ZN6glitch5video15CVirtualTexture15getDataInternalEPNS1_4SelfE");
void * g4_s7_e27da0(void *, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch5video15CVirtualTexture3mapEPNS1_4SelfEiih");
uint32_t g4_s7_e2c230(void *) __asm__("_ZN6glitch5video8ITexture8getPitchEPNS1_4SelfE");
uint32_t g4_s7_e2c270(void *, uint32_t) __asm__("_ZN6glitch5video8ITexture8getPitchEPNS1_4SelfEh");
uint32_t g4_s7_e2df50(void *) __asm__("_ZN6glitch5video15CVirtualTexture14getSizeInBytesEPNS1_4SelfE");
uint32_t g4_s7_e2e2c0(void *) __asm__("_ZN6glitch5video8ITexture11getVRAMSizeEPNS1_4SelfE");
uint32_t g4_s7_e2e5b0(void *, uint32_t) __asm__("_ZN6glitch5video15CVirtualTexture14getSizeInBytesEPNS1_4SelfEh");
uint32_t g4_s7_e32f50(void *) __asm__("_ZN6glitch5video8ITexture14getSizeInBytesEPNS1_4SelfE");
void g4_s7_e334c0(void *) __asm__("_ZN6glitch5video15CVirtualTexture9unmapImplEPNS1_4SelfE");
void g4_s7_e33eb0(void *, void *, uint32_t, uint32_t) __asm__("_ZN6glitch5video8ITexture7setDataEPNS1_4SelfEPvbb");
uint32_t g4_s7_e3b8b0(void *) __asm__("_ZN6glitch5video7IShader4initEPNS1_4SelfE");
void g4_s7_e3e610(void *) __asm__("_ZN6glitch5video14IShaderManager7DestroyEPNS1_4SelfE");
uint32_t g4_s7_e405d0(void *, void *, uint32_t) __asm__("_ZN6glitch5video14IShaderManager4initEPNS1_4SelfEPNS0_12IVideoDriver4SelfEb");
void g4_s7_e406d0(void *) __asm__("_ZN6glitch5video32CAttenautionLookupTableGenerator14updateHashNameEPNS1_4SelfE");
void g4_s7_e40f00(void *) __asm__("_ZN6glitch5video24CPowLookupTableGenerator14updateHashNameEPNS1_4SelfE");
void g4_s7_e413f0(void *) __asm__("_ZN6glitch5video25CExp2LookupTableGenerator14updateHashNameEPNS1_4SelfE");
void g4_s7_e418e0(void *) __asm__("_ZN6glitch5video24CExpLookupTableGenerator14updateHashNameEPNS1_4SelfE");
void g4_s7_e41dd0(void *) __asm__("_ZN6glitch5video27CLinearLookupTableGenerator14updateHashNameEPNS1_4SelfE");
void g4_s7_e42c50(void *) __asm__("_ZN6glitch5video14IShaderManager19removeUnusedShadersEPNS1_4SelfE");
void g4_s7_e42c80(void *) __asm__("_ZN6glitch5video18ICodeShaderManager19removeUnusedShadersEPNS1_4SelfE");
void * g4_s7_e431a0(void *, uint32_t, uint32_t, uint32_t) __asm__("_ZN6glitch5video8ITexture3mapEPVihih");
void g4_s7_e434b0(void *) __asm__("_ZN6glitch5video8ITexture7DestroyEPNS1_4SelfE");
void g4_s7_e54040(void) __asm__("_ZN6glitch5video21ILookupTableGenerator8generateEv");
void g4_s7_e54050(void) __asm__("_ZN6glitch5video21ILookupTableGenerator14updateHashNameEv");
void g4_s7_e54af0(void *) __asm__("_ZN6glitch5video21ILookupTableGenerator7DestroyEPNS1_4SelfE");
} // extern "C"

namespace {
inline float g4_u32_to_f32(uint32_t u) { float f = 0.0f; __builtin_memcpy(&f, &u, sizeof(f)); return f; }
template <typename Dst> inline Dst g4_f32_bits(float f) { uint32_t u = 0; __builtin_memcpy(&u, &f, sizeof(u)); return static_cast<Dst>(u); }
template <typename T> struct TailProbe : T { uint8_t m_tailByte; };
} // namespace

namespace glitch {
namespace video {

CCommonGLDriverBase::CRenderTargetMSAABase::CRenderTargetMSAABase() = default;

IBuffer::~IBuffer() {
    g4_s7_dfd4d0(this);
}

void IBuffer::setData(void * data, bool own) {
    g4_call_e20380(reinterpret_cast<uint32_t *>(static_cast<void *>(this)), reinterpret_cast<void *>(data), static_cast<int32_t>(own));
}

bool IBuffer::hasVBO() const {
    return (g4_s7_dcb820(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))))) != 0;
}

void IBuffer::setDirty(uint8_t flags) const {
    g4_s7_dcb830(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(flags));
}

ITexture::~ITexture() {
    g4_s7_e434b0(this);
}

void ITexture::setData(void * data, bool a, bool b) {
    g4_s7_e33eb0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(data), static_cast<uint32_t>(a), static_cast<uint32_t>(b));
}

uint32_t ITexture::getRAMSize() const {
    return static_cast<uint32_t>(g4_s7_dfc170(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t ITexture::getVRAMSize() const {
    return static_cast<uint32_t>(g4_s7_e2e2c0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t ITexture::v_getSizeInBytes() const {
    return static_cast<uint32_t>(g4_s7_e32f50(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t ITexture::getFaceSizeInBytes() const {
    return static_cast<uint32_t>(g4_s7_dff030(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t ITexture::v_getSizeInBytes(uint8_t mip) const {
    return static_cast<uint32_t>(g4_s7_dfc1d0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

uint32_t ITexture::v_getPitch() const {
    return static_cast<uint32_t>(g4_s7_e2c230(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t ITexture::v_getPitch(uint8_t mip) const {
    return static_cast<uint32_t>(g4_s7_e2c270(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

uint32_t ITexture::v_getSlicePitch() const {
    return static_cast<uint32_t>(g4_s7_dfc1f0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t ITexture::v_getSlicePitch(uint8_t mip) const {
    return static_cast<uint32_t>(g4_s7_dfc210(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

void ITexture::setClientLevel0Only(bool flag) {
    g4_s7_dcf5a0(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flag));
}

void * ITexture::map(int32_t access, int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(g4_s7_e431a0(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(access), static_cast<uint32_t>(face), static_cast<uint32_t>(mip)));
}

void ITexture::getScaleOffset(glitch::core::vector3d<float> & s, glitch::core::vector3d<float> & o) const {
    g4_s7_dfc260(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(s)))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(o)))));
}

void * ITexture::v_getDataInternal() const {
    return reinterpret_cast<void *>(g4_s7_dcb890(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

void * ITexture::v_getDataInternal(uint8_t mip) const {
    return reinterpret_cast<void *>(g4_s7_dcb8a0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

void * ITexture::v_getDataInternal(int32_t face, uint8_t mip) const {
    return reinterpret_cast<void *>(g4_s7_dfc0f0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(face), static_cast<uint32_t>(mip)));
}

ITexture * ITexture::getRealTextureInternal() {
    return reinterpret_cast<ITexture *>(g4_s7_dcb870(reinterpret_cast<void *>(static_cast<void *>(this))));
}

const ITexture * ITexture::getRealTextureInternal() const {
    return reinterpret_cast<const ITexture *>(g4_s7_dcb880(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

IShader::~IShader() {
    g4_s7_e1d8c0(this);
}

bool IShader::init() {
    return (g4_s7_e3b8b0(reinterpret_cast<void *>(static_cast<void *>(this)))) != 0;
}

void IShader::serializeAttributes(void * attr) const {
    g4_s7_e1df20(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(attr));
}

void IShader::deserializeAttributes(void * attr) {
    g4_call_e1d970(reinterpret_cast<uint32_t *>(static_cast<void *>(this)), reinterpret_cast<uint32_t *>(attr));
}

IShaderManager::~IShaderManager() {
    g4_s7_e3e610(this);
}

bool IShaderManager::init(void * driver, bool flag) {
    return (g4_s7_e405d0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(driver), static_cast<uint32_t>(flag))) != 0;
}

void IShaderManager::removeUnusedShaders() {
    g4_s7_e42c50(reinterpret_cast<void *>(static_cast<void *>(this)));
}

void IShaderManager::clearDriverSpecificResources() {
    g4_s7_e012a0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

G4GlitchIntrusivePtrSret IShaderManager::createBatchBaker(const IShader * s) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_e03080(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(s))));
    return out;
}

IRenderTarget::~IRenderTarget() = default;

void IRenderTarget::setViewport(const glitch::core::rect<int32_t> & vp) {
    g4_s7_dff2b0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(vp)))));
}

IMultipleRenderTarget::~IMultipleRenderTarget() {
    g4_s7_dcf4d0(this);
}

IRenderBuffer::~IRenderBuffer() = default;

IQuery::~IQuery() = default;

ISync::~ISync() = default;

IDriverBinding::~IDriverBinding() = default;

void IDriverBinding::v_onDelete() {
    g4_s7_d89f90();
}

CDriverBinding::~CDriverBinding() {
    g4_s7_d90320(this);
}

void CDriverBinding::v_onDelete() {
    g4_s7_dcb8f0();
}

IVideoDriver::ICompileData::~ICompileData() = default;

IVideoDriver::IFramebuffer::~IFramebuffer() = default;

void IVideoDriver::IFramebuffer::setOrientationImpl(int32_t orientation) {
    g4_s7_db41d0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(orientation));
}

IVideoDriver::~IVideoDriver() {
    int *cur_vptr = *reinterpret_cast<int **>(this);
    int vbase_off = *(cur_vptr - 3);
    int *vbase_vptr = *reinterpret_cast<int **>(reinterpret_cast<char *>(this) + vbase_off);
    int vtt[4] = {
        static_cast<int>(reinterpret_cast<uintptr_t>(cur_vptr)),
        static_cast<int>(reinterpret_cast<uintptr_t>(cur_vptr)),
        static_cast<int>(reinterpret_cast<uintptr_t>(vbase_vptr)),
        static_cast<int>(reinterpret_cast<uintptr_t>(vbase_vptr)),
    };
    IVideoDriver::Destroy(reinterpret_cast<IVideoDriver::Self *>(this), vtt);
}

void IVideoDriver::serializeAttributes(void *out, glitch::io::SAttributeReadWriteOptions *options) const {
    g4_call_d8cb90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<uint32_t *>(out), reinterpret_cast<uint8_t *>(options));
}

bool IVideoDriver::beginScene(int32_t flags) {
    return (g4_call_db42f0(reinterpret_cast<uint32_t *>(static_cast<void *>(this)), static_cast<int32_t>(flags))) != 0;
}

bool IVideoDriver::endScene() {
    return (g4_s7_d8b8c0(reinterpret_cast<void *>(static_cast<void *>(this)))) != 0;
}

void IVideoDriver::draw3DLine(const glitch::core::vector3d<float> & a, const glitch::core::vector3d<float> & b, SColor c1, SColor c2) {
    g4_call_d8fdc0(reinterpret_cast<int32_t *>(static_cast<void *>(this)), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(a)))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(b)))), static_cast<int32_t>((c1).color), reinterpret_cast<int32_t *>(static_cast<uintptr_t>((c2).color)));
}

void IVideoDriver::draw3DLines(glitch::core::vector3d<float> * v, uint16_t * idx, SColor * c, uint32_t vc, uint32_t ic) {
    g4_call_d8fbf0(reinterpret_cast<int32_t *>(static_cast<void *>(this)), reinterpret_cast<void *>(v), reinterpret_cast<void *>(idx), reinterpret_cast<void *>(c), static_cast<int32_t>(vc), static_cast<int32_t>(ic));
}

void IVideoDriver::draw3DTriangle(const glitch::core::triangle3d<float> & t, SColor c, bool flag) {
    g4_call_d90730(reinterpret_cast<int32_t *>(static_cast<void *>(this)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&(t)))), static_cast<int32_t>((c).color), static_cast<int32_t>(flag));
}

void IVideoDriver::draw3DBox(const glitch::core::aabbox3d<float> & box, SColor c) {
    g4_s7_d89fc0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(box)))), static_cast<uint32_t>((c).color));
}

void IVideoDriver::draw2DLine(const glitch::core::vector2d<int32_t> & a, const glitch::core::vector2d<int32_t> & b, SColor c) {
    g4_call_d90190(reinterpret_cast<int32_t *>(static_cast<void *>(this)), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(a)))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(b)))), g4_u32_to_f32((c).color));
}

void IVideoDriver::draw2DLines(glitch::core::vector2d<int32_t> * v, uint16_t * idx, SColor * c, uint32_t vc, uint32_t ic) {
    g4_call_d8ff40(reinterpret_cast<int32_t * *>(static_cast<void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(v)), reinterpret_cast<void *>(idx), reinterpret_cast<void *>(c), static_cast<int32_t>(vc), static_cast<int32_t>(ic));
}

void IVideoDriver::v_draw(const void * vs, const void * ps, CDriverBinding ** b, const void * mb) {
    g4_s7_dbaa90(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(vs))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(ps))), reinterpret_cast<void *>(b));
}

uint32_t IVideoDriver::v_getMaximalPrimitiveCount() const {
    return static_cast<uint32_t>(g4_s7_d8a200());
}

bool IVideoDriver::v_checkDriverReset() {
    return (g4_s7_d8a1c0()) != 0;
}

void IVideoDriver::setMaxTextureSize(const G4GlitchDim2i & sz) {
    g4_s7_d8a1d0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(sz)))));
}

G4GlitchIntrusivePtrSret IVideoDriver::createFramebuffer(const G4GlitchDim2i & sz, void * w) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_4ddec0(reinterpret_cast<void *>(&out));
    return out;
}

void IVideoDriver::pushRenderTarget(const void * rt) {
    g4_s7_d8ec00(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(rt))));
}

G4GlitchIntrusivePtrSret IVideoDriver::popRenderTarget() {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d96d40(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(static_cast<void *>(this)));
    return out;
}

void IVideoDriver::onResize(const G4GlitchDim2i & sz) {
    g4_s7_d8a9c0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(sz)))));
}

void IVideoDriver::setOption(uint32_t opt, bool val) {
    g4_s7_d8ba60(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(opt), static_cast<uint32_t>(val));
}

void IVideoDriver::swapBuffersImpl(int32_t flags) {
    g4_s7_d99c90(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flags));
}

void IVideoDriver::removeUnused() {
    g4_call_db15d0(reinterpret_cast<uint32_t *>(static_cast<void *>(this)));
}

void * IVideoDriver::allocateStaticProcessBuffer(uint32_t a, uint32_t b, const void * vs, CDriverBinding ** bd, int32_t u, uint32_t f, bool g) {
    return reinterpret_cast<void *>(g4_s7_d99d90(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(a), reinterpret_cast<void *>(static_cast<uintptr_t>(b)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(vs))), reinterpret_cast<void *>(bd), reinterpret_cast<void *>(static_cast<uintptr_t>(u)), static_cast<uint32_t>(f), static_cast<uint32_t>(g)));
}

void * IVideoDriver::getProcessBuffer(int32_t t, uint32_t a, uint32_t b, uint32_t c, const void * vs, CDriverBinding ** bd) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_call_d99e00(reinterpret_cast<uint32_t *>(static_cast<void *>(this)), static_cast<int32_t>(t), reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a)), static_cast<int32_t>(b), reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(c)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(vs))), reinterpret_cast<uint32_t *>(bd))));
}

void IVideoDriver::releaseProcessBuffer(int32_t t, const void * vs, uint32_t a, CDriverBinding * bd) {
    g4_call_d93cc0(reinterpret_cast<int32_t * * *>(static_cast<void *>(this)), reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(t)), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(vs))), static_cast<uint32_t>(a), reinterpret_cast<uint32_t *>(bd));
}

void IVideoDriver::slot48_sub_4dda70() {
    g4_s7_4dda70();
}

CDriverBinding * IVideoDriver::createBinding() {
    return reinterpret_cast<CDriverBinding *>(g4_s7_d93820(reinterpret_cast<void *>(static_cast<void *>(this))));
}

CVirtualTexture::~CVirtualTexture() = default;

uint32_t CVirtualTexture::v_getSizeInBytes() const {
    return static_cast<uint32_t>(g4_s7_e2df50(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t CVirtualTexture::getFaceSizeInBytes() const {
    return static_cast<uint32_t>(g4_s7_dfbd60(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t CVirtualTexture::v_getSizeInBytes(uint8_t mip) const {
    return static_cast<uint32_t>(g4_s7_e2e5b0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

uint32_t CVirtualTexture::v_getPitch() const {
    return static_cast<uint32_t>(g4_s7_dfbda0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t CVirtualTexture::v_getPitch(uint8_t mip) const {
    return static_cast<uint32_t>(g4_s7_dfbdc0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

uint32_t CVirtualTexture::v_getSlicePitch() const {
    return static_cast<uint32_t>(g4_s7_dfbdf0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t CVirtualTexture::v_getSlicePitch(uint8_t mip) const {
    return static_cast<uint32_t>(g4_s7_dfbe10(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

void * CVirtualTexture::map(int32_t access, int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(g4_s7_e27da0(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(access), static_cast<uint32_t>(face), static_cast<uint32_t>(mip)));
}

void CVirtualTexture::getScaleOffset(glitch::core::vector3d<float> & s, glitch::core::vector3d<float> & o) const {
    g4_s7_dfbbe0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(s)))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(o)))));
}

void * CVirtualTexture::v_getDataInternal() const {
    return reinterpret_cast<void *>(g4_s7_e27d40(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

void * CVirtualTexture::v_getDataInternal(uint8_t mip) const {
    return reinterpret_cast<void *>(g4_s7_e27cd0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(mip)));
}

void * CVirtualTexture::v_getDataInternal(int32_t face, uint8_t mip) const {
    return reinterpret_cast<void *>(g4_s7_e27c60(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(face), static_cast<uint32_t>(mip)));
}

void CVirtualTexture::v_bindImpl(uint32_t a, uint32_t b) {
    g4_s7_dfbe40();
}

void CVirtualTexture::v_unbindImpl(uint32_t a, uint32_t b) {
    g4_s7_dfbe50();
}

void * CVirtualTexture::mapImpl(uint8_t a, int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(g4_s7_dfbe60());
}

void CVirtualTexture::v_unmapImpl() const {
    g4_s7_e334c0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))));
}

void * CVirtualTexture::v_getMappedPtr() const {
    return reinterpret_cast<void *>(g4_s7_dfbe70());
}

void CVirtualTexture::v_generateMipmapsImpl() {
    g4_s7_dfbe80();
}

IShaderCode::~IShaderCode() {
    g4_s7_e1d810(this);
}

ICodeShaderManager::~ICodeShaderManager() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_std::Rb_tree_video_ICodeShaderManager_406dbb::M_erase(
        reinterpret_cast<char *>(this) + 116, static_cast<int>(self[31]));
    if (self[27] != 0) {
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(self[27])));
    }
    if (self[26] != 0) {
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(self[26])));
    }
    ICodeShaderManager::CShaderCodeManager::Destroy(
        reinterpret_cast<ICodeShaderManager::CShaderCodeManager::Self *>(reinterpret_cast<char *>(this) + 64));
}

void ICodeShaderManager::removeUnusedShaders() {
    g4_s7_e42c80(reinterpret_cast<void *>(static_cast<void *>(this)));
}

CNullShaderManager::~CNullShaderManager() = default;

void CNullShaderManager::removeUnusedShaders() {
    g4_s7_d8b890(reinterpret_cast<void *>(static_cast<void *>(this)));
}

IBatchBaker::~IBatchBaker() = default;

CGenericBaker::~CGenericBaker() {
    g4_s7_d90cd0(this);
}

void CGenericBaker::bake(const void * in, const void * out, const void * drv) const {
    g4_s7_d8b950(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(in)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(out))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(drv)));
}

G4GlitchIntrusivePtrSret CGenericBaker::getBatchMaterial(const void * mat, uint8_t a) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_daf300(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat))), static_cast<uint32_t>(a));
    return out;
}

G4GlitchIntrusivePtrSret CGenericBaker::getMaterialVertexAttributeMap(const void * vs) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8e6a0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(vs))));
    return out;
}

G4GlitchIntrusivePtrSret CGenericBaker::allocateVertexStreams() const {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8f7c0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))));
    return out;
}

void CGenericBaker::configureAppendBuffer(const void * buf) const {
    g4_s7_d8b280(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(buf))));
}

bool CGenericBaker::isCompatible(const void * mat, uint8_t a) const {
    return (g4_call_d8e5c0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(mat)), static_cast<uint8_t>(a))) != 0;
}

bool CGenericBaker::isCompatible(const void * mat1, uint8_t a, const void * mat2, uint8_t b) const {
    return (g4_s7_d909b0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat1))), static_cast<uint32_t>(a), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mat2))), static_cast<uint32_t>(b))) != 0;
}

uint64_t CGenericBaker::v_getParameterMask() const {
    return static_cast<uint64_t>(g4_s7_d8a510());
}

IImageWriter::~IImageWriter() = default;

bool IImageWriter::writeImage(void * file, const void * img, uint32_t param) const {
    return (g4_call_e031d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(img))), static_cast<int32_t>(param))) != 0;
}

bool IImageWriter::v_writeTexture(void * file, const void * tex, uint32_t param) const {
    return (g4_call_e34cc0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(file), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(tex))), static_cast<int32_t>(param))) != 0;
}

ITexturePolicySelector::~ITexturePolicySelector() = default;

CSimpleTexturePolicySelector::~CSimpleTexturePolicySelector() {
    g4_s7_e1eac0(this);
}

void * CSimpleTexturePolicySelector::v_selectPolicy(const void * texPtr) {
    return reinterpret_cast<void *>(g4_s7_dfbbd0(reinterpret_cast<void *>(static_cast<void *>(this))));
}

ILookupTableGenerator::~ILookupTableGenerator() {
    g4_s7_e54af0(this);
}

void ILookupTableGenerator::generate(float * out, uint32_t count) {
    g4_s7_e54040();
}

void ILookupTableGenerator::v_updateHashName() {
    g4_s7_e54050();
}

CLinearLookupTableGenerator::~CLinearLookupTableGenerator() = default;

void CLinearLookupTableGenerator::generate(float * out, uint32_t count) {
    g4_s7_dfdb40(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(out), static_cast<uint32_t>(count));
}

void CLinearLookupTableGenerator::v_updateHashName() {
    g4_s7_e41dd0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

CExpLookupTableGenerator::~CExpLookupTableGenerator() = default;

void CExpLookupTableGenerator::generate(float * out, uint32_t count) {
    g4_s7_dfea40(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(out), static_cast<uint32_t>(count));
}

void CExpLookupTableGenerator::v_updateHashName() {
    g4_s7_e418e0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

CExp2LookupTableGenerator::~CExp2LookupTableGenerator() = default;

void CExp2LookupTableGenerator::generate(float * out, uint32_t count) {
    g4_s7_dfe750(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(out), static_cast<uint32_t>(count));
}

void CExp2LookupTableGenerator::v_updateHashName() {
    g4_s7_e413f0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

CPowLookupTableGenerator::~CPowLookupTableGenerator() = default;

void CPowLookupTableGenerator::generate(float * out, uint32_t count) {
    g4_s7_dfece0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(out), static_cast<uint32_t>(count));
}

void CPowLookupTableGenerator::v_updateHashName() {
    g4_s7_e40f00(reinterpret_cast<void *>(static_cast<void *>(this)));
}

CAttenautionLookupTableGenerator::~CAttenautionLookupTableGenerator() = default;

void CAttenautionLookupTableGenerator::generate(float * out, uint32_t count) {
    g4_s7_dfddd0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(out), static_cast<uint32_t>(count));
}

void CAttenautionLookupTableGenerator::v_updateHashName() {
    g4_s7_e406d0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

C2DDriver::~C2DDriver() {
    g4_s7_ddead0(this);
}

CGLSLShaderCode::~CGLSLShaderCode() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    glDeleteShader(self[4]);
}

void CGLSLShaderCode::serializeAttributes(void * attr) const {
    g4_call_d8c9d0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<uint32_t *>(attr));
}

void CGLSLShaderCode::deserializeAttributes(void * attr) {
    g4_call_d9e070(reinterpret_cast<uint32_t *>(static_cast<void *>(this)), reinterpret_cast<uint32_t *>(attr));
}

CGLSLShader::~CGLSLShader() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    if (self[15] != 0) {
        glDeleteProgram(self[15]);
        self[15] = 0;
    }
    CGLSLShader::deleteInfo(reinterpret_cast<CGLSLShader::Self *>(this), true);
    if (self[14] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[14])));
    }
    if (self[13] != 0) {
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[13])));
    }
}

void CGLSLShader::serializeAttributes(void * attr) const {
    g4_s7_d8bc50(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(attr));
}

void CGLSLShader::deserializeAttributes(void * attr) {
    g4_s7_dcae00(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(attr));
}

void CGLSLShader::v_releaseDriverSpecificResources() {
    g4_s7_d9df50(reinterpret_cast<void *>(static_cast<void *>(this)));
}

CGLSLShaderManager::~CGLSLShaderManager() = default;

CNullDriver::CBuffer::~CBuffer() = default;

void CNullDriver::CBuffer::v_bindImpl(uint32_t a, uint32_t b) {
    g4_s7_d8a210();
}

void CNullDriver::CBuffer::v_unbindImpl(uint32_t a, uint32_t b) {
    g4_s7_d8a220();
}

void * CNullDriver::CBuffer::v_mapImpl(uint32_t a, uint32_t b, uint32_t c, uint32_t d) const {
    return reinterpret_cast<void *>(g4_s7_d8a230());
}

void CNullDriver::CBuffer::v_unmapImpl() const {
    g4_s7_d8a240();
}

G4GlitchIntrusivePtrSret CNullDriver::CBuffer::v_cloneImpl(const void * desc) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d9a8e0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(desc)));
    return out;
}

void CNullDriver::CBuffer::v_subDataImpl(uint32_t a, uint32_t b, const void * c, uint32_t d, uint32_t e) const {
    g4_s7_d8a250();
}

void CNullDriver::CBuffer::v_updateRangesImpl(const void * ranges, uint32_t a, uint32_t b) {
    g4_s7_d8a260();
}

CNullDriver::CTexture::~CTexture() = default;

void CNullDriver::CTexture::v_bindImpl(uint32_t a, uint32_t b) {
    g4_s7_d8a270(reinterpret_cast<void *>(static_cast<void *>(this)));
}

void CNullDriver::CTexture::v_unbindImpl(uint32_t a, uint32_t b) {
    g4_s7_d8a280();
}

void * CNullDriver::CTexture::mapImpl(uint8_t a, int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(g4_s7_d8a290());
}

void CNullDriver::CTexture::v_unmapImpl() const {
    g4_s7_d8a2a0();
}

void * CNullDriver::CTexture::v_getMappedPtr() const {
    return reinterpret_cast<void *>(g4_s7_d8a2b0());
}

void CNullDriver::CTexture::v_generateMipmapsImpl() {
    g4_s7_d8a2c0();
}

CNullDriver::CFramebuffer::~CFramebuffer() = default;

void CNullDriver::CFramebuffer::v_bind() {
    g4_s7_d8a2d0();
}

void CNullDriver::CFramebuffer::v_unbind() {
    g4_s7_d8a2e0();
}

CNullDriver::~CNullDriver() {
    IVideoDriver::clearImplementationDependentData(reinterpret_cast<IVideoDriver::Self *>(this));
}

void CNullDriver::v_beginScene2D() {
    g4_s7_d8a340();
}

void CNullDriver::v_endScene2D() {
    g4_s7_d8a350();
}

void CNullDriver::draw2DLine(const glitch::core::vector2d<int32_t> & a, const glitch::core::vector2d<int32_t> & b, SColor c) {
    g4_s7_d8a3a0();
}

void CNullDriver::draw2DRectangle(const glitch::core::rect<int32_t> & r1, const glitch::core::rect<int32_t> & r2, const SColor * c, const glitch::core::rect<int32_t> * clip) {
    g4_s7_d8a3b0();
}

int32_t CNullDriver::v_getDriverType() const {
    return static_cast<int32_t>(g4_s7_d8a3d0());
}

bool CNullDriver::v_checkDriverReset() {
    return (g4_s7_4ddbf0()) != 0;
}

int32_t CNullDriver::v_getColorFormat() const {
    return static_cast<int32_t>(g4_s7_d8a3c0());
}

void CNullDriver::setTransformImpl(int32_t st, const glitch::core::CMatrix4<float> & m, const glitch::core::aabbox3d<float> & b, uint32_t f) {
    g4_s7_d8a360();
}

void CNullDriver::v_restoreShadowState() {
    g4_s7_d8a3e0();
}

G4GlitchIntrusivePtrSret CNullDriver::createBuffer(const void * desc) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d9a860(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(desc)));
    return out;
}

G4GlitchIntrusivePtrSret CNullDriver::createRenderBuffer(const G4GlitchDim2i & sz, int32_t fmt) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8e5a0(reinterpret_cast<void *>(&out));
    return out;
}

G4GlitchIntrusivePtrSret CNullDriver::createRenderTargetImpl(const void * tex, uint8_t a, int32_t aa) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8e590(reinterpret_cast<void *>(&out));
    return out;
}

G4GlitchIntrusivePtrSret CNullDriver::v_createMultipleRenderTargetImpl(int32_t aa) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8e5b0(reinterpret_cast<void *>(&out));
    return out;
}

G4GlitchIntrusivePtrSret CNullDriver::v_createQueryImpl(int32_t qt) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8e570(reinterpret_cast<void *>(&out));
    return out;
}

void CNullDriver::beginQueryImpl(const void * q) {
    g4_s7_d8a430();
}

void CNullDriver::endQueryImpl(const void * q) {
    g4_s7_d8a440();
}

G4GlitchIntrusivePtrSret CNullDriver::v_createSyncImpl(int32_t st) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d8e580(reinterpret_cast<void *>(&out));
    return out;
}

void CNullDriver::pushSyncImpl(const void * s) {
    g4_s7_d8a450();
}

bool CNullDriver::readFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, int32_t rot, void * dst) {
    return (g4_s7_d8a2f0()) != 0;
}

bool CNullDriver::v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) {
    return (g4_s7_d8a300()) != 0;
}

bool CNullDriver::v_captureFramebufferImpl(const void * t, const glitch::core::vector2d<int32_t> & p, const glitch::core::rect<int32_t> & r, uint8_t m, int32_t f, bool b) {
    return (g4_s7_d8a310()) != 0;
}

void CNullDriver::clearBuffersImpl(int32_t flags) {
    g4_s7_d8a320();
}

void CNullDriver::swapBuffersImpl(int32_t flags) {
    g4_s7_d8a330();
}

void CNullDriver::setViewportImpl(const glitch::core::rect<int32_t> & vp) {
    g4_s7_d8a380();
}

uint32_t CNullDriver::v_getMaxUserClipPlanes() const {
    return static_cast<uint32_t>(g4_s7_d8a390());
}

void CNullDriver::flushImpl(uint32_t flags) {
    g4_s7_dba430(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flags));
}

void CNullDriver::drawImpl(const void * vs, const void * ps, CDriverBinding ** bd) {
    g4_s7_d8a3f0();
}

void CNullDriver::v_redrawImpl(const void * ps, CDriverBinding ** bd) {
    g4_s7_d8a400();
}

G4GlitchIntrusivePtrSret CNullDriver::createTextureImpl(const char * name, const void * desc) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_d9a9c0(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(desc)));
    return out;
}

bool CNullDriver::recreateTextureImpl(const void * tex, const void * desc) {
    return (g4_s7_d8ae40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(tex))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(desc)))) != 0;
}

void CNullDriver::v_onClearMaterial() {
    g4_s7_d8a420();
}

void CNullDriver::v_commitCurrentMaterial() {
    g4_s7_d8a370();
}

void CNullDriver::v_commitCurrentMaterial(bool force) {
    g4_s7_d8a410();
}

CNullShader::~CNullShader() = default;

void CNullShader::serializeAttributes(void * attr) const {
    g4_s7_d8b5f0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(attr));
}

void CNullShader::deserializeAttributes(void * attr) {
    g4_s7_d9abb0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(attr));
}

void CNullShader::v_releaseDriverSpecificResources() {
    g4_s7_d8a460();
}

void CNullShader::v_bindShader() const {
    g4_s7_d8a470();
}

uint32_t CNullShader::getHashValue() const {
    return static_cast<uint32_t>(g4_s7_d9ab70(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

uint32_t CNullShader::getShaderSize() const {
    return static_cast<uint32_t>(g4_s7_d9ab30(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

IBatchDriver::~IBatchDriver() {
    uint32_t **self = reinterpret_cast<uint32_t **>(this);
    uint32_t *v1 = self[219];
    if (v1 != nullptr) {
        volatile int32_t *v2 = reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(v1) + *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v1) - 12));
        if (__sync_fetch_and_add(v2 + 1, -1) == 1) {
            G4_VCALL<void>(const_cast<int32_t *>(v2), 8);
            G4_VCALL<void>(const_cast<int32_t *>(v2), 4);
        }
    }
}

G4GlitchIntrusivePtrSret IBatchDriver::createBuffer(const void * desc) {
    G4GlitchIntrusivePtrSret out{};
    g4_call_4ddc00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&out)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(desc)));
    return out;
}

CBatchDriver::~CBatchDriver() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    volatile int32_t *v1 = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[231]));
    if (v1 != nullptr) {
        sub_5459C0(v1);
    }
    void *v2 = reinterpret_cast<void *>(static_cast<uintptr_t>(self[229]));
    if (v2 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v2), -1) == 1) {
        g4_s7_cvertexstreams_destroy(v2);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v2)));
    }
}

void CBatchDriver::v_draw(const void * vs, const void * ps, CDriverBinding ** b, const void * mb) {
    g4_s7_dc9760(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(vs))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ps)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(mb))));
}

void CBatchDriver::flushImpl(uint32_t flags) {
    g4_s7_d8bb30(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flags));
}

void CBatchDriver::setStartOfBatchCallback(void * cb) {
    g4_s7_dcb920(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(cb));
}

void CBatchDriver::setEndOfBatchCallback(void * cb) {
    g4_s7_dcb940(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(cb));
}

void CBatchDriver::setSegmentCompileCallback(void * cb) {
    g4_s7_dcb960(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(cb));
}

void CBatchDriver::setSplitSegmentChoiceCallback(void * cb) {
    g4_s7_dcb980(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cb)));
}

void CBatchDriver::v_drawInfo(const void * info) {
    g4_s7_dc9710(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(info))));
}

CCommonGLDriverBase::CBufferBase::~CBufferBase() {
    char *p = reinterpret_cast<char *>(this) + 48;
    do {
        p -= 4;
        IBuffer::CDirtyRangeSet::Destroy(reinterpret_cast<IBuffer::CDirtyRangeSet::Self *>(p));
    } while (p != reinterpret_cast<char *>(this) + 36);
}

CCommonGLDriverBase::CTextureBase::~CTextureBase() = default;

void * CCommonGLDriverBase::CTextureBase::mapImpl(uint8_t a, int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_call_db16d0(reinterpret_cast<int32_t *>(static_cast<void *>(this)), static_cast<int32_t>(a), static_cast<int32_t>(face), static_cast<int32_t>(mip))));
}

void CCommonGLDriverBase::CTextureBase::v_unmapImpl() const {
    g4_s7_d8a490();
}

void * CCommonGLDriverBase::CTextureBase::v_getMappedPtr() const {
    return reinterpret_cast<void *>(g4_s7_d8a480());
}

CCommonGLDriverBase::CFramebufferBase::~CFramebufferBase() = default;

void CCommonGLDriverBase::CFramebufferBase::v_unbind() {
    g4_s7_d8a4a0();
}

CCommonGLDriverBase::CQueryBase::~CQueryBase() = default;

CCommonGLDriverBase::CSyncBase::~CSyncBase() = default;

CCommonGLDriverBase::CRenderTargetBase::~CRenderTargetBase() = default;

CCommonGLDriverBase::CRenderBufferBase::~CRenderBufferBase() = default;

CCommonGLDriverBase::~CCommonGLDriverBase() = default;

int32_t CCommonGLDriverBase::v_getColorFormat() const {
    return static_cast<int32_t>(g4_s7_d8a4b0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CTexture::~CTexture() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint8_t flags = *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(self[4]) + 44);
    if ((flags & 0x20) != 0) {
        g4_s7_ctexturebase_unmap(this);
        flags = *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(self[4]) + 44);
    }
    if ((flags & 0x08) != 0) {
        g4_s7_ctexture_unbind(this, 0, 0);
    }
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CTexture::v_bindImpl(uint32_t a, uint32_t b) {
    g4_s7_dea130(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(a), static_cast<uint32_t>(b));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CTexture::v_unbindImpl(uint32_t a, uint32_t b) {
    g4_s7_de8ec0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CTexture::v_generateMipmapsImpl() {
    g4_s7_de9de0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CSync::~CSync() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    glf::App::Self *inst = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
    glf::App::HasContext(inst);
    uint32_t v2 = self[3];
    if (v2 != 0) {
        uintptr_t drv = static_cast<uintptr_t>(self[4]);
        if (*reinterpret_cast<uint32_t *>(drv + 2968) != 0) {
            (*reinterpret_cast<void (**)(uint32_t)>(drv + 2976))(v2);
        } else if (*reinterpret_cast<uint32_t *>(drv + 2972) != 0) {
            void *disp = eglGetCurrentDisplay();
            (*reinterpret_cast<void (**)(void *, uint32_t)>(drv + 2976))(disp, v2);
        } else {
            uint32_t tmp = v2;
            (*reinterpret_cast<void (**)(int, uint32_t *)>(drv + 2992))(1, &tmp);
        }
        glf::App::Self *inst2 = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
        glf::App::HasContext(inst2);
    }
}

template <typename DerivedT, typename FnPtrSetT>
int32_t CCommonGLDriver<DerivedT, FnPtrSetT>::CSync::v_waitImpl(uint64_t timeout) const {
    return static_cast<int32_t>(g4_call_dda5e0(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint64_t>(timeout)));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CQuery::~CQuery() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    glf::App::Self *inst = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
    glf::App::HasContext(inst);
    if (self[4] != 0) {
        (*reinterpret_cast<void (**)(uint32_t, void *)>(static_cast<uintptr_t>(self[5]) + 2952))(1u, &self[4]);
        glf::App::Self *inst2 = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
        glf::App::HasContext(inst2);
    }
}

template <typename DerivedT, typename FnPtrSetT>
uint32_t CCommonGLDriver<DerivedT, FnPtrSetT>::CQuery::v_getResultImpl() const {
    return static_cast<uint32_t>(g4_s7_dda0a0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::CQuery::v_isResultAvailableImpl() const {
    return (g4_s7_dda030(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))))) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTarget::~CRenderTarget() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    if (self[23] != 0) {
        glf::App::Self *inst = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
        if (static_cast<uint8_t>(glf::App::HasContext(inst)) != 0) {
            glDeleteFramebuffers(1, reinterpret_cast<const GLuint *>(&self[23]));
            glf::App::Self *inst2 = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
            glf::App::HasContext(inst2);
        } else {
            uint32_t drv = self[2];
            uint32_t fbo = self[23];
            uint32_t *task = static_cast<uint32_t *>(g4_op_new(44));
            glf::Task::Construct(reinterpret_cast<glf::Task::Self *>(task), true);
            task[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_207C2F8));
            task[9] = drv;
            task[10] = fbo;
            sub_D8DC70(static_cast<int>(reinterpret_cast<uintptr_t>(task)));
        }
    }
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTarget::v_bind() {
    g4_s7_dfad10(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTarget::v_unbind() {
    g4_s7_dfb0b0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTarget::v_compileAttachment(int32_t a, int32_t b, const IMultipleRenderTarget::SAttachment & att, uint32_t c) {
    g4_s7_de9f80(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(static_cast<uintptr_t>(a)), static_cast<uint32_t>(b), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(att)))));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTargetMSAA::~CRenderTargetMSAA() {
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t drv = self[2];
    uint32_t msaaFbo = self[24];
    glf::App::Self *inst = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
    uint8_t hasCtx = static_cast<uint8_t>(glf::App::HasContext(inst));
    if (msaaFbo != 0) {
        if (hasCtx != 0) {
            glDeleteFramebuffers(1, reinterpret_cast<const GLuint *>(&msaaFbo));
            glf::App::Self *inst2 = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
            glf::App::HasContext(inst2);
        } else {
            uint32_t *task = static_cast<uint32_t *>(g4_op_new(44));
            glf::Task::Construct(reinterpret_cast<glf::Task::Self *>(task), true);
            task[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_207C2F8));
            task[9] = drv;
            task[10] = msaaFbo;
            sub_D8DC70(static_cast<int>(reinterpret_cast<uintptr_t>(task)));
            hasCtx = 0;
        }
    }
    uint32_t rbos[6];
    int count = 0;
    for (int i = 25; i <= 30; ++i) {
        if (self[i] != 0) {
            rbos[count++] = self[i];
        }
    }
    if (count != 0) {
        if (hasCtx != 0) {
            glDeleteRenderbuffers(count, reinterpret_cast<const GLuint *>(rbos));
            glf::App::Self *inst3 = reinterpret_cast<glf::App::Self *>(glf::App::GetInstance());
            glf::App::HasContext(inst3);
        } else {
            uint32_t *task = static_cast<uint32_t *>(g4_op_new(68));
            glf::Task::Construct(reinterpret_cast<glf::Task::Self *>(task), true);
            task[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_207C368));
            task[9] = drv;
            task[10] = static_cast<uint32_t>(count);
            __builtin_memcpy(&task[11], rbos, static_cast<size_t>(count) * 4u);
            sub_D8DC70(static_cast<int>(reinterpret_cast<uintptr_t>(task)));
        }
    }
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTargetMSAA::v_bind() {
    g4_s7_dfae00(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTargetMSAA::v_unbind() {
    g4_call_dfb1d0(reinterpret_cast<uint32_t *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTargetMSAA::v_compileAttachment(int32_t a, int32_t b, const IMultipleRenderTarget::SAttachment & att, uint32_t c) {
    g4_s7_dfb600(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(static_cast<uintptr_t>(a)), static_cast<uint32_t>(b), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(att)))), static_cast<uint32_t>(c));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderBuffer::~CRenderBuffer() {
    g4_s7_dda8a0(this);
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderBuffer::v_unbind() {
    g4_s7_ddaae0(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CFramebuffer::~CFramebuffer() = default;

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CFramebuffer::v_bind() {
    g4_s7_de0610(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::~CBuffer() {
    char *raw = reinterpret_cast<char *>(this);
    uint8_t v1 = *reinterpret_cast<uint8_t *>(raw + 34);
    if ((v1 & 0x10) != 0) {
        uint16_t v2 = *reinterpret_cast<uint16_t *>(raw + 62);
        if ((v2 & 2) != 0) {
            void *v3 = *reinterpret_cast<void **>(raw + 16);
            if ((v2 & 4) != 0) {
                glitch::core::releaseProcessBuffer(reinterpret_cast<glitch::core::Self *>(v3));
            } else {
                gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(v3)));
            }
            v1 = *reinterpret_cast<uint8_t *>(raw + 34);
        } else {
            g4_s7_cbuffer_unmap(this);
            v1 = *reinterpret_cast<uint8_t *>(raw + 34);
        }
    }
    if ((v1 & 4) != 0) {
        g4_s7_cbuffer_unbind(this, 0, 0);
    }
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_bindImpl(uint32_t a, uint32_t b) {
    g4_s7_deb430(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(a), static_cast<uint32_t>(b));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_unbindImpl(uint32_t a, uint32_t b) {
    g4_s7_dda150(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void * CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_mapImpl(uint32_t a, uint32_t b, uint32_t c, uint32_t d) const {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_call_de0970(reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(a), static_cast<uint32_t>(b), static_cast<int32_t>(c), static_cast<int32_t>(d))));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_unmapImpl() const {
    g4_s7_ddb070(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))));
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_cloneImpl(const void * desc) const {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de0790(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(desc))));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_subDataImpl(uint32_t a, uint32_t b, const void * c, uint32_t d, uint32_t e) const {
    g4_s7_deb1e0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this))), static_cast<uint32_t>(a), static_cast<uint32_t>(b), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(c))), static_cast<uint32_t>(d), static_cast<uint32_t>(e));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::v_updateRangesImpl(const void * ranges, uint32_t a, uint32_t b) {
    g4_s7_deb160(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(ranges))), static_cast<uint32_t>(a), static_cast<uint32_t>(b));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::~CCommonGLDriver() = default;

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::beginScene(int32_t flags) {
    return (g4_s7_de2a10(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flags))) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::endScene() {
    return (g4_s7_dcf540(reinterpret_cast<void *>(static_cast<void *>(this)))) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::v_beginScene2D() {
    g4_s7_de1160(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::v_endScene2D() {
    g4_s7_de0510(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::draw2DRectangle(const glitch::core::rect<int32_t> & r1, const glitch::core::rect<int32_t> & r2, const SColor * c, const glitch::core::rect<int32_t> * clip) {
    g4_call_de1480(static_cast<int32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(r1)))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(&(r2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(c)), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(clip))));
}

template <typename DerivedT, typename FnPtrSetT>
uint32_t CCommonGLDriver<DerivedT, FnPtrSetT>::v_getMaximalPrimitiveCount() const {
    return static_cast<uint32_t>(g4_s7_dcd930());
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::createBuffer(const void * desc) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de0710(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(desc)));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::createFramebuffer(const G4GlitchDim2i & sz, void * w) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de0d10(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&(sz))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(w)));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::createRenderBuffer(const G4GlitchDim2i & sz, int32_t fmt) {
    G4GlitchIntrusivePtrSret out{};
    g4_call_dde570(reinterpret_cast<int32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&(sz)))), static_cast<int32_t>(fmt));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::createRenderTargetImpl(const void * tex, uint8_t a, int32_t aa) {
    G4GlitchIntrusivePtrSret out{};
    g4_call_de0dd0(reinterpret_cast<int32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(tex))), static_cast<int32_t>(a), static_cast<int32_t>(aa));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::v_createMultipleRenderTargetImpl(int32_t aa) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de0f40(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(aa));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::v_createQueryImpl(int32_t qt) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de1030(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(qt));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::beginQueryImpl(const void * q) {
    g4_s7_dd9f50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(q)));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::endQueryImpl(const void * q) {
    g4_s7_dd9fa0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(q)));
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::v_createSyncImpl(int32_t st) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de10e0(reinterpret_cast<void *>(&out), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), static_cast<uint32_t>(st));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::pushSyncImpl(const void * s) {
    g4_call_dda3b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<int32_t *>(const_cast<void *>(static_cast<const void *>(s))));
}

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::readFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, int32_t rot, void * dst) {
    return (g4_s7_dea660(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(r)))), static_cast<uint32_t>(fmt), static_cast<uint32_t>(a), static_cast<uint32_t>(fl), static_cast<uint32_t>(rot), reinterpret_cast<void *>(dst))) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) {
    return (g4_s7_dcee00()) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::v_captureFramebufferImpl(const void * t, const glitch::core::vector2d<int32_t> & p, const glitch::core::rect<int32_t> & r, uint8_t m, int32_t f, bool b) {
    return (g4_s7_dcd940()) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::clearBuffersImpl(int32_t flags) {
    g4_s7_dfa580(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flags));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::setViewportImpl(const glitch::core::rect<int32_t> & vp) {
    g4_s7_de2270(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(vp)))));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::flushImpl(uint32_t flags) {
    g4_s7_de38a0(reinterpret_cast<void *>(static_cast<void *>(this)), static_cast<uint32_t>(flags));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::drawImpl(const void * vs, const void * ps, CDriverBinding ** bd) {
    g4_s7_df9a40(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(vs))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(ps))));
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::v_redrawImpl(const void * ps, CDriverBinding ** bd) {
    g4_s7_debbc0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(ps))));
}

template <typename DerivedT, typename FnPtrSetT>
G4GlitchIntrusivePtrSret CCommonGLDriver<DerivedT, FnPtrSetT>::createTextureImpl(const char * name, const void * desc) {
    G4GlitchIntrusivePtrSret out{};
    g4_s7_de0c10(reinterpret_cast<void *>(&out), reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(name))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(desc))));
    return out;
}

template <typename DerivedT, typename FnPtrSetT>
bool CCommonGLDriver<DerivedT, FnPtrSetT>::recreateTextureImpl(const void * tex, const void * desc) {
    return (g4_s7_dd0a60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(tex))), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(desc))))) != 0;
}

template <typename DerivedT, typename FnPtrSetT>
void CCommonGLDriver<DerivedT, FnPtrSetT>::v_commitCurrentMaterial() {
    g4_s7_dec450(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename ShaderHandlerBaseT>
CProgrammableGLDriver<ShaderHandlerBaseT>::~CProgrammableGLDriver() = default;

template <typename ShaderHandlerBaseT>
int32_t CProgrammableGLDriver<ShaderHandlerBaseT>::v_getDriverType() const {
    return static_cast<int32_t>(g4_s7_dcb9e0());
}

template <typename ShaderHandlerBaseT>
void CProgrammableGLDriver<ShaderHandlerBaseT>::setTransformImpl(int32_t st, const glitch::core::CMatrix4<float> & m, const glitch::core::aabbox3d<float> & b, uint32_t f) {
    g4_call_de3520(reinterpret_cast<uint32_t *>(static_cast<void *>(this)), static_cast<int32_t>(st), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&(m)))), reinterpret_cast<uint32_t *>(const_cast<void *>(static_cast<const void *>(&(b)))), static_cast<int32_t>(f));
}

template <typename ShaderHandlerBaseT>
void CProgrammableGLDriver<ShaderHandlerBaseT>::v_restoreShadowState() {
    g4_s7_dec580(reinterpret_cast<void *>(static_cast<void *>(this)));
}

template <typename ShaderHandlerBaseT>
bool CProgrammableGLDriver<ShaderHandlerBaseT>::v_writeFramebufferImpl(const glitch::core::rect<int32_t> & r, int32_t fmt, uint32_t a, int32_t fl, const void * src) {
    return (g4_s7_dcfec0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<void *>(this))))) != 0;
}

template <typename ShaderHandlerBaseT>
uint32_t CProgrammableGLDriver<ShaderHandlerBaseT>::v_getMaxUserClipPlanes() const {
    return static_cast<uint32_t>(g4_s7_dcb9d0(reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(this)))));
}

template <typename ShaderHandlerBaseT>
void CProgrammableGLDriver<ShaderHandlerBaseT>::v_onClearMaterial() {
    g4_s7_dcb9c0();
}

COpenGLES2Driver::~COpenGLES2Driver() {
    IVideoDriver::clearImplementationDependentData(reinterpret_cast<IVideoDriver::Self *>(this));
}

int32_t COpenGLES2Driver::v_getDriverType() const {
    return static_cast<int32_t>(g4_s7_d8a500());
}

bool COpenGLES2Driver::initDriverWithGlf(const G4GlfPlatformInfo & info) {
    return (g4_s7_d8a4c0(reinterpret_cast<void *>(static_cast<void *>(this)), reinterpret_cast<void *>(const_cast<void *>(static_cast<const void *>(&(info)))))) != 0;
}

// [W26-S7B Tasks] 4 glf::Task subclasses (x86 D0 -> glf::Task::opDelete; derived-only cleanup)
CCommonGLDriverBase::CBufferBase::CSubDataImplTask::~CSubDataImplTask() {
    if (m_buffer != nullptr) {
        ::sub_5459C0(reinterpret_cast<volatile int32_t *>(m_buffer));
    }
}

int CCommonGLDriverBase::CBufferBase::CSubDataImplTask::Run() {
    return g4_s7_dcec10(static_cast<void *>(this));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTarget::CDeleteFramebufferTask::~CDeleteFramebufferTask() = default;

template <typename DerivedT, typename FnPtrSetT>
int CCommonGLDriver<DerivedT, FnPtrSetT>::CRenderTarget::CDeleteFramebufferTask::Run() {
    return g4_s7_dd9ff0(static_cast<void *>(this));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CDeleteRenderbuffersTask::~CDeleteRenderbuffersTask() = default;

template <typename DerivedT, typename FnPtrSetT>
int CCommonGLDriver<DerivedT, FnPtrSetT>::CDeleteRenderbuffersTask::Run() {
    return g4_s7_dda110(static_cast<void *>(this));
}

template <typename DerivedT, typename FnPtrSetT>
CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::CDeleteBufferTask::~CDeleteBufferTask() = default;

template <typename DerivedT, typename FnPtrSetT>
int CCommonGLDriver<DerivedT, FnPtrSetT>::CBuffer::CDeleteBufferTask::Run() {
    return g4_s7_dcece0(static_cast<void *>(this));
}

template class CCommonGLDriver<G4GLES2ProgDrv, detail::CProgrammableGLFunctionPointerSet>;
template class CProgrammableGLDriver<CProgrammableShaderHandlerBase<CGLSLShaderHandler>>;

static void VerifyGlitchVideoS7BCLayouts() {
    static_assert(sizeof(C2DDriver) == 32 && alignof(C2DDriver) == 4 && offsetof(TailProbe<C2DDriver>, m_tailByte) == 31, "C2DDriver");
    static_assert(sizeof(CBatchDriver) == 976 && alignof(CBatchDriver) == 4 && offsetof(TailProbe<CBatchDriver>, m_tailByte) == 968, "CBatchDriver");
    static_assert(sizeof(G4GLES2CommonDrv) == 3020 && alignof(G4GLES2CommonDrv) == 4 && offsetof(TailProbe<G4GLES2CommonDrv>, m_tailByte) == 3012, "G4GLES2CommonDrv");
    static_assert(sizeof(G4GLES2CommonDrv::CBuffer) == 64 && alignof(G4GLES2CommonDrv::CBuffer) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CBuffer>, m_tailByte) == 64, "G4GLES2CommonDrv::CBuffer");
    static_assert(sizeof(G4GLES2CommonDrv::CFramebuffer) == 64 && alignof(G4GLES2CommonDrv::CFramebuffer) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CFramebuffer>, m_tailByte) == 64, "G4GLES2CommonDrv::CFramebuffer");
    static_assert(sizeof(G4GLES2CommonDrv::CQuery) == 24 && alignof(G4GLES2CommonDrv::CQuery) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CQuery>, m_tailByte) == 24, "G4GLES2CommonDrv::CQuery");
    static_assert(sizeof(G4GLES2CommonDrv::CRenderBuffer) == 28 && alignof(G4GLES2CommonDrv::CRenderBuffer) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CRenderBuffer>, m_tailByte) == 28, "G4GLES2CommonDrv::CRenderBuffer");
    static_assert(sizeof(G4GLES2CommonDrv::CRenderTarget) == 96 && alignof(G4GLES2CommonDrv::CRenderTarget) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CRenderTarget>, m_tailByte) == 96, "G4GLES2CommonDrv::CRenderTarget");
    static_assert(sizeof(G4GLES2CommonDrv::CRenderTargetMSAA) == 128 && alignof(G4GLES2CommonDrv::CRenderTargetMSAA) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CRenderTargetMSAA>, m_tailByte) == 125, "G4GLES2CommonDrv::CRenderTargetMSAA");
    static_assert(sizeof(G4GLES2CommonDrv::CSync) == 20 && alignof(G4GLES2CommonDrv::CSync) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CSync>, m_tailByte) == 20, "G4GLES2CommonDrv::CSync");
    static_assert(sizeof(G4GLES2CommonDrv::CTexture) == 44 && alignof(G4GLES2CommonDrv::CTexture) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CTexture>, m_tailByte) == 41, "G4GLES2CommonDrv::CTexture");
    static_assert(sizeof(CCommonGLDriverBase) == 2884 && alignof(CCommonGLDriverBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase>, m_tailByte) == 2873, "CCommonGLDriverBase");
    static_assert(sizeof(CCommonGLDriverBase::CBufferBase) == 64 && alignof(CCommonGLDriverBase::CBufferBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CBufferBase>, m_tailByte) == 64, "CCommonGLDriverBase::CBufferBase");
    static_assert(sizeof(CCommonGLDriverBase::CFramebufferBase) == 64 && alignof(CCommonGLDriverBase::CFramebufferBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CFramebufferBase>, m_tailByte) == 64, "CCommonGLDriverBase::CFramebufferBase");
    static_assert(sizeof(CCommonGLDriverBase::CQueryBase) == 24 && alignof(CCommonGLDriverBase::CQueryBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CQueryBase>, m_tailByte) == 24, "CCommonGLDriverBase::CQueryBase");
    static_assert(sizeof(CCommonGLDriverBase::CRenderBufferBase) == 28 && alignof(CCommonGLDriverBase::CRenderBufferBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CRenderBufferBase>, m_tailByte) == 28, "CCommonGLDriverBase::CRenderBufferBase");
    static_assert(sizeof(CCommonGLDriverBase::CRenderTargetBase) == 96 && alignof(CCommonGLDriverBase::CRenderTargetBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CRenderTargetBase>, m_tailByte) == 96, "CCommonGLDriverBase::CRenderTargetBase");
    static_assert(sizeof(CCommonGLDriverBase::CSyncBase) == 20 && alignof(CCommonGLDriverBase::CSyncBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CSyncBase>, m_tailByte) == 20, "CCommonGLDriverBase::CSyncBase");
    static_assert(sizeof(CCommonGLDriverBase::CTextureBase) == 44 && alignof(CCommonGLDriverBase::CTextureBase) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CTextureBase>, m_tailByte) == 41, "CCommonGLDriverBase::CTextureBase");
    static_assert(sizeof(CDriverBinding) == 36 && alignof(CDriverBinding) == 4 && offsetof(TailProbe<CDriverBinding>, m_tailByte) == 36, "CDriverBinding");
    static_assert(sizeof(CGLSLShader) == 80 && alignof(CGLSLShader) == 4 && offsetof(TailProbe<CGLSLShader>, m_tailByte) == 80, "CGLSLShader");
    static_assert(sizeof(CGLSLShaderCode) == 24 && alignof(CGLSLShaderCode) == 4 && offsetof(TailProbe<CGLSLShaderCode>, m_tailByte) == 22, "CGLSLShaderCode");
    static_assert(sizeof(CGLSLShaderManager) == 144 && alignof(CGLSLShaderManager) == 4 && offsetof(TailProbe<CGLSLShaderManager>, m_tailByte) == 141, "CGLSLShaderManager");
    static_assert(sizeof(CNullDriver) == 884 && alignof(CNullDriver) == 4 && offsetof(TailProbe<CNullDriver>, m_tailByte) == 876, "CNullDriver");
    static_assert(sizeof(CNullDriver::CBuffer) == 36 && alignof(CNullDriver::CBuffer) == 4 && offsetof(TailProbe<CNullDriver::CBuffer>, m_tailByte) == 36, "CNullDriver::CBuffer");
    static_assert(sizeof(CNullDriver::CFramebuffer) == 60 && alignof(CNullDriver::CFramebuffer) == 4 && offsetof(TailProbe<CNullDriver::CFramebuffer>, m_tailByte) == 60, "CNullDriver::CFramebuffer");
    static_assert(sizeof(CNullDriver::CTexture) == 36 && alignof(CNullDriver::CTexture) == 4 && offsetof(TailProbe<CNullDriver::CTexture>, m_tailByte) == 34, "CNullDriver::CTexture");
    static_assert(sizeof(COpenGLES2Driver) == 4760 && alignof(COpenGLES2Driver) == 4 && offsetof(TailProbe<COpenGLES2Driver>, m_tailByte) == 4752, "COpenGLES2Driver");
    static_assert(sizeof(G4GLES2ProgDrv) == 4708 && alignof(G4GLES2ProgDrv) == 4 && offsetof(TailProbe<G4GLES2ProgDrv>, m_tailByte) == 4700, "G4GLES2ProgDrv");
    static_assert(sizeof(IBatchDriver) == 888 && alignof(IBatchDriver) == 4 && offsetof(TailProbe<IBatchDriver>, m_tailByte) == 880, "IBatchDriver");
    static_assert(sizeof(IDriverBinding) == 4 && alignof(IDriverBinding) == 4 && offsetof(TailProbe<IDriverBinding>, m_tailByte) == 4, "IDriverBinding");
    static_assert(sizeof(IVideoDriver) == 884 && alignof(IVideoDriver) == 4 && offsetof(TailProbe<IVideoDriver>, m_tailByte) == 876, "IVideoDriver");
    static_assert(sizeof(IVideoDriver::ICompileData) == 4 && alignof(IVideoDriver::ICompileData) == 4 && offsetof(TailProbe<IVideoDriver::ICompileData>, m_tailByte) == 4, "IVideoDriver::ICompileData");
    static_assert(sizeof(IVideoDriver::IFramebuffer) == 60 && alignof(IVideoDriver::IFramebuffer) == 4 && offsetof(TailProbe<IVideoDriver::IFramebuffer>, m_tailByte) == 60, "IVideoDriver::IFramebuffer");
    static_assert(sizeof(CAttenautionLookupTableGenerator) == 32 && alignof(CAttenautionLookupTableGenerator) == 4 && offsetof(TailProbe<CAttenautionLookupTableGenerator>, m_tailByte) == 32, "CAttenautionLookupTableGenerator");
    static_assert(sizeof(CExp2LookupTableGenerator) == 24 && alignof(CExp2LookupTableGenerator) == 4 && offsetof(TailProbe<CExp2LookupTableGenerator>, m_tailByte) == 24, "CExp2LookupTableGenerator");
    static_assert(sizeof(CExpLookupTableGenerator) == 24 && alignof(CExpLookupTableGenerator) == 4 && offsetof(TailProbe<CExpLookupTableGenerator>, m_tailByte) == 24, "CExpLookupTableGenerator");
    static_assert(sizeof(CGenericBaker) == 24 && alignof(CGenericBaker) == 4 && offsetof(TailProbe<CGenericBaker>, m_tailByte) == 23, "CGenericBaker");
    static_assert(sizeof(CLinearLookupTableGenerator) == 28 && alignof(CLinearLookupTableGenerator) == 4 && offsetof(TailProbe<CLinearLookupTableGenerator>, m_tailByte) == 28, "CLinearLookupTableGenerator");
    static_assert(sizeof(CNullShader) == 64 && alignof(CNullShader) == 4 && offsetof(TailProbe<CNullShader>, m_tailByte) == 64, "CNullShader");
    static_assert(sizeof(CNullShaderManager) == 64 && alignof(CNullShaderManager) == 4 && offsetof(TailProbe<CNullShaderManager>, m_tailByte) == 64, "CNullShaderManager");
    static_assert(sizeof(CPowLookupTableGenerator) == 24 && alignof(CPowLookupTableGenerator) == 4 && offsetof(TailProbe<CPowLookupTableGenerator>, m_tailByte) == 24, "CPowLookupTableGenerator");
    static_assert(sizeof(CSimpleTexturePolicySelector) == 12 && alignof(CSimpleTexturePolicySelector) == 4 && offsetof(TailProbe<CSimpleTexturePolicySelector>, m_tailByte) == 12, "CSimpleTexturePolicySelector");
    static_assert(sizeof(CVirtualTexture) == 48 && alignof(CVirtualTexture) == 4 && offsetof(TailProbe<CVirtualTexture>, m_tailByte) == 48, "CVirtualTexture");
    static_assert(sizeof(IBatchBaker) == 8 && alignof(IBatchBaker) == 4 && offsetof(TailProbe<IBatchBaker>, m_tailByte) == 8, "IBatchBaker");
    static_assert(sizeof(IBuffer) == 36 && alignof(IBuffer) == 4 && offsetof(TailProbe<IBuffer>, m_tailByte) == 36, "IBuffer");
    static_assert(sizeof(ICodeShaderManager) == 144 && alignof(ICodeShaderManager) == 4 && offsetof(TailProbe<ICodeShaderManager>, m_tailByte) == 141, "ICodeShaderManager");
    static_assert(sizeof(IImageWriter) == 8 && alignof(IImageWriter) == 4 && offsetof(TailProbe<IImageWriter>, m_tailByte) == 8, "IImageWriter");
    static_assert(sizeof(ILookupTableGenerator) == 20 && alignof(ILookupTableGenerator) == 4 && offsetof(TailProbe<ILookupTableGenerator>, m_tailByte) == 20, "ILookupTableGenerator");
    static_assert(sizeof(IMultipleRenderTarget) == 92 && alignof(IMultipleRenderTarget) == 4 && offsetof(TailProbe<IMultipleRenderTarget>, m_tailByte) == 89, "IMultipleRenderTarget");
    static_assert(sizeof(IQuery) == 16 && alignof(IQuery) == 4 && offsetof(TailProbe<IQuery>, m_tailByte) == 16, "IQuery");
    static_assert(sizeof(IRenderBuffer) == 20 && alignof(IRenderBuffer) == 4 && offsetof(TailProbe<IRenderBuffer>, m_tailByte) == 20, "IRenderBuffer");
    static_assert(sizeof(IRenderTarget) == 40 && alignof(IRenderTarget) == 4 && offsetof(TailProbe<IRenderTarget>, m_tailByte) == 39, "IRenderTarget");
    static_assert(sizeof(IShader) == 52 && alignof(IShader) == 4 && offsetof(TailProbe<IShader>, m_tailByte) == 50, "IShader");
    static_assert(sizeof(IShaderCode) == 12 && alignof(IShaderCode) == 4 && offsetof(TailProbe<IShaderCode>, m_tailByte) == 12, "IShaderCode");
    static_assert(sizeof(IShaderManager) == 64 && alignof(IShaderManager) == 4 && offsetof(TailProbe<IShaderManager>, m_tailByte) == 64, "IShaderManager");
    static_assert(sizeof(ISync) == 12 && alignof(ISync) == 4 && offsetof(TailProbe<ISync>, m_tailByte) == 10, "ISync");
    static_assert(sizeof(ITexture) == 36 && alignof(ITexture) == 4 && offsetof(TailProbe<ITexture>, m_tailByte) == 34, "ITexture");
    static_assert(sizeof(ITexturePolicySelector) == 8 && alignof(ITexturePolicySelector) == 4 && offsetof(TailProbe<ITexturePolicySelector>, m_tailByte) == 8, "ITexturePolicySelector");
    static_assert(sizeof(G4GlitchFPSCounter) == 52 && alignof(G4GlitchFPSCounter) == 4, "G4GlitchFPSCounter");
    static_assert(offsetof(IVideoDriver, m_fpsCounters) == 0x70, "IVideoDriver::m_fpsCounters[0]");
    static_assert(sizeof(CGLSLShaderHandler) == 8 && sizeof(CGLSLShaderHandler::Self) == 8, "CGLSLShaderHandler");
    static_assert(sizeof(CProgrammableShaderHandlerBase<CGLSLShaderHandler>) == 1688 && sizeof(CProgrammableShaderHandlerBase<CGLSLShaderHandler::Self>) == 1688, "ShaderHandlerBase");
    static_assert(sizeof(CCommonGLDriverBase::CBufferBase::CSubDataImplTask) == 56 && alignof(CCommonGLDriverBase::CBufferBase::CSubDataImplTask) == 4 && offsetof(TailProbe<CCommonGLDriverBase::CBufferBase::CSubDataImplTask>, m_tailByte) == 56, "CSubDataImplTask");
    static_assert(sizeof(G4GLES2CommonDrv::CRenderTarget::CDeleteFramebufferTask) == 44 && alignof(G4GLES2CommonDrv::CRenderTarget::CDeleteFramebufferTask) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CRenderTarget::CDeleteFramebufferTask>, m_tailByte) == 44, "CDeleteFramebufferTask");
    static_assert(sizeof(G4GLES2CommonDrv::CDeleteRenderbuffersTask) == 68 && alignof(G4GLES2CommonDrv::CDeleteRenderbuffersTask) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CDeleteRenderbuffersTask>, m_tailByte) == 68, "CDeleteRenderbuffersTask");
    static_assert(sizeof(G4GLES2CommonDrv::CBuffer::CDeleteBufferTask) == 60 && alignof(G4GLES2CommonDrv::CBuffer::CDeleteBufferTask) == 4 && offsetof(TailProbe<G4GLES2CommonDrv::CBuffer::CDeleteBufferTask>, m_tailByte) == 58, "CDeleteBufferTask");
    (void)&VerifyGlitchVideoS7BCLayouts;
}

} // namespace video
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204822C, _ZTVN6glitch5video12IBatchDriverE, 12); // [ZTV] 0x204822c
G4_BIND_VTABLE(off_2048338, _ZTVN6glitch5video12IBatchDriverE, 280); // [ZTV] 0x2048338
G4_BIND_VTABLE(off_207A54C, _ZTCN6glitch5video12CBatchDriverE0_NS0_12IBatchDriverE, 12); // [ZTC] 0x207a54c
G4_BIND_VTABLE(off_207A658, _ZTCN6glitch5video12CBatchDriverE0_NS0_12IBatchDriverE, 280); // [ZTC] 0x207a658
G4_BIND_VTABLE(off_207A688, _ZTTN6glitch5video12CBatchDriverE, 8); // [ZTT_SUB_VTT] 0x207a688
G4_BIND_VTABLE(off_207A6CC, _ZTVN6glitch5video12CBatchDriverE, 12); // [ZTV] 0x207a6cc
G4_BIND_VTABLE(off_207A7D8, _ZTVN6glitch5video12CBatchDriverE, 280); // [ZTV] 0x207a7d8
G4_BIND_VTABLE(off_207A7F0, _ZTVN6glitch5video14CDriverBindingE, 8); // [ZTV] 0x207a7f0
G4_BIND_VTABLE(off_207A808, _ZTVN6glitch5video14IDriverBindingE, 8); // [ZTV] 0x207a808
G4_BIND_VTABLE(off_207A820, _ZTVN6glitch5video12IVideoDriver12ICompileDataE, 8); // [ZTV] 0x207a820
G4_BIND_VTABLE(off_207A88C, _ZTCN6glitch5video12IVideoDriverE0_NS_2io26IAttributeExchangingObjectE, 12); // [ZTC] 0x207a88c
G4_BIND_VTABLE(off_207A8EC, _ZTVN6glitch5video12IVideoDriverE, 12); // [ZTV] 0x207a8ec
G4_BIND_VTABLE(off_207A9E0, _ZTVN6glitch5video12IVideoDriverE, 256); // [ZTV] 0x207a9e0
G4_BIND_VTABLE(off_207AA08, _ZTVN6glitch5video11CNullDriver7CBufferE, 8); // [ZTV] 0x207aa08
G4_BIND_VTABLE(off_207AA48, _ZTVN6glitch5video11CNullDriver8CTextureE, 8); // [ZTV] 0x207aa48
G4_BIND_VTABLE(off_207AAC8, _ZTVN6glitch5video11CNullDriver12CFramebufferE, 8); // [ZTV] 0x207aac8
G4_BIND_VTABLE(off_207AC54, _ZTTN6glitch5video11CNullDriverE, 4); // [ZTT_SUB_VTT] 0x207ac54
G4_BIND_VTABLE(off_207AC8C, _ZTVN6glitch5video11CNullDriverE, 12); // [ZTV] 0x207ac8c
G4_BIND_VTABLE(off_207AD84, _ZTVN6glitch5video11CNullDriverE, 260); // [ZTV] 0x207ad84
G4_BIND_VTABLE(off_207ADA8, _ZTVN6glitch5video11CNullShaderE, 8); // [ZTV] 0x207ada8
G4_BIND_VTABLE(off_207ADE8, _ZTVN6glitch5video18CNullShaderManagerE, 8); // [ZTV] 0x207ade8
G4_BIND_VTABLE(off_207AE08, _ZTVN6glitch5video19CCommonGLDriverBase11CBufferBaseE, 8); // [ZTV] 0x207ae08
G4_BIND_VTABLE(off_207AE48, _ZTVN6glitch5video19CCommonGLDriverBase12CTextureBaseE, 8); // [ZTV] 0x207ae48
G4_BIND_VTABLE(off_207AEC8, _ZTVN6glitch5video19CCommonGLDriverBase16CFramebufferBaseE, 8); // [ZTV] 0x207aec8
G4_BIND_VTABLE(off_207AEF0, _ZTVN6glitch5video19CCommonGLDriverBase10CQueryBaseE, 8); // [ZTV] 0x207aef0
G4_BIND_VTABLE(off_207AF10, _ZTVN6glitch5video19CCommonGLDriverBase9CSyncBaseE, 8); // [ZTV] 0x207af10
G4_BIND_VTABLE(off_207B074, _ZTTN6glitch5video19CCommonGLDriverBaseE, 4); // [ZTT_SUB_VTT] 0x207b074
G4_BIND_VTABLE(off_207B0AC, _ZTVN6glitch5video19CCommonGLDriverBaseE, 12); // [ZTV] 0x207b0ac
G4_BIND_VTABLE(off_207B1A0, _ZTVN6glitch5video19CCommonGLDriverBaseE, 256); // [ZTV] 0x207b1a0
G4_BIND_VTABLE(off_207B1C8, _ZTVN6glitch5video11CGLSLShaderE, 8); // [ZTV] 0x207b1c8
G4_BIND_VTABLE(off_207B1F0, _ZTVN6glitch5video15CGLSLShaderCodeE, 8); // [ZTV] 0x207b1f0
G4_BIND_VTABLE(off_207B228, _ZTVN6glitch5video18CGLSLShaderManagerE, 8); // [ZTV] 0x207b228
G4_BIND_VTABLE(off_207B704, _ZTTN6glitch5video16COpenGLES2DriverE, 4); // [ZTT_SUB_VTT] 0x207b704
G4_BIND_VTABLE(off_207B74C, _ZTVN6glitch5video16COpenGLES2DriverE, 12); // [ZTV] 0x207b74c
G4_BIND_VTABLE(off_207B844, _ZTVN6glitch5video16COpenGLES2DriverE, 260); // [ZTV] 0x207b844
G4_BIND_VTABLE(off_207B868, _ZTVN6glitch5video13CGenericBakerE, 8); // [ZTV] 0x207b868
G4_BIND_VTABLE(off_207C328, _ZTVN6glitch5video19CCommonGLDriverBase17CRenderTargetBaseE, 8); // [ZTV] 0x207c328
G4_BIND_VTABLE(off_207C348, _ZTVN6glitch5video21IMultipleRenderTargetE, 8); // [ZTV] 0x207c348
G4_BIND_VTABLE(off_207C388, _ZTVN6glitch5video13IRenderBufferE, 8); // [ZTV] 0x207c388
G4_BIND_VTABLE(off_207C4B0, _ZTVN6glitch5video9C2DDriverE, 8); // [ZTV] 0x207c4b0
G4_BIND_VTABLE(off_207C4D0, _ZTVN6glitch5video19CCommonGLDriverBase11CBufferBase16CSubDataImplTaskE, 8); // [ZTV] 0x207c4d0
G4_BIND_VTABLE(off_2080248, _ZTVN6glitch5video7IBufferE, 8); // [ZTV] 0x2080248
G4_BIND_VTABLE(off_2080288, _ZTVN6glitch5video6IQueryE, 8); // [ZTV] 0x2080288
G4_BIND_VTABLE(off_20802A8, _ZTVN6glitch5video13IRenderTargetE, 8); // [ZTV] 0x20802a8
G4_BIND_VTABLE(off_20802C8, _ZTVN6glitch5video5ISyncE, 8); // [ZTV] 0x20802c8
G4_BIND_VTABLE(off_2080360, _ZTVN6glitch5video32CAttenautionLookupTableGeneratorE, 8); // [ZTV] 0x2080360
G4_BIND_VTABLE(off_20803D0, _ZTVN6glitch5video22ITexturePolicySelectorE, 8); // [ZTV] 0x20803d0
G4_BIND_VTABLE(off_20803E8, _ZTVN6glitch5video28CSimpleTexturePolicySelectorE, 8); // [ZTV] 0x20803e8
G4_BIND_VTABLE(off_2080428, _ZTVN6glitch5video15CVirtualTextureE, 8); // [ZTV] 0x2080428
G4_BIND_VTABLE(off_20804A8, _ZTVN6glitch5video8ITextureE, 8); // [ZTV] 0x20804a8
G4_BIND_VTABLE(off_2080888, _ZTVN6glitch5video18ICodeShaderManagerE, 8); // [ZTV] 0x2080888
G4_BIND_VTABLE(off_20808A8, _ZTVN6glitch5video7IShaderE, 8); // [ZTV] 0x20808a8
G4_BIND_VTABLE(off_20808D0, _ZTVN6glitch5video11IShaderCodeE, 8); // [ZTV] 0x20808d0
G4_BIND_VTABLE(off_2080908, _ZTVN6glitch5video14IShaderManagerE, 8); // [ZTV] 0x2080908
G4_BIND_VTABLE(off_2080980, _ZTVN6glitch5video21ILookupTableGeneratorE, 8); // [ZTV] 0x2080980
// Bound 55 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
