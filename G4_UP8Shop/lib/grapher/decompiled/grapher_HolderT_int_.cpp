#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_HolderT_int_.h"

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_int_id_fe4c74::From  (binary VA: 0x13cfc80)
// Original: grapher::HolderT<int>::From
// ----------------------------------------------------------------------------
grapher::HolderT<int> * grapher::HolderT_int_id_fe4c74::From(grapher::HolderT<int> *self, const int *a2)
{
  self->HolderT<int>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_int_id_fe4c74::From  (binary VA: 0x13cfc90)
// Original: grapher::HolderT<int>::From
// ----------------------------------------------------------------------------
grapher::HolderT<int> * grapher::HolderT_int_id_fe4c74::From(grapher::HolderT<int> *self, const float *a2)
{
  self->HolderT<int>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_int_id_fe4c74::From  (binary VA: 0x13cfca0)
// Original: grapher::HolderT<int>::From
// ----------------------------------------------------------------------------
grapher::HolderT<int> * grapher::HolderT_int_id_fe4c74::From(grapher::HolderT<int> *self, const double *a2)
{
  double v;
  std::memcpy(&v, a2, sizeof(v));
  self->HolderT<int>::From(v);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_int_id_fe4c74::From  (binary VA: 0x13cfcb0)
// Original: grapher::HolderT<int>::From
// ----------------------------------------------------------------------------
grapher::HolderT<int> * grapher::HolderT_int_id_fe4c74::From(grapher::HolderT<int> *self, const bool *a2)
{
  self->HolderT<int>::From(*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_int_id_fe4c74::From  (binary VA: 0x13cfcc0)
// Original: grapher::HolderT<int>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_int_id_fe4c74::From(int a1, const char **a2)
{
  auto *self = reinterpret_cast<grapher::HolderT<int> *>(static_cast<uintptr_t>(a1));
  self->HolderT<int>::From(*reinterpret_cast<const G4CowStringSlot *>(a2));
  return self->m_value;
}


