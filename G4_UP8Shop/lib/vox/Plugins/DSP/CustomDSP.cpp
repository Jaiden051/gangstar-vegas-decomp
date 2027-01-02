// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd1c58):
//   F:/G4/G4_UP8Shop/lib/vox/Plugins/DSP/CustomDSP.cpp

#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"

#include <cstring>

namespace {

constexpr std::size_t kReverbParamStride = 92;
constexpr std::size_t kReverbParamCopySize = 89;
constexpr const char *kCustomDspSourcePath = "F:/G4/G4_UP8Shop/lib/vox/Plugins/DSP/CustomDSP.cpp";

uint32_t ReadBigEndianU32(const uint8_t *bytes)
{
  return (static_cast<uint32_t>(bytes[0]) << 24)
       | (static_cast<uint32_t>(bytes[1]) << 16)
       | (static_cast<uint32_t>(bytes[2]) << 8)
       |  static_cast<uint32_t>(bytes[3]);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::ReverbHQPresetBank::loadBank  (binary VA: 0xfc8c50)
// Original: vox::ReverbHQPresetBank::loadBank
// ----------------------------------------------------------------------------
bool vox::ReverbHQPresetBank::loadBank(void **self, const char *bankPath)
{
  if (self[1] != nullptr)
    VoxFreeInternal(self[1]);
  self[1] = nullptr;
  self[0] = nullptr;

  void *fileSystem = vox::FileSystemInterface::GetInstance();
  if (fileSystem == nullptr)
    return false;

  auto *file = G4_VCALL<vox::FileInterface::Self *>(fileSystem, 8, bankPath, 6);
  if (file == nullptr)
    return false;

  alignas(4) uint8_t header[28];
  const int bytesRead = G4_VCALL<int>(file, 8, header, 1, 28);
  const bool headerMagicOk = bytesRead == 28
                          && header[0] == 'C' && header[1] == 'c' && header[2] == 'n' && header[3] == 'K'
                          && header[8] == 'F' && header[9] == 'x' && header[10] == 'B' && header[11] == 'k';
  const uint32_t formatVersion = ReadBigEndianU32(header + 12);
  const int32_t presetCount = static_cast<int32_t>(ReadBigEndianU32(header + 24));
  self[0] = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(presetCount))); // G4_PTR32

  bool loaded = headerMagicOk;
  if (formatVersion > 2u)
  {
    loaded = false;
  }
  else if (headerMagicOk)
  {
    // Skip 128-byte reserved FXB header padding after the 28-byte chunk header.
    G4_VCALL<void>(file, 12, 128, 1);

    void *presetsMem = reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
        kReverbParamStride * static_cast<uint32_t>(presetCount),
        0,
        static_cast<int>(reinterpret_cast<uintptr_t>(kCustomDspSourcePath)),
        static_cast<int>(reinterpret_cast<uintptr_t>("loadBank")),
        235)));
    self[1] = presetsMem;

    for (int32_t i = 0; i < static_cast<int32_t>(reinterpret_cast<intptr_t>(self[0])); ++i)
    {
      alignas(4) uint8_t defaultParams[kReverbParamStride];
      vox::ReverbHQParameters::ReverbHQParameters(reinterpret_cast<vox::ReverbHQParameters::Self *>(defaultParams));
      std::memcpy(static_cast<char *>(self[1]) + kReverbParamStride * i, defaultParams, kReverbParamCopySize);
      vox::ReverbHQParameters::Destroy();
    }

    if (self[1] == nullptr)
    {
      self[0] = nullptr;
    }
    else
    {
      const int32_t count = static_cast<int32_t>(reinterpret_cast<intptr_t>(self[0]));
      if (count > 0)
      {
        bool allLoaded = true;
        for (int32_t i = 0; i < count; ++i)
        {
          auto *presetSlot = reinterpret_cast<vox::ReverbHQParameters::Self *>(
              static_cast<char *>(self[1]) + kReverbParamStride * i);
          if (vox::ReverbHQParameters::loadReverbSettings(presetSlot, file) == 0)
          {
            allLoaded = false;
            break;
          }
        }
        if (!allLoaded)
        {
          VoxFreeInternal(self[1]);
          self[0] = nullptr;
          loaded = false;
        }
        else
        {
          loaded = true;
        }
      }
    }
  }

  G4_VCALL<void>(fileSystem, 12, file);
  return loaded;
}
