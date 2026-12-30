#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_DecoderRawCursor.h"
extern "C" void g4r_fdeb10(void);
extern "C" void g4r_fdebc0(void);
extern "C" void g4r_fdec60(void);
extern "C" void g4r_fded70(void);
extern "C" void g4r_fdee40(void);
extern "C" void g4r_fdf5e0(void);

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::HasData  (binary VA: 0xfdeb10)
// Original: vox::DecoderRawCursor::HasData
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::HasData(vox::DecoderRawCursor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fdeb10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Seek  (binary VA: 0xfdebc0)
// Original: vox::DecoderRawCursor::Seek
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::Seek(vox::DecoderRawCursor::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_fdebc0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::DecodeRef  (binary VA: 0xfdec60)
// Original: vox::DecoderRawCursor::DecodeRef
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::DecodeRef(vox::DecoderRawCursor::Self *self, void **a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fdec60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Decode  (binary VA: 0xfded70)
// Original: vox::DecoderRawCursor::Decode
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::Decode(vox::DecoderRawCursor::Self *self, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fded70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::IsSeekable  (binary VA: 0xfdee40)
// Original: vox::DecoderRawCursor::IsSeekable
// ----------------------------------------------------------------------------
bool vox::DecoderRawCursor::IsSeekable(vox::DecoderRawCursor::Self *self)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_fdee40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Serialize  (binary VA: 0xfdeed0)
// Original: vox::DecoderRawCursor::Serialize
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::Serialize(uint32_t *a1, void *a2_ptr, int a3, char a4)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  int v4;
  int v5;
  int v6;
  int v7;
  uint8_t *v8;
  void *v9;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  void *v22;
  uint8_t *v23;

  v4 = *(uint32_t *)(a2 + 200);
  v5 = a2 + 12;
  v23 = (uint8_t *)(a2 + 192);
  if ( v4 != a2 + 200 && *(uint8_t *)(v4 + 8) != 0 )
  {
    v8 = *(uint8_t **)(a2 + 192);
    if ( v8 == (uint8_t *)(a2 + 192) )
      goto LABEL_11;
    if ( v8[8] != 0 )
      v8[8] = 0;
    else
      g4_std_compat::ostream_write(a2 + 12, ",", 1);
  }
  v17 = *(void **)(a2 + 192);
  v6 = opNew(0xCu);
  if ( v6 != -8 )
    *(uint8_t *)(v6 + 8) = 1;
  sub_1901920(v6, v17);
  v18 = *(void **)(a2 + 200);
  v7 = opNew(0xCu);
  if ( v7 != -8 )
    *(uint8_t *)(v7 + 8) = 0;
  sub_1901920(v7, v18);
  g4_std_compat::ostream_write(v5, "{", 1);
  v8 = *(uint8_t **)(a2 + 192);
  if ( v8 != v23 )
  {
    if ( v8[8] != 0 )
      v8[8] = 0;
    else
      g4_std_compat::ostream_write(v5, ",", 1);
    g4_std_compat::ostream_write(v5, "\"", 1);
    g4_std_compat::ostream_write(v5, "type", 4);
    g4_std_compat::ostream_write(v5, "\":\"", 3);
    g4_std_compat::ostream_write(v5, &off_1B65FBE, 3);
    g4_std_compat::ostream_write(v5, "\"", 1);
    v8 = *(uint8_t **)(a2 + 192);
  }
LABEL_11:
  if ( (a4 & 2) == 0 || v23 == v8 )
  {
    if ( (a4 & 4) == 0 )
      goto LABEL_13;
  }
  else
  {
    if ( v8[8] != 0 )
    {
      v8[8] = 0;
      v11 = a2 + 12;
    }
    else
    {
      v11 = a2 + 12;
      g4_std_compat::ostream_write(a2 + 12, ",", 1);
    }
    g4_std_compat::ostream_write(v11, "\"", 1);
    g4_std_compat::ostream_write(v11, "compression", 11);
    g4_std_compat::ostream_write(v11, "\":\"", 3);
    g4_std_compat::ostream_write(v11, "none", 4);
    g4_std_compat::ostream_write(v11, "\"", 1);
    v8 = *(uint8_t **)(a2 + 192);
    if ( (a4 & 4) == 0 )
    {
LABEL_13:
      if ( (a4 & 8) == 0 )
        goto LABEL_14;
      goto LABEL_32;
    }
  }
  if ( v8 == v23 )
    goto LABEL_13;
  if ( v8[8] != 0 )
  {
    v8[8] = 0;
    v12 = a2 + 12;
  }
  else
  {
    v12 = a2 + 12;
    g4_std_compat::ostream_write(a2 + 12, ",", 1);
  }
  v20 = (void *)a1[1];
  g4_std_compat::ostream_write(v12, "\"", 1);
  g4_std_compat::ostream_write(v12, "channel", 7);
  g4_std_compat::ostream_write(v12, "\":", 2);
  g4_std::ostream::op_shl_int(v12, v20);
  v8 = *(uint8_t **)(a2 + 192);
  if ( (a4 & 8) == 0 )
  {
LABEL_14:
    if ( (a4 & 0x10) == 0 )
      goto LABEL_15;
    goto LABEL_36;
  }
LABEL_32:
  if ( v23 == v8 )
    goto LABEL_14;
  if ( v8[8] != 0 )
  {
    v8[8] = 0;
    v13 = a2 + 12;
  }
  else
  {
    v13 = a2 + 12;
    g4_std_compat::ostream_write(a2 + 12, ",", 1);
  }
  v21 = (void *)a1[2];
  g4_std_compat::ostream_write(v13, "\"", 1);
  g4_std_compat::ostream_write(v13, "sample_rate", 11);
  g4_std_compat::ostream_write(v13, "\":", 2);
  g4_std::ostream::op_shl_int(v13, v21);
  v8 = *(uint8_t **)(a2 + 192);
  if ( (a4 & 0x10) == 0 )
  {
LABEL_15:
    if ( (a4 & 0x20) == 0 )
      goto LABEL_16;
    goto LABEL_40;
  }
LABEL_36:
  if ( v23 == v8 )
    goto LABEL_15;
  if ( v8[8] != 0 )
  {
    v8[8] = 0;
    v14 = a2 + 12;
  }
  else
  {
    v14 = a2 + 12;
    g4_std_compat::ostream_write(a2 + 12, ",", 1);
  }
  v22 = (void *)a1[4];
  g4_std_compat::ostream_write(v14, "\"", 1);
  g4_std_compat::ostream_write(v14, "sample_count", 12);
  g4_std_compat::ostream_write(v14, "\":", 2);
  sub_192D8B0(v14, v22);
  v8 = *(uint8_t **)(a2 + 192);
  if ( (a4 & 0x20) != 0 )
  {
LABEL_40:
    if ( v23 == v8 )
      return 0;
    if ( v8[8] != 0 )
    {
      v8[8] = 0;
      v15 = a2 + 12;
    }
    else
    {
      v15 = a2 + 12;
      g4_std_compat::ostream_write(a2 + 12, ",", 1);
    }
    v16 = a1[3];
    g4_std_compat::ostream_write(v15, "\"", 1);
    g4_std_compat::ostream_write(v15, "bit_per_sample", 14);
    g4_std_compat::ostream_write(v15, "\":", 2);
    g4_std::ostream::op_shl_int(v15, v16);
    v8 = *(uint8_t **)(a2 + 192);
  }
LABEL_16:
  if ( v23 != v8 && a2 + 200 != *(uint32_t *)(a2 + 200) )
  {
    v19 = v8;
    sub_1901940(v8);
    opDelete(v19);
    v9 = *(void **)(a2 + 200);
    sub_1901940(v9);
    opDelete(v9);
    g4_std_compat::ostream_write(a2 + 12, "}", 1);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Construct  (binary VA: 0xfdf5e0)
// Original: vox::DecoderRawCursor::DecoderRawCursor
// ----------------------------------------------------------------------------
void vox::DecoderRawCursor::Construct(int a1, uint32_t *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_fdf5e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Destroy  (binary VA: 0xfdf830)
// Original: vox::DecoderRawCursor::~DecoderRawCursor
// ----------------------------------------------------------------------------
void vox::DecoderRawCursor::Destroy(vox::DecoderRawCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CD28);
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::AllowBufferReference  (binary VA: 0xfdf850)
// Original: vox::DecoderRawCursor::AllowBufferReference
// ----------------------------------------------------------------------------
int vox::DecoderRawCursor::AllowBufferReference(vox::DecoderRawCursor::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 6);
  result = 0;
  if ( v1 != 0 )
    return (*(int (**)(uint32_t))(*(uint32_t *)v1 + 40))(*((uint32_t *)self + 6));
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawCursor::Destroy_eafdf8c0  (binary VA: 0xfdf8c0)
// Original: vox::DecoderRawCursor::~DecoderRawCursor
// ----------------------------------------------------------------------------
void vox::DecoderRawCursor::Destroy_eafdf8c0(vox::DecoderRawCursor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208CD28);
  opDelete(self);
}


