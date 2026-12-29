#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_ReverbHQParameters.h"

// ============================================================================
// G4_UP8Shop/lib/vox/decompiled/vox_ReverbHQParameters.cpp
// Library: vox | Module: vox_ReverbHQParameters
// Binary Address Span: 0xfc8830 .. 0xfc8930 (3 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0xfc8830 (size: 229 bytes)
// Symbol:    _ZN3vox18ReverbHQParametersC2Ev
// Demangled: vox::ReverbHQParameters::ReverbHQParameters(void)
// ============================================================================
// Alternative name is '_ZN3vox18ReverbHQParametersC1Ev'
struct vox::ReverbHQParameters::Self *vox::ReverbHQParameters::ReverbHQParameters(vox::ReverbHQParameters::Self *self)
{
  unsigned int v1;
  struct vox::ReverbHQParameters::Self *result;
  int v3;
  unsigned int v4;

  v1 = -((int)(uintptr_t)(self) + 60) & 0xF;
  *(uint32_t *)self = 1065353216;
  *((uint32_t *)self + 1) = 1065353216;
  *((uint32_t *)self + 2) = 1063507722;
  *((uint32_t *)self + 3) = 1167867904;
  *((uint32_t *)self + 4) = 1069463634;
  *((uint32_t *)self + 5) = 1062501089;
  *((uint32_t *)self + 9) = 1025087898;
  *((uint32_t *)self + 10) = 1004888130;
  *((uint32_t *)self + 8) = 1054515134;
  *((uint32_t *)self + 11) = 1064430469;
  *((uint32_t *)self + 12) = 1010055512;
  *((uint32_t *)self + 7) = 1065252553;
  *((uint8_t *)self + 24) = 1;
  *((uint32_t *)self + 13) = 1065353216;
  *((uint32_t *)self + 14) = 1045220557;
  if ( v1 != 0 )
  {
    for ( result = nullptr; (unsigned int)(uintptr_t)(result) < v1; v3 = 29 - (uint32_t)(uintptr_t)(result) )
    {
      *((uint8_t *)result + (uint32_t)(uintptr_t)(self) + 60) = 0;
      result = (struct vox::ReverbHQParameters::Self *)((char *)result + 1);
    }
  }
  else
  {
    v3 = 29;
    result = nullptr;
  }
  v4 = (29 - v1) & 0xFFFFFFF0;
  if ( v4 == 0
    || (result = (struct vox::ReverbHQParameters::Self *)((char *)result + v4),
        v3 -= v4,
        *(__m128i *)((char *)self + v1 + 60) = g4_m128_from<__m128i>(0LL),
        29 - v1 != v4) )
  {
    result = (struct vox::ReverbHQParameters::Self *)((char *)result + (uint32_t)(uintptr_t)(self) + 60);
    do
    {
      --v3;
      *(uint8_t *)result = 0;
      result = (struct vox::ReverbHQParameters::Self *)((char *)result + 1);
    }
    while ( v3 != 0 );
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: vox::ReverbHQParameters::Destroy  (binary VA: 0xfc8920)
// Original: vox::ReverbHQParameters::~ReverbHQParameters
// ----------------------------------------------------------------------------
void vox::ReverbHQParameters::Destroy()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQParameters::loadReverbSettings  (binary VA: 0xfc8930)
// Original: vox::ReverbHQParameters::loadReverbSettings
// ----------------------------------------------------------------------------
// x86 realigns the stack (and esp,-16), so Hex-Rays turned the two local read
// buffers into 25 phantom parameters. The real call is (this, file): a 28-byte
// header ('CcnK' ... 'FxCk' ... preset magic) and 15 big-endian dwords.
int vox::ReverbHQParameters::loadReverbSettings(vox::ReverbHQParameters::Self *self, vox::FileInterface::Self *a2)
{
  alignas(4) uint8_t header[28];
  uint32_t data[15];
  float f[15];
  bool ok;
  int i;
  int nread;

  nread = G4_VCALL<int>(a2, 8, header, 1, 28);
  ok = header[0] == 'C' && header[1] == 'c' && header[2] == 'n' && header[3] == 'K'
    && header[8] == 'F' && header[9] == 'x' && header[10] == 'C' && header[11] == 'k';
  for ( i = 16; i != 28; ++i )
  {
    if ( header[i] != (uint8_t)((const char *)&byte_1CBE0D0)[i - 16] )
      ok = false;
  }
  if ( nread != 28 || !ok )
    return 0;
  G4_VCALL<void>(a2, 8, (char *)self + 60, 1, 28);
  *((uint8_t *)self + 88) = 0;
  G4_VCALL<void>(a2, 8, data, 4, 15);
  for ( i = 0; i != 15; ++i )
  {
    data[i] = __builtin_bswap32(data[i]);
    memcpy(&f[i], &data[i], 4);
  }
  *(uint32_t *)self = data[0];
  *((uint32_t *)self + 1) = data[1];
  *((uint32_t *)self + 2) = data[2];
  *((float *)self + 3) = (float)(pow(2.0, 5.0f * f[3]) * 750.0);
  *((float *)self + 4) = 8.0f * f[4];
  *((uint32_t *)self + 5) = data[5];
  *((uint8_t *)self + 24) = f[6] >= 0.5f;
  *((uint32_t *)self + 7) = data[7];
  *((uint32_t *)self + 8) = data[8];
  *((uint32_t *)self + 9) = data[9];
  *((float *)self + 10) = f[10] * 0.1f;
  *((uint32_t *)self + 11) = data[11];
  *((float *)self + 12) = 0.1f * f[12];
  *((uint32_t *)self + 13) = data[13];
  *((uint32_t *)self + 14) = data[14];
  return 1;
}


