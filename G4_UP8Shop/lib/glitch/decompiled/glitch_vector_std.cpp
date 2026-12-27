#include "Core/Utils/DecompTypes.h"
#include "glitch_vector_std.h"












// recovered bodies (sources/Recovered)
extern "C" void g4r_cf3270(void);
extern "C" void g4r_d86ff0(void);

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_streaming_SCommand_e100f3::M_insert_aux  (binary VA: 0xcf3270)
// Original: std::vector<std::pair<glitch::streaming::SCommand,bool>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_pair_streaming_SCommand_e100f3::M_insert_aux(int a1, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_cf3270)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_vector_collada_SAnimatio_0f397e::M_fill_insert  (binary VA: 0xd86ff0)
// Original: std::vector<std::vector<glitch::collada::SAnimationClip const*,glitch::core::SAllocator<glitch::collada::SAnimationClip const*,(glitch::memory::E_MEMORY_HINT)0>>,glitch::core::SAllocator<std::vector<glitch::collada::SAnimationClip const*,glitch::core::SAllocator<glitch::collada::SAnimationClip const*,(glitch::memory::E_MEMORY_HINT)0>>,(glitch::memory::E_MEMORY_HINT)0>>::_M_fill_insert
// ----------------------------------------------------------------------------
int g4_std::vector_vector_collada_SAnimatio_0f397e::M_fill_insert(int **a1, int *a2, unsigned int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d86ff0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}


