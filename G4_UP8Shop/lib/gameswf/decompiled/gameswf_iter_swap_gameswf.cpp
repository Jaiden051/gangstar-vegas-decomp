#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_iter_swap_gameswf.h"

// ----------------------------------------------------------------------------
// Function: g4_std::iter_swap_gameswf_ASEventDispatche_e18c22  (binary VA: 0x116c3f0)
// Original: std::iter_swap<gameswf::ASEventDispatcher::Entry *,gameswf::ASEventDispatcher::Entry *>
// ----------------------------------------------------------------------------
gameswf::Self * g4_std::iter_swap_gameswf_ASEventDispatche_e18c22(int a1, int a2)
{
  gameswf::Self *v2;
  alignas(16) gameswf::Self *v4;
  int v5;
  alignas(8) gameswf::Self *v6;
  int v7;
  int v8;
  char v9;

  v2 = *(gameswf::Self **)a1;
  v4 = *(gameswf::Self **)a1;
  if ( v4 != nullptr )
    ++*(uint16_t *)v2;
  v5 = *(uint32_t *)(a1 + 4);
  v6 = *(gameswf::Self **)(a1 + 8);
  if ( v6 != nullptr )
    ++*(uint16_t *)v6;
  v7 = *(uint32_t *)(a1 + 12);
  v8 = *(uint32_t *)(a1 + 16);
  v9 = *(uint8_t *)(a1 + 20);
  gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)a1, *(gameswf::Self **)a2);
  *(uint32_t *)(a1 + 4) = *(uint32_t *)(a2 + 4);
  gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(a1 + 8), *(gameswf::Self **)(a2 + 8));
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(a2 + 12);
  *(uint32_t *)(a1 + 16) = *(uint32_t *)(a2 + 16);
  *(uint8_t *)(a1 + 20) = *(uint8_t *)(a2 + 20);
  gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)a2, v4);
  *(uint32_t *)(a2 + 4) = v5;
  gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)(a2 + 8), v6);
  *(uint32_t *)(a2 + 12) = v7;
  *(uint32_t *)(a2 + 16) = v8;
  *(uint8_t *)(a2 + 20) = v9;
  sub_7E5E90(&v6);
  return sub_7E5E90(&v4);
}


