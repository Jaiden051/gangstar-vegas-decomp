#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_HolderT_double_.h"

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_double_id_90764b::From  (binary VA: 0x13cfda0)
// Original: grapher::HolderT<double>::From
// ----------------------------------------------------------------------------
grapher::HolderT<double> * grapher::HolderT_double_id_90764b::From(grapher::HolderT<double> *self, const int *a2)
{
  self->HolderT<double>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_double_id_90764b::From  (binary VA: 0x13cfdc0)
// Original: grapher::HolderT<double>::From
// ----------------------------------------------------------------------------
grapher::HolderT<double> * grapher::HolderT_double_id_90764b::From(grapher::HolderT<double> *self, const float *a2)
{
  self->HolderT<double>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_double_id_90764b::From  (binary VA: 0x13cfde0)
// Original: grapher::HolderT<double>::From
// ----------------------------------------------------------------------------
grapher::HolderT<double> * grapher::HolderT_double_id_90764b::From(grapher::HolderT<double> *self, const double *a2)
{
  double v;
  std::memcpy(&v, a2, sizeof(v));
  self->HolderT<double>::From(v);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_double_id_90764b::From  (binary VA: 0x13cfe00)
// Original: grapher::HolderT<double>::From
// ----------------------------------------------------------------------------
grapher::HolderT<double> * grapher::HolderT_double_id_90764b::From(grapher::HolderT<double> *self, const bool *a2)
{
  self->HolderT<double>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_double_id_90764b::From  (binary VA: 0x13cfe30)
// Original: grapher::HolderT<double>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_double_id_90764b::From(int a1, const char **a2)
{
  reinterpret_cast<grapher::HolderT<double> *>(static_cast<uintptr_t>(a1))->HolderT<double>::From(
      *reinterpret_cast<const G4CowStringSlot *>(a2));
  return a1;
}


