// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd1c58):
//   F:/G4/G4_UP8Shop/lib/vox/Plugins/DSP/CustomDSP.cpp
// Referenced by 1 function(s) in libGangstar4.so

// ============================================================================
#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQPresetBank::loadBank  (binary VA: 0xfc8c50)
// Original: vox::ReverbHQPresetBank::loadBank
// ----------------------------------------------------------------------------
bool vox::ReverbHQPresetBank::loadBank(void **self, const char *a2)
{
  int Instance;
  int v3;
  int v4;
  bool v5;
  bool v6;
  unsigned int v7;
  int v8;
  void *v9;
  int v18;
  int v19;
  char ReverbSettings;
  bool v22;
  int v23;
  int v24;
  int v25;
  vox::FileInterface::Self *v26;
  alignas(4) uint8_t v27[28];
  alignas(4) uint8_t reverbBuf[92];

  if ( *(self + 1) != nullptr )
    VoxFreeInternal(*(self + 1));
  *(self + 1) = nullptr;
  *self = nullptr;
  Instance = (int)(uintptr_t)(vox::FileSystemInterface::GetInstance());
  v25 = Instance;
  v22 = false;
  if ( Instance != 0 )
  {
    v3 = G4_VCALL<int>(Instance, 8, a2, 6);
    v26 = (vox::FileInterface::Self *)v3;
    if ( v3 != 0 )
    {
      v4 = G4_VCALL<int>(v3, 8, v27, 1, 28);
      v5 = false;
      v6 = v4 == 28;
      if ( v27[0] != 67 )
        v6 = false;
      if ( v27[1] != 99 )
        v6 = false;
      if ( v27[2] != 110 )
        v6 = false;
      if ( v27[3] != 75 )
        v6 = false;
      if ( v27[8] != 70 )
        v6 = false;
      if ( v27[9] != 120 )
        v6 = false;
      if ( v27[10] != 66 )
        v6 = false;
      if ( v27[11] == 107 )
        v5 = v6;
      v22 = v5;
      v7 = v27[15] + ((v27[14] + (((v27[12] << 8) + v27[13]) << 8)) << 8);
      *self = (void *)(v27[27] + ((v27[26] + ((v27[25] + (v27[24] << 8)) << 8)) << 8));
      if ( v7 > 2 )
      {
        v22 = false;
      }
      else if ( v5 )
      {
        G4_VCALL<void>(v26, 12, 128, 1);
        v8 = VoxAllocInternal(
               92 * (uint32_t)(uintptr_t)(*self),
               0,
               (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/Plugins/DSP/CustomDSP.cpp"),
               (int)(uintptr_t)("loadBank"),
               235);
        v9 = *self;
        *(self + 1) = (void *)v8;
        if ( (int)(uintptr_t)(v9) > 0 )
        {
          v24 = 0;
          v23 = 0;
          while ( 1 )
          {
            vox::ReverbHQParameters::ReverbHQParameters((vox::ReverbHQParameters::Self *)reverbBuf);
            std::memcpy((char *)*(self + 1) + v24, reverbBuf, 89);
            vox::ReverbHQParameters::Destroy((vox::ReverbHQParameters::Self *)reverbBuf);
            ++v23;
            v9 = *self;
            v24 += 92;
            if ( (int)(uintptr_t)(*self) <= v23 )
            {
              v8 = (int)(uintptr_t)(*(self + 1));
              break;
            }
          }
        }
        if ( v8 != 0 )
        {
          v18 = 0;
          if ( (int)(uintptr_t)(v9) > 0 )
          {
            while ( 1 )
            {
              v19 = 92 * v18++;
              ReverbSettings = vox::ReverbHQParameters::loadReverbSettings((vox::ReverbHQParameters::Self *)(v19 + v8), v26);
              if ( (int)(uintptr_t)(*self) <= v18 )
                break;
              if ( ReverbSettings == 0 )
                goto LABEL_42;
              v8 = (int)(uintptr_t)(*(self + 1));
            }
            v22 = ReverbSettings;
            if ( ReverbSettings != 0 )
              goto LABEL_35;
LABEL_42:
            VoxFreeInternal(*(self + 1));
            *self = nullptr;
            v22 = false;
          }
        }
        else
        {
          *self = nullptr;
        }
      }
LABEL_35:
      G4_VCALL<void>(v25, 12, v26);
    }
  }
  return v22;
}

