#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_HolderT_float_.h"

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_float_id_458ea9::From  (binary VA: 0x13cfcf0)
// Original: grapher::HolderT<float>::From
// ----------------------------------------------------------------------------
grapher::HolderT<float> * grapher::HolderT_float_id_458ea9::From(grapher::HolderT<float> *self, const int *a2)
{
  self->HolderT<float>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_float_id_458ea9::From  (binary VA: 0x13cfd10)
// Original: grapher::HolderT<float>::From
// ----------------------------------------------------------------------------
grapher::HolderT<float> * grapher::HolderT_float_id_458ea9::From(grapher::HolderT<float> *self, const float *a2)
{
  self->HolderT<float>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_float_id_458ea9::From  (binary VA: 0x13cfd20)
// Original: grapher::HolderT<float>::From
// ----------------------------------------------------------------------------
grapher::HolderT<float> * grapher::HolderT_float_id_458ea9::From(grapher::HolderT<float> *self, const double *a2)
{
  double v;
  std::memcpy(&v, a2, sizeof(v));
  self->HolderT<float>::From(v);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_float_id_458ea9::From  (binary VA: 0x13cfd40)
// Original: grapher::HolderT<float>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_float_id_458ea9::From(grapher::HolderT<float> *self, const bool *a2)
{
  self->HolderT<float>::From(*a2);
  return *a2 ? 1065353216 : 0;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_float_id_458ea9::From  (binary VA: 0x13cfd60)
// Original: grapher::HolderT<float>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_float_id_458ea9::From(int a1, const char **a2)
{
  reinterpret_cast<grapher::HolderT<float> *>(static_cast<uintptr_t>(a1))->HolderT<float>::From(
      *reinterpret_cast<const G4CowStringSlot *>(a2));
  return a1;
}


