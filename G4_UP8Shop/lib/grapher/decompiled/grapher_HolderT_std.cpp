#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherHelpers.h"
#include "grapher_HolderT_std.h"

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_string_e830be::From  (binary VA: 0x13cff60)
// Original: grapher::HolderT<std::string>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_string_e830be::From(grapher::HolderT<std::string> *self, const int *a2)
{
  self->HolderT<std::string>::From(*a2);
  return static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_value));
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_string_e830be::From  (binary VA: 0x13cfff0)
// Original: grapher::HolderT<std::string>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_string_e830be::From(grapher::HolderT<std::string> *self, const float *a2)
{
  self->HolderT<std::string>::From(*a2);
  return static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_value));
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_string_e830be::From  (binary VA: 0x13d0080)
// Original: grapher::HolderT<std::string>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_string_e830be::From(grapher::HolderT<std::string> *self, const double *a2)
{
  double v;
  std::memcpy(&v, a2, sizeof(v));
  self->HolderT<std::string>::From(v);
  return static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_value));
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_string_e830be::From  (binary VA: 0x13d0110)
// Original: grapher::HolderT<std::string>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_string_e830be::From(grapher::HolderT<std::string> *self, const bool *a2)
{
  self->HolderT<std::string>::From(*a2);
  return static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_value));
}

// ----------------------------------------------------------------------------
// Function: grapher::HolderT_string_e830be::From  (binary VA: 0x13d0160)
// Original: grapher::HolderT<std::string>::From
// ----------------------------------------------------------------------------
int grapher::HolderT_string_e830be::From(int a1, int a2)
{
  auto *self = reinterpret_cast<grapher::HolderT<std::string> *>(static_cast<uintptr_t>(a1));
  self->HolderT<std::string>::From(*reinterpret_cast<const G4CowStringSlot *>(static_cast<uintptr_t>(a2)));
  return static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_value));
}


