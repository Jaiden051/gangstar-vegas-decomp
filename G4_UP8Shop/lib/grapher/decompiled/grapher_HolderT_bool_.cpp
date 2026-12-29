#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_HolderT_bool_.h"

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_bool_id_87484c::From  (binary VA: 0x13cfe70)
// Original: grapher::HolderT<bool>::From
// ----------------------------------------------------------------------------
grapher::HolderT<bool> * grapher::HolderT_bool_id_87484c::From(grapher::HolderT<bool> *self, const int *a2)
{
  self->HolderT<bool>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_bool_id_87484c::From  (binary VA: 0x13cfe90)
// Original: grapher::HolderT<bool>::From
// ----------------------------------------------------------------------------
grapher::HolderT<bool> * grapher::HolderT_bool_id_87484c::From(grapher::HolderT<bool> *self, const float *a2)
{
  self->HolderT<bool>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_bool_id_87484c::From  (binary VA: 0x13cfeb0)
// Original: grapher::HolderT<bool>::From
// ----------------------------------------------------------------------------
grapher::HolderT<bool> * grapher::HolderT_bool_id_87484c::From(grapher::HolderT<bool> *self, const double *a2)
{
  double v;
  std::memcpy(&v, a2, sizeof(v));
  self->HolderT<bool>::From(v);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_bool_id_87484c::From  (binary VA: 0x13cfed0)
// Original: grapher::HolderT<bool>::From
// ----------------------------------------------------------------------------
grapher::HolderT<bool> * grapher::HolderT_bool_id_87484c::From(grapher::HolderT<bool> *self, const bool *a2)
{
  self->HolderT<bool>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_bool_id_87484c::From  (binary VA: 0x13cfee0)
// Original: grapher::HolderT<bool>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_bool_id_87484c::From(int a1, uint32_t *a2)
{
  reinterpret_cast<grapher::HolderT<bool> *>(static_cast<uintptr_t>(a1))->HolderT<bool>::From(
      *reinterpret_cast<const G4CowStringSlot *>(a2));
  return a1;
}


