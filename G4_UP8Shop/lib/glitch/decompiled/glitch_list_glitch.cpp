#include "Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "glitch_list_glitch.h"
extern "C" void g4r_d82930(void);

// ----------------------------------------------------------------------------
// Function: g4_std::list_collada_CRootSceneNode_S_aed553::Destroy  (binary VA: 0xd82930)
// Original: std::list<glitch::collada::CRootSceneNode::SSceneNodeAliasInfo,glitch::core::SAllocator<glitch::collada::CRootSceneNode::SSceneNodeAliasInfo,(glitch::memory::E_MEMORY_HINT)0>>::~list
// ----------------------------------------------------------------------------
void g4_std::list_collada_CRootSceneNode_S_aed553::Destroy(std::list<glitch::collada::CRootSceneNode::SSceneNodeAliasInfo, glitch::core::SAllocator<glitch::collada::CRootSceneNode::SSceneNodeAliasInfo, (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_d82930)((uint32_t)(uintptr_t)self);
}


