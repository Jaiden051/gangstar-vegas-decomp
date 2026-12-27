#include "Core/Utils/DecompTypes.h"
#include "glitch_intrusive_ptr_glitch.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_d36230(void);
extern "C" void g4r_d37910(void);

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy  (binary VA: 0xcf1010)
// Original: boost::intrusive_ptr<glitch::core::detail::SSharedStringHeapEntry::SData>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v1;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v2;

  v1 = *self;
  if ( *self != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
    glitch::core::detail::SSharedStringHeapEntry::SData::release(v1, v2);
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::createMaterialRendererForProfile_collada_SProfileGLES2Tra_bac17a  (binary VA: 0xd36230)
// Original: glitch::collada::createMaterialRendererForProfile<glitch::collada::SProfileGLES2Traits>
// ----------------------------------------------------------------------------
glitch::video::CMaterialRenderer::Self ** glitch::collada::createMaterialRendererForProfile_collada_SProfileGLES2Tra_bac17a(glitch::video::CMaterialRenderer::Self **a1, int a2, glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> **a3, char *a4, uint32_t *a5, int a6, int a7)
{
  return (glitch::video::CMaterialRenderer::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d36230)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::collada::createMaterialRendererForProfile_collada_SProfileNullTrai_a259b7  (binary VA: 0xd37910)
// Original: glitch::collada::createMaterialRendererForProfile<glitch::collada::SProfileNullTraits>
// ----------------------------------------------------------------------------
glitch::video::CMaterialRenderer::Self ** glitch::collada::createMaterialRendererForProfile_collada_SProfileNullTrai_a259b7(glitch::video::CMaterialRenderer::Self **a1, int a2, glitch::video::CMaterialRendererManager::Self **a3, char *a4, uint32_t *a5, int a6, char *a7)
{
  return (glitch::video::CMaterialRenderer::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d37910)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_scene_CMeshBuffer_7c3984::opAssign  (binary VA: 0xd389d0)
// Original: boost::intrusive_ptr<glitch::scene::CMeshBuffer>::operator=
// ----------------------------------------------------------------------------
volatile int32_t ** boost::intrusive_ptr_scene_CMeshBuffer_7c3984::opAssign(volatile int32_t **self, glitch::scene::CMeshBuffer *a2)
{
  volatile int32_t *v2;

  if ( a2 != nullptr )
    sub_8B1B00((volatile int32_t *)a2 + 1);
  v2 = *self;
  *self = (volatile int32_t *)a2;
  if ( v2 != nullptr )
    sub_5459C0(v2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_collada_ISceneNodeAnimat_d6ad6b::Construct  (binary VA: 0xd83f50)
// Original: boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator>::intrusive_ptr
// ----------------------------------------------------------------------------
volatile int32_t * boost::intrusive_ptr_collada_ISceneNodeAnimat_d6ad6b::Construct(boost::intrusive_ptr<glitch::collada::ISceneNodeAnimator::Self> *self, volatile int32_t **a2)
{
  volatile int32_t *result;
  bool v3;

  result = *a2;
  v3 = *a2 == nullptr;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(*a2);
  if ( !v3 )
    return sub_8B1B00((volatile int32_t *)((char *)result + *(uint32_t *)(*result - 12) + 4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_CLight_ecd8ff::Destroy  (binary VA: 0xde1b40)
// Original: boost::intrusive_ptr<glitch::video::CLight>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_video_CLight_ecd8ff::Destroy(boost::intrusive_ptr<glitch::video::CLight::Self> *self)
{
  int v1;

  v1 = *(uint32_t *)self;
  if ( *(uint32_t *)self != 0 && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    sub_5ED480((int *)(v1 + 96));
    sub_5ED480((int *)(v1 + 92));
    if ( *(uint8_t *)(v1 + 88) == 0 )
      sub_960FA0(*(uint32_t *)(v1 + 84));
    *(uint32_t *)(v1 + 84) = 0;
    opDelete((void *)v1);
  }
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_CVertexStreams_con_15ffaf::Destroy  (binary VA: 0xde1f80)
// Original: boost::intrusive_ptr<glitch::video::CVertexStreams const>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_video_CVertexStreams_con_15ffaf::Destroy(glitch::video::CVertexStreams::Self **self)
{
  glitch::video::CVertexStreams::Self *v1;

  v1 = *self;
  if ( *self != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_collada_CResFile_9616fb::opAssign  (binary VA: 0xde1fe0)
// Original: boost::intrusive_ptr<glitch::collada::CResFile>::operator=
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::collada::CResFile> * boost::intrusive_ptr_collada_CResFile_9616fb::opAssign(volatile int32_t **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    sub_8B1B00(v2 + 1);
  v3 = *self;
  *self = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  return (boost::intrusive_ptr<glitch::collada::CResFile> *)self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_CVertexStreams_f7a666::opAssign  (binary VA: 0xde2040)
// Original: boost::intrusive_ptr<glitch::video::CVertexStreams>::operator=
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::video::CVertexStreams::Self> * boost::intrusive_ptr_video_CVertexStreams_f7a666::opAssign(glitch::video::CVertexStreams::Self **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  glitch::video::CVertexStreams::Self *v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    sub_8B1B00(*a2);
  v3 = *self;
  *self = (glitch::video::CVertexStreams::Self *)v2;
  if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v3);
    gll_operator_delete_arr((int)(uintptr_t)(v3));
  }
  return (boost::intrusive_ptr<glitch::video::CVertexStreams::Self> *)self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_IVideoDriver_IFram_ca88bb::opAssign  (binary VA: 0xde29b0)
// Original: boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer>::operator=
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> * boost::intrusive_ptr_video_IVideoDriver_IFram_ca88bb::opAssign(volatile int32_t **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    sub_8B1B00(v2 + 1);
  v3 = *self;
  *self = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  return (boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *)self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_IRenderTarget_e32a5b::opAssign_27e9ae  (binary VA: 0xde2a40)
// Original: boost::intrusive_ptr<glitch::video::IRenderTarget>::operator=<glitch::video::IVideoDriver::IFramebuffer>
// ----------------------------------------------------------------------------
volatile int32_t ** boost::intrusive_ptr_video_IRenderTarget_e32a5b::opAssign_27e9ae(volatile int32_t **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    sub_8B1B00(v2 + 1);
  v3 = *self;
  *self = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_CVertexAttributeMa_435e48::Destroy  (binary VA: 0xde2aa0)
// Original: boost::intrusive_ptr<glitch::video::CVertexAttributeMap>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_video_CVertexAttributeMa_435e48::Destroy(boost::intrusive_ptr<glitch::video::CVertexAttributeMap::Self> *self)
{
  void *v1;

  v1 = *(void **)self;
  if ( *(uint32_t *)self != 0 && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
    opDelete(v1);
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_IShader_d75d29::Destroy  (binary VA: 0xe54fc0)
// Original: boost::intrusive_ptr<glitch::video::IShader>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_video_IShader_d75d29::Destroy(volatile int32_t **self)
{
  if ( *self != nullptr )
    sub_5459C0(*self);
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_IShaderCode_91f04c::Destroy  (binary VA: 0xe54ff0)
// Original: boost::intrusive_ptr<glitch::video::IShaderCode>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_video_IShaderCode_91f04c::Destroy(volatile int32_t **self)
{
  if ( *self != nullptr )
    sub_5459C0(*self);
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_ITexture_5540e8::opAssign  (binary VA: 0xe73d50)
// Original: boost::intrusive_ptr<glitch::video::ITexture>::operator=
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::video::ITexture::Self> * boost::intrusive_ptr_video_ITexture_5540e8::opAssign(boost::intrusive_ptr<glitch::video::ITexture::Self> *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2)
{
  int v2;
  int v3;
  int v4;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  v2 = *(uint32_t *)a2;
  v3 = 0;
  v6 = v2;
  if ( v2 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v2 + 4), 1u);
    v3 = v6;
  }
  v4 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  v6 = v4;
  sub_5ED480(&v6);
  return self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_io_IReadFile_c92f85::opAssign  (binary VA: 0xe95a60)
// Original: boost::intrusive_ptr<glitch::io::IReadFile>::operator=
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::io::IReadFile> * boost::intrusive_ptr_io_IReadFile_c92f85::opAssign(volatile int32_t **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    __sync_add_and_fetch(v2 + 1, 1u);
  v3 = *self;
  *self = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  return (boost::intrusive_ptr<glitch::io::IReadFile> *)self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_video_CMaterialVertexAtt_125149::opAssign  (binary VA: 0xf06df0)
// Original: boost::intrusive_ptr<glitch::video::CMaterialVertexAttributeMap>::operator=
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::video::CMaterialVertexAttributeMap::Self> * boost::intrusive_ptr_video_CMaterialVertexAtt_125149::opAssign(glitch::video::CMaterialVertexAttributeMap::Self ***self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  glitch::video::CMaterialVertexAttributeMap::Self **v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    sub_8B1B00(*a2);
  v3 = *self;
  *self = (glitch::video::CMaterialVertexAttributeMap::Self **)v2;
  if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialVertexAttributeMap::Destroy(v3);
    gll_operator_delete_arr((int)(uintptr_t)(v3));
  }
  return (boost::intrusive_ptr<glitch::video::CMaterialVertexAttributeMap::Self> *)self;
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_scene_CPVSDatabase_019302::Destroy  (binary VA: 0xf15740)
// Original: boost::intrusive_ptr<glitch::scene::CPVSDatabase>::~intrusive_ptr
// ----------------------------------------------------------------------------
void boost::intrusive_ptr_scene_CPVSDatabase_019302::Destroy(glitch::scene::CPVSDatabase **self)
{
  if ( *self != nullptr )
    glitch::scene::CPVSDatabase::drop(*self);
}

// ----------------------------------------------------------------------------
// Function: boost::intrusive_ptr_scene_CSceneNodeAnimator_de607b::Construct  (binary VA: 0xf7ae00)
// Original: boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK>::intrusive_ptr
// ----------------------------------------------------------------------------
uint32_t * boost::intrusive_ptr_scene_CSceneNodeAnimator_de607b::Construct(boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *self, const boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a2)
{
  uint32_t *result;
  bool v3;

  result = *(uint32_t **)a2;
  v3 = *(uint32_t *)a2 == 0;
  *(uint32_t *)self = *(uint32_t *)a2;
  if ( !v3 )
    __sync_add_and_fetch((uint32_t *)((char *)result + *(uint32_t *)(*result - 12) + 4), 1u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_backward_intrusive_ptr_scene_CSce_ba6c2b  (binary VA: 0xf80210)
// Original: std::copy_backward<boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *,boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *>
// ----------------------------------------------------------------------------
boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> * g4_std::copy_backward_intrusive_ptr_scene_CSce_ba6c2b(boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a1, boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a2, boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *a3)
{
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  char *v9;

  v3 = (a2 - a1) >> 2;
  if ( v3 > 0 )
  {
    v4 = (a2 - a1) >> 2;
    v9 = (char *)a3 - 4;
    v5 = -4 * v3;
    do
    {
      v6 = *(uint32_t **)((char *)a2 + 4 * v4 + v5 - 4);
      if ( v6 != nullptr )
        __sync_add_and_fetch((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 12) + 4), 1u);
      v7 = *(uint32_t **)&v9[4 * v4 + v5];
      *(uint32_t *)&v9[4 * v4 + v5] = (uint32_t)(uintptr_t)(v6);
      if ( v7 != nullptr )
        sub_5459C0((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12)));
      --v4;
    }
    while ( v4 != 0 );
    return (boost::intrusive_ptr<glitch::scene::CSceneNodeAnimatorIK> *)((char *)a3 - 4 * ((a2 - a1) >> 2));
  }
  return a3;
}


