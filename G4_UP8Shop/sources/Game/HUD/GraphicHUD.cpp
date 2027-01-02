#include "Game/HUD/GraphicHUD.h"

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <new>


// ============================================================================
// IGraphicHUD / GraphicHUD
// ============================================================================

void IGraphicHUD::VerifyLayout()
{
    static_assert(sizeof(G4Rectf) == 0x10, "G4Rectf size mismatch");
    static_assert(alignof(G4Rectf) == 4, "G4Rectf align mismatch");
    static_assert(sizeof(IGraphicHUD) == 0x04, "IGraphicHUD size mismatch");
    static_assert(alignof(IGraphicHUD) == 4, "IGraphicHUD align mismatch");
}

// Binary VA: 0x818810 (D1) / 0x818b00 (D0)
IGraphicHUD::~IGraphicHUD()
{
}

void GraphicHUD::VerifyLayout()
{
    static_assert(sizeof(GraphicHUD) == 0x08, "GraphicHUD size mismatch");
    static_assert(alignof(GraphicHUD) == 4, "GraphicHUD align mismatch");
    static_assert(offsetof(GraphicHUD, m_impl) == 0x04, "GraphicHUD::m_impl offset mismatch");
}

// Binary VA: 0x801ba0
GraphicHUD::GraphicHUD(IGraphicHUD *impl)
    : m_impl(impl)
{
}

// Binary VA: 0x7f3fe0 (D1) / 0x7f4190 (D0)
GraphicHUD::~GraphicHUD()
{
}

// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_7F3FE0  (binary VA: 0x7f3fe0)
// Original: sub_7F3FE0
// ----------------------------------------------------------------------------
uint32_t * sub_7F3FE0(uint32_t *a1)
{
  reinterpret_cast<GraphicHUD *>(a1)->GraphicHUD::~GraphicHUD();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4190  (binary VA: 0x7f4190)
// Original: sub_7F4190
// ----------------------------------------------------------------------------
void sub_7F4190(uint32_t *a1)
{
  reinterpret_cast<GraphicHUD *>(a1)->GraphicHUD::~GraphicHUD();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_801BA0  (binary VA: 0x801ba0)
// Original: sub_801BA0
// ----------------------------------------------------------------------------
uint32_t * sub_801BA0(uint32_t *a1, int a2)
{
  new (a1) GraphicHUD(reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(a2)));
  return a1;
}



// ============================================================================
// Address:   0x801be0 (size: 27 bytes)
// Symbol:    sub_801BE0
// Demangled: sub_801BE0
// ============================================================================
int (***sub_801BE0(int a1))(uint32_t)
{
  int (***result)(uint32_t);

  result = *(int (****)(uint32_t))(a1 + 4);
  if ( result != nullptr )
    return (int (***)(uint32_t))(**result)(*(uint32_t *)(a1 + 4));
  return result;
}
// ----------------------------------------------------------------------------
// Function: sub_801C00  (binary VA: 0x801c00)
// Original: sub_801C00
// ----------------------------------------------------------------------------
int sub_801C00(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 4));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801C20  (binary VA: 0x801c20)
// Original: sub_801C20
// ----------------------------------------------------------------------------
int sub_801C20(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 8, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801C50  (binary VA: 0x801c50)
// Original: sub_801C50
// ----------------------------------------------------------------------------
int sub_801C50(const void *a1_raw, const void *a2, uint8_t a3, int a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801C90  (binary VA: 0x801c90)
// Original: sub_801C90
// ----------------------------------------------------------------------------
int sub_801C90(int a1, int a2, int a3)
{
  int v3;
  int result;

  v3 = *(uint32_t *)(a1 + 4);
  result = 0;
  if ( v3 != 0 )
    return G4_VCALL<int>(v3, 16, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801CC0  (binary VA: 0x801cc0)
// Original: sub_801CC0
// ----------------------------------------------------------------------------
int sub_801CC0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 20, a2, a3, a4, a5, a6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801D10  (binary VA: 0x801d10)
// Original: sub_801D10
// ----------------------------------------------------------------------------
int sub_801D10(const void *a1_raw, const void *a2, uint8_t a3, const void *a4, int a5)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 24, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801D60  (binary VA: 0x801d60)
// Original: sub_801D60
// ----------------------------------------------------------------------------
int sub_801D60(int a1, int a2, int a3, int a4, uint8_t a5)
{
  int v5;

  v5 = *(uint32_t *)(a1 + 4);
  if ( v5 != 0 )
    return G4_VCALL<int>(v5, 76, a2, a3, a4, a5);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: sub_801DB0  (binary VA: 0x801db0)
// Original: sub_801DB0
// ----------------------------------------------------------------------------
int sub_801DB0(int a1, int a2, uint8_t a3, int a4, int a5)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 80, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801E00  (binary VA: 0x801e00)
// Original: sub_801E00
// ----------------------------------------------------------------------------
int sub_801E00(int a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 48, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801E40  (binary VA: 0x801e40)
// Original: sub_801E40
// ----------------------------------------------------------------------------
int sub_801E40(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 28, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801E70  (binary VA: 0x801e70)
// Original: sub_801E70
// ----------------------------------------------------------------------------
int sub_801E70(const void *a1_ptr, int a2, int a3, const void *a4_ptr, const void *a5_ptr)
{
  int a5 = (int)(uintptr_t)a5_ptr;
  int a1 = (int)(uintptr_t)a1_ptr;
  int a4 = (int)(uintptr_t)a4_ptr;
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 52, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801EB0  (binary VA: 0x801eb0)
// Original: sub_801EB0
// ----------------------------------------------------------------------------
int sub_801EB0(int a1, int a2, int a3, int a4, int a5, int a6, uint8_t a7)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 32, a2, a3, a4, a5, a6, a7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801F00  (binary VA: 0x801f00)
// Original: sub_801F00
// ----------------------------------------------------------------------------
int sub_801F00(int a1, int a2, int a3, int a4, int a5, int a6, uint8_t a7)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 36, a2, a3, a4, a5, a6, a7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801F50  (binary VA: 0x801f50)
// Original: sub_801F50
// ----------------------------------------------------------------------------
int sub_801F50(int a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 56, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801F90  (binary VA: 0x801f90)
// Original: sub_801F90
// ----------------------------------------------------------------------------
int sub_801F90(int a1, int a2, int a3, uint8_t a4, int a5)
{
  return (*(int (**)(uint32_t, int, int, uint32_t, int))(**(uint32_t **)(a1 + 4) + 60))(
           *(uint32_t *)(a1 + 4),
           a2,
           a3,
           a4,
           a5);
}

// ----------------------------------------------------------------------------
// Function: sub_801FD0  (binary VA: 0x801fd0)
// Original: sub_801FD0
// ----------------------------------------------------------------------------
int sub_801FD0(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a1 + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 64, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_818810  (binary VA: 0x818810)
// Original: sub_818810
// ----------------------------------------------------------------------------
uint32_t * sub_818810(uint32_t *a1)
{
  reinterpret_cast<IGraphicHUD *>(a1)->IGraphicHUD::~IGraphicHUD();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818B00  (binary VA: 0x818b00)
// Original: sub_818B00
// ----------------------------------------------------------------------------
void sub_818B00(uint32_t *a1)
{
  reinterpret_cast<IGraphicHUD *>(a1)->IGraphicHUD::~IGraphicHUD();
  opDelete(a1);
}


// === P3A_VTABLE_BIND_BEGIN (Moved from CoreAppBridges.cpp) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205B428, _ZTV10GraphicHUD, 8); // [ZTV] 0x205b428
G4_BIND_VTABLE(off_205B6A8, _ZTV11IGraphicHUD, 8); // [ZTV] 0x205b6a8
// === P3A_VTABLE_BIND_END ===
