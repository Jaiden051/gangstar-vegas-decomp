#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "vox_VoxNativeSubDecoderPCM.h"
extern "C" void g4r_ffd930(void);
extern "C" void g4r_ffdcf0(void);
extern "C" void g4r_ffdf70(void);
extern "C" void g4r_ffe220(void);
extern "C" void g4r_ffe4a0(void);
extern "C" void g4r_ffe5d0(void);
extern "C" void g4r_ffe640(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_ffda20(void);

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Destroy  (binary VA: 0xffd840)
// Original: vox::VoxNativeSubDecoderPCM::~VoxNativeSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::Destroy(vox::VoxNativeSubDecoderPCM::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208D1C8);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition  (binary VA: 0xffd860)
// Original: vox::VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition
// ----------------------------------------------------------------------------
vox::VoxNativeSubDecoderPCM::Self * vox::VoxNativeSubDecoderPCM::SetCurrentSegmentInitialPosition(vox::VoxNativeSubDecoderPCM::Self *self, unsigned int a2)
{
  *((uint32_t *)self + 74) = a2 * *((int16_t *)self + 8);
  return self;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Destroy_eaffd880  (binary VA: 0xffd880)
// Original: vox::VoxNativeSubDecoderPCM::~VoxNativeSubDecoderPCM
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::Destroy_eaffd880(vox::VoxNativeSubDecoderPCM::Self *self)
{
  vox::VoxNativeSubDecoderPCM::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Seek  (binary VA: 0xffd930)
// Original: vox::VoxNativeSubDecoderPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::Seek(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffd930)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset  (binary VA: 0xffda20)
// Original: vox::VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::DecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderPCM::Self *self, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffda20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::DecodeSegment  (binary VA: 0xffdcf0)
// Original: vox::VoxNativeSubDecoderPCM::DecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::DecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ffdcf0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset  (binary VA: 0xffdf70)
// Original: vox::VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::EmulateDecodeCurrentSegmentWithOffset(vox::VoxNativeSubDecoderPCM::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ffdf70)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::EmulateDecodeSegment  (binary VA: 0xffe220)
// Original: vox::VoxNativeSubDecoderPCM::EmulateDecodeSegment
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::EmulateDecodeSegment(vox::VoxNativeSubDecoder::Self *a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ffe220)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Reset  (binary VA: 0xffe4a0)
// Original: vox::VoxNativeSubDecoderPCM::Reset
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::Reset(vox::NativePlaylistsManager::Self **self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ffe4a0)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0xffe550 (size: 119 bytes)
// Symbol:    _ZN3vox22VoxNativeSubDecoderPCMC1EPNS_21StreamCursorInterfaceEPNS_12NativeChunksEPNS_6StatesEPNS_13AudioSegmentsEPSt6vectorIS9_IiNS_10SAllocatorIiLNS_10VoxMemHintE0EEEENSA_ISD_LSB_0EEEEPNS_15TransitionRulesEPS9_IS9_INS_16TransitionParamsENSA_ISJ_LSB_0EEEENSA_ISL_LSB_0EEEEPSt3mapISbIcSt11char_traitsIcENSA_IcLSB_0EEEEiNS_13StringCompareENSA_ISt4pairIKST_iELSB_0EEEEPNS_22NativePlaylistsManagerE
// Demangled: vox::VoxNativeSubDecoderPCM::VoxNativeSubDecoderPCM(vox::StreamCursorInterface *,vox::NativeChunks *,vox::States *,vox::AudioSegments *,std::vector<std::vector<int,vox::SAllocator<int,(vox::VoxMemHint)0>>,vox::SAllocator<std::vector<int,vox::SAllocator<int,(vox::VoxMemHint)0>>,(vox::VoxMemHint)0>> *,vox::TransitionRules *,std::vector<std::vector<vox::TransitionParams,vox::SAllocator<vox::TransitionParams,(vox::VoxMemHint)0>>,vox::SAllocator<std::vector<vox::TransitionParams,vox::SAllocator<vox::TransitionParams,(vox::VoxMemHint)0>>,(vox::VoxMemHint)0>> *,std::map<std::basic_string<char,std::char_traits<char>,vox::SAllocator<char,(vox::VoxMemHint)0>>,int,vox::StringCompare,vox::SAllocator<std::pair<std::basic_string<char,std::char_traits<char>,vox::SAllocator<char,(vox::VoxMemHint)0>> const,int>,(vox::VoxMemHint)0>> *,vox::NativePlaylistsManager *)
// ============================================================================
// Alternative name is '_ZN3vox22VoxNativeSubDecoderPCMC2EPNS_21StreamCursorInterfaceEPNS_12NativeChunksEPNS_6StatesEPNS_13AudioSegmentsEPSt6vectorIS9_IiNS_10SAllocatorIiLNS_10VoxMemHintE0EEEENSA_ISD_LSB_0EEEEPNS_15TransitionRulesEPS9_IS9_INS_16TransitionParamsENSA_ISJ_LSB_0EEEENSA_ISL_LSB_0EEEEPSt3mapISbIcSt11char_traitsIcENSA_IcLSB_0EEEEiNS_13StringCompareENSA_ISt4pairIKST_iELSB_0EEEEPNS_22NativePlaylistsManagerE'
void (**vox::VoxNativeSubDecoderPCM::VoxNativeSubDecoderPCM(
        uint32_t *a1,
        int a2,
        uint32_t *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10))(vox::VoxNativeSubDecoderPCM::Self * self)
{
  vox::VoxNativeSubDecoder::Construct((int)(uintptr_t)(a1), a2, a3, a4, a5, a6, a7, a8, a9, a10);
  *a1 = ((uint32_t)(uintptr_t)&off_208D3C8);
  return (void (**)(vox::VoxNativeSubDecoderPCM::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208D3C8));
}
// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::GetState  (binary VA: 0xffe5d0)
// Original: vox::VoxNativeSubDecoderPCM::GetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::GetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffe5d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::SetState  (binary VA: 0xffe640)
// Original: vox::VoxNativeSubDecoderPCM::SetState
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::SetState(vox::NativePlaylistsManager::Self **self, vox::NativePlaylistsManager::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ffe640)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::Seek  (binary VA: 0xffe6b0)
// Original: vox::VoxNativeSubDecoderPCM::Seek
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::Seek()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::GetDecodingBuffer  (binary VA: 0xffe6c0)
// Original: vox::VoxNativeSubDecoderPCM::GetDecodingBuffer
// ----------------------------------------------------------------------------
int vox::VoxNativeSubDecoderPCM::GetDecodingBuffer()
{
  return -1;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::ReleaseDecodingBuffer  (binary VA: 0xffe6d0)
// Original: vox::VoxNativeSubDecoderPCM::ReleaseDecodingBuffer
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::ReleaseDecodingBuffer()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition  (binary VA: 0xffe6e0)
// Original: vox::VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition
// ----------------------------------------------------------------------------
void vox::VoxNativeSubDecoderPCM::SetDecodingBufferToSegmentPosition()
{
  ;
}


