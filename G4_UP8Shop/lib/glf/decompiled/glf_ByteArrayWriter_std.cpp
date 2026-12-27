#include "Core/Utils/DecompTypes.h"
#include "glf_ByteArrayWriter_std.h"
extern "C" void g4r_c7cd60(void);

// ----------------------------------------------------------------------------
// Function: glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::GetData  (binary VA: 0xc7b180)
// Original: glf::ByteArrayWriter<std::vector<unsigned char>>::GetData
// ----------------------------------------------------------------------------
int glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::GetData(glf::ByteArrayWriter<std::vector<unsigned char>> *self)
{
  int result;

  result = 0;
  if ( *((uint32_t *)self + 5) != 0 )
    return *((uint32_t *)self + 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::GetData_eac7b1a0  (binary VA: 0xc7b1a0)
// Original: glf::ByteArrayWriter<std::vector<unsigned char>>::GetData
// ----------------------------------------------------------------------------
int glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::GetData_eac7b1a0(glf::ByteArrayWriter<std::vector<unsigned char>> *self)
{
  int result;

  result = 0;
  if ( *((uint32_t *)self + 5) != 0 )
    return *((uint32_t *)self + 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Size  (binary VA: 0xc7b1c0)
// Original: glf::ByteArrayWriter<std::vector<unsigned char>>::Size
// ----------------------------------------------------------------------------
int glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Size(glf::ByteArrayWriter<std::vector<unsigned char>> *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Destroy  (binary VA: 0xc7b320)
// Original: glf::ByteArrayWriter<std::vector<unsigned char>>::~ByteArrayWriter
// ----------------------------------------------------------------------------
void glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Destroy(void **self)
{
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_206D898));
  if ( *(self + 1) != nullptr )
    opDelete(*(self + 1));
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_206D878));
}

// ----------------------------------------------------------------------------
// Function: glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Destroy_eac7b4c0  (binary VA: 0xc7b4c0)
// Original: glf::ByteArrayWriter<std::vector<unsigned char>>::~ByteArrayWriter
// ----------------------------------------------------------------------------
void glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Destroy_eac7b4c0(void **self)
{
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_206D898));
  if ( *(self + 1) != nullptr )
    opDelete(*(self + 1));
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_206D878));
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Write  (binary VA: 0xc7cd60)
// Original: glf::ByteArrayWriter<std::vector<unsigned char>>::Write
// ----------------------------------------------------------------------------
glf::ByteArrayWriter<std::vector<unsigned char>> * glf::ByteArrayWriter_vector_unsigned_char_aa9b8e::Write(glf::ByteArrayWriter<std::vector<unsigned char>> *self, char a2)
{
  return (glf::ByteArrayWriter<std::vector<unsigned char>> *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c7cd60)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}


